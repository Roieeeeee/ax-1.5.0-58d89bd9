/* helpers around 0x101410000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1014101cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014101cc */
{
    uint64_t r_6ac = 0;  /* reconstructed temporary */
    uint64_t r_7a0 = 0;  /* reconstructed temporary */
    uint64_t r_7b8 = 0;  /* reconstructed temporary */
    uint64_t r_7cc = 0;  /* reconstructed temporary */
    uint64_t r_7e4 = 0;  /* reconstructed temporary */
    uint64_t r_8a4 = 0;  /* reconstructed temporary */
    uint64_t r_82c = 0;  /* reconstructed temporary */
    uint64_t r_83c = 0;  /* reconstructed temporary */
    uint64_t r_878 = 0;  /* reconstructed temporary */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = 0x101fafdf0;  /* 0x101410260 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5058)) == 0x0)) goto L_1014102c4;  /* 0x1014102c0 */
    goto L_101410690;  /* 0x1014102c0 */
    *(uint8_t *)(0x101fadb10) = 0x62;  /* 0x1014102e0 */
    *(uint8_t *)(0x101fadb10 + 0x1) = 0x6f;  /* 0x1014102f0 */
    *(uint8_t *)(0x101fadb10 + 0x2) = 0x6f;  /* 0x101410300 */
    *(uint8_t *)(0x101fadb10 + 0x3) = 0x74;  /* 0x101410314 */
    *(uint8_t *)(0x101fadb10 + 0x4) = 0x2d;  /* 0x101410330 */
    *(uint8_t *)(0x101fadb10 + 0x5) = 0x6d;  /* 0x101410340 */
    *(uint8_t *)(0x101fadb10 + 0x6) = 0x61;  /* 0x101410350 */
    *(uint8_t *)(0x101fadb10 + 0x7) = 0x6e;  /* 0x101410360 */
    *(uint8_t *)(0x101fadb10 + 0x8) = 0x69;  /* 0x101410384 */
    *(uint8_t *)(0x101fadb10 + 0x9) = 0x22;  /* 0x10141039c */
    *(uint8_t *)(0x101fadb10 + 0xa) = 0x65;  /* 0x1014103ac */
    *(uint8_t *)(0x101fadb10 + 0xb) = 0x73;  /* 0x1014103bc */
    *(uint8_t *)(0x101fadb10 + 0xc) = 0x74;  /* 0x1014103cc */
    *(uint8_t *)(0x101fadb10 + 0xd) = 0x2d;  /* 0x1014103e4 */
    *(uint8_t *)(0x101fadb10 + 0xe) = 0x97;  /* 0x101410404 */
    *(uint8_t *)(0x101fadb10 + 0xf) = 0xffffff61;  /* 0x101410410 */
    *(uint8_t *)(0x101fadb10 + 0x10) = 0x7f;  /* 0x101410424 */
    *(uint8_t *)(0x101fadb10 + 0x11) = 0xffffff68;  /* 0x101410430 */
    *(uint8_t *)(0x101fadb10 + 0x12) = 0x7e;  /* 0x101410450 */
    *(uint8_t *)(0x101fadaea) = 0x25;  /* 0x101410464 */
    *(uint8_t *)(0x101fadaea + 0x1) = 0xcf;  /* 0x101410484 */
    *(uint8_t *)(0x101fadaea + 0x2) = 0x3f;  /* 0x10141049c */
    *(uint8_t *)(0x101fadaea + 0x3) = 0x7e;  /* 0x1014104b4 */
    *(uint8_t *)(0x101fadaea + 0x4) = 0x0;  /* 0x1014104c4 */
    *(uint8_t *)(0x101fadad0) = 0x49;  /* 0x1014104e4 */
    *(uint8_t *)(0x101fadad0 + 0x1) = 0x4f;  /* 0x101410504 */
    *(uint8_t *)(0x101fadad0 + 0x2) = 0x44;  /* 0x101410514 */
    *(uint8_t *)(0x101fadad0 + 0x3) = 0x67;  /* 0x101410528 */
    *(uint8_t *)(0x101fadad0 + 0x4) = 0x98;  /* 0x101410540 */
    *(uint8_t *)(0x101fadad0 + 0x5) = 0x96;  /* 0x10141054c */
    *(uint8_t *)(0x101fadad0 + 0x6) = 0x53;  /* 0x101410568 */
    *(uint8_t *)(0x101fadad0 + 0x7) = 0x65;  /* 0x101410588 */
    *(uint8_t *)(0x101fadad0 + 0x8) = 0x54;  /* 0x101410598 */
    *(uint8_t *)(0x101fadad0 + 0x9) = 0x72;  /* 0x1014105b0 */
    *(uint8_t *)(0x101fadad0 + 0xa) = 0x9a;  /* 0x1014105cc */
    *(uint8_t *)(0x101fadad0 + 0xb) = 0x65;  /* 0x1014105d8 */
    *(uint8_t *)(0x101fadad0 + 0xc) = 0x3a;  /* 0x1014105fc */
    *(uint8_t *)(0x101fadad0 + 0xd) = 0x2f;  /* 0x101410608 */
    *(uint8_t *)(0x101fadad0 + 0xe) = 0xffffff63;  /* 0x101410614 */
    *(uint8_t *)(0x101fadad0 + 0xf) = 0x68;  /* 0x101410620 */
    *(uint8_t *)(0x101fadad0 + 0x10) = 0xffffff6f;  /* 0x101410640 */
    *(uint8_t *)(0x101fadad0 + 0x11) = 0x73;  /* 0x101410650 */
    *(uint8_t *)(0x101fadad0 + 0x12) = 0x65;  /* 0x10141066c */
    *(uint8_t *)(0x101fadad0 + 0x13) = 0x6e;  /* 0x101410680 */
    *(uint8_t *)(0x101fadad0 + 0x14) = 0xffffff00;  /* 0x10141068c */
    *(uint64_t *)(0x1020f5058) = 0x1;  /* 0x101410694 */
    r_6ac = objc_msgSend(*(uint64_t *)(0x1020f4000 + 0xff0), x19);  /* 0x1014106ac */
    /* decoy store removed: slot never read */
    if ((r_6ac == 0x0)) {
        _objc_retain(x21);  /* 0x1014106d4 */
        goto L_1014108bc;  /* 0x1014106d8 */
    }
    uint64_t t_6e8 = (uint64_t)_IORegistryEntryFromPath(0x0, 0x101fadad0, a2);  /* 0x1014106e8 */
    /* decoy store removed: slot never read */
    if ((t_6e8 == 0x0)) goto L_10141078c;  /* 0x101410708 */
    uint64_t t_720 = (uint64_t)_IORegistryEntryCreateCFProperty(t_6e8, 0x101fadb50, 0x0);  /* 0x101410720 */
    _IOObjectRelease(t_6e8, 0x101fadb50, 0x0);  /* 0x10141072c */
    /* decoy store removed: slot never read */
    if ((t_720 == 0x0)) goto L_10141078c;  /* 0x10141074c */
    uint64_t t_754 = (uint64_t)_CFGetTypeID(t_720, 0x101fadb50, 0x0);  /* 0x101410754 */
    uint64_t t_75c = (uint64_t)_CFDataGetTypeID(t_754, 0x101fadb50, 0x0);  /* 0x10141075c */
    /* decoy store removed: slot never read */
    if ((t_754 == t_75c)) goto L_10141078c;  /* 0x10141077c */
    uint64_t t_784 = (uint64_t)_CFRelease(t_720, 0x101fadb50, 0x0);  /* 0x101410784 */
    _objc_retain(0x0);  /* 0x101410790 */
    _objc_retainAutorelease(0, 0x101fadb50, 0x0);  /* 0x101410794 */
    r_7a0 = ax_msg(0, "bytes", 1, 0x0);  /* 0x1014107a0 */
    r_7b8 = objc_msgSend(0x0, x19);  /* 0x1014107b8 */
    r_7cc = ax_msg(t_720, "stringWithCapacity:", 1, r_7b8 << 0x1);  /* 0x1014107cc */
    uint64_t t_7d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7cc);  /* 0x1014107d4 */
    r_7e4 = objc_msgSend(0x0, x19);  /* 0x1014107e4 */
    /* decoy store removed: slot never read */
    if ((r_7e4 == 0x0)) goto L_101410860;  /* 0x101410800 */
L_101410818:;
    /* decoy store removed: slot never read */
    r_82c = objc_msgSend(t_7d4, ((uint64_t)ax_frame) + 0x98);  /* 0x10141082c */
    r_83c = objc_msgSend(0x0, x19);  /* 0x10141083c */
    /* decoy store removed: slot never read */
    if ((0x1 < r_83c)) goto L_10141085c;  /* 0x101410858 */
    goto L_101410860;  /* 0x101410858 */
    goto L_101410818;  /* 0x10141085c */
L_101410860:;
    _objc_release(0x0);  /* 0x101410864 */
    _objc_release(0x0);  /* 0x10141086c */
    r_878 = objc_msgSend(t_7d4, x19);  /* 0x101410878 */
    /* decoy store removed: slot never read */
    if ((r_878 == 0x0)) goto L_1014108bc;  /* 0x101410894 */
    r_8a4 = ax_msg(t_7d4, "copy", 1, 0x101fadb30);  /* 0x1014108a4 */
    *(uint64_t *)(0x1020f4000 + 0xff0) = r_8a4;  /* 0x1014108ac */
    _objc_release(*(uint64_t *)(0x1020f4000 + 0xff0));  /* 0x1014108b4 */
L_1014108bc:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1014108e8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1014108e8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1014108ec */
L_1014102c4:;  /* target 0x1014102c4 was not a block leader */
    /* control continues at the address above */
L_101410690:;  /* target 0x101410690 was not a block leader */
    /* control continues at the address above */
L_10141078c:;  /* target 0x10141078c was not a block leader */
    /* control continues at the address above */
L_10141085c:;  /* target 0x10141085c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014108f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014108f0 */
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
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x260];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = 0x101fb0bb8;  /* 0x101410a3c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f505c)) == 0x0)) goto L_101410aa4;  /* 0x101410aa0 */
    goto L_1014127b4;  /* 0x101410aa0 */
    *(uint8_t *)(0x101fb0168) = 0x4b;  /* 0x101410ae0 */
    *(uint8_t *)(0x101fb0168 + 0x1) = 0x52;  /* 0x101410af0 */
    *(uint8_t *)(0x101fb0168 + 0x2) = 0x57;  /* 0x101410b00 */
    *(uint8_t *)(0x101fb0168 + 0x3) = 0x50;  /* 0x101410b0c */
    *(uint8_t *)(0x101fb0168 + 0x4) = 0x8d;  /* 0x101410b2c */
    *(uint8_t *)(0x101fb0168 + 0x5) = 0x96;  /* 0x101410b4c */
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
    *(uint8_t *)(0x101fb0154 + 0x3) = 0x90;  /* 0x101410c44 */
    *(uint8_t *)(0x101fb0154 + 0x4) = 0x72;  /* 0x101410c50 */
    *(uint8_t *)(0x101fb0154 + 0x5) = 0x74;  /* 0x101410c6c */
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
    *(uint8_t *)(0x101faff40 + 0x2) = 0x6e;  /* 0x101410dec */
    *(uint8_t *)(0x101faff40 + 0x3) = 0x64;  /* 0x101410e08 */
    *(uint8_t *)(0x101faff40 + 0x4) = 0x9d;  /* 0x101410e28 */
    *(uint8_t *)(0x101faff40 + 0x5) = 0x6f;  /* 0x101410e38 */
    *(uint8_t *)(0x101faff40 + 0x6) = 0x7e;  /* 0x101410e4c */
    *(uint8_t *)(0x101faff40 + 0x7) = 0x5f;  /* 0x101410e58 */
    *(uint8_t *)(0x101faff40 + 0x8) = 0x65;  /* 0x101410e68 */
    *(uint8_t *)(0x101faff40 + 0x9) = 0x78;  /* 0x101410e74 */
    *(uint8_t *)(0x101faff40 + 0xa) = 0x74;  /* 0x101410e88 */
    *(uint8_t *)(0x101faff40 + 0xb) = 0x65;  /* 0x101410e94 */
    *(uint8_t *)(0x101faff40 + 0xc) = 0x62;  /* 0x101410eb0 */
    *(uint8_t *)(0x101faff40 + 0xd) = 0x73;  /* 0x101410ed8 */
    *(uint8_t *)(0x101faff40 + 0xe) = 0x69;  /* 0x101410efc */
    *(uint8_t *)(0x101faff40 + 0xf) = 0x6f;  /* 0x101410f10 */
    *(uint8_t *)(0x101faff40 + 0x10) = 0x11111189;  /* 0x101410f2c */
    *(uint8_t *)(0x101faff40 + 0x11) = 0xffffffffffffffff;  /* 0x101410f40 */
    *(uint8_t *)(0x101faff40 + 0x12) = 0x69;  /* 0x101410f4c */
    *(uint8_t *)(0x101faff40 + 0x13) = 0x73;  /* 0x101410f5c */
    *(uint8_t *)(0x101faff40 + 0x14) = 0x73;  /* 0x101410f84 */
    *(uint8_t *)(0x101faff40 + 0x15) = 0x75;  /* 0x101410f94 */
    *(uint8_t *)(0x101faff40 + 0x16) = 0x65;  /* 0x101410fb0 */
    *(uint8_t *)(0x101faff40 + 0x17) = 0x5f;  /* 0x101410fc0 */
    *(uint8_t *)(0x101faff40 + 0x18) = 0x92;  /* 0x101410fe0 */
    *(uint8_t *)(0x101faff40 + 0x19) = 0x61;  /* 0x101410fec */
    *(uint8_t *)(0x101faff40 + 0x1a) = 0xa3;  /* 0x101411008 */
    *(uint8_t *)(0x101faff40 + 0x1b) = 0x68;  /* 0x101411018 */
    *(uint8_t *)(0x101faff40 + 0x1c) = 0xdf;  /* 0x101411038 */
    *(uint8_t *)(0x101faffd0) = 0x94;  /* 0x101411064 */
    *(uint8_t *)(0x101faffd0 + 0x1) = 0x72;  /* 0x101411074 */
    /* 0x101411080: bfxil w3, w16, #0, #4 */
    *(uint8_t *)(0x101faffd0 + 0x2) = 0x87;  /* 0x101411084 */
    *(uint8_t *)(0x101faffd0 + 0x3) = 0xffffff2e;  /* 0x10141109c */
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
    *(uint8_t *)(0x101faffd0 + 0x11) = 0x70;  /* 0x101411190 */
    *(uint8_t *)(0x101faffd0 + 0x12) = 0x7f;  /* 0x1014111a4 */
    *(uint8_t *)(0x101faffd0 + 0x13) = 0x72;  /* 0x1014111b0 */
    *(uint8_t *)(0x101faffd0 + 0x14) = 0xffffff74;  /* 0x1014111bc */
    *(uint8_t *)(0x101faffd0 + 0x15) = 0x0;  /* 0x1014111d8 */
    *(uint8_t *)(0x101fb0100) = 0x63;  /* 0x1014111f8 */
    *(uint8_t *)(0x101fb0100 + 0x1) = 0x92;  /* 0x101411210 */
    *(uint8_t *)(0x101fb0100 + 0x2) = 0x6d;  /* 0x101411224 */
    *(uint8_t *)(0x101fb0100 + 0x3) = 0x7e;  /* 0x10141123c */
    *(uint8_t *)(0x101fb0100 + 0x4) = 0x61;  /* 0x101411248 */
    *(uint8_t *)(0x101fb0100 + 0x5) = 0x70;  /* 0x101411254 */
    *(uint8_t *)(0x101fb0100 + 0x6) = 0x70;  /* 0x101411264 */
    *(uint8_t *)(0x101fb0100 + 0x7) = 0x6c;  /* 0x10141127c */
    *(uint8_t *)(0x101fb0100 + 0x8) = 0x65;  /* 0x101411290 */
    /* 0x10141129c: bfxil w12, w14, #0, #5 */
    *(uint8_t *)(0x101fb0100 + 0x9) = 0x31;  /* 0x1014112a0 */
    *(uint8_t *)(0x101fb0100 + 0xa) = 0x8c;  /* 0x1014112b8 */
    *(uint8_t *)(0x101fb0100 + 0xb) = 0x65;  /* 0x1014112d4 */
    *(uint8_t *)(0x101fb0100 + 0xc) = 0x63;  /* 0x1014112e8 */
    *(uint8_t *)(0x101fb0100 + 0xd) = 0x75;  /* 0x1014112f8 */
    *(uint8_t *)(0x101fb0100 + 0xe) = 0x72;  /* 0x101411310 */
    *(uint8_t *)(0x101fb0100 + 0xf) = 0x69;  /* 0x101411320 */
    *(uint8_t *)(0x101fb0100 + 0x10) = 0x75;  /* 0x101411334 */
    *(uint8_t *)(0x101fb0100 + 0x11) = 0x79;  /* 0x10141134c */
    *(uint8_t *)(0x101fb0100 + 0x12) = 0x6e;  /* 0x101411360 */
    *(uint8_t *)(0x101fb0100 + 0x13) = 0x96;  /* 0x101411378 */
    *(uint8_t *)(0x101fb0100 + 0x14) = 0x78;  /* 0x101411384 */
    *(uint8_t *)(0x101fb0100 + 0x15) = 0x63;  /* 0x101411398 */
    *(uint8_t *)(0x101fb0100 + 0x16) = 0x65;  /* 0x1014113a8 */
    *(uint8_t *)(0x101fb0100 + 0x17) = 0x70;  /* 0x1014113b4 */
    *(uint8_t *)(0x101fb0100 + 0x18) = 0x78;  /* 0x1014113d0 */
    *(uint8_t *)(0x101fb0100 + 0x19) = 0xffffff69;  /* 0x1014113dc */
    *(uint8_t *)(0x101fb0100 + 0x1a) = 0x9e;  /* 0x1014113f4 */
    *(uint8_t *)(0x101fb0100 + 0x1b) = 0x6e;  /* 0x101411410 */
    *(uint8_t *)(0x101fb0100 + 0x1c) = 0x2e;  /* 0x10141142c */
    *(uint8_t *)(0x101fb0100 + 0x1d) = 0x6d;  /* 0x101411450 */
    *(uint8_t *)(0x101fb0100 + 0x1e) = 0x61;  /* 0x10141145c */
    *(uint8_t *)(0x101fb0100 + 0x1f) = 0x63;  /* 0x101411464 */
    *(uint8_t *)(0x101fb0100 + 0x20) = 0x6c;  /* 0x101411478 */
    *(uint8_t *)(0x101fb0100 + 0x21) = 0x2d;  /* 0x10141148c */
    *(uint8_t *)(0x101fb0100 + 0x22) = 0x7c;  /* 0x1014114a4 */
    *(uint8_t *)(0x101fb0100 + 0x23) = 0x90;  /* 0x1014114c4 */
    *(uint8_t *)(0x101fb0100 + 0x24) = 0x7f;  /* 0x1014114d8 */
    *(uint8_t *)(0x101fb0100 + 0x25) = 0x6b;  /* 0x1014114e8 */
    *(uint8_t *)(0x101fb0100 + 0x26) = 0x8a;  /* 0x10141150c */
    *(uint8_t *)(0x101fb0100 + 0x27) = 0x70;  /* 0x101411520 */
    *(uint8_t *)(0x101fb0100 + 0x28) = 0x2e;  /* 0x101411530 */
    *(uint8_t *)(0x101fb0100 + 0x29) = 0x67;  /* 0x101411544 */
    *(uint8_t *)(0x101fb0100 + 0x2a) = 0x6c;  /* 0x101411560 */
    *(uint8_t *)(0x101fb0100 + 0x2b) = 0x6f;  /* 0x10141156c */
    *(uint8_t *)(0x101fb0100 + 0x2c) = 0x7f;  /* 0x101411580 */
    *(uint8_t *)(0x101fb0100 + 0x2d) = 0x61;  /* 0x10141158c */
    *(uint8_t *)(0x101fb0100 + 0x2e) = 0x6c;  /* 0x10141159c */
    *(uint8_t *)(0x101fb0100 + 0x2f) = 0x2d;  /* 0x1014115b4 */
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
    *(uint8_t *)(0x101fafff1 + 0x5) = 0x6c;  /* 0x101411688 */
    *(uint8_t *)(0x101fafff1 + 0x6) = 0x42;  /* 0x101411694 */
    *(uint8_t *)(0x101fafff1 + 0x7) = 0x61;  /* 0x1014116a0 */
    *(uint8_t *)(0x101fafff1 + 0x8) = 0x73;  /* 0x1014116ac */
    *(uint8_t *)(0x101fafff1 + 0x9) = 0x65;  /* 0x1014116b8 */
    *(uint8_t *)(0x101fafff1 + 0xa) = 0x0;  /* 0x1014116c4 */
    *(uint8_t *)(0x101fb0141) = 0x43;  /* 0x1014116e0 */
    *(uint8_t *)(0x101fb0141 + 0x1) = 0x6f;  /* 0x1014116ec */
    *(uint8_t *)(0x101fb0141 + 0x2) = 0x91;  /* 0x10141170c */
    *(uint8_t *)(0x101fb0141 + 0x3) = 0x11111174;  /* 0x101411718 */
    *(uint8_t *)(0x101fb0141 + 0x4) = 0x72;  /* 0x101411724 */
    *(uint8_t *)(0x101fb0141 + 0x5) = 0x6f;  /* 0x101411734 */
    *(uint8_t *)(0x101fb0141 + 0x6) = 0x6c;  /* 0x101411750 */
    *(uint8_t *)(0x101fb0141 + 0x7) = 0x50;  /* 0x101411760 */
    *(uint8_t *)(0x101fb0141 + 0x8) = 0x6f;  /* 0x10141177c */
    *(uint8_t *)(0x101fb0141 + 0x9) = 0x7e;  /* 0x101411790 */
    *(uint8_t *)(0x101fb0141 + 0xa) = 0x74;  /* 0x1014117a0 */
    *(uint8_t *)(0x101fb0141 + 0xb) = 0x0;  /* 0x1014117b8 */
    *(uint8_t *)(0x101fafe77) = 0x76;  /* 0x1014117d4 */
    *(uint8_t *)(0x101fafe77 + 0x1) = 0x57;  /* 0x1014117ec */
    *(uint8_t *)(0x101fafe77 + 0x2) = 0x50;  /* 0x1014117f8 */
    *(uint8_t *)(0x101fafe77 + 0x3) = 0x6f;  /* 0x101411810 */
    *(uint8_t *)(0x101fafe77 + 0x4) = 0x66666672;  /* 0x10141181c */
    *(uint8_t *)(0x101fafe77 + 0x5) = 0x74;  /* 0x101411838 */
    *(uint8_t *)(0x101fafe77 + 0x6) = 0xb1;  /* 0x101411854 */
    *(uint8_t *)(0x101fafe77 + 0x7) = 0x61;  /* 0x101411868 */
    *(uint8_t *)(0x101fafe77 + 0x8) = 0x6f;  /* 0x10141187c */
    *(uint8_t *)(0x101fafe77 + 0x9) = 0x65;  /* 0x101411888 */
    *(uint8_t *)(0x101fafe77 + 0xa) = 0x3a;  /* 0x1014118a0 */
    *(uint8_t *)(0x101fb0060) = 0x6b;  /* 0x1014118d4 */
    *(uint8_t *)(0x101fb0060 + 0x1) = 0x72;  /* 0x1014118ec */
    *(uint8_t *)(0x101fb0060 + 0x2) = 0x77;  /* 0x101411900 */
    *(uint8_t *)(0x101fb0060 + 0x3) = 0xd1;  /* 0x10141191c */
    *(uint8_t *)(0x101fb0060 + 0x4) = 0x64;  /* 0x101411934 */
    *(uint8_t *)(0x101fb0060 + 0x5) = 0xffffff61;  /* 0x101411940 */
    *(uint8_t *)(0x101fb0060 + 0x6) = 0x72;  /* 0x101411950 */
    *(uint8_t *)(0x101fb0060 + 0x7) = 0x6b;  /* 0x10141196c */
    *(uint8_t *)(0x101fb0060 + 0x8) = 0x8c;  /* 0x101411988 */
    *(uint8_t *)(0x101fb0060 + 0x9) = 0x77;  /* 0x1014119a4 */
    *(uint8_t *)(0x101fb0060 + 0xa) = 0x6f;  /* 0x1014119b4 */
    *(uint8_t *)(0x101fb0060 + 0xb) = 0x7a;  /* 0x1014119c8 */
    *(uint8_t *)(0x101fb0060 + 0xc) = 0x64;  /* 0x1014119ec */
    *(uint8_t *)(0x101fb0060 + 0xd) = 0x6f;  /* 0x101411a00 */
    *(uint8_t *)(0x101fb0060 + 0xe) = 0x63;  /* 0x101411a10 */
    *(uint8_t *)(0x101fb0060 + 0xf) = 0x90;  /* 0x101411a2c */
    *(uint8_t *)(0x101fb0060 + 0x10) = 0x6e;  /* 0x101411a3c */
    *(uint8_t *)(0x101fb0060 + 0x11) = 0x8b;  /* 0x101411a58 */
    *(uint8_t *)(0x101fb0060 + 0x12) = 0x93;  /* 0x101411a70 */
    *(uint8_t *)(0x101fb0060 + 0x13) = 0x6f;  /* 0x101411a84 */
    *(uint8_t *)(0x101fb0060 + 0x14) = 0x6c;  /* 0x101411a94 */
    *(uint8_t *)(0x101fb0060 + 0x15) = 0x5f;  /* 0x101411aa0 */
    *(uint8_t *)(0x101fb0060 + 0x16) = 0x8f;  /* 0x101411ac0 */
    *(uint8_t *)(0x101fb0060 + 0x17) = 0x6f;  /* 0x101411ad0 */
    *(uint8_t *)(0x101fb0060 + 0x18) = 0xbe;  /* 0x101411ae8 */
    *(uint8_t *)(0x101fb0060 + 0x19) = 0x74;  /* 0x101411af4 */
    *(uint8_t *)(0x101fb0060 + 0x1a) = 0x0;  /* 0x101411b10 */
    *(uint8_t *)(0x101fb0008) = 0x4b;  /* 0x101411b30 */
    *(uint8_t *)(0x101fb0008 + 0x1) = 0xfa;  /* 0x101411b50 */
    *(uint8_t *)(0x101fb0008 + 0x2) = 0x8d;  /* 0x101411b68 */
    *(uint8_t *)(0x101fb0008 + 0x3) = 0x6e;  /* 0x101411b74 */
    *(uint8_t *)(0x101fb0008 + 0x4) = 0xffffff65;  /* 0x101411b94 */
    *(uint8_t *)(0x101fb0008 + 0x5) = 0x8b;  /* 0x101411bac */
    *(uint8_t *)(0x101fb0008 + 0x6) = 0x60;  /* 0x101411bc8 */
    *(uint8_t *)(0x101fb0008 + 0x7) = 0x6d;  /* 0x101411bdc */
    *(uint8_t *)(0x101fb0008 + 0x8) = 0x96;  /* 0x101411bfc */
    *(uint8_t *)(0x101fb0008 + 0x9) = 0x11111164;  /* 0x101411c08 */
    *(uint8_t *)(0x101fb0008 + 0xa) = 0x65;  /* 0x101411c18 */
    *(uint8_t *)(0x101fb0008 + 0xb) = 0x0;  /* 0x101411c28 */
    *(uint8_t *)(0x101fafee0) = 0x7b;  /* 0x101411c50 */
    *(uint8_t *)(0x101fafee0 + 0x1) = 0x90;  /* 0x101411c6c */
    *(uint8_t *)(0x101fafee0 + 0x2) = 0x6d;  /* 0x101411c78 */
    *(uint8_t *)(0x101fafee0 + 0x3) = 0x2e;  /* 0x101411c8c */
    *(uint8_t *)(0x101fafee0 + 0x4) = 0x61;  /* 0x101411c9c */
    *(uint8_t *)(0x101fafee0 + 0x5) = 0x70;  /* 0x101411ca8 */
    *(uint8_t *)(0x101fafee0 + 0x6) = 0x70;  /* 0x101411cc4 */
    *(uint8_t *)(0x101fafee0 + 0x7) = 0x6c;  /* 0x101411ce4 */
    *(uint8_t *)(0x101fafee0 + 0x8) = 0x9a;  /* 0x101411d04 */
    *(uint8_t *)(0x101fafee0 + 0x9) = 0xffffffffffffffee;  /* 0x101411d18 */
    *(uint8_t *)(0x101fafee0 + 0xa) = 0x73;  /* 0x101411d34 */
    *(uint8_t *)(0x101fafee0 + 0xb) = 0x65;  /* 0x101411d44 */
    *(uint8_t *)(0x101fafee0 + 0xc) = 0x63;  /* 0x101411d5c */
    *(uint8_t *)(0x101fafee0 + 0xd) = 0x2;  /* 0x101411d78 */
    *(uint8_t *)(0x101fafee0 + 0xe) = 0x44444472;  /* 0x101411d84 */
    *(uint8_t *)(0x101fafee0 + 0xf) = 0x69;  /* 0x101411da4 */
    *(uint8_t *)(0x101fafee0 + 0x10) = 0x7f;  /* 0x101411dbc */
    *(uint8_t *)(0x101fafee0 + 0x11) = 0x79;  /* 0x101411dc8 */
    *(uint8_t *)(0x101fafee0 + 0x12) = 0x2e;  /* 0x101411de0 */
    *(uint8_t *)(0x101fafee0 + 0x13) = 0x65;  /* 0x101411dfc */
    *(uint8_t *)(0x101fafee0 + 0x14) = 0x22222278;  /* 0x101411e08 */
    *(uint8_t *)(0x101fafee0 + 0x15) = 0x63;  /* 0x101411e14 */
    *(uint8_t *)(0x101fafee0 + 0x16) = 0x6f;  /* 0x101411e2c */
    *(uint8_t *)(0x101fafee0 + 0x17) = 0x70;  /* 0x101411e48 */
    *(uint8_t *)(0x101fafee0 + 0x18) = 0xffffffffffffffff;  /* 0x101411e5c */
    *(uint8_t *)(0x101fafee0 + 0x19) = 0x69;  /* 0x101411e6c */
    *(uint8_t *)(0x101fafee0 + 0x1a) = 0x8c;  /* 0x101411e8c */
    *(uint8_t *)(0x101fafee0 + 0x1b) = 0x6e;  /* 0x101411e9c */
    *(uint8_t *)(0x101fafee0 + 0x1c) = 0x2e;  /* 0x101411ea8 */
    *(uint8_t *)(0x101fafee0 + 0x1d) = 0x6d;  /* 0x101411ebc */
    *(uint8_t *)(0x101fafee0 + 0x1e) = 0x61;  /* 0x101411ec8 */
    *(uint8_t *)(0x101fafee0 + 0x1f) = 0x67;  /* 0x101411ee0 */
    *(uint8_t *)(0x101fafee0 + 0x20) = 0x68;  /* 0x101411eec */
    *(uint8_t *)(0x101fafee0 + 0x21) = 0xffffff2d;  /* 0x101411ef8 */
    *(uint8_t *)(0x101fafee0 + 0x22) = 0x72;  /* 0x101411f18 */
    *(uint8_t *)(0x101fafee0 + 0x23) = 0x30;  /* 0x101411f30 */
    *(uint8_t *)(0x101fafee0 + 0x24) = 0x67;  /* 0x101411f40 */
    *(uint8_t *)(0x101fafee0 + 0x25) = 0xffffff69;  /* 0x101411f4c */
    *(uint8_t *)(0x101fafee0 + 0x26) = 0x73;  /* 0x101411f5c */
    *(uint8_t *)(0x101fafee0 + 0x27) = 0x74;  /* 0x101411f68 */
    *(uint8_t *)(0x101fafee0 + 0x28) = 0x65;  /* 0x101411f7c */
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
    *(uint8_t *)(0x101fafee0 + 0x33) = 0x9e;  /* 0x10141205c */
    *(uint8_t *)(0x101fafee0 + 0x34) = 0x6d;  /* 0x101412078 */
    *(uint8_t *)(0x101fafee0 + 0x35) = 0x7f;  /* 0x101412090 */
    *(uint8_t *)(0x101fafee0 + 0x36) = 0x99999900;  /* 0x10141209c */
    *(uint8_t *)(0x101faff80) = 0x6b;  /* 0x1014120b4 */
    *(uint8_t *)(0x101faff80 + 0x1) = 0x72;  /* 0x1014120c4 */
    *(uint8_t *)(0x101faff80 + 0x2) = 0x88;  /* 0x1014120e4 */
    *(uint8_t *)(0x101faff80 + 0x3) = 0xd1;  /* 0x101412104 */
    *(uint8_t *)(0x101faff80 + 0x4) = 0x64;  /* 0x101412118 */
    *(uint8_t *)(0x101faff80 + 0x5) = 0x61;  /* 0x101412130 */
    *(uint8_t *)(0x101faff80 + 0x6) = 0x72;  /* 0x101412140 */
    *(uint8_t *)(0x101faff80 + 0x7) = 0x94;  /* 0x101412150 */
    *(uint8_t *)(0x101faff80 + 0x8) = 0x8c;  /* 0x101412170 */
    *(uint8_t *)(0x101faff80 + 0x9) = 0x77;  /* 0x10141219c */
    *(uint8_t *)(0x101faff80 + 0xa) = 0xffffff6f;  /* 0x1014121b0 */
    *(uint8_t *)(0x101faff80 + 0xb) = 0x2;  /* 0x1014121c4 */
    *(uint8_t *)(0x101faff80 + 0xc) = 0x7f;  /* 0x1014121d8 */
    *(uint8_t *)(0x101faff80 + 0xd) = 0x2e;  /* 0x1014121e8 */
    *(uint8_t *)(0x101faff80 + 0xe) = 0x63;  /* 0x1014121f4 */
    *(uint8_t *)(0x101faff80 + 0xf) = 0x6f;  /* 0x101412214 */
    *(uint8_t *)(0x101faff80 + 0x10) = 0x6e;  /* 0x101412220 */
    *(uint8_t *)(0x101faff80 + 0x11) = 0x74;  /* 0x101412230 */
    /* 0x101412240: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101faff80 + 0x12) = 0x3e;  /* 0x101412254 */
    *(uint8_t *)(0x101faff80 + 0x13) = 0x6f;  /* 0x101412264 */
    *(uint8_t *)(0x101faff80 + 0x14) = 0x6c;  /* 0x101412274 */
    *(uint8_t *)(0x101faff80 + 0x15) = 0xa0;  /* 0x101412288 */
    *(uint8_t *)(0x101faff80 + 0x16) = 0x70;  /* 0x101412298 */
    *(uint8_t *)(0x101faff80 + 0x17) = 0x90;  /* 0x1014122c4 */
    *(uint8_t *)(0x101faff80 + 0x18) = 0x27;  /* 0x1014122dc */
    *(uint8_t *)(0x101faff80 + 0x19) = 0x74;  /* 0x1014122f4 */
    *(uint8_t *)(0x101faff80 + 0x1a) = 0x0;  /* 0x101412314 */
    *(uint8_t *)(0x101fb00a0) = 0x6b;  /* 0x101412330 */
    *(uint8_t *)(0x101fb00a0 + 0x1) = 0x72;  /* 0x10141233c */
    *(uint8_t *)(0x101fb00a0 + 0x2) = 0x77;  /* 0x10141234c */
    *(uint8_t *)(0x101fb00a0 + 0x3) = 0x3f;  /* 0x101412364 */
    *(uint8_t *)(0x101fb00a0 + 0x4) = 0x64;  /* 0x101412370 */
    *(uint8_t *)(0x101fb00a0 + 0x5) = 0x61;  /* 0x10141237c */
    *(uint8_t *)(0x101fb00a0 + 0x6) = 0x72;  /* 0x10141238c */
    *(uint8_t *)(0x101fb00a0 + 0x7) = 0xffffff6b;  /* 0x1014123ac */
    *(uint8_t *)(0x101fb00a0 + 0x8) = 0x77;  /* 0x1014123c0 */
    *(uint8_t *)(0x101fb00a0 + 0x9) = 0x77;  /* 0x1014123d4 */
    *(uint8_t *)(0x101fb00a0 + 0xa) = 0x6f;  /* 0x1014123ec */
    *(uint8_t *)(0x101fb00a0 + 0xb) = 0xffffff72;  /* 0x1014123fc */
    *(uint8_t *)(0x101fb00a0 + 0xc) = 0x64;  /* 0x101412408 */
    *(uint8_t *)(0x101fb00a0 + 0xd) = 0x2e;  /* 0x10141241c */
    *(uint8_t *)(0x101fb00a0 + 0xe) = 0x72;  /* 0x101412428 */
    *(uint8_t *)(0x101fb00a0 + 0xf) = 0x77;  /* 0x101412448 */
    *(uint8_t *)(0x101fb00a0 + 0x10) = 0x5f;  /* 0x101412454 */
    *(uint8_t *)(0x101fb00a0 + 0x11) = 0xaaaaaa70;  /* 0x101412460 */
    *(uint8_t *)(0x101fb00a0 + 0x12) = 0xffffff6f;  /* 0x101412478 */
    *(uint8_t *)(0x101fb00a0 + 0x13) = 0x9d;  /* 0x101412498 */
    *(uint8_t *)(0x101fb00a0 + 0x14) = 0x74;  /* 0x1014124a8 */
    *(uint8_t *)(0x101fb00a0 + 0x15) = 0x0;  /* 0x1014124b8 */
    *(uint8_t *)(0x101fafe5c) = 0x43;  /* 0x1014124e0 */
    *(uint8_t *)(0x101fafe5c + 0x1) = 0x6f;  /* 0x1014124f8 */
    *(uint8_t *)(0x101fafe5c + 0x2) = 0x6e;  /* 0x101412508 */
    *(uint8_t *)(0x101fafe5c + 0x3) = 0x74;  /* 0x101412514 */
    *(uint8_t *)(0x101fafe5c + 0x4) = 0x72;  /* 0x101412534 */
    *(uint8_t *)(0x101fafe5c + 0x5) = 0x6f;  /* 0x101412544 */
    *(uint8_t *)(0x101fafe5c + 0x6) = 0x6c;  /* 0x101412550 */
    *(uint8_t *)(0x101fafe5c + 0x7) = 0x50;  /* 0x10141255c */
    *(uint8_t *)(0x101fafe5c + 0x8) = 0x6f;  /* 0x10141256c */
    *(uint8_t *)(0x101fafe5c + 0x9) = 0x72;  /* 0x101412584 */
    *(uint8_t *)(0x101fafe5c + 0xa) = 0x74;  /* 0x10141259c */
    *(uint8_t *)(0x101fafe5c + 0xb) = 0x4e;  /* 0x1014125a8 */
    *(uint8_t *)(0x101fafe5c + 0xc) = 0x61;  /* 0x1014125c0 */
    *(uint8_t *)(0x101fafe5c + 0xd) = 0xbbbbbb6d;  /* 0x1014125cc */
    *(uint8_t *)(0x101fafe5c + 0xe) = 0x65;  /* 0x1014125e0 */
    *(uint8_t *)(0x101fafe5c + 0xf) = 0x62;  /* 0x1014125f4 */
    *(uint8_t *)(0x101fb0024) = 0x4c;  /* 0x101412610 */
    *(uint8_t *)(0x101fb0024 + 0x1) = 0x61;  /* 0x10141261c */
    *(uint8_t *)(0x101fb0024 + 0x2) = 0x75;  /* 0x101412638 */
    *(uint8_t *)(0x101fb0024 + 0x3) = 0x6e;  /* 0x101412648 */
    *(uint8_t *)(0x101fb0024 + 0x4) = 0x67;  /* 0x101412664 */
    *(uint8_t *)(0x101fb0024 + 0x5) = 0x68;  /* 0x10141267c */
    *(uint8_t *)(0x101fb0024 + 0x6) = 0x64;  /* 0x101412688 */
    *(uint8_t *)(0x101fb0024 + 0x7) = 0x50;  /* 0x101412694 */
    *(uint8_t *)(0x101fb0024 + 0x8) = 0x72;  /* 0x1014126ac */
    *(uint8_t *)(0x101fb0024 + 0x9) = 0x6f;  /* 0x1014126b8 */
    *(uint8_t *)(0x101fb0024 + 0xa) = 0x63;  /* 0x1014126c8 */
    *(uint8_t *)(0x101fb0024 + 0xb) = 0x41;  /* 0x1014126d8 */
    *(uint8_t *)(0x101fb0024 + 0xc) = 0x7e;  /* 0x1014126ec */
    *(uint8_t *)(0x101fb0024 + 0xd) = 0xffffff64;  /* 0x1014126fc */
    *(uint8_t *)(0x101fb0024 + 0xe) = 0x72;  /* 0x101412708 */
    *(uint8_t *)(0x101fb0024 + 0xf) = 0x0;  /* 0x101412718 */
    *(uint8_t *)(0x101fafe46) = 0x25;  /* 0x101412744 */
    *(uint8_t *)(0x101fafe46 + 0x1) = 0x8c;  /* 0x10141276c */
    *(uint8_t *)(0x101fafe46 + 0x2) = 0x2e;  /* 0x101412788 */
    *(uint8_t *)(0x101fafe46 + 0x3) = 0x35;  /* 0x101412798 */
    *(uint8_t *)(0x101fafe46 + 0x4) = 0x40;  /* 0x1014127a4 */
    *(uint8_t *)(0x101fafe46 + 0x5) = 0x0;  /* 0x1014127b0 */
    *(uint64_t *)(0x1020f505c) = 0x1;  /* 0x1014127b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ((((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20;  /* 0x10141282c */
    /* decoy store removed: slot never read */
    t2 = ax_msg(0x4008000000000238, "processInfo", 1, 0x16);  /* 0x101412848 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x101412850 */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        ax_msg(t3, "operatingSystemVersion", 1, 0x16);  /* 0x101412884 */
        goto L_101412894;  /* 0x101412888 */
    }
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) = 0;  /* 0x10141288c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) + 0x8) = 0;  /* 0x10141288c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) + 0x10) = 0;  /* 0x101412890 */
L_101412894:;
    _objc_release(t3);  /* 0x101412898 */
    _objc_alloc(ax_class("Qv8Kp2ZmR5"), ax_selector("operatingSystemVersion"), 0x16);  /* 0x1014128b0 */
    t4 = ax_msg(0, "initG7qV2nK9s:useMigFilterBypass:", 2, 0x101fb01e0, 0x0);  /* 0x1014128c8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20)) == 0x10)) {
        /* decoy store removed: slot never read */
        if ((t4 == 0x0)) goto L_101413614;  /* 0x101412904 */
        /* decoy store removed: slot never read */
        t5 = ax_msg(t4, "trojanMem", 1, 0x101fb01e0);  /* 0x101412918 */
        t6 = objc_msgSend(t4, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20);  /* 0x101412934 */
        t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10141293c */
        t8 = objc_msgSend(t7, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x101412958 */
        _objc_release(t7);  /* 0x101412960 */
        t9 = objc_msgSend(t4, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20);  /* 0x101412980 */
        t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101412988 */
        t11 = objc_msgSend(t10, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1014129ac */
        _objc_release(t10);  /* 0x1014129b4 */
        *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) + 0x10) = 0;  /* 0x1014129c0 */
        t12 = objc_msgSend(t4, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x1014129f8 */
        /* decoy store removed: slot never read */
        if ((t12 == 0x0)) goto L_101413614;  /* 0x101412a1c */
        *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = t5 + 0x200;  /* 0x101412a2c */
        *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x8) = t12;  /* 0x101412a2c */
        *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x10) = 0;  /* 0x101412a30 */
        t13 = objc_msgSend(t4, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412a60 */
        t14 = objc_msgSend(t4, 0x0);  /* 0x101412a78 */
        t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x101412a80 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = ax_selector("eZ8kT2rC6n");  /* 0x101412a98 */
        t16 = ax_msg(t15, "eZ8kT2rC6n", 1, t5 + 0x200);  /* 0x101412a9c */
        t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101412aa4 */
        _objc_retainAutorelease(t17, ax_selector("eZ8kT2rC6n"), t5 + 0x200);  /* 0x101412aac */
        /* decoy store removed: slot never read */
        t18 = ax_msg(0, "UTF8String", 1, t5 + 0x200);  /* 0x101412abc */
        t19 = (uint64_t)_sandbox_extension_consume(t18, ax_selector("UTF8String"), t5 + 0x200);  /* 0x101412ac0 */
        _objc_release(t17);  /* 0x101412ac8 */
        _objc_release(t15);  /* 0x101412ad0 */
        t20 = objc_msgSend(t4, 0x0);  /* 0x101412ae0 */
        t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x101412ae8 */
        t22 = objc_msgSend(t21, *(uint64_t *)(((uint64_t)ax_frame) + 0x38));  /* 0x101412afc */
        _objc_release(t21);  /* 0x101412b04 */
        *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x28);  /* 0x101412b0c */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) + 0x8) = t5 + 0x100;  /* 0x101412b0c */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) + 0x10) = 0;  /* 0x101412b14 */
        t23 = objc_msgSend(t4, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412b44 */
        /* decoy store removed: slot never read */
        if ((t23 == 0x0)) goto L_10141365c;  /* 0x101412b60 */
        *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) = t5 + 0x100;  /* 0x101412b68 */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) + 0x8) = t23;  /* 0x101412b68 */
        *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) + 0x10) = 0;  /* 0x101412b6c */
        t24 = objc_msgSend(t4, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412b9c */
        t25 = objc_msgSend(t4, 0x0);  /* 0x101412bac */
        t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x101412bb4 */
        t27 = objc_msgSend(t26, t4);  /* 0x101412bc4 */
        t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x101412bcc */
        _objc_retainAutorelease(t28, t4, t5 + 0x100);  /* 0x101412bd4 */
        t29 = ax_msg(0, "UTF8String", 1, t5 + 0x100);  /* 0x101412bdc */
        t30 = (uint64_t)_sandbox_extension_consume(t29, ax_selector("UTF8String"), t5 + 0x100);  /* 0x101412be0 */
        _objc_release(t28);  /* 0x101412be8 */
        _objc_release(t26);  /* 0x101412bf0 */
        t31 = (uint64_t)_fileport_makeport(*(uint32_t *)(0x1020f87c8), t26, t5 + 0x100);  /* 0x101412c08 */
        _fileport_makeport(*(uint32_t *)(0x1020f87cc), ((uint64_t)ax_frame) + 0x108, t5 + 0x100);  /* 0x101412c20 */
        /* 0x101412c30: ccmp w8, #0, #4, ne */
        /* decoy store removed: slot never read */
        if (((*(uint32_t *)(t26)) != 0x0)) goto L_1014131ac;  /* 0x101412c48 */
        goto L_101413610;  /* 0x101412c50 */
    }
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_101413614;  /* 0x101412c70 */
    /* decoy store removed: slot never read */
    t32 = ax_msg(t4, "trojanMem", 1, t5 + 0x100);  /* 0x101412c84 */
    *(uint64_t *)(t21) = 0;  /* 0x101412c8c */
    *(uint64_t *)(t5 + 0x100) = 0;  /* 0x101412c90 */
    t33 = ax_msg(0x4008000000000225, "UUID", 1, t5 + 0x100);  /* 0x101412ca4 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x101412cac */
    t35 = ax_msg(t34, "UUIDString", 1, t5 + 0x100);  /* 0x101412cbc */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x101412cc4 */
    _objc_release(t34);  /* 0x101412cd0 */
    *(uint64_t *)(t1 + -0x10) = 0x101fb0060;  /* 0x101412cec */
    *(uint64_t *)(t1 + -0x8) = t36;  /* 0x101412cec */
    t37 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x101412d00 */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x101412d08 */
    *(uint64_t *)(t1 + -0x10) = 0x101fb00a0;  /* 0x101412d24 */
    *(uint64_t *)(t1 + -0x8) = t36;  /* 0x101412d24 */
    t39 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x101412d30 */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x101412d38 */
    _objc_retainAutorelease(t38, 0x0, 0x101fb0180);  /* 0x101412d48 */
    t41 = objc_msgSend(0, 0x0);  /* 0x101412d60 */
    t42 = (uint64_t)_objc_retainAutorelease(t40, 0x0, 0x101fb0180);  /* 0x101412d6c */
    t43 = objc_msgSend(t42, 0x0);  /* 0x101412d74 */
    /* decoy store removed: slot never read */
    t44 = sub_101414870(t38, t32, t41, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412d88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb0b18, t44));  /* table 101fb0b18, 64 entries */  /* 0x101412da8 */
    return 0;  /* 0x101412da8 */
    t45 = sub_101414870(t38, t32, t43, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412db8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb0b28, t45));  /* table 101fb0b28, 64 entries */  /* 0x101412dd8 */
    return 0;  /* 0x101412dd8 */
    t46 = (uint64_t)_fileport_makeport(*(uint32_t *)(0x1020f87c8), t21, t43);  /* 0x101412dec */
    _fileport_makeport(*(uint32_t *)(0x1020f87cc), t5 + 0x100, t43);  /* 0x101412e00 */
    /* 0x101412e1c: ccmp w8, #0, #4, ne */
    /* 0x101412e20: ccmp x25, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t21)) == 0x0)) goto L_101413168;  /* 0x101412e38 */
    _bootstrap_register(*(uint32_t *)(0x101930000), t41, *(uint32_t *)(t21));  /* 0x101412e4c */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101412e78;  /* 0x101412e74 */
    goto L_101413168;  /* 0x101412e74 */
    /* 0x101412e90: ccmp w2, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t43 == 0x0)) goto L_101413168;  /* 0x101412ea8 */
    _bootstrap_register(*(uint32_t *)(0x101930000), t43, *(uint32_t *)(t5 + 0x100));  /* 0x101412eb4 */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_101412ee0;  /* 0x101412edc */
    goto L_101413168;  /* 0x101412edc */
    t47 = sub_1014152f8(t38, t32, t41, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412eec */
    t48 = (uint64_t)_objc_retainAutoreleasedReturnValue(t47);  /* 0x101412ef4 */
    t49 = sub_1014152f8(t38, t32, t43, 0x101faffa2, *(uint64_t *)(0x101931000 + 0x120), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101412f08 */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x101412f10 */
    t51 = objc_msgSend(t48, t32);  /* 0x101412f28 */
    /* decoy store removed: slot never read */
    if ((t51 == 0x0)) goto L_101413168;  /* 0x101412f4c */
    /* decoy store removed: slot never read */
    t52 = objc_msgSend(t50, t32);  /* 0x101412f5c */
    /* decoy store removed: slot never read */
    if ((t52 == 0x0)) goto L_101413168;  /* 0x101412f80 */
    t53 = ax_msg(0x4008000000000224, "dictionary", 1, t43);  /* 0x101412f94 */
    t54 = (uint64_t)_objc_retainAutoreleasedReturnValue(t53);  /* 0x101412f9c */
    t55 = objc_msgSend(0x4008000000000213, t41);  /* 0x101412fc4 */
    t56 = (uint64_t)_objc_retainAutoreleasedReturnValue(t55);  /* 0x101412fcc */
    t57 = objc_msgSend(t54, 0x101930000);  /* 0x101412ff0 */
    _objc_release(t56);  /* 0x101412ff8 */
    t58 = objc_msgSend(0x4008000000000213, t41);  /* 0x101413010 */
    t59 = (uint64_t)_objc_retainAutoreleasedReturnValue(t58);  /* 0x101413018 */
    t60 = objc_msgSend(t54, 0x101930000);  /* 0x101413034 */
    _objc_release(t59);  /* 0x10141303c */
    t61 = sub_101415fe4(0x1, 0x101930000, t59, 0x101fb0280, *(uint64_t *)(0x101931000 + 0x120), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x10141304c */
    t62 = objc_msgSend(0x10193e000, t41);  /* 0x10141305c */
    t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x101413064 */
    t64 = objc_msgSend(t54, 0x101930000);  /* 0x101413080 */
    _objc_release(t63);  /* 0x101413088 */
    t65 = objc_msgSend(t54, 0x101930000);  /* 0x1014130a0 */
    t66 = objc_msgSend(t54, 0x101930000);  /* 0x1014130b8 */
    t67 = objc_msgSend(t54, 0x101930000);  /* 0x1014130d0 */
    t68 = objc_msgSend(t54, 0x101930000);  /* 0x1014130e8 */
    t69 = objc_msgSend(0x4008000000000239, 0x101930000);  /* 0x101413100 */
    t70 = (uint64_t)_objc_retainAutoreleasedReturnValue(t69);  /* 0x101413108 */
    t71 = ax_msg(t70, "setObject:forKey:", 2, t54, 0x101fb0320);  /* 0x101413124 */
    _objc_release(t70);  /* 0x10141312c */
    t72 = objc_msgSend(0x4008000000000239, 0x101930000);  /* 0x101413138 */
    t73 = (uint64_t)_objc_retainAutoreleasedReturnValue(t72);  /* 0x101413140 */
    t74 = ax_msg(t73, "synchronize", 1, t54);  /* 0x101413150 */
    _objc_release(t73);  /* 0x101413158 */
    _objc_release(t54);  /* 0x101413160 */
    t75 = ax_msg(t38, "zN6cJ2wR8h", 1, t54);  /* 0x101413178 */
    _objc_release(t50);  /* 0x101413180 */
    _objc_release(t48);  /* 0x101413188 */
    _objc_release(t40);  /* 0x101413190 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x90));  /* 0x101413198 */
    _objc_release(0x101fb08a0);  /* 0x1014131a0 */
    goto L_101413614;  /* 0x1014131a8 */
L_1014131ac:;
    t76 = ax_msg(0x4008000000000224, "dictionary", 1, t54);  /* 0x1014131c0 */
    t77 = (uint64_t)_objc_retainAutoreleasedReturnValue(t76);  /* 0x1014131c8 */
    t78 = objc_msgSend(0x4008000000000213, t50);  /* 0x1014131f0 */
    t79 = (uint64_t)_objc_retainAutoreleasedReturnValue(t78);  /* 0x1014131f8 */
    t80 = objc_msgSend(t77, t38);  /* 0x10141321c */
    _objc_release(t79);  /* 0x101413224 */
    t81 = objc_msgSend(0x4008000000000213, t50);  /* 0x10141323c */
    t82 = (uint64_t)_objc_retainAutoreleasedReturnValue(t81);  /* 0x101413244 */
    t83 = objc_msgSend(t77, t38);  /* 0x101413260 */
    _objc_release(t82);  /* 0x101413268 */
    t84 = sub_101415fe4(0x1, t38, t82, 0x101fb0280, *(uint64_t *)(0x101931000 + 0x120), ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20);  /* 0x101413274 */
    t85 = objc_msgSend(t82, t50);  /* 0x101413284 */
    t86 = (uint64_t)_objc_retainAutoreleasedReturnValue(t85);  /* 0x10141328c */
    t87 = objc_msgSend(t77, t38);  /* 0x1014132a8 */
    _objc_release(t86);  /* 0x1014132b0 */
    t88 = (uint64_t)_bootstrap_register(*(uint32_t *)(0x101930000), 0x101fb0060, *(uint32_t *)(t48));  /* 0x1014132cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) + ((t88 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014132ec */
    return 0;  /* 0x1014132ec */
    t89 = (uint64_t)_bootstrap_register(*(uint32_t *)(0x101930000), 0x101fb00a0, *(uint32_t *)(((uint64_t)ax_frame) + 0x108));  /* 0x101413300 */
    /* decoy store removed: slot never read */
    if ((t89 == 0x0)) goto L_1014131ac;  /* 0x101413320 */
    goto L_101412c4c;  /* 0x101413320 */
    t90 = objc_msgSend(0x10193e000, t48);  /* 0x101413344 */
    t91 = (uint64_t)_objc_retainAutoreleasedReturnValue(t90);  /* 0x10141334c */
    t92 = objc_msgSend(t91, ((uint64_t)ax_frame) + 0x108);  /* 0x101413364 */
    _objc_release(t91);  /* 0x10141336c */
    t93 = objc_msgSend(0x10193e000, t48);  /* 0x101413380 */
    t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x101413388 */
    t95 = objc_msgSend(t94, ((uint64_t)ax_frame) + 0x108);  /* 0x10141339c */
    _objc_release(t94);  /* 0x1014133a4 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) + 0x10) = 0;  /* 0x1014133b0 */
    t96 = ax_msg(0x10193e000, "sleepForTimeInterval:", 1, 0x5);  /* 0x1014133e0 */
    /* decoy store removed: slot never read */
    if ((t96 == 0x0)) {
        goto L_101413608;  /* 0x1014133fc */
        *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) = 0x10193e000;  /* 0x101413404 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) + 0x8) = t96;  /* 0x101413404 */
        *(uint64_t *)((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) + 0x10) = 0;  /* 0x101413408 */
        t97 = ax_msg(0x10193e000, "sleepForTimeInterval:", 1, 0x5);  /* 0x101413434 */
        t98 = objc_msgSend(0x10193e000, t48);  /* 0x101413444 */
        t99 = (uint64_t)_objc_retainAutoreleasedReturnValue(t98);  /* 0x10141344c */
        t100 = objc_msgSend(t99, t40);  /* 0x101413458 */
        t101 = (uint64_t)_objc_retainAutoreleasedReturnValue(t100);  /* 0x101413460 */
        t102 = objc_msgSend(((uint64_t)ax_frame) + 0x108, t38);  /* 0x101413480 */
        _objc_release(t101);  /* 0x101413488 */
        _objc_release(t99);  /* 0x101413490 */
        t103 = objc_msgSend(0x10193e000, t48);  /* 0x1014134a0 */
        t104 = (uint64_t)_objc_retainAutoreleasedReturnValue(t103);  /* 0x1014134a8 */
        t105 = objc_msgSend(t104, (((((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) - 0x20) - 0x20) - 0x20);  /* 0x1014134bc */
        _objc_release(t104);  /* 0x1014134c4 */
        *(uint64_t *)(t4) = (((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x20) - 0x20) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) - 0x20;  /* 0x1014134d0 */
        *(uint64_t *)(t4 + 0x8) = t40;  /* 0x1014134d0 */
        *(uint64_t *)(t4 + 0x10) = 0;  /* 0x1014134d4 */
        t106 = ax_msg(0x10193e000, "sleepForTimeInterval:", 1, 0x5);  /* 0x101413500 */
        /* decoy store removed: slot never read */
        if ((t106 == 0x0)) {
            goto L_101413608;  /* 0x10141351c */
            *(uint64_t *)(t48) = 0x10193e000;  /* 0x101413524 */
            *(uint64_t *)(t48 + 0x8) = t106;  /* 0x101413524 */
            *(uint64_t *)(t48 + 0x10) = 0;  /* 0x101413528 */
            t107 = ax_msg(0x10193e000, "sleepForTimeInterval:", 1, 0x5);  /* 0x101413554 */
            t108 = objc_msgSend(0x10193e000, t48);  /* 0x101413564 */
            t109 = (uint64_t)_objc_retainAutoreleasedReturnValue(t108);  /* 0x10141356c */
            t110 = objc_msgSend(t109, t1);  /* 0x101413578 */
            t111 = (uint64_t)_objc_retainAutoreleasedReturnValue(t110);  /* 0x101413580 */
            t112 = objc_msgSend(((uint64_t)ax_frame) + 0x108, t38);  /* 0x10141359c */
            _objc_release(t111);  /* 0x1014135a4 */
            _objc_release(t109);  /* 0x1014135ac */
            t113 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, t111);  /* 0x1014135c0 */
            t114 = (uint64_t)_objc_retainAutoreleasedReturnValue(t113);  /* 0x1014135c8 */
            t115 = ax_msg(t114, "setObject:forKey:", 2, ((uint64_t)ax_frame) + 0x108, 0x101fb0320);  /* 0x1014135e4 */
            _objc_release(t114);  /* 0x1014135ec */
            t116 = ax_msg(0x10193e000, "zN6cJ2wR8h", 1, ((uint64_t)ax_frame) + 0x108);  /* 0x1014135fc */
            _objc_release(((uint64_t)ax_frame) + 0x108);  /* 0x10141360c */
        L_101413610:;
        L_101413614:;
            _objc_release(0x101fb08a0);  /* 0x101413618 */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
            L_101413634:;
                return (uint64_t)0x1;  /* 0x101413654 */
            }
            ___stack_chk_fail(0x1, ax_selector("zN6cJ2wR8h"), ((uint64_t)ax_frame) + 0x108);  /* 0x101413658 */
            t117 = sub_1018d5c10(0, ax_selector("zN6cJ2wR8h"), ((uint64_t)ax_frame) + 0x108, 0x101fb0320, *(uint64_t *)(0x101931000 + 0x120), t48);  /* 0x10141365c */
            t118 = sub_1018d5778(t117, ax_selector("zN6cJ2wR8h"), ((uint64_t)ax_frame) + 0x108, 0x101fb0320, *(uint64_t *)(0x101931000 + 0x120), t48);  /* 0x101413660 */
            t119 = sub_1018d5304(t118, ax_selector("zN6cJ2wR8h"), ((uint64_t)ax_frame) + 0x108, 0x101fb0320, *(uint64_t *)(0x101931000 + 0x120), t48);  /* 0x101413664 */
        L_101410aa4:;  /* target 0x101410aa4 was not a block leader */
            /* control continues at the address above */
        L_1014127b4:;  /* target 0x1014127b4 was not a block leader */
            /* control continues at the address above */
        L_101412c4c:;  /* target 0x101412c4c was not a block leader */
            /* control continues at the address above */
        L_101412e78:;  /* target 0x101412e78 was not a block leader */
            /* control continues at the address above */
        L_101412ee0:;  /* target 0x101412ee0 was not a block leader */
            /* control continues at the address above */
        L_101413168:;  /* target 0x101413168 was not a block leader */
            /* control continues at the address above */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_101413608:;  /* target 0x101413608 was not a block leader */
    /* control continues at the address above */
L_10141365c:;  /* target 0x10141365c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101413668(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101413668 */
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
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x180];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5060)) == 0x0)) goto L_10141379c;  /* 0x101413798 */
    goto L_101414424;  /* 0x101413798 */
    *(uint8_t *)(0x101fb0490) = 0x6b;  /* 0x1014137b8 */
    *(uint8_t *)(0x101fb0490 + 0x1) = 0x72;  /* 0x1014137c8 */
    *(uint8_t *)(0x101fb0490 + 0x2) = 0x77;  /* 0x1014137d4 */
    *(uint8_t *)(0x101fb0490 + 0x3) = 0x2d;  /* 0x1014137dc */
    *(uint8_t *)(0x101fb0490 + 0x4) = 0xffffff70;  /* 0x1014137e8 */
    *(uint8_t *)(0x101fb0490 + 0x5) = 0xeeeeee72;  /* 0x101413808 */
    *(uint8_t *)(0x101fb0490 + 0x6) = 0x6d;  /* 0x101413820 */
    *(uint8_t *)(0x101fb0490 + 0x7) = 0x6d;  /* 0x101413830 */
    *(uint8_t *)(0x101fb0490 + 0x8) = 0x69;  /* 0x101413840 */
    *(uint8_t *)(0x101fb0490 + 0x9) = 0x74;  /* 0x101413850 */
    *(uint8_t *)(0x101fb0490 + 0xa) = 0x69;  /* 0x101413860 */
    *(uint8_t *)(0x101fb0490 + 0xb) = 0x7e;  /* 0x101413874 */
    *(uint8_t *)(0x101fb0490 + 0xc) = 0x67;  /* 0x101413888 */
    *(uint8_t *)(0x101fb0490 + 0xd) = 0x2e;  /* 0x101413898 */
    *(uint8_t *)(0x101fb0490 + 0xe) = 0x70;  /* 0x1014138a8 */
    *(uint8_t *)(0x101fb0490 + 0xf) = 0x93;  /* 0x1014138c8 */
    *(uint8_t *)(0x101fb0490 + 0x10) = 0x6d;  /* 0x1014138e0 */
    *(uint8_t *)(0x101fb0490 + 0x11) = 0x73;  /* 0x1014138f0 */
    *(uint8_t *)(0x101fb0490 + 0x12) = 0xffffff74;  /* 0x1014138fc */
    *(uint8_t *)(0x101fb0490 + 0x13) = 0x0;  /* 0x10141390c */
    *(uint8_t *)(0x101fb0455) = 0x33333344;  /* 0x10141393c */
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
    *(uint8_t *)(0x101fb0455 + 0xc) = 0xbc;  /* 0x1014139fc */
    *(uint8_t *)(0x101fb0455 + 0xd) = 0xec;  /* 0x101413a18 */
    *(uint8_t *)(0x101fb0455 + 0xe) = 0x0;  /* 0x101413a38 */
    *(uint8_t *)(0x101fb0439) = 0x4b;  /* 0x101413a60 */
    *(uint8_t *)(0x101fb0439 + 0x1) = 0x52;  /* 0x101413a84 */
    *(uint8_t *)(0x101fb0439 + 0x2) = 0xa8;  /* 0x101413aa0 */
    *(uint8_t *)(0x101fb0439 + 0x3) = 0x50;  /* 0x101413ab0 */
    /* 0x101413ac0: bfxil w20, w3, #0, #2 */
    *(uint8_t *)(0x101fb0439 + 0x4) = 0x8c;  /* 0x101413ac8 */
    *(uint8_t *)(0x101fb0439 + 0x5) = 0x69;  /* 0x101413aec */
    *(uint8_t *)(0x101fb0439 + 0x6) = 0x6d;  /* 0x101413af8 */
    *(uint8_t *)(0x101fb0439 + 0x7) = 0x69;  /* 0x101413b04 */
    *(uint8_t *)(0x101fb0439 + 0x8) = 0x74;  /* 0x101413b14 */
    *(uint8_t *)(0x101fb0439 + 0x9) = 0x69;  /* 0x101413b28 */
    *(uint8_t *)(0x101fb0439 + 0xa) = 0x76;  /* 0x101413b44 */
    *(uint8_t *)(0x101fb0439 + 0xb) = 0x9a;  /* 0x101413b60 */
    *(uint8_t *)(0x101fb0439 + 0xc) = 0x111111fb;  /* 0x101413b7c */
    *(uint8_t *)(0x101fb0412) = 0x43;  /* 0x101413ba4 */
    *(uint8_t *)(0x101fb0412 + 0x1) = 0x6f;  /* 0x101413bb0 */
    *(uint8_t *)(0x101fb0412 + 0x2) = 0x6e;  /* 0x101413bcc */
    *(uint8_t *)(0x101fb0412 + 0x3) = 0x74;  /* 0x101413be8 */
    *(uint8_t *)(0x101fb0412 + 0x4) = 0x8d;  /* 0x101413c08 */
    *(uint8_t *)(0x101fb0412 + 0x5) = 0xcccccc6f;  /* 0x101413c20 */
    *(uint8_t *)(0x101fb0412 + 0x6) = 0x6c;  /* 0x101413c30 */
    *(uint8_t *)(0x101fb0412 + 0x7) = 0x74;  /* 0x101413c48 */
    *(uint8_t *)(0x101fb0412 + 0x8) = 0x6f;  /* 0x101413c58 */
    *(uint8_t *)(0x101fb0412 + 0x9) = 0x7f;  /* 0x101413c6c */
    *(uint8_t *)(0x101fb0412 + 0xa) = 0x7f;  /* 0x101413c80 */
    *(uint8_t *)(0x101fb0412 + 0xb) = 0x0;  /* 0x101413c8c */
    *(uint8_t *)(0x101fb03f0) = 0x6b;  /* 0x101413cac */
    *(uint8_t *)(0x101fb03f0 + 0x1) = 0x8d;  /* 0x101413cc8 */
    *(uint8_t *)(0x101fb03f0 + 0x2) = 0xf4;  /* 0x101413ce4 */
    *(uint8_t *)(0x101fb03f0 + 0x3) = 0x2e;  /* 0x101413d04 */
    *(uint8_t *)(0x101fb03f0 + 0x4) = 0x64;  /* 0x101413d20 */
    *(uint8_t *)(0x101fb03f0 + 0x5) = 0x61;  /* 0x101413d2c */
    *(uint8_t *)(0x101fb03f0 + 0x6) = 0xffffff72;  /* 0x101413d38 */
    *(uint8_t *)(0x101fb03f0 + 0x7) = 0x6b;  /* 0x101413d50 */
    *(uint8_t *)(0x101fb03f0 + 0x8) = 0x73;  /* 0x101413d60 */
    *(uint8_t *)(0x101fb03f0 + 0x9) = 0x77;  /* 0x101413d70 */
    *(uint8_t *)(0x101fb03f0 + 0xa) = 0xffffff6f;  /* 0x101413d7c */
    *(uint8_t *)(0x101fb03f0 + 0xb) = 0x72;  /* 0x101413da0 */
    *(uint8_t *)(0x101fb03f0 + 0xc) = 0xffffff64;  /* 0x101413dac */
    *(uint8_t *)(0x101fb03f0 + 0xd) = 0x2e;  /* 0x101413dc0 */
    *(uint8_t *)(0x101fb03f0 + 0xe) = 0x72;  /* 0x101413dcc */
    *(uint8_t *)(0x101fb03f0 + 0xf) = 0x77;  /* 0x101413ddc */
    *(uint8_t *)(0x101fb03f0 + 0x10) = 0x5f;  /* 0x101413de8 */
    *(uint8_t *)(0x101fb03f0 + 0x11) = 0x70;  /* 0x101413e04 */
    *(uint8_t *)(0x101fb03f0 + 0x12) = 0x6f;  /* 0x101413e24 */
    *(uint8_t *)(0x101fb03f0 + 0x13) = 0x7f;  /* 0x101413e38 */
    *(uint8_t *)(0x101fb03f0 + 0x14) = 0x74;  /* 0x101413e44 */
    *(uint8_t *)(0x101fb03f0 + 0x15) = 0x0;  /* 0x101413e58 */
    *(uint8_t *)(0x101fb037e) = 0xb3;  /* 0x101413e80 */
    *(uint8_t *)(0x101fb037e + 0x1) = 0x9e;  /* 0x101413e9c */
    *(uint8_t *)(0x101fb037e + 0x2) = 0x8a;  /* 0x101413eb8 */
    *(uint8_t *)(0x101fb037e + 0x3) = 0x6e;  /* 0x101413ec8 */
    *(uint8_t *)(0x101fb037e + 0x4) = 0x63;  /* 0x101413ee4 */
    *(uint8_t *)(0x101fb037e + 0x5) = 0x68;  /* 0x101413f08 */
    *(uint8_t *)(0x101fb037e + 0x6) = 0xffffffffffffffee;  /* 0x101413f1c */
    *(uint8_t *)(0x101fb037e + 0x7) = 0x50;  /* 0x101413f34 */
    *(uint8_t *)(0x101fb037e + 0x8) = 0x7f;  /* 0x101413f48 */
    *(uint8_t *)(0x101fb037e + 0x9) = 0x6f;  /* 0x101413f5c */
    *(uint8_t *)(0x101fb037e + 0xa) = 0x7f;  /* 0x101413f70 */
    *(uint8_t *)(0x101fb037e + 0xb) = 0x41;  /* 0x101413f84 */
    *(uint8_t *)(0x101fb037e + 0xc) = 0x64;  /* 0x101413f9c */
    *(uint8_t *)(0x101fb037e + 0xd) = 0x9b;  /* 0x101413fbc */
    *(uint8_t *)(0x101fb037e + 0xe) = 0x72;  /* 0x101413fcc */
    *(uint8_t *)(0x101fb037e + 0xf) = 0x0;  /* 0x101413fd8 */
    *(uint8_t *)(0x101fb03b0) = 0x6b;  /* 0x101414000 */
    *(uint8_t *)(0x101fb03b0 + 0x1) = 0xffffff72;  /* 0x10141400c */
    *(uint8_t *)(0x101fb03b0 + 0x2) = 0x77;  /* 0x10141401c */
    *(uint8_t *)(0x101fb03b0 + 0x3) = 0x2e;  /* 0x10141402c */
    *(uint8_t *)(0x101fb03b0 + 0x4) = 0xffffffffffffffe7;  /* 0x101414040 */
    *(uint8_t *)(0x101fb03b0 + 0x5) = 0x61;  /* 0x101414050 */
    *(uint8_t *)(0x101fb03b0 + 0x6) = 0xfffffffffffffff3;  /* 0x101414064 */
    *(uint8_t *)(0x101fb03b0 + 0x7) = 0x6b;  /* 0x101414074 */
    *(uint8_t *)(0x101fb03b0 + 0x8) = 0x8c;  /* 0x101414090 */
    *(uint8_t *)(0x101fb03b0 + 0x9) = 0x77;  /* 0x10141409c */
    *(uint8_t *)(0x101fb03b0 + 0xa) = 0x6f;  /* 0x1014140a8 */
    *(uint8_t *)(0x101fb03b0 + 0xb) = 0x72;  /* 0x1014140b4 */
    *(uint8_t *)(0x101fb03b0 + 0xc) = 0x64;  /* 0x1014140c4 */
    *(uint8_t *)(0x101fb03b0 + 0xd) = 0x50;  /* 0x1014140e0 */
    *(uint8_t *)(0x101fb03b0 + 0xe) = 0x6f;  /* 0x1014140f4 */
    *(uint8_t *)(0x101fb03b0 + 0xf) = 0x6f;  /* 0x101414100 */
    *(uint8_t *)(0x101fb03b0 + 0x10) = 0x6e;  /* 0x101414120 */
    *(uint8_t *)(0x101fb03b0 + 0x11) = 0x74;  /* 0x101414130 */
    *(uint8_t *)(0x101fb03b0 + 0x12) = 0x72;  /* 0x10141413c */
    *(uint8_t *)(0x101fb03b0 + 0x13) = 0x6f;  /* 0x101414150 */
    *(uint8_t *)(0x101fb03b0 + 0x14) = 0x7f;  /* 0x101414160 */
    *(uint8_t *)(0x101fb03b0 + 0x15) = 0x7f;  /* 0x101414178 */
    *(uint8_t *)(0x101fb03b0 + 0x16) = 0x70;  /* 0x101414184 */
    *(uint8_t *)(0x101fb03b0 + 0x17) = 0x7f;  /* 0x101414198 */
    *(uint8_t *)(0x101fb03b0 + 0x18) = 0x72;  /* 0x1014141ac */
    *(uint8_t *)(0x101fb03b0 + 0x19) = 0x55555574;  /* 0x1014141b8 */
    *(uint8_t *)(0x101fb03b0 + 0x1a) = 0xff;  /* 0x1014141d8 */
    *(uint8_t *)(0x101fb0425) = 0x52;  /* 0x1014141f8 */
    *(uint8_t *)(0x101fb0425 + 0x1) = 0x57;  /* 0x10141420c */
    *(uint8_t *)(0x101fb0425 + 0x2) = 0x53;  /* 0x101414220 */
    *(uint8_t *)(0x101fb0425 + 0x3) = 0x6f;  /* 0x101414234 */
    *(uint8_t *)(0x101fb0425 + 0x4) = 0x72;  /* 0x101414244 */
    *(uint8_t *)(0x101fb0425 + 0x5) = 0x74;  /* 0x101414250 */
    *(uint8_t *)(0x101fb0425 + 0x6) = 0xffffff00;  /* 0x10141425c */
    *(uint8_t *)(0x101fb0362) = 0x4b;  /* 0x101414288 */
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
    *(uint8_t *)(0x101fb034b + 0x4) = 0xffffff65;  /* 0x1014143b4 */
    *(uint8_t *)(0x101fb034b + 0x5) = 0x6d;  /* 0x1014143c8 */
    *(uint8_t *)(0x101fb034b + 0x6) = 0x42;  /* 0x1014143d8 */
    *(uint8_t *)(0x101fb034b + 0x7) = 0xae;  /* 0x1014143f0 */
    *(uint8_t *)(0x101fb034b + 0x8) = 0x73;  /* 0x1014143fc */
    *(uint8_t *)(0x101fb034b + 0x9) = 0x65;  /* 0x10141440c */
    *(uint8_t *)(0x101fb034b + 0xa) = 0x0;  /* 0x101414418 */
    *(uint64_t *)(0x1020f5060) = 0x1;  /* 0x101414428 */
    t1 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x42);  /* 0x10141444c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101414454 */
    t3 = ax_msg(t2, "dictionaryForKey:", 1, 0x101fb0550);  /* 0x10141446c */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101414474 */
    _objc_release(t2);  /* 0x101414480 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_10141472c;  /* 0x10141449c */
    t5 = objc_msgSend(t4, t2);  /* 0x1014144b8 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1014144c0 */
    _objc_retainAutorelease(t6, t2, 0x101fb0510);  /* 0x1014144c8 */
    t7 = objc_msgSend(0, 0xc2);  /* 0x1014144d8 */
    t8 = (uint64_t)_sandbox_extension_consume((t7 == 0x0 ? 0x10191c0c2 : t7), 0xc2, 0x101fb0510);  /* 0x1014144ec */
    /* decoy store removed: slot never read */
    if ((t8 > 0x0)) goto L_10141450c;  /* 0x101414508 */
    goto L_10141454c;  /* 0x101414508 */
    t9 = objc_msgSend(t4, t2);  /* 0x10141451c */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101414524 */
    t11 = (uint64_t)_objc_retainAutorelease(t10, t2, 0x101fb0530);  /* 0x10141452c */
    t12 = objc_msgSend(t11, 0xc2);  /* 0x101414534 */
    t13 = (uint64_t)_sandbox_extension_consume((t12 == 0x0 ? 0x10191c0c2 : t12), 0xc2, 0x101fb0530);  /* 0x101414540 */
    _objc_release(t10);  /* 0x101414548 */
    _objc_release(t6);  /* 0x101414550 */
    t14 = (uint64_t)_bootstrap_look_up(*(uint32_t *)(0x101930000), 0x101fb03b0, ((uint64_t)ax_frame) + 0x0);  /* 0x10141456c */
    t15 = (uint64_t)_bootstrap_look_up(*(uint32_t *)(0x101930000), 0x101fb03f0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x101414580 */
    /* decoy store removed: slot never read */
    if ((t15 == 0x0)) goto L_1014145a4;  /* 0x1014145a0 */
    goto L_101414720;  /* 0x1014145a0 */
    t16 = (uint64_t)_fileport_makefd(*(uint32_t *)(((uint64_t)ax_frame) + 0x0), 0x101fb03f0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1014145a8 */
    *(uint64_t *)(0x1020f87c8) = t16;  /* 0x1014145b4 */
    t17 = (uint64_t)_fileport_makefd(*(uint32_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10), 0x101fb03f0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1014145bc */
    *(uint64_t *)(0x1020f87cc) = t17;  /* 0x1014145c8 */
    t18 = objc_msgSend(t4, t2);  /* 0x1014145dc */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x1014145e4 */
    t20 = objc_msgSend(t19, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1014145f8 */
    *(uint64_t *)(0x1020f87b8) = t20;  /* 0x101414604 */
    _objc_release(t19);  /* 0x10141460c */
    t21 = objc_msgSend(t4, t2);  /* 0x101414620 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x101414628 */
    t23 = objc_msgSend(t22, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x101414634 */
    *(uint64_t *)(0x1020f87c0) = t23;  /* 0x101414640 */
    _objc_release(t22);  /* 0x101414648 */
    t24 = sub_1013e5cc4(*(uint64_t *)(0x1020f87b8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x101fb04d0, 0xb, 0x101fb036e, 0xb9);  /* 0x101414650 */
    /* decoy store removed: slot never read */
    if ((t24 == 0xfeedfacf)) goto L_10141467c;  /* 0x101414678 */
    goto L_101414720;  /* 0x101414678 */
    t25 = sub_1013e5cc4((*(uint64_t *)(0x1020f87b8)) + 0x4, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x101fb04d0, 0xb, 0x101fb036e, 0xb9);  /* 0x101414684 */
    /* decoy store removed: slot never read */
    if ((t25 == 0x100000c)) goto L_1014146b4;  /* 0x1014146b0 */
    goto L_101414720;  /* 0x1014146b0 */
    t26 = objc_msgSend(t4, t2);  /* 0x1014146c4 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x1014146cc */
    t28 = objc_msgSend(t27, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1014146d8 */
    t29 = sub_101418ff0(t28, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x101fb04f0, 0xb, 0x101fb036e, 0xb9);  /* 0x1014146dc */
    _objc_release(t27);  /* 0x1014146e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb0cb8, t29));  /* table 101fb0cb8, 22 entries */  /* 0x101414708 */
    return 0;  /* 0x101414708 */
    _fflush(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xec8)), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x101fb04f0);  /* 0x101414718 */
L_101414720:;
    _objc_release(t4);  /* 0x101414724 */
    goto L_101414814;  /* 0x101414728 */
L_10141472c:;
    t30 = (uint64_t)_getenv(0x101fb0455, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10, 0x101fb04f0);  /* 0x101414734 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x40)) + ((t30 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101414754 */
    return 0;  /* 0x101414754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x30)) + (((*(uint8_t *)(t30)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10141477c */
    return 0;  /* 0x10141477c */
    t31 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, t30);  /* 0x101414790 */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x101414798 */
    t33 = ax_msg(t32, "stringByAppendingPathComponent:", 1, 0x101fb0570);  /* 0x1014147b0 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x1014147b8 */
    _objc_release(t32);  /* 0x1014147c4 */
    t35 = ax_msg(0x4008000000000212, "dictionaryWithContentsOfFile:", 1, t34);  /* 0x1014147dc */
    t36 = (uint64_t)_objc_retainAutoreleasedReturnValue(t35);  /* 0x1014147e4 */
    _objc_release(t34);  /* 0x1014147f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t10 + 0x20)) + ((t36 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101414810 */
    return 0;  /* 0x101414810 */
L_101414814:;
    return (uint64_t)0x0;  /* 0x101414834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb0ca8, 0x0));  /* table 101fb0ca8, 24 entries */  /* 0x101414858 */
    return 0;  /* 0x101414858 */
    _objc_begin_catch(0x0, ax_selector("dictionaryWithContentsOfFile:"), t34);  /* 0x10141485c */
    _objc_end_catch(0, ax_selector("dictionaryWithContentsOfFile:"), t34);  /* 0x101414860 */
    goto L_101414720;  /* 0x101414868 */
L_10141486c:;
    __Unwind_Resume(0, ax_selector("dictionaryWithContentsOfFile:"), t34);  /* 0x10141486c */
L_10141379c:;  /* target 0x10141379c was not a block leader */
    /* control continues at the address above */
L_101414424:;  /* target 0x101414424 was not a block leader */
    /* control continues at the address above */
L_10141450c:;  /* target 0x10141450c was not a block leader */
    /* control continues at the address above */
L_10141454c:;  /* target 0x10141454c was not a block leader */
    /* control continues at the address above */
L_1014145a4:;  /* target 0x1014145a4 was not a block leader */
    /* control continues at the address above */
L_10141467c:;  /* target 0x10141467c was not a block leader */
    /* control continues at the address above */
L_1014146b4:;  /* target 0x1014146b4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101414870(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101414870 */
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
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5064)) == 0x0)) goto L_101414934;  /* 0x101414930 */
    goto L_101415068;  /* 0x101414930 */
    *(uint8_t *)(0x101fb0654) = 0x73;  /* 0x10141494c */
    *(uint8_t *)(0x101fb0654 + 0x1) = 0x44;  /* 0x101414968 */
    *(uint8_t *)(0x101fb0654 + 0x2) = 0x72;  /* 0x101414984 */
    *(uint8_t *)(0x101fb0654 + 0x3) = 0x63;  /* 0x101414990 */
    *(uint8_t *)(0x101fb0654 + 0x4) = 0x8f;  /* 0x1014149b0 */
    *(uint8_t *)(0x101fb0654 + 0x5) = 0x79;  /* 0x1014149cc */
    *(uint8_t *)(0x101fb0654 + 0x6) = 0x0;  /* 0x1014149d8 */
    *(uint8_t *)(0x101fb0630) = 0x73;  /* 0x1014149fc */
    *(uint8_t *)(0x101fb0630 + 0x1) = 0x61;  /* 0x101414a0c */
    *(uint8_t *)(0x101fb0630 + 0x2) = 0x6e;  /* 0x101414a1c */
    *(uint8_t *)(0x101fb0630 + 0x3) = 0xffffff64;  /* 0x101414a28 */
    *(uint8_t *)(0x101fb0630 + 0x4) = 0x62;  /* 0x101414a38 */
    *(uint8_t *)(0x101fb0630 + 0x5) = 0x6f;  /* 0x101414a48 */
    *(uint8_t *)(0x101fb0630 + 0x6) = 0x78;  /* 0x101414a64 */
    *(uint8_t *)(0x101fb0630 + 0x7) = 0x5f;  /* 0x101414a88 */
    *(uint8_t *)(0x101fb0630 + 0x8) = 0x77777765;  /* 0x101414a94 */
    *(uint8_t *)(0x101fb0630 + 0x9) = 0x78;  /* 0x101414ab0 */
    *(uint8_t *)(0x101fb0630 + 0xa) = 0x74;  /* 0x101414ac0 */
    *(uint8_t *)(0x101fb0630 + 0xb) = 0x77;  /* 0x101414ad8 */
    *(uint8_t *)(0x101fb0630 + 0xc) = 0x6e;  /* 0x101414af4 */
    *(uint8_t *)(0x101fb0630 + 0xd) = 0x73;  /* 0x101414b04 */
    *(uint8_t *)(0x101fb0630 + 0xe) = 0x69;  /* 0x101414b10 */
    *(uint8_t *)(0x101fb0630 + 0xf) = 0xe8;  /* 0x101414b30 */
    *(uint8_t *)(0x101fb0630 + 0x10) = 0xffffffffffffffef;  /* 0x101414b44 */
    *(uint8_t *)(0x101fb0630 + 0x11) = 0x5f;  /* 0x101414b68 */
    *(uint8_t *)(0x101fb0630 + 0x12) = 0x69;  /* 0x101414b78 */
    *(uint8_t *)(0x101fb0630 + 0x13) = 0x77;  /* 0x101414b90 */
    *(uint8_t *)(0x101fb0630 + 0x14) = 0x73;  /* 0x101414ba0 */
    *(uint8_t *)(0x101fb0630 + 0x15) = 0xec;  /* 0x101414bb8 */
    *(uint8_t *)(0x101fb0630 + 0x16) = 0x65;  /* 0x101414bd4 */
    *(uint8_t *)(0x101fb0630 + 0x17) = 0x5f;  /* 0x101414be4 */
    *(uint8_t *)(0x101fb0630 + 0x18) = 0x6d;  /* 0x101414c00 */
    *(uint8_t *)(0x101fb0630 + 0x19) = 0xffffff61;  /* 0x101414c0c */
    *(uint8_t *)(0x101fb0630 + 0x1a) = 0x63;  /* 0x101414c1c */
    *(uint8_t *)(0x101fb0630 + 0x1b) = 0x68;  /* 0x101414c2c */
    *(uint8_t *)(0x101fb0630 + 0x1c) = 0xbbbbbb00;  /* 0x101414c38 */
    *(uint8_t *)(0x101fb05d0) = 0x63;  /* 0x101414c64 */
    *(uint8_t *)(0x101fb05d0 + 0x1) = 0x6f;  /* 0x101414c7c */
    *(uint8_t *)(0x101fb05d0 + 0x2) = 0xffffff6d;  /* 0x101414c88 */
    *(uint8_t *)(0x101fb05d0 + 0x3) = 0xd1;  /* 0x101414ca8 */
    *(uint8_t *)(0x101fb05d0 + 0x4) = 0x61;  /* 0x101414cc4 */
    *(uint8_t *)(0x101fb05d0 + 0x5) = 0x8f;  /* 0x101414ce4 */
    *(uint8_t *)(0x101fb05d0 + 0x6) = 0x70;  /* 0x101414d00 */
    *(uint8_t *)(0x101fb05d0 + 0x7) = 0x6f;  /* 0x101414d18 */
    *(uint8_t *)(0x101fb05d0 + 0x8) = 0x65;  /* 0x101414d34 */
    *(uint8_t *)(0x101fb05d0 + 0x9) = 0x2e;  /* 0x101414d48 */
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
    *(uint8_t *)(0x101fb05d0 + 0x1a) = 0x6f;  /* 0x101414e68 */
    *(uint8_t *)(0x101fb05d0 + 0x1b) = 0x6e;  /* 0x101414e74 */
    *(uint8_t *)(0x101fb05d0 + 0x1c) = 0x2e;  /* 0x101414e80 */
    *(uint8_t *)(0x101fb05d0 + 0x1d) = 0x6d;  /* 0x101414e9c */
    *(uint8_t *)(0x101fb05d0 + 0x1e) = 0x22222261;  /* 0x101414ea8 */
    *(uint8_t *)(0x101fb05d0 + 0x1f) = 0x63;  /* 0x101414eb4 */
    *(uint8_t *)(0x101fb05d0 + 0x20) = 0x68;  /* 0x101414ec0 */
    *(uint8_t *)(0x101fb05d0 + 0x21) = 0x3d;  /* 0x101414edc */
    *(uint8_t *)(0x101fb05d0 + 0x22) = 0x72;  /* 0x101414ee8 */
    *(uint8_t *)(0x101fb05d0 + 0x23) = 0xffffff65;  /* 0x101414ef4 */
    *(uint8_t *)(0x101fb05d0 + 0x24) = 0x77;  /* 0x101414f08 */
    *(uint8_t *)(0x101fb05d0 + 0x25) = 0x69;  /* 0x101414f18 */
    *(uint8_t *)(0x101fb05d0 + 0x26) = 0x73;  /* 0x101414f28 */
    *(uint8_t *)(0x101fb05d0 + 0x27) = 0x8b;  /* 0x101414f44 */
    *(uint8_t *)(0x101fb05d0 + 0x28) = 0x65;  /* 0x101414f54 */
    *(uint8_t *)(0x101fb05d0 + 0x29) = 0xffffff72;  /* 0x101414f6c */
    *(uint8_t *)(0x101fb05d0 + 0x2a) = 0x2e;  /* 0x101414f84 */
    *(uint8_t *)(0x101fb05d0 + 0x2b) = 0x67;  /* 0x101414f98 */
    *(uint8_t *)(0x101fb05d0 + 0x2c) = 0x70;  /* 0x101414fb4 */
    *(uint8_t *)(0x101fb05d0 + 0x2d) = 0x9999996f;  /* 0x101414fc0 */
    *(uint8_t *)(0x101fb05d0 + 0x2e) = 0x9d;  /* 0x101414fdc */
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
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1014152b0;  /* 0x1014150a4 */
    t1 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x1014150c4 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1014150cc */
    t3 = objc_msgSend(a0, x23);  /* 0x1014150e8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1014150f0 */
    t5 = objc_msgSend(t4, x28);  /* 0x101415108 */
    _objc_release(t4);  /* 0x101415114 */
    _objc_release(t2);  /* 0x10141511c */
    t6 = objc_msgSend(0x4008000000000214, 0x0);  /* 0x101415130 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101415138 */
    t8 = objc_msgSend(a0, x23);  /* 0x101415150 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x101415158 */
    t10 = objc_msgSend(t9, x28);  /* 0x101415168 */
    _objc_release(t9);  /* 0x101415170 */
    _objc_release(t7);  /* 0x101415178 */
    /* decoy store removed: slot never read */
    t11 = objc_msgSend(a0, t7);  /* 0x1014151b8 */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_1014152b0;  /* 0x1014151d8 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = a1 + 0x200;  /* 0x1014151e0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x8) = t11;  /* 0x1014151e0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10) = 0;  /* 0x1014151e4 */
    t12 = objc_msgSend(a0, t7);  /* 0x101415214 */
    t13 = objc_msgSend(a0, x23);  /* 0x101415224 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x10141522c */
    t15 = ax_msg(t14, "eZ8kT2rC6n", 1, a1 + 0x200);  /* 0x10141523c */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x101415244 */
    _objc_release(t14);  /* 0x101415250 */
    t17 = ax_msg(t16, "length", 1, a1 + 0x200);  /* 0x101415260 */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) {
        _objc_retainAutorelease(t16, ax_selector("length"), a1 + 0x200);  /* 0x101415284 */
        t18 = ax_msg(0, "UTF8String", 1, a1 + 0x200);  /* 0x101415290 */
        t19 = (uint64_t)_sandbox_extension_consume(t18, ax_selector("UTF8String"), a1 + 0x200);  /* 0x101415294 */
        goto L_1014152a8;  /* 0x1014152a0 */
    }
L_1014152a8:;
    _objc_release(t16);  /* 0x1014152ac */
    _objc_release(a0);  /* 0x1014152b4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1014152d0:;
        return (uint64_t)0x0;  /* 0x1014152f0 */
    }
    ___stack_chk_fail(0x0, ax_selector("UTF8String"), a1 + 0x200);  /* 0x1014152f4 */
L_101414934:;  /* target 0x101414934 was not a block leader */
    /* control continues at the address above */
L_101415068:;  /* target 0x101415068 was not a block leader */
    /* control continues at the address above */
L_1014152b0:;  /* target 0x1014152b0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014152f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014152f8 */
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
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xe0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5068)) == 0x0)) {
        goto L_101415ad8;  /* 0x1014153a0 */
        *(uint8_t *)(0x101fb06f0) = 0x63;  /* 0x1014153cc */
        *(uint8_t *)(0x101fb06f0 + 0x1) = 0x7f;  /* 0x1014153e4 */
        *(uint8_t *)(0x101fb06f0 + 0x2) = 0xeeeeee6d;  /* 0x1014153f0 */
        *(uint8_t *)(0x101fb06f0 + 0x3) = 0x2e;  /* 0x1014153f8 */
        *(uint8_t *)(0x101fb06f0 + 0x4) = 0x75;  /* 0x101415410 */
        *(uint8_t *)(0x101fb06f0 + 0x5) = 0x70;  /* 0x10141542c */
        *(uint8_t *)(0x101fb06f0 + 0x6) = 0x43;  /* 0x101415448 */
        *(uint8_t *)(0x101fb06f0 + 0x7) = 0x93;  /* 0x101415468 */
        *(uint8_t *)(0x101fb06f0 + 0x8) = 0x9a;  /* 0x101415488 */
        *(uint8_t *)(0x101fb06f0 + 0x9) = 0x2e;  /* 0x101415494 */
        *(uint8_t *)(0x101fb06f0 + 0xa) = 0x73;  /* 0x1014154a4 */
        *(uint8_t *)(0x101fb06f0 + 0xb) = 0x65;  /* 0x1014154c4 */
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
        *(uint8_t *)(0x101fb06f0 + 0x16) = 0x9a;  /* 0x1014155a0 */
        *(uint8_t *)(0x101fb06f0 + 0x17) = 0xffffff70;  /* 0x1014155ac */
        *(uint8_t *)(0x101fb06f0 + 0x18) = 0x9b;  /* 0x1014155c8 */
        *(uint8_t *)(0x101fb06f0 + 0x19) = 0x69;  /* 0x1014155ec */
        *(uint8_t *)(0x101fb06f0 + 0x1a) = 0x6f;  /* 0x101415604 */
        *(uint8_t *)(0x101fb06f0 + 0x1b) = 0x7f;  /* 0x101415618 */
        *(uint8_t *)(0x101fb06f0 + 0x1c) = 0x2e;  /* 0x101415628 */
        *(uint8_t *)(0x101fb06f0 + 0x1d) = 0xfffffffffffffffd;  /* 0x10141563c */
        *(uint8_t *)(0x101fb06f0 + 0x1e) = 0x61;  /* 0x10141564c */
        *(uint8_t *)(0x101fb06f0 + 0x1f) = 0x63;  /* 0x101415668 */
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
        *(uint8_t *)(0x101fb06f0 + 0x2b) = 0x6f;  /* 0x10141573c */
        *(uint8_t *)(0x101fb06f0 + 0x2c) = 0x6b;  /* 0x101415754 */
        /* 0x101415764: bfxil w1, w2, #0, #4 */
        *(uint8_t *)(0x101fb06f0 + 0x2d) = 0x66;  /* 0x101415770 */
        *(uint8_t *)(0x101fb06f0 + 0x2e) = 0x7f;  /* 0x101415784 */
        *(uint8_t *)(0x101fb06f0 + 0x2f) = 0x2d;  /* 0x101415794 */
        *(uint8_t *)(0x101fb06f0 + 0x30) = 0x6e;  /* 0x1014157a4 */
        *(uint8_t *)(0x101fb06f0 + 0x31) = 0x9e;  /* 0x1014157c4 */
        *(uint8_t *)(0x101fb06f0 + 0x32) = 0x92;  /* 0x1014157e0 */
        *(uint8_t *)(0x101fb06f0 + 0x33) = 0x9a;  /* 0x1014157fc */
        *(uint8_t *)(0x101fb06f0 + 0x34) = 0x0;  /* 0x10141580c */
        *(uint8_t *)(0x101fb06a4) = 0x73;  /* 0x101415838 */
        *(uint8_t *)(0x101fb06a4 + 0x1) = 0x74;  /* 0x101415850 */
        *(uint8_t *)(0x101fb06a4 + 0x2) = 0x72;  /* 0x101415860 */
        *(uint8_t *)(0x101fb06a4 + 0x3) = 0x63;  /* 0x101415870 */
        *(uint8_t *)(0x101fb06a4 + 0x4) = 0x8f;  /* 0x101415890 */
        *(uint8_t *)(0x101fb06a4 + 0x5) = 0x79;  /* 0x10141589c */
        *(uint8_t *)(0x101fb06a4 + 0x6) = 0x0;  /* 0x1014158ac */
        *(uint8_t *)(0x101fb0680) = 0x73;  /* 0x1014158c8 */
        *(uint8_t *)(0x101fb0680 + 0x1) = 0x61;  /* 0x1014158d4 */
        *(uint8_t *)(0x101fb0680 + 0x2) = 0x91;  /* 0x1014158f4 */
        *(uint8_t *)(0x101fb0680 + 0x3) = 0x64;  /* 0x10141590c */
        *(uint8_t *)(0x101fb0680 + 0x4) = 0x62;  /* 0x101415918 */
        *(uint8_t *)(0x101fb0680 + 0x5) = 0x6f;  /* 0x101415928 */
        *(uint8_t *)(0x101fb0680 + 0x6) = 0x78;  /* 0x101415940 */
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
        *(uint8_t *)(0x101fb0680 + 0x10) = 0x91;  /* 0x1014159f8 */
        *(uint8_t *)(0x101fb0680 + 0x11) = 0x5f;  /* 0x101415a08 */
        *(uint8_t *)(0x101fb0680 + 0x12) = 0x69;  /* 0x101415a28 */
        *(uint8_t *)(0x101fb0680 + 0x13) = 0x73;  /* 0x101415a38 */
        *(uint8_t *)(0x101fb0680 + 0x14) = 0x73;  /* 0x101415a44 */
        *(uint8_t *)(0x101fb0680 + 0x15) = 0x75;  /* 0x101415a54 */
        *(uint8_t *)(0x101fb0680 + 0x16) = 0xe4;  /* 0x101415a6c */
        *(uint8_t *)(0x101fb0680 + 0x17) = 0xa0;  /* 0x101415a84 */
        *(uint8_t *)(0x101fb0680 + 0x18) = 0xffffff6d;  /* 0x101415a90 */
        *(uint8_t *)(0x101fb0680 + 0x19) = 0xffffff61;  /* 0x101415a9c */
        *(uint8_t *)(0x101fb0680 + 0x1a) = 0x63;  /* 0x101415aa8 */
        *(uint8_t *)(0x101fb0680 + 0x1b) = 0x68;  /* 0x101415ac4 */
        *(uint8_t *)(0x101fb0680 + 0x1c) = 0x0;  /* 0x101415ad4 */
        *(uint64_t *)(0x1020f5068) = 0x1;  /* 0x101415adc */
        _objc_retain(a0);  /* 0x101415af4 */
        /* decoy store removed: slot never read */
        if ((a2 == 0x0)) goto L_101415cd4;  /* 0x101415b14 */
        t1 = objc_msgSend(a0, x23);  /* 0x101415b2c */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101415b34 */
        t3 = objc_msgSend(t2, x26);  /* 0x101415b50 */
        _objc_release(t2);  /* 0x101415b58 */
        t4 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, a2);  /* 0x101415b70 */
        t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x101415b78 */
        t6 = objc_msgSend(a0, x23);  /* 0x101415b90 */
        t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101415b98 */
        t8 = objc_msgSend(t7, x26);  /* 0x101415ba8 */
        _objc_release(t7);  /* 0x101415bb0 */
        _objc_release(t5);  /* 0x101415bb8 */
        /* decoy store removed: slot never read */
        t9 = objc_msgSend(a0, t5);  /* 0x101415bf8 */
        /* decoy store removed: slot never read */
        if ((t9 == 0x0)) goto L_101415cd4;  /* 0x101415c18 */
        *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) = ((a1 - 0xa1ce2421584100a8) + 0x200) + 0xa1ce2421584100a8;  /* 0x101415c38 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x8) = t9;  /* 0x101415c38 */
        *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x20) + 0x10) = 0;  /* 0x101415c3c */
        t10 = objc_msgSend(a0, t5);  /* 0x101415c6c */
        t11 = objc_msgSend(a0, x23);  /* 0x101415c7c */
        t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101415c84 */
        t13 = ax_msg(t12, "eZ8kT2rC6n", 1, ((a1 - 0xa1ce2421584100a8) + 0x200) + 0xa1ce2421584100a8);  /* 0x101415c94 */
        t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101415c9c */
        _objc_release(t12);  /* 0x101415ca8 */
        t15 = ax_msg(t14, "length", 1, ((a1 - 0xa1ce2421584100a8) + 0x200) + 0xa1ce2421584100a8);  /* 0x101415cb8 */
        t16 = (uint64_t)_objc_retain((t15 == 0x0 ? 0 : t14));  /* 0x101415cc8 */
        _objc_release(t14);  /* 0x101415cd0 */
        _objc_release(a0);  /* 0x101415cd8 */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
        L_101415cf4:;
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_101415d20:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x101415d20 */
            }
            { /* branch to 0x1018dad84 outside this function */ }  /* 0x101415d24 */
        }
        ___stack_chk_fail((t15 == 0x0 ? 0 : t14), ax_selector("length"), ((a1 - 0xa1ce2421584100a8) + 0x200) + 0xa1ce2421584100a8);  /* 0x101415d28 */
        /* decoy store removed: slot never read */
        t17 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc8)) + (((*(uint32_t *)(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) == 0x0 ? 1 : 0)));  /* 0x101415d40 */
        return (uint64_t)0;  /* 0x101415d44 */
    }
    /* control continues at the address above */
L_101415ad8:;  /* target 0x101415ad8 was not a block leader */
    /* control continues at the address above */
L_101415cd4:;  /* target 0x101415cd4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101415d48(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101415d48 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f509c)) == 0x0)) goto L_101415dc8;  /* 0x101415dc4 */
    goto L_101415f34;  /* 0x101415dc4 */
    *(uint8_t *)(0x101fb0d92) = 0x73;  /* 0x101415dec */
    *(uint8_t *)(0x101fb0d92 + 0x1) = 0x6c;  /* 0x101415dfc */
    *(uint8_t *)(0x101fb0d92 + 0x2) = 0xc3;  /* 0x101415e14 */
    *(uint8_t *)(0x101fb0d92 + 0x3) = 0x73;  /* 0x101415e34 */
    *(uint8_t *)(0x101fb0d92 + 0x4) = 0x77777774;  /* 0x101415e38 */
    /* 0x101415e44: bfxil w14, w10, #0, #6 */
    *(uint8_t *)(0x101fb0d92 + 0x5) = 0xc0;  /* 0x101415e54 */
    *(uint8_t *)(0x101fb0d82) = 0x4c;  /* 0x101415e70 */
    *(uint8_t *)(0x101fb0d82 + 0x1) = 0x5f;  /* 0x101415e84 */
    *(uint8_t *)(0x101fb0d82 + 0x2) = 0x41;  /* 0x101415ea8 */
    *(uint8_t *)(0x101fb0d82 + 0x3) = 0x7a;  /* 0x101415ec0 */
    *(uint8_t *)(0x101fb0d82 + 0x4) = 0x74;  /* 0x101415ed8 */
    *(uint8_t *)(0x101fb0d82 + 0x5) = 0xffffff49;  /* 0x101415ee4 */
    *(uint8_t *)(0x101fb0d82 + 0x6) = 0x6e;  /* 0x101415ef0 */
    *(uint8_t *)(0x101fb0d82 + 0x7) = 0x6f;  /* 0x101415f04 */
    *(uint8_t *)(0x101fb0d82 + 0x8) = 0x6f;  /* 0x101415f20 */
    *(uint8_t *)(0x101fb0d82 + 0x9) = 0x0;  /* 0x101415f30 */
    *(uint64_t *)(0x1020f509c) = 0x1;  /* 0x101415f34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb14c8, 0x0));  /* table 101fb14c8, 64 entries */  /* 0x101415f58 */
    return 0;  /* 0x101415f58 */
    goto L_101415fcc;  /* 0x101415f64 */
L_101415f68:;
    t1 = ax_msg(0x4008000000000215, "mainBundle", 1, a2);  /* 0x101415f78 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101415f80 */
    t3 = ax_msg(t2, "pathForResource:ofType:", 2, 0x101fb0da0, 0x101fb0dc0);  /* 0x101415fa0 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101415fa8 */
    _objc_release(t2);  /* 0x101415fb4 */
    *(uint64_t *)(0x101fb0000 + 0xd70) = (t4 != 0x0 ? 1 : 0);  /* 0x101415fc0 */
    _objc_release(t4);  /* 0x101415fc8 */
L_101415fcc:;
    return (uint64_t)(t4 != 0x0 ? 1 : 0);  /* 0x101415fe0 */
L_101415dc8:;  /* target 0x101415dc8 was not a block leader */
    /* control continues at the address above */
L_101415f34:;  /* target 0x101415f34 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101415fe4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101415fe4 */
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
    uint8_t ax_frame[0x250];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50a0)) == 0x0)) goto L_1014161b0;  /* 0x101416180 */
    *(uint64_t *)(0x1020f50a0) = 0x1;  /* 0x10141618c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f87b8)) == 0x0)) goto L_101416538;  /* 0x1014161ac */
    goto L_1014162c4;  /* 0x1014161ac */
    *(uint8_t *)(0x101fb0def) = 0x70;  /* 0x1014161d0 */
    *(uint8_t *)(0x101fb0def + 0x1) = 0x7b;  /* 0x1014161e8 */
    *(uint8_t *)(0x101fb0def + 0x2) = 0x65;  /* 0x1014161f4 */
    *(uint8_t *)(0x101fb0def + 0x3) = 0x66666676;  /* 0x101416214 */
    *(uint8_t *)(0x101fb0def + 0x4) = 0xff;  /* 0x101416234 */
    *(uint8_t *)(0x101fb0de5) = 0x6e;  /* 0x101416250 */
    *(uint8_t *)(0x101fb0de5 + 0x1) = 0x67;  /* 0x101416264 */
    *(uint8_t *)(0x101fb0de5 + 0x2) = 0x78;  /* 0x101416270 */
    *(uint8_t *)(0x101fb0de5 + 0x3) = 0x74;  /* 0x10141628c */
    *(uint8_t *)(0x101fb0de5 + 0x4) = 0x0;  /* 0x101416298 */
    *(uint64_t *)(ax_dispatch(0x101fb14e8, ((*(uint64_t *)(0x1020f87b8)) == 0x0 ? 1 : 0))) = 0x1;  /* 0x1014162a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb14e8, 0x0));  /* table 101fb14e8, 64 entries */  /* 0x1014162c0 */
    return 0;  /* 0x1014162c0 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x1)) goto L_1014162e0;  /* 0x1014162dc */
    goto L_101416300;  /* 0x1014162dc */
    t1 = sub_1013e7380(*(uint64_t *)(0x1020f5000 + 0x80), a1, a2, a3, a4, a5);  /* 0x1014162e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1508, t1));  /* table 101fb1508, 64 entries */  /* 0x1014162fc */
    return 0;  /* 0x1014162fc */
    /* decoy store removed: slot never read */
    if ((0xffffffff == a0)) goto L_101416324;  /* 0x101416320 */
    goto L_101416344;  /* 0x101416320 */
    t2 = sub_1013e7380(*(uint64_t *)(0x1020f5000 + 0x78), a1, a2, a3, a4, a5);  /* 0x10141632c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1528, t2));  /* table 101fb1528, 64 entries */  /* 0x101416340 */
    return 0;  /* 0x101416340 */
    t3 = sub_101416650(t2, a1, a2, a3, a4, a5);  /* 0x101416344 */
    t4 = sub_1014169e0(t3, a1, a2, a3, a4, a5);  /* 0x10141634c */
    /* decoy store removed: slot never read */
L_101416388:;
    t5 = sub_1013e7380(t3, a1, a2, a3, a4, a5);  /* 0x10141638c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1538, t5));  /* table 101fb1538, 64 entries */  /* 0x1014163a4 */
    return 0;  /* 0x1014163a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb15a8, 0x1));  /* table 101fb15a8, 64 entries */  /* 0x1014163c4 */
    return 0;  /* 0x1014163c4 */
    /* decoy store removed: slot never read */
    goto L_101416388;  /* 0x1014163d0 */
L_1014163d4:;
L_1014163dc:;
    t6 = sub_1013e5cc4((*(uint32_t *)(0x1020f884c)) + t4, a1, a2, a3, a4, a5);  /* 0x1014163e0 */
    /* decoy store removed: slot never read */
    if ((t6 == a0)) goto L_1014164d0;  /* 0x1014163fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1548, 0x1));  /* table 101fb1548, 64 entries */  /* 0x101416418 */
    return 0;  /* 0x101416418 */
    goto L_1014163dc;  /* 0x101416424 */
L_101416428:;
    t7 = sub_1013e5c94(t4 + (*(uint32_t *)(0x1020f8840)), a1, a2, a3, a4, a5);  /* 0x101416438 */
    t8 = sub_101416d94(t7, a1, a2, a3, a4, a5);  /* 0x10141643c */
    t9 = (((t8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + t8) - (t8 & ((t8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0));  /* 0x101416458 */
    t10 = sub_1013e7380(t9, a1, a2, a3, a4, a5);  /* 0x101416460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1588, (t9 == t4 ? 0 : t10)));  /* table 101fb1588, 64 entries */  /* 0x10141647c */
    return 0;  /* 0x10141647c */
    t11 = sub_1013e7380(t9, a1, a2, a3, a4, a5);  /* 0x101416494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1598, t11));  /* table 101fb1598, 64 entries */  /* 0x1014164cc */
    return 0;  /* 0x1014164cc */
    /* decoy store removed: slot never read */
    if ((a0 == 0x1)) {
        t12 = (uint64_t)_getpid();  /* 0x1014164ec */
        /* decoy store removed: slot never read */
        if ((t12 == a0)) goto L_10141650c;  /* 0x101416508 */
        goto L_101416538;  /* 0x101416508 */
        *(uint64_t *)(0x101fb0000 + 0xd74) = a0;  /* 0x101416510 */
        goto L_101416538;  /* 0x10141651c */
    }
    goto L_101416538;  /* 0x101416528 */
L_10141652c:;
    goto L_101416538;  /* 0x101416530 */
L_101416534:;
L_101416538:;
    return (uint64_t)t9;  /* 0x101416558 */
    t13 = sub_1014172e4(t9, a1, a2, a3, a4, a5);  /* 0x10141655c */
    t14 = sub_1013e7380(t13, a1, a2, a3, a4, a5);  /* 0x101416564 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x240)) + (t14)));  /* runtime-computed target */  /* 0x10141657c */
    return 0;  /* 0x10141657c */
    t15 = sub_10141738c(t13, a0, 0x101fb0de5, a3, a4, a5);  /* 0x101416590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x230)) + ((t15 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014165b0 */
    return 0;  /* 0x1014165b0 */
    t16 = sub_10141738c(t13, a0, 0x101fb0def, a3, a4, a5);  /* 0x1014165c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x220)) + ((t16 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014165e8 */
    return 0;  /* 0x1014165e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x210)) + ((a0 == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x101416604 */
    return 0;  /* 0x101416604 */
    t17 = (uint64_t)_getpid();  /* 0x101416608 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f0)) + ((t17 == a0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101416628 */
    return 0;  /* 0x101416628 */
    *(uint64_t *)(0x101fb0000 + 0xd74) = a0;  /* 0x101416630 */
    goto L_101416648;  /* 0x10141663c */
L_101416640:;
L_101416648:;
    goto L_101416538;  /* 0x10141664c */
L_1014161b0:;  /* target 0x1014161b0 was not a block leader */
    /* control continues at the address above */
L_1014162c4:;  /* target 0x1014162c4 was not a block leader */
    /* control continues at the address above */
L_1014162e0:;  /* target 0x1014162e0 was not a block leader */
    /* control continues at the address above */
L_101416300:;  /* target 0x101416300 was not a block leader */
    /* control continues at the address above */
L_101416324:;  /* target 0x101416324 was not a block leader */
    /* control continues at the address above */
L_101416344:;  /* target 0x101416344 was not a block leader */
    /* control continues at the address above */
L_1014164d0:;  /* target 0x1014164d0 was not a block leader */
    /* control continues at the address above */
L_10141650c:;  /* target 0x10141650c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101416650(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101416650 */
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
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50a4)) == 0x0)) goto L_1014166ec;  /* 0x1014166e8 */
    goto L_1014168b0;  /* 0x1014166e8 */
    *(uint8_t *)(0x101fb0e20) = 0xffffff64;  /* 0x101416704 */
    *(uint8_t *)(0x101fb0e20 + 0x1) = 0xffffff61;  /* 0x101416710 */
    *(uint8_t *)(0x101fb0e20 + 0x2) = 0x50;  /* 0x101416728 */
    *(uint8_t *)(0x101fb0e20 + 0x3) = 0x6b;  /* 0x101416734 */
    *(uint8_t *)(0x101fb0e20 + 0x4) = 0x73;  /* 0x101416744 */
    *(uint8_t *)(0x101fb0e20 + 0x5) = 0x77;  /* 0x101416760 */
    *(uint8_t *)(0x101fb0e20 + 0x6) = 0xf0;  /* 0x101416778 */
    *(uint8_t *)(0x101fb0e20 + 0x7) = 0x72;  /* 0x101416794 */
    *(uint8_t *)(0x101fb0e20 + 0x8) = 0xbb;  /* 0x1014167b0 */
    *(uint8_t *)(0x101fb0e20 + 0x9) = 0x2e;  /* 0x1014167cc */
    *(uint8_t *)(0x101fb0e20 + 0xa) = 0x6b;  /* 0x1014167dc */
    *(uint8_t *)(0x101fb0e20 + 0xb) = 0x65;  /* 0x1014167e8 */
    *(uint8_t *)(0x101fb0e20 + 0xc) = 0x72;  /* 0x1014167f8 */
    *(uint8_t *)(0x101fb0e20 + 0xd) = 0x6f;  /* 0x101416810 */
    *(uint8_t *)(0x101fb0e20 + 0xe) = 0x70;  /* 0x101416828 */
    *(uint8_t *)(0x101fb0e20 + 0xf) = 0xffffff72;  /* 0x101416834 */
    *(uint8_t *)(0x101fb0e20 + 0x10) = 0x6f;  /* 0x101416840 */
    *(uint8_t *)(0x101fb0e20 + 0x11) = 0x63;  /* 0x101416850 */
    *(uint8_t *)(0x101fb0e20 + 0x12) = 0x6f;  /* 0x101416870 */
    *(uint8_t *)(0x101fb0e20 + 0x13) = 0xffffff66;  /* 0x10141687c */
    *(uint8_t *)(0x101fb0e20 + 0x14) = 0x66;  /* 0x10141689c */
    *(uint8_t *)(0x101fb0e20 + 0x15) = 0xff;  /* 0x1014168ac */
    *(uint64_t *)(0x1020f50a4) = 0x1;  /* 0x1014168b4 */
    t1 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, a2);  /* 0x1014168c8 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1014168d0 */
    t3 = ax_msg(t2, "objectForKey:", 1, 0x101fb0e40);  /* 0x1014168e8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1014168f0 */
    _objc_release(t2);  /* 0x1014168fc */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_101416964;  /* 0x10141691c */
    t5 = ax_msg(t4, "unsignedLongLongValue", 1, 0x101fb0e40);  /* 0x10141692c */
    _objc_release(t4);  /* 0x101416938 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_101416964;  /* 0x101416958 */
    t6 = sub_1013e5c88(0, ax_selector("unsignedLongLongValue"), 0x101fb0e40, a3, a4, a5);  /* 0x10141695c */
    t7 = sub_1013e7380(t5 + t6, ax_selector("unsignedLongLongValue"), 0x101fb0e40, a3, a4, a5);  /* 0x101416968 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1638, t7));  /* table 101fb1638, 64 entries */  /* 0x10141697c */
    return 0;  /* 0x10141697c */
    goto L_1014169cc;  /* 0x101416984 */
L_101416988:;
    t8 = sub_1013e5c94(t5 + t6, ax_selector("unsignedLongLongValue"), 0x101fb0e40, a3, a4, a5);  /* 0x10141698c */
    t9 = sub_101416d94(t8, ax_selector("unsignedLongLongValue"), 0x101fb0e40, a3, a4, a5);  /* 0x101416990 */
    t10 = ((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + (((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) ^ t9);  /* 0x1014169b4 */
    t11 = sub_1013e7380(t10 - (((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t9), ax_selector("unsignedLongLongValue"), 0x101fb0e40, a3, a4, a5);  /* 0x1014169c0 */
L_1014169cc:;
    return (uint64_t)(t11 != 0x0 ? t10 - (((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t9) : 0);  /* 0x1014169dc */
L_1014166ec:;  /* target 0x1014166ec was not a block leader */
    /* control continues at the address above */
L_1014168b0:;  /* target 0x1014168b0 was not a block leader */
    /* control continues at the address above */
L_101416964:;  /* target 0x101416964 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014169e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014169e0 */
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
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50a8)) == 0x0)) goto L_101416a7c;  /* 0x101416a78 */
    goto L_101416c70;  /* 0x101416a78 */
    *(uint8_t *)(0x101fb0e80) = 0x64;  /* 0x101416aa4 */
    *(uint8_t *)(0x101fb0e80 + 0x1) = 0x61;  /* 0x101416ac8 */
    *(uint8_t *)(0x101fb0e80 + 0x2) = 0x72;  /* 0x101416ad4 */
    *(uint8_t *)(0x101fb0e80 + 0x3) = 0x6b;  /* 0x101416af8 */
    *(uint8_t *)(0x101fb0e80 + 0x4) = 0x8c;  /* 0x101416b18 */
    *(uint8_t *)(0x101fb0e80 + 0x5) = 0x77;  /* 0x101416b28 */
    *(uint8_t *)(0x101fb0e80 + 0x6) = 0xffffff6f;  /* 0x101416b34 */
    *(uint8_t *)(0x101fb0e80 + 0x7) = 0x72;  /* 0x101416b4c */
    *(uint8_t *)(0x101fb0e80 + 0x8) = 0x66;  /* 0x101416b64 */
    *(uint8_t *)(0x101fb0e80 + 0x9) = 0x2e;  /* 0x101416b74 */
    *(uint8_t *)(0x101fb0e80 + 0xa) = 0x61;  /* 0x101416b84 */
    /* 0x101416b90: bfxil w11, w12, #0, #6 */
    *(uint8_t *)(0x101fb0e80 + 0xb) = 0x53;  /* 0x101416b94 */
    *(uint8_t *)(0x101fb0e80 + 0xc) = 0x6c;  /* 0x101416bb8 */
    *(uint8_t *)(0x101fb0e80 + 0xd) = 0x70;  /* 0x101416bc4 */
    *(uint8_t *)(0x101fb0e80 + 0xe) = 0x8d;  /* 0x101416be4 */
    *(uint8_t *)(0x101fb0e80 + 0xf) = 0x90;  /* 0x101416c04 */
    *(uint8_t *)(0x101fb0e80 + 0x10) = 0x63;  /* 0x101416c14 */
    *(uint8_t *)(0x101fb0e80 + 0x11) = 0x8e;  /* 0x101416c34 */
    *(uint8_t *)(0x101fb0e80 + 0x12) = 0x66;  /* 0x101416c50 */
    *(uint8_t *)(0x101fb0e80 + 0x13) = 0x66;  /* 0x101416c60 */
    *(uint8_t *)(0x101fb0e80 + 0x14) = 0xffffff00;  /* 0x101416c6c */
    *(uint64_t *)(0x1020f50a8) = 0x1;  /* 0x101416c74 */
    t1 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, a2);  /* 0x101416c88 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101416c90 */
    t3 = ax_msg(t2, "objectForKey:", 1, 0x101fb0ea0);  /* 0x101416ca8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101416cb0 */
    _objc_release(t2);  /* 0x101416cbc */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_101416d24;  /* 0x101416cdc */
    t5 = ax_msg(t4, "unsignedLongLongValue", 1, 0x101fb0ea0);  /* 0x101416cec */
    _objc_release(t4);  /* 0x101416cf8 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_101416d24;  /* 0x101416d18 */
    t6 = sub_1013e5c88(0, ax_selector("unsignedLongLongValue"), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d1c */
    t7 = sub_1013e7380(t6 + t5, ax_selector("unsignedLongLongValue"), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1678, t7));  /* table 101fb1678, 64 entries */  /* 0x101416d3c */
    return 0;  /* 0x101416d3c */
    goto L_101416d80;  /* 0x101416d44 */
L_101416d48:;
    t8 = sub_1013e5c94(t6 + t5, ax_selector("unsignedLongLongValue"), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d4c */
    t9 = sub_101416d94(t8, ax_selector("unsignedLongLongValue"), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d50 */
    t10 = sub_1013e7380(((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t9, ax_selector("unsignedLongLongValue"), 0x101fb0ea0, a3, a4, a5);  /* 0x101416d74 */
L_101416d80:;
    return (uint64_t)(t10 != 0x0 ? ((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t9 : 0);  /* 0x101416d90 */
L_101416a7c:;  /* target 0x101416a7c was not a block leader */
    /* control continues at the address above */
L_101416c70:;  /* target 0x101416c70 was not a block leader */
    /* control continues at the address above */
L_101416d24:;  /* target 0x101416d24 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101416d94(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101416d94 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50ac)) == 0x0)) goto L_101416e50;  /* 0x101416e4c */
    goto L_101417158;  /* 0x101416e4c */
    *(uint8_t *)(0x101fb0f00) = 0xffffff68;  /* 0x101416e68 */
    *(uint8_t *)(0x101fb0f00 + 0x1) = 0x88;  /* 0x101416e88 */
    *(uint8_t *)(0x101fb0f00 + 0x2) = 0x2e;  /* 0x101416e98 */
    *(uint8_t *)(0x101fb0f00 + 0x3) = 0x6f;  /* 0x101416eb0 */
    *(uint8_t *)(0x101fb0f00 + 0x4) = 0x70;  /* 0x101416ee0 */
    *(uint8_t *)(0x101fb0f00 + 0x5) = 0x74;  /* 0x101416eec */
    *(uint8_t *)(0x101fb0f00 + 0x6) = 0xffffff69;  /* 0x101416f10 */
    *(uint8_t *)(0x101fb0f00 + 0x7) = 0x6f;  /* 0x101416f24 */
    *(uint8_t *)(0x101fb0f00 + 0x8) = 0x6e;  /* 0x101416f34 */
    *(uint8_t *)(0x101fb0f00 + 0x9) = 0x61;  /* 0x101416f54 */
    *(uint8_t *)(0x101fb0f00 + 0xa) = 0x93;  /* 0x101416f68 */
    *(uint8_t *)(0x101fb0f00 + 0xb) = 0x2e;  /* 0x101416f84 */
    *(uint8_t *)(0x101fb0f00 + 0xc) = 0x77;  /* 0x101416fac */
    *(uint8_t *)(0x101fb0f00 + 0xd) = 0x72;  /* 0x101416fc0 */
    *(uint8_t *)(0x101fb0f00 + 0xe) = 0x7f;  /* 0x101416fcc */
    *(uint8_t *)(0x101fb0f00 + 0xf) = 0x36;  /* 0x101416fe8 */
    *(uint8_t *)(0x101fb0f00 + 0x10) = 0x34;  /* 0x101416ff4 */
    *(uint8_t *)(0x101fb0f00 + 0x11) = 0x7d;  /* 0x101417018 */
    *(uint8_t *)(0x101fb0f00 + 0x12) = 0x0;  /* 0x101417024 */
    *(uint8_t *)(0x101fb0ece) = 0x68;  /* 0x101417054 */
    *(uint8_t *)(0x101fb0ece + 0x1) = 0x77;  /* 0x101417060 */
    *(uint8_t *)(0x101fb0ece + 0x2) = 0xb7;  /* 0x101417074 */
    *(uint8_t *)(0x101fb0ece + 0x3) = 0x63;  /* 0x101417088 */
    *(uint8_t *)(0x101fb0ece + 0x4) = 0x70;  /* 0x101417098 */
    *(uint8_t *)(0x101fb0ece + 0x5) = 0x75;  /* 0x1014170b0 */
    *(uint8_t *)(0x101fb0ece + 0x6) = 0x73;  /* 0x1014170c8 */
    *(uint8_t *)(0x101fb0ece + 0x7) = 0x75;  /* 0x1014170e0 */
    *(uint8_t *)(0x101fb0ece + 0x8) = 0x55555562;  /* 0x1014170ec */
    *(uint8_t *)(0x101fb0ece + 0x9) = 0x74;  /* 0x1014170f8 */
    *(uint8_t *)(0x101fb0ece + 0xa) = 0x79;  /* 0x101417110 */
    *(uint8_t *)(0x101fb0ece + 0xb) = 0xeeeeee70;  /* 0x101417128 */
    *(uint8_t *)(0x101fb0ece + 0xc) = 0x9a;  /* 0x101417138 */
    *(uint8_t *)(0x101fb0ece + 0xd) = 0x0;  /* 0x101417154 */
    *(uint64_t *)(0x1020f50ac) = 0x1;  /* 0x10141715c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1698, *(uint8_t *)(0x1020f5000 + 0x98)));  /* table 101fb1698, 64 entries */  /* 0x101417198 */
    return 0;  /* 0x101417198 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x10141719c */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) = 0x4;  /* 0x1014171a4 */
    t1 = (uint64_t)_sysctlbyname(0x101fb0f00, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10);  /* 0x1014171bc */
    /* 0x1014171c8: ccmp w8, #0, #4, eq */
    /* decoy store removed: slot never read */
    if ((t1 != 0x0)) goto L_1014172b0;  /* 0x1014171e0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) = 0;  /* 0x1014171e4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10) = 0x4;  /* 0x1014171ec */
    t2 = (uint64_t)_sysctlbyname(0x101fb0ece, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10);  /* 0x101417208 */
    t3 = ((*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10)) ^ 0xff000000) & (*(uint32_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10));  /* 0x101417218 */
    /* 0x10141721c: ccmp w8, #2, #0, eq */
    *(uint8_t *)(0x1020f5000 + 0x99) = (t2 == 0x0 ? 1 : 0);  /* 0x101417228 */
    *(uint8_t *)(0x1020f5000 + 0x98) = 0x1;  /* 0x101417230 */
    /* decoy store removed: slot never read */
    if ((a0 < -1099511627776 ? 1 : 0) & (t2 == 0x0)) goto L_101417258;  /* 0x101417254 */
    goto L_101417294;  /* 0x101417254 */
    t4 = sub_101419170(a0, ((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x10) - 0x10, 0x0, 0x0, a5);  /* 0x10141725c */
    goto L_101417294;  /* 0x101417264 */
L_101417268:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb16b8, (t4 < -1099511627776 ? 1 : 0) & (*(uint8_t *)(0x1020f5000 + 0x99))));  /* table 101fb16b8, 64 entries */  /* 0x101417290 */
    return 0;  /* 0x101417290 */
L_101417294:;
    return (uint64_t)t4;  /* 0x1014172ac */
    *(uint8_t *)(0x1020f5000 + 0x99) = 0x1;  /* 0x1014172b8 */
    *(uint8_t *)(0x1020f5000 + 0x98) = 0x1;  /* 0x1014172bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb16b8, (t4 < -1099511627776 ? 1 : 0) & 0x1));  /* table 101fb16b8, 64 entries */  /* 0x1014172e0 */
    return 0;  /* 0x1014172e0 */
L_101416e50:;  /* target 0x101416e50 was not a block leader */
    /* control continues at the address above */
L_101417158:;  /* target 0x101417158 was not a block leader */
    /* control continues at the address above */
L_101417258:;  /* target 0x101417258 was not a block leader */
    /* control continues at the address above */
L_1014172b0:;  /* target 0x1014172b0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014172e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014172e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7180(a0, a1, a2, a3, a4, a5);  /* 0x101417304 */
    t2 = sub_1013e7380(t1, a1, a2, a3, a4, a5);  /* 0x10141730c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb16c8, t2));  /* table 101fb16c8, 64 entries */  /* 0x101417340 */
    return 0;  /* 0x101417340 */
L_101417344:;
    t3 = sub_101417784(t2, a1, a2, a3, a4, a5);  /* 0x101417344 */
    t4 = sub_1013e7380(t3, a1, a2, a3, a4, a5);  /* 0x10141734c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb16d8, t4));  /* table 101fb16d8, 64 entries */  /* 0x101417360 */
    return 0;  /* 0x101417360 */
L_101417364:;
    t5 = sub_1014178fc(t4, a1, a2, a3, a4, a5);  /* 0x101417364 */
    t6 = sub_1013e7380(t5, a1, a2, a3, a4, a5);  /* 0x10141736c */
L_101417378:;
    return (uint64_t)(t6 != 0x0 ? t5 : 0);  /* 0x101417388 */
}

uint64_t sub_10141738c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10141738c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50b4)) == 0x0)) goto L_10141747c;  /* 0x101417478 */
    goto L_101417514;  /* 0x101417478 */
    *(uint8_t *)(0x101fb0f18) = 0x70;  /* 0x1014174a4 */
    *(uint8_t *)(0x101fb0f18 + 0x1) = 0x72;  /* 0x1014174b8 */
    *(uint8_t *)(0x101fb0f18 + 0x2) = 0x9a;  /* 0x1014174d8 */
    *(uint8_t *)(0x101fb0f18 + 0x3) = 0x76;  /* 0x1014174f0 */
    *(uint8_t *)(0x101fb0f18 + 0x4) = 0xff;  /* 0x101417510 */
    *(uint64_t *)(0x1020f50b4) = 0x1;  /* 0x101417518 */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101417520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb16f8, (a1 <= 0x0 ? 0 : t1)));  /* table 101fb16f8, 64 entries */  /* 0x101417540 */
    return 0;  /* 0x101417540 */
    t2 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101417564 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1708, t2));  /* table 101fb1708, 64 entries */  /* 0x101417584 */
    return 0;  /* 0x101417584 */
    return (uint64_t)0x0;  /* 0x1014175a8 */
L_1014175b8:;
    t3 = sub_1013e5cc4(a0 + (*(uint32_t *)(0x1020f884c)), a1, a2, a3, a4, a5);  /* 0x1014175c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + ((t3 == a1 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014175e0 */
    return 0;  /* 0x1014175e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) + (0x1)));  /* runtime-computed target */  /* 0x1014175fc */
    return 0;  /* 0x1014175fc */
    goto L_1014175b8;  /* 0x101417608 */
L_10141760c:;
    t4 = (uint64_t)_strcmp(a2, 0x101fb0f18);  /* 0x101417618 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x150)) + ((t4 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101417634 */
    return 0;  /* 0x101417634 */
    t5 = sub_1014192b4(a0, 0x101fb0f18, a2, a3, a4, a5);  /* 0x10141763c */
    goto L_10141764c;  /* 0x101417640 */
L_101417644:;
    t6 = sub_10141917c(a0, 0x101fb0f18, a2, a3, a4, a5);  /* 0x101417648 */
L_10141764c:;
    t7 = sub_1013e7380(t6, 0x101fb0f18, a2, a3, a4, a5);  /* 0x101417654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) + ((/* csinc */ 0) ^ 0x1)));  /* runtime-computed target */  /* 0x10141767c */
    return 0;  /* 0x10141767c */
    t8 = sub_1013e7380(t6, 0x101fb0f18, a2, a3, a4, a5);  /* 0x101417688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x190)) + (t8)));  /* runtime-computed target */  /* 0x1014176ac */
    return 0;  /* 0x1014176ac */
L_10141747c:;  /* target 0x10141747c was not a block leader */
    /* control continues at the address above */
L_101417514:;  /* target 0x101417514 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014176b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014176b0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_101417784(a0, a1, a2, a3, a4, a5);  /* 0x1014176cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_101417718;  /* 0x101417714 */
    goto L_101417778;  /* 0x101417714 */
    t2 = sub_1014178fc(t1, a1, a2, a3, a4, a5);  /* 0x101417718 */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_101417738;  /* 0x101417734 */
    goto L_101417778;  /* 0x101417734 */
    t3 = sub_101415d48(t2, a1, a2, a3, a4, a5);  /* 0x101417738 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1788, t3));  /* table 101fb1788, 64 entries */  /* 0x101417754 */
    return 0;  /* 0x101417754 */
    _getpid();  /* 0x101417758 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101417770:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101417770 */
    }
    { /* branch to 0x101415fe4 outside this function */ }  /* 0x101417774 */
L_101417778:;
    return (uint64_t)0;  /* 0x101417780 */
L_101417718:;  /* target 0x101417718 was not a block leader */
    /* control continues at the address above */
L_101417738:;  /* target 0x101417738 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101417784(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101417784 */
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
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7174(a0, a1, a2, a3, a4, a5);  /* 0x1014177a4 */
    t2 = sub_1013e7380(t1, a1, a2, a3, a4, a5);  /* 0x1014177ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1798, t2));  /* table 101fb1798, 64 entries */  /* 0x1014177f8 */
    return 0;  /* 0x1014177f8 */
L_1014177fc:;
    t3 = sub_1013e5c94(t1 + (*(uint32_t *)(0x1020f87d8)), a1, a2, a3, a4, a5);  /* 0x10141780c */
    t4 = sub_1013e7380(t3, a1, a2, a3, a4, a5);  /* 0x101417814 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb17a8, t4));  /* table 101fb17a8, 64 entries */  /* 0x101417828 */
    return 0;  /* 0x101417828 */
L_10141782c:;
    t5 = sub_1013e5c94((t3 - 0x5ebb554fe14517ba) + ((*(uint32_t *)(0x1020f87f0)) + 0x5ebb554fe14517ba), a1, a2, a3, a4, a5);  /* 0x101417854 */
    t6 = sub_1013e7380(t5, a1, a2, a3, a4, a5);  /* 0x10141785c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb17b8, t6));  /* table 101fb17b8, 64 entries */  /* 0x101417870 */
    return 0;  /* 0x101417870 */
L_101417874:;
    t7 = sub_1013e5c94(t5 + (*(uint32_t *)(0x1020f87fc)), a1, a2, a3, a4, a5);  /* 0x101417884 */
    t8 = sub_1013e7380(t7, a1, a2, a3, a4, a5);  /* 0x10141788c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb17c8, t8));  /* table 101fb17c8, 64 entries */  /* 0x1014178a0 */
    return 0;  /* 0x1014178a0 */
L_1014178a4:;
    return (uint64_t)0x0;  /* 0x1014178b4 */
L_1014178b8:;
    t9 = sub_1013e5c94(t7 + (*(uint32_t *)(0x1020f8800)), a1, a2, a3, a4, a5);  /* 0x1014178c8 */
    t10 = (uint64_t)_getpid();  /* 0x1014178d0 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1014178f4:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1014178f4 */
    }
    { /* branch to 0x101419368 outside this function */ }  /* 0x1014178f8 */
}

uint64_t sub_1014178fc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014178fc */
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
    uint8_t ax_frame[0xa00];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013e7174(a0, a1, a2, a3, a4, a5);  /* 0x10141793c */
    t2 = sub_1013e7380(t1, a1, a2, a3, a4, a5);  /* 0x101417944 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb17d8, t2));  /* table 101fb17d8, 64 entries */  /* 0x101417a68 */
    return 0;  /* 0x101417a68 */
L_101417a6c:;
    goto L_101417c64;  /* 0x101417a70 */
L_101417a74:;
    t3 = (uint64_t)_getpid();  /* 0x101417a74 */
    t4 = sub_1013e6174(t1, ((uint64_t)ax_frame) + 0x56c, 0x200, a3, a4, a5);  /* 0x101417a8c */
L_101417aa0:;
    t5 = sub_101416d94(*(uint64_t *)((((uint64_t)ax_frame) + 0x56c) + (0x0)), ((uint64_t)ax_frame) + 0x56c, 0x200, a3, a4, a5);  /* 0x101417aa4 */
    t6 = ((t5 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + (((t5 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) ^ t5);  /* 0x101417ac0 */
    t7 = sub_101419368(t6 - (((t5 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t5), t3, 0x200, a3, a4, a5);  /* 0x101417acc */
    /* decoy store removed: slot never read */
    if ((t7 == 0x0)) {
        goto L_101417c64;  /* 0x101417ae8 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb17e8, 0x0));  /* table 101fb17e8, 64 entries */  /* 0x101417b04 */
    return 0;  /* 0x101417b04 */
L_101417b08:;
    goto L_101417aa0;  /* 0x101417b14 */
L_101417b18:;
    t8 = sub_1013e5c94(t1 + 0x10, t3, 0x200, a3, a4, a5);  /* 0x101417b1c */
    t9 = sub_101416d94(t8, t3, 0x200, a3, a4, a5);  /* 0x101417b20 */
    t10 = sub_1013e7380(((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t9, t3, 0x200, a3, a4, a5);  /* 0x101417b3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1808, t10));  /* table 101fb1808, 64 entries */  /* 0x101417b54 */
    return 0;  /* 0x101417b54 */
L_101417b58:;
    t11 = sub_1013e5c94((((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t9) + 0x0, t3, 0x200, a3, a4, a5);  /* 0x101417b5c */
    t12 = sub_101416d94(t11, t3, 0x200, a3, a4, a5);  /* 0x101417b60 */
    /* decoy store removed: slot never read */
    if (((((t12 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t12) == t1)) {
    L_101417b94:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fb1818, 0x1));  /* table 101fb1818, 64 entries */  /* 0x101417bb0 */
        return 0;  /* 0x101417bb0 */
    }
    /* decoy store removed: slot never read */
    if (((((t9 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t9) == 0x0)) {
        goto L_101417c40;  /* 0x101417bcc */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1848, 0x1));  /* table 101fb1848, 64 entries */  /* 0x101417bec */
    return 0;  /* 0x101417bec */
L_101417bf0:;
    t13 = sub_1013e5c94(((t1 - 0xe0db8c964adb5a8e) + 0x40) + 0xe0db8c964adb5a8e, t3, 0x200, a3, a4, a5);  /* 0x101417c0c */
    t14 = sub_101416d94(t13, t3, 0x200, a3, a4, a5);  /* 0x101417c10 */
    t15 = sub_1013e7380(((t14 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t14, t3, 0x200, a3, a4, a5);  /* 0x101417c30 */
L_101417c40:;
    t16 = sub_1013e7380(0 /* unrenderable argument */, t3, 0x200, a3, a4, a5);  /* 0x101417c44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1858, t16));  /* table 101fb1858, 64 entries */  /* 0x101417c60 */
    return 0;  /* 0x101417c60 */
L_101417c64:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101417e2c;  /* 0x101417c78 */
L_101417c7c:;
    return (uint64_t)0x0;  /* 0x101417c94 */
L_101417c98:;
    t17 = sub_1013e6174(0 /* unrenderable argument */, ((uint64_t)ax_frame) + 0x9ec, 0x300, a3, a4, a5);  /* 0x101417ca8 */
L_101417cb0:;
    t18 = sub_101416d94(*(uint64_t *)((((uint64_t)ax_frame) + 0x9ec) + (0x0)), ((uint64_t)ax_frame) + 0x9ec, 0x300, a3, a4, a5);  /* 0x101417cb4 */
    t19 = sub_101419368(((t18 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t18, t3, 0x300, a3, a4, a5);  /* 0x101417cd0 */
    /* decoy store removed: slot never read */
    if ((t19 == 0x0)) {
        goto L_101417e24;  /* 0x101417cec */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1868, 0x0));  /* table 101fb1868, 64 entries */  /* 0x101417d0c */
    return 0;  /* 0x101417d0c */
L_101417d10:;
    goto L_101417cb0;  /* 0x101417d14 */
L_101417d18:;
    t20 = sub_1013e6174(0x8 | (uint64_t)(((uint64_t)ax_frame) + 0x9ec), ((uint64_t)ax_frame) + 0x8ec, 0x100, a3, a4, a5);  /* 0x101417d28 */
L_101417d30:;
    t21 = sub_101416d94(*(uint64_t *)((((uint64_t)ax_frame) + 0x8ec) + (0x0)), ((uint64_t)ax_frame) + 0x8ec, 0x100, a3, a4, a5);  /* 0x101417d34 */
    t22 = ((t21 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) + (((t21 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) ^ t21);  /* 0x101417d50 */
    t23 = sub_101419368(t22 - (((t21 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ t21), t3, 0x100, a3, a4, a5);  /* 0x101417d5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7d4)) + ((t23 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101417d78 */
    return 0;  /* 0x101417d78 */
L_101417d7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7e4)) + (0x0)));  /* runtime-computed target */  /* 0x101417d94 */
    return 0;  /* 0x101417d94 */
L_101417d98:;
    goto L_101417d30;  /* 0x101417d9c */
L_101417da0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7a4)) + (0x0)));  /* runtime-computed target */  /* 0x101417dc0 */
    return 0;  /* 0x101417dc0 */
L_101417dc4:;
    t24 = sub_101416d94(*(uint64_t *)((((uint64_t)ax_frame) + 0x9ec) + (0x8)), t3, 0x100, a3, a4, a5);  /* 0x101417dcc */
    t25 = sub_1013e7380(((t24 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t24, t3, 0x100, a3, a4, a5);  /* 0x101417de8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1888, t25));  /* table 101fb1888, 64 entries */  /* 0x101417dfc */
    return 0;  /* 0x101417dfc */
L_101417e00:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x7a4)) + (0x0)));  /* runtime-computed target */  /* 0x101417e20 */
    return 0;  /* 0x101417e20 */
L_101417e24:;
    goto L_101417c64;  /* 0x101417e24 */
L_101417e28:;
    goto L_101417c64;  /* 0x101417e28 */
L_101417e2c:;
    ___stack_chk_fail(0x0, t3, 0x100);  /* 0x101417e2c */
}

uint64_t sub_101417e30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101417e30 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101417e54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb18c8, t1));  /* table 101fb18c8, 64 entries */  /* 0x101417e90 */
    return 0;  /* 0x101417e90 */
    t2 = sub_1013e5c94((*(uint32_t *)(0x1020f8848)) + a0, a1, a2, a3, a4, a5);  /* 0x101417ea4 */
    t3 = sub_101416d94(t2, a1, a2, a3, a4, a5);  /* 0x101417ea8 */
    t4 = (0x9fd10e23c64bcbd9 & ~ ((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0)) | (((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ 0x9fd10e23c64bcbd9);  /* 0x101417ee8 */
    t5 = (t4 ^ (0x9fd10e23c64bcbd9 & ~ t3) | (t3 & ~ 0x9fd10e23c64bcbd9)) | ~ (((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | ~ t3);  /* 0x101417ef8 */
    t6 = sub_1013e7380(t5, a1, a2, a3, a4, a5);  /* 0x101417f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb18d8, t6));  /* table 101fb18d8, 64 entries */  /* 0x101417f1c */
    return 0;  /* 0x101417f1c */
    t7 = sub_1013e5c94(t5 + (*(uint32_t *)(0x1020f8860)), a1, a2, a3, a4, a5);  /* 0x101417f30 */
    t8 = sub_101416d94(t7, a1, a2, a3, a4, a5);  /* 0x101417f34 */
    return (uint64_t)((t8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t8;  /* 0x101417f58 */
}

uint64_t sub_101417f5c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101417f5c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* 0x101417f84: movi v0.2d, #0000000000000000 */
    /* [x8 + 0x0] = q0; (untracked base) */  /* 0x101417f88 */
    /* [x8 + 0x8] = q0; (untracked base) */  /* 0x101417f88 */
    /* [x8 + 0x20] = 0; (untracked base) */  /* 0x101417f8c */
    /* 0x101417fa0: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_101417fcc:;
        t1 = sub_1013e62f4(((*(uint32_t *)(0x1020f885c)) + a0) - ((*(uint32_t *)(0x1020f885c)) & 0x7), x8, 0x28, a3, a4, a5);  /* 0x101417fe4 */
        ___memmove_chk(x8, x8 + ((*(uint32_t *)(0x1020f885c)) & 0x7), (*(uint32_t *)(0x1020f885c)) & 0x7 - 0x28);  /* 0x101417ff8 */
        *(uint8_t *)(x8 + 0x20) = 0;  /* 0x101417ffc */
    }
    return (uint64_t)0;  /* 0x101418010 */
}

uint64_t sub_101418014(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418014 */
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
    uint8_t ax_frame[0x1a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50bc)) == 0x0)) goto L_10141817c;  /* 0x101418148 */
    *(uint64_t *)(0x1020f50bc) = 0x1;  /* 0x101418150 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1014182cc;  /* 0x101418178 */
    goto L_10141828c;  /* 0x101418178 */
    *(uint8_t *)(0x101fb0f2c) = 0x70;  /* 0x1014181ac */
    *(uint8_t *)(0x101fb0f2c + 0x1) = 0x72;  /* 0x1014181b8 */
    *(uint8_t *)(0x101fb0f2c + 0x2) = 0x65;  /* 0x1014181c8 */
    *(uint8_t *)(0x101fb0f2c + 0x3) = 0x54;  /* 0x1014181e8 */
    *(uint8_t *)(0x101fb0f2c + 0x4) = 0x22;  /* 0x101418204 */
    *(uint8_t *)(0x101fb0f22) = 0x6e;  /* 0x101418220 */
    *(uint8_t *)(0x101fb0f22 + 0x1) = 0x65;  /* 0x10141822c */
    *(uint8_t *)(0x101fb0f22 + 0x2) = 0x78;  /* 0x101418238 */
    *(uint8_t *)(0x101fb0f22 + 0x3) = 0x74;  /* 0x101418248 */
    *(uint8_t *)(0x101fb0f22 + 0x4) = 0x0;  /* 0x101418258 */
    *(uint64_t *)(ax_dispatch(0x101fb1908, (a0 == 0x0 ? 1 : 0))) = 0x1;  /* 0x101418260 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1014182cc;  /* 0x101418288 */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a0)) == 0x0)) goto L_1014182cc;  /* 0x1014182ac */
    t1 = sub_1013e5c7c(a0, a1, a2, a3, a4, a5);  /* 0x1014182b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1928, t1));  /* table 101fb1928, 64 entries */  /* 0x1014182c8 */
    return 0;  /* 0x1014182c8 */
L_1014182cc:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1014184d8;  /* 0x1014182e0 */
L_1014182e4:;
    return (uint64_t)0x0;  /* 0x101418304 */
    t2 = sub_101416650(0x0, a1, a2, a3, a4, a5);  /* 0x101418308 */
    t3 = sub_1014169e0(t2, a1, a2, a3, a4, a5);  /* 0x101418314 */
    /* decoy store removed: slot never read */
L_101418330:;
    t4 = sub_1013e7380(t2, a1, a2, a3, a4, a5);  /* 0x101418334 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1938, t4));  /* table 101fb1938, 64 entries */  /* 0x10141834c */
    return 0;  /* 0x10141834c */
    t5 = sub_101417f5c(t2, a1, a2, a3, a4, a5);  /* 0x101418358 */
    t6 = (uint64_t)_strcmp((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30, a0);  /* 0x101418364 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_1014182cc;  /* 0x101418380 */
    t7 = sub_1013e5c94(t2 + (*(uint32_t *)(0x1020f8840)), a0, a2, a3, a4, a5);  /* 0x10141838c */
    t8 = sub_101416d94(t7, a0, a2, a3, a4, a5);  /* 0x101418390 */
    t9 = sub_1013e7380(((t8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t8, a0, a2, a3, a4, a5);  /* 0x1014183ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1968, ((((t8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t8) == t2 ? 0 : t9)));  /* table 101fb1968, 64 entries */  /* 0x1014183c8 */
    return 0;  /* 0x1014183c8 */
    t10 = sub_1013e7380(((t8 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t8, a0, a2, a3, a4, a5);  /* 0x1014183d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1948, t10));  /* table 101fb1948, 64 entries */  /* 0x1014183f8 */
    return 0;  /* 0x1014183f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1978, 0x1));  /* table 101fb1978, 64 entries */  /* 0x10141841c */
    return 0;  /* 0x10141841c */
    goto L_101418330;  /* 0x10141842c */
L_101418430:;
    t11 = sub_1014172e4(t10, a0, a2, a3, a4, a5);  /* 0x101418430 */
    t12 = sub_1013e7380(t11, a0, a2, a3, a4, a5);  /* 0x101418438 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1988, t12));  /* table 101fb1988, 64 entries */  /* 0x101418454 */
    return 0;  /* 0x101418454 */
    goto L_1014182cc;  /* 0x10141845c */
L_101418460:;
    t13 = sub_1014184dc(t11, a0, 0x101fb0f22, a3, a4, a5);  /* 0x101418470 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x0)) goto L_10141849c;  /* 0x101418498 */
    goto L_1014182cc;  /* 0x101418498 */
    t14 = sub_1014184dc(t11, a0, 0x101fb0f2c, a3, a4, a5);  /* 0x1014184ac */
    /* decoy store removed: slot never read */
    if ((t14 == 0x0)) goto L_101418458;  /* 0x1014184d4 */
    goto L_1014182cc;  /* 0x1014184d4 */
L_1014184d8:;
    ___stack_chk_fail(t14, a0, 0x101fb0f2c);  /* 0x1014184d8 */
L_10141817c:;  /* target 0x10141817c was not a block leader */
    /* control continues at the address above */
L_10141828c:;  /* target 0x10141828c was not a block leader */
    /* control continues at the address above */
L_101418458:;  /* target 0x101418458 was not a block leader */
    /* control continues at the address above */
L_10141849c:;  /* target 0x10141849c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014184dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014184dc */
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
    uint8_t ax_frame[0x100];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f50c0)) == 0x0)) goto L_1014185cc;  /* 0x1014185c8 */
    goto L_10141863c;  /* 0x1014185c8 */
    *(uint8_t *)(0x101fb0f36) = 0x70;  /* 0x1014185e8 */
    *(uint8_t *)(0x101fb0f36 + 0x1) = 0xffffff72;  /* 0x1014185f4 */
    *(uint8_t *)(0x101fb0f36 + 0x2) = 0x65;  /* 0x101418600 */
    *(uint8_t *)(0x101fb0f36 + 0x3) = 0x4a;  /* 0x10141861c */
    *(uint8_t *)(0x101fb0f36 + 0x4) = 0x0;  /* 0x101418638 */
    *(uint64_t *)(0x1020f50c0) = 0x1;  /* 0x101418640 */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101418650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb19c8, t1));  /* table 101fb19c8, 64 entries */  /* 0x10141866c */
    return 0;  /* 0x10141866c */
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(a1)) == 0x0)) goto L_1014187a4;  /* 0x101418690 */
    t2 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101418698 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb19e8, t2));  /* table 101fb19e8, 62 entries */  /* 0x1014186bc */
    return 0;  /* 0x1014186bc */
    t3 = sub_101417f5c(a0, a1, a2, a3, a4, a5);  /* 0x1014186c8 */
    t4 = (uint64_t)_strcmp(((uint64_t)ax_frame) + 0x0, a1);  /* 0x1014186d4 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_1014187a4;  /* 0x1014186f4 */
    t5 = (uint64_t)_strcmp(a2, 0x101fb0f36);  /* 0x101418704 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) {
        t6 = sub_1014192b4(a0, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418728 */
        goto L_101418738;  /* 0x10141872c */
    }
    t7 = sub_10141917c(a0, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418734 */
L_101418738:;
    t8 = sub_1013e7380(t7, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418740 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1a28, (t7 != a0 ? 1 : 0) & ~ (t8 ^ (t7 != a0 ? 1 : 0))));  /* table 101fb1a28, 54 entries */  /* 0x10141876c */
    return 0;  /* 0x10141876c */
    t9 = sub_1013e7380(t7, 0x101fb0f36, a2, a3, a4, a5);  /* 0x101418778 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb19f8, t9));  /* table 101fb19f8, 60 entries */  /* 0x1014187a0 */
    return 0;  /* 0x1014187a0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1014187bc:;
        return (uint64_t)0x0;  /* 0x1014187d4 */
    }
    ___stack_chk_fail(0x0, 0x101fb0f36, a2);  /* 0x1014187d8 */
L_1014185cc:;  /* target 0x1014185cc was not a block leader */
    /* control continues at the address above */
L_10141863c:;  /* target 0x10141863c was not a block leader */
    /* control continues at the address above */
L_1014187a4:;  /* target 0x1014187a4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1014187dc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014187dc */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013e5c7c(a0, a1, a2, a3, a4, a5);  /* 0x101418828 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1a38, t1));  /* table 101fb1a38, 52 entries */  /* 0x10141890c */
    return 0;  /* 0x10141890c */
L_101418910:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
    L_10141892c:;
        goto L_101418940;  /* 0x101418938 */
    }
L_101418940:;
    t2 = sub_1014169e0(t1, a1, a2, a3, a4, a5);  /* 0x101418940 */
    t3 = sub_1013e7380(t2, a1, a2, a3, a4, a5);  /* 0x101418948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1a58, t3));  /* table 101fb1a58, 48 entries */  /* 0x10141895c */
    return 0;  /* 0x10141895c */
L_101418960:;
    t4 = sub_101416650(t3, a1, a2, a3, a4, a5);  /* 0x101418960 */
L_10141896c:;
    t5 = sub_1013e7380(t4, a1, a2, a3, a4, a5);  /* 0x101418970 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1a68, t5));  /* table 101fb1a68, 46 entries */  /* 0x10141898c */
    return 0;  /* 0x10141898c */
L_101418990:;
    t6 = (uint64_t)_malloc(0x1c000);  /* 0x101418994 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_101418bd0;  /* 0x1014189bc */
L_1014189c0:;
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) goto L_101418bd0;  /* 0x1014189e0 */
L_1014189e4:;
L_1014189fc:;
    t7 = sub_1013e7380(t4, a1, a2, a3, a4, a5);  /* 0x101418a00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1a98, t7));  /* table 101fb1a98, 40 entries */  /* 0x101418a14 */
    return 0;  /* 0x101418a14 */
L_101418a18:;
    /* decoy store removed: slot never read */
    /* 0x101418a1c: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = q0;  /* 0x101418a24 */
    t8 = sub_1013e6174(((*(uint32_t *)(0x1020f885c)) == 0x0 ? 0x56c : *(uint32_t *)(0x1020f885c)) + t4, ((uint64_t)ax_frame) + 0x118, 0x20, a3, a4, a5);  /* 0x101418a4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1aa8, 0x1));  /* table 101fb1aa8, 38 entries */  /* 0x101418a64 */
    return 0;  /* 0x101418a64 */
L_101418a68:;
    t9 = (uint64_t)_strcasestr(((uint64_t)ax_frame) + 0x118, a0, 0x20);  /* 0x101418a70 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) {
    L_101418a90:;
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fb1ac8, 0x0));  /* table 101fb1ac8, 34 entries */  /* 0x101418aa8 */
        return 0;  /* 0x101418aa8 */
    L_101418aac:;
        t10 = sub_1013e5cc4(t4 + ((*(uint32_t *)(0x1020f884c)) == 0x0 ? 0x60 : *(uint32_t *)(0x1020f884c)), a0, 0x20, a3, a4, a5);  /* 0x101418ad0 */
        /* 0x101418adc: smaddl x24, w26, w9, x8 */
        /* [x24 + 0x0] = t10; (untracked base) */  /* 0x101418ae0 */
        t11 = sub_1013e5cc4(t4 + 0x30, a0, 0x20, a3, a4, a5);  /* 0x101418ae8 */
        /* [x24 + 0x4] = t11; (untracked base) */  /* 0x101418aec */
        t12 = sub_1013e5cc4(t4 + 0x34, a0, 0x20, a3, a4, a5);  /* 0x101418af4 */
        /* [x24 + 0x8] = t12; (untracked base) */  /* 0x101418af8 */
        _strncpy(x24 + 0xc, ((uint64_t)ax_frame) + 0x118, 0x1f);  /* 0x101418b0c */
        /* [x24 + 0x2b] = 0; (untracked base) */  /* 0x101418b10 */
    }
    t13 = sub_1013e5c94(t4 + (*(uint32_t *)(0x1020f8840)), ((uint64_t)ax_frame) + 0x118, 0x1f, a3, a4, a5);  /* 0x101418b34 */
    t14 = sub_101416d94(t13, ((uint64_t)ax_frame) + 0x118, 0x1f, a3, a4, a5);  /* 0x101418b38 */
    t15 = (0x715193dd1f19d378 & ~ ((t14 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0)) | (((t14 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) & ~ 0x715193dd1f19d378);  /* 0x101418b68 */
    t16 = (t15 ^ (0x715193dd1f19d378 & ~ t14) | (t14 & ~ 0x715193dd1f19d378)) | ~ (((t14 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | ~ t14);  /* 0x101418b78 */
    t17 = sub_1013e7380(t16, ((uint64_t)ax_frame) + 0x118, 0x1f, a3, a4, a5);  /* 0x101418b80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1ad8, (t16 == t4 ? 0 : t17)));  /* table 101fb1ad8, 32 entries */  /* 0x101418b9c */
    return 0;  /* 0x101418b9c */
L_101418ba0:;
    /* 0x101418ba8: ccmp w28, w8, #2, ne */
    /* decoy store removed: slot never read */
    if ((t16 < 0x0)) {
        goto L_101418bd0;  /* 0x101418bc0 */
    }
    goto L_1014189fc;  /* 0x101418bcc */
L_101418bd0:;
    *(uint64_t *)(a1) = 0x1;  /* 0x101418bd0 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101418bec:;
        return (uint64_t)0x0;  /* 0x101418c0c */
    }
    ___stack_chk_fail(0x0, ((uint64_t)ax_frame) + 0x118, 0x1f);  /* 0x101418c10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) {
    L_101418c50:;
        { /* branch to 0x1018da9d4 outside this function */ }  /* 0x101418c54 */
    }
    return (uint64_t)0;  /* 0x101418c5c */
}

uint64_t sub_101418c60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418c60 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    t1 = sub_101415fe4(0x1, a1, a2, a3, a4, a5);  /* 0x101418c80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = sub_1013e5cc4(t1 + 0x454, a1, a2, a3, a4, a5);  /* 0x101418cb8 */
        *(uint8_t *)(0x1020f8000 + 0x942) = ((t2 | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x101418cd0 */
        return (uint64_t)t2;  /* 0x101418cdc */
    }
    /* control continues at the address above */
}

uint64_t sub_101418ce0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418ce0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_101415fe4(0x1, a1, a2, a3, a4, a5);  /* 0x101418d04 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        t2 = sub_1013e5cc4(t1 + 0x454, a1, a2, a3, a4, a5);  /* 0x101418d40 */
        t3 = sub_1013e5ec4(t1 + 0x454, (t2 & 0xffffefff) | ((*(uint8_t *)(0x1020f8000 + 0x942)) != 0x0 ? 0x1000 : 0), a2, a3, a4, a5);  /* 0x101418d64 */
        t4 = sub_1013e5cc4(t1 + 0x454, (t2 & 0xffffefff) | ((*(uint8_t *)(0x1020f8000 + 0x942)) != 0x0 ? 0x1000 : 0), a2, a3, a4, a5);  /* 0x101418d6c */
        *(uint8_t *)(0x1020f8000 + 0x942) = ((t4 | 0xffffefff) == 0x1 ? 1 : 0);  /* 0x101418d88 */
        goto L_101418d94;  /* 0x101418d8c */
    }
L_101418d94:;
    return (uint64_t)-1;  /* 0x101418da0 */
}

uint64_t sub_101418da4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418da4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_1013e6de8((*(uint32_t *)(0x1020f88d0)) + a0, a1, a2, a3, a4, a5);  /* 0x101418dd8 */
    t2 = sub_1013ff120(t1, a1, a2, a3, a4, a5);  /* 0x101418de0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1b28, t2));  /* table 101fb1b28, 22 entries */  /* 0x101418e08 */
    return 0;  /* 0x101418e08 */
    t3 = sub_1013e713c(t1 | 0xffffff8000000000, a1, a2, a3, a4, a5);  /* 0x101418e10 */
L_101418e1c:;
    return (uint64_t)(*(uint32_t *)(0x1020f8910)) * (a1 >> 0x8) + t3;  /* 0x101418e40 */
}

uint64_t sub_101418e44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418e44 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_1013e68d4((*(uint32_t *)(0x1020f886c)) + a0, a1, a2, a3, a4, a5);  /* 0x101418e68 */
    t2 = sub_101418da4(t1, a1, a2, a3, a4, a5);  /* 0x101418e70 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101418e98:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101418e98 */
    }
    { /* branch to 0x1013e68d4 outside this function */ }  /* 0x101418e9c */
}

uint64_t sub_101418ea0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418ea0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_101418e44(a0, a1, a2, a3, a4, a5);  /* 0x101418eac */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101418ed0:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101418ed0 */
    }
    { /* branch to 0x1013e68d4 outside this function */ }  /* 0x101418ed4 */
L_101418ed8:;
    { /* branch to 0x1013e68d4 outside this function */ }  /* 0x101418ee8 */
L_101418eec:;
    { /* branch to 0x1013e5c94 outside this function */ }  /* 0x101418efc */
}

uint64_t sub_101418f00(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418f00 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_1013e5c94((*(uint32_t *)(0x1020f87fc)) + a0, a1, a2, a3, a4, a5);  /* 0x101418f24 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101418f60:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101418f60 */
    }
    { /* branch to 0x1013e5c94 outside this function */ }  /* 0x101418f64 */
L_101418f68:;
    { /* branch to 0x1013e5e68 outside this function */ }  /* 0x101418f78 */
L_101418f7c:;
    t2 = (t1 - 0xc1dfb4ce6d7f0023) + ((*(uint32_t *)(0x1020f8804)) + 0xc1dfb4ce6d7f0023) + (*(uint32_t *)(0x1020f8814)) + (*(uint32_t *)(0x1020f8814));  /* 0x101418f88 */
    { /* branch to 0x1013e6148 outside this function */ }  /* 0x101418f8c */
L_101418f90:;
    { /* branch to 0x1013e5ec4 outside this function */ }  /* 0x101418fa0 */
L_101418fa4:;
    { /* branch to 0x1013e68d4 outside this function */ }  /* 0x101418fb4 */
L_101418fb8:;
    { /* branch to 0x1013e5c94 outside this function */ }  /* 0x101418fc8 */
L_101418fcc:;
    t3 = (*(uint32_t *)(0x1020f8824)) & ((*(uint32_t *)(0x1020f8818)) + t2) + (*(uint32_t *)(0x1020f881c)) + (*(uint32_t *)(0x1020f8820));  /* 0x101418fd8 */
    t4 = (*(uint32_t *)(0x1020f8824)) ^ ((*(uint32_t *)(0x1020f8818)) + t2) + (*(uint32_t *)(0x1020f881c)) + (*(uint32_t *)(0x1020f8820));  /* 0x101418fdc */
    { /* branch to 0x1013e5c94 outside this function */ }  /* 0x101418fe4 */
L_101418fe8:;
    { /* branch to 0x101417e30 outside this function */ }  /* 0x101418fe8 */
L_101418fec:;
    { /* branch to 0x101418014 outside this function */ }  /* 0x101418fec */
}

uint64_t sub_101418ff0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101418ff0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x20];
    *(uint64_t *)(0x1020f5000 + 0x88) = a0;  /* 0x101419004 */
    t1 = (uint64_t)_getpid();  /* 0x101419008 */
    t2 = sub_101415fe4(t1, a1, a2, a3, a4, a5);  /* 0x10141900c */
    *(uint64_t *)(0x1020f5000 + 0x88) = t2;  /* 0x101419010 */
    return (uint64_t)(t2 != 0x0 ? 1 : 0);  /* 0x101419024 */
}

uint64_t sub_101419028(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101419028 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f5000 + 0x88)) == 0x0)) {
    L_10141907c:;
        goto L_101419088;  /* 0x10141907c */
    }
    t1 = sub_1014176b0(*(uint64_t *)(0x1020f5000 + 0x88), a1, a2, a3, a4, a5);  /* 0x101419080 */
    *(uint64_t *)(0x1020f5000 + 0x88) = t1;  /* 0x101419084 */
L_101419088:;
    return (uint64_t)t1;  /* 0x101419094 */
}

uint64_t sub_101419098(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101419098 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f5000 + 0x90)) == 0x0)) {
        goto L_101419160;  /* 0x101419100 */
    }
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f5000 + 0x88)) == 0x0)) {
        goto L_101419154;  /* 0x101419124 */
    }
    t1 = sub_1014176b0(*(uint64_t *)(0x1020f5000 + 0x90), a1, a2, a3, a4, a5);  /* 0x101419128 */
    *(uint64_t *)(0x1020f5000 + 0x88) = t1;  /* 0x101419134 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_101419160;  /* 0x101419150 */
L_101419154:;
    t2 = sub_101417e30(t1, a1, a2, a3, a4, a5);  /* 0x101419158 */
    *(uint64_t *)(0x1020f5000 + 0x90) = t2;  /* 0x10141915c */
L_101419160:;
    return (uint64_t)t2;  /* 0x10141916c */
    return (uint64_t)t2;  /* 0x101419174 */
L_101419178:;
    __builtin_trap();  /* brk ##1 */  /* 0x101419178 */
}

uint64_t sub_10141917c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10141917c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1014191a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1b78, t1));  /* table 101fb1b78, 12 entries */  /* 0x1014191e8 */
    return 0;  /* 0x1014191e8 */
    t2 = sub_1013e5c94((*(uint32_t *)(0x1020f8844)) + a0, a1, a2, a3, a4, a5);  /* 0x1014191fc */
    t3 = sub_101416d94(t2, a1, a2, a3, a4, a5);  /* 0x101419200 */
    t4 = sub_1013e7380(((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t3, a1, a2, a3, a4, a5);  /* 0x101419224 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fb1b88, t4));  /* table 101fb1b88, 10 entries */  /* 0x101419240 */
    return 0;  /* 0x101419240 */
    /* decoy store removed: slot never read */
    t5 = ax_dispatch(0x101fb1b98, ((((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t3) < (*(uint32_t *)(0x1020f8840)) ? 1 : 0));  /* 0x101419264 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10141926c */
    return 0;  /* 0x10141926c */
    t6 = ((((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t3) - 0x8115feb34a43b4aa) - (*(uint32_t *)(0x1020f8840));  /* 0x101419284 */
    t7 = sub_1013e7380(t6 + 0x8115feb34a43b4aa, a1, a2, a3, a4, a5);  /* 0x101419290 */
    return (uint64_t)(t7 != 0x0 ? ((t6 + 0x8115feb34a43b4aa) == a0 ? 0 : t6 + 0x8115feb34a43b4aa) : 0);  /* 0x1014192b0 */
}

uint64_t sub_1014192b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014192b4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x1014192d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (t1) {  /* table 0x101fb1ba8 */  /* 0x101419300 */
        case 0: goto L_101419304;
        case 1: goto L_10141930c;
        case 2: goto L_1014193d8;
        case 3: goto L_1014193e0;
        case 4: goto L_101419444;
        case 5: goto L_101419450;
    }
L_101419304:;
    goto L_101419358;  /* 0x101419308 */
L_10141930c:;
    t2 = sub_1013e5c94((*(uint32_t *)(0x1020f8840)) + a0, a1, a2, a3, a4, a5);  /* 0x10141931c */
    t3 = sub_101416d94(t2, a1, a2, a3, a4, a5);  /* 0x101419320 */
    t4 = sub_1013e7380(((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t3, a1, a2, a3, a4, a5);  /* 0x101419344 */
    t5 = ((((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t3) == a0 ? 0 : ((t3 >> 0x30) != 0x0 ? *(uint64_t *)(0x1020f8938) : 0) | t3);  /* 0x10141934c */
L_101419358:;
    return (uint64_t)(t4 != 0x0 ? t5 : 0);  /* 0x101419364 */
L_1014193d8:;  /* target 0x1014193d8 was not a block leader */
    /* control continues at the address above */
L_1014193e0:;  /* target 0x1014193e0 was not a block leader */
    /* control continues at the address above */
L_101419444:;  /* target 0x101419444 was not a block leader */
    /* control continues at the address above */
L_101419450:;  /* target 0x101419450 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101419368(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101419368 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = sub_1013e7380(a0, a1, a2, a3, a4, a5);  /* 0x101419394 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (t1) {  /* table 0x101fb1bb8 */  /* 0x1014193d4 */
        case 0: goto L_1014193d8;
        case 1: goto L_1014193e0;
        case 2: goto L_101419444;
        case 3: goto L_101419450;
    }
L_1014193d8:;
    goto L_101419458;  /* 0x1014193dc */
L_1014193e0:;
    /* 0x101419400: ccmp w9, #0, #4, ne */
L_10141940c:;
    t2 = sub_1013e5cc4(a0 + ((*(uint32_t *)(0x1020f884c)) == 0x0 ? 0x60 : *(uint32_t *)(0x1020f884c)), a1, a2, a3, a4, a5);  /* 0x101419410 */
    /* decoy store removed: slot never read */
    switch ((/* cinc */ 0) - (0x0 & (t2 == a1 ? 1 : 0)) & 0x1) {  /* table 0x101fb1bc8 */  /* 0x101419440 */
        case 0: goto L_101419444;
        case 1: goto L_101419450;
    }
L_101419444:;
    goto L_10141940c;  /* 0x10141944c */
L_101419450:;
L_101419458:;
    return (uint64_t)(t2 == a1 ? a0 : 0);  /* 0x101419468 */
}

uint64_t sub_10141946c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10141946c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x200];
    /* 0x1014194a4: fmov d8, d1 */
    /* 0x1014194a8: fmov d9, d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4458, 0x1));  /* table 101fc4458, 64 entries */  /* 0x10141969c */
    return 0;  /* 0x10141969c */
L_1014196a0:;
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
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc44e8, 0x1));  /* table 101fc44e8, 64 entries */  /* 0x1014196e4 */
    return 0;  /* 0x1014196e4 */
L_1014196e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4518, 0x0));  /* table 101fc4518, 64 entries */  /* 0x101419764 */
    return 0;  /* 0x101419764 */
L_101419768:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dd0801419d78);  /* runtime-computed target */  /* 0x101419778 */
    return 0;  /* 0x101419778 */
L_10141977c:;
    /* 0x10141977c: fcmp d14, d0 */
    /* decoy store removed: slot never read */
    if ((0xffffffff4bde3820 < 0)) {
    L_101419798:;
        /* 0x1014197cc: eon w9, w9, w10 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101fc44c8, 0x1));  /* table 101fc44c8, 64 entries */  /* 0x101419800 */
        return 0;  /* 0x101419800 */
    }
    /* 0x101419838: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc44a8, 0x0));  /* table 101fc44a8, 64 entries */  /* 0x101419884 */
    return 0;  /* 0x101419884 */
L_101419888:;
    /* 0x101419888: fmov d0, d10 */
    /* 0x10141988c: fmov d1, d11 */
    /* 0x101419890: fmov d2, d12 */
    /* 0x101419894: fmov d3, d13 */
    _CGRectGetWidth(0, a1, a2);  /* 0x101419898 */
L_10141989c:;
    /* 0x1014198dc: fmov d0, d10 */
    /* 0x1014198e0: fmov d1, d11 */
    /* 0x1014198e4: fmov d2, d12 */
    /* 0x1014198e8: fmov d3, d13 */
    _CGRectGetWidth(0, a1, a2);  /* 0x1014198ec */
    /* 0x1014198f0: fmov d14, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc44b8, 0x0));  /* table 101fc44b8, 64 entries */  /* 0x101419904 */
    return 0;  /* 0x101419904 */
L_101419908:;
    /* 0x101419908: fmov x8, d9 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x101fc44b8, 0x0)) & 0x7fffffffffffffff) > 0x7fefffffffffffff)) goto L_101419a4c;  /* 0x101419938 */
L_10141993c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4568, 0x0));  /* table 101fc4568, 64 entries */  /* 0x1014199dc */
    return 0;  /* 0x1014199dc */
L_1014199e0:;
    t1 = (0x1c5e8e001 | (*(uint64_t *)(0x101930000 + 0xd28))) * (0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))) + (0x1c5e8e001 | ~ (*(uint64_t *)(0x101930000 + 0xd28))) * (0x1c5e8e001 & ~ (*(uint64_t *)(0x101930000 + 0xd28)));  /* 0x101419a18 */
    /* decoy store removed: slot never read */
    if (((t1 & 0xeccaa1a4) > 0xc583a9c9)) goto L_1014199e0;  /* 0x101419a48 */
    goto L_101419908;  /* 0x101419a48 */
L_101419a4c:;
    *(uint64_t *)(*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))) + 0x1020f5000) = *(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)));  /* 0x101419a58 */
    *(uint8_t *)(0x1020f5000 + 0xd8) = *(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)));  /* 0x101419a64 */
    return (uint64_t)0;  /* 0x101419a94 */
L_101419a98:;
    ax_msg(0, "bounds", 1, a2);  /* 0x101419aa4 */
L_101419aa8:;
    /* 0x101419aa8: fmov d10, d0 */
    /* 0x101419aac: fmov d11, d1 */
    /* 0x101419ab0: fmov d12, d2 */
    /* 0x101419ab4: fmov d13, d3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dd0801419bc0);  /* runtime-computed target */  /* 0x101419ad0 */
    return 0;  /* 0x101419ad0 */
L_101419ad4:;
    _objc_release(0);  /* 0x101419adc */
    __Unwind_Resume(0, ax_selector("bounds"), a2);  /* 0x101419ae4 */
L_101419ae8:;
    t2 = objc_msgSend(*(uint64_t *)(0x436d9fbf + 0x7c0), *(uint64_t *)(0x0 + 0xeb8));  /* 0x101419b00 */
    _objc_retainAutoreleasedReturnValue(t2);  /* 0x101419b08 */
L_101419b0c:;
    /* 0x101419b40: umull x8, w8, w9 */
    t3 = objc_msgSend(*(uint64_t *)(0x436d9fbf + 0x7c0), *(uint64_t *)(0x0 + 0xeb8));  /* 0x101419b70 */
    _objc_retainAutoreleasedReturnValue(t3);  /* 0x101419b78 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(0 + 0x160)) + (((0x42fbb53e3e0000 >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) < 0xeb9a0000 ? 1 : 0)));  /* 0x101419b84 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x101419b8c */
    return 0;  /* 0x101419b8c */
L_101419b90:;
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
L_101419bc0:;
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
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x140)) + (0x0)));  /* runtime-computed target */  /* 0x101419c44 */
    return 0;  /* 0x101419c44 */
L_101419c48:;
    /* 0x101419c48: fmov d0, d10 */
    /* 0x101419c4c: fmov d1, d11 */
    /* 0x101419c50: fmov d2, d12 */
    /* 0x101419c54: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419c58 */
L_101419c5c:;
    /* 0x101419c98: umull x8, w8, w9 */
    /* 0x101419cb0: fmov d0, d10 */
    /* 0x101419cb4: fmov d1, d11 */
    /* 0x101419cb8: fmov d2, d12 */
    /* 0x101419cbc: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419cc0 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint64_t *)(0 + 0x70)) + (((0x57a9f9fa >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) > 0x7e820000 ? 1 : 0)));  /* 0x101419ccc */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x101419cd4 */
    return 0;  /* 0x101419cd4 */
L_101419cd8:;
    /* 0x101419cd8: fmov d0, d10 */
    /* 0x101419cdc: fmov d1, d11 */
    /* 0x101419ce0: fmov d2, d12 */
    /* 0x101419ce4: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419ce8 */
L_101419cec:;
    t6 = ((0x57a9f9fa >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) > 0x7e820000 ? 1 : 0) | ~ 0x5e7b2915;  /* 0x101419d00 */
    /* 0x101419d14: umull x8, w8, w9 */
    t7 = (t6 + 0x5e7b2915) + (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)))) >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))));  /* 0x101419d18 */
    /* 0x101419d38: fmov d0, d10 */
    /* 0x101419d3c: fmov d1, d11 */
    /* 0x101419d40: fmov d2, d12 */
    /* 0x101419d44: fmov d3, d13 */
    _CGRectGetHeight(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419d48 */
    /* 0x101419d4c: fmov d14, d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xe0)) + (((t7 | 0x6c1f0000) < 0x32cb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101419d60 */
    return 0;  /* 0x101419d60 */
L_101419d64:;
    /* 0x101419d64: fmov d0, d10 */
    /* 0x101419d68: fmov d1, d11 */
    /* 0x101419d6c: fmov d2, d12 */
    /* 0x101419d70: fmov d3, d13 */
    _CGRectGetWidth(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419d74 */
L_101419d78:;
    /* 0x101419db8: fmov d0, d10 */
    /* 0x101419dbc: fmov d1, d11 */
    /* 0x101419dc0: fmov d2, d12 */
    /* 0x101419dc4: fmov d3, d13 */
    _CGRectGetWidth(0, *(uint64_t *)(0x0 + 0xeb8), a2);  /* 0x101419dc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xa0)) + (0x0)));  /* runtime-computed target */  /* 0x101419ddc */
    return 0;  /* 0x101419ddc */
L_101419de0:;
    /* 0x101419e04: umull x10, w9, w10 */
    t8 = (0x15dd0000 >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28))))) + (0x15dd0000 >> (*(uint32_t *)(0x1c5e8e001 & (*(uint64_t *)(0x101930000 + 0xd28)))) - 0x40860);  /* 0x101419e10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + (((((t8 + 0xeef00000) | 0x946e0000) & 0x7a9e0000) > 0x66cf0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101419e58 */
    return 0;  /* 0x101419e58 */
L_101419e5c:;
    t9 = (*(uint64_t *)(0 + 0x50)) & ~ (*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + (((((t8 + 0xeef00000) | 0x946e0000) & 0x7a9e0000) > 0x66cf0000 ? 1 : 0))));  /* 0x101419e9c */
    t10 = (*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + (((((t8 + 0xeef00000) | 0x946e0000) & 0x7a9e0000) > 0x66cf0000 ? 1 : 0)))) & ~ (*(uint64_t *)(0 + 0x50));  /* 0x101419ea0 */
    t11 = 0x2e93c550 | ~ (*(uint64_t *)((*(uint64_t *)(0 + 0x50)) + (((((t8 + 0xeef00000) | 0x946e0000) & 0x7a9e0000) > 0x66cf0000 ? 1 : 0))));  /* 0x101419eb0 */
    t12 = (0x2e93c550 & (*(uint64_t *)(0 + 0x50))) | (0xd16cc550 & ~ (*(uint64_t *)(0 + 0x50))) ^ (t9 | t10) | ~ t11;  /* 0x101419eb4 */
    /* 0x101419ec8: fmov x11, d8 */
    /* 0x101419ed0: fcmp d8, d0 */
    /* 0x101419ed4: fccmp d9, d14, #2, ls */
    /* 0x101419edc: ccmp x11, x13, #0, ls */
    /* 0x101419ee0: movi d1, #0000000000000000 */
    /* 0x101419ee4: fccmp d8, d1, #8, lt */
    /* 0x101419ee8: fccmp d9, d1, #8, ge */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x10)) + ((t12 < 0x57d10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101419f00 */
    return 0;  /* 0x101419f00 */
}

uint64_t sub_10141b770(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10141b770 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1f0];
    /* decoy store removed: slot never read */
    /* 0x10141b7f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101fc48e8;  /* 0x10141b870 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fc4888, 0x1));  /* table 101fc4888, 64 entries */  /* 0x10141b8f0 */
    return 0;  /* 0x10141b8f0 */
L_10141b8f4:;
    t1 = objc_msgSend(a0, ((uint64_t)ax_frame) + 0x84);  /* 0x10141b900 */
L_10141b904:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10141b92c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10141b92c */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x10141b930 */
L_10141b934:;
    _objc_release(a0);  /* 0x10141b93c */
    __Unwind_Resume(a0, ((uint64_t)ax_frame) + 0x84, 0x12);  /* 0x10141b944 */
L_10141b948:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(a0 + 0x10)) + ((a0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10141b960 */
    return 0;  /* 0x10141b960 */
L_10141b964:;
    /* decoy store removed: slot never read */
L_10141b9dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1c4)) + (0x1)));  /* runtime-computed target */  /* 0x10141ba34 */
    return 0;  /* 0x10141ba34 */
L_10141ba38:;
    t2 = (uint64_t)_NSSelectorFromString(0x101fb1ca0, ((uint64_t)ax_frame) + 0x84, 0x12);  /* 0x10141ba40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1b4)) + (0x1)));  /* runtime-computed target */  /* 0x10141bab0 */
    return 0;  /* 0x10141bab0 */
L_10141bab4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (0x1)));  /* runtime-computed target */  /* 0x10141bb14 */
    return 0;  /* 0x10141bb14 */
L_10141bb18:;
    t3 = ax_msg(a0, "respondsToSelector:", 1, t2);  /* 0x10141bb28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x194)) + (t3)));  /* runtime-computed target */  /* 0x10141bb3c */
    return 0;  /* 0x10141bb3c */
L_10141bb40:;
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(t2 + 0x50)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a4)) + (0x1))) == 0x0 ? 1 : 0)));  /* 0x10141bb50 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10141bb58 */
    return 0;  /* 0x10141bb58 */
L_10141bb5c:;
    *(uint8_t *)(0x101fb1c80) = 0x73;  /* 0x10141bb8c */
    *(uint8_t *)(0x101fb1c80 + 0x1) = 0x65;  /* 0x10141bba8 */
    *(uint8_t *)(0x101fb1c80 + 0x2) = 0x30;  /* 0x10141bbc0 */
    *(uint8_t *)(0x101fb1c80 + 0x3) = 0x44;  /* 0x10141bbdc */
    *(uint8_t *)(0x101fb1c80 + 0x4) = 0x69;  /* 0x10141bbec */
    *(uint8_t *)(0x101fb1c80 + 0x5) = 0x73;  /* 0x10141bc08 */
    *(uint8_t *)(0x101fb1c80 + 0x6) = 0x61;  /* 0x10141bc24 */
    *(uint8_t *)(0x101fb1c80 + 0x7) = 0x62;  /* 0x10141bc3c */
    *(uint8_t *)(0x101fb1c80 + 0x8) = 0x6c;  /* 0x10141bc4c */
    *(uint8_t *)(0x101fb1c80 + 0x9) = 0x65;  /* 0x10141bc5c */
    *(uint8_t *)(0x101fb1c80 + 0xa) = 0x55;  /* 0x10141bc7c */
    *(uint8_t *)(0x101fb1c80 + 0xb) = 0x70;  /* 0x10141bc8c */
    *(uint8_t *)(0x101fb1c80 + 0xc) = 0x64;  /* 0x10141bc98 */
    *(uint8_t *)(0x101fb1c80 + 0xd) = 0x61;  /* 0x10141bca4 */
    *(uint8_t *)(0x101fb1c80 + 0xe) = 0x74;  /* 0x10141bcb0 */
    *(uint8_t *)(0x101fb1c80 + 0xf) = 0x65;  /* 0x10141bcd4 */
    *(uint8_t *)(0x101fb1c80 + 0x10) = 0x4d;  /* 0x10141bce0 */
    *(uint8_t *)(0x101fb1c80 + 0x11) = 0x61;  /* 0x10141bcf0 */
    *(uint8_t *)(0x101fb1c80 + 0x12) = 0x8c;  /* 0x10141bd10 */
    *(uint8_t *)(0x101fb1c80 + 0x13) = 0x6b;  /* 0x10141bd20 */
    *(uint8_t *)(0x101fb1c80 + 0x14) = 0x3a;  /* 0x10141bd3c */
    *(uint8_t *)(0x101fb1c80 + 0x15) = 0x0;  /* 0x10141bd4c */
L_10141bd50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t2 + 0x30)) + (0x1)));  /* runtime-computed target */  /* 0x10141bdcc */
    return 0;  /* 0x10141bdcc */
L_10141bdd0:;
    *(uint64_t *)(0x1020f5208) = 0x1;  /* 0x10141bdd4 */
    _objc_retain(a0);  /* 0x10141bddc */
L_10141bde0:;
    *(uint64_t *)(0x1020f5208) = 0x1;  /* 0x10141be34 */
    _objc_retain(a0);  /* 0x10141be3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t2 + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x10141be50 */
    return 0;  /* 0x10141be50 */
L_10141be54:;
L_10141be58:;
    /* 0x10141be6c: eon w10, w10, w11 */
    t5 = ((*(uint64_t *)((*(uint64_t *)(t2 + 0x20)) + (0x0))) & ~ 0xee1d7068) | (0xee1d7068 & ~ (*(uint64_t *)((*(uint64_t *)(t2 + 0x20)) + (0x0))));  /* 0x10141be80 */
    t6 = ((*(uint64_t *)((*(uint64_t *)(t2 + 0x20)) + (0x0))) & ~ 0x4c67157f) | (0x4c67157f & ~ (*(uint64_t *)((*(uint64_t *)(t2 + 0x20)) + (0x0))));  /* 0x10141be84 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(t2 + 0x60)) + ((((((t5 ^ t6) | ~ 0xffffffffbbbaea89) + 0xda0a5789) | 0x9dfefce1) != 0x223fea74 ? 1 : 0)));  /* 0x10141bec8 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x10141bed0 */
    return 0;  /* 0x10141bed0 */
}