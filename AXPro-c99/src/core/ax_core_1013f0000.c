/* helpers around 0x1013f0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1013f1200(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013f1200 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1013f1228 */
    _objc_alloc(x20, a1, a2);  /* 0x1013f1230 */
    t2 = ax_msg(0, "initWithFormat:arguments:", 2, a0, ((uint64_t)ax_frame) + 0x28);  /* 0x1013f1244 */
    _objc_release(a0);  /* 0x1013f1250 */
    _objc_storeStrong(0x1020f4fe8, (t2 == 0x0 ? 0x1019366a8 : t2));  /* 0x1013f126c */
    _objc_release(t2);  /* 0x1013f1274 */
    return (uint64_t)0;  /* 0x1013f1284 */
}

uint64_t sub_1013f1288(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013f1288 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5010)) == 0x0)) goto L_1013f12f8;  /* 0x1013f12f4 */
    goto L_1013f13c0;  /* 0x1013f12f4 */
    *(uint8_t *)(0x101fa9e28) = 0x75;  /* 0x1013f1314 */
    *(uint8_t *)(0x101fa9e28 + 0x1) = 0x6e;  /* 0x1013f1324 */
    *(uint8_t *)(0x101fa9e28 + 0x2) = 0x6b;  /* 0x1013f1334 */
    *(uint8_t *)(0x101fa9e28 + 0x3) = 0x6e;  /* 0x1013f1350 */
    *(uint8_t *)(0x101fa9e28 + 0x4) = 0x6f;  /* 0x1013f1370 */
    *(uint8_t *)(0x101fa9e28 + 0x5) = 0x77;  /* 0x1013f1380 */
    *(uint8_t *)(0x101fa9e28 + 0x6) = 0x91;  /* 0x1013f13a0 */
    *(uint8_t *)(0x101fa9e28 + 0x7) = 0x10;  /* 0x1013f13bc */
    *(uint64_t *)(0x1020f5010) = 0x1;  /* 0x1013f13c4 */
    t1 = sub_1017128a4(a0, a1, a2, a3, a4, a5);  /* 0x1013f13c8 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, t1);  /* 0x1013f13fc */
        _objc_retainAutoreleasedReturnValue(0);  /* 0x1013f1404 */
        goto L_1013f1414;  /* 0x1013f1408 */
    }
L_1013f1414:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013f1428:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013f1428 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013f142c */
L_1013f12f8:;  /* target 0x1013f12f8 was not a block leader */
    /* control continues at the address above */
L_1013f13c0:;  /* target 0x1013f13c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013f1430(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013f1430 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    t1 = ax_msg(0x4008000000000218, "fileHandleForReadingAtPath:", 1, a0);  /* 0x1013f1468 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013f1470 */
    t3 = ax_msg(t2, "readDataOfLength:", 1, 0x2);  /* 0x1013f1484 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013f148c */
    t5 = ax_msg(t2, "closeFile", 1, 0x2);  /* 0x1013f14a0 */
    t6 = ax_msg(t4, "length", 1, 0x2);  /* 0x1013f14b0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t6 == 0x2)) {
        goto L_1013f155c;  /* 0x1013f14fc */
        _objc_retainAutorelease(t4, ax_selector("length"), 0x2);  /* 0x1013f1504 */
        t7 = ax_msg(0, "bytes", 1, 0x2);  /* 0x1013f1510 */
        /* decoy store removed: slot never read */
        if (((*(uint8_t *)(t7)) == 0x30)) {
            goto L_1013f1558;  /* 0x1013f1530 */
            /* decoy store removed: slot never read */
            if (((*(uint8_t *)(t7 + 0x1)) == 0x84)) goto L_1013f155c;  /* 0x1013f1554 */
            _objc_release(t4);  /* 0x1013f1560 */
            _objc_release(t2);  /* 0x1013f1568 */
            return (uint64_t)0x0;  /* 0x1013f1580 */
        }
        /* control continues at the address above */
        }
    /* control continues at the address above */
L_1013f1558:;  /* target 0x1013f1558 was not a block leader */
    /* control continues at the address above */
L_1013f155c:;  /* target 0x1013f155c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013f1584(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013f1584 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x630];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x160) = 0x101faf0b0;  /* 0x1013f1930 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x150) = 0x101fadb70;  /* 0x1013f1934 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5018)) == 0x0)) goto L_1013f19c4;  /* 0x1013f19c0 */
    goto L_1013f8564;  /* 0x1013f19c0 */
    *(uint16_t *)(0x101faacf0) = 0x5f53;  /* 0x1013f19ec */
    *(uint16_t *)(0x101faacf0 + 0x2) = 0x524d;  /* 0x1013f19fc */
    *(uint16_t *)(0x101faacf0 + 0x4) = 0x62;  /* 0x1013f1a0c */
    *(uint16_t *)(0x101faacf0 + 0x6) = 0x75;  /* 0x1013f1a1c */
    *(uint16_t *)(0x101faacf0 + 0x8) = 0x69;  /* 0x1013f1a38 */
    *(uint16_t *)(0x101faacf0 + 0xa) = 0x6c;  /* 0x1013f1a54 */
    *(uint16_t *)(0x101faacf0 + 0xc) = 0x7df5;  /* 0x1013f1a6c */
    *(uint16_t *)(0x101faacf0 + 0xe) = 0x2f;  /* 0x1013f1a88 */
    *(uint16_t *)(0x101faacf0 + 0x10) = 0x6d;  /* 0x1013f1a98 */
    *(uint16_t *)(0x101faacf0 + 0x12) = 0x767f;  /* 0x1013f1ab0 */
    *(uint16_t *)(0x101faacf0 + 0x14) = 0x64;  /* 0x1013f1ac0 */
    *(uint16_t *)(0x101faacf0 + 0x16) = 0x65;  /* 0x1013f1adc */
    *(uint16_t *)(0x101faacf0 + 0x18) = 0x6c;  /* 0x1013f1aec */
    *(uint16_t *)(0x101faacf0 + 0x1a) = 0x5df2;  /* 0x1013f1afc */
    *(uint16_t *)(0x101faacf0 + 0x1c) = 0x6709;  /* 0x1013f1b0c */
    *(uint16_t *)(0x101faacf0 + 0x1e) = 0x5b8c;  /* 0x1013f1b30 */
    *(uint16_t *)(0x101faacf0 + 0x20) = 0x6574;  /* 0x1013f1b4c */
    *(uint16_t *)(0x101faacf0 + 0x22) = 0x6b;  /* 0x1013f1b68 */
    *(uint16_t *)(0x101faacf0 + 0x24) = 0x65;  /* 0x1013f1b8c */
    *(uint16_t *)(0x101faacf0 + 0x26) = 0x55ff;  /* 0x1013f1ba4 */
    *(uint16_t *)(0x101faacf0 + 0x28) = 0x6e;  /* 0x1013f1bb4 */
    *(uint16_t *)(0x101faacf0 + 0x2a) = 0x3f6f;  /* 0x1013f1bcc */
    *(uint16_t *)(0x101faacf0 + 0x2c) = 0x6c;  /* 0x1013f1bdc */
    *(uint16_t *)(0x101faacf0 + 0x2e) = 0x20;  /* 0x1013f1bec */
    *(uint16_t *)(0x101faacf0 + 0x30) = 0x34ef;  /* 0x1013f1c08 */
    *(uint16_t *)(0x101faacf0 + 0x32) = 0x66;  /* 0x1013f1c18 */
    *(uint16_t *)(0x101faacf0 + 0x34) = 0x3666;  /* 0x1013f1c34 */
    *(uint16_t *)(0x101faacf0 + 0x36) = 0x2673;  /* 0x1013f1c50 */
    *(uint16_t *)(0x101faacf0 + 0x38) = 0x65;  /* 0x1013f1c60 */
    *(uint16_t *)(0x101faacf0 + 0x3a) = 0x74;  /* 0x1013f1c7c */
    *(uint16_t *)(0x101faacf0 + 0x3c) = 0x26f3;  /* 0x1013f1c94 */
    *(uint16_t *)(0x101faacf0 + 0x3e) = 0x7f13;  /* 0x1013f1ca4 */
    *(uint16_t *)(0x101faacf0 + 0x40) = 0x5b58;  /* 0x1013f1cb4 */
    *(uint16_t *)(0x101faacf0 + 0x42) = 0x20;  /* 0x1013f1cc4 */
    *(uint16_t *)(0x101faacf0 + 0x44) = 0x6779;  /* 0x1013f1cdc */
    *(uint16_t *)(0x101faacf0 + 0x46) = 0x61;  /* 0x1013f1cec */
    *(uint16_t *)(0x101faacf0 + 0x48) = 0x74;  /* 0x1013f1cfc */
    *(uint16_t *)(0x101faacf0 + 0x4a) = 0x68;  /* 0x1013f1d0c */
    *(uint16_t *)(0x101faacf0 + 0x4c) = 0x3d;  /* 0x1013f1d1c */
    *(uint16_t *)(0x101faacf0 + 0x4e) = 0x25;  /* 0x1013f1d28 */
    *(uint16_t *)(0x101faacf0 + 0x50) = 0x40;  /* 0x1013f1d38 */
    *(uint16_t *)(0x101faacf0 + 0x52) = 0x0;  /* 0x1013f1d54 */
    *(uint8_t *)(0x101faac40) = 0x9b;  /* 0x1013f1d84 */
    *(uint8_t *)(0x101faac40 + 0x1) = 0x61;  /* 0x1013f1d94 */
    *(uint8_t *)(0x101faac40 + 0x2) = 0x72;  /* 0x1013f1db4 */
    *(uint8_t *)(0x101faac40 + 0x3) = 0x6666666b;  /* 0x1013f1dd4 */
    *(uint8_t *)(0x101faac40 + 0x4) = 0x8c;  /* 0x1013f1df4 */
    *(uint8_t *)(0x101faac40 + 0x5) = 0x77;  /* 0x1013f1e0c */
    *(uint8_t *)(0x101faac40 + 0x6) = 0x6f;  /* 0x1013f1e28 */
    *(uint8_t *)(0x101faac40 + 0x7) = 0x72;  /* 0x1013f1e44 */
    *(uint8_t *)(0x101faac40 + 0x8) = 0x7e;  /* 0x1013f1e5c */
    *(uint8_t *)(0x101faac40 + 0x9) = 0x2e;  /* 0x1013f1e6c */
    *(uint8_t *)(0x101faac40 + 0xa) = 0xffffff6f;  /* 0x1013f1e78 */
    *(uint8_t *)(0x101faac40 + 0xb) = 0x66;  /* 0x1013f1e88 */
    *(uint8_t *)(0x101faac40 + 0xc) = 0xffffff66;  /* 0x1013f1e94 */
    *(uint8_t *)(0x101faac40 + 0xd) = 0x7b;  /* 0x1013f1ea8 */
    *(uint8_t *)(0x101faac40 + 0xe) = 0x65;  /* 0x1013f1ec0 */
    *(uint8_t *)(0x101faac40 + 0xf) = 0x7f;  /* 0x1013f1ed0 */
    *(uint8_t *)(0x101faac40 + 0x10) = 0x2e;  /* 0x1013f1ef8 */
    *(uint8_t *)(0x101faac40 + 0x11) = 0x25;  /* 0x1013f1f08 */
    *(uint8_t *)(0x101faac40 + 0x12) = 0x73;  /* 0x1013f1f18 */
    *(uint8_t *)(0x101faac40 + 0x13) = 0xffffffffffffffc7;  /* 0x1013f1f2c */
    *(uint16_t *)(0x101faa700) = 0x9dac;  /* 0x1013f1f5c */
    *(uint16_t *)(0x101faa700 + 0x2) = 0x5f00;  /* 0x1013f1f78 */
    *(uint16_t *)(0x101faa700 + 0x4) = 0xf1fd;  /* 0x1013f1f90 */
    *(uint16_t *)(0x101faa700 + 0x6) = 0x7fdf;  /* 0x1013f1fa8 */
    *(uint16_t *)(0x101faa700 + 0x8) = 0x5411;  /* 0x1013f1fb8 */
    *(uint16_t *)(0x101faa700 + 0xa) = 0x6b;  /* 0x1013f1fd4 */
    *(uint16_t *)(0x101faa700 + 0xc) = 0xff9a;  /* 0x1013f1ff4 */
    *(uint16_t *)(0x101faa700 + 0xe) = 0x72;  /* 0x1013f2010 */
    *(uint16_t *)(0x101faa700 + 0x10) = 0x6e;  /* 0x1013f2020 */
    *(uint16_t *)(0x101faa700 + 0x12) = 0x65;  /* 0x1013f2030 */
    *(uint16_t *)(0x101faa700 + 0x14) = 0x4bfe;  /* 0x1013f2048 */
    *(uint16_t *)(0x101faa700 + 0x16) = 0x63;  /* 0x1013f2064 */
    *(uint16_t *)(0x101faa700 + 0x18) = 0x61;  /* 0x1013f2074 */
    *(uint16_t *)(0x101faa700 + 0x1a) = 0x377;  /* 0x1013f208c */
    *(uint16_t *)(0x101faa700 + 0x1c) = 0x68;  /* 0x1013f209c */
    *(uint16_t *)(0x101faa700 + 0x1e) = 0x65;  /* 0x1013f20b8 */
    *(uint16_t *)(0x101faa700 + 0x20) = 0x7df1;  /* 0x1013f20d0 */
    *(uint16_t *)(0x101faa700 + 0x22) = 0x8d25;  /* 0x1013f20e0 */
    *(uint16_t *)(0x101faa700 + 0x24) = 0x20;  /* 0x1013f2104 */
    *(uint16_t *)(0x101faa700 + 0x26) = 0x73;  /* 0x1013f2120 */
    *(uint16_t *)(0x101faa700 + 0x28) = 0xff8d;  /* 0x1013f2140 */
    *(uint16_t *)(0x101faa700 + 0x2a) = 0x63;  /* 0x1013f2150 */
    *(uint16_t *)(0x101faa700 + 0x2c) = 0x3d;  /* 0x1013f2174 */
    *(uint16_t *)(0x101faa700 + 0x2e) = 0x25;  /* 0x1013f2184 */
    *(uint16_t *)(0x101faa700 + 0x30) = 0x40;  /* 0x1013f21a0 */
    *(uint16_t *)(0x101faa700 + 0x32) = 0x20;  /* 0x1013f21b0 */
    *(uint16_t *)(0x101faa700 + 0x34) = 0x187f;  /* 0x1013f21c8 */
    *(uint16_t *)(0x101faa700 + 0x36) = 0x61;  /* 0x1013f21e4 */
    *(uint16_t *)(0x101faa700 + 0x38) = 0x6b;  /* 0x1013f21f4 */
    *(uint16_t *)(0x101faa700 + 0x3a) = 0x65;  /* 0x1013f2204 */
    *(uint16_t *)(0x101faa700 + 0x3c) = 0x3d;  /* 0x1013f2214 */
    *(uint16_t *)(0x101faa700 + 0x3e) = 0x25;  /* 0x1013f2224 */
    *(uint16_t *)(0x101faa700 + 0x40) = 0x73;  /* 0x1013f2240 */
    *(uint16_t *)(0x101faa700 + 0x42) = 0x6ae3;  /* 0x1013f2258 */
    *(uint16_t *)(0x101faa700 + 0x44) = 0x65;  /* 0x1013f2274 */
    *(uint16_t *)(0x101faa700 + 0x46) = 0x72;  /* 0x1013f2284 */
    *(uint16_t *)(0x101faa700 + 0x48) = 0x72;  /* 0x1013f2294 */
    *(uint16_t *)(0x101faa700 + 0x4a) = 0x56fe;  /* 0x1013f22ac */
    *(uint16_t *)(0x101faa700 + 0x4c) = 0x6f;  /* 0x1013f22c8 */
    *(uint16_t *)(0x101faa700 + 0x4e) = 0x3d;  /* 0x1013f22d8 */
    *(uint16_t *)(0x101faa700 + 0x50) = 0x25;  /* 0x1013f22e8 */
    *(uint16_t *)(0x101faa700 + 0x52) = 0xff9b;  /* 0x1013f2308 */
    *(uint16_t *)(0x101faa700 + 0x54) = 0x20;  /* 0x1013f2318 */
    *(uint16_t *)(0x101faa700 + 0x56) = 0x25;  /* 0x1013f2328 */
    *(uint16_t *)(0x101faa700 + 0x58) = 0x6173;  /* 0x1013f2344 */
    *(uint16_t *)(0x101faa700 + 0x5a) = 0x0;  /* 0x1013f2354 */
    *(uint16_t *)(0x101faa5c0) = 0x67ff;  /* 0x1013f237c */
    *(uint16_t *)(0x101faa5c0 + 0x2) = 0x77f6;  /* 0x1013f2394 */
    *(uint16_t *)(0x101faa5c0 + 0x4) = 0x9d6c;  /* 0x1013f23b4 */
    *(uint16_t *)(0x101faa5c0 + 0x6) = 0x53d6;  /* 0x1013f23d0 */
    *(uint16_t *)(0x101faa5c0 + 0x8) = 0x5047;  /* 0x1013f23e0 */
    *(uint16_t *)(0x101faa5c0 + 0xa) = 0x7404;  /* 0x1013f2400 */
    *(uint16_t *)(0x101faa5c0 + 0xc) = 0x8def;  /* 0x1013f2410 */
    *(uint16_t *)(0x101faa5c0 + 0xe) = 0x5f84;  /* 0x1013f2420 */
    *(uint16_t *)(0x101faa5c0 + 0x10) = 0x7e1f;  /* 0x1013f2438 */
    *(uint16_t *)(0x101faa5c0 + 0x12) = 0x7bef;  /* 0x1013f2454 */
    *(uint16_t *)(0x101faa5c0 + 0x14) = 0xfffffffffffffffb;  /* 0x1013f246c */
    *(uint16_t *)(0x101faa5c0 + 0x16) = 0x2f24;  /* 0x1013f2488 */
    *(uint16_t *)(0x101faa5c0 + 0x18) = 0x70;  /* 0x1013f24ac */
    *(uint16_t *)(0x101faa5c0 + 0x1a) = 0x61;  /* 0x1013f24bc */
    *(uint16_t *)(0x101faa5c0 + 0x1c) = 0x74;  /* 0x1013f24cc */
    *(uint16_t *)(0x101faa5c0 + 0x1e) = 0x68;  /* 0x1013f24e8 */
    *(uint16_t *)(0x101faa5c0 + 0x20) = 0x3d;  /* 0x1013f24f8 */
    *(uint16_t *)(0x101faa5c0 + 0x22) = 0xffda;  /* 0x1013f2518 */
    *(uint16_t *)(0x101faa5c0 + 0x24) = 0x73;  /* 0x1013f2528 */
    *(uint16_t *)(0x101faa5c0 + 0x26) = 0xffdf;  /* 0x1013f2548 */
    *(uint16_t *)(0x101faa5c0 + 0x28) = 0x2e77;  /* 0x1013f2564 */
    *(uint16_t *)(0x101faa5c0 + 0x2a) = 0x3576;  /* 0x1013f257c */
    *(uint16_t *)(0x101faa5c0 + 0x2c) = 0x72;  /* 0x1013f2598 */
    *(uint16_t *)(0x101faa5c0 + 0x2e) = 0x6e;  /* 0x1013f25b4 */
    *(uint16_t *)(0x101faa5c0 + 0x30) = 0x6f;  /* 0x1013f25d0 */
    *(uint16_t *)(0x101faa5c0 + 0x32) = 0x3d;  /* 0x1013f25e0 */
    *(uint16_t *)(0x101faa5c0 + 0x34) = 0x25;  /* 0x1013f25fc */
    *(uint16_t *)(0x101faa5c0 + 0x36) = 0x64;  /* 0x1013f260c */
    *(uint16_t *)(0x101faa5c0 + 0x38) = 0x20;  /* 0x1013f261c */
    *(uint16_t *)(0x101faa5c0 + 0x3a) = 0x25;  /* 0x1013f262c */
    *(uint16_t *)(0x101faa5c0 + 0x3c) = 0x6e7b;  /* 0x1013f2648 */
    *(uint16_t *)(0x101faa5c0 + 0x3e) = 0xffff;  /* 0x1013f2670 */
    *(uint16_t *)(0x101faa650) = 0x98d3;  /* 0x1013f2698 */
    *(uint16_t *)(0x101faa650 + 0x2) = 0x5730;  /* 0x1013f26a8 */
    *(uint16_t *)(0x101faa650 + 0x4) = 0x6b;  /* 0x1013f26cc */
    *(uint16_t *)(0x101faa650 + 0x6) = 0x557f;  /* 0x1013f26e8 */
    *(uint16_t *)(0x101faa650 + 0x8) = 0x72;  /* 0x1013f2704 */
    *(uint16_t *)(0x101faa650 + 0xa) = 0x6e;  /* 0x1013f2714 */
    *(uint16_t *)(0x101faa650 + 0xc) = 0x2fe7;  /* 0x1013f2730 */
    *(uint16_t *)(0x101faa650 + 0xe) = 0x6c;  /* 0x1013f2740 */
    *(uint16_t *)(0x101faa650 + 0x10) = 0x63;  /* 0x1013f2750 */
    *(uint16_t *)(0x101faa650 + 0x12) = 0x7e73;  /* 0x1013f2768 */
    *(uint16_t *)(0x101faa650 + 0x14) = 0x35e7;  /* 0x1013f2780 */
    *(uint16_t *)(0x101faa650 + 0x16) = 0x68;  /* 0x1013f279c */
    *(uint16_t *)(0x101faa650 + 0x18) = 0x4c77;  /* 0x1013f27b4 */
    *(uint16_t *)(0x101faa650 + 0x1a) = 0x20;  /* 0x1013f27c4 */
    *(uint16_t *)(0x101faa650 + 0x1c) = 0x76;  /* 0x1013f27e8 */
    *(uint16_t *)(0x101faa650 + 0x1e) = 0x6e;  /* 0x1013f2804 */
    *(uint16_t *)(0x101faa650 + 0x20) = 0x6f;  /* 0x1013f2814 */
    *(uint16_t *)(0x101faa650 + 0x22) = 0x38e5;  /* 0x1013f282c */
    *(uint16_t *)(0x101faa650 + 0x24) = 0x65;  /* 0x1013f2848 */
    *(uint16_t *)(0x101faa650 + 0x26) = 0x91cd;  /* 0x1013f2858 */
    *(uint16_t *)(0x101faa650 + 0x28) = 0x5b9a;  /* 0x1013f2868 */
    *(uint16_t *)(0x101faa650 + 0x2a) = 0x5411;  /* 0x1013f288c */
    *(uint16_t *)(0x101faa650 + 0x2c) = 0x5931;  /* 0x1013f289c */
    *(uint16_t *)(0x101faa650 + 0x2e) = 0x8d25;  /* 0x1013f28ac */
    *(uint16_t *)(0x101faa650 + 0x30) = 0x20;  /* 0x1013f28bc */
    *(uint16_t *)(0x101faa650 + 0x32) = 0x73;  /* 0x1013f28cc */
    *(uint16_t *)(0x101faa650 + 0x34) = 0x5cfa;  /* 0x1013f28e4 */
    *(uint16_t *)(0x101faa650 + 0x36) = 0x63;  /* 0x1013f2900 */
    *(uint16_t *)(0x101faa650 + 0x38) = 0x16bf;  /* 0x1013f2918 */
    *(uint16_t *)(0x101faa650 + 0x3a) = 0x25;  /* 0x1013f2928 */
    *(uint16_t *)(0x101faa650 + 0x3c) = 0x40;  /* 0x1013f2938 */
    *(uint16_t *)(0x101faa650 + 0x3e) = 0x20;  /* 0x1013f2948 */
    *(uint16_t *)(0x101faa650 + 0x40) = 0x66;  /* 0x1013f2958 */
    *(uint16_t *)(0x101faa650 + 0x42) = 0x61;  /* 0x1013f2968 */
    *(uint16_t *)(0x101faa650 + 0x44) = 0x6b;  /* 0x1013f2978 */
    *(uint16_t *)(0x101faa650 + 0x46) = 0x80800065;  /* 0x1013f2984 */
    *(uint16_t *)(0x101faa650 + 0x48) = 0x3d;  /* 0x1013f29a0 */
    *(uint16_t *)(0x101faa650 + 0x4a) = 0x25;  /* 0x1013f29b0 */
    *(uint16_t *)(0x101faa650 + 0x4c) = 0x73;  /* 0x1013f29c0 */
    *(uint16_t *)(0x101faa650 + 0x4e) = 0x0;  /* 0x1013f29dc */
    *(uint16_t *)(0x101faaa10) = 0x6240;  /* 0x1013f29fc */
    *(uint16_t *)(0x101faaa10 + 0x2) = 0x6709;  /* 0x1013f2a0c */
    *(uint16_t *)(0x101faaa10 + 0x4) = 0x672c;  /* 0x1013f2a1c */
    *(uint16_t *)(0x101faaa10 + 0x6) = 0x5730;  /* 0x1013f2a2c */
    *(uint16_t *)(0x101faaa10 + 0x8) = 0x547f;  /* 0x1013f2a44 */
    *(uint16_t *)(0x101faaa10 + 0xa) = 0x65;  /* 0x1013f2a54 */
    *(uint16_t *)(0x101faaa10 + 0xc) = 0x72;  /* 0x1013f2a70 */
    *(uint16_t *)(0x101faaa10 + 0xe) = 0x6e;  /* 0x1013f2a80 */
    *(uint16_t *)(0x101faaa10 + 0x10) = 0xff9a;  /* 0x1013f2a9c */
    *(uint16_t *)(0x101faaa10 + 0x12) = 0x6c;  /* 0x1013f2ac0 */
    *(uint16_t *)(0x101faaa10 + 0x14) = 0x63;  /* 0x1013f2ad0 */
    *(uint16_t *)(0x101faaa10 + 0x16) = 0x61;  /* 0x1013f2aec */
    *(uint16_t *)(0x101faaa10 + 0x18) = 0x63;  /* 0x1013f2afc */
    *(uint16_t *)(0x101faaa10 + 0x1a) = 0x68;  /* 0x1013f2b0c */
    *(uint16_t *)(0x101faaa10 + 0x1c) = 0x65;  /* 0x1013f2b1c */
    *(uint16_t *)(0x101faaa10 + 0x1e) = 0x20;  /* 0x1013f2b2c */
    *(uint16_t *)(0x101faaa10 + 0x20) = 0x76;  /* 0x1013f2b50 */
    *(uint16_t *)(0x101faaa10 + 0x22) = 0x6e;  /* 0x1013f2b60 */
    *(uint16_t *)(0x101faaa10 + 0x24) = 0x19ff;  /* 0x1013f2b7c */
    *(uint16_t *)(0x101faaa10 + 0x26) = 0x64;  /* 0x1013f2b8c */
    *(uint16_t *)(0x101faaa10 + 0x28) = 0x65;  /* 0x1013f2b9c */
    *(uint16_t *)(0x101faaa10 + 0x2a) = 0x6293;  /* 0x1013f2bac */
    *(uint16_t *)(0x101faaa10 + 0x2c) = 0x53d6;  /* 0x1013f2bbc */
    *(uint16_t *)(0x101faaa10 + 0x2e) = 0x5019;  /* 0x1013f2bd8 */
    *(uint16_t *)(0x101faaa10 + 0x30) = 0x9009;  /* 0x1013f2be8 */
    *(uint16_t *)(0x101faaa10 + 0x32) = 0x5747;  /* 0x1013f2bf8 */
    *(uint16_t *)(0x101faaa10 + 0x34) = 0x5931;  /* 0x1013f2c08 */
    *(uint16_t *)(0x101faaa10 + 0x36) = 0x8d25;  /* 0x1013f2c18 */
    *(uint16_t *)(0x101faaa10 + 0x38) = 0xffdf;  /* 0x1013f2c38 */
    *(uint16_t *)(0x101faaa10 + 0x3a) = 0x63;  /* 0x1013f2c5c */
    *(uint16_t *)(0x101faaa10 + 0x3c) = 0x6f;  /* 0x1013f2c6c */
    *(uint16_t *)(0x101faaa10 + 0x3e) = 0x75;  /* 0x1013f2c88 */
    *(uint16_t *)(0x101faaa10 + 0x40) = 0xff91;  /* 0x1013f2ca8 */
    *(uint16_t *)(0x101faaa10 + 0x42) = 0x74;  /* 0x1013f2cb8 */
    *(uint16_t *)(0x101faaa10 + 0x44) = 0x3d;  /* 0x1013f2cdc */
    *(uint16_t *)(0x101faaa10 + 0x46) = 0x25;  /* 0x1013f2cec */
    *(uint16_t *)(0x101faaa10 + 0x48) = 0x6c;  /* 0x1013f2d10 */
    *(uint16_t *)(0x101faaa10 + 0x4a) = 0x75;  /* 0x1013f2d34 */
    *(uint16_t *)(0x101faaa10 + 0x4c) = 0x0;  /* 0x1013f2d60 */
    *(uint8_t *)(0x101faa0e0) = 0x3f;  /* 0x1013f2d80 */
    *(uint8_t *)(0x101faa0e0 + 0x1) = 0x70;  /* 0x1013f2da8 */
    *(uint8_t *)(0x101faa0e0 + 0x2) = 0x72;  /* 0x1013f2dc4 */
    *(uint8_t *)(0x101faa0e0 + 0x3) = 0x69;  /* 0x1013f2dd8 */
    *(uint8_t *)(0x101faa0e0 + 0x4) = 0x76;  /* 0x1013f2dec */
    *(uint8_t *)(0x101faa0e0 + 0x5) = 0x61;  /* 0x1013f2e0c */
    *(uint8_t *)(0x101faa0e0 + 0x6) = 0x74;  /* 0x1013f2e20 */
    *(uint8_t *)(0x101faa0e0 + 0x7) = 0x65;  /* 0x1013f2e30 */
    *(uint8_t *)(0x101faa0e0 + 0x8) = 0x2f;  /* 0x1013f2e40 */
    *(uint8_t *)(0x101faa0e0 + 0x9) = 0x70;  /* 0x1013f2e50 */
    *(uint8_t *)(0x101faa0e0 + 0xa) = 0x72;  /* 0x1013f2e70 */
    *(uint8_t *)(0x101faa0e0 + 0xb) = 0x65;  /* 0x1013f2e84 */
    *(uint8_t *)(0x101faa0e0 + 0xc) = 0x62;  /* 0x1013f2e94 */
    *(uint8_t *)(0x101faa0e0 + 0xd) = 0x6f;  /* 0x1013f2eac */
    *(uint8_t *)(0x101faa0e0 + 0xe) = 0x6f;  /* 0x1013f2ec0 */
    *(uint8_t *)(0x101faa0e0 + 0xf) = 0x74;  /* 0x1013f2ecc */
    *(uint8_t *)(0x101faa0e0 + 0x10) = 0x0;  /* 0x1013f2ed8 */
    *(uint16_t *)(0x101faa530) = 0x672c;  /* 0x1013f2ef8 */
    *(uint16_t *)(0x101faa530 + 0x2) = 0x5730;  /* 0x1013f2f14 */
    *(uint16_t *)(0x101faa530 + 0x4) = 0x6b;  /* 0x1013f2f30 */
    *(uint16_t *)(0x101faa530 + 0x6) = 0x65;  /* 0x1013f2f40 */
    *(uint16_t *)(0x101faa530 + 0x8) = 0x72;  /* 0x1013f2f50 */
    *(uint16_t *)(0x101faa530 + 0xa) = 0x6e;  /* 0x1013f2f60 */
    *(uint16_t *)(0x101faa530 + 0xc) = 0x65;  /* 0x1013f2f70 */
    *(uint16_t *)(0x101faa530 + 0xe) = 0x6c;  /* 0x1013f2f80 */
    *(uint16_t *)(0x101faa530 + 0x10) = 0x63;  /* 0x1013f2f9c */
    *(uint16_t *)(0x101faa530 + 0x12) = 0x61;  /* 0x1013f2fac */
    *(uint16_t *)(0x101faa530 + 0x14) = 0x63;  /* 0x1013f2fd0 */
    *(uint16_t *)(0x101faa530 + 0x16) = 0xff97;  /* 0x1013f2ff0 */
    *(uint16_t *)(0x101faa530 + 0x18) = 0x65;  /* 0x1013f3000 */
    *(uint16_t *)(0x101faa530 + 0x1a) = 0x8def;  /* 0x1013f3010 */
    *(uint16_t *)(0x101faa530 + 0x1c) = 0x5f84;  /* 0x1013f3020 */
    *(uint16_t *)(0x101faa530 + 0x1e) = 0x751f;  /* 0x1013f303c */
    *(uint16_t *)(0x101faa530 + 0x20) = 0x6210;  /* 0x1013f304c */
    *(uint16_t *)(0x101faa530 + 0x22) = 0x5bbf;  /* 0x1013f3068 */
    *(uint16_t *)(0x101faa530 + 0x24) = 0x8d25;  /* 0x1013f3078 */
    *(uint16_t *)(0x101faa530 + 0x26) = 0x20;  /* 0x1013f308c */
    *(uint16_t *)(0x101faa530 + 0x28) = 0x73;  /* 0x1013f30b0 */
    *(uint16_t *)(0x101faa530 + 0x2a) = 0x72;  /* 0x1013f30c8 */
    *(uint16_t *)(0x101faa530 + 0x2c) = 0x63;  /* 0x1013f30e0 */
    *(uint16_t *)(0x101faa530 + 0x2e) = 0x43;  /* 0x1013f30fc */
    *(uint16_t *)(0x101faa530 + 0x30) = 0x6f;  /* 0x1013f3110 */
    *(uint16_t *)(0x101faa530 + 0x32) = 0x75;  /* 0x1013f3120 */
    *(uint16_t *)(0x101faa530 + 0x34) = 0x6e;  /* 0x1013f3130 */
    *(uint16_t *)(0x101faa530 + 0x36) = 0x74;  /* 0x1013f3140 */
    *(uint16_t *)(0x101faa530 + 0x38) = 0x3d;  /* 0x1013f3150 */
    *(uint16_t *)(0x101faa530 + 0x3a) = 0x25;  /* 0x1013f3160 */
    *(uint16_t *)(0x101faa530 + 0x3c) = 0x6c;  /* 0x1013f3174 */
    *(uint16_t *)(0x101faa530 + 0x3e) = 0x75;  /* 0x1013f3180 */
    *(uint16_t *)(0x101faa530 + 0x40) = 0xffdf;  /* 0x1013f31a4 */
    *(uint16_t *)(0x101faa530 + 0x42) = 0x6f;  /* 0x1013f31b4 */
    *(uint16_t *)(0x101faa530 + 0x44) = 0x75;  /* 0x1013f31d0 */
    *(uint16_t *)(0x101faa530 + 0x46) = 0x787c;  /* 0x1013f31e4 */
    *(uint16_t *)(0x101faa530 + 0x48) = 0x3d;  /* 0x1013f3200 */
    *(uint16_t *)(0x101faa530 + 0x4a) = 0x25;  /* 0x1013f3228 */
    *(uint16_t *)(0x101faa530 + 0x4c) = 0x39c7;  /* 0x1013f3244 */
    *(uint16_t *)(0x101faa530 + 0x4e) = 0x0;  /* 0x1013f3258 */
    *(uint8_t *)(0x101faa490) = 0x2f;  /* 0x1013f326c */
    *(uint8_t *)(0x101faa490 + 0x1) = 0x8f;  /* 0x1013f3298 */
    *(uint8_t *)(0x101faa490 + 0x2) = 0x73;  /* 0x1013f32b0 */
    *(uint8_t *)(0x101faa490 + 0x3) = 0x69;  /* 0x1013f32c4 */
    *(uint8_t *)(0x101faa490 + 0x4) = 0x76;  /* 0x1013f32d4 */
    *(uint8_t *)(0x101faa490 + 0x5) = 0x77;  /* 0x1013f32e8 */
    *(uint8_t *)(0x101faa490 + 0x6) = 0xdddddd74;  /* 0x1013f32f4 */
    *(uint8_t *)(0x101faa490 + 0x7) = 0x6d;  /* 0x1013f3308 */
    *(uint8_t *)(0x101faa490 + 0x8) = 0x2f;  /* 0x1013f3318 */
    *(uint8_t *)(0x101faa490 + 0x9) = 0x70;  /* 0x1013f3330 */
    *(uint8_t *)(0x101faa490 + 0xa) = 0x72;  /* 0x1013f3348 */
    *(uint8_t *)(0x101faa490 + 0xb) = 0x9a;  /* 0x1013f335c */
    *(uint8_t *)(0x101faa490 + 0xc) = 0x62;  /* 0x1013f337c */
    *(uint8_t *)(0x101faa490 + 0xd) = 0xffffff6f;  /* 0x1013f3388 */
    *(uint8_t *)(0x101faa490 + 0xe) = 0x90;  /* 0x1013f33a4 */
    *(uint8_t *)(0x101faa490 + 0xf) = 0x8b;  /* 0x1013f33c4 */
    *(uint8_t *)(0x101faa490 + 0x10) = 0xffffff2f;  /* 0x1013f33d8 */
    *(uint8_t *)(0x101faa490 + 0x11) = 0xbc;  /* 0x1013f33f0 */
    *(uint8_t *)(0x101faa490 + 0x12) = 0x72;  /* 0x1013f3400 */
    *(uint8_t *)(0x101faa490 + 0x13) = 0x79;  /* 0x1013f3414 */
    *(uint8_t *)(0x101faa490 + 0x14) = 0x55555570;  /* 0x1013f3420 */
    *(uint8_t *)(0x101faa490 + 0x15) = 0x74;  /* 0x1013f3430 */
    *(uint8_t *)(0x101faa490 + 0x16) = 0x6d;  /* 0x1013f3448 */
    *(uint8_t *)(0x101faa490 + 0x17) = 0x78;  /* 0x1013f3454 */
    *(uint8_t *)(0x101faa490 + 0x18) = 0x65;  /* 0x1013f3478 */
    *(uint8_t *)(0x101faa490 + 0x19) = 0x73;  /* 0x1013f3490 */
    *(uint8_t *)(0x101faa490 + 0x1a) = 0x2f;  /* 0x1013f34a4 */
    *(uint8_t *)(0x101faa490 + 0x1b) = 0x4f;  /* 0x1013f34b0 */
    *(uint8_t *)(0x101faa490 + 0x1c) = 0x77;  /* 0x1013f34c4 */
    *(uint8_t *)(0x101faa490 + 0x1d) = 0xd1;  /* 0x1013f34e4 */
    *(uint8_t *)(0x101faa490 + 0x1e) = 0x53;  /* 0x1013f34f4 */
    *(uint8_t *)(0x101faa490 + 0x1f) = 0x7d;  /* 0x1013f3514 */
    *(uint8_t *)(0x101faa490 + 0x20) = 0x73;  /* 0x1013f3520 */
    *(uint8_t *)(0x101faa490 + 0x21) = 0x74;  /* 0x1013f3530 */
    *(uint8_t *)(0x101faa490 + 0x22) = 0x65;  /* 0x1013f354c */
    *(uint8_t *)(0x101faa490 + 0x23) = 0x6d;  /* 0x1013f3560 */
    *(uint8_t *)(0x101faa490 + 0x24) = 0x2f;  /* 0x1013f3570 */
    *(uint8_t *)(0x101faa490 + 0x25) = 0x4c;  /* 0x1013f3584 */
    *(uint8_t *)(0x101faa490 + 0x26) = 0x69;  /* 0x1013f3594 */
    *(uint8_t *)(0x101faa490 + 0x27) = 0x62;  /* 0x1013f35a0 */
    *(uint8_t *)(0x101faa490 + 0x28) = 0x72;  /* 0x1013f35bc */
    *(uint8_t *)(0x101faa490 + 0x29) = 0x61;  /* 0x1013f35d0 */
    *(uint8_t *)(0x101faa490 + 0x2a) = 0x72;  /* 0x1013f35e8 */
    *(uint8_t *)(0x101faa490 + 0x2b) = 0x79;  /* 0x1013f35f8 */
    *(uint8_t *)(0x101faa490 + 0x2c) = 0x7f;  /* 0x1013f360c */
    *(uint8_t *)(0x101faa490 + 0x2d) = 0x43;  /* 0x1013f3620 */
    *(uint8_t *)(0x101faa490 + 0x2e) = 0xffffffffffffffff;  /* 0x1013f3634 */
    *(uint8_t *)(0x101faa490 + 0x2f) = 0x72;  /* 0x1013f3644 */
    *(uint8_t *)(0x101faa490 + 0x30) = 0x65;  /* 0x1013f3650 */
    *(uint8_t *)(0x101faa490 + 0x31) = 0xca;  /* 0x1013f3668 */
    *(uint8_t *)(0x101faa490 + 0x32) = 0x65;  /* 0x1013f3684 */
    *(uint8_t *)(0x101faa490 + 0x33) = 0x8d;  /* 0x1013f369c */
    *(uint8_t *)(0x101faa490 + 0x34) = 0x76;  /* 0x1013f36b0 */
    *(uint8_t *)(0x101faa490 + 0x35) = 0x69;  /* 0x1013f36c4 */
    *(uint8_t *)(0x101faa490 + 0x36) = 0x63;  /* 0x1013f36e8 */
    *(uint8_t *)(0x101faa490 + 0x37) = 0x65;  /* 0x1013f36f8 */
    *(uint8_t *)(0x101faa490 + 0x38) = 0xc8;  /* 0x1013f370c */
    *(uint8_t *)(0x101faa490 + 0x39) = 0x3f;  /* 0x1013f3720 */
    *(uint8_t *)(0x101faa490 + 0x3a) = 0x52;  /* 0x1013f372c */
    *(uint8_t *)(0x101faa490 + 0x3b) = 0x65;  /* 0x1013f373c */
    *(uint8_t *)(0x101faa490 + 0x3c) = 0x73;  /* 0x1013f375c */
    *(uint8_t *)(0x101faa490 + 0x3d) = 0x74;  /* 0x1013f3770 */
    *(uint8_t *)(0x101faa490 + 0x3e) = 0x13;  /* 0x1013f3784 */
    *(uint8_t *)(0x101faa490 + 0x3f) = 0x72;  /* 0x1013f37a4 */
    *(uint8_t *)(0x101faa490 + 0x40) = 0x65;  /* 0x1013f37b8 */
    *(uint8_t *)(0x101faa490 + 0x41) = 0x56;  /* 0x1013f37c4 */
    *(uint8_t *)(0x101faa490 + 0x42) = 0x65;  /* 0x1013f37d8 */
    *(uint8_t *)(0x101faa490 + 0x43) = 0x7a;  /* 0x1013f37ec */
    *(uint8_t *)(0x101faa490 + 0x44) = 0x73;  /* 0x1013f37f8 */
    *(uint8_t *)(0x101faa490 + 0x45) = 0x69;  /* 0x1013f380c */
    *(uint8_t *)(0x101faa490 + 0x46) = 0x6f;  /* 0x1013f381c */
    *(uint8_t *)(0x101faa490 + 0x47) = 0x6e;  /* 0x1013f3834 */
    *(uint8_t *)(0x101faa490 + 0x48) = 0x2e;  /* 0x1013f3844 */
    *(uint8_t *)(0x101faa490 + 0x49) = 0x72;  /* 0x1013f3858 */
    *(uint8_t *)(0x101faa490 + 0x4a) = 0x93;  /* 0x1013f387c */
    *(uint8_t *)(0x101faa490 + 0x4b) = 0x69;  /* 0x1013f38ac */
    *(uint8_t *)(0x101faa490 + 0x4c) = 0x73;  /* 0x1013f38b8 */
    *(uint8_t *)(0x101faa490 + 0x4d) = 0xffffff74;  /* 0x1013f38c8 */
    *(uint8_t *)(0x101faa490 + 0x4e) = 0xff;  /* 0x1013f38dc */
    *(uint16_t *)(0x101faa890) = 0x672c;  /* 0x1013f3908 */
    *(uint16_t *)(0x101faa890 + 0x2) = 0x5730;  /* 0x1013f391c */
    *(uint16_t *)(0x101faa890 + 0x4) = 0x6b;  /* 0x1013f3928 */
    *(uint16_t *)(0x101faa890 + 0x6) = 0x65;  /* 0x1013f3938 */
    *(uint16_t *)(0x101faa890 + 0x8) = 0x4c7a;  /* 0x1013f3950 */
    *(uint16_t *)(0x101faa890 + 0xa) = 0x6e;  /* 0x1013f3960 */
    *(uint16_t *)(0x101faa890 + 0xc) = 0x65;  /* 0x1013f397c */
    *(uint16_t *)(0x101faa890 + 0xe) = 0x6c;  /* 0x1013f398c */
    *(uint16_t *)(0x101faa890 + 0x10) = 0x87e4;  /* 0x1013f39a0 */
    *(uint16_t *)(0x101faa890 + 0x12) = 0x61;  /* 0x1013f39c4 */
    *(uint16_t *)(0x101faa890 + 0x14) = 0x63;  /* 0x1013f39dc */
    *(uint16_t *)(0x101faa890 + 0x16) = 0x68;  /* 0x1013f39ec */
    *(uint16_t *)(0x101faa890 + 0x18) = 0x1c6d;  /* 0x1013f3a00 */
    *(uint16_t *)(0x101faa890 + 0x1a) = 0x5934;  /* 0x1013f3a10 */
    *(uint16_t *)(0x101faa890 + 0x1c) = 0xb4ea;  /* 0x1013f3a28 */
    *(uint16_t *)(0x101faa890 + 0x1e) = 0x65e0;  /* 0x1013f3a3c */
    *(uint16_t *)(0x101faa890 + 0x20) = 0x6548;  /* 0x1013f3a54 */
    *(uint16_t *)(0x101faa890 + 0x22) = 0x20;  /* 0x1013f3a64 */
    *(uint16_t *)(0x101faa890 + 0x24) = 0x73;  /* 0x1013f3a80 */
    *(uint16_t *)(0x101faa890 + 0x26) = 0x72;  /* 0x1013f3a94 */
    *(uint16_t *)(0x101faa890 + 0x28) = 0x63;  /* 0x1013f3ab0 */
    *(uint16_t *)(0x101faa890 + 0x2a) = 0x3d;  /* 0x1013f3ac8 */
    *(uint16_t *)(0x101faa890 + 0x2c) = 0x25;  /* 0x1013f3ad4 */
    *(uint16_t *)(0x101faa890 + 0x2e) = 0x40;  /* 0x1013f3ae4 */
    *(uint16_t *)(0x101faa890 + 0x30) = 0x20;  /* 0x1013f3b08 */
    *(uint16_t *)(0x101faa890 + 0x32) = 0x62ff;  /* 0x1013f3b24 */
    *(uint16_t *)(0x101faa890 + 0x34) = 0x75;  /* 0x1013f3b38 */
    *(uint16_t *)(0x101faa890 + 0x36) = 0x60f7;  /* 0x1013f3b4c */
    *(uint16_t *)(0x101faa890 + 0x38) = 0x3d;  /* 0x1013f3b5c */
    *(uint16_t *)(0x101faa890 + 0x3a) = 0x25;  /* 0x1013f3b74 */
    *(uint16_t *)(0x101faa890 + 0x3c) = 0x40;  /* 0x1013f3b8c */
    *(uint16_t *)(0x101faa890 + 0x3e) = 0xffdf;  /* 0x1013f3ba8 */
    *(uint16_t *)(0x101faa890 + 0x40) = 0x62;  /* 0x1013f3bbc */
    *(uint16_t *)(0x101faa890 + 0x42) = 0x79;  /* 0x1013f3bc8 */
    *(uint16_t *)(0x101faa890 + 0x44) = 0xff8b;  /* 0x1013f3bec */
    *(uint16_t *)(0x101faa890 + 0x46) = 0x65;  /* 0x1013f3bfc */
    *(uint16_t *)(0x101faa890 + 0x48) = 0xff8c;  /* 0x1013f3c1c */
    *(uint16_t *)(0x101faa890 + 0x4a) = 0x3d;  /* 0x1013f3c28 */
    *(uint16_t *)(0x101faa890 + 0x4c) = 0x25;  /* 0x1013f3c38 */
    *(uint16_t *)(0x101faa890 + 0x4e) = 0x6c;  /* 0x1013f3c4c */
    *(uint16_t *)(0x101faa890 + 0x50) = 0x6c;  /* 0x1013f3c60 */
    *(uint16_t *)(0x101faa890 + 0x52) = 0x5e75;  /* 0x1013f3c74 */
    *(uint16_t *)(0x101faa890 + 0x54) = 0x2578;  /* 0x1013f3c88 */
    *(uint16_t *)(0x101faa890 + 0x56) = 0x68;  /* 0x1013f3cac */
    *(uint16_t *)(0x101faa890 + 0x58) = 0x65;  /* 0x1013f3cc4 */
    *(uint16_t *)(0x101faa890 + 0x5a) = 0x61;  /* 0x1013f3cd4 */
    *(uint16_t *)(0x101faa890 + 0x5c) = 0xe6e;  /* 0x1013f3ce8 */
    *(uint16_t *)(0x101faa890 + 0x5e) = 0x65;  /* 0x1013f3cf8 */
    *(uint16_t *)(0x101faa890 + 0x60) = 0x18ff;  /* 0x1013f3d10 */
    *(uint16_t *)(0x101faa890 + 0x62) = 0xffc2;  /* 0x1013f3d3c */
    *(uint16_t *)(0x101faa890 + 0x64) = 0x25;  /* 0x1013f3d4c */
    *(uint16_t *)(0x101faa890 + 0x66) = 0x40;  /* 0x1013f3d68 */
    *(uint16_t *)(0x101faa890 + 0x68) = 0x0;  /* 0x1013f3d78 */
    *(uint16_t *)(0x101faae40) = 0x5fdd;  /* 0x1013f3dac */
    *(uint16_t *)(0x101faae40 + 0x2) = 0x7d7d;  /* 0x1013f3dcc */
    *(uint16_t *)(0x101faae40 + 0x4) = 0x5f53;  /* 0x1013f3dd8 */
    *(uint16_t *)(0x101faae40 + 0x6) = 0x5fdd;  /* 0x1013f3dec */
    *(uint16_t *)(0x101faae40 + 0x8) = 0x6838;  /* 0x1013f3dfc */
    *(uint16_t *)(0x101faae40 + 0xa) = 0x5fc3;  /* 0x1013f3e18 */
    *(uint16_t *)(0x101faae40 + 0xc) = 0x6b;  /* 0x1013f3e24 */
    *(uint16_t *)(0x101faae40 + 0xe) = 0x65;  /* 0x1013f3e44 */
    *(uint16_t *)(0x101faae40 + 0x10) = 0x72;  /* 0x1013f3e54 */
    *(uint16_t *)(0x101faae40 + 0x12) = 0x6e;  /* 0x1013f3e68 */
    *(uint16_t *)(0x101faae40 + 0x14) = 0x65;  /* 0x1013f3e8c */
    *(uint16_t *)(0x101faae40 + 0x16) = 0x6c;  /* 0x1013f3e9c */
    *(uint16_t *)(0x101faae40 + 0x18) = 0x45fd;  /* 0x1013f3ebc */
    *(uint16_t *)(0x101faae40 + 0x1a) = 0x4eef;  /* 0x1013f3ed4 */
    *(uint16_t *)(0x101faae40 + 0x1c) = 0x66;  /* 0x1013f3eec */
    *(uint16_t *)(0x101faae40 + 0x1e) = 0x44ee;  /* 0x1013f3f10 */
    *(uint16_t *)(0x101faae40 + 0x20) = 0x73;  /* 0x1013f3f2c */
    *(uint16_t *)(0x101faae40 + 0x22) = 0x965;  /* 0x1013f3f40 */
    *(uint16_t *)(0x101faae40 + 0x24) = 0x74;  /* 0x1013f3f50 */
    *(uint16_t *)(0x101faae40 + 0x26) = 0x73;  /* 0x1013f3f64 */
    *(uint16_t *)(0x101faae40 + 0x28) = 0xff0c;  /* 0x1013f3f70 */
    *(uint16_t *)(0x101faae40 + 0x2a) = 0x4f46;  /* 0x1013f3f80 */
    *(uint16_t *)(0x101faae40 + 0x2c) = 0x7f3a;  /* 0x1013f3f94 */
    *(uint16_t *)(0x101faae40 + 0x2e) = 0x5dfb;  /* 0x1013f3fac */
    *(uint16_t *)(0x101faae40 + 0x30) = 0x74;  /* 0x1013f3fb8 */
    *(uint16_t *)(0x101faae40 + 0x32) = 0x72;  /* 0x1013f3fc8 */
    *(uint16_t *)(0x101faae40 + 0x34) = 0x61;  /* 0x1013f3fec */
    *(uint16_t *)(0x101faae40 + 0x36) = 0xff91;  /* 0x1013f400c */
    *(uint16_t *)(0x101faae40 + 0x38) = 0x73;  /* 0x1013f4028 */
    *(uint16_t *)(0x101faae40 + 0x3a) = 0x6c;  /* 0x1013f403c */
    *(uint16_t *)(0x101faae40 + 0x3c) = 0xff9e;  /* 0x1013f4058 */
    *(uint16_t *)(0x101faae40 + 0x3e) = 0x74;  /* 0x1013f406c */
    *(uint16_t *)(0x101faae40 + 0x40) = 0x69;  /* 0x1013f4078 */
    *(uint16_t *)(0x101faae40 + 0x42) = 0x6f;  /* 0x1013f4088 */
    *(uint16_t *)(0x101faae40 + 0x44) = 0x476f;  /* 0x1013f40a0 */
    *(uint16_t *)(0x101faae40 + 0x46) = 0x20;  /* 0x1013f40b4 */
    *(uint16_t *)(0x101faae40 + 0x48) = 0xff90;  /* 0x1013f40d0 */
    *(uint16_t *)(0x101faae40 + 0x4a) = 0x66;  /* 0x1013f40e4 */
    *(uint16_t *)(0x101faae40 + 0x4c) = 0x66;  /* 0x1013f40fc */
    *(uint16_t *)(0x101faae40 + 0x4e) = 0x73;  /* 0x1013f410c */
    *(uint16_t *)(0x101faae40 + 0x50) = 0xff9a;  /* 0x1013f4138 */
    *(uint16_t *)(0x101faae40 + 0x52) = 0x74;  /* 0x1013f4154 */
    *(uint16_t *)(0x101faae40 + 0x54) = 0x5077;  /* 0x1013f4168 */
    *(uint16_t *)(0x101faae40 + 0x56) = 0xff6f;  /* 0x1013f417c */
    *(uint16_t *)(0x101faae40 + 0x58) = 0x7528;  /* 0x1013f419c */
    *(uint16_t *)(0x101faae40 + 0x5a) = 0x6237;  /* 0x1013f41bc */
    *(uint16_t *)(0x101faae40 + 0x5c) = 0x8fdb;  /* 0x1013f41d4 */
    *(uint16_t *)(0x101faae40 + 0x5e) = 0x7a0b;  /* 0x1013f41e0 */
    *(uint16_t *)(0x101faae40 + 0x60) = 0x7269;  /* 0x1013f41f0 */
    *(uint16_t *)(0x101faae40 + 0x62) = 0x8bf9;  /* 0x1013f4214 */
    *(uint16_t *)(0x101faae40 + 0x64) = 0x9875;  /* 0x1013f4230 */
    *(uint16_t *)(0x101faae40 + 0x66) = 0x8bfb;  /* 0x1013f423c */
    *(uint16_t *)(0x101faae40 + 0x68) = 0x53d6;  /* 0x1013f424c */
    *(uint16_t *)(0x101faae40 + 0x6a) = 0x4fdd;  /* 0x1013f4268 */
    *(uint16_t *)(0x101faae40 + 0x6c) = 0x6301;  /* 0x1013f427c */
    *(uint16_t *)(0x101faae40 + 0x6e) = 0x7981;  /* 0x1013f4290 */
    *(uint16_t *)(0x101faae40 + 0x70) = 0x8ad7;  /* 0x1013f42a4 */
    *(uint16_t *)(0x101faae40 + 0x72) = 0x20;  /* 0x1013f42c0 */
    *(uint16_t *)(0x101faae40 + 0x74) = 0x10ff;  /* 0x1013f42d8 */
    *(uint16_t *)(0x101faae40 + 0x76) = 0x61;  /* 0x1013f42e8 */
    *(uint16_t *)(0x101faae40 + 0x78) = 0x73;  /* 0x1013f4318 */
    *(uint16_t *)(0x101faae40 + 0x7a) = 0xff8b;  /* 0x1013f433c */
    *(uint16_t *)(0x101faae40 + 0x7c) = 0x3d;  /* 0x1013f434c */
    *(uint16_t *)(0x101faae40 + 0x7e) = 0x25;  /* 0x1013f4360 */
    *(uint16_t *)(0x101faae40 + 0x80) = 0x1ef9;  /* 0x1013f4374 */
    *(uint16_t *)(0x101faae40 + 0x82) = 0x0;  /* 0x1013f4394 */
    *(uint8_t *)(0x101faac78) = 0x74;  /* 0x1013f43b4 */
    *(uint8_t *)(0x101faac78 + 0x1) = 0x31;  /* 0x1013f43d0 */
    *(uint8_t *)(0x101faac78 + 0x2) = 0x73;  /* 0x1013f43ec */
    *(uint8_t *)(0x101faac78 + 0x3) = 0x7a;  /* 0x1013f43fc */
    *(uint8_t *)(0x101faac78 + 0x4) = 0x5f;  /* 0x1013f4408 */
    *(uint8_t *)(0x101faac78 + 0x5) = 0x62;  /* 0x1013f4414 */
    *(uint8_t *)(0x101faac78 + 0x6) = 0x6f;  /* 0x1013f4420 */
    *(uint8_t *)(0x101faac78 + 0x7) = 0x6f;  /* 0x1013f4430 */
    *(uint8_t *)(0x101faac78 + 0x8) = 0x74;  /* 0x1013f4448 */
    *(uint8_t *)(0x101faac78 + 0x9) = 0x0;  /* 0x1013f4458 */
    *(uint16_t *)(0x101faa7c0) = 0x672c;  /* 0x1013f4474 */
    *(uint16_t *)(0x101faa7c0 + 0x2) = 0x5730;  /* 0x1013f4480 */
    *(uint16_t *)(0x101faa7c0 + 0x4) = 0x13ef;  /* 0x1013f449c */
    *(uint16_t *)(0x101faa7c0 + 0x6) = 0x65;  /* 0x1013f44c0 */
    *(uint16_t *)(0x101faa7c0 + 0x8) = 0x72;  /* 0x1013f44cc */
    *(uint16_t *)(0x101faa7c0 + 0xa) = 0x6e;  /* 0x1013f44dc */
    *(uint16_t *)(0x101faa7c0 + 0xc) = 0x65;  /* 0x1013f44f0 */
    *(uint16_t *)(0x101faa7c0 + 0xe) = 0x6c;  /* 0x1013f4508 */
    *(uint16_t *)(0x101faa7c0 + 0x10) = 0x63;  /* 0x1013f4518 */
    *(uint16_t *)(0x101faa7c0 + 0x12) = 0x61;  /* 0x1013f452c */
    *(uint16_t *)(0x101faa7c0 + 0x14) = 0x63;  /* 0x1013f4550 */
    *(uint16_t *)(0x101faa7c0 + 0x16) = 0x436a;  /* 0x1013f4568 */
    *(uint16_t *)(0x101faa7c0 + 0x18) = 0x65;  /* 0x1013f4580 */
    *(uint16_t *)(0x101faa7c0 + 0x1a) = 0x590d;  /* 0x1013f459c */
    *(uint16_t *)(0x101faa7c0 + 0x1c) = 0x5236;  /* 0x1013f45b0 */
    *(uint16_t *)(0x101faa7c0 + 0x1e) = 0x5931;  /* 0x1013f45bc */
    *(uint16_t *)(0x101faa7c0 + 0x20) = 0xffffffffffff9d3d;  /* 0x1013f45dc */
    *(uint16_t *)(0x101faa7c0 + 0x22) = 0x20;  /* 0x1013f45ec */
    *(uint16_t *)(0x101faa7c0 + 0x24) = 0x73;  /* 0x1013f4608 */
    *(uint16_t *)(0x101faa7c0 + 0x26) = 0x1377;  /* 0x1013f461c */
    *(uint16_t *)(0x101faa7c0 + 0x28) = 0x63;  /* 0x1013f462c */
    *(uint16_t *)(0x101faa7c0 + 0x2a) = 0x3d;  /* 0x1013f4640 */
    *(uint16_t *)(0x101faa7c0 + 0x2c) = 0x4cb5;  /* 0x1013f4658 */
    *(uint16_t *)(0x101faa7c0 + 0x2e) = 0x40;  /* 0x1013f4670 */
    *(uint16_t *)(0x101faa7c0 + 0x30) = 0x3ce2;  /* 0x1013f4698 */
    *(uint16_t *)(0x101faa7c0 + 0x32) = 0x6f;  /* 0x1013f46b4 */
    *(uint16_t *)(0x101faa7c0 + 0x34) = 0x75;  /* 0x1013f46c8 */
    *(uint16_t *)(0x101faa7c0 + 0x36) = 0x74;  /* 0x1013f46d8 */
    *(uint16_t *)(0x101faa7c0 + 0x38) = 0x3d;  /* 0x1013f46e8 */
    *(uint16_t *)(0x101faa7c0 + 0x3a) = 0x25;  /* 0x1013f4704 */
    *(uint16_t *)(0x101faa7c0 + 0x3c) = 0x40;  /* 0x1013f4714 */
    *(uint16_t *)(0x101faa7c0 + 0x3e) = 0x20;  /* 0x1013f4724 */
    *(uint16_t *)(0x101faa7c0 + 0x40) = 0x62;  /* 0x1013f4748 */
    *(uint16_t *)(0x101faa7c0 + 0x42) = 0x79;  /* 0x1013f476c */
    *(uint16_t *)(0x101faa7c0 + 0x44) = 0x5c77;  /* 0x1013f4788 */
    *(uint16_t *)(0x101faa7c0 + 0x46) = 0x65;  /* 0x1013f479c */
    *(uint16_t *)(0x101faa7c0 + 0x48) = 0x73;  /* 0x1013f47ac */
    *(uint16_t *)(0x101faa7c0 + 0x4a) = 0x3d;  /* 0x1013f47cc */
    *(uint16_t *)(0x101faa7c0 + 0x4c) = 0x3575;  /* 0x1013f47ec */
    *(uint16_t *)(0x101faa7c0 + 0x4e) = 0x6c;  /* 0x1013f47fc */
    *(uint16_t *)(0x101faa7c0 + 0x50) = 0xff93;  /* 0x1013f4810 */
    *(uint16_t *)(0x101faa7c0 + 0x52) = 0x75;  /* 0x1013f4838 */
    *(uint16_t *)(0x101faa7c0 + 0x54) = 0x0;  /* 0x1013f4848 */
    *(uint16_t *)(0x101faa310) = 0x672c;  /* 0x1013f4868 */
    *(uint16_t *)(0x101faa310 + 0x2) = 0xa8cf;  /* 0x1013f4884 */
    *(uint16_t *)(0x101faa310 + 0x4) = 0x5f7f;  /* 0x1013f489c */
    *(uint16_t *)(0x101faa310 + 0x6) = 0x65;  /* 0x1013f48b0 */
    *(uint16_t *)(0x101faa310 + 0x8) = 0x18ff;  /* 0x1013f48c8 */
    *(uint16_t *)(0x101faa310 + 0xa) = 0x6e;  /* 0x1013f48e0 */
    *(uint16_t *)(0x101faa310 + 0xc) = 0x65;  /* 0x1013f48f0 */
    *(uint16_t *)(0x101faa310 + 0xe) = 0x6c;  /* 0x1013f4900 */
    *(uint16_t *)(0x101faa310 + 0x10) = 0x63;  /* 0x1013f4910 */
    *(uint16_t *)(0x101faa310 + 0x12) = 0x61;  /* 0x1013f4924 */
    *(uint16_t *)(0x101faa310 + 0x14) = 0x63;  /* 0x1013f4938 */
    *(uint16_t *)(0x101faa310 + 0x16) = 0x68;  /* 0x1013f4950 */
    *(uint16_t *)(0x101faa310 + 0x18) = 0x2f7;  /* 0x1013f496c */
    *(uint16_t *)(0x101faa310 + 0x1a) = 0x6293;  /* 0x1013f4980 */
    *(uint16_t *)(0x101faa310 + 0x1c) = 0x53d6;  /* 0x1013f4990 */
    *(uint16_t *)(0x101faa310 + 0x1e) = 0x6761;  /* 0x1013f49a4 */
    *(uint16_t *)(0x101faa310 + 0x20) = 0x4ef6;  /* 0x1013f49c8 */
    *(uint16_t *)(0x101faa310 + 0x22) = 0x672a;  /* 0x1013f49d8 */
    *(uint16_t *)(0x101faa310 + 0x24) = 0x5c31;  /* 0x1013f49e8 */
    *(uint16_t *)(0x101faa310 + 0x26) = 0x7eea;  /* 0x1013f49f4 */
    *(uint16_t *)(0x101faa310 + 0x28) = 0x20;  /* 0x1013f4a04 */
    *(uint16_t *)(0x101faa310 + 0x2a) = 0x72;  /* 0x1013f4a14 */
    *(uint16_t *)(0x101faa310 + 0x2c) = 0x65;  /* 0x1013f4a34 */
    *(uint16_t *)(0x101faa310 + 0x2e) = 0x167b;  /* 0x1013f4a48 */
    *(uint16_t *)(0x101faa310 + 0x30) = 0xff9b;  /* 0x1013f4a5c */
    *(uint16_t *)(0x101faa310 + 0x32) = 0x4e7d;  /* 0x1013f4a8c */
    *(uint16_t *)(0x101faa310 + 0x34) = 0x3d;  /* 0x1013f4aa8 */
    *(uint16_t *)(0x101faa310 + 0x36) = 0x25;  /* 0x1013f4ab8 */
    *(uint16_t *)(0x101faa310 + 0x38) = 0xff9b;  /* 0x1013f4acc */
    *(uint16_t *)(0x101faa310 + 0x3a) = 0x20;  /* 0x1013f4adc */
    *(uint16_t *)(0x101faa310 + 0x3c) = 0x70;  /* 0x1013f4aec */
    *(uint16_t *)(0x101faa310 + 0x3e) = 0x72;  /* 0x1013f4afc */
    *(uint16_t *)(0x101faa310 + 0x40) = 0x6f;  /* 0x1013f4b10 */
    *(uint16_t *)(0x101faa310 + 0x42) = 0x63;  /* 0x1013f4b34 */
    *(uint16_t *)(0x101faa310 + 0x44) = 0x3d;  /* 0x1013f4b44 */
    *(uint16_t *)(0x101faa310 + 0x46) = 0x30;  /* 0x1013f4b54 */
    *(uint16_t *)(0x101faa310 + 0x48) = 0x78;  /* 0x1013f4b60 */
    *(uint16_t *)(0x101faa310 + 0x4a) = 0x25;  /* 0x1013f4b70 */
    *(uint16_t *)(0x101faa310 + 0x4c) = 0x6c;  /* 0x1013f4b80 */
    *(uint16_t *)(0x101faa310 + 0x4e) = 0x6c;  /* 0x1013f4ba0 */
    *(uint16_t *)(0x101faa310 + 0x50) = 0x65f9;  /* 0x1013f4bb8 */
    *(uint16_t *)(0x101faa310 + 0x52) = 0x20;  /* 0x1013f4bd0 */
    *(uint16_t *)(0x101faa310 + 0x54) = 0x74;  /* 0x1013f4be0 */
    *(uint16_t *)(0x101faa310 + 0x56) = 0xff9e;  /* 0x1013f4bf4 */
    *(uint16_t *)(0x101faa310 + 0x58) = 0x73;  /* 0x1013f4c04 */
    *(uint16_t *)(0x101faa310 + 0x5a) = 0x6b;  /* 0x1013f4c18 */
    *(uint16_t *)(0x101faa310 + 0x5c) = 0x26bd;  /* 0x1013f4c30 */
    *(uint16_t *)(0x101faa310 + 0x5e) = 0xffcf;  /* 0x1013f4c4c */
    *(uint16_t *)(0x101faa310 + 0x60) = 0x78;  /* 0x1013f4c6c */
    *(uint16_t *)(0x101faa310 + 0x62) = 0xffda;  /* 0x1013f4c8c */
    *(uint16_t *)(0x101faa310 + 0x64) = 0x6c;  /* 0x1013f4c98 */
    *(uint16_t *)(0x101faa310 + 0x66) = 0x6c;  /* 0x1013f4ca8 */
    *(uint16_t *)(0x101faa310 + 0x68) = 0x37f8;  /* 0x1013f4cc0 */
    *(uint16_t *)(0x101faa310 + 0x6a) = 0x20;  /* 0x1013f4ce8 */
    *(uint16_t *)(0x101faa310 + 0x6c) = 0x70;  /* 0x1013f4d14 */
    *(uint16_t *)(0x101faa310 + 0x6e) = 0x5f;  /* 0x1013f4d24 */
    *(uint16_t *)(0x101faa310 + 0x70) = 0x66;  /* 0x1013f4d34 */
    *(uint16_t *)(0x101faa310 + 0x72) = 0xff9b;  /* 0x1013f4d48 */
    *(uint16_t *)(0x101faa310 + 0x74) = 0x3d;  /* 0x1013f4d5c */
    *(uint16_t *)(0x101faa310 + 0x76) = 0x30;  /* 0x1013f4d80 */
    *(uint16_t *)(0x101faa310 + 0x78) = 0x78;  /* 0x1013f4d9c */
    *(uint16_t *)(0x101faa310 + 0x7a) = 0x25;  /* 0x1013f4dac */
    *(uint16_t *)(0x101faa310 + 0x7c) = 0x78;  /* 0x1013f4dbc */
    *(uint16_t *)(0x101faa310 + 0x7e) = 0x79bd;  /* 0x1013f4dd8 */
    *(uint16_t *)(0x101faa310 + 0x80) = 0xff99;  /* 0x1013f4df8 */
    *(uint16_t *)(0x101faa310 + 0x82) = 0x64;  /* 0x1013f4e10 */
    *(uint16_t *)(0x101faa310 + 0x84) = 0x5f;  /* 0x1013f4e20 */
    *(uint16_t *)(0x101faa310 + 0x86) = 0x6f;  /* 0x1013f4e34 */
    *(uint16_t *)(0x101faa310 + 0x88) = 0x66;  /* 0x1013f4e58 */
    *(uint16_t *)(0x101faa310 + 0x8a) = 0x69;  /* 0x1013f4e70 */
    *(uint16_t *)(0x101faa310 + 0x8c) = 0x6c;  /* 0x1013f4e84 */
    *(uint16_t *)(0x101faa310 + 0x8e) = 0x65;  /* 0x1013f4e98 */
    *(uint16_t *)(0x101faa310 + 0x90) = 0x73;  /* 0x1013f4eb8 */
    *(uint16_t *)(0x101faa310 + 0x92) = 0x3d;  /* 0x1013f4ec4 */
    *(uint16_t *)(0x101faa310 + 0x94) = 0x2e3d;  /* 0x1013f4ed8 */
    *(uint16_t *)(0x101faa310 + 0x96) = 0x78;  /* 0x1013f4ee8 */
    *(uint16_t *)(0x101faa310 + 0x98) = 0x25;  /* 0x1013f4f04 */
    *(uint16_t *)(0x101faa310 + 0x9a) = 0x78;  /* 0x1013f4f18 */
    *(uint16_t *)(0x101faa310 + 0x9c) = 0x20;  /* 0x1013f4f24 */
    *(uint16_t *)(0x101faa310 + 0x9e) = 0x66;  /* 0x1013f4f3c */
    *(uint16_t *)(0x101faa310 + 0xa0) = 0xff8f;  /* 0x1013f4f5c */
    *(uint16_t *)(0x101faa310 + 0xa2) = 0x215f;  /* 0x1013f4f74 */
    *(uint16_t *)(0x101faa310 + 0xa4) = 0x56e7;  /* 0x1013f4f88 */
    *(uint16_t *)(0x101faa310 + 0xa6) = 0x6c;  /* 0x1013f4f9c */
    *(uint16_t *)(0x101faa310 + 0xa8) = 0x6f;  /* 0x1013f4fc0 */
    *(uint16_t *)(0x101faa310 + 0xaa) = 0xff9d;  /* 0x1013f4fdc */
    *(uint16_t *)(0x101faa310 + 0xac) = 0x3d;  /* 0x1013f4ff0 */
    *(uint16_t *)(0x101faa310 + 0xae) = 0x20fe;  /* 0x1013f5008 */
    *(uint16_t *)(0x101faa310 + 0xb0) = 0x78;  /* 0x1013f5020 */
    *(uint16_t *)(0x101faa310 + 0xb2) = 0x25;  /* 0x1013f5030 */
    *(uint16_t *)(0x101faa310 + 0xb4) = 0x30ff;  /* 0x1013f5044 */
    *(uint16_t *)(0x101faa310 + 0xb6) = 0x2cef;  /* 0x1013f5060 */
    *(uint16_t *)(0x101faa310 + 0xb8) = 0x66;  /* 0x1013f5074 */
    *(uint16_t *)(0x101faa310 + 0xba) = 0x67;  /* 0x1013f5098 */
    *(uint16_t *)(0x101faa310 + 0xbc) = 0x5f;  /* 0x1013f50ac */
    *(uint16_t *)(0x101faa310 + 0xbe) = 0x64;  /* 0x1013f50c4 */
    *(uint16_t *)(0x101faa310 + 0xc0) = 0x61;  /* 0x1013f50d0 */
    *(uint16_t *)(0x101faa310 + 0xc2) = 0x74;  /* 0x1013f50e0 */
    *(uint16_t *)(0x101faa310 + 0xc4) = 0x61;  /* 0x1013f50f0 */
    *(uint16_t *)(0x101faa310 + 0xc6) = 0x3d;  /* 0x1013f5110 */
    *(uint16_t *)(0x101faa310 + 0xc8) = 0x5b36;  /* 0x1013f5128 */
    *(uint16_t *)(0x101faa310 + 0xca) = 0x78;  /* 0x1013f5134 */
    *(uint16_t *)(0x101faa310 + 0xcc) = 0x25;  /* 0x1013f5158 */
    *(uint16_t *)(0x101faa310 + 0xce) = 0x78;  /* 0x1013f5174 */
    *(uint16_t *)(0x101faa310 + 0xd0) = 0x20;  /* 0x1013f5188 */
    *(uint16_t *)(0x101faa310 + 0xd2) = 0x76;  /* 0x1013f51a0 */
    *(uint16_t *)(0x101faa310 + 0xd4) = 0x6e;  /* 0x1013f51b0 */
    *(uint16_t *)(0x101faa310 + 0xd6) = 0x6f;  /* 0x1013f51c4 */
    *(uint16_t *)(0x101faa310 + 0xd8) = 0x64;  /* 0x1013f51e0 */
    *(uint16_t *)(0x101faa310 + 0xda) = 0x5567;  /* 0x1013f51f4 */
    *(uint16_t *)(0x101faa310 + 0xdc) = 0x5f;  /* 0x1013f5204 */
    *(uint16_t *)(0x101faa310 + 0xde) = 0x64;  /* 0x1013f5218 */
    *(uint16_t *)(0x101faa310 + 0xe0) = 0x61;  /* 0x1013f5228 */
    *(uint16_t *)(0x101faa310 + 0xe2) = 0x74;  /* 0x1013f5244 */
    *(uint16_t *)(0x101faa310 + 0xe4) = 0x61;  /* 0x1013f5250 */
    *(uint16_t *)(0x101faa310 + 0xe6) = 0x3d;  /* 0x1013f5260 */
    *(uint16_t *)(0x101faa310 + 0xe8) = 0x30;  /* 0x1013f5270 */
    *(uint16_t *)(0x101faa310 + 0xea) = 0x78;  /* 0x1013f5294 */
    *(uint16_t *)(0x101faa310 + 0xec) = 0x25;  /* 0x1013f52b4 */
    *(uint16_t *)(0x101faa310 + 0xee) = 0x78;  /* 0x1013f52cc */
    *(uint16_t *)(0x101faa310 + 0xf0) = 0x20;  /* 0x1013f52dc */
    *(uint16_t *)(0x101faa310 + 0xf2) = 0x6e;  /* 0x1013f52ec */
    *(uint16_t *)(0x101faa310 + 0xf4) = 0x63;  /* 0x1013f5314 */
    *(uint16_t *)(0x101faa310 + 0xf6) = 0xffa0;  /* 0x1013f5334 */
    *(uint16_t *)(0x101faa310 + 0xf8) = 0x76;  /* 0x1013f534c */
    *(uint16_t *)(0x101faa310 + 0xfa) = 0x70;  /* 0x1013f5358 */
    *(uint16_t *)(0x101faa310 + 0xfc) = 0x53fd;  /* 0x1013f5374 */
    *(uint16_t *)(0x101faa310 + 0xfe) = 0x30;  /* 0x1013f5384 */
    *(uint16_t *)(0x101faa310 + 0x100) = 0x78;  /* 0x1013f5394 */
    *(uint16_t *)(0x101faa310 + 0x102) = 0x25;  /* 0x1013f53a0 */
    *(uint16_t *)(0x101faa310 + 0x104) = 0x78;  /* 0x1013f53b0 */
    *(uint16_t *)(0x101faa310 + 0x106) = 0x20;  /* 0x1013f53c0 */
    *(uint16_t *)(0x101faa310 + 0x108) = 0x6e;  /* 0x1013f53e4 */
    *(uint16_t *)(0x101faa310 + 0x10a) = 0x63;  /* 0x1013f5404 */
    *(uint16_t *)(0x101faa310 + 0x10c) = 0x5f;  /* 0x1013f5428 */
    *(uint16_t *)(0x101faa310 + 0x10e) = 0x6e;  /* 0x1013f5438 */
    *(uint16_t *)(0x101faa310 + 0x110) = 0x65;  /* 0x1013f544c */
    *(uint16_t *)(0x101faa310 + 0x112) = 0x78;  /* 0x1013f545c */
    *(uint16_t *)(0x101faa310 + 0x114) = 0x42f6;  /* 0x1013f5474 */
    *(uint16_t *)(0x101faa310 + 0x116) = 0x3d;  /* 0x1013f5498 */
    *(uint16_t *)(0x101faa310 + 0x118) = 0x30;  /* 0x1013f54ac */
    *(uint16_t *)(0x101faa310 + 0x11a) = 0x78;  /* 0x1013f54c4 */
    *(uint16_t *)(0x101faa310 + 0x11c) = 0x25;  /* 0x1013f54d4 */
    *(uint16_t *)(0x101faa310 + 0x11e) = 0x78;  /* 0x1013f54e4 */
    *(uint16_t *)(0x101faa310 + 0x120) = 0x0;  /* 0x1013f54fc */
    *(uint8_t *)(0x101faa130) = 0x53;  /* 0x1013f5520 */
    *(uint8_t *)(0x101faa130 + 0x1) = 0x79;  /* 0x1013f5530 */
    *(uint8_t *)(0x101faa130 + 0x2) = 0xea;  /* 0x1013f5548 */
    *(uint8_t *)(0x101faa130 + 0x3) = 0x74;  /* 0x1013f5558 */
    *(uint8_t *)(0x101faa130 + 0x4) = 0x65;  /* 0x1013f5578 */
    *(uint8_t *)(0x101faa130 + 0x5) = 0x6d;  /* 0x1013f5588 */
    *(uint8_t *)(0x101faa130 + 0x6) = 0x2f;  /* 0x1013f5594 */
    *(uint8_t *)(0x101faa130 + 0x7) = 0x4c;  /* 0x1013f55a0 */
    *(uint8_t *)(0x101faa130 + 0x8) = 0x6d;  /* 0x1013f55b8 */
    *(uint8_t *)(0x101faa130 + 0x9) = 0x62;  /* 0x1013f55c4 */
    *(uint8_t *)(0x101faa130 + 0xa) = 0x72;  /* 0x1013f55d4 */
    *(uint8_t *)(0x101faa130 + 0xb) = 0xffffff61;  /* 0x1013f55e0 */
    *(uint8_t *)(0x101faa130 + 0xc) = 0x72;  /* 0x1013f55f0 */
    *(uint8_t *)(0x101faa130 + 0xd) = 0x7f;  /* 0x1013f5604 */
    *(uint8_t *)(0x101faa130 + 0xe) = 0xffffff2f;  /* 0x1013f5610 */
    *(uint8_t *)(0x101faa130 + 0xf) = 0x43;  /* 0x1013f561c */
    *(uint8_t *)(0x101faa130 + 0x10) = 0x61;  /* 0x1013f562c */
    *(uint8_t *)(0x101faa130 + 0x11) = 0xffffff63;  /* 0x1013f5644 */
    *(uint8_t *)(0x101faa130 + 0x12) = 0x68;  /* 0x1013f5654 */
    *(uint8_t *)(0x101faa130 + 0x13) = 0x65;  /* 0x1013f5660 */
    *(uint8_t *)(0x101faa130 + 0x14) = 0x73;  /* 0x1013f5674 */
    *(uint8_t *)(0x101faa130 + 0x15) = 0x3f;  /* 0x1013f568c */
    *(uint8_t *)(0x101faa130 + 0x16) = 0x73;  /* 0x1013f56a4 */
    *(uint8_t *)(0x101faa130 + 0x17) = 0x6f;  /* 0x1013f56b4 */
    *(uint8_t *)(0x101faa130 + 0x18) = 0x7f;  /* 0x1013f56c8 */
    *(uint8_t *)(0x101faa130 + 0x19) = 0x2e;  /* 0x1013f56d4 */
    *(uint8_t *)(0x101faa130 + 0x1a) = 0x61;  /* 0x1013f56e0 */
    *(uint8_t *)(0x101faa130 + 0x1b) = 0x70;  /* 0x1013f56f8 */
    *(uint8_t *)(0x101faa130 + 0x1c) = 0x8f;  /* 0x1013f5718 */
    *(uint8_t *)(0x101faa130 + 0x1d) = 0x6c;  /* 0x1013f5724 */
    /* 0x1013f5730: bfxil w1, w17, #0, #2 */
    *(uint8_t *)(0x101faa130 + 0x1e) = 0x66;  /* 0x1013f5738 */
    *(uint8_t *)(0x101faa130 + 0x1f) = 0x2e;  /* 0x1013f574c */
    *(uint8_t *)(0x101faa130 + 0x20) = 0x7b;  /* 0x1013f5760 */
    *(uint8_t *)(0x101faa130 + 0x21) = 0x67;  /* 0x1013f5778 */
    *(uint8_t *)(0x101faa130 + 0x22) = 0x66666672;  /* 0x1013f5788 */
    *(uint8_t *)(0x101faa130 + 0x23) = 0x7f;  /* 0x1013f579c */
    *(uint8_t *)(0x101faa130 + 0x24) = 0x77;  /* 0x1013f57b0 */
    *(uint8_t *)(0x101faa130 + 0x25) = 0x6c;  /* 0x1013f57c0 */
    *(uint8_t *)(0x101faa130 + 0x26) = 0x63;  /* 0x1013f57dc */
    *(uint8_t *)(0x101faa130 + 0x27) = 0x61;  /* 0x1013f57ec */
    *(uint8_t *)(0x101faa130 + 0x28) = 0x63;  /* 0x1013f580c */
    *(uint8_t *)(0x101faa130 + 0x29) = 0x68;  /* 0x1013f5818 */
    *(uint8_t *)(0x101faa130 + 0x2a) = 0x65;  /* 0x1013f5824 */
    *(uint8_t *)(0x101faa130 + 0x2b) = 0x73;  /* 0x1013f5848 */
    *(uint8_t *)(0x101faa130 + 0x2c) = 0x0;  /* 0x1013f5860 */
    *(uint16_t *)(0x101faabd0) = 0x767f;  /* 0x1013f5884 */
    *(uint16_t *)(0x101faabd0 + 0x2) = 0x5f00;  /* 0x1013f58a8 */
    *(uint16_t *)(0x101faabd0 + 0x4) = 0x5a6f;  /* 0x1013f58c4 */
    *(uint16_t *)(0x101faabd0 + 0x6) = 0xff9a;  /* 0x1013f58e4 */
    *(uint16_t *)(0x101faabd0 + 0x8) = 0x72;  /* 0x1013f58f0 */
    *(uint16_t *)(0x101faabd0 + 0xa) = 0x6e;  /* 0x1013f5908 */
    *(uint16_t *)(0x101faabd0 + 0xc) = 0x65;  /* 0x1013f592c */
    *(uint16_t *)(0x101faabd0 + 0xe) = 0x6c;  /* 0x1013f5938 */
    *(uint16_t *)(0x101faabd0 + 0x10) = 0x2ef;  /* 0x1013f594c */
    *(uint16_t *)(0x101faabd0 + 0x12) = 0x61;  /* 0x1013f595c */
    *(uint16_t *)(0x101faabd0 + 0x14) = 0x63;  /* 0x1013f596c */
    *(uint16_t *)(0x101faabd0 + 0x16) = 0xff97;  /* 0x1013f598c */
    *(uint16_t *)(0x101faabd0 + 0x18) = 0x65;  /* 0x1013f599c */
    *(uint16_t *)(0x101faabd0 + 0x1a) = 0x706c;  /* 0x1013f59bc */
    *(uint16_t *)(0x101faabd0 + 0x1c) = 0x73fb;  /* 0x1013f59d8 */
    *(uint16_t *)(0x101faabd0 + 0x1e) = 0x5931;  /* 0x1013f59e8 */
    *(uint16_t *)(0x101faabd0 + 0x20) = 0x8d25;  /* 0x1013f59f4 */
    *(uint16_t *)(0x101faabd0 + 0x22) = 0x20;  /* 0x1013f5a04 */
    *(uint16_t *)(0x101faabd0 + 0x24) = 0x70;  /* 0x1013f5a14 */
    *(uint16_t *)(0x101faabd0 + 0x26) = 0xff9e;  /* 0x1013f5a34 */
    *(uint16_t *)(0x101faabd0 + 0x28) = 0x2a75;  /* 0x1013f5a4c */
    *(uint16_t *)(0x101faabd0 + 0x2a) = 0x68;  /* 0x1013f5a5c */
    *(uint16_t *)(0x101faabd0 + 0x2c) = 0xffc2;  /* 0x1013f5a7c */
    *(uint16_t *)(0x101faabd0 + 0x2e) = 0x25;  /* 0x1013f5a98 */
    *(uint16_t *)(0x101faabd0 + 0x30) = 0x40;  /* 0x1013f5ab8 */
    *(uint16_t *)(0x101faabd0 + 0x32) = 0x20;  /* 0x1013f5adc */
    *(uint16_t *)(0x101faabd0 + 0x34) = 0x65;  /* 0x1013f5af4 */
    *(uint16_t *)(0x101faabd0 + 0x36) = 0xff8d;  /* 0x1013f5b18 */
    *(uint16_t *)(0x101faabd0 + 0x38) = 0x72;  /* 0x1013f5b28 */
    *(uint16_t *)(0x101faabd0 + 0x3a) = 0x6e;  /* 0x1013f5b4c */
    *(uint16_t *)(0x101faabd0 + 0x3c) = 0x6f;  /* 0x1013f5b5c */
    *(uint16_t *)(0x101faabd0 + 0x3e) = 0x3d;  /* 0x1013f5b6c */
    *(uint16_t *)(0x101faabd0 + 0x40) = 0x25;  /* 0x1013f5b78 */
    *(uint16_t *)(0x101faabd0 + 0x42) = 0x64;  /* 0x1013f5b88 */
    *(uint16_t *)(0x101faabd0 + 0x44) = 0x20;  /* 0x1013f5b98 */
    *(uint16_t *)(0x101faabd0 + 0x46) = 0x25;  /* 0x1013f5bc4 */
    *(uint16_t *)(0x101faabd0 + 0x48) = 0x73;  /* 0x1013f5be4 */
    *(uint16_t *)(0x101faabd0 + 0x4a) = 0x0;  /* 0x1013f5c00 */
    *(uint16_t *)(0x101faaf40) = 0xa20d;  /* 0x1013f5c24 */
    *(uint16_t *)(0x101faaf40 + 0x2) = 0xa3e2;  /* 0x1013f5c38 */
    *(uint16_t *)(0x101faaf40 + 0x4) = 0xfbf5;  /* 0x1013f5c54 */
    *(uint16_t *)(0x101faaf40 + 0x6) = 0x6240;  /* 0x1013f5c64 */
    *(uint16_t *)(0x101faaf40 + 0x8) = 0x7f1f;  /* 0x1013f5c7c */
    *(uint16_t *)(0x101faaf40 + 0xa) = 0x53ef;  /* 0x1013f5c88 */
    *(uint16_t *)(0x101faaf40 + 0xc) = 0x8bfb;  /* 0x1013f5c98 */
    *(uint16_t *)(0x101faaf40 + 0xe) = 0x672c;  /* 0x1013f5ca8 */
    *(uint16_t *)(0x101faaf40 + 0x10) = 0x5ffc;  /* 0x1013f5cc0 */
    *(uint16_t *)(0x101faaf40 + 0x12) = 0x6b;  /* 0x1013f5cd0 */
    *(uint16_t *)(0x101faaf40 + 0x14) = 0x65;  /* 0x1013f5ce4 */
    *(uint16_t *)(0x101faaf40 + 0x16) = 0x72;  /* 0x1013f5d00 */
    *(uint16_t *)(0x101faaf40 + 0x18) = 0x6e;  /* 0x1013f5d1c */
    *(uint16_t *)(0x101faaf40 + 0x1a) = 0x65;  /* 0x1013f5d28 */
    *(uint16_t *)(0x101faaf40 + 0x1c) = 0x6c;  /* 0x1013f5d38 */
    *(uint16_t *)(0x101faaf40 + 0x1e) = 0x63;  /* 0x1013f5d48 */
    *(uint16_t *)(0x101faaf40 + 0x20) = 0x61;  /* 0x1013f5d5c */
    *(uint16_t *)(0x101faaf40 + 0x22) = 0x63;  /* 0x1013f5d6c */
    *(uint16_t *)(0x101faaf40 + 0x24) = 0x68;  /* 0x1013f5d7c */
    *(uint16_t *)(0x101faaf40 + 0x26) = 0x65;  /* 0x1013f5d88 */
    *(uint16_t *)(0x101faaf40 + 0x28) = 0x4f46;  /* 0x1013f5d98 */
    *(uint16_t *)(0x101faaf40 + 0x2a) = 0x672a;  /* 0x1013f5db0 */
    *(uint16_t *)(0x101faaf40 + 0x2c) = 0x5efa;  /* 0x1013f5dc8 */
    *(uint16_t *)(0x101faaf40 + 0x2e) = 0x7acb;  /* 0x1013f5dd4 */
    *(uint16_t *)(0x101faaf40 + 0x30) = 0x74;  /* 0x1013f5de4 */
    *(uint16_t *)(0x101faaf40 + 0x32) = 0x72;  /* 0x1013f5df8 */
    *(uint16_t *)(0x101faaf40 + 0x34) = 0x5177;  /* 0x1013f5e20 */
    *(uint16_t *)(0x101faaf40 + 0x36) = 0x7d7e;  /* 0x1013f5e34 */
    *(uint16_t *)(0x101faaf40 + 0x38) = 0x73;  /* 0x1013f5e48 */
    *(uint16_t *)(0x101faaf40 + 0x3a) = 0x6c;  /* 0x1013f5e58 */
    *(uint16_t *)(0x101faaf40 + 0x3c) = 0x457d;  /* 0x1013f5e74 */
    *(uint16_t *)(0x101faaf40 + 0x3e) = 0x4dfe;  /* 0x1013f5e88 */
    *(uint16_t *)(0x101faaf40 + 0x40) = 0xff96;  /* 0x1013f5ea4 */
    *(uint16_t *)(0x101faaf40 + 0x42) = 0x6f;  /* 0x1013f5ec4 */
    *(uint16_t *)(0x101faaf40 + 0x44) = 0x6e;  /* 0x1013f5ed4 */
    *(uint16_t *)(0x101faaf40 + 0x46) = 0x20;  /* 0x1013f5ee4 */
    *(uint16_t *)(0x101faaf40 + 0x48) = 0x6f;  /* 0x1013f5ef0 */
    *(uint16_t *)(0x101faaf40 + 0x4a) = 0x66;  /* 0x1013f5f00 */
    *(uint16_t *)(0x101faaf40 + 0x4c) = 0x66;  /* 0x1013f5f10 */
    *(uint16_t *)(0x101faaf40 + 0x4e) = 0x73;  /* 0x1013f5f40 */
    *(uint16_t *)(0x101faaf40 + 0x50) = 0xff9a;  /* 0x1013f5f60 */
    *(uint16_t *)(0x101faaf40 + 0x52) = 0x74;  /* 0x1013f5f70 */
    *(uint16_t *)(0x101faaf40 + 0x54) = 0x73;  /* 0x1013f5f80 */
    *(uint16_t *)(0x101faaf40 + 0x56) = 0x20;  /* 0x1013f5f90 */
    *(uint16_t *)(0x101faaf40 + 0x58) = 0x6c;  /* 0x1013f5fa8 */
    *(uint16_t *)(0x101faaf40 + 0x5a) = 0x61;  /* 0x1013f5fc0 */
    *(uint16_t *)(0x101faaf40 + 0x5c) = 0x73;  /* 0x1013f5fcc */
    *(uint16_t *)(0x101faaf40 + 0x5e) = 0x5674;  /* 0x1013f5fe8 */
    *(uint16_t *)(0x101faaf40 + 0x60) = 0x3d;  /* 0x1013f6008 */
    *(uint16_t *)(0x101faaf40 + 0x62) = 0x25;  /* 0x1013f6014 */
    *(uint16_t *)(0x101faaf40 + 0x64) = 0xffbf;  /* 0x1013f6028 */
    *(uint16_t *)(0x101faaf40 + 0x66) = 0x0;  /* 0x1013f6044 */
    *(uint16_t *)(0x101faa960) = 0x98d3;  /* 0x1013f606c */
    *(uint16_t *)(0x101faa960 + 0x2) = 0x5730;  /* 0x1013f607c */
    *(uint16_t *)(0x101faa960 + 0x4) = 0x6b;  /* 0x1013f6088 */
    *(uint16_t *)(0x101faa960 + 0x6) = 0x65;  /* 0x1013f6098 */
    *(uint16_t *)(0x101faa960 + 0x8) = 0x72;  /* 0x1013f60a8 */
    *(uint16_t *)(0x101faa960 + 0xa) = 0x6e;  /* 0x1013f60bc */
    *(uint16_t *)(0x101faa960 + 0xc) = 0x65;  /* 0x1013f60cc */
    *(uint16_t *)(0x101faa960 + 0xe) = 0x6c;  /* 0x1013f60f0 */
    *(uint16_t *)(0x101faa960 + 0x10) = 0x4de3;  /* 0x1013f6104 */
    *(uint16_t *)(0x101faa960 + 0x12) = 0x61;  /* 0x1013f6120 */
    *(uint16_t *)(0x101faa960 + 0x14) = 0xff9c;  /* 0x1013f6140 */
    *(uint16_t *)(0x101faa960 + 0x16) = 0x68;  /* 0x1013f6150 */
    *(uint16_t *)(0x101faa960 + 0x18) = 0x65;  /* 0x1013f6164 */
    *(uint16_t *)(0x101faa960 + 0x1a) = 0x6293;  /* 0x1013f6174 */
    *(uint16_t *)(0x101faa960 + 0x1c) = 0x7bf6;  /* 0x1013f6194 */
    *(uint16_t *)(0x101faa960 + 0x1e) = 0x6a32;  /* 0x1013f61b0 */
    *(uint16_t *)(0x101faa960 + 0x20) = 0x529f;  /* 0x1013f61c0 */
    *(uint16_t *)(0x101faa960 + 0x22) = 0x20;  /* 0x1013f61d0 */
    *(uint16_t *)(0x101faa960 + 0x24) = 0x28fb;  /* 0x1013f61ec */
    *(uint16_t *)(0x101faa960 + 0x26) = 0x7a7b;  /* 0x1013f6204 */
    *(uint16_t *)(0x101faa960 + 0x28) = 0x1c63;  /* 0x1013f6228 */
    *(uint16_t *)(0x101faa960 + 0x2a) = 0x3d;  /* 0x1013f6244 */
    *(uint16_t *)(0x101faa960 + 0x2c) = 0x25;  /* 0x1013f6254 */
    *(uint16_t *)(0x101faa960 + 0x2e) = 0xffbf;  /* 0x1013f6268 */
    *(uint16_t *)(0x101faa960 + 0x30) = 0x20;  /* 0x1013f6278 */
    *(uint16_t *)(0x101faa960 + 0x32) = 0x6f;  /* 0x1013f6294 */
    *(uint16_t *)(0x101faa960 + 0x34) = 0x75;  /* 0x1013f62a8 */
    *(uint16_t *)(0x101faa960 + 0x36) = 0x74;  /* 0x1013f62b8 */
    *(uint16_t *)(0x101faa960 + 0x38) = 0xffc2;  /* 0x1013f62d8 */
    *(uint16_t *)(0x101faa960 + 0x3a) = 0x5bef;  /* 0x1013f62f0 */
    *(uint16_t *)(0x101faa960 + 0x3c) = 0x40;  /* 0x1013f6300 */
    *(uint16_t *)(0x101faa960 + 0x3e) = 0x20;  /* 0x1013f6314 */
    *(uint16_t *)(0x101faa960 + 0x40) = 0xff9d;  /* 0x1013f6334 */
    *(uint16_t *)(0x101faa960 + 0x42) = 0x34fb;  /* 0x1013f634c */
    *(uint16_t *)(0x101faa960 + 0x44) = 0x74;  /* 0x1013f6360 */
    *(uint16_t *)(0x101faa960 + 0x46) = 0xff9a;  /* 0x1013f6380 */
    *(uint16_t *)(0x101faa960 + 0x48) = 0x11fb;  /* 0x1013f6398 */
    *(uint16_t *)(0x101faa960 + 0x4a) = 0x3d;  /* 0x1013f63a4 */
    *(uint16_t *)(0x101faa960 + 0x4c) = 0x25;  /* 0x1013f63c0 */
    *(uint16_t *)(0x101faa960 + 0x4e) = 0x6c;  /* 0x1013f63d4 */
    *(uint16_t *)(0x101faa960 + 0x50) = 0x6c;  /* 0x1013f63e4 */
    *(uint16_t *)(0x101faa960 + 0x52) = 0x75;  /* 0x1013f63f4 */
    *(uint16_t *)(0x101faa960 + 0x54) = 0x0;  /* 0x1013f6400 */
    *(uint8_t *)(0x101faa0b3) = 0xffffffe3;  /* 0x1013f642c */
    *(uint8_t *)(0x101faa0b3 + 0x1) = 0x88888865;  /* 0x1013f6454 */
    *(uint8_t *)(0x101faa0b3 + 0x2) = 0x72;  /* 0x1013f6464 */
    *(uint8_t *)(0x101faa0b3 + 0x3) = 0x6e;  /* 0x1013f6474 */
    *(uint8_t *)(0x101faa0b3 + 0x4) = 0x65;  /* 0x1013f6490 */
    *(uint8_t *)(0x101faa0b3 + 0x5) = 0x7777776c;  /* 0x1013f649c */
    *(uint8_t *)(0x101faa0b3 + 0x6) = 0x7b;  /* 0x1013f64bc */
    *(uint8_t *)(0x101faa0b3 + 0x7) = 0x71;  /* 0x1013f64d0 */
    *(uint8_t *)(0x101faa0b3 + 0x8) = 0x63;  /* 0x1013f64dc */
    *(uint8_t *)(0x101faa0b3 + 0x9) = 0x68;  /* 0x1013f64ec */
    *(uint8_t *)(0x101faa0b3 + 0xa) = 0x65;  /* 0x1013f64fc */
    *(uint8_t *)(0x101faa0b3 + 0xb) = 0x0;  /* 0x1013f6514 */
    *(uint16_t *)(0x101faad80) = 0x521d;  /* 0x1013f652c */
    *(uint16_t *)(0x101faad80 + 0x2) = 0x59cb;  /* 0x1013f653c */
    *(uint16_t *)(0x101faad80 + 0x4) = 0x5316;  /* 0x1013f6550 */
    *(uint16_t *)(0x101faad80 + 0x6) = 0xa6ce;  /* 0x1013f656c */
    *(uint16_t *)(0x101faad80 + 0x8) = 0x8d25;  /* 0x1013f6580 */
    *(uint16_t *)(0x101faad80 + 0xa) = 0xff0c;  /* 0x1013f658c */
    *(uint16_t *)(0x101faad80 + 0xc) = 0x8bf7;  /* 0x1013f65b0 */
    *(uint16_t *)(0x101faad80 + 0xe) = 0x9000;  /* 0x1013f65c8 */
    *(uint16_t *)(0x101faad80 + 0x10) = 0x7dff;  /* 0x1013f65dc */
    *(uint16_t *)(0x101faad80 + 0x12) = 0x91cd;  /* 0x1013f65e8 */
    *(uint16_t *)(0x101faad80 + 0x14) = 0x65b0;  /* 0x1013f65f8 */
    *(uint16_t *)(0x101faad80 + 0x16) = 0x6253;  /* 0x1013f6610 */
    *(uint16_t *)(0x101faad80 + 0x18) = 0x5f00;  /* 0x1013f6628 */
    *(uint16_t *)(0x101faad80 + 0x1a) = 0x61;  /* 0x1013f6634 */
    *(uint16_t *)(0x101faad80 + 0x1c) = 0x70;  /* 0x1013f6650 */
    *(uint16_t *)(0x101faad80 + 0x1e) = 0x70;  /* 0x1013f666c */
    *(uint16_t *)(0x101faad80 + 0x20) = 0x591a;  /* 0x1013f6684 */
    *(uint16_t *)(0x101faad80 + 0x22) = 0x5c1d;  /* 0x1013f6694 */
    *(uint16_t *)(0x101faad80 + 0x24) = 0x8bd5;  /* 0x1013f66cc */
    *(uint16_t *)(0x101faad80 + 0x26) = 0x51e0;  /* 0x1013f66f8 */
    *(uint16_t *)(0x101faad80 + 0x28) = 0x94de;  /* 0x1013f670c */
    *(uint16_t *)(0x101faad80 + 0x2a) = 0x0;  /* 0x1013f6720 */
    *(uint8_t *)(0x101faac61) = 0x6f;  /* 0x1013f6758 */
    *(uint8_t *)(0x101faac61 + 0x1) = 0x66;  /* 0x1013f6764 */
    *(uint8_t *)(0x101faac61 + 0x2) = 0x66;  /* 0x1013f6774 */
    *(uint8_t *)(0x101faac61 + 0x3) = 0x5f;  /* 0x1013f6784 */
    *(uint8_t *)(0x101faac61 + 0x4) = 0x74;  /* 0x1013f6794 */
    *(uint8_t *)(0x101faac61 + 0x5) = 0x88888861;  /* 0x1013f67a0 */
    *(uint8_t *)(0x101faac61 + 0x6) = 0x73;  /* 0x1013f67b0 */
    *(uint8_t *)(0x101faac61 + 0x7) = 0x6b;  /* 0x1013f67bc */
    *(uint8_t *)(0x101faac61 + 0x8) = 0x5f;  /* 0x1013f67cc */
    *(uint8_t *)(0x101faac61 + 0x9) = 0x6d;  /* 0x1013f67ec */
    *(uint8_t *)(0x101faac61 + 0xa) = 0x61;  /* 0x1013f67fc */
    *(uint8_t *)(0x101faac61 + 0xb) = 0x70;  /* 0x1013f680c */
    *(uint8_t *)(0x101faac61 + 0xc) = 0x0;  /* 0x1013f6820 */
    *(uint16_t *)(0x101faab40) = 0x521b;  /* 0x1013f6840 */
    *(uint16_t *)(0x101faab40 + 0x2) = 0x5efa;  /* 0x1013f684c */
    *(uint16_t *)(0x101faab40 + 0x4) = 0xff94;  /* 0x1013f6870 */
    *(uint16_t *)(0x101faab40 + 0x6) = 0x65;  /* 0x1013f6884 */
    *(uint16_t *)(0x101faab40 + 0x8) = 0x567b;  /* 0x1013f689c */
    *(uint16_t *)(0x101faab40 + 0xa) = 0x1eff;  /* 0x1013f68b0 */
    *(uint16_t *)(0x101faab40 + 0xc) = 0x65;  /* 0x1013f68cc */
    *(uint16_t *)(0x101faab40 + 0xe) = 0x6c;  /* 0x1013f68ec */
    *(uint16_t *)(0x101faab40 + 0x10) = 0x63;  /* 0x1013f6900 */
    *(uint16_t *)(0x101faab40 + 0x12) = 0x61;  /* 0x1013f6918 */
    *(uint16_t *)(0x101faab40 + 0x14) = 0x63;  /* 0x1013f6934 */
    *(uint16_t *)(0x101faab40 + 0x16) = 0x68;  /* 0x1013f6948 */
    *(uint16_t *)(0x101faab40 + 0x18) = 0x96f;  /* 0x1013f6960 */
    *(uint16_t *)(0x101faab40 + 0x1a) = 0x8f93;  /* 0x1013f697c */
    *(uint16_t *)(0x101faab40 + 0x1c) = 0x51fa;  /* 0x1013f6990 */
    *(uint16_t *)(0x101faab40 + 0x1e) = 0x76ee;  /* 0x1013f69a8 */
    *(uint16_t *)(0x101faab40 + 0x20) = 0x5f55;  /* 0x1013f69b8 */
    *(uint16_t *)(0x101faab40 + 0x22) = 0x5931;  /* 0x1013f69dc */
    *(uint16_t *)(0x101faab40 + 0x24) = 0x8d25;  /* 0x1013f69f0 */
    *(uint16_t *)(0x101faab40 + 0x26) = 0x20;  /* 0x1013f69fc */
    *(uint16_t *)(0x101faab40 + 0x28) = 0x297b;  /* 0x1013f6a18 */
    *(uint16_t *)(0x101faab40 + 0x2a) = 0x61;  /* 0x1013f6a2c */
    *(uint16_t *)(0x101faab40 + 0x2c) = 0x74;  /* 0x1013f6a48 */
    *(uint16_t *)(0x101faab40 + 0x2e) = 0xff97;  /* 0x1013f6a68 */
    *(uint16_t *)(0x101faab40 + 0x30) = 0xffc2;  /* 0x1013f6a8c */
    *(uint16_t *)(0x101faab40 + 0x32) = 0x25;  /* 0x1013f6ab0 */
    *(uint16_t *)(0x101faab40 + 0x34) = 0x7c56;  /* 0x1013f6ac4 */
    *(uint16_t *)(0x101faab40 + 0x36) = 0x0;  /* 0x1013f6ad0 */
    *(uint8_t *)(0x101faaab0) = 0x2f;  /* 0x1013f6afc */
    *(uint8_t *)(0x101faaab0 + 0x1) = 0x5f;  /* 0x1013f6b14 */
    *(uint8_t *)(0x101faaab0 + 0x2) = 0x79;  /* 0x1013f6b20 */
    *(uint8_t *)(0x101faaab0 + 0x3) = 0x73;  /* 0x1013f6b30 */
    *(uint8_t *)(0x101faaab0 + 0x4) = 0x74;  /* 0x1013f6b40 */
    *(uint8_t *)(0x101faaab0 + 0x5) = 0x33333365;  /* 0x1013f6b58 */
    *(uint8_t *)(0x101faaab0 + 0x6) = 0x6d;  /* 0x1013f6b68 */
    *(uint8_t *)(0x101faaab0 + 0x7) = 0xffffff2f;  /* 0x1013f6b7c */
    *(uint8_t *)(0x101faaab0 + 0x8) = 0xffffff56;  /* 0x1013f6b88 */
    *(uint8_t *)(0x101faaab0 + 0x9) = 0x6f;  /* 0x1013f6b94 */
    *(uint8_t *)(0x101faaab0 + 0xa) = 0xaaaaaa6c;  /* 0x1013f6bac */
    *(uint8_t *)(0x101faaab0 + 0xb) = 0x99999975;  /* 0x1013f6bcc */
    *(uint8_t *)(0x101faaab0 + 0xc) = 0x92;  /* 0x1013f6be8 */
    *(uint8_t *)(0x101faaab0 + 0xd) = 0x65;  /* 0x1013f6bf8 */
    *(uint8_t *)(0x101faaab0 + 0xe) = 0x73;  /* 0x1013f6c08 */
    *(uint8_t *)(0x101faaab0 + 0xf) = 0x2f;  /* 0x1013f6c18 */
    *(uint8_t *)(0x101faaab0 + 0x10) = 0x4f;  /* 0x1013f6c24 */
    *(uint8_t *)(0x101faaab0 + 0x11) = 0x53;  /* 0x1013f6c30 */
    *(uint8_t *)(0x101faaab0 + 0x12) = 0x6f;  /* 0x1013f6c44 */
    *(uint8_t *)(0x101faaab0 + 0x13) = 0x5b;  /* 0x1013f6c5c */
    *(uint8_t *)(0x101faaab0 + 0x14) = 0x7f;  /* 0x1013f6c70 */
    *(uint8_t *)(0x101faaab0 + 0x15) = 0x55555573;  /* 0x1013f6c80 */
    *(uint8_t *)(0x101faaab0 + 0x16) = 0x74;  /* 0x1013f6c8c */
    *(uint8_t *)(0x101faaab0 + 0x17) = 0x75;  /* 0x1013f6ca0 */
    *(uint8_t *)(0x101faaab0 + 0x18) = 0x6d;  /* 0x1013f6cb8 */
    *(uint8_t *)(0x101faaab0 + 0x19) = 0xffffff2f;  /* 0x1013f6cc4 */
    *(uint8_t *)(0x101faaab0 + 0x1a) = 0x5f;  /* 0x1013f6cdc */
    *(uint8_t *)(0x101faaab0 + 0x1b) = 0xffffff69;  /* 0x1013f6ce8 */
    *(uint8_t *)(0x101faaab0 + 0x1c) = 0xed;  /* 0x1013f6d04 */
    *(uint8_t *)(0x101faaab0 + 0x1d) = 0x72;  /* 0x1013f6d1c */
    *(uint8_t *)(0x101faaab0 + 0x1e) = 0x61;  /* 0x1013f6d28 */
    *(uint8_t *)(0x101faaab0 + 0x1f) = 0x7a;  /* 0x1013f6d3c */
    *(uint8_t *)(0x101faaab0 + 0x20) = 0x79;  /* 0x1013f6d4c */
    *(uint8_t *)(0x101faaab0 + 0x21) = 0x2f;  /* 0x1013f6d68 */
    *(uint8_t *)(0x101faaab0 + 0x22) = 0x43;  /* 0x1013f6d80 */
    *(uint8_t *)(0x101faaab0 + 0x23) = 0xffffff61;  /* 0x1013f6d9c */
    *(uint8_t *)(0x101faaab0 + 0x24) = 0x63;  /* 0x1013f6dac */
    *(uint8_t *)(0x101faaab0 + 0x25) = 0x68;  /* 0x1013f6dc8 */
    *(uint8_t *)(0x101faaab0 + 0x26) = 0x65;  /* 0x1013f6dd4 */
    *(uint8_t *)(0x101faaab0 + 0x27) = 0x73;  /* 0x1013f6de4 */
    *(uint8_t *)(0x101faaab0 + 0x28) = 0x7f;  /* 0x1013f6df8 */
    *(uint8_t *)(0x101faaab0 + 0x29) = 0xffffff63;  /* 0x1013f6e04 */
    *(uint8_t *)(0x101faaab0 + 0x2a) = 0x6f;  /* 0x1013f6e10 */
    *(uint8_t *)(0x101faaab0 + 0x2b) = 0x7f;  /* 0x1013f6e28 */
    *(uint8_t *)(0x101faaab0 + 0x2c) = 0x7f;  /* 0x1013f6e40 */
    *(uint8_t *)(0x101faaab0 + 0x2d) = 0x61;  /* 0x1013f6e4c */
    *(uint8_t *)(0x101faaab0 + 0x2e) = 0x7d;  /* 0x1013f6e64 */
    *(uint8_t *)(0x101faaab0 + 0x2f) = 0x70;  /* 0x1013f6e78 */
    *(uint8_t *)(0x101faaab0 + 0x30) = 0x6c;  /* 0x1013f6e8c */
    *(uint8_t *)(0x101faaab0 + 0x31) = 0xfc;  /* 0x1013f6eb0 */
    *(uint8_t *)(0x101faaab0 + 0x32) = 0x2e;  /* 0x1013f6ec0 */
    *(uint8_t *)(0x101faaab0 + 0x33) = 0x94;  /* 0x1013f6ee0 */
    *(uint8_t *)(0x101faaab0 + 0x34) = 0x65;  /* 0x1013f6ef8 */
    *(uint8_t *)(0x101faaab0 + 0x35) = 0xffffff72;  /* 0x1013f6f04 */
    *(uint8_t *)(0x101faaab0 + 0x36) = 0x6e;  /* 0x1013f6f1c */
    *(uint8_t *)(0x101faaab0 + 0x37) = 0x65;  /* 0x1013f6f2c */
    *(uint8_t *)(0x101faaab0 + 0x38) = 0x6c;  /* 0x1013f6f38 */
    *(uint8_t *)(0x101faaab0 + 0x39) = 0x22222263;  /* 0x1013f6f44 */
    *(uint8_t *)(0x101faaab0 + 0x3a) = 0x61;  /* 0x1013f6f50 */
    *(uint8_t *)(0x101faaab0 + 0x3b) = 0x66666663;  /* 0x1013f6f70 */
    *(uint8_t *)(0x101faaab0 + 0x3c) = 0x68;  /* 0x1013f6f84 */
    *(uint8_t *)(0x101faaab0 + 0x3d) = 0x65;  /* 0x1013f6f90 */
    *(uint8_t *)(0x101faaab0 + 0x3e) = 0x73;  /* 0x1013f6f9c */
    *(uint8_t *)(0x101faaab0 + 0x3f) = 0xaf;  /* 0x1013f6fb8 */
    *(uint8_t *)(0x101faaab0 + 0x40) = 0x6b;  /* 0x1013f6fc8 */
    *(uint8_t *)(0x101faaab0 + 0x41) = 0x99999965;  /* 0x1013f6fd4 */
    *(uint8_t *)(0x101faaab0 + 0x42) = 0x72;  /* 0x1013f6fec */
    *(uint8_t *)(0x101faaab0 + 0x43) = 0x91;  /* 0x1013f6ffc */
    *(uint8_t *)(0x101faaab0 + 0x44) = 0x65;  /* 0x1013f700c */
    *(uint8_t *)(0x101faaab0 + 0x45) = 0xcccccc6c;  /* 0x1013f7020 */
    *(uint8_t *)(0x101faaab0 + 0x46) = 0x63;  /* 0x1013f7034 */
    *(uint8_t *)(0x101faaab0 + 0x47) = 0x61;  /* 0x1013f7058 */
    *(uint8_t *)(0x101faaab0 + 0x48) = 0x63;  /* 0x1013f7064 */
    *(uint8_t *)(0x101faaab0 + 0x49) = 0x77777768;  /* 0x1013f7074 */
    *(uint8_t *)(0x101faaab0 + 0x4a) = 0x65;  /* 0x1013f7080 */
    *(uint8_t *)(0x101faaab0 + 0x4b) = 0x0;  /* 0x1013f7090 */
    *(uint8_t *)(0x101faa080) = 0x64;  /* 0x1013f70b8 */
    *(uint8_t *)(0x101faa080 + 0x1) = 0x61;  /* 0x1013f70c8 */
    *(uint8_t *)(0x101faa080 + 0x2) = 0x72;  /* 0x1013f70e0 */
    *(uint8_t *)(0x101faa080 + 0x3) = 0x6b;  /* 0x1013f70f0 */
    *(uint8_t *)(0x101faa080 + 0x4) = 0x7f;  /* 0x1013f7104 */
    *(uint8_t *)(0x101faa080 + 0x5) = 0x77;  /* 0x1013f712c */
    *(uint8_t *)(0x101faa080 + 0x6) = 0x6666666f;  /* 0x1013f713c */
    *(uint8_t *)(0x101faa080 + 0x7) = 0xffffff72;  /* 0x1013f7150 */
    *(uint8_t *)(0x101faa080 + 0x8) = 0x7c;  /* 0x1013f7164 */
    *(uint8_t *)(0x101faa080 + 0x9) = 0x2e;  /* 0x1013f7170 */
    *(uint8_t *)(0x101faa080 + 0xa) = 0x77;  /* 0x1013f7188 */
    *(uint8_t *)(0x101faa080 + 0xb) = 0x79;  /* 0x1013f71a4 */
    *(uint8_t *)(0x101faa080 + 0xc) = 0x6d;  /* 0x1013f71c0 */
    *(uint8_t *)(0x101faa080 + 0xd) = 0x76;  /* 0x1013f71d4 */
    *(uint8_t *)(0x101faa080 + 0xe) = 0xffffffffffffffff;  /* 0x1013f71e8 */
    *(uint8_t *)(0x101faa080 + 0xf) = 0x6c;  /* 0x1013f71f4 */
    *(uint8_t *)(0x101faa080 + 0x10) = 0x5f;  /* 0x1013f7218 */
    *(uint8_t *)(0x101faa080 + 0x11) = 0x6666666f;  /* 0x1013f7224 */
    *(uint8_t *)(0x101faa080 + 0x12) = 0x66;  /* 0x1013f7234 */
    *(uint8_t *)(0x101faa080 + 0x13) = 0x55;  /* 0x1013f724c */
    *(uint8_t *)(0x101faa080 + 0x14) = 0x73;  /* 0x1013f725c */
    *(uint8_t *)(0x101faa080 + 0x15) = 0xffffff65;  /* 0x1013f7278 */
    *(uint8_t *)(0x101faa080 + 0x16) = 0x75;  /* 0x1013f7298 */
    *(uint8_t *)(0x101faa080 + 0x17) = 0x73;  /* 0x1013f72b0 */
    *(uint8_t *)(0x101faa080 + 0x18) = 0xa0;  /* 0x1013f72c4 */
    *(uint8_t *)(0x101faa080 + 0x19) = 0x63;  /* 0x1013f72d0 */
    *(uint8_t *)(0x101faa080 + 0x1a) = 0x61;  /* 0x1013f72dc */
    *(uint8_t *)(0x101faa080 + 0x1b) = 0x7b;  /* 0x1013f72f0 */
    *(uint8_t *)(0x101faa080 + 0x1c) = 0x68;  /* 0x1013f7300 */
    *(uint8_t *)(0x101faa080 + 0x1d) = 0x65;  /* 0x1013f7310 */
    *(uint8_t *)(0x101faa080 + 0x1e) = 0x5f;  /* 0x1013f7320 */
    *(uint8_t *)(0x101faa080 + 0x1f) = 0x76;  /* 0x1013f732c */
    *(uint8_t *)(0x101faa080 + 0x20) = 0x65;  /* 0x1013f7338 */
    *(uint8_t *)(0x101faa080 + 0x21) = 0xfa;  /* 0x1013f7350 */
    *(uint8_t *)(0x101faa080 + 0x22) = 0x73;  /* 0x1013f7360 */
    *(uint8_t *)(0x101faa080 + 0x23) = 0xffffffffffffffe9;  /* 0x1013f7374 */
    *(uint8_t *)(0x101faa080 + 0x24) = 0x6f;  /* 0x1013f7380 */
    *(uint8_t *)(0x101faa080 + 0x25) = 0x6e;  /* 0x1013f7398 */
    *(uint8_t *)(0x101faa080 + 0x26) = 0x0;  /* 0x1013f73ac */
    *(uint8_t *)(0x101faa1a0) = 0x2f;  /* 0x1013f73d0 */
    *(uint8_t *)(0x101faa1a0 + 0x1) = 0x93;  /* 0x1013f73ec */
    *(uint8_t *)(0x101faa1a0 + 0x2) = 0x7d;  /* 0x1013f7400 */
    *(uint8_t *)(0x101faa1a0 + 0x3) = 0x73;  /* 0x1013f7410 */
    *(uint8_t *)(0x101faa1a0 + 0x4) = 0x7f;  /* 0x1013f7428 */
    *(uint8_t *)(0x101faa1a0 + 0x5) = 0x65;  /* 0x1013f743c */
    *(uint8_t *)(0x101faa1a0 + 0x6) = 0x7f;  /* 0x1013f7450 */
    *(uint8_t *)(0x101faa1a0 + 0x7) = 0x2f;  /* 0x1013f745c */
    *(uint8_t *)(0x101faa1a0 + 0x8) = 0x4c;  /* 0x1013f746c */
    *(uint8_t *)(0x101faa1a0 + 0x9) = 0x69;  /* 0x1013f7484 */
    *(uint8_t *)(0x101faa1a0 + 0xa) = 0x62;  /* 0x1013f7494 */
    *(uint8_t *)(0x101faa1a0 + 0xb) = 0x72;  /* 0x1013f74a0 */
    *(uint8_t *)(0x101faa1a0 + 0xc) = 0xbe;  /* 0x1013f74b0 */
    *(uint8_t *)(0x101faa1a0 + 0xd) = 0x7a;  /* 0x1013f74d0 */
    *(uint8_t *)(0x101faa1a0 + 0xe) = 0x79;  /* 0x1013f74dc */
    *(uint8_t *)(0x101faa1a0 + 0xf) = 0x2f;  /* 0x1013f74f4 */
    *(uint8_t *)(0x101faa1a0 + 0x10) = 0x43;  /* 0x1013f7500 */
    *(uint8_t *)(0x101faa1a0 + 0x11) = 0x63;  /* 0x1013f7518 */
    *(uint8_t *)(0x101faa1a0 + 0x12) = 0xac;  /* 0x1013f7538 */
    *(uint8_t *)(0x101faa1a0 + 0x13) = 0x68;  /* 0x1013f7548 */
    /* 0x1013f7550: bfxil w11, w21, #0, #2 */
    *(uint8_t *)(0x101faa1a0 + 0x14) = 0x65;  /* 0x1013f755c */
    *(uint8_t *)(0x101faa1a0 + 0x15) = 0x55555573;  /* 0x1013f7568 */
    *(uint8_t *)(0x101faa1a0 + 0x16) = 0x2f;  /* 0x1013f7578 */
    *(uint8_t *)(0x101faa1a0 + 0x17) = 0x63;  /* 0x1013f7588 */
    *(uint8_t *)(0x101faa1a0 + 0x18) = 0x6f;  /* 0x1013f7598 */
    *(uint8_t *)(0x101faa1a0 + 0x19) = 0x6d;  /* 0x1013f75b8 */
    *(uint8_t *)(0x101faa1a0 + 0x1a) = 0xa6;  /* 0x1013f75d0 */
    *(uint8_t *)(0x101faa1a0 + 0x1b) = 0x9e;  /* 0x1013f75e4 */
    *(uint8_t *)(0x101faa1a0 + 0x1c) = 0x7;  /* 0x1013f7604 */
    *(uint8_t *)(0x101faa1a0 + 0x1d) = 0x43;  /* 0x1013f7620 */
    *(uint8_t *)(0x101faa1a0 + 0x1e) = 0x6c;  /* 0x1013f7630 */
    *(uint8_t *)(0x101faa1a0 + 0x1f) = 0x65;  /* 0x1013f7638 */
    *(uint8_t *)(0x101faa1a0 + 0x20) = 0xffffff2e;  /* 0x1013f7644 */
    *(uint8_t *)(0x101faa1a0 + 0x21) = 0x6b;  /* 0x1013f765c */
    *(uint8_t *)(0x101faa1a0 + 0x22) = 0x65;  /* 0x1013f7668 */
    *(uint8_t *)(0x101faa1a0 + 0x23) = 0xcccccc72;  /* 0x1013f7674 */
    *(uint8_t *)(0x101faa1a0 + 0x24) = 0x6e;  /* 0x1013f7680 */
    *(uint8_t *)(0x101faa1a0 + 0x25) = 0x65;  /* 0x1013f768c */
    *(uint8_t *)(0x101faa1a0 + 0x26) = 0x7d;  /* 0x1013f76a0 */
    *(uint8_t *)(0x101faa1a0 + 0x27) = 0x63;  /* 0x1013f76b8 */
    *(uint8_t *)(0x101faa1a0 + 0x28) = 0x61;  /* 0x1013f76c8 */
    *(uint8_t *)(0x101faa1a0 + 0x29) = 0x63;  /* 0x1013f76e8 */
    *(uint8_t *)(0x101faa1a0 + 0x2a) = 0x68;  /* 0x1013f76f8 */
    *(uint8_t *)(0x101faa1a0 + 0x2b) = 0x65;  /* 0x1013f7708 */
    *(uint8_t *)(0x101faa1a0 + 0x2c) = 0x73;  /* 0x1013f771c */
    *(uint8_t *)(0x101faa1a0 + 0x2d) = 0x2f;  /* 0x1013f7728 */
    *(uint8_t *)(0x101faa1a0 + 0x2e) = 0x6b;  /* 0x1013f7738 */
    *(uint8_t *)(0x101faa1a0 + 0x2f) = 0xaa;  /* 0x1013f7754 */
    *(uint8_t *)(0x101faa1a0 + 0x30) = 0x72;  /* 0x1013f7760 */
    *(uint8_t *)(0x101faa1a0 + 0x31) = 0x6f;  /* 0x1013f7774 */
    *(uint8_t *)(0x101faa1a0 + 0x32) = 0x65;  /* 0x1013f7784 */
    *(uint8_t *)(0x101faa1a0 + 0x33) = 0x6c;  /* 0x1013f7798 */
    *(uint8_t *)(0x101faa1a0 + 0x34) = 0x63;  /* 0x1013f77a8 */
    *(uint8_t *)(0x101faa1a0 + 0x35) = 0x9e;  /* 0x1013f77c8 */
    *(uint8_t *)(0x101faa1a0 + 0x36) = 0x63;  /* 0x1013f77f0 */
    *(uint8_t *)(0x101faa1a0 + 0x37) = 0x68;  /* 0x1013f77fc */
    *(uint8_t *)(0x101faa1a0 + 0x38) = 0x66666665;  /* 0x1013f7828 */
    *(uint8_t *)(0x101faa1a0 + 0x39) = 0x0;  /* 0x1013f7838 */
    *(uint8_t *)(0x101fa9ff0) = 0x64;  /* 0x1013f7848 */
    *(uint8_t *)(0x101fa9ff0 + 0x1) = 0x9e;  /* 0x1013f7858 */
    *(uint8_t *)(0x101fa9ff0 + 0x2) = 0x7f;  /* 0x1013f786c */
    *(uint8_t *)(0x101fa9ff0 + 0x3) = 0x6b;  /* 0x1013f7884 */
    *(uint8_t *)(0x101fa9ff0 + 0x4) = 0x73;  /* 0x1013f78a0 */
    *(uint8_t *)(0x101fa9ff0 + 0x5) = 0x7f;  /* 0x1013f78b4 */
    *(uint8_t *)(0x101fa9ff0 + 0x6) = 0x7f;  /* 0x1013f78e0 */
    *(uint8_t *)(0x101fa9ff0 + 0x7) = 0x72;  /* 0x1013f78f0 */
    *(uint8_t *)(0x101fa9ff0 + 0x8) = 0x9b;  /* 0x1013f7904 */
    *(uint8_t *)(0x101fa9ff0 + 0x9) = 0xb1;  /* 0x1013f7914 */
    *(uint8_t *)(0x101fa9ff0 + 0xa) = 0x73;  /* 0x1013f7930 */
    *(uint8_t *)(0x101fa9ff0 + 0xb) = 0xffffff79;  /* 0x1013f794c */
    *(uint8_t *)(0x101fa9ff0 + 0xc) = 0x92;  /* 0x1013f7964 */
    *(uint8_t *)(0x101fa9ff0 + 0xd) = 0xffffff62;  /* 0x1013f7970 */
    *(uint8_t *)(0x101fa9ff0 + 0xe) = 0x6f;  /* 0x1013f798c */
    *(uint8_t *)(0x101fa9ff0 + 0xf) = 0x7d;  /* 0x1013f79a0 */
    *(uint8_t *)(0x101fa9ff0 + 0x10) = 0xffffff5f;  /* 0x1013f79ac */
    *(uint8_t *)(0x101fa9ff0 + 0x11) = 0x6f;  /* 0x1013f79bc */
    *(uint8_t *)(0x101fa9ff0 + 0x12) = 0xffffff66;  /* 0x1013f79c8 */
    *(uint8_t *)(0x101fa9ff0 + 0x13) = 0xee;  /* 0x1013f79e0 */
    *(uint8_t *)(0x101fa9ff0 + 0x14) = 0x82;  /* 0x1013f7a00 */
    *(uint8_t *)(0x101fa9ff0 + 0x15) = 0x65;  /* 0x1013f7a1c */
    *(uint8_t *)(0x101fa9ff0 + 0x16) = 0x74;  /* 0x1013f7a28 */
    *(uint8_t *)(0x101fa9ff0 + 0x17) = 0x73;  /* 0x1013f7a38 */
    *(uint8_t *)(0x101fa9ff0 + 0x18) = 0x5f;  /* 0x1013f7a44 */
    *(uint8_t *)(0x101fa9ff0 + 0x19) = 0x9d;  /* 0x1013f7a50 */
    *(uint8_t *)(0x101fa9ff0 + 0x1a) = 0x77;  /* 0x1013f7a64 */
    *(uint8_t *)(0x101fa9ff0 + 0x1b) = 0x69;  /* 0x1013f7a74 */
    *(uint8_t *)(0x101fa9ff0 + 0x1c) = 0xffffffffffffffff;  /* 0x1013f7a88 */
    *(uint8_t *)(0x101fa9ff0 + 0x1d) = 0x64;  /* 0x1013f7a94 */
    *(uint8_t *)(0x101fa9ff0 + 0x1e) = 0xffffff00;  /* 0x1013f7aa8 */
    *(uint8_t *)(0x101fa9fb0) = 0x66;  /* 0x1013f7ac8 */
    *(uint8_t *)(0x101fa9fb0 + 0x1) = 0x61;  /* 0x1013f7ad8 */
    *(uint8_t *)(0x101fa9fb0 + 0x2) = 0x72;  /* 0x1013f7ae4 */
    *(uint8_t *)(0x101fa9fb0 + 0x3) = 0x6b;  /* 0x1013f7af4 */
    *(uint8_t *)(0x101fa9fb0 + 0x4) = 0x73;  /* 0x1013f7b0c */
    *(uint8_t *)(0x101fa9fb0 + 0x5) = 0x77;  /* 0x1013f7b18 */
    *(uint8_t *)(0x101fa9fb0 + 0x6) = 0x7f;  /* 0x1013f7b30 */
    *(uint8_t *)(0x101fa9fb0 + 0x7) = 0xffffffffffffffff;  /* 0x1013f7b44 */
    *(uint8_t *)(0x101fa9fb0 + 0x8) = 0x64;  /* 0x1013f7b50 */
    *(uint8_t *)(0x101fa9fb0 + 0x9) = 0x2e;  /* 0x1013f7b5c */
    *(uint8_t *)(0x101fa9fb0 + 0xa) = 0x6b;  /* 0x1013f7b6c */
    *(uint8_t *)(0x101fa9fb0 + 0xb) = 0x65;  /* 0x1013f7b7c */
    *(uint8_t *)(0x101fa9fb0 + 0xc) = 0x6c;  /* 0x1013f7b94 */
    *(uint8_t *)(0x101fa9fb0 + 0xd) = 0x6e;  /* 0x1013f7ba0 */
    *(uint8_t *)(0x101fa9fb0 + 0xe) = 0x9a;  /* 0x1013f7bc4 */
    *(uint8_t *)(0x101fa9fb0 + 0xf) = 0x6c;  /* 0x1013f7bd4 */
    *(uint8_t *)(0x101fa9fb0 + 0x10) = 0x9c;  /* 0x1013f7be8 */
    *(uint8_t *)(0x101fa9fb0 + 0x11) = 0x61;  /* 0x1013f7bf4 */
    *(uint8_t *)(0x101fa9fb0 + 0x12) = 0x63;  /* 0x1013f7c00 */
    *(uint8_t *)(0x101fa9fb0 + 0x13) = 0x68;  /* 0x1013f7c0c */
    *(uint8_t *)(0x101fa9fb0 + 0x14) = 0xffffff65;  /* 0x1013f7c18 */
    *(uint8_t *)(0x101fa9fb0 + 0x15) = 0x5f;  /* 0x1013f7c24 */
    *(uint8_t *)(0x101fa9fb0 + 0x16) = 0x70;  /* 0x1013f7c3c */
    *(uint8_t *)(0x101fa9fb0 + 0x17) = 0x61;  /* 0x1013f7c50 */
    *(uint8_t *)(0x101fa9fb0 + 0x18) = 0xffffff74;  /* 0x1013f7c5c */
    *(uint8_t *)(0x101fa9fb0 + 0x19) = 0xffffff68;  /* 0x1013f7c78 */
    *(uint8_t *)(0x101fa9fb0 + 0x1a) = 0x0;  /* 0x1013f7c88 */
    *(uint8_t *)(0x101faa030) = 0x64;  /* 0x1013f7ca4 */
    *(uint8_t *)(0x101faa030 + 0x1) = 0x59;  /* 0x1013f7cc0 */
    *(uint8_t *)(0x101faa030 + 0x2) = 0x72;  /* 0x1013f7cd8 */
    *(uint8_t *)(0x101faa030 + 0x3) = 0x6b;  /* 0x1013f7ce4 */
    *(uint8_t *)(0x101faa030 + 0x4) = 0x73;  /* 0x1013f7cf4 */
    *(uint8_t *)(0x101faa030 + 0x5) = 0x77;  /* 0x1013f7d00 */
    *(uint8_t *)(0x101faa030 + 0x6) = 0x6f;  /* 0x1013f7d0c */
    *(uint8_t *)(0x101faa030 + 0x7) = 0x72;  /* 0x1013f7d24 */
    *(uint8_t *)(0x101faa030 + 0x8) = 0x9b;  /* 0x1013f7d34 */
    *(uint8_t *)(0x101faa030 + 0x9) = 0x2e;  /* 0x1013f7d44 */
    *(uint8_t *)(0x101faa030 + 0xa) = 0x73;  /* 0x1013f7d58 */
    *(uint8_t *)(0x101faa030 + 0xb) = 0x79;  /* 0x1013f7d68 */
    *(uint8_t *)(0x101faa030 + 0xc) = 0x6d;  /* 0x1013f7d74 */
    *(uint8_t *)(0x101faa030 + 0xd) = 0x62;  /* 0x1013f7d94 */
    *(uint8_t *)(0x101faa030 + 0xe) = 0x6f;  /* 0x1013f7da0 */
    *(uint8_t *)(0x101faa030 + 0xf) = 0x6c;  /* 0x1013f7db0 */
    *(uint8_t *)(0x101faa030 + 0x10) = 0xa0;  /* 0x1013f7dd0 */
    *(uint8_t *)(0x101faa030 + 0x11) = 0x6f;  /* 0x1013f7de8 */
    *(uint8_t *)(0x101faa030 + 0x12) = 0x66;  /* 0x1013f7df4 */
    *(uint8_t *)(0x101faa030 + 0x13) = 0x66;  /* 0x1013f7e1c */
    *(uint8_t *)(0x101faa030 + 0x14) = 0x73;  /* 0x1013f7e2c */
    *(uint8_t *)(0x101faa030 + 0x15) = 0x65;  /* 0x1013f7e44 */
    *(uint8_t *)(0x101faa030 + 0x16) = 0x74;  /* 0x1013f7e54 */
    *(uint8_t *)(0x101faa030 + 0x17) = 0x73;  /* 0x1013f7e64 */
    *(uint8_t *)(0x101faa030 + 0x18) = 0x7f;  /* 0x1013f7e78 */
    *(uint8_t *)(0x101faa030 + 0x19) = 0x6d;  /* 0x1013f7e88 */
    *(uint8_t *)(0x101faa030 + 0x1a) = 0x6f;  /* 0x1013f7e94 */
    *(uint8_t *)(0x101faa030 + 0x1b) = 0x44;  /* 0x1013f7eb0 */
    *(uint8_t *)(0x101faa030 + 0x1c) = 0x65;  /* 0x1013f7edc */
    *(uint8_t *)(0x101faa030 + 0x1d) = 0x6c;  /* 0x1013f7eec */
    *(uint8_t *)(0x101faa030 + 0x1e) = 0x0;  /* 0x1013f7efc */
    *(uint16_t *)(0x101fa9ea0) = 0xebfb;  /* 0x1013f7f10 */
    *(uint16_t *)(0x101fa9ea0 + 0x2) = 0x53d6;  /* 0x1013f7f20 */
    *(uint16_t *)(0x101fa9ea0 + 0x4) = 0x70;  /* 0x1013f7f30 */
    *(uint16_t *)(0x101fa9ea0 + 0x6) = 0x72;  /* 0x1013f7f54 */
    *(uint16_t *)(0x101fa9ea0 + 0x8) = 0x65;  /* 0x1013f7f68 */
    *(uint16_t *)(0x101fa9ea0 + 0xa) = 0x62;  /* 0x1013f7f80 */
    *(uint16_t *)(0x101fa9ea0 + 0xc) = 0x6f;  /* 0x1013f7f90 */
    *(uint16_t *)(0x101fa9ea0 + 0xe) = 0x6f;  /* 0x1013f7fb4 */
    *(uint16_t *)(0x101fa9ea0 + 0x10) = 0x74;  /* 0x1013f7fc8 */
    *(uint16_t *)(0x101fa9ea0 + 0x12) = 0x20;  /* 0x1013f7fd8 */
    *(uint16_t *)(0x101fa9ea0 + 0x14) = 0xff94;  /* 0x1013f7ff8 */
    *(uint16_t *)(0x101fa9ea0 + 0x16) = 0x65;  /* 0x1013f8004 */
    *(uint16_t *)(0x101fa9ea0 + 0x18) = 0x72;  /* 0x1013f8020 */
    *(uint16_t *)(0x101fa9ea0 + 0x1a) = 0x6e;  /* 0x1013f803c */
    *(uint16_t *)(0x101fa9ea0 + 0x1c) = 0x65;  /* 0x1013f8050 */
    *(uint16_t *)(0x101fa9ea0 + 0x1e) = 0x6c;  /* 0x1013f806c */
    *(uint16_t *)(0x101fa9ea0 + 0x20) = 0x63;  /* 0x1013f8088 */
    *(uint16_t *)(0x101fa9ea0 + 0x22) = 0x61;  /* 0x1013f8094 */
    *(uint16_t *)(0x101fa9ea0 + 0x24) = 0xff9c;  /* 0x1013f80a8 */
    *(uint16_t *)(0x101fa9ea0 + 0x26) = 0x68;  /* 0x1013f80b8 */
    *(uint16_t *)(0x101fa9ea0 + 0x28) = 0x5667;  /* 0x1013f80d0 */
    *(uint16_t *)(0x101fa9ea0 + 0x2a) = 0x5931;  /* 0x1013f80e8 */
    *(uint16_t *)(0x101fa9ea0 + 0x2c) = 0x8d25;  /* 0x1013f8100 */
    *(uint16_t *)(0x101fa9ea0 + 0x2e) = 0x20;  /* 0x1013f810c */
    *(uint16_t *)(0x101fa9ea0 + 0x30) = 0x65;  /* 0x1013f811c */
    *(uint16_t *)(0x101fa9ea0 + 0x32) = 0x28f2;  /* 0x1013f8134 */
    *(uint16_t *)(0x101fa9ea0 + 0x34) = 0x6a76;  /* 0x1013f814c */
    *(uint16_t *)(0x101fa9ea0 + 0x36) = 0x6e;  /* 0x1013f8160 */
    *(uint16_t *)(0x101fa9ea0 + 0x38) = 0x6f;  /* 0x1013f8170 */
    *(uint16_t *)(0x101fa9ea0 + 0x3a) = 0x5bf;  /* 0x1013f8184 */
    *(uint16_t *)(0x101fa9ea0 + 0x3c) = 0x25;  /* 0x1013f81a8 */
    *(uint16_t *)(0x101fa9ea0 + 0x3e) = 0x6666;  /* 0x1013f81c0 */
    *(uint16_t *)(0x101fa9ea0 + 0x40) = 0x20;  /* 0x1013f81dc */
    *(uint16_t *)(0x101fa9ea0 + 0x42) = 0x25;  /* 0x1013f81f0 */
    *(uint16_t *)(0x101fa9ea0 + 0x44) = 0x73;  /* 0x1013f81fc */
    *(uint16_t *)(0x101fa9ea0 + 0x46) = 0x0;  /* 0x1013f8214 */
    *(uint16_t *)(0x101fa9f40) = 0x5199;  /* 0x1013f8230 */
    *(uint16_t *)(0x101fa9f40 + 0x2) = 0xae9a;  /* 0x1013f8250 */
    *(uint16_t *)(0x101fa9f40 + 0x4) = 0x777d;  /* 0x1013f8268 */
    *(uint16_t *)(0x101fa9f40 + 0x6) = 0x5730;  /* 0x1013f8274 */
    *(uint16_t *)(0x101fa9f40 + 0x8) = 0x3a6f;  /* 0x1013f8290 */
    *(uint16_t *)(0x101fa9f40 + 0xa) = 0x65;  /* 0x1013f82bc */
    *(uint16_t *)(0x101fa9f40 + 0xc) = 0x72;  /* 0x1013f82cc */
    *(uint16_t *)(0x101fa9f40 + 0xe) = 0x6e;  /* 0x1013f82dc */
    *(uint16_t *)(0x101fa9f40 + 0x10) = 0x65;  /* 0x1013f82ec */
    *(uint16_t *)(0x101fa9f40 + 0x12) = 0x6c;  /* 0x1013f82fc */
    *(uint16_t *)(0x101fa9f40 + 0x14) = 0x63;  /* 0x1013f8310 */
    *(uint16_t *)(0x101fa9f40 + 0x16) = 0x61;  /* 0x1013f8328 */
    *(uint16_t *)(0x101fa9f40 + 0x18) = 0x63;  /* 0x1013f8338 */
    *(uint16_t *)(0x101fa9f40 + 0x1a) = 0x68;  /* 0x1013f835c */
    *(uint16_t *)(0x101fa9f40 + 0x1c) = 0x65;  /* 0x1013f837c */
    *(uint16_t *)(0x101fa9f40 + 0x1e) = 0x5931;  /* 0x1013f83a0 */
    *(uint16_t *)(0x101fa9f40 + 0x20) = 0x8d25;  /* 0x1013f83ac */
    *(uint16_t *)(0x101fa9f40 + 0x22) = 0xffdf;  /* 0x1013f83c0 */
    *(uint16_t *)(0x101fa9f40 + 0x24) = 0x70;  /* 0x1013f83d0 */
    *(uint16_t *)(0x101fa9f40 + 0x26) = 0x61;  /* 0x1013f83f4 */
    *(uint16_t *)(0x101fa9f40 + 0x28) = 0x74;  /* 0x1013f8410 */
    *(uint16_t *)(0x101fa9f40 + 0x2a) = 0x18ee;  /* 0x1013f8424 */
    *(uint16_t *)(0x101fa9f40 + 0x2c) = 0x3d;  /* 0x1013f8434 */
    *(uint16_t *)(0x101fa9f40 + 0x2e) = 0x25;  /* 0x1013f8448 */
    *(uint16_t *)(0x101fa9f40 + 0x30) = 0x40;  /* 0x1013f8460 */
    *(uint16_t *)(0x101fa9f40 + 0x32) = 0x20;  /* 0x1013f8470 */
    *(uint16_t *)(0x101fa9f40 + 0x34) = 0x65;  /* 0x1013f8484 */
    *(uint16_t *)(0x101fa9f40 + 0x36) = 0x72;  /* 0x1013f8494 */
    *(uint16_t *)(0x101fa9f40 + 0x38) = 0x72;  /* 0x1013f84a4 */
    *(uint16_t *)(0x101fa9f40 + 0x3a) = 0x30fe;  /* 0x1013f84b8 */
    *(uint16_t *)(0x101fa9f40 + 0x3c) = 0x6f;  /* 0x1013f84d8 */
    *(uint16_t *)(0x101fa9f40 + 0x3e) = 0x3d;  /* 0x1013f84e8 */
    *(uint16_t *)(0x101fa9f40 + 0x40) = 0x25;  /* 0x1013f84fc */
    *(uint16_t *)(0x101fa9f40 + 0x42) = 0x64;  /* 0x1013f850c */
    *(uint16_t *)(0x101fa9f40 + 0x44) = 0x20;  /* 0x1013f8520 */
    *(uint16_t *)(0x101fa9f40 + 0x46) = 0x25;  /* 0x1013f8534 */
    *(uint16_t *)(0x101fa9f40 + 0x48) = 0x3ef3;  /* 0x1013f8554 */
    *(uint16_t *)(0x101fa9f40 + 0x4a) = 0x0;  /* 0x1013f8560 */
    *(uint64_t *)(0x1020f5018) = 0x1;  /* 0x1013f8568 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1020f4000 + 0xfe8) = 0;  /* 0x1013f85d4 */
    _objc_release(*(uint64_t *)(0x1020f4000 + 0xfe8));  /* 0x1013f85d8 */
    t1 = sub_1013eb488(0, 0x64, 0xb7, 0x57, 0xf5, 0xd0);  /* 0x1013f85dc */
    t2 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0xb7);  /* 0x1013f85f4 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013f85fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faee10, t1));  /* table 101faee10, 64 entries */  /* 0x1013f8614 */
    return 0;  /* 0x1013f8614 */
    t4 = sub_1013eac54(t3, ax_selector("standardUserDefaults"), 0xb7, 0x57, 0xf5, 0xd0);  /* 0x1013f8618 */
    /* decoy store removed: slot never read */
    goto L_1013f862c;  /* 0x1013f8620 */
L_1013f8624:;
    /* decoy store removed: slot never read */
L_1013f862c:;
    t5 = (uint64_t)_objc_retain(t3);  /* 0x1013f8638 */
    t6 = sub_1013fb070(t5, ax_selector("standardUserDefaults"), 0xb7, 0x57, 0xf5, 0xd0);  /* 0x1013f863c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faee20, t6));  /* table 101faee20, 64 entries */  /* 0x1013f8654 */
    return 0;  /* 0x1013f8654 */
    t7 = ax_msg(t3, "integerForKey:", 1, 0x101fab050);  /* 0x1013f866c */
    /* decoy store removed: slot never read */
    if ((t7 == 0x6)) goto L_1013f868c;  /* 0x1013f8688 */
    goto L_1013f8818;  /* 0x1013f8688 */
    t8 = objc_msgSend(t3, t1);  /* 0x1013f86a4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1013f86ac */
    _objc_release(t9);  /* 0x1013f86b8 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_1013f8818;  /* 0x1013f86cc */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = 0x101faac61;  /* 0x1013f86e8 */
    t10 = objc_msgSend(0x4008000000000214, 0x37);  /* 0x1013f86fc */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1013f8704 */
    t12 = objc_msgSend(t3, t1);  /* 0x1013f871c */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1013f8724 */
    _objc_release(t13);  /* 0x1013f872c */
    _objc_release(t11);  /* 0x1013f8734 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = 0x101faac78;  /* 0x1013f8744 */
    t14 = objc_msgSend(0x4008000000000214, 0x37);  /* 0x1013f8754 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x1013f875c */
    t16 = objc_msgSend(t3, t1);  /* 0x1013f8774 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x1013f877c */
    _objc_release(t17);  /* 0x1013f8784 */
    _objc_release(t15);  /* 0x1013f878c */
    _objc_release(t3);  /* 0x1013f8794 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faee40, /* csinc */ 0));  /* table 101faee40, 64 entries */  /* 0x1013f87c4 */
    return 0;  /* 0x1013f87c4 */
    t18 = ax_msg(t3, "stringForKey:", 1, 0x101faaff0);  /* 0x1013f87dc */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x1013f87e4 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = (t19 == 0x0 ? 0x1019366a8 : t19);  /* 0x1013f87fc */
    t20 = sub_1013f1200(0x101fab2b0, ax_selector("stringForKey:"), 0x101faaff0, 0x57, 0xf5, 0xd0);  /* 0x1013f8808 */
    goto L_1013f8cd8;  /* 0x1013f8814 */
L_1013f8818:;
    _objc_release(t3);  /* 0x1013f881c */
    /* 0x1013f8820: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x10193e000 + 0x20) = q0;  /* 0x1013f8828 */
    *(uint64_t *)(0x10193e000 + 0x28) = q0;  /* 0x1013f8828 */
    *(uint64_t *)(0x10193e000) = q0;  /* 0x1013f882c */
    *(uint64_t *)(0x10193e000 + 0x8) = q0;  /* 0x1013f882c */
    t21 = sub_1013f9a1c(0, ax_selector("stringForKey:"), 0x101faaff0, 0x57, 0xf5, 0xd0);  /* 0x1013f8830 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1013f8838 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t23 = ax_msg(t22, "countByEnumeratingWithState:objects:count:", 3, 0x10193e000, 0x101fab290, 0x10);  /* 0x1013f8858 */
    /* decoy store removed: slot never read */
    if ((t23 == 0x0)) goto L_1013f8820;  /* 0x1013f8878 */
    goto L_1013f87c8;  /* 0x1013f8878 */
    /* decoy store removed: slot never read */
L_1013f8894:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(ax_selector("expirationTime"))) == t11)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f88e4 */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f88e4 */
    t24 = (uint64_t)_objc_enumerationMutation(t22, ax_selector("countByEnumeratingWithState:objects:count:"), 0x10193e000);  /* 0x1013f88ec */
    t25 = sub_1013faf78(0x101fab290, ax_selector("countByEnumeratingWithState:objects:count:"), 0x10193e000, 0x101fab290, 0x10, 0xd0);  /* 0x1013f88fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faee70, t25));  /* table 101faee70, 64 entries */  /* 0x1013f8910 */
    return 0;  /* 0x1013f8910 */
    t26 = (uint64_t)_objc_retain(t3);  /* 0x1013f8918 */
    t27 = sub_1013fb070(t26, ax_selector("countByEnumeratingWithState:objects:count:"), 0x10193e000, 0x101fab290, 0x10, 0xd0);  /* 0x1013f891c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, t27));  /* table 101fadb70, 64 entries */  /* 0x1013f8930 */
    return 0;  /* 0x1013f8930 */
    _objc_release(t3);  /* 0x1013f8938 */
    goto L_1013f8978;  /* 0x1013f893c */
L_1013f8940:;
    t28 = ax_msg(t3, "integerForKey:", 1, 0x101fab050);  /* 0x1013f8950 */
    _objc_release(t3);  /* 0x1013f8960 */
    /* decoy store removed: slot never read */
    if ((t28 == 0x6)) goto L_1013f8940;  /* 0x1013f8974 */
    goto L_1013f8934;  /* 0x1013f8974 */
L_1013f8978:;
    t29 = sub_1013fb070(t3, ax_selector("integerForKey:"), 0x101fab050, 0x101fab290, 0x10, 0xd0);  /* 0x1013f897c */
    t30 = objc_msgSend(t3, (t28 == 0x6 ? 1 : 0));  /* 0x1013f8994 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x1013f899c */
    t32 = objc_msgSend(t3, (t28 == 0x6 ? 1 : 0));  /* 0x1013f89b8 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x1013f89c0 */
    t34 = objc_msgSend(t31, 0x61);  /* 0x1013f89d4 */
    /* decoy store removed: slot never read */
    if ((t34 == 0x0)) goto L_1013f8940;  /* 0x1013f89f0 */
    goto L_1013f8934;  /* 0x1013f89f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faeea0, 0x0));  /* table 101faeea0, 64 entries */  /* 0x1013f8a10 */
    return 0;  /* 0x1013f8a10 */
    t35 = objc_msgSend(t31, 0x61);  /* 0x1013f8a20 */
    /* decoy store removed: slot never read */
    if ((t35 == 0x0)) goto L_1013f8a14;  /* 0x1013f8a3c */
    goto L_1013f8a7c;  /* 0x1013f8a3c */
    goto L_1013f8aac;  /* 0x1013f8a40 */
L_1013f8a44:;
    t36 = objc_msgSend(t33, 0x61);  /* 0x1013f8a4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, ((t36 == 0x0 ? 1 : 0) | 0) & 0x1));  /* table 101fadb70, 64 entries */  /* 0x1013f8a78 */
    return 0;  /* 0x1013f8a78 */
    t37 = sub_1013fb974(t3, 0x61, 0x101fab030, 0x101fab290, 0x10, 0xd0);  /* 0x1013f8a80 */
    ax_msg(t3, "synchronize", 1, 0x101fab030);  /* 0x1013f8a8c */
    /* decoy store removed: slot never read */
    goto L_1013f8aac;  /* 0x1013f8a98 */
L_1013f8a9c:;
    goto L_1013f8ac4;  /* 0x1013f8a9c */
L_1013f8aa0:;
    t38 = objc_msgSend(t33, 0x61);  /* 0x1013f8aa8 */
L_1013f8aac:;
    _objc_release(t33);  /* 0x1013f8ab0 */
    _objc_release(t31);  /* 0x1013f8ab8 */
L_1013f8ac4:;
    t39 = sub_1013ec5ac(0x101fab290, 0x61, 0x101fab030, 0x101fab290, 0x10, 0xd0);  /* 0x1013f8ac8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faeee0, t39));  /* table 101faeee0, 64 entries */  /* 0x1013f8ae4 */
    return 0;  /* 0x1013f8ae4 */
    /* decoy store removed: slot never read */
    if ((t33 == 0x0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f8b00 */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f8b00 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x61 + 0x10))) == t11)) goto L_1013f8b6c;  /* 0x1013f8b28 */
    goto L_1013f887c;  /* 0x1013f8b28 */
    t40 = ax_msg(t22, "countByEnumeratingWithState:objects:count:", 3, 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10);  /* 0x1013f8b40 */
    /* decoy store removed: slot never read */
    if ((t40 == 0x0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f8b5c */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f8b5c */
    goto L_1013f8894;  /* 0x1013f8b68 */
L_1013f8b6c:;
    _objc_release(t22);  /* 0x1013f8b78 */
    t41 = sub_1013e5c7c(0, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8b7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faef00, t41));  /* table 101faef00, 64 entries */  /* 0x1013f8bb0 */
    return 0;  /* 0x1013f8bb0 */
    t42 = sub_1013e7180(t41, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8bb4 */
    /* decoy store removed: slot never read */
    if ((t42 == 0x0)) goto L_1013f8b6c;  /* 0x1013f8bd0 */
    goto L_1013f8b60;  /* 0x1013f8bd0 */
    t43 = sub_1013e718c(t42, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8bd4 */
    /* 0x1013f8be0: ccmp w8, #0, #4, ne */
    /* 0x1013f8be8: ccmp w8, #0, #4, ne */
    /* 0x1013f8bf0: ccmp w8, #0, #4, ne */
    /* 0x1013f8bf8: ccmp w8, #0, #4, ne */
    /* 0x1013f8c00: ccmp w8, #0, #4, ne */
    /* 0x1013f8c08: ccmp w8, #0, #4, ne */
    /* 0x1013f8c10: ccmp w8, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t43 != 0x0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f8c28 */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f8c28 */
    t44 = sub_1013e5c7c(t43, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8c2c */
    t45 = sub_1013e7180(t44, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8c34 */
    t46 = sub_1013e718c(t45, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8c3c */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x40) = *(uint32_t *)(0x1020f8000 + 0x8bc);  /* 0x1013f8c60 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x48) = *(uint32_t *)(0x1020f8000 + 0x8c0);  /* 0x1013f8c60 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x30) = *(uint32_t *)(0x1020f8000 + 0x888);  /* 0x1013f8c64 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x38) = *(uint32_t *)(0x1020f8000 + 0x89c);  /* 0x1013f8c64 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x20) = *(uint32_t *)(0x1020f8000 + 0x87c);  /* 0x1013f8c68 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x28) = *(uint32_t *)(0x1020f8000 + 0x884);  /* 0x1013f8c68 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x10) = t46;  /* 0x1013f8c6c */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x18) = *(uint32_t *)(0x1020f8000 + 0x850);  /* 0x1013f8c6c */
    t47 = sub_1013f1200(0x101fab0f0, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8c7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faef20, 0x1));  /* table 101faef20, 64 entries */  /* 0x1013f8ca8 */
    return 0;  /* 0x1013f8ca8 */
    t48 = sub_1013f1200(0x101fab2d0, ax_selector("countByEnumeratingWithState:objects:count:"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf0f0, *(uint32_t *)(((uint64_t)ax_frame) + 0x4c)));  /* table 101faf0f0, 64 entries */  /* 0x1013f8cd0 */
    return 0;  /* 0x1013f8cd0 */
L_1013f8cd8:;
    _objc_release(t22);  /* 0x1013f8cd8 */
    goto L_1013f960c;  /* 0x1013f8ce0 */
L_1013f8ce4:;
    t49 = ax_msg(0x4008000000000226, "array", 1, 0x61);  /* 0x1013f8cf4 */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x1013f8cfc */
    t51 = sub_1014101cc(t50, ax_selector("array"), 0x61, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8d04 */
    t52 = (uint64_t)_objc_retainAutoreleasedReturnValue(t51);  /* 0x1013f8d0c */
    /* decoy store removed: slot never read */
    t53 = ax_msg(t52, "length", 1, 0x61);  /* 0x1013f8d20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t45 + 0x2b0)) + ((t53 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013f8d40 */
    return 0;  /* 0x1013f8d40 */
    t54 = objc_msgSend(0x101fab090, 0x1020f8000);  /* 0x1013f8d5c */
    t55 = (uint64_t)_objc_retainAutoreleasedReturnValue(t54);  /* 0x1013f8d64 */
    t56 = objc_msgSend(t55, 0x1020f8000);  /* 0x1013f8d78 */
    t57 = (uint64_t)_objc_retainAutoreleasedReturnValue(t56);  /* 0x1013f8d80 */
    t58 = objc_msgSend(t57, 0x1020f8000);  /* 0x1013f8d94 */
    t59 = (uint64_t)_objc_retainAutoreleasedReturnValue(t58);  /* 0x1013f8d9c */
    t60 = ax_msg(t59, "copy", 1, 0x101fab070);  /* 0x1013f8dac */
    _objc_release(t59);  /* 0x1013f8db8 */
    _objc_release(t57);  /* 0x1013f8dc0 */
    _objc_release(t55);  /* 0x1013f8dc8 */
    t61 = sub_10140fbbc(t50, t60, 0x101fab070, *(uint64_t *)(((uint64_t)ax_frame) + 0x58), 0x10, 0xd0);  /* 0x1013f8dd4 */
    _objc_release(t60);  /* 0x1013f8ddc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = ax_selector("defaultManager");  /* 0x1013f8df8 */
    t62 = ax_msg(0x4008000000000217, "defaultManager", 1, 0x101fab070);  /* 0x1013f8dfc */
    t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x1013f8e04 */
    t64 = ax_msg(t63, "contentsOfDirectoryAtPath:error:", 2, 0x101fab090, 0x0);  /* 0x1013f8e20 */
    t65 = (uint64_t)_objc_retainAutoreleasedReturnValue(t64);  /* 0x1013f8e28 */
    _objc_release(t63);  /* 0x1013f8e34 */
    /* 0x1013f8e38: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t57 + 0x20) = q0;  /* 0x1013f8e40 */
    *(uint64_t *)(t57 + 0x28) = q0;  /* 0x1013f8e40 */
    *(uint64_t *)(t57) = q0;  /* 0x1013f8e44 */
    *(uint64_t *)(t57 + 0x8) = q0;  /* 0x1013f8e44 */
    _objc_retain(t65);  /* 0x1013f8e4c */
    t66 = ax_msg(0, "contentsOfDirectoryAtPath:error:", 2, t57, *(uint64_t *)(((uint64_t)ax_frame) + 0x60));  /* 0x1013f8e60 */
    /* decoy store removed: slot never read */
    if ((t66 == 0x0)) goto L_1013f95c4;  /* 0x1013f8e7c */
    goto L_1013f8cac;  /* 0x1013f8e7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x101faef70, ((*(uint64_t *)(*(uint64_t *)(t57 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(t57 + 0x10))) ? 1 : 0));  /* 0x1013f8ec0 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x1013f8ecc */
    return 0;  /* 0x1013f8ecc */
L_1013f8ed0:;
    _objc_retainAutorelease(t45, ax_selector("contentsOfDirectoryAtPath:error:"), t57);  /* 0x1013f8edc */
    t68 = objc_msgSend(0, t63);  /* 0x1013f8ee4 */
    _access(t68, 0x0, t57);  /* 0x1013f8eec */
    *(uint64_t *)(t57) = 0;  /* 0x1013f8ef0 */
    *(uint64_t *)(0x0) = 0;  /* 0x1013f8ef8 */
    t69 = (uint64_t)_objc_retainAutorelease(t45, 0x0, t57);  /* 0x1013f8f00 */
    t70 = objc_msgSend(t69, t63);  /* 0x1013f8f08 */
    t71 = sub_10100c730(0x101faa490, t70, t57, 0x0, 0x10, 0xd0);  /* 0x1013f8f24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, t71));  /* table 101fadb70, 64 entries */  /* 0x1013f8f38 */
    return 0;  /* 0x1013f8f38 */
    t72 = sub_1013f1200(0x101fab150, t70, t57, 0x0, 0x10, 0xd0);  /* 0x1013f8f48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, 0x0));  /* table 101fadb70, 64 entries */  /* 0x1013f8f70 */
    return 0;  /* 0x1013f8f70 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(t60 + 0x10))) == (ax_selector("copy")))) goto L_1013f9798;  /* 0x1013f8f98 */
    goto L_1013f9738;  /* 0x1013f8f98 */
    t73 = (uint64_t)_open(0x101faa490, 0x0, t57);  /* 0x1013f8fa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faeff0, t73 >> 0x1f));  /* table 101faeff0, 64 entries */  /* 0x1013f8fc0 */
    return 0;  /* 0x1013f8fc0 */
    _objc_retain(0x101faa490);  /* 0x1013f8fd0 */
    t74 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1013f8fd8 */
    t75 = (uint64_t)_objc_retainAutoreleasedReturnValue(t74);  /* 0x1013f8fe0 */
    t76 = ax_msg(t75, "stringForKey:", 1, t57);  /* 0x1013f8fec */
    /* decoy store removed: slot never read */
    if ((t76 == 0x0)) goto L_1013f8f9c;  /* 0x1013f900c */
    goto L_1013f8f3c;  /* 0x1013f900c */
    t77 = ax_msg(0x4008000000000217, "countByEnumeratingWithState:objects:count:", 3, t57, 0x0, 0x10);  /* 0x1013f901c */
    t78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t77);  /* 0x1013f9024 */
    t79 = objc_msgSend(t78, sp - 0x4);  /* 0x1013f9040 */
    _objc_release(t78);  /* 0x1013f904c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, t79));  /* table 101fadb70, 64 entries */  /* 0x1013f9064 */
    return 0;  /* 0x1013f9064 */
    t80 = sub_1013f1200(0x101fab230, sp - 0x4, t75, 0x1, 0x0, 0x0);  /* 0x1013f9074 */
    goto L_1013f932c;  /* 0x1013f907c */
L_1013f9080:;
    t81 = (uint64_t)___error(t80, sp - 0x4, t75);  /* 0x1013f9080 */
    t82 = (uint64_t)___error(t81, sp - 0x4, t75);  /* 0x1013f9088 */
    t83 = (uint64_t)_strerror(*(uint32_t *)(t82), sp - 0x4, t75);  /* 0x1013f9090 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x10) = *(uint32_t *)(t81);  /* 0x1013f9098 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x18) = t83;  /* 0x1013f9098 */
    t84 = sub_1013f1200(0x101fab170, sp - 0x4, t75, 0x1, 0x0, 0x0);  /* 0x1013f90a8 */
    t85 = sub_10100cabc(*(uint64_t *)(t78), *(uint64_t *)(ax_selector("stringForKey:")), t75, 0x1, 0x0, 0x0);  /* 0x1013f90bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf0b0, 0x0));  /* table 101faf0b0, 64 entries */  /* 0x1013f90e8 */
    return 0;  /* 0x1013f90e8 */
    t86 = ax_msg(((uint64_t)ax_frame) + 0x150, "integerForKey:", 1, t79);  /* 0x1013f9100 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t86 == 0x0)) goto L_1013f9458;  /* 0x1013f9120 */
    goto L_1013f9400;  /* 0x1013f9120 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x58) = ax_selector("createDirectoryAtPath:withIntermediateDirectories:attributes:error:");  /* 0x1013f9144 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(t79 + 0x10))) == 0x101faf120)) goto L_1013f96e0;  /* 0x1013f916c */
    goto L_1013f96ac;  /* 0x1013f916c */
    _objc_retainAutorelease(0x101faa490, ax_selector("integerForKey:"), t79);  /* 0x1013f9174 */
    t87 = objc_msgSend(0, t63);  /* 0x1013f917c */
    t88 = (uint64_t)_unlink(t87, t63, t79);  /* 0x1013f9180 */
    _objc_retainAutorelease(0x101faa490, t63, t79);  /* 0x1013f9188 */
    t89 = objc_msgSend(0, t63);  /* 0x1013f9190 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = 0x1a4;  /* 0x1013f9198 */
    t90 = (uint64_t)_open(t89, 0x601, t79);  /* 0x1013f91a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, t90 >> 0x1f));  /* table 101fadb70, 64 entries */  /* 0x1013f91bc */
    return 0;  /* 0x1013f91bc */
    _bzero(*(uint32_t *)(t81), 0x4000);  /* 0x1013f91d0 */
    t91 = (uint64_t)_read(((uint64_t)ax_frame) + 0x160, *(uint32_t *)(t81), 0x4000);  /* 0x1013f91e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((0x101faf030) + ((t91 >> 0x3c) & 0x8)));  /* runtime-computed target */  /* 0x1013f9208 */
    return 0;  /* 0x1013f9208 */
    /* decoy store removed: slot never read */
    if ((t91 == 0x0)) {
        goto L_1013f91c0;  /* 0x1013f9228 */
        t92 = (uint64_t)_write(t90, t22 + 0x0, t91 - 0x0);  /* 0x1013f923c */
        /* decoy store removed: slot never read */
        if ((t92 > 0x0)) goto L_1013f92d0;  /* 0x1013f9258 */
        goto L_1013f920c;  /* 0x1013f9258 */
        /* decoy store removed: slot never read */
        if ((((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637) < t91)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f9290 */
        { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f9290 */
        t93 = (uint64_t)_read(((uint64_t)ax_frame) + 0x160, t22, 0x4000);  /* 0x1013f92a4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(*(uint64_t *)((0x101faf060) + ((t93 >> 0x3c) & 0x8)));  /* runtime-computed target */  /* 0x1013f92cc */
        return 0;  /* 0x1013f92cc */
        t94 = (uint64_t)___error(t93, t22, 0x4000);  /* 0x1013f92d0 */
        t95 = (uint64_t)___error(t94, t22, 0x4000);  /* 0x1013f92d8 */
        t96 = (uint64_t)_strerror(*(uint32_t *)(t95), t22, 0x4000);  /* 0x1013f92e0 */
        *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = *(uint32_t *)(t94);  /* 0x1013f92e4 */
        *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x8) = t96;  /* 0x1013f92e4 */
        t97 = sub_1013f1200(0x101faafb0, t22, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f92f0 */
        goto L_1013f936c;  /* 0x1013f92f8 */
    }
    t98 = (uint64_t)___error(t97, t22, 0x4000);  /* 0x1013f92fc */
    t99 = (uint64_t)___error(t98, t22, 0x4000);  /* 0x1013f9304 */
    t100 = (uint64_t)_strerror(*(uint32_t *)(t99), t22, 0x4000);  /* 0x1013f930c */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x8) = *(uint32_t *)(t98);  /* 0x1013f9314 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x10) = t100;  /* 0x1013f9314 */
    t101 = sub_1013f1200(0x101fab250, t22, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9324 */
L_1013f932c:;
    goto L_1013f9394;  /* 0x1013f9334 */
L_1013f9338:;
    t102 = (uint64_t)___error(t101, t22, 0x4000);  /* 0x1013f9338 */
    t103 = (uint64_t)___error(t102, t22, 0x4000);  /* 0x1013f9340 */
    t104 = (uint64_t)_strerror(*(uint32_t *)(t103), t22, 0x4000);  /* 0x1013f9348 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x8) = *(uint32_t *)(t102);  /* 0x1013f9350 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x10) = t104;  /* 0x1013f9350 */
    t105 = sub_1013f1200(0x101faafd0, t22, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9364 */
L_1013f936c:;
    _close(0x0);  /* 0x1013f9370 */
    _objc_retainAutorelease((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637, t22, 0x4000);  /* 0x1013f9378 */
    t106 = objc_msgSend(0, t63);  /* 0x1013f9380 */
    _unlink(t106, t63, 0x4000);  /* 0x1013f9384 */
L_1013f9394:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xd8));  /* 0x1013f9398 */
    _objc_release((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637);  /* 0x1013f93a0 */
    _close(((uint64_t)ax_frame) + 0x160);  /* 0x1013f93a8 */
    t107 = sub_10100cabc(*(uint64_t *)(ax_selector("stringForKey:")), *(uint64_t *)(ax_selector("copy")), 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f93bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf060, 0));  /* table 101faf060, 64 entries */  /* 0x1013f93e0 */
    return 0;  /* 0x1013f93e0 */
    t108 = sub_1013faf78((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637, *(uint64_t *)(ax_selector("copy")), 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f93e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf070, t108));  /* table 101faf070, 64 entries */  /* 0x1013f93fc */
    return 0;  /* 0x1013f93fc */
    _objc_retainAutorelease((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637, *(uint64_t *)(ax_selector("copy")), 0x4000);  /* 0x1013f9404 */
    t109 = objc_msgSend(0, t63);  /* 0x1013f940c */
    _unlink(t109, t63, 0x4000);  /* 0x1013f9410 */
    t110 = sub_1013f1200(0x101fab190, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9428 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, 0x0));  /* table 101fadb70, 64 entries */  /* 0x1013f9454 */
    return 0;  /* 0x1013f9454 */
    t111 = sub_1013f1430((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f945c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, t111));  /* table 101fadb70, 64 entries */  /* 0x1013f9470 */
    return 0;  /* 0x1013f9470 */
    t112 = sub_1013fe930((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9478 */
    t113 = (uint64_t)_objc_retainAutoreleasedReturnValue(t112);  /* 0x1013f9480 */
    _objc_retainAutorelease((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637, t63, 0x4000);  /* 0x1013f9490 */
    t114 = objc_msgSend(0, t63);  /* 0x1013f9498 */
    _unlink(t114, t63, 0x4000);  /* 0x1013f949c */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x10) = 0x0;  /* 0x1013f94b4 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + 0x18) = (t113 == 0x0 ? 0x1019366a8 : t113);  /* 0x1013f94b4 */
    t115 = sub_1013f1200(0x101fab1b0, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f94c4 */
    _objc_release(t113);  /* 0x1013f94d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, 0x0));  /* table 101fadb70, 64 entries */  /* 0x1013f94f8 */
    return 0;  /* 0x1013f94f8 */
    _close((t92 - 0xf92868e329dc4637) + 0xf92868e329dc4637);  /* 0x1013f9500 */
    goto L_1013f9394;  /* 0x1013f9510 */
L_1013f9514:;
    t116 = sub_1013f1200(0x101fab1d0, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9528 */
    _objc_release(((uint64_t)ax_frame) + 0x150);  /* 0x1013f9534 */
    _objc_release(t113);  /* 0x1013f953c */
    _objc_release(((uint64_t)ax_frame) + 0x150);  /* 0x1013f9544 */
    t117 = sub_1013fd06c(0, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9548 */
    t118 = (uint64_t)_objc_retainAutoreleasedReturnValue(t117);  /* 0x1013f9550 */
    t119 = sub_1013ec5ac(t118, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9558 */
    _objc_release(t118);  /* 0x1013f9564 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x160)) + (t119)));  /* runtime-computed target */  /* 0x1013f9580 */
    return 0;  /* 0x1013f9580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf0d0, 0x9e));  /* table 101faf0d0, 64 entries */  /* 0x1013f9598 */
    return 0;  /* 0x1013f9598 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = ((*(uint64_t *)(0x1020f4000 + 0xfe8)) == 0x0 ? 0x1019366a8 : *(uint64_t *)(0x1020f4000 + 0xfe8));  /* 0x1013f95b4 */
    goto L_1013f9600;  /* 0x1013f95c0 */
L_1013f95c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf0c0, 0x9e));  /* table 101faf0c0, 64 entries */  /* 0x1013f95d8 */
    return 0;  /* 0x1013f95d8 */
    *(uint64_t *)((((((((((sp - 0x4) - 0x40) - 0x80) - 0x40) - 0x80) - 0x10) - 0x10) - 0x40) - 0x80) + -0x10) = ((*(uint64_t *)(0x1020f4000 + 0xfe8)) == 0x0 ? 0x1019366a8 : *(uint64_t *)(0x1020f4000 + 0xfe8));  /* 0x1013f95f4 */
L_1013f9600:;
    t120 = sub_1013f1200(0x101fab270, t63, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f9600 */
L_1013f960c:;
    _objc_release(0x2);  /* 0x1013f9610 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013f962c:;
        return (uint64_t)0x0;  /* 0x1013f964c */
    }
    t121 = (uint64_t)___stack_chk_fail(0x0, t63, 0x4000);  /* 0x1013f9650 */
    t122 = objc_msgSend(t113, t86);  /* 0x1013f965c */
    /* decoy store removed: slot never read */
    if ((t122 == 0x0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f9678 */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f9678 */
    t123 = (uint64_t)_access(0x101faa490, 0x4, 0x4000);  /* 0x1013f968c */
    /* decoy store removed: slot never read */
    if ((t123 == 0x0)) goto L_1013f98b4;  /* 0x1013f96a8 */
    goto L_1013f9a10;  /* 0x1013f96a8 */
    t124 = (uint64_t)___error(t123, 0x4, 0x4000);  /* 0x1013f96ac */
    t125 = (uint64_t)___error(t124, 0x4, 0x4000);  /* 0x1013f96b4 */
    t126 = (uint64_t)_strerror(*(uint32_t *)(t125), 0x4, 0x4000);  /* 0x1013f96bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t127 = sub_1013f1200(0x101fab130, 0x4, 0x4000, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x10, 0x0);  /* 0x1013f96d4 */
    goto L_1013f987c;  /* 0x1013f96dc */
L_1013f96e0:;
    /* 0x1013f96e8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t93 + 0x20) = q0;  /* 0x1013f96f0 */
    *(uint64_t *)(t93 + 0x28) = q0;  /* 0x1013f96f0 */
    *(uint64_t *)(t93) = q0;  /* 0x1013f96f4 */
    *(uint64_t *)(t93 + 0x8) = q0;  /* 0x1013f96f4 */
    _objc_retain(0x0);  /* 0x1013f96fc */
    t128 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xb8));  /* 0x1013f9710 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t128 == 0x0)) goto L_1013f9998;  /* 0x1013f9734 */
    goto L_1013f9968;  /* 0x1013f9734 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t129 = ax_dispatch(0x101faefc0, ((*(uint64_t *)(*(uint64_t *)(t93 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(t93 + 0x10))) ? 1 : 0));  /* 0x1013f9780 */
    ax_indirect_jump(t129);  /* runtime-computed target */  /* 0x1013f9788 */
    return 0;  /* 0x1013f9788 */
    _objc_enumerationMutation(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0xb8), t93);  /* 0x1013f9790 */
    goto L_1013f8ed0;  /* 0x1013f9794 */
L_1013f9798:;
    _objc_release(0x0);  /* 0x1013f979c */
    t130 = objc_msgSend(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x70));  /* 0x1013f97a8 */
    /* decoy store removed: slot never read */
    t131 = sub_1013f1200(0x101fab1f0, *(uint64_t *)(((uint64_t)ax_frame) + 0x70), t93, ax_selector("stringByDeletingLastPathComponent"), 0x10, 0x0);  /* 0x1013f97b8 */
    goto L_1013f9884;  /* 0x1013f97c8 */
L_1013f97cc:;
    _objc_release(*(uint32_t *)(t124));  /* 0x1013f97d4 */
    t132 = sub_10140fbbc(0x0, 0x101fab0d0, t93, ax_selector("stringByDeletingLastPathComponent"), 0x10, 0x0);  /* 0x1013f97e8 */
    t133 = sub_10140fbbc(0x0, 0x101fab210, t93, ax_selector("stringByDeletingLastPathComponent"), 0x10, 0x0);  /* 0x1013f97f8 */
    _objc_release(*(uint32_t *)(t124));  /* 0x1013f9800 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8));  /* 0x1013f9808 */
    t134 = sub_1013fd06c(0, 0x101fab210, t93, ax_selector("stringByDeletingLastPathComponent"), 0x10, 0x0);  /* 0x1013f980c */
    t135 = (uint64_t)_objc_retainAutoreleasedReturnValue(t134);  /* 0x1013f9814 */
    t136 = objc_msgSend(0x0, *(uint32_t *)(t124));  /* 0x1013f982c */
    /* decoy store removed: slot never read */
    if ((t136 == 0x0)) goto L_1013f97cc;  /* 0x1013f9848 */
    goto L_1013f8e80;  /* 0x1013f9848 */
    t137 = objc_msgSend(0x0, *(uint32_t *)(t124));  /* 0x1013f9854 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t138 = sub_1013f1200(0x101fab110, *(uint32_t *)(t124), t93, ax_selector("stringByDeletingLastPathComponent"), 0x10, 0x0);  /* 0x1013f9874 */
L_1013f987c:;
L_1013f9884:;
    _objc_release(t135);  /* 0x1013f9888 */
    _objc_release(0x0);  /* 0x1013f9890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fadb70, (*(uint32_t *)(t124)) & 0x1));  /* table 101fadb70, 64 entries */  /* 0x1013f98b0 */
    return 0;  /* 0x1013f98b0 */
L_1013f98b4:;
    t139 = objc_msgSend(0x101fab090, t63);  /* 0x1013f98c8 */
    t140 = (uint64_t)_objc_retainAutoreleasedReturnValue(t139);  /* 0x1013f98d0 */
    t141 = objc_msgSend(t140, t63);  /* 0x1013f98e4 */
    t142 = (uint64_t)_objc_retainAutoreleasedReturnValue(t141);  /* 0x1013f98ec */
    t143 = objc_msgSend(t142, t63);  /* 0x1013f9900 */
    t144 = (uint64_t)_objc_retainAutoreleasedReturnValue(t143);  /* 0x1013f9908 */
    t145 = objc_msgSend(t144, 0x101faf0d0);  /* 0x1013f9914 */
    _objc_release(t144);  /* 0x1013f9920 */
    _objc_release(t142);  /* 0x1013f9928 */
    _objc_release(t140);  /* 0x1013f9930 */
    t146 = sub_10140fbbc(*(uint64_t *)(((uint64_t)ax_frame) + 0x118), t145, 0x101fab070, ax_selector("stringByDeletingLastPathComponent"), 0x10, 0x0);  /* 0x1013f993c */
    _objc_release(t145);  /* 0x1013f9944 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x240)) + ((t135 == (*(uint32_t *)(t124)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1013f9964 */
    return 0;  /* 0x1013f9964 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == 0x101faf0e0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f9994 */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f9994 */
    t147 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x108), t145);  /* 0x1013f99a8 */
    /* decoy store removed: slot never read */
    if ((t147 == 0x0)) goto L_1013f8ce4;  /* 0x1013f99c4 */
    goto L_1013f8c2c;  /* 0x1013f99c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(0x1 + 0x10))) == 0x101faf0e0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x1013f9a0c */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x1013f9a0c */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x108), t145, 0x1);  /* 0x1013f9a14 */
    goto L_1013f98b4;  /* 0x1013f9a18 */
L_1013f19c4:;  /* target 0x1013f19c4 was not a block leader */
    /* control continues at the address above */
L_1013f8564:;  /* target 0x1013f8564 was not a block leader */
    /* control continues at the address above */
L_1013f868c:;  /* target 0x1013f868c was not a block leader */
    /* control continues at the address above */
L_1013f87c8:;  /* target 0x1013f87c8 was not a block leader */
    /* control continues at the address above */
L_1013f8820:;  /* target 0x1013f8820 was not a block leader */
    /* control continues at the address above */
L_1013f887c:;  /* target 0x1013f887c was not a block leader */
    /* control continues at the address above */
L_1013f8934:;  /* target 0x1013f8934 was not a block leader */
    /* control continues at the address above */
L_1013f8a14:;  /* target 0x1013f8a14 was not a block leader */
    /* control continues at the address above */
L_1013f8a7c:;  /* target 0x1013f8a7c was not a block leader */
    /* control continues at the address above */
L_1013f8b60:;  /* target 0x1013f8b60 was not a block leader */
    /* control continues at the address above */
L_1013f8c2c:;  /* target 0x1013f8c2c was not a block leader */
    /* control continues at the address above */
L_1013f8cac:;  /* target 0x1013f8cac was not a block leader */
    /* control continues at the address above */
L_1013f8e80:;  /* target 0x1013f8e80 was not a block leader */
    /* control continues at the address above */
L_1013f8f3c:;  /* target 0x1013f8f3c was not a block leader */
    /* control continues at the address above */
L_1013f8f9c:;  /* target 0x1013f8f9c was not a block leader */
    /* control continues at the address above */
L_1013f91c0:;  /* target 0x1013f91c0 was not a block leader */
    /* control continues at the address above */
L_1013f920c:;  /* target 0x1013f920c was not a block leader */
    /* control continues at the address above */
L_1013f92d0:;  /* target 0x1013f92d0 was not a block leader */
    /* control continues at the address above */
L_1013f9400:;  /* target 0x1013f9400 was not a block leader */
    /* control continues at the address above */
L_1013f9458:;  /* target 0x1013f9458 was not a block leader */
    /* control continues at the address above */
L_1013f96ac:;  /* target 0x1013f96ac was not a block leader */
    /* control continues at the address above */
L_1013f9738:;  /* target 0x1013f9738 was not a block leader */
    /* control continues at the address above */
L_1013f9968:;  /* target 0x1013f9968 was not a block leader */
    /* control continues at the address above */
L_1013f9998:;  /* target 0x1013f9998 was not a block leader */
    /* control continues at the address above */
L_1013f9a10:;  /* target 0x1013f9a10 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013f9a1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013f9a1c */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020f501c)) == 0x0)) goto L_1013f9b0c;  /* 0x1013f9b08 */
    goto L_1013faa6c;  /* 0x1013f9b08 */
    *(uint8_t *)(0x101fab3f0) = 0x2f;  /* 0x1013f9b24 */
    *(uint8_t *)(0x101fab3f0 + 0x1) = 0x70;  /* 0x1013f9b48 */
    *(uint8_t *)(0x101fab3f0 + 0x2) = 0x72;  /* 0x1013f9b64 */
    *(uint8_t *)(0x101fab3f0 + 0x3) = 0xffffff69;  /* 0x1013f9b70 */
    *(uint8_t *)(0x101fab3f0 + 0x4) = 0x44444476;  /* 0x1013f9b90 */
    *(uint8_t *)(0x101fab3f0 + 0x5) = 0x7f;  /* 0x1013f9ba4 */
    *(uint8_t *)(0x101fab3f0 + 0x6) = 0x74;  /* 0x1013f9bc0 */
    *(uint8_t *)(0x101fab3f0 + 0x7) = 0xffffff65;  /* 0x1013f9bcc */
    *(uint8_t *)(0x101fab3f0 + 0x8) = 0x2f;  /* 0x1013f9bdc */
    *(uint8_t *)(0x101fab3f0 + 0x9) = 0x70;  /* 0x1013f9bf8 */
    *(uint8_t *)(0x101fab3f0 + 0xa) = 0x77;  /* 0x1013f9c10 */
    *(uint8_t *)(0x101fab3f0 + 0xb) = 0x65;  /* 0x1013f9c28 */
    *(uint8_t *)(0x101fab3f0 + 0xc) = 0x62;  /* 0x1013f9c44 */
    *(uint8_t *)(0x101fab3f0 + 0xd) = 0x6f;  /* 0x1013f9c64 */
    *(uint8_t *)(0x101fab3f0 + 0xe) = 0x6f;  /* 0x1013f9c7c */
    *(uint8_t *)(0x101fab3f0 + 0xf) = 0x74;  /* 0x1013f9c8c */
    *(uint8_t *)(0x101fab3f0 + 0x10) = 0x0;  /* 0x1013f9c9c */
    *(uint8_t *)(0x101fab31c) = 0x6b;  /* 0x1013f9cbc */
    *(uint8_t *)(0x101fab31c + 0x1) = 0x65;  /* 0x1013f9ce0 */
    *(uint8_t *)(0x101fab31c + 0x2) = 0x77;  /* 0x1013f9cf4 */
    *(uint8_t *)(0x101fab31c + 0x3) = 0xffffff6e;  /* 0x1013f9d00 */
    *(uint8_t *)(0x101fab31c + 0x4) = 0x6d;  /* 0x1013f9d18 */
    *(uint8_t *)(0x101fab31c + 0x5) = 0x93;  /* 0x1013f9d24 */
    *(uint8_t *)(0x101fab31c + 0x6) = 0xffffff63;  /* 0x1013f9d30 */
    *(uint8_t *)(0x101fab31c + 0x7) = 0xa0;  /* 0x1013f9d48 */
    *(uint8_t *)(0x101fab31c + 0x8) = 0x63;  /* 0x1013f9d58 */
    *(uint8_t *)(0x101fab31c + 0x9) = 0x68;  /* 0x1013f9d74 */
    *(uint8_t *)(0x101fab31c + 0xa) = 0x67;  /* 0x1013f9d88 */
    *(uint8_t *)(0x101fab31c + 0xb) = 0x0;  /* 0x1013f9d9c */
    *(uint8_t *)(0x101fab440) = 0xac;  /* 0x1013f9db0 */
    *(uint8_t *)(0x101fab440 + 0x1) = 0x79;  /* 0x1013f9dbc */
    *(uint8_t *)(0x101fab440 + 0x2) = 0xcccccc73;  /* 0x1013f9dc8 */
    *(uint8_t *)(0x101fab440 + 0x3) = 0x74;  /* 0x1013f9dd8 */
    *(uint8_t *)(0x101fab440 + 0x4) = 0x65;  /* 0x1013f9de8 */
    *(uint8_t *)(0x101fab440 + 0x5) = 0x6d;  /* 0x1013f9df4 */
    *(uint8_t *)(0x101fab440 + 0x6) = 0x2f;  /* 0x1013f9e10 */
    *(uint8_t *)(0x101fab440 + 0x7) = 0x4c;  /* 0x1013f9e2c */
    *(uint8_t *)(0x101fab440 + 0x8) = 0x96;  /* 0x1013f9e4c */
    *(uint8_t *)(0x101fab440 + 0x9) = 0x73;  /* 0x1013f9e60 */
    *(uint8_t *)(0x101fab440 + 0xa) = 0x72;  /* 0x1013f9e70 */
    *(uint8_t *)(0x101fab440 + 0xb) = 0x9e;  /* 0x1013f9e88 */
    *(uint8_t *)(0x101fab440 + 0xc) = 0x72;  /* 0x1013f9ea4 */
    *(uint8_t *)(0x101fab440 + 0xd) = 0x79;  /* 0x1013f9eb0 */
    *(uint8_t *)(0x101fab440 + 0xe) = 0x2f;  /* 0x1013f9ecc */
    *(uint8_t *)(0x101fab440 + 0xf) = 0x43;  /* 0x1013f9ef0 */
    *(uint8_t *)(0x101fab440 + 0x10) = 0x77;  /* 0x1013f9f08 */
    *(uint8_t *)(0x101fab440 + 0x11) = 0x63;  /* 0x1013f9f14 */
    *(uint8_t *)(0x101fab440 + 0x12) = 0x68;  /* 0x1013f9f20 */
    *(uint8_t *)(0x101fab440 + 0x13) = 0x6f;  /* 0x1013f9f34 */
    *(uint8_t *)(0x101fab440 + 0x14) = 0x4c;  /* 0x1013f9f4c */
    *(uint8_t *)(0x101fab440 + 0x15) = 0xd0;  /* 0x1013f9f6c */
    *(uint8_t *)(0x101fab440 + 0x16) = 0x63;  /* 0x1013f9f7c */
    *(uint8_t *)(0x101fab440 + 0x17) = 0x90;  /* 0x1013f9f9c */
    *(uint8_t *)(0x101fab440 + 0x18) = 0x6d;  /* 0x1013f9fb8 */
    *(uint8_t *)(0x101fab440 + 0x19) = 0x2e;  /* 0x1013f9fd8 */
    *(uint8_t *)(0x101fab440 + 0x1a) = 0x61;  /* 0x1013f9ff8 */
    *(uint8_t *)(0x101fab440 + 0x1b) = 0x70;  /* 0x1013fa008 */
    *(uint8_t *)(0x101fab440 + 0x1c) = 0x70;  /* 0x1013fa018 */
    *(uint8_t *)(0x101fab440 + 0x1d) = 0x6c;  /* 0x1013fa024 */
    *(uint8_t *)(0x101fab440 + 0x1e) = 0x65;  /* 0x1013fa034 */
    *(uint8_t *)(0x101fab440 + 0x1f) = 0x7e;  /* 0x1013fa048 */
    *(uint8_t *)(0x101fab440 + 0x20) = 0x6b;  /* 0x1013fa058 */
    *(uint8_t *)(0x101fab440 + 0x21) = 0xffffff65;  /* 0x1013fa064 */
    *(uint8_t *)(0x101fab440 + 0x22) = 0x72;  /* 0x1013fa088 */
    *(uint8_t *)(0x101fab440 + 0x23) = 0x6e;  /* 0x1013fa098 */
    *(uint8_t *)(0x101fab440 + 0x24) = 0x65;  /* 0x1013fa0a8 */
    *(uint8_t *)(0x101fab440 + 0x25) = 0x8c;  /* 0x1013fa0c0 */
    *(uint8_t *)(0x101fab440 + 0x26) = 0x63;  /* 0x1013fa0d8 */
    *(uint8_t *)(0x101fab440 + 0x27) = 0x61;  /* 0x1013fa0e4 */
    *(uint8_t *)(0x101fab440 + 0x28) = 0x63;  /* 0x1013fa0f8 */
    *(uint8_t *)(0x101fab440 + 0x29) = 0x68;  /* 0x1013fa108 */
    *(uint8_t *)(0x101fab440 + 0x2a) = 0x65;  /* 0x1013fa12c */
    *(uint8_t *)(0x101fab440 + 0x2b) = 0x82;  /* 0x1013fa148 */
    *(uint8_t *)(0x101fab440 + 0x2c) = 0x7b;  /* 0x1013fa15c */
    *(uint8_t *)(0x101fab4b0) = 0x2f;  /* 0x1013fa178 */
    *(uint8_t *)(0x101fab4b0 + 0x1) = 0x53;  /* 0x1013fa194 */
    *(uint8_t *)(0x101fab4b0 + 0x2) = 0x86;  /* 0x1013fa1b0 */
    *(uint8_t *)(0x101fab4b0 + 0x3) = 0x82;  /* 0x1013fa1cc */
    *(uint8_t *)(0x101fab4b0 + 0x4) = 0x7e;  /* 0x1013fa1e0 */
    *(uint8_t *)(0x101fab4b0 + 0x5) = 0x7f;  /* 0x1013fa1f8 */
    *(uint8_t *)(0x101fab4b0 + 0x6) = 0x6d;  /* 0x1013fa208 */
    *(uint8_t *)(0x101fab4b0 + 0x7) = 0x2f;  /* 0x1013fa214 */
    *(uint8_t *)(0x101fab4b0 + 0x8) = 0x4c;  /* 0x1013fa224 */
    *(uint8_t *)(0x101fab4b0 + 0x9) = 0x69;  /* 0x1013fa234 */
    *(uint8_t *)(0x101fab4b0 + 0xa) = 0x62;  /* 0x1013fa244 */
    *(uint8_t *)(0x101fab4b0 + 0xb) = 0x76;  /* 0x1013fa25c */
    *(uint8_t *)(0x101fab4b0 + 0xc) = 0x61;  /* 0x1013fa26c */
    *(uint8_t *)(0x101fab4b0 + 0xd) = 0x7e;  /* 0x1013fa280 */
    *(uint8_t *)(0x101fab4b0 + 0xe) = 0x79;  /* 0x1013fa28c */
    *(uint8_t *)(0x101fab4b0 + 0xf) = 0x2f;  /* 0x1013fa2a8 */
    *(uint8_t *)(0x101fab4b0 + 0x10) = 0x4b;  /* 0x1013fa2bc */
    *(uint8_t *)(0x101fab4b0 + 0x11) = 0x61;  /* 0x1013fa2cc */
    *(uint8_t *)(0x101fab4b0 + 0x12) = 0x63;  /* 0x1013fa2dc */
    *(uint8_t *)(0x101fab4b0 + 0x13) = 0x68;  /* 0x1013fa2e8 */
    *(uint8_t *)(0x101fab4b0 + 0x14) = 0x33333365;  /* 0x1013fa2f4 */
    *(uint8_t *)(0x101fab4b0 + 0x15) = 0xf2;  /* 0x1013fa30c */
    *(uint8_t *)(0x101fab4b0 + 0x16) = 0x8888882f;  /* 0x1013fa318 */
    *(uint8_t *)(0x101fab4b0 + 0x17) = 0xa2;  /* 0x1013fa330 */
    *(uint8_t *)(0x101fab4b0 + 0x18) = 0x6f;  /* 0x1013fa348 */
    *(uint8_t *)(0x101fab4b0 + 0x19) = 0x6d;  /* 0x1013fa358 */
    *(uint8_t *)(0x101fab4b0 + 0x1a) = 0xf1;  /* 0x1013fa378 */
    *(uint8_t *)(0x101fab4b0 + 0x1b) = 0x61;  /* 0x1013fa390 */
    *(uint8_t *)(0x101fab4b0 + 0x1c) = 0x70;  /* 0x1013fa3a0 */
    *(uint8_t *)(0x101fab4b0 + 0x1d) = 0x70;  /* 0x1013fa3b0 */
    *(uint8_t *)(0x101fab4b0 + 0x1e) = 0x6c;  /* 0x1013fa3c0 */
    *(uint8_t *)(0x101fab4b0 + 0x1f) = 0x9a;  /* 0x1013fa3dc */
    *(uint8_t *)(0x101fab4b0 + 0x20) = 0x2e;  /* 0x1013fa3e8 */
    *(uint8_t *)(0x101fab4b0 + 0x21) = 0x6b;  /* 0x1013fa3f4 */
    *(uint8_t *)(0x101fab4b0 + 0x22) = 0x9a;  /* 0x1013fa410 */
    *(uint8_t *)(0x101fab4b0 + 0x23) = 0x72;  /* 0x1013fa420 */
    *(uint8_t *)(0x101fab4b0 + 0x24) = 0x91;  /* 0x1013fa438 */
    *(uint8_t *)(0x101fab4b0 + 0x25) = 0x65;  /* 0x1013fa454 */
    *(uint8_t *)(0x101fab4b0 + 0x26) = 0x7e;  /* 0x1013fa468 */
    *(uint8_t *)(0x101fab4b0 + 0x27) = 0xffffff63;  /* 0x1013fa474 */
    *(uint8_t *)(0x101fab4b0 + 0x28) = 0x61;  /* 0x1013fa484 */
    *(uint8_t *)(0x101fab4b0 + 0x29) = 0x63;  /* 0x1013fa490 */
    *(uint8_t *)(0x101fab4b0 + 0x2a) = 0x97;  /* 0x1013fa4a8 */
    *(uint8_t *)(0x101fab4b0 + 0x2b) = 0xe6;  /* 0x1013fa4c0 */
    *(uint8_t *)(0x101fab4b0 + 0x2c) = 0x7b;  /* 0x1013fa4d4 */
    *(uint8_t *)(0x101fab4b0 + 0x2d) = 0xbbbbbb2f;  /* 0x1013fa4f4 */
    *(uint8_t *)(0x101fab4b0 + 0x2e) = 0x6b;  /* 0x1013fa510 */
    *(uint8_t *)(0x101fab4b0 + 0x2f) = 0x7d;  /* 0x1013fa528 */
    *(uint8_t *)(0x101fab4b0 + 0x30) = 0x72;  /* 0x1013fa540 */
    *(uint8_t *)(0x101fab4b0 + 0x31) = 0x19;  /* 0x1013fa558 */
    *(uint8_t *)(0x101fab4b0 + 0x32) = 0x65;  /* 0x1013fa564 */
    *(uint8_t *)(0x101fab4b0 + 0x33) = 0x6c;  /* 0x1013fa57c */
    *(uint8_t *)(0x101fab4b0 + 0x34) = 0x63;  /* 0x1013fa588 */
    *(uint8_t *)(0x101fab4b0 + 0x35) = 0x61;  /* 0x1013fa5a4 */
    *(uint8_t *)(0x101fab4b0 + 0x36) = 0x63;  /* 0x1013fa5bc */
    *(uint8_t *)(0x101fab4b0 + 0x37) = 0x68;  /* 0x1013fa5c8 */
    *(uint8_t *)(0x101fab4b0 + 0x38) = 0x65;  /* 0x1013fa5d4 */
    *(uint8_t *)(0x101fab4b0 + 0x39) = 0x0;  /* 0x1013fa5ec */
    *(uint8_t *)(0x101fab360) = 0x2f;  /* 0x1013fa620 */
    *(uint8_t *)(0x101fab360 + 0x1) = 0x7f;  /* 0x1013fa634 */
    *(uint8_t *)(0x101fab360 + 0x2) = 0x77;  /* 0x1013fa64c */
    *(uint8_t *)(0x101fab360 + 0x3) = 0x72;  /* 0x1013fa65c */
    *(uint8_t *)(0x101fab360 + 0x4) = 0x2f;  /* 0x1013fa66c */
    *(uint8_t *)(0x101fab360 + 0x5) = 0x7f;  /* 0x1013fa684 */
    *(uint8_t *)(0x101fab360 + 0x6) = 0xffffff6f;  /* 0x1013fa69c */
    *(uint8_t *)(0x101fab360 + 0x7) = 0x62;  /* 0x1013fa6a8 */
    *(uint8_t *)(0x101fab360 + 0x8) = 0x69;  /* 0x1013fa6cc */
    *(uint8_t *)(0x101fab360 + 0x9) = 0x6c;  /* 0x1013fa6e4 */
    *(uint8_t *)(0x101fab360 + 0xa) = 0xffffff65;  /* 0x1013fa6f0 */
    *(uint8_t *)(0x101fab360 + 0xb) = 0x2f;  /* 0x1013fa700 */
    *(uint8_t *)(0x101fab360 + 0xc) = 0xdddddd44;  /* 0x1013fa718 */
    *(uint8_t *)(0x101fab360 + 0xd) = 0x6f;  /* 0x1013fa738 */
    *(uint8_t *)(0x101fab360 + 0xe) = 0x63;  /* 0x1013fa748 */
    *(uint8_t *)(0x101fab360 + 0xf) = 0x75;  /* 0x1013fa75c */
    *(uint8_t *)(0x101fab360 + 0x10) = 0xaa;  /* 0x1013fa774 */
    *(uint8_t *)(0x101fab360 + 0x11) = 0x65;  /* 0x1013fa790 */
    *(uint8_t *)(0x101fab360 + 0x12) = 0x6e;  /* 0x1013fa7a0 */
    *(uint8_t *)(0x101fab360 + 0x13) = 0x74;  /* 0x1013fa7b4 */
    *(uint8_t *)(0x101fab360 + 0x14) = 0x73;  /* 0x1013fa7c8 */
    *(uint8_t *)(0x101fab360 + 0x15) = 0x2f;  /* 0x1013fa7d8 */
    *(uint8_t *)(0x101fab360 + 0x16) = 0x6b;  /* 0x1013fa7e4 */
    *(uint8_t *)(0x101fab360 + 0x17) = 0x65;  /* 0x1013fa7f0 */
    *(uint8_t *)(0x101fab360 + 0x18) = 0x72;  /* 0x1013fa7fc */
    *(uint8_t *)(0x101fab360 + 0x19) = 0x7e;  /* 0x1013fa814 */
    *(uint8_t *)(0x101fab360 + 0x1a) = 0xffffff65;  /* 0x1013fa820 */
    *(uint8_t *)(0x101fab360 + 0x1b) = 0x6c;  /* 0x1013fa83c */
    *(uint8_t *)(0x101fab360 + 0x1c) = 0x63;  /* 0x1013fa850 */
    *(uint8_t *)(0x101fab360 + 0x1d) = 0x61;  /* 0x1013fa860 */
    *(uint8_t *)(0x101fab360 + 0x1e) = 0x63;  /* 0x1013fa878 */
    *(uint8_t *)(0x101fab360 + 0x1f) = 0x7a;  /* 0x1013fa890 */
    *(uint8_t *)(0x101fab360 + 0x20) = 0x65;  /* 0x1013fa8a0 */
    *(uint8_t *)(0x101fab360 + 0x21) = 0x0;  /* 0x1013fa8b0 */
    *(uint8_t *)(0x101fab3b0) = 0x2f;  /* 0x1013fa8cc */
    *(uint8_t *)(0x101fab3b0 + 0x1) = 0x76;  /* 0x1013fa8d8 */
    /* 0x1013fa8e8: bfxil w11, w13, #0, #1 */
    *(uint8_t *)(0x101fab3b0 + 0x2) = 0xbbbbbb61;  /* 0x1013fa8f0 */
    *(uint8_t *)(0x101fab3b0 + 0x3) = 0xffffff72;  /* 0x1013fa8fc */
    *(uint8_t *)(0x101fab3b0 + 0x4) = 0x7f;  /* 0x1013fa910 */
    *(uint8_t *)(0x101fab3b0 + 0x5) = 0x6d;  /* 0x1013fa924 */
    *(uint8_t *)(0x101fab3b0 + 0x6) = 0xdddddd6f;  /* 0x1013fa930 */
    *(uint8_t *)(0x101fab3b0 + 0x7) = 0x62;  /* 0x1013fa944 */
    *(uint8_t *)(0x101fab3b0 + 0x8) = 0x90;  /* 0x1013fa960 */
    *(uint8_t *)(0x101fab3b0 + 0x9) = 0x7d;  /* 0x1013fa974 */
    *(uint8_t *)(0x101fab3b0 + 0xa) = 0x67;  /* 0x1013fa988 */
    *(uint8_t *)(0x101fab3b0 + 0xb) = 0x2f;  /* 0x1013fa998 */
    *(uint8_t *)(0x101fab3b0 + 0xc) = 0x44;  /* 0x1013fa9a4 */
    *(uint8_t *)(0x101fab3b0 + 0xd) = 0x6f;  /* 0x1013fa9b8 */
    *(uint8_t *)(0x101fab3b0 + 0xe) = 0x63;  /* 0x1013fa9c4 */
    *(uint8_t *)(0x101fab3b0 + 0xf) = 0x75;  /* 0x1013fa9d8 */
    *(uint8_t *)(0x101fab3b0 + 0x10) = 0x7f;  /* 0x1013fa9ec */
    *(uint8_t *)(0x101fab3b0 + 0x11) = 0x65;  /* 0x1013faa10 */
    *(uint8_t *)(0x101fab3b0 + 0x12) = 0x6e;  /* 0x1013faa28 */
    *(uint8_t *)(0x101fab3b0 + 0x13) = 0x74;  /* 0x1013faa3c */
    *(uint8_t *)(0x101fab3b0 + 0x14) = 0x73;  /* 0x1013faa50 */
    *(uint8_t *)(0x101fab3b0 + 0x15) = 0x66;  /* 0x1013faa68 */
    *(uint64_t *)(0x1020f501c) = 0x1;  /* 0x1013faa70 */
    /* decoy store removed: slot never read */
    t1 = ax_msg(0x4008000000000226, "array", 1, 0xd3);  /* 0x1013faa9c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013faaa4 */
    t3 = (uint64_t)_NSSearchPathForDirectoriesInDomains(0x9, 0x1, 0x1);  /* 0x1013faab8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013faac0 */
    t5 = ax_msg(t4, "firstObject", 1, 0x1);  /* 0x1013faad0 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013faad8 */
    _objc_release(t4);  /* 0x1013faae4 */
    t7 = sub_1013fd06c(0, ax_selector("firstObject"), 0x1, 0xbd, 0xde, 0x58);  /* 0x1013faae8 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1013faaf0 */
    t9 = sub_10140fbbc(t2, t8, 0x1, 0xbd, 0xde, 0x58);  /* 0x1013fab00 */
    _objc_release(t8);  /* 0x1013fab08 */
    /* decoy store removed: slot never read */
    t10 = sub_10140fca0(t2, t6, 0x1, 0xbd, 0xde, 0x58);  /* 0x1013fab1c */
    t11 = ax_msg(0x4008000000000215, "mainBundle", 1, 0x1);  /* 0x1013fab30 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1013fab38 */
    t13 = ax_msg(t12, "resourcePath", 1, 0x1);  /* 0x1013fab48 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1013fab50 */
    _objc_release(t12);  /* 0x1013fab5c */
    t15 = objc_msgSend(t14, 0x90);  /* 0x1013fab78 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1013fab80 */
    t17 = sub_10140fbbc(t2, t16, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fab90 */
    _objc_release(t16);  /* 0x1013fab98 */
    /* decoy store removed: slot never read */
    t18 = sub_10140fca0(t2, t14, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fabac */
    t19 = sub_10140fbbc(t2, 0x101fab510, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fabbc */
    t20 = sub_10140fca0(t2, 0x101fab530, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fabcc */
    t21 = sub_1014101cc(t20, 0x101fab530, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fabd0 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1013fabd8 */
    t23 = ax_msg(t22, "length", 1, 0x101fab4f0);  /* 0x1013fabe8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t23 == 0x0)) {
        t24 = objc_msgSend(0x101fab550, 0x90);  /* 0x1013fac20 */
        _objc_retainAutoreleasedReturnValue(t24);  /* 0x1013fac28 */
        goto L_1013fac34;  /* 0x1013fac2c */
    }
L_1013fac34:;
    /* decoy store removed: slot never read */
    t25 = objc_msgSend(0x0, 0x90);  /* 0x1013fac48 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x1013fac50 */
    t27 = objc_msgSend(t26, 0x90);  /* 0x1013fac64 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x1013fac6c */
    t29 = sub_10140fbbc(t2, t28, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fac7c */
    _objc_release(t28);  /* 0x1013fac84 */
    /* decoy store removed: slot never read */
    t30 = sub_10140fca0(t2, t26, 0x101fab4f0, 0xbd, 0xde, 0x58);  /* 0x1013fac98 */
    t31 = (uint64_t)_objc_retain(t2);  /* 0x1013faca0 */
    t32 = ax_msg(0x4008000000000217, "defaultManager", 1, 0x101fab4f0);  /* 0x1013facb4 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x1013facbc */
    t34 = ax_msg(t33, "contentsOfDirectoryAtPath:error:", 2, 0x101fab550, 0x0);  /* 0x1013facd8 */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x1013face0 */
    _objc_release(t33);  /* 0x1013facec */
    /* 0x1013facf0: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = q0;  /* 0x1013facf8 */
    /* decoy store removed: slot never read */
    _objc_retain(t35);  /* 0x1013fad00 */
    /* decoy store removed: slot never read */
    t36 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10);  /* 0x1013fad24 */
    /* decoy store removed: slot never read */
    if ((t36 == 0x0)) goto L_1013fad78;  /* 0x1013fad40 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10))) == 0x8b)) goto L_1013fae2c;  /* 0x1013fad74 */
    goto L_1013faf6c;  /* 0x1013fad74 */
    _objc_release(t35);  /* 0x1013fad7c */
    _objc_release(t35);  /* 0x1013fad84 */
    _objc_release(t2);  /* 0x1013fad8c */
    t37 = sub_10140fbbc(t2, 0x101fab590, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10, 0x58);  /* 0x1013fad9c */
    _objc_release(t26);  /* 0x1013fada8 */
    _objc_release(0x0);  /* 0x1013fadb4 */
    _objc_release(t22);  /* 0x1013fadc0 */
    _objc_release(t14);  /* 0x1013fadcc */
    _objc_release(t6);  /* 0x1013fadd8 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013fadf4:;
        if (((0x0 >> 62) & 1) == 0) {
        L_1013fae20:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013fae20 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013fae24 */
    }
    ___stack_chk_fail(t2, 0x101fab590, ((uint64_t)ax_frame) + 0x0);  /* 0x1013fae28 */
L_1013fae2c:;
    t38 = objc_msgSend(0x101fab550, 0x90);  /* 0x1013fae40 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x1013fae48 */
    t40 = objc_msgSend(t39, 0x90);  /* 0x1013fae5c */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x1013fae64 */
    t42 = objc_msgSend(t41, 0x90);  /* 0x1013fae78 */
    t43 = (uint64_t)_objc_retainAutoreleasedReturnValue(t42);  /* 0x1013fae80 */
    t44 = sub_10140fbbc(t2, t43, 0x101fab4f0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10, 0x58);  /* 0x1013fae90 */
    _objc_release(t43);  /* 0x1013fae98 */
    t45 = sub_10140fca0(t2, t41, 0x101fab4f0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10, 0x58);  /* 0x1013faea4 */
    _objc_release(t41);  /* 0x1013faeac */
    _objc_release(t39);  /* 0x1013faeb4 */
    /* decoy store removed: slot never read */
    if (((t36 - 0x1) == 0x0)) goto L_1013faefc;  /* 0x1013faed0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10))) == 0x8b)) goto L_1013fae2c;  /* 0x1013faef8 */
    goto L_1013faf6c;  /* 0x1013faef8 */
    t46 = ax_msg(t35, "countByEnumeratingWithState:objects:count:", 3, ((uint64_t)ax_frame) + 0x0, (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x80, 0x10);  /* 0x1013faf18 */
    /* decoy store removed: slot never read */
    if ((t46 == 0x0)) goto L_1013fad78;  /* 0x1013faf3c */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10))) == 0x8b)) goto L_1013fae2c;  /* 0x1013faf68 */
    _objc_enumerationMutation(t35, ax_selector("countByEnumeratingWithState:objects:count:"), ((uint64_t)ax_frame) + 0x0);  /* 0x1013faf70 */
    goto L_1013fae2c;  /* 0x1013faf74 */
L_1013f9b0c:;  /* target 0x1013f9b0c was not a block leader */
    /* control continues at the address above */
L_1013faa6c:;  /* target 0x1013faa6c was not a block leader */
    /* control continues at the address above */
L_1013fad78:;  /* target 0x1013fad78 was not a block leader */
    /* control continues at the address above */
L_1013faefc:;  /* target 0x1013faefc was not a block leader */
    /* control continues at the address above */
L_1013faf6c:;  /* target 0x1013faf6c was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013faf78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013faf78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x50];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x1013fafa0 */
    *(uint8_t *)(((uint64_t)ax_frame) + 0xf) = 0;  /* 0x1013fafa4 */
    t2 = ax_msg(0x4008000000000217, "defaultManager", 1, a2);  /* 0x1013fafb8 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013fafc0 */
    t4 = ax_msg(t3, "fileExistsAtPath:isDirectory:", 2, a0, ((uint64_t)ax_frame) + 0xf);  /* 0x1013fafd8 */
    _objc_release(t3);  /* 0x1013fafe8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf1a0, (t4 + 0x1) | (*(uint8_t *)(((uint64_t)ax_frame) + 0xf)) & 0x1));  /* table 101faf1a0, 64 entries */  /* 0x1013fb020 */
    return 0;  /* 0x1013fb020 */
    _objc_retainAutorelease(a0, ax_selector("fileExistsAtPath:isDirectory:"), a0);  /* 0x1013fb028 */
    t5 = ax_msg(0, "fileSystemRepresentation", 1, a0);  /* 0x1013fb034 */
    t6 = (uint64_t)_access(t5, 0x4, a0);  /* 0x1013fb03c */
    goto L_1013fb050;  /* 0x1013fb048 */
L_1013fb04c:;
L_1013fb050:;
    _objc_release(a0);  /* 0x1013fb054 */
    return (uint64_t)0x0;  /* 0x1013fb06c */
}

uint64_t sub_1013fb070(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fb070 */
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
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    if (((*(uint32_t *)(0x1020f5024)) == 0x0)) {
        goto L_1013fb804;  /* 0x1013fb104 */
        *(uint8_t *)(0x101fab658) = 0x68;  /* 0x1013fb124 */
        *(uint8_t *)(0x101fab658 + 0x1) = 0xb0;  /* 0x1013fb13c */
        *(uint8_t *)(0x101fab658 + 0x2) = 0x51;  /* 0x1013fb158 */
        *(uint8_t *)(0x101fab658 + 0x3) = 0x6d;  /* 0x1013fb164 */
        *(uint8_t *)(0x101fab658 + 0x4) = 0x61;  /* 0x1013fb174 */
        *(uint8_t *)(0x101fab658 + 0x5) = 0x63;  /* 0x1013fb180 */
        *(uint8_t *)(0x101fab658 + 0x6) = 0x8f;  /* 0x1013fb198 */
        *(uint8_t *)(0x101fab658 + 0x7) = 0x69;  /* 0x1013fb1a4 */
        *(uint8_t *)(0x101fab658 + 0x8) = 0x6f;  /* 0x1013fb1bc */
        *(uint8_t *)(0x101fab658 + 0x9) = 0x67;  /* 0x1013fb1d4 */
        *(uint8_t *)(0x101fab658 + 0xa) = 0x0;  /* 0x1013fb1f8 */
        *(uint8_t *)(0x101fab63e) = 0x6b;  /* 0x1013fb218 */
        *(uint8_t *)(0x101fab63e + 0x1) = 0x65;  /* 0x1013fb234 */
        *(uint8_t *)(0x101fab63e + 0x2) = 0x72;  /* 0x1013fb240 */
        *(uint8_t *)(0x101fab63e + 0x3) = 0x7f;  /* 0x1013fb258 */
        *(uint8_t *)(0x101fab63e + 0x4) = 0x2e;  /* 0x1013fb268 */
        *(uint8_t *)(0x101fab63e + 0x5) = 0x6f;  /* 0x1013fb284 */
        *(uint8_t *)(0x101fab63e + 0x6) = 0x8c;  /* 0x1013fb2a4 */
        *(uint8_t *)(0x101fab63e + 0x7) = 0x89;  /* 0x1013fb2c4 */
        *(uint8_t *)(0x101fab63e + 0x8) = 0x6d;  /* 0x1013fb2d8 */
        *(uint8_t *)(0x101fab63e + 0x9) = 0x72;  /* 0x1013fb2e8 */
        *(uint8_t *)(0x101fab63e + 0xa) = 0x73;  /* 0x1013fb2f4 */
        *(uint8_t *)(0x101fab63e + 0xb) = 0x69;  /* 0x1013fb304 */
        *(uint8_t *)(0x101fab63e + 0xc) = 0x6f;  /* 0x1013fb314 */
        *(uint8_t *)(0x101fab63e + 0xd) = 0x6e;  /* 0x1013fb330 */
        *(uint8_t *)(0x101fab63e + 0xe) = 0xffffff00;  /* 0x1013fb33c */
        *(uint8_t *)(0x101fab610) = 0x76;  /* 0x1013fb364 */
        *(uint8_t *)(0x101fab610 + 0x1) = 0x61;  /* 0x1013fb374 */
        *(uint8_t *)(0x101fab610 + 0x2) = 0x72;  /* 0x1013fb390 */
        *(uint8_t *)(0x101fab610 + 0x3) = 0x6b;  /* 0x1013fb3a0 */
        *(uint8_t *)(0x101fab610 + 0x4) = 0x73;  /* 0x1013fb3c0 */
        *(uint8_t *)(0x101fab610 + 0x5) = 0x77;  /* 0x1013fb3d0 */
        *(uint8_t *)(0x101fab610 + 0x6) = 0x90;  /* 0x1013fb3ec */
        *(uint8_t *)(0x101fab610 + 0x7) = 0x7f;  /* 0x1013fb400 */
        *(uint8_t *)(0x101fab610 + 0x8) = 0x64;  /* 0x1013fb410 */
        *(uint8_t *)(0x101fab610 + 0x9) = 0x2e;  /* 0x1013fb41c */
        *(uint8_t *)(0x101fab610 + 0xa) = 0x73;  /* 0x1013fb42c */
        *(uint8_t *)(0x101fab610 + 0xb) = 0x79;  /* 0x1013fb43c */
        *(uint8_t *)(0x101fab610 + 0xc) = 0x6d;  /* 0x1013fb450 */
        *(uint8_t *)(0x101fab610 + 0xd) = 0x62;  /* 0x1013fb460 */
        *(uint8_t *)(0x101fab610 + 0xe) = 0x6f;  /* 0x1013fb470 */
        *(uint8_t *)(0x101fab610 + 0xf) = 0x6c;  /* 0x1013fb47c */
        *(uint8_t *)(0x101fab610 + 0x10) = 0x5f;  /* 0x1013fb498 */
        *(uint8_t *)(0x101fab610 + 0x11) = 0xffffffffffffffef;  /* 0x1013fb4ac */
        *(uint8_t *)(0x101fab610 + 0x12) = 0x6e;  /* 0x1013fb4c4 */
        *(uint8_t *)(0x101fab610 + 0x13) = 0x66;  /* 0x1013fb4d0 */
        *(uint8_t *)(0x101fab610 + 0x14) = 0xffffff73;  /* 0x1013fb4dc */
        *(uint8_t *)(0x101fab610 + 0x15) = 0x65;  /* 0x1013fb4ec */
        *(uint8_t *)(0x101fab610 + 0x16) = 0x74;  /* 0x1013fb508 */
        *(uint8_t *)(0x101fab610 + 0x17) = 0x73;  /* 0x1013fb518 */
        *(uint8_t *)(0x101fab610 + 0x18) = 0xa0;  /* 0x1013fb538 */
        *(uint8_t *)(0x101fab610 + 0x19) = 0x6d;  /* 0x1013fb550 */
        *(uint8_t *)(0x101fab610 + 0x1a) = 0x6f;  /* 0x1013fb568 */
        /* 0x1013fb574: bfxil w12, w16, #0, #2 */
        *(uint8_t *)(0x101fab610 + 0x1b) = 0x67;  /* 0x1013fb578 */
        *(uint8_t *)(0x101fab610 + 0x1c) = 0xffffff65;  /* 0x1013fb584 */
        *(uint8_t *)(0x101fab610 + 0x1d) = 0x6c;  /* 0x1013fb594 */
        *(uint8_t *)(0x101fab610 + 0x1e) = 0x2;  /* 0x1013fb5a8 */
        *(uint8_t *)(0x101fab5d0) = 0x64;  /* 0x1013fb5c4 */
        *(uint8_t *)(0x101fab5d0 + 0x1) = 0x61;  /* 0x1013fb5d0 */
        *(uint8_t *)(0x101fab5d0 + 0x2) = 0x72;  /* 0x1013fb5e0 */
        *(uint8_t *)(0x101fab5d0 + 0x3) = 0x94;  /* 0x1013fb600 */
        *(uint8_t *)(0x101fab5d0 + 0x4) = 0x73;  /* 0x1013fb60c */
        *(uint8_t *)(0x101fab5d0 + 0x5) = 0x77;  /* 0x1013fb624 */
        *(uint8_t *)(0x101fab5d0 + 0x6) = 0x6f;  /* 0x1013fb630 */
        *(uint8_t *)(0x101fab5d0 + 0x7) = 0x7e;  /* 0x1013fb648 */
        *(uint8_t *)(0x101fab5d0 + 0x8) = 0x64;  /* 0x1013fb660 */
        *(uint8_t *)(0x101fab5d0 + 0x9) = 0x2e;  /* 0x1013fb66c */
        *(uint8_t *)(0x101fab5d0 + 0xa) = 0x7b;  /* 0x1013fb684 */
        *(uint8_t *)(0x101fab5d0 + 0xb) = 0x79;  /* 0x1013fb694 */
        *(uint8_t *)(0x101fab5d0 + 0xc) = 0x6d;  /* 0x1013fb6a4 */
        *(uint8_t *)(0x101fab5d0 + 0xd) = 0x62;  /* 0x1013fb6b4 */
        *(uint8_t *)(0x101fab5d0 + 0xe) = 0x6f;  /* 0x1013fb6c0 */
        *(uint8_t *)(0x101fab5d0 + 0xf) = 0x6c;  /* 0x1013fb6d8 */
        *(uint8_t *)(0x101fab5d0 + 0x10) = 0x5f;  /* 0x1013fb6e8 */
        *(uint8_t *)(0x101fab5d0 + 0x11) = 0x7f;  /* 0x1013fb6fc */
        *(uint8_t *)(0x101fab5d0 + 0x12) = 0x66;  /* 0x1013fb710 */
        *(uint8_t *)(0x101fab5d0 + 0x13) = 0x66;  /* 0x1013fb71c */
        *(uint8_t *)(0x101fab5d0 + 0x14) = 0x73;  /* 0x1013fb738 */
        *(uint8_t *)(0x101fab5d0 + 0x15) = 0x65;  /* 0x1013fb750 */
        *(uint8_t *)(0x101fab5d0 + 0x16) = 0xffffff74;  /* 0x1013fb76c */
        *(uint8_t *)(0x101fab5d0 + 0x17) = 0x73;  /* 0x1013fb77c */
        *(uint8_t *)(0x101fab5d0 + 0x18) = 0x5f;  /* 0x1013fb78c */
        *(uint8_t *)(0x101fab5d0 + 0x19) = 0x6e;  /* 0x1013fb7a4 */
        *(uint8_t *)(0x101fab5d0 + 0x1a) = 0x75;  /* 0x1013fb7b8 */
        *(uint8_t *)(0x101fab5d0 + 0x1b) = 0x69;  /* 0x1013fb7c4 */
        *(uint8_t *)(0x101fab5d0 + 0x1c) = 0x7e;  /* 0x1013fb7d8 */
        *(uint8_t *)(0x101fab5d0 + 0x1d) = 0x76;  /* 0x1013fb7f0 */
        *(uint8_t *)(0x101fab5d0 + 0x1e) = 0x0;  /* 0x1013fb800 */
        *(uint64_t *)(0x1020f5024) = 0x1;  /* 0x1013fb808 */
        t1 = (uint64_t)_objc_retain(a0);  /* 0x1013fb810 */
        t2 = sub_1013ec450(0x101fab63e, 0x10, 0xad, 0xd2, 0x5f, 0x6d);  /* 0x1013fb81c */
        t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013fb824 */
        t4 = sub_1013ec450(0x101fab658, 0x10, 0xad, 0xd2, 0x5f, 0x6d);  /* 0x1013fb834 */
        t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1013fb83c */
        t6 = objc_msgSend(a0, x23);  /* 0x1013fb85c */
        t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x1013fb864 */
        t8 = objc_msgSend(a0, x23);  /* 0x1013fb87c */
        t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1013fb884 */
        _objc_release(a0);  /* 0x1013fb890 */
        t10 = objc_msgSend(t3, x24);  /* 0x1013fb8a4 */
        /* decoy store removed: slot never read */
        if ((t10 == 0x0)) goto L_1013fb938;  /* 0x1013fb8c4 */
        t11 = objc_msgSend(t5, x24);  /* 0x1013fb8d0 */
        /* decoy store removed: slot never read */
        if ((t11 == 0x0)) goto L_1013fb938;  /* 0x1013fb8f0 */
        t12 = objc_msgSend(t7, x24);  /* 0x1013fb908 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101faf1e0, t12));  /* table 101faf1e0, 64 entries */  /* 0x1013fb920 */
        return 0;  /* 0x1013fb920 */
        t13 = objc_msgSend(t9, x24);  /* 0x1013fb930 */
        _objc_release(t9);  /* 0x1013fb93c */
        _objc_release(t7);  /* 0x1013fb944 */
        _objc_release(t5);  /* 0x1013fb94c */
        _objc_release(t3);  /* 0x1013fb954 */
        return (uint64_t)t13;  /* 0x1013fb970 */
    }
    /* control continues at the address above */
L_1013fb804:;  /* target 0x1013fb804 was not a block leader */
    /* control continues at the address above */
L_1013fb938:;  /* target 0x1013fb938 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013fb974(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fb974 */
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
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5028)) == 0x0)) {
        goto L_1013fceec;  /* 0x1013fb9f0 */
        *(uint8_t *)(0x101fab6d0) = 0x64;  /* 0x1013fba10 */
        *(uint8_t *)(0x101fab6d0 + 0x1) = 0xffffff61;  /* 0x1013fba1c */
        *(uint8_t *)(0x101fab6d0 + 0x2) = 0x72;  /* 0x1013fba44 */
        *(uint8_t *)(0x101fab6d0 + 0x3) = 0x6b;  /* 0x1013fba54 */
        *(uint8_t *)(0x101fab6d0 + 0x4) = 0x73;  /* 0x1013fba78 */
        *(uint8_t *)(0x101fab6d0 + 0x5) = 0x77;  /* 0x1013fba90 */
        *(uint8_t *)(0x101fab6d0 + 0x6) = 0x6f;  /* 0x1013fbaa0 */
        *(uint8_t *)(0x101fab6d0 + 0x7) = 0xffffff72;  /* 0x1013fbaac */
        *(uint8_t *)(0x101fab6d0 + 0x8) = 0x6c;  /* 0x1013fbac4 */
        *(uint8_t *)(0x101fab6d0 + 0x9) = 0x2e;  /* 0x1013fbae0 */
        *(uint8_t *)(0x101fab6d0 + 0xa) = 0x7f;  /* 0x1013fbaf4 */
        *(uint8_t *)(0x101fab6d0 + 0xb) = 0x9a;  /* 0x1013fbb14 */
        *(uint8_t *)(0x101fab6d0 + 0xc) = 0x72;  /* 0x1013fbb24 */
        *(uint8_t *)(0x101fab6d0 + 0xd) = 0x6e;  /* 0x1013fbb34 */
        *(uint8_t *)(0x101fab6d0 + 0xe) = 0x70;  /* 0x1013fbb44 */
        /* 0x1013fbb50: bfxil w14, w10, #0, #3 */
        *(uint8_t *)(0x101fab6d0 + 0xf) = 0x8a;  /* 0x1013fbb54 */
        *(uint8_t *)(0x101fab6d0 + 0x10) = 0x6f;  /* 0x1013fbb68 */
        *(uint8_t *)(0x101fab6d0 + 0x11) = 0x63;  /* 0x1013fbb80 */
        *(uint8_t *)(0x101fab6d0 + 0x12) = 0x6f;  /* 0x1013fbb8c */
        *(uint8_t *)(0x101fab6d0 + 0x13) = 0xffffff66;  /* 0x1013fbb98 */
        *(uint8_t *)(0x101fab6d0 + 0x14) = 0x11;  /* 0x1013fbbb4 */
        *(uint8_t *)(0x101fab6d0 + 0x15) = 0x4a;  /* 0x1013fbbcc */
        *(uint8_t *)(0x101fab8a0) = 0x64;  /* 0x1013fbbf4 */
        *(uint8_t *)(0x101fab8a0 + 0x1) = 0x61;  /* 0x1013fbc04 */
        *(uint8_t *)(0x101fab8a0 + 0x2) = 0x72;  /* 0x1013fbc14 */
        *(uint8_t *)(0x101fab8a0 + 0x3) = 0x6b;  /* 0x1013fbc24 */
        *(uint8_t *)(0x101fab8a0 + 0x4) = 0x77;  /* 0x1013fbc3c */
        *(uint8_t *)(0x101fab8a0 + 0x5) = 0x77;  /* 0x1013fbc58 */
        *(uint8_t *)(0x101fab8a0 + 0x6) = 0x6f;  /* 0x1013fbc68 */
        *(uint8_t *)(0x101fab8a0 + 0x7) = 0xeeeeee72;  /* 0x1013fbc74 */
        *(uint8_t *)(0x101fab8a0 + 0x8) = 0x64;  /* 0x1013fbc90 */
        *(uint8_t *)(0x101fab8a0 + 0x9) = 0x2e;  /* 0x1013fbca0 */
        *(uint8_t *)(0x101fab8a0 + 0xa) = 0x73;  /* 0x1013fbcac */
        *(uint8_t *)(0x101fab8a0 + 0xb) = 0x79;  /* 0x1013fbcbc */
        *(uint8_t *)(0x101fab8a0 + 0xc) = 0x6d;  /* 0x1013fbcd8 */
        *(uint8_t *)(0x101fab8a0 + 0xd) = 0x62;  /* 0x1013fbce4 */
        *(uint8_t *)(0x101fab8a0 + 0xe) = 0x9999996f;  /* 0x1013fbcf0 */
        *(uint8_t *)(0x101fab8a0 + 0xf) = 0x6c;  /* 0x1013fbd10 */
        *(uint8_t *)(0x101fab8a0 + 0x10) = 0x7f;  /* 0x1013fbd28 */
        *(uint8_t *)(0x101fab8a0 + 0x11) = 0x2b;  /* 0x1013fbd48 */
        *(uint8_t *)(0x101fab8a0 + 0x12) = 0x66;  /* 0x1013fbd64 */
        *(uint8_t *)(0x101fab8a0 + 0x13) = 0x66;  /* 0x1013fbd74 */
        *(uint8_t *)(0x101fab8a0 + 0x14) = 0x73;  /* 0x1013fbd84 */
        *(uint8_t *)(0x101fab8a0 + 0x15) = 0x65;  /* 0x1013fbd90 */
        *(uint8_t *)(0x101fab8a0 + 0x16) = 0x77;  /* 0x1013fbda8 */
        *(uint8_t *)(0x101fab8a0 + 0x17) = 0x73;  /* 0x1013fbdb8 */
        *(uint8_t *)(0x101fab8a0 + 0x18) = 0x5f;  /* 0x1013fbdc0 */
        *(uint8_t *)(0x101fab8a0 + 0x19) = 0x77;  /* 0x1013fbddc */
        *(uint8_t *)(0x101fab8a0 + 0x1a) = 0x61;  /* 0x1013fbdec */
        *(uint8_t *)(0x101fab8a0 + 0x1b) = 0x63;  /* 0x1013fbdfc */
        *(uint8_t *)(0x101fab8a0 + 0x1c) = 0x6b;  /* 0x1013fbe10 */
        *(uint8_t *)(0x101fab8a0 + 0x1d) = 0xcccccc65;  /* 0x1013fbe1c */
        *(uint8_t *)(0x101fab8a0 + 0x1e) = 0x6666665f;  /* 0x1013fbe28 */
        *(uint8_t *)(0x101fab8a0 + 0x1f) = 0x11111176;  /* 0x1013fbe34 */
        *(uint8_t *)(0x101fab8a0 + 0x20) = 0x9a;  /* 0x1013fbe54 */
        *(uint8_t *)(0x101fab8a0 + 0x21) = 0x72;  /* 0x1013fbe64 */
        *(uint8_t *)(0x101fab8a0 + 0x22) = 0x73;  /* 0x1013fbe74 */
        *(uint8_t *)(0x101fab8a0 + 0x23) = 0x79;  /* 0x1013fbe88 */
        /* 0x1013fbe98: bfxil w0, w15, #0, #4 */
        *(uint8_t *)(0x101fab8a0 + 0x24) = 0x6f;  /* 0x1013fbea0 */
        *(uint8_t *)(0x101fab8a0 + 0x25) = 0x95;  /* 0x1013fbeb8 */
        *(uint8_t *)(0x101fab8a0 + 0x26) = 0x0;  /* 0x1013fbed4 */
        *(uint8_t *)(0x101fab960) = 0x64;  /* 0x1013fbf00 */
        *(uint8_t *)(0x101fab960 + 0x1) = 0x61;  /* 0x1013fbf10 */
        *(uint8_t *)(0x101fab960 + 0x2) = 0x72;  /* 0x1013fbf20 */
        *(uint8_t *)(0x101fab960 + 0x3) = 0x7b;  /* 0x1013fbf38 */
        *(uint8_t *)(0x101fab960 + 0x4) = 0x73;  /* 0x1013fbf48 */
        *(uint8_t *)(0x101fab960 + 0x5) = 0x77;  /* 0x1013fbf54 */
        *(uint8_t *)(0x101fab960 + 0x6) = 0x6f;  /* 0x1013fbf60 */
        *(uint8_t *)(0x101fab960 + 0x7) = 0x8d;  /* 0x1013fbf6c */
        *(uint8_t *)(0x101fab960 + 0x8) = 0x64;  /* 0x1013fbf88 */
        *(uint8_t *)(0x101fab960 + 0x9) = 0x2e;  /* 0x1013fbf98 */
        *(uint8_t *)(0x101fab960 + 0xa) = 0x74;  /* 0x1013fbfa8 */
        *(uint8_t *)(0x101fab960 + 0xb) = 0x31;  /* 0x1013fbfc0 */
        *(uint8_t *)(0x101fab960 + 0xc) = 0x73;  /* 0x1013fbfcc */
        *(uint8_t *)(0x101fab960 + 0xd) = 0x7a;  /* 0x1013fbfdc */
        *(uint8_t *)(0x101fab960 + 0xe) = 0x5f;  /* 0x1013fbfec */
        *(uint8_t *)(0x101fab960 + 0xf) = 0x62;  /* 0x1013fbff8 */
        *(uint8_t *)(0x101fab960 + 0x10) = 0x6f;  /* 0x1013fc008 */
        *(uint8_t *)(0x101fab960 + 0x11) = 0xffffff6f;  /* 0x1013fc014 */
        *(uint8_t *)(0x101fab960 + 0x12) = 0x74;  /* 0x1013fc030 */
        *(uint8_t *)(0x101fab960 + 0x13) = 0x0;  /* 0x1013fc03c */
        *(uint8_t *)(0x101fab850) = 0x64;  /* 0x1013fc05c */
        *(uint8_t *)(0x101fab850 + 0x1) = 0x61;  /* 0x1013fc06c */
        *(uint8_t *)(0x101fab850 + 0x2) = 0x72;  /* 0x1013fc078 */
        *(uint8_t *)(0x101fab850 + 0x3) = 0x6b;  /* 0x1013fc084 */
        *(uint8_t *)(0x101fab850 + 0x4) = 0x9d;  /* 0x1013fc0a0 */
        *(uint8_t *)(0x101fab850 + 0x5) = 0x77;  /* 0x1013fc0ac */
        *(uint8_t *)(0x101fab850 + 0x6) = 0x7f;  /* 0x1013fc0c4 */
        *(uint8_t *)(0x101fab850 + 0x7) = 0x72;  /* 0x1013fc0d4 */
        *(uint8_t *)(0x101fab850 + 0x8) = 0x64;  /* 0x1013fc0e0 */
        *(uint8_t *)(0x101fab850 + 0x9) = 0x2e;  /* 0x1013fc0ec */
        *(uint8_t *)(0x101fab850 + 0xa) = 0x73;  /* 0x1013fc0fc */
        *(uint8_t *)(0x101fab850 + 0xb) = 0x79;  /* 0x1013fc108 */
        *(uint8_t *)(0x101fab850 + 0xc) = 0x6d;  /* 0x1013fc118 */
        *(uint8_t *)(0x101fab850 + 0xd) = 0x62;  /* 0x1013fc128 */
        *(uint8_t *)(0x101fab850 + 0xe) = 0x7f;  /* 0x1013fc140 */
        *(uint8_t *)(0x101fab850 + 0xf) = 0x6c;  /* 0x1013fc160 */
        /* 0x1013fc170: bfxil w16, w9, #0, #2 */
        *(uint8_t *)(0x101fab850 + 0x10) = 0xa0;  /* 0x1013fc178 */
        *(uint8_t *)(0x101fab850 + 0x11) = 0xffffff6f;  /* 0x1013fc184 */
        *(uint8_t *)(0x101fab850 + 0x12) = 0x77;  /* 0x1013fc198 */
        *(uint8_t *)(0x101fab850 + 0x13) = 0x66;  /* 0x1013fc1a8 */
        *(uint8_t *)(0x101fab850 + 0x14) = 0xbbbbbb73;  /* 0x1013fc1b4 */
        *(uint8_t *)(0x101fab850 + 0x15) = 0x65;  /* 0x1013fc1c8 */
        *(uint8_t *)(0x101fab850 + 0x16) = 0x8b;  /* 0x1013fc1e8 */
        *(uint8_t *)(0x101fab850 + 0x17) = 0xffffff73;  /* 0x1013fc1f4 */
        *(uint8_t *)(0x101fab850 + 0x18) = 0xa0;  /* 0x1013fc20c */
        *(uint8_t *)(0x101fab850 + 0x19) = 0x92;  /* 0x1013fc228 */
        *(uint8_t *)(0x101fab850 + 0x1a) = 0x6f;  /* 0x1013fc238 */
        *(uint8_t *)(0x101fab850 + 0x1b) = 0x64;  /* 0x1013fc244 */
        *(uint8_t *)(0x101fab850 + 0x1c) = 0x65;  /* 0x1013fc250 */
        *(uint8_t *)(0x101fab850 + 0x1d) = 0x7f;  /* 0x1013fc264 */
        *(uint8_t *)(0x101fab850 + 0x1e) = 0x0;  /* 0x1013fc27c */
        *(uint8_t *)(0x101fab7d0) = 0x64;  /* 0x1013fc294 */
        *(uint8_t *)(0x101fab7d0 + 0x1) = 0x61;  /* 0x1013fc2b4 */
        *(uint8_t *)(0x101fab7d0 + 0x2) = 0x72;  /* 0x1013fc2c0 */
        *(uint8_t *)(0x101fab7d0 + 0x3) = 0x6b;  /* 0x1013fc2e4 */
        *(uint8_t *)(0x101fab7d0 + 0x4) = 0x73;  /* 0x1013fc2f4 */
        *(uint8_t *)(0x101fab7d0 + 0x5) = 0x77;  /* 0x1013fc304 */
        *(uint8_t *)(0x101fab7d0 + 0x6) = 0x6f;  /* 0x1013fc320 */
        *(uint8_t *)(0x101fab7d0 + 0x7) = 0x72;  /* 0x1013fc330 */
        *(uint8_t *)(0x101fab7d0 + 0x8) = 0x9b;  /* 0x1013fc34c */
        *(uint8_t *)(0x101fab7d0 + 0x9) = 0x3f;  /* 0x1013fc360 */
        *(uint8_t *)(0x101fab7d0 + 0xa) = 0x6b;  /* 0x1013fc370 */
        *(uint8_t *)(0x101fab7d0 + 0xb) = 0x65;  /* 0x1013fc380 */
        *(uint8_t *)(0x101fab7d0 + 0xc) = 0x7b;  /* 0x1013fc394 */
        *(uint8_t *)(0x101fab7d0 + 0xd) = 0x7e;  /* 0x1013fc3a8 */
        *(uint8_t *)(0x101fab7d0 + 0xe) = 0x70;  /* 0x1013fc3b4 */
        *(uint8_t *)(0x101fab7d0 + 0xf) = 0x72;  /* 0x1013fc3d4 */
        *(uint8_t *)(0x101fab7d0 + 0x10) = 0x6f;  /* 0x1013fc3e0 */
        *(uint8_t *)(0x101fab7d0 + 0x11) = 0xffffff63;  /* 0x1013fc400 */
        *(uint8_t *)(0x101fab7d0 + 0x12) = 0x5f;  /* 0x1013fc410 */
        *(uint8_t *)(0x101fab7d0 + 0x13) = 0x73;  /* 0x1013fc41c */
        *(uint8_t *)(0x101fab7d0 + 0x14) = 0x69;  /* 0x1013fc42c */
        *(uint8_t *)(0x101fab7d0 + 0x15) = 0x7a;  /* 0x1013fc440 */
        *(uint8_t *)(0x101fab7d0 + 0x16) = 0x65;  /* 0x1013fc44c */
        *(uint8_t *)(0x101fab7d0 + 0x17) = 0x0;  /* 0x1013fc458 */
        *(uint8_t *)(0x101fab8f0) = 0x64;  /* 0x1013fc470 */
        *(uint8_t *)(0x101fab8f0 + 0x1) = 0x61;  /* 0x1013fc490 */
        *(uint8_t *)(0x101fab8f0 + 0x2) = 0x72;  /* 0x1013fc49c */
        *(uint8_t *)(0x101fab8f0 + 0x3) = 0x6b;  /* 0x1013fc4ac */
        *(uint8_t *)(0x101fab8f0 + 0x4) = 0x77;  /* 0x1013fc4c0 */
        *(uint8_t *)(0x101fab8f0 + 0x5) = 0x77;  /* 0x1013fc4cc */
        *(uint8_t *)(0x101fab8f0 + 0x6) = 0x6f;  /* 0x1013fc4dc */
        *(uint8_t *)(0x101fab8f0 + 0x7) = 0x72;  /* 0x1013fc4ec */
        *(uint8_t *)(0x101fab8f0 + 0x8) = 0x65;  /* 0x1013fc500 */
        /* 0x1013fc50c: bfxil w16, w8, #0, #3 */
        *(uint8_t *)(0x101fab8f0 + 0x9) = 0xd6;  /* 0x1013fc510 */
        *(uint8_t *)(0x101fab8f0 + 0xa) = 0x6f;  /* 0x1013fc52c */
        *(uint8_t *)(0x101fab8f0 + 0xb) = 0x6e;  /* 0x1013fc544 */
        *(uint8_t *)(0x101fab8f0 + 0xc) = 0x66;  /* 0x1013fc55c */
        *(uint8_t *)(0x101fab8f0 + 0xd) = 0x73;  /* 0x1013fc570 */
        *(uint8_t *)(0x101fab8f0 + 0xe) = 0x67;  /* 0x1013fc584 */
        *(uint8_t *)(0x101fab8f0 + 0xf) = 0x74;  /* 0x1013fc594 */
        *(uint8_t *)(0x101fab8f0 + 0x10) = 0x2e;  /* 0x1013fc5a4 */
        *(uint8_t *)(0x101fab8f0 + 0x11) = 0x25;  /* 0x1013fc5b4 */
        /* 0x1013fc5c4: bfxil w11, w12, #0, #5 */
        *(uint8_t *)(0x101fab8f0 + 0x12) = 0x80;  /* 0x1013fc5cc */
        *(uint8_t *)(0x101fab8f0 + 0x13) = 0xdd;  /* 0x1013fc5e4 */
        *(uint8_t *)(0x101fab790) = 0x74;  /* 0x1013fc60c */
        *(uint8_t *)(0x101fab790 + 0x1) = 0xffffff61;  /* 0x1013fc618 */
        *(uint8_t *)(0x101fab790 + 0x2) = 0x72;  /* 0x1013fc628 */
        *(uint8_t *)(0x101fab790 + 0x3) = 0x6666666b;  /* 0x1013fc634 */
        *(uint8_t *)(0x101fab790 + 0x4) = 0x73;  /* 0x1013fc650 */
        *(uint8_t *)(0x101fab790 + 0x5) = 0x77;  /* 0x1013fc65c */
        *(uint8_t *)(0x101fab790 + 0x6) = 0x7f;  /* 0x1013fc670 */
        *(uint8_t *)(0x101fab790 + 0x7) = 0x72;  /* 0x1013fc680 */
        *(uint8_t *)(0x101fab790 + 0x8) = 0x64;  /* 0x1013fc694 */
        *(uint8_t *)(0x101fab790 + 0x9) = 0x2e;  /* 0x1013fc6a4 */
        *(uint8_t *)(0x101fab790 + 0xa) = 0x6b;  /* 0x1013fc6b0 */
        *(uint8_t *)(0x101fab790 + 0xb) = 0xffffff65;  /* 0x1013fc6bc */
        *(uint8_t *)(0x101fab790 + 0xc) = 0x72;  /* 0x1013fc6c8 */
        *(uint8_t *)(0x101fab790 + 0xd) = 0x91;  /* 0x1013fc6e8 */
        *(uint8_t *)(0x101fab790 + 0xe) = 0x65;  /* 0x1013fc6f8 */
        *(uint8_t *)(0x101fab790 + 0xf) = 0x6c;  /* 0x1013fc710 */
        *(uint8_t *)(0x101fab790 + 0x10) = 0x63;  /* 0x1013fc720 */
        *(uint8_t *)(0x101fab790 + 0x11) = 0x61;  /* 0x1013fc730 */
        /* 0x1013fc73c: bfxil w13, w28, #0, #2 */
        *(uint8_t *)(0x101fab790 + 0x12) = 0x60;  /* 0x1013fc740 */
        *(uint8_t *)(0x101fab790 + 0x13) = 0x68;  /* 0x1013fc750 */
        *(uint8_t *)(0x101fab790 + 0x14) = 0x65;  /* 0x1013fc75c */
        *(uint8_t *)(0x101fab790 + 0x15) = 0x7f;  /* 0x1013fc774 */
        *(uint8_t *)(0x101fab790 + 0x16) = 0xffffff70;  /* 0x1013fc780 */
        *(uint8_t *)(0x101fab790 + 0x17) = 0x61;  /* 0x1013fc78c */
        *(uint8_t *)(0x101fab790 + 0x18) = 0x74;  /* 0x1013fc79c */
        *(uint8_t *)(0x101fab790 + 0x19) = 0x97;  /* 0x1013fc7b8 */
        *(uint8_t *)(0x101fab790 + 0x1a) = 0x0;  /* 0x1013fc7c8 */
        *(uint8_t *)(0x101fab710) = 0xffffffffffffffe7;  /* 0x1013fc7ec */
        *(uint8_t *)(0x101fab710 + 0x1) = 0x61;  /* 0x1013fc7fc */
        *(uint8_t *)(0x101fab710 + 0x2) = 0x72;  /* 0x1013fc814 */
        *(uint8_t *)(0x101fab710 + 0x3) = 0x6b;  /* 0x1013fc834 */
        *(uint8_t *)(0x101fab710 + 0x4) = 0xffffff73;  /* 0x1013fc840 */
        *(uint8_t *)(0x101fab710 + 0x5) = 0x77;  /* 0x1013fc850 */
        *(uint8_t *)(0x101fab710 + 0x6) = 0xffffff6f;  /* 0x1013fc85c */
        *(uint8_t *)(0x101fab710 + 0x7) = 0x73;  /* 0x1013fc870 */
        *(uint8_t *)(0x101fab710 + 0x8) = 0x65;  /* 0x1013fc88c */
        *(uint8_t *)(0x101fab710 + 0x9) = 0x2e;  /* 0x1013fc89c */
        *(uint8_t *)(0x101fab710 + 0xa) = 0x51;  /* 0x1013fc8b8 */
        *(uint8_t *)(0x101fab710 + 0xb) = 0x6c;  /* 0x1013fc8c4 */
        *(uint8_t *)(0x101fab710 + 0xc) = 0x6c;  /* 0x1013fc8d0 */
        *(uint8_t *)(0x101fab710 + 0xd) = 0xffffff70;  /* 0x1013fc8dc */
        *(uint8_t *)(0x101fab710 + 0xe) = 0x72;  /* 0x1013fc8ec */
        *(uint8_t *)(0x101fab710 + 0xf) = 0x6f;  /* 0x1013fc8f8 */
        *(uint8_t *)(0x101fab710 + 0x10) = 0x63;  /* 0x1013fc908 */
        *(uint8_t *)(0x101fab710 + 0x11) = 0x6f;  /* 0x1013fc91c */
        *(uint8_t *)(0x101fab710 + 0x12) = 0x22222266;  /* 0x1013fc93c */
        *(uint8_t *)(0x101fab710 + 0x13) = 0x66;  /* 0x1013fc948 */
        *(uint8_t *)(0x101fab710 + 0x14) = 0x0;  /* 0x1013fc954 */
        *(uint8_t *)(0x101fab928) = 0x75;  /* 0x1013fc970 */
        *(uint8_t *)(0x101fab928 + 0x1) = 0x31;  /* 0x1013fc97c */
        *(uint8_t *)(0x101fab928 + 0x2) = 0x8c;  /* 0x1013fc998 */
        *(uint8_t *)(0x101fab928 + 0x3) = 0xffffff7a;  /* 0x1013fc9a4 */
        *(uint8_t *)(0x101fab928 + 0x4) = 0x5f;  /* 0x1013fc9b0 */
        *(uint8_t *)(0x101fab928 + 0x5) = 0xffffff62;  /* 0x1013fc9bc */
        *(uint8_t *)(0x101fab928 + 0x6) = 0x6f;  /* 0x1013fc9d8 */
        *(uint8_t *)(0x101fab928 + 0x7) = 0x6f;  /* 0x1013fc9e4 */
        *(uint8_t *)(0x101fab928 + 0x8) = 0x75;  /* 0x1013fc9f8 */
        *(uint8_t *)(0x101fab928 + 0x9) = 0x0;  /* 0x1013fca04 */
        *(uint8_t *)(0x101fab911) = 0x6f;  /* 0x1013fca1c */
        *(uint8_t *)(0x101fab911 + 0x1) = 0xcc;  /* 0x1013fca34 */
        *(uint8_t *)(0x101fab911 + 0x2) = 0x66;  /* 0x1013fca48 */
        *(uint8_t *)(0x101fab911 + 0x3) = 0x5f;  /* 0x1013fca54 */
        *(uint8_t *)(0x101fab911 + 0x4) = 0x74;  /* 0x1013fca60 */
        *(uint8_t *)(0x101fab911 + 0x5) = 0x61;  /* 0x1013fca70 */
        *(uint8_t *)(0x101fab911 + 0x6) = 0x73;  /* 0x1013fca7c */
        *(uint8_t *)(0x101fab911 + 0x7) = 0x6b;  /* 0x1013fca88 */
        *(uint8_t *)(0x101fab911 + 0x8) = 0x5f;  /* 0x1013fcaa0 */
        *(uint8_t *)(0x101fab911 + 0x9) = 0x6d;  /* 0x1013fcab8 */
        /* 0x1013fcad4: bfxil w2, w0, #0, #7 */
        *(uint8_t *)(0x101fab750) = 0xe4;  /* 0x1013fcad8 */
        *(uint8_t *)(0x101fab750 + 0x1) = 0x61;  /* 0x1013fcae4 */
        *(uint8_t *)(0x101fab750 + 0x2) = 0xdddddd72;  /* 0x1013fcaf0 */
        *(uint8_t *)(0x101fab750 + 0x3) = 0xec;  /* 0x1013fcb08 */
        *(uint8_t *)(0x101fab750 + 0x4) = 0x73;  /* 0x1013fcb18 */
        *(uint8_t *)(0x101fab750 + 0x5) = 0x77;  /* 0x1013fcb30 */
        *(uint8_t *)(0x101fab750 + 0x6) = 0x6f;  /* 0x1013fcb3c */
        *(uint8_t *)(0x101fab750 + 0x7) = 0x72;  /* 0x1013fcb4c */
        *(uint8_t *)(0x101fab750 + 0x8) = 0x9b;  /* 0x1013fcb6c */
        *(uint8_t *)(0x101fab750 + 0x9) = 0x2e;  /* 0x1013fcb78 */
        *(uint8_t *)(0x101fab750 + 0xa) = 0x8d;  /* 0x1013fcb98 */
        *(uint8_t *)(0x101fab750 + 0xb) = 0x6f;  /* 0x1013fcba4 */
        *(uint8_t *)(0x101fab750 + 0xc) = 0x6f;  /* 0x1013fcbb4 */
        *(uint8_t *)(0x101fab750 + 0xd) = 0x74;  /* 0x1013fcbc4 */
        *(uint8_t *)(0x101fab750 + 0xe) = 0x76;  /* 0x1013fcbe4 */
        *(uint8_t *)(0x101fab750 + 0xf) = 0x6e;  /* 0x1013fcbf8 */
        *(uint8_t *)(0x101fab750 + 0x10) = 0x6f;  /* 0x1013fcc10 */
        *(uint8_t *)(0x101fab750 + 0x11) = 0x64;  /* 0x1013fcc1c */
        *(uint8_t *)(0x101fab750 + 0x12) = 0xffffff65;  /* 0x1013fcc28 */
        *(uint8_t *)(0x101fab750 + 0x13) = 0x6f;  /* 0x1013fcc4c */
        *(uint8_t *)(0x101fab750 + 0x14) = 0xffffff66;  /* 0x1013fcc58 */
        *(uint8_t *)(0x101fab750 + 0x15) = 0x66;  /* 0x1013fcc64 */
        *(uint8_t *)(0x101fab750 + 0x16) = 0x0;  /* 0x1013fcc74 */
        *(uint8_t *)(0x101fab810) = 0x64;  /* 0x1013fcc94 */
        *(uint8_t *)(0x101fab810 + 0x1) = 0x61;  /* 0x1013fcca4 */
        *(uint8_t *)(0x101fab810 + 0x2) = 0xf1;  /* 0x1013fccbc */
        *(uint8_t *)(0x101fab810 + 0x3) = 0xffffffffffffffeb;  /* 0x1013fccd0 */
        *(uint8_t *)(0x101fab810 + 0x4) = 0xf2;  /* 0x1013fcce8 */
        *(uint8_t *)(0x101fab810 + 0x5) = 0x77;  /* 0x1013fccf4 */
        *(uint8_t *)(0x101fab810 + 0x6) = 0x6f;  /* 0x1013fcd04 */
        *(uint8_t *)(0x101fab810 + 0x7) = 0x72;  /* 0x1013fcd10 */
        *(uint8_t *)(0x101fab810 + 0x8) = 0x64;  /* 0x1013fcd1c */
        /* 0x1013fcd2c: bfxil w14, w11, #0, #4 */
        *(uint8_t *)(0x101fab810 + 0x9) = 0xd0;  /* 0x1013fcd34 */
        *(uint8_t *)(0x101fab810 + 0xa) = 0x73;  /* 0x1013fcd50 */
        *(uint8_t *)(0x101fab810 + 0xb) = 0x79;  /* 0x1013fcd5c */
        *(uint8_t *)(0x101fab810 + 0xc) = 0x6d;  /* 0x1013fcd68 */
        *(uint8_t *)(0x101fab810 + 0xd) = 0xbf;  /* 0x1013fcd80 */
        *(uint8_t *)(0x101fab810 + 0xe) = 0x7f;  /* 0x1013fcd94 */
        /* 0x1013fcda4: bfxil w14, w11, #0, #2 */
        *(uint8_t *)(0x101fab810 + 0xf) = 0xffffff6d;  /* 0x1013fcdac */
        *(uint8_t *)(0x101fab810 + 0x10) = 0x5f;  /* 0x1013fcdbc */
        *(uint8_t *)(0x101fab810 + 0x11) = 0x7f;  /* 0x1013fcdd4 */
        *(uint8_t *)(0x101fab810 + 0x12) = 0x66;  /* 0x1013fcde0 */
        *(uint8_t *)(0x101fab810 + 0x13) = 0x66;  /* 0x1013fcdf0 */
        *(uint8_t *)(0x101fab810 + 0x14) = 0x73;  /* 0x1013fce00 */
        /* 0x1013fce0c: bfxil w11, w13, #0, #1 */
        *(uint8_t *)(0x101fab810 + 0x15) = 0x64;  /* 0x1013fce10 */
        *(uint8_t *)(0x101fab810 + 0x16) = 0x74;  /* 0x1013fce1c */
        *(uint8_t *)(0x101fab810 + 0x17) = 0x73;  /* 0x1013fce38 */
        *(uint8_t *)(0x101fab810 + 0x18) = 0x5f;  /* 0x1013fce44 */
        *(uint8_t *)(0x101fab810 + 0x19) = 0x99999962;  /* 0x1013fce50 */
        *(uint8_t *)(0x101fab810 + 0x1a) = 0x75;  /* 0x1013fce60 */
        *(uint8_t *)(0x101fab810 + 0x1b) = 0xe8;  /* 0x1013fce78 */
        *(uint8_t *)(0x101fab810 + 0x1c) = 0x6c;  /* 0x1013fce84 */
        *(uint8_t *)(0x101fab810 + 0x1d) = 0x64;  /* 0x1013fce90 */
        *(uint8_t *)(0x101fab810 + 0x1e) = 0x1b;  /* 0x1013fceb0 */
        *(uint8_t *)(0x101fab911 + 0xa) = 0x61;  /* 0x1013fced0 */
        *(uint8_t *)(0x101fab911 + 0xb) = 0x70;  /* 0x1013fced4 */
        *(uint8_t *)(0x101fab911 + 0xc) = 0x7c;  /* 0x1013fcee8 */
        *(uint64_t *)(0x1020f5028) = 0x1;  /* 0x1013fcef0 */
        _objc_retain(a0);  /* 0x1013fcf00 */
        t1 = objc_msgSend(0, 0x27);  /* 0x1013fcf10 */
        t2 = objc_msgSend(a0, 0x27);  /* 0x1013fcf24 */
        t3 = objc_msgSend(a0, 0x27);  /* 0x1013fcf38 */
        t4 = objc_msgSend(a0, 0x27);  /* 0x1013fcf4c */
        t5 = objc_msgSend(a0, 0x27);  /* 0x1013fcf60 */
        t6 = objc_msgSend(a0, 0x27);  /* 0x1013fcf74 */
        t7 = objc_msgSend(a0, 0x27);  /* 0x1013fcf88 */
        t8 = objc_msgSend(a0, 0x27);  /* 0x1013fcf9c */
        t9 = objc_msgSend(0x4008000000000214, 0x9b);  /* 0x1013fcfc4 */
        t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1013fcfcc */
        t11 = objc_msgSend(a0, 0x27);  /* 0x1013fcfe0 */
        _objc_release(t10);  /* 0x1013fcfe8 */
        t12 = objc_msgSend(0x4008000000000214, 0x9b);  /* 0x1013fcffc */
        t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1013fd004 */
        t14 = objc_msgSend(a0, 0x27);  /* 0x1013fd018 */
        _objc_release(t13);  /* 0x1013fd020 */
        t15 = objc_msgSend(a0, 0x27);  /* 0x1013fd034 */
        if (((0x0 >> 62) & 1) == 0) {
        L_1013fd064:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013fd064 */
        }
        { /* branch to 0x1018dae94 outside this function */ }  /* 0x1013fd068 */
    }
    /* control continues at the address above */
L_1013fceec:;  /* target 0x1013fceec was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013fd06c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fd06c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f502c)) == 0x0)) {
        goto L_1013fd1c4;  /* 0x1013fd0c4 */
        *(uint8_t *)(0x101fabacc) = 0x6b;  /* 0x1013fd0e4 */
        *(uint8_t *)(0x101fabacc + 0x1) = 0x21;  /* 0x1013fd0fc */
        *(uint8_t *)(0x101fabacc + 0x2) = 0x72;  /* 0x1013fd10c */
        *(uint8_t *)(0x101fabacc + 0x3) = 0x6e;  /* 0x1013fd128 */
        *(uint8_t *)(0x101fabacc + 0x4) = 0x65;  /* 0x1013fd138 */
        *(uint8_t *)(0x101fabacc + 0x5) = 0xffffff6c;  /* 0x1013fd144 */
        *(uint8_t *)(0x101fabacc + 0x6) = 0xfffffffffffffff3;  /* 0x1013fd158 */
        *(uint8_t *)(0x101fabacc + 0x7) = 0x61;  /* 0x1013fd17c */
        *(uint8_t *)(0x101fabacc + 0x8) = 0xcccccc63;  /* 0x1013fd188 */
        *(uint8_t *)(0x101fabacc + 0x9) = 0xeeeeee68;  /* 0x1013fd194 */
        *(uint8_t *)(0x101fabacc + 0xa) = 0x65;  /* 0x1013fd1b0 */
        *(uint8_t *)(0x101fabacc + 0xb) = 0x0;  /* 0x1013fd1c0 */
        *(uint64_t *)(0x1020f502c) = 0x1;  /* 0x1013fd1c8 */
        t1 = (uint64_t)_NSSearchPathForDirectoriesInDomains(0x9, 0x1, 0x1);  /* 0x1013fd1d8 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013fd1e0 */
        t3 = ax_msg(t2, "firstObject", 1, 0x1);  /* 0x1013fd1f0 */
        t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013fd1f8 */
        _objc_release(t2);  /* 0x1013fd204 */
        t5 = ax_msg(t4, "stringByAppendingPathComponent:", 1, 0x101fabae0);  /* 0x1013fd21c */
        t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013fd224 */
        _objc_release(t4);  /* 0x1013fd230 */
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013fd250:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013fd250 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013fd254 */
    }
    /* control continues at the address above */
L_1013fd1c4:;  /* target 0x1013fd1c4 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013fd258(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fd258 */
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
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5030)) == 0x0)) goto L_1013fd374;  /* 0x1013fd370 */
    goto L_1013fe630;  /* 0x1013fd370 */
    *(uint16_t *)(0x101fabe80) = 0x7f51;  /* 0x1013fd39c */
    *(uint16_t *)(0x101fabe80 + 0x2) = 0x7efe;  /* 0x1013fd3b8 */
    *(uint16_t *)(0x101fabe80 + 0x4) = 0x6b;  /* 0x1013fd3d4 */
    *(uint16_t *)(0x101fabe80 + 0x6) = 0x65;  /* 0x1013fd3e4 */
    *(uint16_t *)(0x101fabe80 + 0x8) = 0x6e72;  /* 0x1013fd400 */
    *(uint16_t *)(0x101fabe80 + 0xa) = 0x6e;  /* 0x1013fd410 */
    *(uint16_t *)(0x101fabe80 + 0xc) = 0x65;  /* 0x1013fd420 */
    *(uint16_t *)(0x101fabe80 + 0xe) = 0x6c;  /* 0x1013fd430 */
    *(uint16_t *)(0x101fabe80 + 0x10) = 0x63;  /* 0x1013fd440 */
    *(uint16_t *)(0x101fabe80 + 0x12) = 0x61;  /* 0x1013fd450 */
    *(uint16_t *)(0x101fabe80 + 0x14) = 0x63;  /* 0x1013fd460 */
    *(uint16_t *)(0x101fabe80 + 0x16) = 0x68;  /* 0x1013fd470 */
    *(uint16_t *)(0x101fabe80 + 0x18) = 0x65;  /* 0x1013fd480 */
    *(uint16_t *)(0x101fabe80 + 0x1a) = 0x521d;  /* 0x1013fd49c */
    *(uint16_t *)(0x101fabe80 + 0x1c) = 0x59cb;  /* 0x1013fd4ac */
    *(uint16_t *)(0x101fabe80 + 0x1e) = 0x5316;  /* 0x1013fd4bc */
    *(uint16_t *)(0x101fabe80 + 0x20) = 0x5b8c;  /* 0x1013fd4e0 */
    *(uint16_t *)(0x101fabe80 + 0x22) = 0x6210;  /* 0x1013fd4fc */
    *(uint16_t *)(0x101fabe80 + 0x24) = 0x20;  /* 0x1013fd518 */
    *(uint16_t *)(0x101fabe80 + 0x26) = 0x70;  /* 0x1013fd53c */
    *(uint16_t *)(0x101fabe80 + 0x28) = 0x61;  /* 0x1013fd54c */
    *(uint16_t *)(0x101fabe80 + 0x2a) = 0x74;  /* 0x1013fd55c */
    *(uint16_t *)(0x101fabe80 + 0x2c) = 0x68;  /* 0x1013fd56c */
    *(uint16_t *)(0x101fabe80 + 0x2e) = 0x3d;  /* 0x1013fd57c */
    *(uint16_t *)(0x101fabe80 + 0x30) = 0x673f;  /* 0x1013fd594 */
    *(uint16_t *)(0x101fabe80 + 0x32) = 0x40;  /* 0x1013fd5a4 */
    *(uint16_t *)(0x101fabe80 + 0x34) = 0x0;  /* 0x1013fd5b4 */
    *(uint16_t *)(0x101fabd50) = 0x7f51;  /* 0x1013fd5e8 */
    *(uint16_t *)(0x101fabd50 + 0x2) = 0x7edc;  /* 0x1013fd5f8 */
    *(uint16_t *)(0x101fabd50 + 0x4) = 0x1e7b;  /* 0x1013fd610 */
    *(uint16_t *)(0x101fabd50 + 0x6) = 0x65;  /* 0x1013fd620 */
    *(uint16_t *)(0x101fabd50 + 0x8) = 0x72;  /* 0x1013fd630 */
    *(uint16_t *)(0x101fabd50 + 0xa) = 0x6e;  /* 0x1013fd654 */
    *(uint16_t *)(0x101fabd50 + 0xc) = 0xff9a;  /* 0x1013fd674 */
    *(uint16_t *)(0x101fabd50 + 0xe) = 0x11ed;  /* 0x1013fd68c */
    *(uint16_t *)(0x101fabd50 + 0x10) = 0x63;  /* 0x1013fd69c */
    *(uint16_t *)(0x101fabd50 + 0x12) = 0x61;  /* 0x1013fd6c0 */
    *(uint16_t *)(0x101fabd50 + 0x14) = 0x63;  /* 0x1013fd6d0 */
    *(uint16_t *)(0x101fabd50 + 0x16) = 0x68;  /* 0x1013fd6e0 */
    *(uint16_t *)(0x101fabd50 + 0x18) = 0x65;  /* 0x1013fd704 */
    *(uint16_t *)(0x101fabd50 + 0x1a) = 0x6de4;  /* 0x1013fd71c */
    *(uint16_t *)(0x101fabd50 + 0x1c) = 0x7f7e;  /* 0x1013fd734 */
    *(uint16_t *)(0x101fabd50 + 0x1e) = 0x20;  /* 0x1013fd744 */
    *(uint16_t *)(0x101fabd50 + 0x20) = 0x23f1;  /* 0x1013fd75c */
    *(uint16_t *)(0x101fabd50 + 0x22) = 0x706f;  /* 0x1013fd774 */
    *(uint16_t *)(0x101fabd50 + 0x24) = 0x74;  /* 0x1013fd784 */
    *(uint16_t *)(0x101fabd50 + 0x26) = 0x68;  /* 0x1013fd7a0 */
    *(uint16_t *)(0x101fabd50 + 0x28) = 0x57fd;  /* 0x1013fd7b8 */
    *(uint16_t *)(0x101fabd50 + 0x2a) = 0x25;  /* 0x1013fd7c8 */
    *(uint16_t *)(0x101fabd50 + 0x2c) = 0x40;  /* 0x1013fd7d8 */
    *(uint16_t *)(0x101fabd50 + 0x2e) = 0x20;  /* 0x1013fd7fc */
    *(uint16_t *)(0x101fabd50 + 0x30) = 0x68;  /* 0x1013fd80c */
    *(uint16_t *)(0x101fabd50 + 0x32) = 0xff9a;  /* 0x1013fd82c */
    *(uint16_t *)(0x101fabd50 + 0x34) = 0x61;  /* 0x1013fd83c */
    *(uint16_t *)(0x101fabd50 + 0x36) = 0x4ff5;  /* 0x1013fd854 */
    *(uint16_t *)(0x101fabd50 + 0x38) = 0x65;  /* 0x1013fd864 */
    *(uint16_t *)(0x101fabd50 + 0x3a) = 0x72;  /* 0x1013fd874 */
    *(uint16_t *)(0x101fabd50 + 0x3c) = 0x29ff;  /* 0x1013fd890 */
    *(uint16_t *)(0x101fabd50 + 0x3e) = 0xffda;  /* 0x1013fd8b0 */
    *(uint16_t *)(0x101fabd50 + 0x40) = 0x40;  /* 0x1013fd8c0 */
    *(uint16_t *)(0x101fabd50 + 0x42) = 0x0;  /* 0x1013fd8d0 */
    *(uint16_t *)(0x101fabc40) = 0x672c;  /* 0x1013fd8fc */
    *(uint16_t *)(0x101fabc40 + 0x2) = 0x5730;  /* 0x1013fd918 */
    *(uint16_t *)(0x101fabc40 + 0x4) = 0x567b;  /* 0x1013fd930 */
    *(uint16_t *)(0x101fabc40 + 0x6) = 0x65;  /* 0x1013fd940 */
    *(uint16_t *)(0x101fabc40 + 0x8) = 0x72;  /* 0x1013fd950 */
    *(uint16_t *)(0x101fabc40 + 0xa) = 0x6e;  /* 0x1013fd96c */
    *(uint16_t *)(0x101fabc40 + 0xc) = 0xff9a;  /* 0x1013fd98c */
    *(uint16_t *)(0x101fabc40 + 0xe) = 0x6c;  /* 0x1013fd9a8 */
    *(uint16_t *)(0x101fabc40 + 0x10) = 0x63;  /* 0x1013fd9b8 */
    *(uint16_t *)(0x101fabc40 + 0x12) = 0x61;  /* 0x1013fd9c8 */
    *(uint16_t *)(0x101fabc40 + 0x14) = 0x14e7;  /* 0x1013fd9e0 */
    *(uint16_t *)(0x101fabc40 + 0x16) = 0x68;  /* 0x1013fd9f0 */
    *(uint16_t *)(0x101fabc40 + 0x18) = 0x65;  /* 0x1013fda14 */
    *(uint16_t *)(0x101fabc40 + 0x1a) = 0x5931;  /* 0x1013fda30 */
    *(uint16_t *)(0x101fabc40 + 0x1c) = 0x8d25;  /* 0x1013fda4c */
    *(uint16_t *)(0x101fabc40 + 0x1e) = 0xff0c;  /* 0x1013fda5c */
    *(uint16_t *)(0x101fabc40 + 0x20) = 0xa0ff;  /* 0x1013fda7c */
    *(uint16_t *)(0x101fabc40 + 0x22) = 0x59cb;  /* 0x1013fdaa0 */
    *(uint16_t *)(0x101fabc40 + 0x24) = 0x80ae;  /* 0x1013fdac0 */
    *(uint16_t *)(0x101fabc40 + 0x26) = 0x7edc;  /* 0x1013fdad0 */
    *(uint16_t *)(0x101fabc40 + 0x28) = 0x4e0b;  /* 0x1013fdaec */
    *(uint16_t *)(0x101fabc40 + 0x2a) = 0x8f7d;  /* 0x1013fdafc */
    *(uint16_t *)(0x101fabc40 + 0x2c) = 0x20;  /* 0x1013fdb0c */
    *(uint16_t *)(0x101fabc40 + 0x2e) = 0x70;  /* 0x1013fdb1c */
    *(uint16_t *)(0x101fabc40 + 0x30) = 0x61;  /* 0x1013fdb2c */
    *(uint16_t *)(0x101fabc40 + 0x32) = 0x74;  /* 0x1013fdb3c */
    *(uint16_t *)(0x101fabc40 + 0x34) = 0xff97;  /* 0x1013fdb5c */
    *(uint16_t *)(0x101fabc40 + 0x36) = 0x71ff;  /* 0x1013fdb74 */
    *(uint16_t *)(0x101fabc40 + 0x38) = 0x25;  /* 0x1013fdb84 */
    *(uint16_t *)(0x101fabc40 + 0x3a) = 0x40;  /* 0x1013fdba0 */
    *(uint16_t *)(0x101fabc40 + 0x3c) = 0x7bb6;  /* 0x1013fdbb8 */
    *(uint16_t *)(0x101fabbb0) = 0x7f51;  /* 0x1013fdbd8 */
    *(uint16_t *)(0x101fabbb0 + 0x2) = 0x7edc;  /* 0x1013fdbe8 */
    *(uint16_t *)(0x101fabbb0 + 0x4) = 0x297f;  /* 0x1013fdc00 */
    *(uint16_t *)(0x101fabbb0 + 0x6) = 0x65;  /* 0x1013fdc10 */
    *(uint16_t *)(0x101fabbb0 + 0x8) = 0x72;  /* 0x1013fdc20 */
    *(uint16_t *)(0x101fabbb0 + 0xa) = 0x6e;  /* 0x1013fdc3c */
    *(uint16_t *)(0x101fabbb0 + 0xc) = 0x3df7;  /* 0x1013fdc54 */
    *(uint16_t *)(0x101fabbb0 + 0xe) = 0x6c;  /* 0x1013fdc64 */
    *(uint16_t *)(0x101fabbb0 + 0x10) = 0x12ff;  /* 0x1013fdc80 */
    *(uint16_t *)(0x101fabbb0 + 0x12) = 0x61;  /* 0x1013fdc90 */
    *(uint16_t *)(0x101fabbb0 + 0x14) = 0x6ff7;  /* 0x1013fdca8 */
    *(uint16_t *)(0x101fabbb0 + 0x16) = 0x2d6f;  /* 0x1013fdcc0 */
    *(uint16_t *)(0x101fabbb0 + 0x18) = 0x1a77;  /* 0x1013fdcd8 */
    *(uint16_t *)(0x101fabbb0 + 0x1a) = 0x8f93;  /* 0x1013fdce8 */
    *(uint16_t *)(0x101fabbb0 + 0x1c) = 0x51fa;  /* 0x1013fdcf8 */
    *(uint16_t *)(0x101fabbb0 + 0x1e) = 0x76ee;  /* 0x1013fdd08 */
    *(uint16_t *)(0x101fabbb0 + 0x20) = 0x5f5f;  /* 0x1013fdd20 */
    *(uint16_t *)(0x101fabbb0 + 0x22) = 0x521b;  /* 0x1013fdd30 */
    *(uint16_t *)(0x101fabbb0 + 0x24) = 0x5efa;  /* 0x1013fdd40 */
    *(uint16_t *)(0x101fabbb0 + 0x26) = 0x5931;  /* 0x1013fdd50 */
    *(uint16_t *)(0x101fabbb0 + 0x28) = 0x8d25;  /* 0x1013fdd60 */
    *(uint16_t *)(0x101fabbb0 + 0x2a) = 0x20;  /* 0x1013fdd70 */
    *(uint16_t *)(0x101fabbb0 + 0x2c) = 0x70;  /* 0x1013fdd8c */
    *(uint16_t *)(0x101fabbb0 + 0x2e) = 0x626f;  /* 0x1013fdda4 */
    *(uint16_t *)(0x101fabbb0 + 0x30) = 0x74;  /* 0x1013fddb4 */
    *(uint16_t *)(0x101fabbb0 + 0x32) = 0x68;  /* 0x1013fddd0 */
    *(uint16_t *)(0x101fabbb0 + 0x34) = 0x55fd;  /* 0x1013fdde8 */
    *(uint16_t *)(0x101fabbb0 + 0x36) = 0x25;  /* 0x1013fddf8 */
    *(uint16_t *)(0x101fabbb0 + 0x38) = 0x40;  /* 0x1013fde08 */
    *(uint16_t *)(0x101fabbb0 + 0x3a) = 0x20;  /* 0x1013fde18 */
    *(uint16_t *)(0x101fabbb0 + 0x3c) = 0x65;  /* 0x1013fde28 */
    *(uint16_t *)(0x101fabbb0 + 0x3e) = 0x72;  /* 0x1013fde44 */
    *(uint16_t *)(0x101fabbb0 + 0x40) = 0x72;  /* 0x1013fde54 */
    *(uint16_t *)(0x101fabbb0 + 0x42) = 0x6f;  /* 0x1013fde70 */
    *(uint16_t *)(0x101fabbb0 + 0x44) = 0x72;  /* 0x1013fde80 */
    *(uint16_t *)(0x101fabbb0 + 0x46) = 0xf7d;  /* 0x1013fde9c */
    *(uint16_t *)(0x101fabbb0 + 0x48) = 0xffda;  /* 0x1013fdebc */
    *(uint16_t *)(0x101fabbb0 + 0x4a) = 0x1de1;  /* 0x1013fded8 */
    *(uint16_t *)(0x101fabbb0 + 0x4c) = 0xffff;  /* 0x1013fdef8 */
    *(uint16_t *)(0x101fabdf0) = 0x7f51;  /* 0x1013fdf18 */
    *(uint16_t *)(0x101fabdf0 + 0x2) = 0x8123;  /* 0x1013fdf38 */
    *(uint16_t *)(0x101fabdf0 + 0x4) = 0x4a6b;  /* 0x1013fdf50 */
    *(uint16_t *)(0x101fabdf0 + 0x6) = 0x65;  /* 0x1013fdf60 */
    *(uint16_t *)(0x101fabdf0 + 0x8) = 0x697e;  /* 0x1013fdf78 */
    *(uint16_t *)(0x101fabdf0 + 0xa) = 0xff91;  /* 0x1013fdf98 */
    *(uint16_t *)(0x101fabdf0 + 0xc) = 0x157d;  /* 0x1013fdfb4 */
    *(uint16_t *)(0x101fabdf0 + 0xe) = 0x6c;  /* 0x1013fdfd0 */
    *(uint16_t *)(0x101fabdf0 + 0x10) = 0x63;  /* 0x1013fdfe0 */
    *(uint16_t *)(0x101fabdf0 + 0x12) = 0x61;  /* 0x1013fdff0 */
    *(uint16_t *)(0x101fabdf0 + 0x14) = 0x5cfb;  /* 0x1013fe00c */
    *(uint16_t *)(0x101fabdf0 + 0x16) = 0xff97;  /* 0x1013fe02c */
    *(uint16_t *)(0x101fabdf0 + 0x18) = 0x65;  /* 0x1013fe03c */
    *(uint16_t *)(0x101fabdf0 + 0x1a) = 0x89e3;  /* 0x1013fe058 */
    *(uint16_t *)(0x101fabdf0 + 0x1c) = 0x6790;  /* 0x1013fe068 */
    *(uint16_t *)(0x101fabdf0 + 0x1e) = 0x5931;  /* 0x1013fe078 */
    *(uint16_t *)(0x101fabdf0 + 0x20) = 0x8d25;  /* 0x1013fe094 */
    *(uint16_t *)(0x101fabdf0 + 0x22) = 0x20;  /* 0x1013fe0a4 */
    *(uint16_t *)(0x101fabdf0 + 0x24) = 0xff8f;  /* 0x1013fe0c4 */
    *(uint16_t *)(0x101fabdf0 + 0x26) = 0x61;  /* 0x1013fe0e0 */
    *(uint16_t *)(0x101fabdf0 + 0x28) = 0x177e;  /* 0x1013fe0f8 */
    *(uint16_t *)(0x101fabdf0 + 0x2a) = 0x68;  /* 0x1013fe11c */
    *(uint16_t *)(0x101fabdf0 + 0x2c) = 0x3d;  /* 0x1013fe140 */
    *(uint16_t *)(0x101fabdf0 + 0x2e) = 0x25;  /* 0x1013fe150 */
    *(uint16_t *)(0x101fabdf0 + 0x30) = 0x40;  /* 0x1013fe160 */
    *(uint16_t *)(0x101fabdf0 + 0x32) = 0x70eb;  /* 0x1013fe178 */
    *(uint16_t *)(0x101fabdf0 + 0x34) = 0x6c;  /* 0x1013fe19c */
    *(uint16_t *)(0x101fabdf0 + 0x36) = 0x61;  /* 0x1013fe1ac */
    *(uint16_t *)(0x101fabdf0 + 0x38) = 0x73;  /* 0x1013fe1d0 */
    *(uint16_t *)(0x101fabdf0 + 0x3a) = 0x74;  /* 0x1013fe1e0 */
    *(uint16_t *)(0x101fabdf0 + 0x3c) = 0x783d;  /* 0x1013fe1f8 */
    *(uint16_t *)(0x101fabdf0 + 0x3e) = 0x25;  /* 0x1013fe208 */
    *(uint16_t *)(0x101fabdf0 + 0x40) = 0x40;  /* 0x1013fe218 */
    *(uint16_t *)(0x101fabdf0 + 0x42) = 0x0;  /* 0x1013fe234 */
    *(uint16_t *)(0x101fabcc0) = 0x7f51;  /* 0x1013fe254 */
    *(uint16_t *)(0x101fabcc0 + 0x2) = 0x7edc;  /* 0x1013fe264 */
    *(uint16_t *)(0x101fabcc0 + 0x4) = 0x6b;  /* 0x1013fe274 */
    *(uint16_t *)(0x101fabcc0 + 0x6) = 0xff9a;  /* 0x1013fe294 */
    *(uint16_t *)(0x101fabcc0 + 0x8) = 0x62ff;  /* 0x1013fe2b0 */
    *(uint16_t *)(0x101fabcc0 + 0xa) = 0x6e;  /* 0x1013fe2c0 */
    *(uint16_t *)(0x101fabcc0 + 0xc) = 0x65;  /* 0x1013fe2e4 */
    *(uint16_t *)(0x101fabcc0 + 0xe) = 0x6c;  /* 0x1013fe2f4 */
    *(uint16_t *)(0x101fabcc0 + 0x10) = 0x63;  /* 0x1013fe304 */
    *(uint16_t *)(0x101fabcc0 + 0x12) = 0x61;  /* 0x1013fe314 */
    *(uint16_t *)(0x101fabcc0 + 0x14) = 0x63;  /* 0x1013fe324 */
    *(uint16_t *)(0x101fabcc0 + 0x16) = 0x68;  /* 0x1013fe334 */
    *(uint16_t *)(0x101fabcc0 + 0x18) = 0x65;  /* 0x1013fe358 */
    *(uint16_t *)(0x101fabcc0 + 0x1a) = 0x4e0b;  /* 0x1013fe368 */
    *(uint16_t *)(0x101fabcc0 + 0x1c) = 0x8f7d;  /* 0x1013fe378 */
    *(uint16_t *)(0x101fabcc0 + 0x1e) = 0x5931;  /* 0x1013fe388 */
    *(uint16_t *)(0x101fabcc0 + 0x20) = 0x8d25;  /* 0x1013fe398 */
    *(uint16_t *)(0x101fabcc0 + 0x22) = 0x20;  /* 0x1013fe3b4 */
    *(uint16_t *)(0x101fabcc0 + 0x24) = 0x70;  /* 0x1013fe3c4 */
    *(uint16_t *)(0x101fabcc0 + 0x26) = 0x126d;  /* 0x1013fe3dc */
    *(uint16_t *)(0x101fabcc0 + 0x28) = 0x74;  /* 0x1013fe3f8 */
    *(uint16_t *)(0x101fabcc0 + 0x2a) = 0x68;  /* 0x1013fe408 */
    *(uint16_t *)(0x101fabcc0 + 0x2c) = 0x3d;  /* 0x1013fe418 */
    *(uint16_t *)(0x101fabcc0 + 0x2e) = 0x25;  /* 0x1013fe434 */
    *(uint16_t *)(0x101fabcc0 + 0x30) = 0x40;  /* 0x1013fe444 */
    *(uint16_t *)(0x101fabcc0 + 0x32) = 0x0;  /* 0x1013fe454 */
    *(uint16_t *)(0x101fabb30) = 0x7fd7;  /* 0x1013fe47c */
    *(uint16_t *)(0x101fabb30 + 0x2) = 0x7edc;  /* 0x1013fe48c */
    *(uint16_t *)(0x101fabb30 + 0x4) = 0x6b;  /* 0x1013fe49c */
    *(uint16_t *)(0x101fabb30 + 0x6) = 0x65;  /* 0x1013fe4ac */
    *(uint16_t *)(0x101fabb30 + 0x8) = 0x7a7b;  /* 0x1013fe4c4 */
    *(uint16_t *)(0x101fabb30 + 0xa) = 0xff91;  /* 0x1013fe4e4 */
    *(uint16_t *)(0x101fabb30 + 0xc) = 0x65;  /* 0x1013fe4f4 */
    *(uint16_t *)(0x101fabb30 + 0xe) = 0x6c;  /* 0x1013fe504 */
    *(uint16_t *)(0x101fabb30 + 0x10) = 0x63;  /* 0x1013fe514 */
    *(uint16_t *)(0x101fabb30 + 0x12) = 0x61;  /* 0x1013fe524 */
    *(uint16_t *)(0x101fabb30 + 0x14) = 0x63;  /* 0x1013fe540 */
    *(uint16_t *)(0x101fabb30 + 0x16) = 0x68;  /* 0x1013fe550 */
    *(uint16_t *)(0x101fabb30 + 0x18) = 0x65;  /* 0x1013fe56c */
    *(uint16_t *)(0x101fabb30 + 0x1a) = 0x8f93;  /* 0x1013fe590 */
    *(uint16_t *)(0x101fabb30 + 0x1c) = 0x51fa;  /* 0x1013fe5a0 */
    *(uint16_t *)(0x101fabb30 + 0x1e) = 0xffffffffffffffef;  /* 0x1013fe5b8 */
    *(uint16_t *)(0x101fabb30 + 0x20) = 0x5f84;  /* 0x1013fe5c8 */
    *(uint16_t *)(0x101fabb30 + 0x22) = 0x751f;  /* 0x1013fe5d8 */
    *(uint16_t *)(0x101fabb30 + 0x24) = 0x7e15;  /* 0x1013fe5f0 */
    *(uint16_t *)(0x101fabb30 + 0x26) = 0x5931;  /* 0x1013fe60c */
    *(uint16_t *)(0x101fabb30 + 0x28) = 0x8d25;  /* 0x1013fe61c */
    *(uint16_t *)(0x101fabb30 + 0x2a) = 0x0;  /* 0x1013fe62c */
    *(uint64_t *)(0x1020f5030) = 0x1;  /* 0x1013fe634 */
    t1 = sub_1013fd06c(a0, a1, a2, a3, a4, a5);  /* 0x1013fe640 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013fe648 */
    t3 = objc_msgSend(t2, x21);  /* 0x1013fe65c */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
        t4 = ax_msg(t2, "stringByDeletingLastPathComponent", 1, a2);  /* 0x1013fe688 */
        t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1013fe690 */
        t6 = objc_msgSend(t5, x21);  /* 0x1013fe69c */
        /* decoy store removed: slot never read */
        if ((t6 == 0x0)) {
            t7 = ax_msg(0x4008000000000217, "defaultManager", 1, a2);  /* 0x1013fe6d0 */
            t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1013fe6d8 */
            *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x1013fe6e0 */
            t9 = ax_msg(t8, "createDirectoryAtPath:withIntermediateDirectories:attributes:error:", 4, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe6fc */
            t10 = (uint64_t)_objc_retain(0x0);  /* 0x1013fe70c */
            _objc_release(t8);  /* 0x1013fe714 */
            /* decoy store removed: slot never read */
            ax_indirect_jump(ax_dispatch(0x101faf240, t9));  /* table 101faf240, 64 entries */  /* 0x1013fe728 */
            return 0;  /* 0x1013fe728 */
            t11 = ax_msg(0x0, "localizedDescription", 1, t5);  /* 0x1013fe738 */
            t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1013fe740 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t13 = sub_1013f1200(0x101fabee0, ax_selector("localizedDescription"), t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe764 */
            goto L_1013fe888;  /* 0x1013fe770 */
        }
        t14 = sub_1013f1200(0x101fabec0, ax_selector("localizedDescription"), t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe77c */
        goto L_1013fe8a0;  /* 0x1013fe784 */
        }
    _objc_retainAutorelease(t2, ax_selector("localizedDescription"), t5);  /* 0x1013fe78c */
    t15 = objc_msgSend(0, 0x0);  /* 0x1013fe79c */
    t16 = (uint64_t)_unlink(t15, 0x0, t5);  /* 0x1013fe7a0 */
    t17 = sub_1013f1200(0x101fabf00, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe7b0 */
    t18 = sub_101705190(t2, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe7bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf250, t18));  /* table 101faf250, 64 entries */  /* 0x1013fe7d0 */
    return 0;  /* 0x1013fe7d0 */
    _objc_retainAutorelease(t2, 0x0, t5);  /* 0x1013fe7d8 */
    t19 = objc_msgSend(0, 0x0);  /* 0x1013fe7e0 */
    t20 = (uint64_t)_unlink(t19, 0x0, t5);  /* 0x1013fe7e4 */
L_1013fe7f4:;
    t21 = sub_1013f1200(0x101fabf20, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe7f4 */
    goto L_1013fe88c;  /* 0x1013fe7fc */
L_1013fe800:;
    t22 = sub_1013faf78(t2, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe804 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf260, t22));  /* table 101faf260, 64 entries */  /* 0x1013fe818 */
    return 0;  /* 0x1013fe818 */
    t23 = sub_1013f1430(t2, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf270, t23));  /* table 101faf270, 64 entries */  /* 0x1013fe834 */
    return 0;  /* 0x1013fe834 */
    t24 = sub_1013fe930(t2, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe83c */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x1013fe844 */
    _objc_retainAutorelease(t2, 0x0, t5);  /* 0x1013fe850 */
    t26 = objc_msgSend(0, 0x0);  /* 0x1013fe858 */
    _unlink(t26, 0x0, t5);  /* 0x1013fe85c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t27 = sub_1013f1200(0x101fabf40, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe87c */
L_1013fe888:;
    _objc_release(t25);  /* 0x1013fe888 */
L_1013fe88c:;
L_1013fe890:;
    _objc_release(0x0);  /* 0x1013fe894 */
    _objc_release(t5);  /* 0x1013fe89c */
L_1013fe8a0:;
    _objc_release(t2);  /* 0x1013fe8a4 */
    return (uint64_t)0x0;  /* 0x1013fe8c4 */
    t28 = sub_1013ec5ac(t2, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe8cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf280, t28));  /* table 101faf280, 64 entries */  /* 0x1013fe8e8 */
    return 0;  /* 0x1013fe8e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1013fe7f4;  /* 0x1013fe910 */
L_1013fe914:;
    t29 = sub_1013f1200(0x101fabf80, 0x0, t5, 0x1, 0x0, ((uint64_t)ax_frame) + 0x10);  /* 0x1013fe920 */
    goto L_1013fe890;  /* 0x1013fe92c */
L_1013fd374:;  /* target 0x1013fd374 was not a block leader */
    /* control continues at the address above */
L_1013fe630:;  /* target 0x1013fe630 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013fe930(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fe930 */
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
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5034)) == 0x0)) goto L_1013fe9cc;  /* 0x1013fe9c8 */
    goto L_1013fea4c;  /* 0x1013fe9c8 */
    *(uint8_t *)(0x101fabfa5) = 0xfffffffffffffff7;  /* 0x1013fe9ec */
    *(uint8_t *)(0x101fabfa5 + 0x1) = 0xc8;  /* 0x1013fea04 */
    *(uint8_t *)(0x101fabfa5 + 0x2) = 0x32;  /* 0x1013fea20 */
    *(uint8_t *)(0x101fabfa5 + 0x3) = 0xffffff78;  /* 0x1013fea2c */
    *(uint8_t *)(0x101fabfa5 + 0x4) = 0xf0;  /* 0x1013fea48 */
    *(uint64_t *)(0x1020f5034) = 0x1;  /* 0x1013fea50 */
    t1 = ax_msg(0x4008000000000218, "fileHandleForReadingAtPath:", 1, a0);  /* 0x1013fea64 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013fea6c */
    t3 = ax_msg(t2, "readDataOfLength:", 1, 0x4);  /* 0x1013fea80 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013fea88 */
    t5 = ax_msg(t2, "closeFile", 1, 0x4);  /* 0x1013fea9c */
    t6 = objc_msgSend(t4, x21);  /* 0x1013feab0 */
    /* decoy store removed: slot never read */
    if ((t6 == 0x0)) goto L_1013febb0;  /* 0x1013fead4 */
    _objc_retainAutorelease(t4, x21, 0x4);  /* 0x1013feadc */
    t7 = ax_msg(0, "bytes", 1, 0x4);  /* 0x1013feae8 */
    t8 = objc_msgSend(t4, x21);  /* 0x1013feb00 */
    t9 = ax_msg(0x1019366a8, "stringWithCapacity:", 1, t8 << 0x1);  /* 0x1013feb14 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1013feb1c */
    t11 = objc_msgSend(t4, x21);  /* 0x1013feb2c */
    /* decoy store removed: slot never read */
    if ((t11 == 0x0)) goto L_1013febb0;  /* 0x1013feb48 */
L_1013feb60:;
    /* decoy store removed: slot never read */
    t12 = objc_msgSend(t10, x24);  /* 0x1013feb74 */
    t13 = objc_msgSend(t4, x21);  /* 0x1013feb8c */
    /* decoy store removed: slot never read */
    if ((0x1 < t13)) goto L_1013febac;  /* 0x1013feba8 */
    goto L_1013febb0;  /* 0x1013feba8 */
    goto L_1013feb60;  /* 0x1013febac */
L_1013febb0:;
    _objc_release(t4);  /* 0x1013febb4 */
    _objc_release(t2);  /* 0x1013febbc */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013febe8:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013febe8 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013febec */
L_1013fe9cc:;  /* target 0x1013fe9cc was not a block leader */
    /* control continues at the address above */
L_1013fea4c:;  /* target 0x1013fea4c was not a block leader */
    /* control continues at the address above */
L_1013febac:;  /* target 0x1013febac was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013febf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013febf0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = sub_1013fecd8(a0, a1, a2, a3, a4, a5);  /* 0x1013fec14 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013fec1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
        t3 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, a2);  /* 0x1013fec74 */
        t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x1013fec7c */
        t5 = sub_1013fb070(t4, ax_selector("standardUserDefaults"), a2, a3, a4, a5);  /* 0x1013fec84 */
        _objc_release(t4);  /* 0x1013fec90 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101faf2e0, t5));  /* table 101faf2e0, 64 entries */  /* 0x1013feca8 */
        return 0;  /* 0x1013feca8 */
        t6 = sub_1013ec5ac(t2, ax_selector("standardUserDefaults"), a2, a3, a4, a5);  /* 0x1013fecb0 */
        _objc_release(t2);  /* 0x1013fecbc */
        return (uint64_t)t6;  /* 0x1013fecd4 */
    }
    /* control continues at the address above */
}

uint64_t sub_1013fecd8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fecd8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x260];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1013fed18: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8c) = q0;  /* 0x1013fed1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = sub_1013f9a1c(a0, a1, a2, a3, a4, a5);  /* 0x1013fed2c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013fed34 */
    t3 = objc_msgSend(t2, x20);  /* 0x1013fed54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_1013fee18;  /* 0x1013fede0 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(q0)) == x23)) goto L_1013fee7c;  /* 0x1013fee14 */
    goto L_1013fef44;  /* 0x1013fee14 */
    _objc_release(t2);  /* 0x1013fee1c */
    t4 = sub_1013fd06c(0, x20, ((uint64_t)ax_frame) + 0x8c, ((uint64_t)ax_frame) + 0xe4, 0x10, a5);  /* 0x1013fee20 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1013fee28 */
L_1013fee30:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013fee48:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013fee70:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013fee70 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013fee74 */
    }
    ___stack_chk_fail(t5, x20, ((uint64_t)ax_frame) + 0x8c);  /* 0x1013fee78 */
L_1013fee7c:;
    t6 = sub_1013faf78(t5, x20, ((uint64_t)ax_frame) + 0x8c, ((uint64_t)ax_frame) + 0xe4, 0x10, a5);  /* 0x1013fee88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x204)) + (t6)));  /* runtime-computed target */  /* 0x1013fee9c */
    return 0;  /* 0x1013fee9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1f4)) + (((t3 - 0x1) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013feeb8 */
    return 0;  /* 0x1013feeb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (((*(uint64_t *)(q0)) == x23 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013feee0 */
    return 0;  /* 0x1013feee0 */
    t7 = objc_msgSend(t2, x20);  /* 0x1013feef8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + ((t7 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013fef14 */
    return 0;  /* 0x1013fef14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (((*(uint64_t *)(q0)) == x23 ? 1 : 0))));  /* runtime-computed target */  /* 0x1013fef40 */
    return 0;  /* 0x1013fef40 */
    _objc_enumerationMutation(t2, x20, ((uint64_t)ax_frame) + 0x24c);  /* 0x1013fef48 */
    goto L_1013fee7c;  /* 0x1013fef4c */
L_1013fef50:;
    t8 = (uint64_t)_objc_retain(t5);  /* 0x1013fef54 */
    _objc_release(t2);  /* 0x1013fef5c */
    goto L_1013fee30;  /* 0x1013fef60 */
L_1013fee18:;  /* target 0x1013fee18 was not a block leader */
    /* control continues at the address above */
L_1013fef44:;  /* target 0x1013fef44 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013fef64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013fef64 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5038)) == 0x0)) {
        goto L_1013ff0cc;  /* 0x1013fefbc */
        *(uint8_t *)(0x101fabfdd) = 0x68;  /* 0x1013fefdc */
        *(uint8_t *)(0x101fabfdd + 0x1) = 0x77;  /* 0x1013fefec */
        *(uint8_t *)(0x101fabfdd + 0x2) = 0x2e;  /* 0x1013feffc */
        *(uint8_t *)(0x101fabfdd + 0x3) = 0x72;  /* 0x1013ff018 */
        *(uint8_t *)(0x101fabfdd + 0x4) = 0x70;  /* 0x1013ff024 */
        *(uint8_t *)(0x101fabfdd + 0x5) = 0x22222275;  /* 0x1013ff030 */
        *(uint8_t *)(0x101fabfdd + 0x6) = 0x99;  /* 0x1013ff050 */
        *(uint8_t *)(0x101fabfdd + 0x7) = 0x61;  /* 0x1013ff060 */
        *(uint8_t *)(0x101fabfdd + 0x8) = 0xec;  /* 0x1013ff078 */
        *(uint8_t *)(0x101fabfdd + 0x9) = 0x69;  /* 0x1013ff088 */
        *(uint8_t *)(0x101fabfdd + 0xa) = 0x7f;  /* 0x1013ff09c */
        *(uint8_t *)(0x101fabfdd + 0xb) = 0x79;  /* 0x1013ff0b8 */
        *(uint8_t *)(0x101fabfdd + 0xc) = 0x0;  /* 0x1013ff0c8 */
        *(uint64_t *)(0x1020f5038) = 0x1;  /* 0x1013ff0d0 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013ff0ec */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x4;  /* 0x1013ff0f4 */
        t1 = (uint64_t)_sysctlbyname(0x101fabfdd, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x1013ff108 */
        return (uint64_t)*(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1013ff11c */
    }
    /* control continues at the address above */
L_1013ff0cc:;  /* target 0x1013ff0cc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013ff120(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ff120 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f503c)) == 0x0)) {
        goto L_1013ff2c8;  /* 0x1013ff178 */
        *(uint8_t *)(0x101fabff8) = 0x68;  /* 0x1013ff198 */
        *(uint8_t *)(0x101fabff8 + 0x1) = 0x88;  /* 0x1013ff1b8 */
        *(uint8_t *)(0x101fabff8 + 0x2) = 0x2e;  /* 0x1013ff1d0 */
        *(uint8_t *)(0x101fabff8 + 0x3) = 0x63;  /* 0x1013ff1e0 */
        *(uint8_t *)(0x101fabff8 + 0x4) = 0x70;  /* 0x1013ff1fc */
        *(uint8_t *)(0x101fabff8 + 0x5) = 0x75;  /* 0x1013ff20c */
        *(uint8_t *)(0x101fabff8 + 0x6) = 0x7f;  /* 0x1013ff220 */
        *(uint8_t *)(0x101fabff8 + 0x7) = 0x6d;  /* 0x1013ff23c */
        /* 0x1013ff24c: bfxil w11, w12, #0, #1 */
        *(uint8_t *)(0x101fabff8 + 0x8) = 0x63;  /* 0x1013ff258 */
        *(uint8_t *)(0x101fabff8 + 0x9) = 0x74;  /* 0x1013ff268 */
        *(uint8_t *)(0x101fabff8 + 0xa) = 0x79;  /* 0x1013ff284 */
        *(uint8_t *)(0x101fabff8 + 0xb) = 0x70;  /* 0x1013ff294 */
        *(uint8_t *)(0x101fabff8 + 0xc) = 0x65;  /* 0x1013ff2b0 */
        *(uint8_t *)(0x101fabff8 + 0xd) = 0xffffff00;  /* 0x1013ff2c4 */
        *(uint64_t *)(0x1020f503c) = 0x1;  /* 0x1013ff2cc */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013ff2e8 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0x4;  /* 0x1013ff2f0 */
        t1 = (uint64_t)_sysctlbyname(0x101fabff8, ((uint64_t)ax_frame) + 0x0, ((uint64_t)ax_frame) + 0x0);  /* 0x1013ff304 */
        /* 0x1013ff310: ccmp w8, #2, #0, eq */
        return (uint64_t)(t1 == 0x0 ? 1 : 0);  /* 0x1013ff324 */
    }
    /* control continues at the address above */
L_1013ff2c8:;  /* target 0x1013ff2c8 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1013ff328(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1013ff328 */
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
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xca0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = 0x101fadb70;  /* 0x1013ffc30 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5040)) == 0x0)) goto L_1013ffca4;  /* 0x1013ffca0 */
    goto L_10140b0d8;  /* 0x1013ffca0 */
    *(uint8_t *)(0x101fad6b0) = 0x64;  /* 0x1013ffcc4 */
    *(uint8_t *)(0x101fad6b0 + 0x1) = 0x61;  /* 0x1013ffce0 */
    *(uint8_t *)(0x101fad6b0 + 0x2) = 0x72;  /* 0x1013ffcf0 */
    *(uint8_t *)(0x101fad6b0 + 0x3) = 0x6b;  /* 0x1013ffd04 */
    *(uint8_t *)(0x101fad6b0 + 0x4) = 0xb2;  /* 0x1013ffd1c */
    *(uint8_t *)(0x101fad6b0 + 0x5) = 0x77;  /* 0x1013ffd28 */
    *(uint8_t *)(0x101fad6b0 + 0x6) = 0x6f;  /* 0x1013ffd3c */
    *(uint8_t *)(0x101fad6b0 + 0x7) = 0x72;  /* 0x1013ffd48 */
    *(uint8_t *)(0x101fad6b0 + 0x8) = 0x6c;  /* 0x1013ffd64 */
    *(uint8_t *)(0x101fad6b0 + 0x9) = 0x2e;  /* 0x1013ffd74 */
    *(uint8_t *)(0x101fad6b0 + 0xa) = 0x75;  /* 0x1013ffd8c */
    *(uint8_t *)(0x101fad6b0 + 0xb) = 0x31;  /* 0x1013ffda8 */
    *(uint8_t *)(0x101fad6b0 + 0xc) = 0x7b;  /* 0x1013ffdc4 */
    *(uint8_t *)(0x101fad6b0 + 0xd) = 0x7a;  /* 0x1013ffddc */
    *(uint8_t *)(0x101fad6b0 + 0xe) = 0x5f;  /* 0x1013ffdf0 */
    *(uint8_t *)(0x101fad6b0 + 0xf) = 0x62;  /* 0x1013ffe0c */
    *(uint8_t *)(0x101fad6b0 + 0x10) = 0x6f;  /* 0x1013ffe20 */
    *(uint8_t *)(0x101fad6b0 + 0x11) = 0x6f;  /* 0x1013ffe34 */
    *(uint8_t *)(0x101fad6b0 + 0x12) = 0x8b;  /* 0x1013ffe58 */
    *(uint8_t *)(0x101fad6b0 + 0x13) = 0x0;  /* 0x1013ffe64 */
    *(uint8_t *)(0x101fad661) = 0x6f;  /* 0x1013ffe84 */
    *(uint8_t *)(0x101fad661 + 0x1) = 0x66;  /* 0x1013ffe94 */
    *(uint8_t *)(0x101fad661 + 0x2) = 0x66;  /* 0x1013ffea4 */
    *(uint8_t *)(0x101fad661 + 0x3) = 0xdddddd5f;  /* 0x1013ffeb0 */
    *(uint8_t *)(0x101fad661 + 0x4) = 0x74;  /* 0x1013ffec4 */
    *(uint8_t *)(0x101fad661 + 0x5) = 0x73;  /* 0x1013ffedc */
    *(uint8_t *)(0x101fad661 + 0x6) = 0x73;  /* 0x1013ffefc */
    *(uint8_t *)(0x101fad661 + 0x7) = 0x6b;  /* 0x1013fff08 */
    *(uint8_t *)(0x101fad661 + 0x8) = 0x5f;  /* 0x1013fff14 */
    *(uint8_t *)(0x101fad661 + 0x9) = 0x7f;  /* 0x1013fff28 */
    *(uint8_t *)(0x101fad661 + 0xa) = 0xe0;  /* 0x1013fff40 */
    *(uint8_t *)(0x101fad661 + 0xb) = 0x74;  /* 0x1013fff54 */
    *(uint8_t *)(0x101fad661 + 0xc) = 0xaaaaaa00;  /* 0x1013fff74 */
    *(uint8_t *)(0x101fad640) = 0xffffff64;  /* 0x1013fff90 */
    *(uint8_t *)(0x101fad640 + 0x1) = 0x61;  /* 0x1013fffa0 */
    *(uint8_t *)(0x101fad640 + 0x2) = 0xffffff72;  /* 0x1013fffc0 */
    *(uint8_t *)(0x101fad640 + 0x3) = 0x6b;  /* 0x1013fffd4 */
    /* 0x1013fffe4: bfxil w11, w10, #0, #1 */
    *(uint8_t *)(0x101fad640 + 0x4) = 0x8c;  /* 0x1013fffec */
    *(uint8_t *)(0x101fad640 + 0x5) = 0x7f;  /* 0x101400004 */
    *(uint8_t *)(0x101fad640 + 0x6) = 0x6f;  /* 0x101400014 */
    *(uint8_t *)(0x101fad640 + 0x7) = 0x72;  /* 0x101400024 */
    *(uint8_t *)(0x101fad640 + 0x8) = 0x64;  /* 0x10140002c */
    *(uint8_t *)(0x101fad640 + 0x9) = 0x2e;  /* 0x10140004c */
    *(uint8_t *)(0x101fad640 + 0xa) = 0xffffff6f;  /* 0x101400074 */
    *(uint8_t *)(0x101fad640 + 0xb) = 0x66;  /* 0x101400084 */
    *(uint8_t *)(0x101fad640 + 0xc) = 0x6e;  /* 0x10140009c */
    *(uint8_t *)(0x101fad640 + 0xd) = 0x8c;  /* 0x1014000c0 */
    *(uint8_t *)(0x101fad640 + 0xe) = 0x65;  /* 0x1014000d8 */
    *(uint8_t *)(0x101fad640 + 0xf) = 0xbbbbbb74;  /* 0x1014000e4 */
    *(uint8_t *)(0x101fad640 + 0x10) = 0x2e;  /* 0x1014000f0 */
    *(uint8_t *)(0x101fad640 + 0x11) = 0x25;  /* 0x101400100 */
    *(uint8_t *)(0x101fad640 + 0x12) = 0xffffff73;  /* 0x10140010c */
    *(uint8_t *)(0x101fad640 + 0x13) = 0xd;  /* 0x101400124 */
    *(uint8_t *)(0x101fad60c) = 0x32;  /* 0x101400148 */
    *(uint8_t *)(0x101fad60c + 0x1) = 0x36;  /* 0x101400158 */
    *(uint8_t *)(0x101fad60c + 0x2) = 0x2e;  /* 0x101400174 */
    *(uint8_t *)(0x101fad60c + 0x3) = 0x30;  /* 0x101400180 */
    *(uint8_t *)(0x101fad60c + 0x4) = 0xff;  /* 0x1014001a0 */
    *(uint8_t *)(0x101fad602) = 0x31;  /* 0x1014001cc */
    *(uint8_t *)(0x101fad602 + 0x1) = 0x38;  /* 0x1014001dc */
    *(uint8_t *)(0x101fad602 + 0x2) = 0x2e;  /* 0x1014001ec */
    *(uint8_t *)(0x101fad602 + 0x3) = 0xffffff36;  /* 0x1014001f8 */
    *(uint8_t *)(0x101fad602 + 0x4) = 0x0;  /* 0x10140020c */
    *(uint8_t *)(0x101fad5f8) = 0x31;  /* 0x101400234 */
    *(uint8_t *)(0x101fad5f8 + 0x1) = 0xc7;  /* 0x101400254 */
    *(uint8_t *)(0x101fad5f8 + 0x2) = 0x2e;  /* 0x101400270 */
    *(uint8_t *)(0x101fad5f8 + 0x3) = 0x34;  /* 0x101400290 */
    *(uint8_t *)(0x101fad5f8 + 0x4) = 0xffffff00;  /* 0x1014002a4 */
    *(uint8_t *)(0x101fad5ee) = 0x31;  /* 0x1014002d0 */
    *(uint8_t *)(0x101fad5ee + 0x1) = 0x7;  /* 0x1014002e8 */
    *(uint8_t *)(0x101fad5ee + 0x2) = 0x2e;  /* 0x1014002f0 */
    *(uint8_t *)(0x101fad5ee + 0x3) = 0x31;  /* 0x101400308 */
    *(uint8_t *)(0x101fad5ee + 0x4) = 0x0;  /* 0x101400318 */
    *(uint8_t *)(0x101fad5e4) = 0x31;  /* 0x10140033c */
    *(uint8_t *)(0x101fad5e4 + 0x1) = 0x38;  /* 0x101400368 */
    *(uint8_t *)(0x101fad5e4 + 0x2) = 0x2e;  /* 0x101400374 */
    *(uint8_t *)(0x101fad5e4 + 0x3) = 0x30;  /* 0x101400380 */
    *(uint8_t *)(0x101fad5e4 + 0x4) = 0x51;  /* 0x101400394 */
    *(uint8_t *)(0x101fad5da) = 0x31;  /* 0x1014003b0 */
    *(uint8_t *)(0x101fad5da + 0x1) = 0x37;  /* 0x1014003bc */
    *(uint8_t *)(0x101fad5da + 0x2) = 0xc0;  /* 0x1014003d4 */
    *(uint8_t *)(0x101fad5da + 0x3) = 0x7c;  /* 0x1014003e8 */
    *(uint8_t *)(0x101fad5da + 0x4) = 0xffffff00;  /* 0x101400404 */
    *(uint8_t *)(0x101fad5d0) = 0xdddddd31;  /* 0x101400420 */
    *(uint8_t *)(0x101fad5d0 + 0x1) = 0xffffff37;  /* 0x10140042c */
    *(uint8_t *)(0x101fad5d0 + 0x2) = 0x2e;  /* 0x101400438 */
    *(uint8_t *)(0x101fad5d0 + 0x3) = 0x31;  /* 0x101400448 */
    *(uint8_t *)(0x101fad5d0 + 0x4) = 0x0;  /* 0x101400464 */
    *(uint8_t *)(0x101facb30) = 0x6f;  /* 0x101400488 */
    *(uint8_t *)(0x101facb30 + 0x1) = 0x66;  /* 0x10140049c */
    *(uint8_t *)(0x101facb30 + 0x2) = 0xb9;  /* 0x1014004b4 */
    *(uint8_t *)(0x101facb30 + 0x3) = 0xffffffffffffffdf;  /* 0x1014004c8 */
    *(uint8_t *)(0x101facb30 + 0x4) = 0x66;  /* 0x1014004d8 */
    /* 0x1014004e8: bfxil w11, w10, #0, #6 */
    *(uint8_t *)(0x101facb30 + 0x5) = 0x67;  /* 0x1014004f8 */
    *(uint8_t *)(0x101facb30 + 0x6) = 0x6c;  /* 0x101400504 */
    *(uint8_t *)(0x101facb30 + 0x7) = 0x94;  /* 0x101400520 */
    *(uint8_t *)(0x101facb30 + 0x8) = 0x64;  /* 0x101400534 */
    *(uint8_t *)(0x101facb30 + 0x9) = 0x7f;  /* 0x101400548 */
    *(uint8_t *)(0x101facb30 + 0xa) = 0x73;  /* 0x101400558 */
    *(uint8_t *)(0x101facb30 + 0xb) = 0x73;  /* 0x101400570 */
    *(uint8_t *)(0x101facb30 + 0xc) = 0x5f;  /* 0x10140058c */
    *(uint8_t *)(0x101facb30 + 0xd) = 0x65;  /* 0x1014005a8 */
    *(uint8_t *)(0x101facb30 + 0xe) = 0x76;  /* 0x1014005c0 */
    *(uint8_t *)(0x101facb30 + 0xf) = 0x7f;  /* 0x1014005d4 */
    *(uint8_t *)(0x101facb30 + 0x10) = 0x63;  /* 0x1014005f8 */
    *(uint8_t *)(0x101facb30 + 0x11) = 0x6c;  /* 0x10140060c */
    *(uint8_t *)(0x101facb30 + 0x12) = 0x69;  /* 0x101400618 */
    *(uint8_t *)(0x101facb30 + 0x13) = 0x72;  /* 0x10140062c */
    *(uint8_t *)(0x101facb30 + 0x14) = 0xff;  /* 0x101400650 */
    *(uint8_t *)(0x101fad5bc) = 0x31;  /* 0x101400684 */
    *(uint8_t *)(0x101fad5bc + 0x1) = 0x37;  /* 0x1014006a0 */
    *(uint8_t *)(0x101fad5bc + 0x2) = 0x2e;  /* 0x1014006b4 */
    *(uint8_t *)(0x101fad5bc + 0x3) = 0x3b;  /* 0x1014006cc */
    *(uint8_t *)(0x101fad5bc + 0x4) = 0x0;  /* 0x1014006dc */
    *(uint8_t *)(0x101fad5b2) = 0x32;  /* 0x1014006f8 */
    *(uint8_t *)(0x101fad5b2 + 0x1) = 0x36;  /* 0x101400718 */
    *(uint8_t *)(0x101fad5b2 + 0x2) = 0x2e;  /* 0x101400728 */
    *(uint8_t *)(0x101fad5b2 + 0x3) = 0x31;  /* 0x101400744 */
    *(uint8_t *)(0x101fad5b2 + 0x4) = 0x0;  /* 0x101400754 */
    *(uint8_t *)(0x101fad595) = 0x68;  /* 0x101400778 */
    *(uint8_t *)(0x101fad595 + 0x1) = 0x77;  /* 0x10140078c */
    *(uint8_t *)(0x101fad595 + 0x2) = 0x2e;  /* 0x10140079c */
    *(uint8_t *)(0x101fad595 + 0x3) = 0x63;  /* 0x1014007ac */
    *(uint8_t *)(0x101fad595 + 0x4) = 0x70;  /* 0x1014007bc */
    *(uint8_t *)(0x101fad595 + 0x5) = 0xffffff75;  /* 0x1014007d8 */
    *(uint8_t *)(0x101fad595 + 0x6) = 0x33333373;  /* 0x1014007e4 */
    *(uint8_t *)(0x101fad595 + 0x7) = 0x75;  /* 0x1014007f4 */
    *(uint8_t *)(0x101fad595 + 0x8) = 0x62;  /* 0x101400804 */
    *(uint8_t *)(0x101fad595 + 0x9) = 0x97;  /* 0x101400824 */
    *(uint8_t *)(0x101fad595 + 0xa) = 0x79;  /* 0x101400830 */
    *(uint8_t *)(0x101fad595 + 0xb) = 0x70;  /* 0x101400844 */
    *(uint8_t *)(0x101fad595 + 0xc) = 0x65;  /* 0x101400860 */
    *(uint8_t *)(0x101fad595 + 0xd) = 0x0;  /* 0x10140086c */
    *(uint8_t *)(0x101fad562) = 0x68;  /* 0x101400888 */
    *(uint8_t *)(0x101fad562 + 0x1) = 0x77;  /* 0x101400898 */
    *(uint8_t *)(0x101fad562 + 0x2) = 0x2e;  /* 0x1014008b4 */
    *(uint8_t *)(0x101fad562 + 0x3) = 0x6d;  /* 0x1014008cc */
    *(uint8_t *)(0x101fad562 + 0x4) = 0x67;  /* 0x1014008e8 */
    *(uint8_t *)(0x101fad562 + 0x5) = 0xfffffffc;  /* 0x101400904 */
    *(uint8_t *)(0x101fad562 + 0x6) = 0x68;  /* 0x101400918 */
    *(uint8_t *)(0x101fad562 + 0x7) = 0x69;  /* 0x101400930 */
    *(uint8_t *)(0x101fad562 + 0x8) = 0x6e;  /* 0x101400940 */
    *(uint8_t *)(0x101fad562 + 0x9) = 0x65;  /* 0x10140094c */
    *(uint8_t *)(0x101fad562 + 0xa) = 0x0;  /* 0x101400960 */
    *(uint8_t *)(0x101fad4a0) = 0x56;  /* 0x10140097c */
    *(uint8_t *)(0x101fad4a0 + 0x1) = 0x4d;  /* 0x101400994 */
    *(uint8_t *)(0x101fad4a0 + 0x2) = 0x90;  /* 0x1014009ac */
    *(uint8_t *)(0x101fad4a0 + 0x3) = 0x4d;  /* 0x1014009b8 */
    *(uint8_t *)(0x101fad4a0 + 0x4) = 0x49;  /* 0x1014009c4 */
    *(uint8_t *)(0x101fad4a0 + 0x5) = 0xffffff4e;  /* 0x1014009d0 */
    *(uint8_t *)(0x101fad4a0 + 0x6) = 0x5f;  /* 0x1014009dc */
    *(uint8_t *)(0x101fad4a0 + 0x7) = 0xffffffffffffffdf;  /* 0x1014009f0 */
    *(uint8_t *)(0x101fad4a0 + 0x8) = 0x45;  /* 0x101400a14 */
    *(uint8_t *)(0x101fad4a0 + 0x9) = 0x55555552;  /* 0x101400a20 */
    *(uint8_t *)(0x101fad4a0 + 0xa) = 0x4e;  /* 0x101400a2c */
    *(uint8_t *)(0x101fad4a0 + 0xb) = 0x45;  /* 0x101400a3c */
    *(uint8_t *)(0x101fad4a0 + 0xc) = 0xb3;  /* 0x101400a58 */
    *(uint8_t *)(0x101fad4a0 + 0xd) = 0xdc;  /* 0x101400a74 */
    *(uint8_t *)(0x101fad4a0 + 0xe) = 0x4b;  /* 0x101400a88 */
    *(uint8_t *)(0x101fad4a0 + 0xf) = 0x44;  /* 0x101400a94 */
    *(uint8_t *)(0x101fad4a0 + 0x10) = 0x44;  /* 0x101400aa4 */
    *(uint8_t *)(0x101fad4a0 + 0x11) = 0x9e;  /* 0x101400abc */
    *(uint8_t *)(0x101fad4a0 + 0x12) = 0x45;  /* 0x101400acc */
    *(uint8_t *)(0x101fad4a0 + 0x13) = 0x53;  /* 0x101400ae4 */
    *(uint8_t *)(0x101fad4a0 + 0x14) = 0x53;  /* 0x101400af0 */
    *(uint8_t *)(0x101fad4a0 + 0x15) = 0x40;  /* 0x101400b14 */
    *(uint8_t *)(0x101fad46a) = 0x73;  /* 0x101400b3c */
    *(uint8_t *)(0x101fad46a + 0x1) = 0x6d;  /* 0x101400b4c */
    *(uint8_t *)(0x101fad46a + 0x2) = 0x72;  /* 0x101400b58 */
    *(uint8_t *)(0x101fad46a + 0x3) = 0xa0;  /* 0x101400b7c */
    *(uint8_t *)(0x101fad46a + 0x4) = 0x7f;  /* 0x101400b90 */
    *(uint8_t *)(0x101fad46a + 0x5) = 0x73;  /* 0x101400ba8 */
    *(uint8_t *)(0x101fad46a + 0x6) = 0x73;  /* 0x101400bbc */
    *(uint8_t *)(0x101fad46a + 0x7) = 0x65;  /* 0x101400bc8 */
    *(uint8_t *)(0x101fad46a + 0x8) = 0x0;  /* 0x101400be8 */
    *(uint8_t *)(0x101fad410) = 0x6f;  /* 0x101400c04 */
    *(uint8_t *)(0x101fad410 + 0x1) = 0x66;  /* 0x101400c1c */
    *(uint8_t *)(0x101fad410 + 0x2) = 0x66;  /* 0x101400c28 */
    *(uint8_t *)(0x101fad410 + 0x3) = 0x5f;  /* 0x101400c34 */
    *(uint8_t *)(0x101fad410 + 0x4) = 0x6e;  /* 0x101400c4c */
    *(uint8_t *)(0x101fad410 + 0x5) = 0x61;  /* 0x101400c5c */
    *(uint8_t *)(0x101fad410 + 0x6) = 0x62;  /* 0x101400c80 */
    *(uint8_t *)(0x101fad410 + 0x7) = 0x65;  /* 0x101400ca0 */
    *(uint8_t *)(0x101fad410 + 0x8) = 0x6c;  /* 0x101400cac */
    *(uint8_t *)(0x101fad410 + 0x9) = 0x5f;  /* 0x101400cbc */
    *(uint8_t *)(0x101fad410 + 0xa) = 0x6c;  /* 0x101400ccc */
    *(uint8_t *)(0x101fad410 + 0xb) = 0x5f;  /* 0x101400ce4 */
    *(uint8_t *)(0x101fad410 + 0xc) = 0x70;  /* 0x101400cfc */
    *(uint8_t *)(0x101fad410 + 0xd) = 0x65;  /* 0x101400d0c */
    *(uint8_t *)(0x101fad410 + 0xe) = 0x72;  /* 0x101400d1c */
    *(uint8_t *)(0x101fad410 + 0xf) = 0x70;  /* 0x101400d2c */
    *(uint8_t *)(0x101fad410 + 0x10) = 0xffffffffffffffff;  /* 0x101400d40 */
    *(uint8_t *)(0x101fad410 + 0x11) = 0x6c;  /* 0x101400d58 */
    *(uint8_t *)(0x101fad410 + 0x12) = 0xffffff69;  /* 0x101400d64 */
    *(uint8_t *)(0x101fad410 + 0x13) = 0xfffffffffffffffb;  /* 0x101400d78 */
    *(uint8_t *)(0x101fad410 + 0x14) = 0x79;  /* 0x101400d90 */
    *(uint8_t *)(0x101fad410 + 0x15) = 0x90;  /* 0x101400db0 */
    *(uint8_t *)(0x101fad410 + 0x16) = 0x73;  /* 0x101400dcc */
    *(uint8_t *)(0x101fad410 + 0x17) = 0x69;  /* 0x101400de0 */
    *(uint8_t *)(0x101fad410 + 0x18) = 0x6e;  /* 0x101400df4 */
    *(uint8_t *)(0x101fad410 + 0x19) = 0xffffff64;  /* 0x101400e00 */
    *(uint8_t *)(0x101fad410 + 0x1a) = 0x62;  /* 0x101400e0c */
    *(uint8_t *)(0x101fad410 + 0x1b) = 0x6f;  /* 0x101400e2c */
    *(uint8_t *)(0x101fad410 + 0x1c) = 0x78;  /* 0x101400e54 */
    *(uint8_t *)(0x101fad410 + 0x1d) = 0x0;  /* 0x101400e70 */
    *(uint8_t *)(0x101fad2d0) = 0x6f;  /* 0x101400e90 */
    *(uint8_t *)(0x101fad2d0 + 0x1) = 0x66;  /* 0x101400ea0 */
    *(uint8_t *)(0x101fad2d0 + 0x2) = 0xcc;  /* 0x101400ec0 */
    *(uint8_t *)(0x101fad2d0 + 0x3) = 0x5f;  /* 0x101400ed0 */
    *(uint8_t *)(0x101fad2d0 + 0x4) = 0x76;  /* 0x101400ee0 */
    *(uint8_t *)(0x101fad2d0 + 0x5) = 0x6f;  /* 0x101400ef8 */
    *(uint8_t *)(0x101fad2d0 + 0x6) = 0x5f;  /* 0x101400f04 */
    *(uint8_t *)(0x101fad2d0 + 0x7) = 0x6f;  /* 0x101400f14 */
    *(uint8_t *)(0x101fad2d0 + 0x8) = 0xed;  /* 0x101400f30 */
    *(uint8_t *)(0x101fad2d0 + 0x9) = 0x6a;  /* 0x101400f40 */
    *(uint8_t *)(0x101fad2d0 + 0xa) = 0x65;  /* 0x101400f5c */
    *(uint8_t *)(0x101fad2d0 + 0xb) = 0x63;  /* 0x101400f68 */
    *(uint8_t *)(0x101fad2d0 + 0xc) = 0x74;  /* 0x101400f78 */
    *(uint8_t *)(0x101fad2d0 + 0xd) = 0x5f;  /* 0x101400f84 */
    *(uint8_t *)(0x101fad2d0 + 0xe) = 0x77;  /* 0x101400f98 */
    *(uint8_t *)(0x101fad2d0 + 0xf) = 0x6f;  /* 0x101400fa8 */
    *(uint8_t *)(0x101fad2d0 + 0x10) = 0x5f;  /* 0x101400fb8 */
    *(uint8_t *)(0x101fad2d0 + 0x11) = 0x4d;  /* 0x101400fd4 */
    *(uint8_t *)(0x101fad2d0 + 0x12) = 0x6e;  /* 0x101400fe8 */
    *(uint8_t *)(0x101fad2d0 + 0x13) = 0x31;  /* 0x101400ff4 */
    *(uint8_t *)(0x101fad2d0 + 0x14) = 0x5f;  /* 0x10140100c */
    *(uint8_t *)(0x101fad2d0 + 0x15) = 0x76;  /* 0x10140101c */
    *(uint8_t *)(0x101fad2d0 + 0x16) = 0x6f;  /* 0x101401028 */
    *(uint8_t *)(0x101fad2d0 + 0x17) = 0x75;  /* 0x10140104c */
    *(uint8_t *)(0x101fad2d0 + 0x18) = 0x5f;  /* 0x101401058 */
    *(uint8_t *)(0x101fad2d0 + 0x19) = 0x82;  /* 0x101401070 */
    *(uint8_t *)(0x101fad2d0 + 0x1a) = 0x33333369;  /* 0x10140107c */
    *(uint8_t *)(0x101fad2d0 + 0x1b) = 0xffffff7a;  /* 0x101401088 */
    *(uint8_t *)(0x101fad2d0 + 0x1c) = 0xffffffffffffffe7;  /* 0x10140109c */
    *(uint8_t *)(0x101fad2d0 + 0x1d) = 0x10;  /* 0x1014010b8 */
    *(uint8_t *)(0x101fad390) = 0x6f;  /* 0x1014010dc */
    *(uint8_t *)(0x101fad390 + 0x1) = 0x66;  /* 0x1014010fc */
    *(uint8_t *)(0x101fad390 + 0x2) = 0x66;  /* 0x10140110c */
    *(uint8_t *)(0x101fad390 + 0x3) = 0x5f;  /* 0x101401120 */
    *(uint8_t *)(0x101fad390 + 0x4) = 0x76;  /* 0x10140112c */
    *(uint8_t *)(0x101fad390 + 0x5) = 0xffffffffffffffef;  /* 0x101401140 */
    *(uint8_t *)(0x101fad390 + 0x6) = 0x5f;  /* 0x10140114c */
    *(uint8_t *)(0x101fad390 + 0x7) = 0x6e;  /* 0x10140116c */
    *(uint8_t *)(0x101fad390 + 0x8) = 0x61;  /* 0x10140117c */
    *(uint8_t *)(0x101fad390 + 0x9) = 0x6d;  /* 0x101401188 */
    *(uint8_t *)(0x101fad390 + 0xa) = 0x75;  /* 0x10140119c */
    *(uint8_t *)(0x101fad390 + 0xb) = 0x64;  /* 0x1014011b4 */
    *(uint8_t *)(0x101fad390 + 0xc) = 0x5f;  /* 0x1014011c4 */
    *(uint8_t *)(0x101fad390 + 0xd) = 0x65;  /* 0x1014011e4 */
    *(uint8_t *)(0x101fad390 + 0xe) = 0x6e;  /* 0x1014011f8 */
    *(uint8_t *)(0x101fad390 + 0xf) = 0x74;  /* 0x101401204 */
    *(uint8_t *)(0x101fad390 + 0x10) = 0xaaaaaa72;  /* 0x101401210 */
    *(uint8_t *)(0x101fad390 + 0x11) = 0x79;  /* 0x10140122c */
    /* 0x101401238: bfxil w11, w9, #0, #3 */
    *(uint8_t *)(0x101fad390 + 0x12) = 0xa7;  /* 0x10140123c */
    *(uint8_t *)(0x101fad390 + 0x13) = 0x73;  /* 0x10140124c */
    *(uint8_t *)(0x101fad390 + 0x14) = 0x69;  /* 0x10140125c */
    *(uint8_t *)(0x101fad390 + 0x15) = 0x7a;  /* 0x101401268 */
    *(uint8_t *)(0x101fad390 + 0x16) = 0x65;  /* 0x10140128c */
    *(uint8_t *)(0x101fad390 + 0x17) = 0x0;  /* 0x101401298 */
    *(uint8_t *)(0x101fad350) = 0x6f;  /* 0x1014012b0 */
    *(uint8_t *)(0x101fad350 + 0x1) = 0x77;  /* 0x1014012c4 */
    *(uint8_t *)(0x101fad350 + 0x2) = 0xeeeeee66;  /* 0x1014012d0 */
    *(uint8_t *)(0x101fad350 + 0x3) = 0x5f;  /* 0x1014012f4 */
    *(uint8_t *)(0x101fad350 + 0x4) = 0x76;  /* 0x101401300 */
    *(uint8_t *)(0x101fad350 + 0x5) = 0x92;  /* 0x101401314 */
    *(uint8_t *)(0x101fad350 + 0x6) = 0x5f;  /* 0x101401324 */
    *(uint8_t *)(0x101fad350 + 0x7) = 0x7e;  /* 0x10140133c */
    *(uint8_t *)(0x101fad350 + 0x8) = 0x61;  /* 0x101401354 */
    *(uint8_t *)(0x101fad350 + 0x9) = 0xd6;  /* 0x101401364 */
    *(uint8_t *)(0x101fad350 + 0xa) = 0x65;  /* 0x101401374 */
    *(uint8_t *)(0x101fad350 + 0xb) = 0x99;  /* 0x10140138c */
    *(uint8_t *)(0x101fad350 + 0xc) = 0x7777775f;  /* 0x101401398 */
    *(uint8_t *)(0x101fad350 + 0xd) = 0x7d;  /* 0x1014013ac */
    *(uint8_t *)(0x101fad350 + 0xe) = 0x6e;  /* 0x1014013b8 */
    *(uint8_t *)(0x101fad350 + 0xf) = 0x74;  /* 0x1014013d0 */
    *(uint8_t *)(0x101fad350 + 0x10) = 0x8d;  /* 0x1014013f0 */
    /* 0x1014013fc: bfxil w10, w13, #0, #5 */
    *(uint8_t *)(0x101fad350 + 0x11) = 0x11111171;  /* 0x101401404 */
    *(uint8_t *)(0x101fad350 + 0x12) = 0x90;  /* 0x101401414 */
    *(uint8_t *)(0x101fad350 + 0x13) = 0x62;  /* 0x101401424 */
    *(uint8_t *)(0x101fad350 + 0x14) = 0x61;  /* 0x101401434 */
    *(uint8_t *)(0x101fad350 + 0x15) = 0x63;  /* 0x101401444 */
    *(uint8_t *)(0x101fad350 + 0x16) = 0x6b;  /* 0x101401460 */
    *(uint8_t *)(0x101fad350 + 0x17) = 0x79;  /* 0x101401474 */
    *(uint8_t *)(0x101fad350 + 0x18) = 0x6e;  /* 0x101401484 */
    *(uint8_t *)(0x101fad350 + 0x19) = 0x67;  /* 0x101401490 */
    *(uint8_t *)(0x101fad350 + 0x1a) = 0x5f;  /* 0x10140149c */
    *(uint8_t *)(0x101fad350 + 0x1b) = 0x63;  /* 0x1014014c0 */
    *(uint8_t *)(0x101fad350 + 0x1c) = 0x6f;  /* 0x1014014cc */
    *(uint8_t *)(0x101fad350 + 0x1d) = 0x70;  /* 0x1014014e4 */
    *(uint8_t *)(0x101fad350 + 0x1e) = 0x79;  /* 0x1014014f0 */
    *(uint8_t *)(0x101fad350 + 0x1f) = 0x0;  /* 0x101401508 */
    *(uint8_t *)(0x101fad310) = 0x6f;  /* 0x101401524 */
    *(uint8_t *)(0x101fad310 + 0x1) = 0x6f;  /* 0x101401538 */
    *(uint8_t *)(0x101fad310 + 0x2) = 0x66;  /* 0x101401554 */
    *(uint8_t *)(0x101fad310 + 0x3) = 0xa0;  /* 0x101401560 */
    *(uint8_t *)(0x101fad310 + 0x4) = 0x76;  /* 0x10140156c */
    *(uint8_t *)(0x101fad310 + 0x5) = 0x6d;  /* 0x10140157c */
    *(uint8_t *)(0x101fad310 + 0x6) = 0x5f;  /* 0x101401594 */
    *(uint8_t *)(0x101fad310 + 0x7) = 0x6f;  /* 0x1014015b0 */
    *(uint8_t *)(0x101fad310 + 0x8) = 0x62;  /* 0x1014015bc */
    *(uint8_t *)(0x101fad310 + 0x9) = 0x6a;  /* 0x1014015cc */
    *(uint8_t *)(0x101fad310 + 0xa) = 0x75;  /* 0x1014015e8 */
    /* 0x1014015f4: bfxil w12, w13, #0, #2 */
    *(uint8_t *)(0x101fad310 + 0xb) = 0x60;  /* 0x1014015f8 */
    *(uint8_t *)(0x101fad310 + 0xc) = 0x74;  /* 0x101401608 */
    *(uint8_t *)(0x101fad310 + 0xd) = 0x5f;  /* 0x101401618 */
    *(uint8_t *)(0x101fad310 + 0xe) = 0x72;  /* 0x101401628 */
    *(uint8_t *)(0x101fad310 + 0xf) = 0x65;  /* 0x101401634 */
    *(uint8_t *)(0x101fad310 + 0x10) = 0x66;  /* 0x101401640 */
    *(uint8_t *)(0x101fad310 + 0x11) = 0xffffff5f;  /* 0x10140164c */
    *(uint8_t *)(0x101fad310 + 0x12) = 0xffffff63;  /* 0x101401658 */
    *(uint8_t *)(0x101fad310 + 0x13) = 0x6f;  /* 0x101401668 */
    *(uint8_t *)(0x101fad310 + 0x14) = 0x75;  /* 0x101401674 */
    *(uint8_t *)(0x101fad310 + 0x15) = 0x7f;  /* 0x10140168c */
    *(uint8_t *)(0x101fad310 + 0x16) = 0xfffffffffffffffd;  /* 0x1014016a8 */
    *(uint8_t *)(0x101fad310 + 0x17) = 0x64;  /* 0x1014016c0 */
    *(uint8_t *)(0x101fad290) = 0x6f;  /* 0x1014016d4 */
    *(uint8_t *)(0x101fad290 + 0x1) = 0x66;  /* 0x1014016e0 */
    *(uint8_t *)(0x101fad290 + 0x2) = 0x66;  /* 0x101401704 */
    *(uint8_t *)(0x101fad290 + 0x3) = 0x5f;  /* 0x101401720 */
    *(uint8_t *)(0x101fad290 + 0x4) = 0x89;  /* 0x101401734 */
    *(uint8_t *)(0x101fad290 + 0x5) = 0x6d;  /* 0x101401744 */
    *(uint8_t *)(0x101fad290 + 0x6) = 0x5b;  /* 0x101401760 */
    *(uint8_t *)(0x101fad290 + 0x7) = 0x6d;  /* 0x10140176c */
    *(uint8_t *)(0x101fad290 + 0x8) = 0x61;  /* 0x10140177c */
    *(uint8_t *)(0x101fad290 + 0x9) = 0xb0;  /* 0x101401794 */
    *(uint8_t *)(0x101fad290 + 0xa) = 0x5f;  /* 0x1014017a8 */
    *(uint8_t *)(0x101fad290 + 0xb) = 0x78;  /* 0x1014017c0 */
    *(uint8_t *)(0x101fad290 + 0xc) = 0x65;  /* 0x1014017d0 */
    *(uint8_t *)(0x101fad290 + 0xd) = 0x61;  /* 0x1014017ec */
    *(uint8_t *)(0x101fad290 + 0xe) = 0x64;  /* 0x1014017f8 */
    *(uint8_t *)(0x101fad290 + 0xf) = 0x77;  /* 0x10140180c */
    *(uint8_t *)(0x101fad290 + 0x10) = 0x7b;  /* 0x101401820 */
    *(uint8_t *)(0x101fad290 + 0x11) = 0x5f;  /* 0x101401830 */
    *(uint8_t *)(0x101fad290 + 0x12) = 0x7d;  /* 0x101401850 */
    *(uint8_t *)(0x101fad290 + 0x13) = 0x7b;  /* 0x101401868 */
    *(uint8_t *)(0x101fad290 + 0x14) = 0x91;  /* 0x101401878 */
    *(uint8_t *)(0x101fad290 + 0x15) = 0x6b;  /* 0x101401888 */
    *(uint8_t *)(0x101fad290 + 0x16) = 0x7b;  /* 0x10140189c */
    *(uint8_t *)(0x101fad290 + 0x17) = 0x5f;  /* 0x1014018ac */
    *(uint8_t *)(0x101fad290 + 0x18) = 0x6e;  /* 0x1014018c4 */
    *(uint8_t *)(0x101fad290 + 0x19) = 0x65;  /* 0x1014018d4 */
    *(uint8_t *)(0x101fad290 + 0x1a) = 0x78;  /* 0x1014018f4 */
    *(uint8_t *)(0x101fad290 + 0x1b) = 0x74;  /* 0x101401908 */
    *(uint8_t *)(0x101fad290 + 0x1c) = 0x7f;  /* 0x101401918 */
    *(uint8_t *)(0x101fad57a) = 0x68;  /* 0x101401950 */
    *(uint8_t *)(0x101fad57a + 0x1) = 0x77;  /* 0x101401960 */
    *(uint8_t *)(0x101fad57a + 0x2) = 0xd1;  /* 0x101401974 */
    *(uint8_t *)(0x101fad57a + 0x3) = 0x9c;  /* 0x101401988 */
    *(uint8_t *)(0x101fad57a + 0x4) = 0x70;  /* 0x101401994 */
    *(uint8_t *)(0x101fad57a + 0x5) = 0x75;  /* 0x1014019a0 */
    *(uint8_t *)(0x101fad57a + 0x6) = 0x66;  /* 0x1014019b0 */
    *(uint8_t *)(0x101fad57a + 0x7) = 0x73;  /* 0x1014019c8 */
    *(uint8_t *)(0x101fad57a + 0x8) = 0x6d;  /* 0x1014019d8 */
    *(uint8_t *)(0x101fad57a + 0x9) = 0x69;  /* 0x1014019e8 */
    *(uint8_t *)(0x101fad57a + 0xa) = 0x6c;  /* 0x1014019f4 */
    *(uint8_t *)(0x101fad57a + 0xb) = 0x86;  /* 0x101401a00 */
    *(uint8_t *)(0x101fad57a + 0xc) = 0x0;  /* 0x101401a1c */
    *(uint8_t *)(0x101fad13d) = 0x6f;  /* 0x101401a34 */
    *(uint8_t *)(0x101fad13d + 0x1) = 0xffffffffffffffff;  /* 0x101401a48 */
    *(uint8_t *)(0x101fad13d + 0x2) = 0x66;  /* 0x101401a54 */
    *(uint8_t *)(0x101fad13d + 0x3) = 0xaaaaaa5f;  /* 0x101401a60 */
    *(uint8_t *)(0x101fad13d + 0x4) = 0xffffff76;  /* 0x101401a6c */
    *(uint8_t *)(0x101fad13d + 0x5) = 0x6d;  /* 0x101401a80 */
    *(uint8_t *)(0x101fad13d + 0x6) = 0x5f;  /* 0x101401a94 */
    *(uint8_t *)(0x101fad13d + 0x7) = 0x6d;  /* 0x101401aa4 */
    *(uint8_t *)(0x101fad13d + 0x8) = 0x61;  /* 0x101401ab4 */
    *(uint8_t *)(0x101fad13d + 0x9) = 0x70;  /* 0x101401ac4 */
    *(uint8_t *)(0x101fad13d + 0xa) = 0x5f;  /* 0x101401ad4 */
    *(uint8_t *)(0x101fad13d + 0xb) = 0x68;  /* 0x101401af0 */
    *(uint8_t *)(0x101fad13d + 0xc) = 0x8a;  /* 0x101401b08 */
    *(uint8_t *)(0x101fad13d + 0xd) = 0x72;  /* 0x101401b18 */
    *(uint8_t *)(0x101fad13d + 0xe) = 0x0;  /* 0x101401b24 */
    *(uint8_t *)(0x101fad110) = 0x9c;  /* 0x101401b4c */
    *(uint8_t *)(0x101fad110 + 0x1) = 0x66;  /* 0x101401b6c */
    *(uint8_t *)(0x101fad110 + 0x2) = 0x88888811;  /* 0x101401b80 */
    *(uint8_t *)(0x101fad110 + 0x3) = 0x5f;  /* 0x101401b94 */
    *(uint8_t *)(0x101fad110 + 0x4) = 0x65;  /* 0x101401bac */
    *(uint8_t *)(0x101fad110 + 0x5) = 0x72;  /* 0x101401bc0 */
    *(uint8_t *)(0x101fad110 + 0x6) = 0x6f;  /* 0x101401bd4 */
    *(uint8_t *)(0x101fad110 + 0x7) = 0x5f;  /* 0x101401bec */
    *(uint8_t *)(0x101fad110 + 0x8) = 0x58;  /* 0x101401c04 */
    *(uint8_t *)(0x101fad110 + 0x9) = 0x65;  /* 0x101401c20 */
    *(uint8_t *)(0x101fad110 + 0xa) = 0xffffff72;  /* 0x101401c30 */
    *(uint8_t *)(0x101fad110 + 0xb) = 0x6e;  /* 0x101401c3c */
    *(uint8_t *)(0x101fad110 + 0xc) = 0x65;  /* 0x101401c44 */
    *(uint8_t *)(0x101fad110 + 0xd) = 0x7c;  /* 0x101401c58 */
    *(uint8_t *)(0x101fad110 + 0xe) = 0x5f;  /* 0x101401c6c */
    *(uint8_t *)(0x101fad110 + 0xf) = 0x73;  /* 0x101401c84 */
    *(uint8_t *)(0x101fad110 + 0x10) = 0xbbbbbb61;  /* 0x101401c90 */
    *(uint8_t *)(0x101fad110 + 0x11) = 0x76;  /* 0x101401ca4 */
    *(uint8_t *)(0x101fad110 + 0x12) = 0x65;  /* 0x101401cb4 */
    *(uint8_t *)(0x101fad110 + 0x13) = 0x64;  /* 0x101401cc8 */
    *(uint8_t *)(0x101fad110 + 0x14) = 0x5f;  /* 0x101401cdc */
    *(uint8_t *)(0x101fad110 + 0x15) = 0x73;  /* 0x101401cf4 */
    *(uint8_t *)(0x101fad110 + 0x16) = 0x74;  /* 0x101401d04 */
    *(uint8_t *)(0x101fad110 + 0x17) = 0x61;  /* 0x101401d14 */
    *(uint8_t *)(0x101fad110 + 0x18) = 0x66666674;  /* 0x101401d20 */
    *(uint8_t *)(0x101fad110 + 0x19) = 0x65;  /* 0x101401d3c */
    *(uint8_t *)(0x101fad110 + 0x1a) = 0x5f;  /* 0x101401d58 */
    *(uint8_t *)(0x101fad110 + 0x1b) = 0xffffffffffffffff;  /* 0x101401d6c */
    *(uint8_t *)(0x101fad110 + 0x1c) = 0x74;  /* 0x101401d84 */
    *(uint8_t *)(0x101fad110 + 0x1d) = 0x62;  /* 0x101401d98 */
    *(uint8_t *)(0x101fac932) = 0x7f;  /* 0x101401dc0 */
    *(uint8_t *)(0x101fac932 + 0x1) = 0x99;  /* 0x101401dd8 */
    *(uint8_t *)(0x101fac932 + 0x2) = 0x66;  /* 0x101401df4 */
    *(uint8_t *)(0x101fac932 + 0x3) = 0xa0;  /* 0x101401e10 */
    *(uint8_t *)(0x101fac932 + 0x4) = 0x70;  /* 0x101401e18 */
    *(uint8_t *)(0x101fac932 + 0x5) = 0x72;  /* 0x101401e28 */
    *(uint8_t *)(0x101fac932 + 0x6) = 0x90;  /* 0x101401e54 */
    *(uint8_t *)(0x101fac932 + 0x7) = 0x63;  /* 0x101401e64 */
    *(uint8_t *)(0x101fac932 + 0x8) = 0xa0;  /* 0x101401e78 */
    *(uint8_t *)(0x101fac932 + 0x9) = 0x70;  /* 0x101401e98 */
    *(uint8_t *)(0x101fac932 + 0xa) = 0x5f;  /* 0x101401ea8 */
    /* 0x101401eb8: bfxil w10, w11, #0, #4 */
    *(uint8_t *)(0x101fac932 + 0xb) = 0xffffff6f;  /* 0x101401ec0 */
    *(uint8_t *)(0x101fac932 + 0xc) = 0x61;  /* 0x101401ee4 */
    *(uint8_t *)(0x101fac932 + 0xd) = 0x6d;  /* 0x101401ef8 */
    *(uint8_t *)(0x101fac932 + 0xe) = 0x65;  /* 0x101401f04 */
    *(uint8_t *)(0x101fac932 + 0xf) = 0x0;  /* 0x101401f10 */
    *(uint8_t *)(0x101fad0d0) = 0x6f;  /* 0x101401f30 */
    *(uint8_t *)(0x101fad0d0 + 0x1) = 0x67;  /* 0x101401f44 */
    *(uint8_t *)(0x101fad0d0 + 0x2) = 0xffffff66;  /* 0x101401f60 */
    *(uint8_t *)(0x101fad0d0 + 0x3) = 0x5f;  /* 0x101401f6c */
    *(uint8_t *)(0x101fad0d0 + 0x4) = 0x69;  /* 0x101401f88 */
    *(uint8_t *)(0x101fad0d0 + 0x5) = 0x70;  /* 0x101401f98 */
    *(uint8_t *)(0x101fad0d0 + 0x6) = 0x67;  /* 0x101401fb0 */
    *(uint8_t *)(0x101fad0d0 + 0x7) = 0x5f;  /* 0x101401fc0 */
    /* 0x101401fd4: bfxil w11, w10, #0, #2 */
    *(uint8_t *)(0x101fad0d0 + 0x8) = 0x8c;  /* 0x101401fd8 */
    *(uint8_t *)(0x101fad0d0 + 0x9) = 0x6f;  /* 0x101401fe4 */
    *(uint8_t *)(0x101fad0d0 + 0xa) = 0x7e;  /* 0x101401ffc */
    *(uint8_t *)(0x101fad0d0 + 0xb) = 0x74;  /* 0x101402008 */
    *(uint8_t *)(0x101fad0d0 + 0xc) = 0x5f;  /* 0x10140201c */
    *(uint8_t *)(0x101fad0d0 + 0xd) = 0x69;  /* 0x10140202c */
    *(uint8_t *)(0x101fad0d0 + 0xe) = 0x70;  /* 0x101402038 */
    *(uint8_t *)(0x101fad0d0 + 0xf) = 0x5f;  /* 0x101402044 */
    *(uint8_t *)(0x101fad0d0 + 0x10) = 0x6b;  /* 0x101402050 */
    *(uint8_t *)(0x101fad0d0 + 0x11) = 0x6f;  /* 0x101402060 */
    *(uint8_t *)(0x101fad0d0 + 0x12) = 0x62;  /* 0x101402084 */
    *(uint8_t *)(0x101fad0d0 + 0x13) = 0x6a;  /* 0x101402090 */
    *(uint8_t *)(0x101fad0d0 + 0x14) = 0x65;  /* 0x1014020a0 */
    *(uint8_t *)(0x101fad0d0 + 0x15) = 0xffffff63;  /* 0x1014020ac */
    *(uint8_t *)(0x101fad0d0 + 0x16) = 0x74;  /* 0x1014020bc */
    *(uint8_t *)(0x101fad0d0 + 0x17) = 0x33333300;  /* 0x1014020c8 */
    *(uint8_t *)(0x101faccd0) = 0x6f;  /* 0x1014020f0 */
    *(uint8_t *)(0x101faccd0 + 0x1) = 0x6e;  /* 0x101402104 */
    *(uint8_t *)(0x101faccd0 + 0x2) = 0x66;  /* 0x10140211c */
    *(uint8_t *)(0x101faccd0 + 0x3) = 0x7f;  /* 0x101402134 */
    *(uint8_t *)(0x101faccd0 + 0x4) = 0x77;  /* 0x10140214c */
    *(uint8_t *)(0x101faccd0 + 0x5) = 0xffffff97;  /* 0x101402168 */
    *(uint8_t *)(0x101faccd0 + 0x6) = 0x6f;  /* 0x101402178 */
    *(uint8_t *)(0x101faccd0 + 0x7) = 0x64;  /* 0x101402194 */
    *(uint8_t *)(0x101faccd0 + 0x8) = 0x65;  /* 0x1014021b0 */
    *(uint8_t *)(0x101faccd0 + 0x9) = 0x5f;  /* 0x1014021c0 */
    *(uint8_t *)(0x101faccd0 + 0xa) = 0x76;  /* 0x1014021d8 */
    *(uint8_t *)(0x101faccd0 + 0xb) = 0x5f;  /* 0x1014021e8 */
    *(uint8_t *)(0x101faccd0 + 0xc) = 0x70;  /* 0x1014021f8 */
    *(uint8_t *)(0x101faccd0 + 0xd) = 0x61;  /* 0x101402208 */
    *(uint8_t *)(0x101faccd0 + 0xe) = 0x76;  /* 0x10140221c */
    *(uint8_t *)(0x101faccd0 + 0xf) = 0x65;  /* 0x10140223c */
    *(uint8_t *)(0x101faccd0 + 0x10) = 0x6e;  /* 0x10140224c */
    *(uint8_t *)(0x101faccd0 + 0x11) = 0x77;  /* 0x101402260 */
    *(uint8_t *)(0x101faccd0 + 0x12) = 0x0;  /* 0x10140226c */
    *(uint8_t *)(0x101fad090) = 0xc5;  /* 0x101402294 */
    *(uint8_t *)(0x101fad090 + 0x1) = 0x66;  /* 0x1014022a0 */
    *(uint8_t *)(0x101fad090 + 0x2) = 0x66;  /* 0x1014022b4 */
    *(uint8_t *)(0x101fad090 + 0x3) = 0x5f;  /* 0x1014022cc */
    *(uint8_t *)(0x101fad090 + 0x4) = 0x69;  /* 0x1014022dc */
    /* 0x1014022e8: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101fad090 + 0x5) = 0x77;  /* 0x1014022ec */
    /* 0x1014022fc: bfxil w10, w11, #0, #5 */
    *(uint8_t *)(0x101fad090 + 0x6) = 0x80;  /* 0x101402304 */
    *(uint8_t *)(0x101fad090 + 0x7) = 0xa;  /* 0x10140231c */
    *(uint8_t *)(0x101fad090 + 0x8) = 0x9a;  /* 0x101402338 */
    *(uint8_t *)(0x101fad090 + 0x9) = 0x6e;  /* 0x101402348 */
    *(uint8_t *)(0x101fad090 + 0xa) = 0x3;  /* 0x101402370 */
    *(uint8_t *)(0x101fad090 + 0xb) = 0x7b;  /* 0x101402384 */
    *(uint8_t *)(0x101fad090 + 0xc) = 0x79;  /* 0x101402394 */
    *(uint8_t *)(0x101fad090 + 0xd) = 0xffffff5f;  /* 0x1014023a0 */
    *(uint8_t *)(0x101fad090 + 0xe) = 0x69;  /* 0x1014023b0 */
    *(uint8_t *)(0x101fad090 + 0xf) = 0x65;  /* 0x1014023bc */
    *(uint8_t *)(0x101fad090 + 0x10) = 0xffffff5f;  /* 0x1014023c8 */
    *(uint8_t *)(0x101fad090 + 0x11) = 0x6f;  /* 0x1014023d4 */
    *(uint8_t *)(0x101fad090 + 0x12) = 0x62;  /* 0x1014023e4 */
    *(uint8_t *)(0x101fad090 + 0x13) = 0x6a;  /* 0x101402404 */
    *(uint8_t *)(0x101fad090 + 0x14) = 0x65;  /* 0x101402410 */
    *(uint8_t *)(0x101fad090 + 0x15) = 0x63;  /* 0x101402420 */
    *(uint8_t *)(0x101fad090 + 0x16) = 0x3;  /* 0x101402434 */
    *(uint8_t *)(0x101fad090 + 0x17) = 0x17;  /* 0x101402464 */
    *(uint8_t *)(0x101fad010) = 0x6f;  /* 0x10140247c */
    *(uint8_t *)(0x101fad010 + 0x1) = 0x99;  /* 0x10140248c */
    *(uint8_t *)(0x101fad010 + 0x2) = 0xffffffffffffffe7;  /* 0x1014024a0 */
    *(uint8_t *)(0x101fad010 + 0x3) = 0x5f;  /* 0x1014024b0 */
    *(uint8_t *)(0x101fad010 + 0x4) = 0x61;  /* 0x1014024bc */
    *(uint8_t *)(0x101fad010 + 0x5) = 0x72;  /* 0x1014024dc */
    *(uint8_t *)(0x101fad010 + 0x6) = 0xffffff6d;  /* 0x1014024e8 */
    *(uint8_t *)(0x101fad010 + 0x7) = 0xa0;  /* 0x101402508 */
    *(uint8_t *)(0x101fad010 + 0x8) = 0x73;  /* 0x101402518 */
    *(uint8_t *)(0x101fad010 + 0x9) = 0x61;  /* 0x101402538 */
    *(uint8_t *)(0x101fad010 + 0xa) = 0x76;  /* 0x101402548 */
    *(uint8_t *)(0x101fad010 + 0xb) = 0x65;  /* 0x101402564 */
    *(uint8_t *)(0x101fad010 + 0xc) = 0x64;  /* 0x101402580 */
    *(uint8_t *)(0x101fad010 + 0xd) = 0x6c;  /* 0x101402598 */
    *(uint8_t *)(0x101fad010 + 0xe) = 0x73;  /* 0x1014025b8 */
    *(uint8_t *)(0x101fad010 + 0xf) = 0x7e;  /* 0x1014025cc */
    *(uint8_t *)(0x101fad010 + 0x10) = 0x61;  /* 0x1014025dc */
    *(uint8_t *)(0x101fad010 + 0x11) = 0x74;  /* 0x1014025ec */
    *(uint8_t *)(0x101fad010 + 0x12) = 0xffffffffffffffef;  /* 0x101402600 */
    *(uint8_t *)(0x101fad010 + 0x13) = 0x5f;  /* 0x101402618 */
    *(uint8_t *)(0x101fad010 + 0x14) = 0x77;  /* 0x10140263c */
    *(uint8_t *)(0x101fad010 + 0x15) = 0x77;  /* 0x10140265c */
    *(uint8_t *)(0x101fad010 + 0x16) = 0x8c;  /* 0x101402670 */
    *(uint8_t *)(0x101fad010 + 0x17) = 0x5f;  /* 0x101402680 */
    *(uint8_t *)(0x101fad010 + 0x18) = 0x73;  /* 0x1014026a4 */
    *(uint8_t *)(0x101fad010 + 0x19) = 0x73;  /* 0x1014026b4 */
    *(uint8_t *)(0x101fad010 + 0x1a) = 0x5f;  /* 0x1014026c8 */
    *(uint8_t *)(0x101fad010 + 0x1b) = 0x36;  /* 0x1014026d8 */
    *(uint8_t *)(0x101fad010 + 0x1c) = 0xc5;  /* 0x101402704 */
    *(uint8_t *)(0x101fad010 + 0x1d) = 0x15;  /* 0x101402728 */
    *(uint8_t *)(0x101facfd0) = 0x6f;  /* 0x101402738 */
    *(uint8_t *)(0x101facfd0 + 0x1) = 0xffffff66;  /* 0x101402750 */
    *(uint8_t *)(0x101facfd0 + 0x2) = 0x66;  /* 0x10140275c */
    *(uint8_t *)(0x101facfd0 + 0x3) = 0xa0;  /* 0x101402778 */
    /* 0x101402784: bfxil w10, w9, #0, #6 */
    *(uint8_t *)(0x101facfd0 + 0x4) = 0xa1;  /* 0x101402788 */
    *(uint8_t *)(0x101facfd0 + 0x5) = 0x72;  /* 0x101402794 */
    *(uint8_t *)(0x101facfd0 + 0x6) = 0xffffffffffffffed;  /* 0x1014027a8 */
    *(uint8_t *)(0x101facfd0 + 0x7) = 0x5f;  /* 0x1014027c8 */
    *(uint8_t *)(0x101facfd0 + 0x8) = 0x7b;  /* 0x1014027dc */
    *(uint8_t *)(0x101facfd0 + 0x9) = 0x61;  /* 0x1014027f8 */
    *(uint8_t *)(0x101facfd0 + 0xa) = 0x76;  /* 0x101402810 */
    *(uint8_t *)(0x101facfd0 + 0xb) = 0x65;  /* 0x101402820 */
    *(uint8_t *)(0x101facfd0 + 0xc) = 0x64;  /* 0x10140282c */
    *(uint8_t *)(0x101facfd0 + 0xd) = 0x5f;  /* 0x101402840 */
    *(uint8_t *)(0x101facfd0 + 0xe) = 0x73;  /* 0x101402850 */
    *(uint8_t *)(0x101facfd0 + 0xf) = 0x74;  /* 0x10140286c */
    *(uint8_t *)(0x101facfd0 + 0x10) = 0x61;  /* 0x10140287c */
    *(uint8_t *)(0x101facfd0 + 0x11) = 0x74;  /* 0x10140288c */
    *(uint8_t *)(0x101facfd0 + 0x12) = 0xffffff65;  /* 0x1014028a8 */
    *(uint8_t *)(0x101facfd0 + 0x13) = 0x36;  /* 0x1014028b8 */
    *(uint8_t *)(0x101facfd0 + 0x14) = 0x34;  /* 0x1014028c4 */
    *(uint8_t *)(0x101facfd0 + 0x15) = 0x5f;  /* 0x1014028d0 */
    *(uint8_t *)(0x101facfd0 + 0x16) = 0xffffffffffffffff;  /* 0x1014028e4 */
    *(uint8_t *)(0x101facfd0 + 0x17) = 0x63;  /* 0x1014028f4 */
    *(uint8_t *)(0x101facfd0 + 0x18) = 0x7b;  /* 0x101402908 */
    *(uint8_t *)(0x101facb70) = 0xffffffffffffffef;  /* 0x10140292c */
    *(uint8_t *)(0x101facb70 + 0x1) = 0x66;  /* 0x10140293c */
    *(uint8_t *)(0x101facb70 + 0x2) = 0x67;  /* 0x10140295c */
    *(uint8_t *)(0x101facb70 + 0x3) = 0xc6;  /* 0x101402974 */
    *(uint8_t *)(0x101facb70 + 0x4) = 0xe9;  /* 0x10140298c */
    *(uint8_t *)(0x101facb70 + 0x5) = 0x69;  /* 0x1014029b0 */
    *(uint8_t *)(0x101facb70 + 0x6) = 0xf5;  /* 0x1014029c8 */
    *(uint8_t *)(0x101facb70 + 0x7) = 0xfc;  /* 0x1014029d8 */
    *(uint8_t *)(0x101facb70 + 0x8) = 0x70;  /* 0x1014029e8 */
    *(uint8_t *)(0x101facb70 + 0x9) = 0x72;  /* 0x101402a00 */
    *(uint8_t *)(0x101facb70 + 0xa) = 0xa8;  /* 0x101402a1c */
    *(uint8_t *)(0x101facb70 + 0xb) = 0x63;  /* 0x101402a2c */
    *(uint8_t *)(0x101facb70 + 0xc) = 0x5f;  /* 0x101402a3c */
    *(uint8_t *)(0x101facb70 + 0xd) = 0x33333366;  /* 0x101402a50 */
    *(uint8_t *)(0x101facb70 + 0xe) = 0x70;  /* 0x101402a64 */
    *(uint8_t *)(0x101facb70 + 0xf) = 0x5f;  /* 0x101402a74 */
    *(uint8_t *)(0x101facb70 + 0x10) = 0x67;  /* 0x101402a90 */
    *(uint8_t *)(0x101facb70 + 0x11) = 0x93;  /* 0x101402aa0 */
    *(uint8_t *)(0x101facb70 + 0x12) = 0x6f;  /* 0x101402aac */
    *(uint8_t *)(0x101facb70 + 0x13) = 0x62;  /* 0x101402abc */
    *(uint8_t *)(0x101facb70 + 0x14) = 0x52;  /* 0x101402ad0 */
    *(uint8_t *)(0x101facf50) = 0x6f;  /* 0x101402b00 */
    *(uint8_t *)(0x101facf50 + 0x1) = 0x66;  /* 0x101402b0c */
    *(uint8_t *)(0x101facf50 + 0x2) = 0x1a;  /* 0x101402b28 */
    *(uint8_t *)(0x101facf50 + 0x3) = 0x5f;  /* 0x101402b3c */
    *(uint8_t *)(0x101facf50 + 0x4) = 0x91;  /* 0x101402b58 */
    *(uint8_t *)(0x101facf50 + 0x5) = 0x61;  /* 0x101402b64 */
    *(uint8_t *)(0x101facf50 + 0x6) = 0xffffff6d;  /* 0x101402b70 */
    *(uint8_t *)(0x101facf50 + 0x7) = 0x65;  /* 0x101402b7c */
    *(uint8_t *)(0x101facf50 + 0x8) = 0x7f;  /* 0x101402b90 */
    *(uint8_t *)(0x101facf50 + 0x9) = 0x61;  /* 0x101402ba8 */
    *(uint8_t *)(0x101facf50 + 0xa) = 0x63;  /* 0x101402bb8 */
    *(uint8_t *)(0x101facf50 + 0xb) = 0x7d;  /* 0x101402bd0 */
    *(uint8_t *)(0x101facf50 + 0xc) = 0x65;  /* 0x101402bf4 */
    *(uint8_t *)(0x101facf50 + 0xd) = 0x5f;  /* 0x101402c08 */
    *(uint8_t *)(0x101facf50 + 0xe) = 0xa9;  /* 0x101402c18 */
    *(uint8_t *)(0x101facf50 + 0xf) = 0x63;  /* 0x101402c24 */
    *(uint8_t *)(0x101facf50 + 0x10) = 0x5f;  /* 0x101402c30 */
    *(uint8_t *)(0x101facf50 + 0x11) = 0x7f;  /* 0x101402c50 */
    *(uint8_t *)(0x101facf50 + 0x12) = 0x68;  /* 0x101402c60 */
    *(uint8_t *)(0x101facf50 + 0x13) = 0x69;  /* 0x101402c70 */
    *(uint8_t *)(0x101facf50 + 0x14) = 0x6c;  /* 0x101402c84 */
    *(uint8_t *)(0x101facf50 + 0x15) = 0x64;  /* 0x101402c90 */
    *(uint8_t *)(0x101facf50 + 0x16) = 0x5f;  /* 0x101402ca8 */
    *(uint8_t *)(0x101facf50 + 0x17) = 0x74;  /* 0x101402cb8 */
    *(uint8_t *)(0x101facf50 + 0x18) = 0x71;  /* 0x101402cc8 */
    *(uint8_t *)(0x101facf50 + 0x19) = 0x65;  /* 0x101402cd4 */
    *(uint8_t *)(0x101facf50 + 0x1a) = 0x5f;  /* 0x101402ce0 */
    *(uint8_t *)(0x101facf50 + 0x1b) = 0xffffffffffffffee;  /* 0x101402cf4 */
    *(uint8_t *)(0x101facf50 + 0x1c) = 0x65;  /* 0x101402d04 */
    *(uint8_t *)(0x101facf50 + 0x1d) = 0x78;  /* 0x101402d24 */
    *(uint8_t *)(0x101facf50 + 0x1e) = 0x74;  /* 0x101402d34 */
    *(uint8_t *)(0x101facf50 + 0x1f) = 0x62;  /* 0x101402d4c */
    *(uint8_t *)(0x101facf10) = 0x6f;  /* 0x101402d74 */
    *(uint8_t *)(0x101facf10 + 0x1) = 0x66;  /* 0x101402d84 */
    *(uint8_t *)(0x101facf10 + 0x2) = 0x66;  /* 0x101402d94 */
    *(uint8_t *)(0x101facf10 + 0x3) = 0x5f;  /* 0x101402db0 */
    /* 0x101402dbc: bfxil w13, w11, #0, #4 */
    *(uint8_t *)(0x101facf10 + 0x4) = 0x9e;  /* 0x101402dc0 */
    *(uint8_t *)(0x101facf10 + 0x5) = 0x61;  /* 0x101402dcc */
    *(uint8_t *)(0x101facf10 + 0x6) = 0x6d;  /* 0x101402de0 */
    *(uint8_t *)(0x101facf10 + 0x7) = 0x65;  /* 0x101402dec */
    *(uint8_t *)(0x101facf10 + 0x8) = 0x63;  /* 0x101402dfc */
    *(uint8_t *)(0x101facf10 + 0x9) = 0x69;  /* 0x101402e14 */
    *(uint8_t *)(0x101facf10 + 0xa) = 0x63;  /* 0x101402e3c */
    *(uint8_t *)(0x101facf10 + 0xb) = 0x6a;  /* 0x101402e50 */
    *(uint8_t *)(0x101facf10 + 0xc) = 0x65;  /* 0x101402e60 */
    *(uint8_t *)(0x101facf10 + 0xd) = 0x5f;  /* 0x101402e6c */
    *(uint8_t *)(0x101facf10 + 0xe) = 0x6e;  /* 0x101402e7c */
    *(uint8_t *)(0x101facf10 + 0xf) = 0x63;  /* 0x101402e8c */
    *(uint8_t *)(0x101facf10 + 0x10) = 0xffffff5f;  /* 0x101402eac */
    *(uint8_t *)(0x101facf10 + 0x11) = 0x7f;  /* 0x101402ecc */
    *(uint8_t *)(0x101facf10 + 0x12) = 0x8f;  /* 0x101402ee8 */
    *(uint8_t *)(0x101facf10 + 0x13) = 0xff;  /* 0x101402ef8 */
    *(uint8_t *)(0x101faced0) = 0x6f;  /* 0x101402f18 */
    *(uint8_t *)(0x101faced0 + 0x1) = 0x66;  /* 0x101402f28 */
    *(uint8_t *)(0x101faced0 + 0x2) = 0x66;  /* 0x101402f3c */
    *(uint8_t *)(0x101faced0 + 0x3) = 0x5f;  /* 0x101402f54 */
    *(uint8_t *)(0x101faced0 + 0x4) = 0x6d;  /* 0x101402f70 */
    *(uint8_t *)(0x101faced0 + 0x5) = 0xffffffffffffffff;  /* 0x101402f84 */
    *(uint8_t *)(0x101faced0 + 0x6) = 0x75;  /* 0x101402f94 */
    *(uint8_t *)(0x101faced0 + 0x7) = 0x6e;  /* 0x101402fa4 */
    *(uint8_t *)(0x101faced0 + 0x8) = 0x8b;  /* 0x101402fc0 */
    *(uint8_t *)(0x101faced0 + 0x9) = 0x5f;  /* 0x101402fd0 */
    *(uint8_t *)(0x101faced0 + 0xa) = 0x7d;  /* 0x101402fe4 */
    *(uint8_t *)(0x101faced0 + 0xb) = 0x6e;  /* 0x101402ffc */
    *(uint8_t *)(0x101faced0 + 0xc) = 0x8b;  /* 0x10140301c */
    /* 0x10140302c: bfxil w11, w13, #0, #5 */
    *(uint8_t *)(0x101faced0 + 0xd) = 0x50;  /* 0x101403038 */
    *(uint8_t *)(0x101faced0 + 0xe) = 0x99999966;  /* 0x101403050 */
    *(uint8_t *)(0x101faced0 + 0xf) = 0x6c;  /* 0x101403068 */
    *(uint8_t *)(0x101faced0 + 0x10) = 0x80;  /* 0x101403094 */
    *(uint8_t *)(0x101faced0 + 0x11) = 0xb8;  /* 0x1014030a8 */
    *(uint8_t *)(0x101faced0 + 0x12) = 0xff;  /* 0x1014030bc */
    *(uint8_t *)(0x101face90) = 0x6f;  /* 0x1014030d8 */
    *(uint8_t *)(0x101face90 + 0x1) = 0x66;  /* 0x1014030e8 */
    *(uint8_t *)(0x101face90 + 0x2) = 0x66;  /* 0x1014030f4 */
    *(uint8_t *)(0x101face90 + 0x3) = 0x5f;  /* 0x101403100 */
    *(uint8_t *)(0x101face90 + 0x4) = 0x89;  /* 0x10140311c */
    *(uint8_t *)(0x101face90 + 0x5) = 0x6f;  /* 0x101403130 */
    *(uint8_t *)(0x101face90 + 0x6) = 0x7f;  /* 0x101403144 */
    *(uint8_t *)(0x101face90 + 0x7) = 0x64;  /* 0x101403154 */
    *(uint8_t *)(0x101face90 + 0x8) = 0xfffffffffffffff7;  /* 0x101403168 */
    *(uint8_t *)(0x101face90 + 0x9) = 0x5f;  /* 0x10140318c */
    *(uint8_t *)(0x101face90 + 0xa) = 0x76;  /* 0x1014031b0 */
    *(uint8_t *)(0x101face90 + 0xb) = 0x5f;  /* 0x1014031c0 */
    *(uint8_t *)(0x101face90 + 0xc) = 0xffffff6d;  /* 0x1014031cc */
    *(uint8_t *)(0x101face90 + 0xd) = 0x6f;  /* 0x1014031dc */
    *(uint8_t *)(0x101face90 + 0xe) = 0x75;  /* 0x1014031ec */
    *(uint8_t *)(0x101face90 + 0xf) = 0x6e;  /* 0x1014031f8 */
    *(uint8_t *)(0x101face90 + 0x10) = 0x74;  /* 0x101403208 */
    *(uint8_t *)(0x101face90 + 0x11) = 0x0;  /* 0x101403224 */
    *(uint8_t *)(0x101face50) = 0x6f;  /* 0x101403244 */
    *(uint8_t *)(0x101face50 + 0x1) = 0x66;  /* 0x10140326c */
    *(uint8_t *)(0x101face50 + 0x2) = 0x66;  /* 0x10140327c */
    *(uint8_t *)(0x101face50 + 0x3) = 0x5f;  /* 0x101403288 */
    *(uint8_t *)(0x101face50 + 0x4) = 0x77777776;  /* 0x101403294 */
    *(uint8_t *)(0x101face50 + 0x5) = 0x6e;  /* 0x1014032a4 */
    *(uint8_t *)(0x101face50 + 0x6) = 0x6f;  /* 0x1014032b4 */
    *(uint8_t *)(0x101face50 + 0x7) = 0x64;  /* 0x1014032d8 */
    *(uint8_t *)(0x101face50 + 0x8) = 0x65;  /* 0x1014032ec */
    *(uint8_t *)(0x101face50 + 0x9) = 0x7f;  /* 0x101403300 */
    *(uint8_t *)(0x101face50 + 0xa) = 0x77;  /* 0x101403314 */
    *(uint8_t *)(0x101face50 + 0xb) = 0x5f;  /* 0x101403320 */
    *(uint8_t *)(0x101face50 + 0xc) = 0x66;  /* 0x101403338 */
    *(uint8_t *)(0x101face50 + 0xd) = 0x93;  /* 0x101403350 */
    *(uint8_t *)(0x101face50 + 0xe) = 0x61;  /* 0x101403360 */
    *(uint8_t *)(0x101face50 + 0xf) = 0x67;  /* 0x101403388 */
    *(uint8_t *)(0x101face50 + 0x10) = 0xc1;  /* 0x1014033a0 */
    *(uint8_t *)(0x101fac9b0) = 0x6f;  /* 0x1014033b0 */
    *(uint8_t *)(0x101fac9b0 + 0x1) = 0x66;  /* 0x1014033bc */
    *(uint8_t *)(0x101fac9b0 + 0x2) = 0x66;  /* 0x1014033dc */
    *(uint8_t *)(0x101fac9b0 + 0x3) = 0x5f;  /* 0x1014033ec */
    *(uint8_t *)(0x101fac9b0 + 0x4) = 0x70;  /* 0x1014033f8 */
    *(uint8_t *)(0x101fac9b0 + 0x5) = 0x72;  /* 0x101403404 */
    *(uint8_t *)(0x101fac9b0 + 0x6) = 0x6f;  /* 0x101403410 */
    *(uint8_t *)(0x101fac9b0 + 0x7) = 0x63;  /* 0x101403430 */
    *(uint8_t *)(0x101fac9b0 + 0x8) = 0xffffff5f;  /* 0x10140343c */
    *(uint8_t *)(0x101fac9b0 + 0x9) = 0x72;  /* 0x101403448 */
    *(uint8_t *)(0x101fac9b0 + 0xa) = 0x6f;  /* 0x101403468 */
    /* 0x101403474: bfxil w26, w27, #0, #7 */
    *(uint8_t *)(0x101fac9b0 + 0xb) = 0x20;  /* 0x101403478 */
    *(uint8_t *)(0x101fac9b0 + 0xc) = 0x70;  /* 0x101403488 */
    *(uint8_t *)(0x101fac9b0 + 0xd) = 0xaaaaaa5f;  /* 0x101403494 */
    *(uint8_t *)(0x101fac9b0 + 0xe) = 0x75;  /* 0x1014034a0 */
    *(uint8_t *)(0x101fac9b0 + 0xf) = 0x63;  /* 0x1014034b0 */
    *(uint8_t *)(0x101fac9b0 + 0x10) = 0xb1;  /* 0x1014034d0 */
    *(uint8_t *)(0x101fac9b0 + 0x11) = 0x65;  /* 0x1014034e8 */
    *(uint8_t *)(0x101fac9b0 + 0x12) = 0x6d;  /* 0x101403500 */
    *(uint8_t *)(0x101fac9b0 + 0x13) = 0x7a;  /* 0x101403514 */
    *(uint8_t *)(0x101facdd0) = 0x6f;  /* 0x101403534 */
    *(uint8_t *)(0x101facdd0 + 0x1) = 0x66;  /* 0x10140354c */
    *(uint8_t *)(0x101facdd0 + 0x2) = 0x66;  /* 0x101403574 */
    *(uint8_t *)(0x101facdd0 + 0x3) = 0x5f;  /* 0x101403598 */
    *(uint8_t *)(0x101facdd0 + 0x4) = 0x89;  /* 0x1014035ac */
    *(uint8_t *)(0x101facdd0 + 0x5) = 0x6e;  /* 0x1014035bc */
    *(uint8_t *)(0x101facdd0 + 0x6) = 0x6f;  /* 0x1014035d0 */
    *(uint8_t *)(0x101facdd0 + 0x7) = 0x9b;  /* 0x1014035e4 */
    *(uint8_t *)(0x101facdd0 + 0x8) = 0x67;  /* 0x1014035f8 */
    *(uint8_t *)(0x101facdd0 + 0x9) = 0x5f;  /* 0x101403608 */
    *(uint8_t *)(0x101facdd0 + 0xa) = 0x76;  /* 0x101403624 */
    *(uint8_t *)(0x101facdd0 + 0xb) = 0x5f;  /* 0x101403640 */
    *(uint8_t *)(0x101facdd0 + 0xc) = 0x69;  /* 0x101403650 */
    *(uint8_t *)(0x101facdd0 + 0xd) = 0x6f;  /* 0x101403668 */
    *(uint8_t *)(0x101facdd0 + 0xe) = 0x63;  /* 0x101403674 */
    *(uint8_t *)(0x101facdd0 + 0xf) = 0x7f;  /* 0x101403688 */
    *(uint8_t *)(0x101facdd0 + 0x10) = 0x75;  /* 0x101403698 */
    *(uint8_t *)(0x101facdd0 + 0x11) = 0xffffffffffffffee;  /* 0x1014036ac */
    *(uint8_t *)(0x101facdd0 + 0x12) = 0x74;  /* 0x1014036bc */
    *(uint8_t *)(0x101facdd0 + 0x13) = 0x0;  /* 0x1014036cc */
    *(uint8_t *)(0x101facd90) = 0x6f;  /* 0x1014036ec */
    *(uint8_t *)(0x101facd90 + 0x1) = 0x67;  /* 0x10140370c */
    *(uint8_t *)(0x101facd90 + 0x2) = 0x76;  /* 0x101403724 */
    *(uint8_t *)(0x101facd90 + 0x3) = 0x1b;  /* 0x101403734 */
    *(uint8_t *)(0x101facd90 + 0x4) = 0x76;  /* 0x101403740 */
    /* 0x10140374c: bfxil w25, w10, #0, #7 */
    *(uint8_t *)(0x101facd90 + 0x5) = 0xee;  /* 0x101403750 */
    *(uint8_t *)(0x101facd90 + 0x6) = 0x6f;  /* 0x101403760 */
    *(uint8_t *)(0x101facd90 + 0x7) = 0x64;  /* 0x10140376c */
    *(uint8_t *)(0x101facd90 + 0x8) = 0x65;  /* 0x101403778 */
    *(uint8_t *)(0x101facd90 + 0x9) = 0x5f;  /* 0x101403788 */
    *(uint8_t *)(0x101facd90 + 0xa) = 0xbbbbbb76;  /* 0x101403794 */
    *(uint8_t *)(0x101facd90 + 0xb) = 0x5f;  /* 0x1014037b0 */
    *(uint8_t *)(0x101facd90 + 0xc) = 0x75;  /* 0x1014037cc */
    *(uint8_t *)(0x101facd90 + 0xd) = 0x8c;  /* 0x1014037ec */
    *(uint8_t *)(0x101facd90 + 0xe) = 0x9e;  /* 0x101403804 */
    *(uint8_t *)(0x101facd90 + 0xf) = 0x63;  /* 0x101403810 */
    *(uint8_t *)(0x101facd90 + 0x10) = 0x6f;  /* 0x10140382c */
    *(uint8_t *)(0x101facd90 + 0x11) = 0x75;  /* 0x101403850 */
    *(uint8_t *)(0x101facd90 + 0x12) = 0x6e;  /* 0x101403858 */
    *(uint8_t *)(0x101facd90 + 0x13) = 0x8b;  /* 0x10140386c */
    *(uint8_t *)(0x101facd90 + 0x14) = 0x0;  /* 0x10140387c */
    *(uint8_t *)(0x101fac120) = 0x6f;  /* 0x101403898 */
    *(uint8_t *)(0x101fac120 + 0x1) = 0x66;  /* 0x1014038a8 */
    *(uint8_t *)(0x101fac120 + 0x2) = 0x66;  /* 0x1014038b8 */
    *(uint8_t *)(0x101fac120 + 0x3) = 0x8888885f;  /* 0x1014038c4 */
    *(uint8_t *)(0x101fac120 + 0x4) = 0x69;  /* 0x1014038d4 */
    *(uint8_t *)(0x101fac120 + 0x5) = 0x6e;  /* 0x1014038e4 */
    *(uint8_t *)(0x101fac120 + 0x6) = 0x70;  /* 0x1014038f4 */
    *(uint8_t *)(0x101fac120 + 0x7) = 0x63;  /* 0x101403904 */
    *(uint8_t *)(0x101fac120 + 0x8) = 0x9d;  /* 0x101403924 */
    *(uint8_t *)(0x101fac120 + 0x9) = 0xc6;  /* 0x101403940 */
    *(uint8_t *)(0x101fac120 + 0xa) = 0x69;  /* 0x101403950 */
    *(uint8_t *)(0x101fac120 + 0xb) = 0x6f;  /* 0x101403964 */
    *(uint8_t *)(0x101fac120 + 0xc) = 0x70;  /* 0x101403970 */
    *(uint8_t *)(0x101fac120 + 0xd) = 0x5f;  /* 0x101403990 */
    *(uint8_t *)(0x101fac120 + 0xe) = 0x73;  /* 0x1014039a0 */
    *(uint8_t *)(0x101fac120 + 0xf) = 0x6f;  /* 0x1014039b8 */
    *(uint8_t *)(0x101fac120 + 0x10) = 0x7f;  /* 0x1014039d8 */
    *(uint8_t *)(0x101fac120 + 0x11) = 0x94;  /* 0x1014039ec */
    *(uint8_t *)(0x101fac120 + 0x12) = 0x65;  /* 0x1014039fc */
    *(uint8_t *)(0x101fac120 + 0x13) = 0x76;  /* 0x101403a14 */
    *(uint8_t *)(0x101fac120 + 0x14) = 0x0;  /* 0x101403a24 */
    *(uint8_t *)(0x101facd50) = 0x6f;  /* 0x101403a40 */
    *(uint8_t *)(0x101facd50 + 0x1) = 0x66;  /* 0x101403a50 */
    *(uint8_t *)(0x101facd50 + 0x2) = 0x66;  /* 0x101403a6c */
    *(uint8_t *)(0x101facd50 + 0x3) = 0x5f;  /* 0x101403a7c */
    *(uint8_t *)(0x101facd50 + 0x4) = 0x7f;  /* 0x101403a94 */
    *(uint8_t *)(0x101facd50 + 0x5) = 0x91;  /* 0x101403abc */
    *(uint8_t *)(0x101facd50 + 0x6) = 0x6f;  /* 0x101403acc */
    *(uint8_t *)(0x101facd50 + 0x7) = 0x9b;  /* 0x101403adc */
    *(uint8_t *)(0x101facd50 + 0x8) = 0x7f;  /* 0x101403af0 */
    *(uint8_t *)(0x101facd50 + 0x9) = 0x5f;  /* 0x101403b00 */
    *(uint8_t *)(0x101facd50 + 0xa) = 0x76;  /* 0x101403b14 */
    *(uint8_t *)(0x101facd50 + 0xb) = 0x9e;  /* 0x101403b28 */
    *(uint8_t *)(0x101facd50 + 0xc) = 0x6e;  /* 0x101403b48 */
    *(uint8_t *)(0x101facd50 + 0xd) = 0x61;  /* 0x101403b60 */
    *(uint8_t *)(0x101facd50 + 0xe) = 0x6d;  /* 0x101403b6c */
    *(uint8_t *)(0x101facd50 + 0xf) = 0x65;  /* 0x101403b7c */
    *(uint8_t *)(0x101facd50 + 0x10) = 0x0;  /* 0x101403b8c */
    *(uint8_t *)(0x101fad5a8) = 0x66666631;  /* 0x101403ba8 */
    *(uint8_t *)(0x101fad5a8 + 0x1) = 0x36;  /* 0x101403bb4 */
    *(uint8_t *)(0x101fad5a8 + 0x2) = 0xd1;  /* 0x101403bd0 */
    *(uint8_t *)(0x101fad5a8 + 0x3) = 0x30;  /* 0x101403bec */
    *(uint8_t *)(0x101fad5a8 + 0x4) = 0x11111100;  /* 0x101403c0c */
    *(uint8_t *)(0x101face10) = 0x6f;  /* 0x101403c2c */
    *(uint8_t *)(0x101face10 + 0x1) = 0x96;  /* 0x101403c44 */
    *(uint8_t *)(0x101face10 + 0x2) = 0x66;  /* 0x101403c5c */
    *(uint8_t *)(0x101face10 + 0x3) = 0x5f;  /* 0x101403c68 */
    *(uint8_t *)(0x101face10 + 0x4) = 0x76;  /* 0x101403c70 */
    *(uint8_t *)(0x101face10 + 0x5) = 0x6e;  /* 0x101403c7c */
    *(uint8_t *)(0x101face10 + 0x6) = 0x6f;  /* 0x101403c8c */
    *(uint8_t *)(0x101face10 + 0x7) = 0x64;  /* 0x101403c9c */
    *(uint8_t *)(0x101face10 + 0x8) = 0x65;  /* 0x101403ca8 */
    *(uint8_t *)(0x101face10 + 0x9) = 0xffffff5f;  /* 0x101403cb4 */
    *(uint8_t *)(0x101face10 + 0xa) = 0x76;  /* 0x101403cc4 */
    *(uint8_t *)(0x101face10 + 0xb) = 0x5f;  /* 0x101403cd4 */
    *(uint8_t *)(0x101face10 + 0xc) = 0x77;  /* 0x101403cf8 */
    *(uint8_t *)(0x101face10 + 0xd) = 0x72;  /* 0x101403d04 */
    *(uint8_t *)(0x101face10 + 0xe) = 0x6b;  /* 0x101403d18 */
    *(uint8_t *)(0x101face10 + 0xf) = 0x74;  /* 0x101403d28 */
    *(uint8_t *)(0x101face10 + 0x10) = 0x65;  /* 0x101403d34 */
    *(uint8_t *)(0x101face10 + 0x11) = 0x63;  /* 0x101403d44 */
    *(uint8_t *)(0x101face10 + 0x12) = 0x6f;  /* 0x101403d54 */
    *(uint8_t *)(0x101face10 + 0x13) = 0x75;  /* 0x101403d60 */
    *(uint8_t *)(0x101face10 + 0x14) = 0x6e;  /* 0x101403d74 */
    *(uint8_t *)(0x101face10 + 0x15) = 0x8b;  /* 0x101403d88 */
    *(uint8_t *)(0x101face10 + 0x16) = 0xcccccc00;  /* 0x101403d94 */
    *(uint8_t *)(0x101fac880) = 0x6f;  /* 0x101403db8 */
    *(uint8_t *)(0x101fac880 + 0x1) = 0x77;  /* 0x101403dcc */
    *(uint8_t *)(0x101fac880 + 0x2) = 0x66;  /* 0x101403ddc */
    *(uint8_t *)(0x101fac880 + 0x3) = 0xffffff5f;  /* 0x101403de8 */
    *(uint8_t *)(0x101fac880 + 0x4) = 0x70;  /* 0x101403df4 */
    *(uint8_t *)(0x101fac880 + 0x5) = 0x72;  /* 0x101403e04 */
    *(uint8_t *)(0x101fac880 + 0x6) = 0x7f;  /* 0x101403e18 */
    *(uint8_t *)(0x101fac880 + 0x7) = 0x63;  /* 0x101403e28 */
    *(uint8_t *)(0x101fac880 + 0x8) = 0x5f;  /* 0x101403e3c */
    *(uint8_t *)(0x101fac880 + 0x9) = 0x70;  /* 0x101403e4c */
    *(uint8_t *)(0x101fac880 + 0xa) = 0x5f;  /* 0x101403e68 */
    *(uint8_t *)(0x101fac880 + 0xb) = 0x16;  /* 0x101403e84 */
    *(uint8_t *)(0x101fac880 + 0xc) = 0x72;  /* 0x101403e90 */
    *(uint8_t *)(0x101fac880 + 0xd) = 0x6f;  /* 0x101403ea4 */
    *(uint8_t *)(0x101fac880 + 0xe) = 0x63;  /* 0x101403ec0 */
    *(uint8_t *)(0x101fac880 + 0xf) = 0x5f;  /* 0x101403ed0 */
    *(uint8_t *)(0x101fac880 + 0x10) = 0x72;  /* 0x101403ee0 */
    *(uint8_t *)(0x101fac880 + 0x11) = 0x90;  /* 0x101403f00 */
    *(uint8_t *)(0x101fac880 + 0x12) = 0x0;  /* 0x101403f10 */
    *(uint8_t *)(0x101facbf0) = 0x6f;  /* 0x101403f30 */
    *(uint8_t *)(0x101facbf0 + 0x1) = 0x66;  /* 0x101403f50 */
    *(uint8_t *)(0x101facbf0 + 0x2) = 0x66;  /* 0x101403f64 */
    *(uint8_t *)(0x101facbf0 + 0x3) = 0x5f;  /* 0x101403f7c */
    *(uint8_t *)(0x101facbf0 + 0x4) = 0xeeeeee66;  /* 0x101403f88 */
    *(uint8_t *)(0x101facbf0 + 0x5) = 0x7b;  /* 0x101403f9c */
    *(uint8_t *)(0x101facbf0 + 0x6) = 0x4444446c;  /* 0x101403fa8 */
    *(uint8_t *)(0x101facbf0 + 0x7) = 0x65;  /* 0x101403fb8 */
    *(uint8_t *)(0x101facbf0 + 0x8) = 0x67;  /* 0x101403fd4 */
    *(uint8_t *)(0x101facbf0 + 0x9) = 0x6c;  /* 0x101403ff0 */
    *(uint8_t *)(0x101facbf0 + 0xa) = 0x6f;  /* 0x101404008 */
    *(uint8_t *)(0x101facbf0 + 0xb) = 0x6b;  /* 0x101404028 */
    *(uint8_t *)(0x101facbf0 + 0xc) = 0x5f;  /* 0x101404034 */
    *(uint8_t *)(0x101facbf0 + 0xd) = 0x99;  /* 0x101404044 */
    *(uint8_t *)(0x101facbf0 + 0xe) = 0x67;  /* 0x101404050 */
    *(uint8_t *)(0x101facbf0 + 0xf) = 0x5f;  /* 0x10140405c */
    *(uint8_t *)(0x101facbf0 + 0x10) = 0x66;  /* 0x10140406c */
    *(uint8_t *)(0x101facbf0 + 0x11) = 0x93;  /* 0x10140408c */
    *(uint8_t *)(0x101facbf0 + 0x12) = 0x7f;  /* 0x1014040a0 */
    *(uint8_t *)(0x101facbf0 + 0x13) = 0x67;  /* 0x1014040b0 */
    *(uint8_t *)(0x101facbf0 + 0x14) = 0x0;  /* 0x1014040c0 */
    *(uint8_t *)(0x101facbb0) = 0x6f;  /* 0x1014040e0 */
    *(uint8_t *)(0x101facbb0 + 0x1) = 0x66;  /* 0x1014040f4 */
    *(uint8_t *)(0x101facbb0 + 0x2) = 0x99;  /* 0x10140410c */
    *(uint8_t *)(0x101facbb0 + 0x3) = 0x5f;  /* 0x101404118 */
    *(uint8_t *)(0x101facbb0 + 0x4) = 0x67;  /* 0x101404130 */
    *(uint8_t *)(0x101facbb0 + 0x5) = 0x69;  /* 0x101404150 */
    *(uint8_t *)(0x101facbb0 + 0x6) = 0x6c;  /* 0x101404160 */
    *(uint8_t *)(0x101facbb0 + 0x7) = 0x65;  /* 0x101404174 */
    *(uint8_t *)(0x101facbb0 + 0x8) = 0xffffff9a;  /* 0x101404188 */
    *(uint8_t *)(0x101facbb0 + 0x9) = 0x6c;  /* 0x101404198 */
    *(uint8_t *)(0x101facbb0 + 0xa) = 0x7f;  /* 0x1014041b0 */
    *(uint8_t *)(0x101facbb0 + 0xb) = 0x67;  /* 0x1014041c4 */
    *(uint8_t *)(0x101facbb0 + 0xc) = 0xb0;  /* 0x1014041e4 */
    /* 0x1014041f0: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101facbb0 + 0xd) = 0x19;  /* 0x1014041f4 */
    *(uint8_t *)(0x101facbb0 + 0xe) = 0x98;  /* 0x101404204 */
    *(uint8_t *)(0x101facbb0 + 0xf) = 0x5f;  /* 0x101404210 */
    *(uint8_t *)(0x101facbb0 + 0x10) = 0x64;  /* 0x101404220 */
    *(uint8_t *)(0x101facbb0 + 0x11) = 0x61;  /* 0x101404230 */
    *(uint8_t *)(0x101facbb0 + 0x12) = 0xffffff74;  /* 0x101404240 */
    *(uint8_t *)(0x101facbb0 + 0x13) = 0x69;  /* 0x101404268 */
    *(uint8_t *)(0x101facbb0 + 0x14) = 0x87;  /* 0x101404280 */
    *(uint8_t *)(0x101fad450) = 0x73;  /* 0x101404298 */
    *(uint8_t *)(0x101fad450 + 0x1) = 0x69;  /* 0x1014042a0 */
    *(uint8_t *)(0x101fad450 + 0x2) = 0x7a;  /* 0x1014042b8 */
    *(uint8_t *)(0x101fad450 + 0x3) = 0x6f;  /* 0x1014042cc */
    *(uint8_t *)(0x101fad450 + 0x4) = 0x6f;  /* 0x1014042d8 */
    *(uint8_t *)(0x101fad450 + 0x5) = 0x66;  /* 0x1014042e8 */
    *(uint8_t *)(0x101fad450 + 0x6) = 0x5f;  /* 0x1014042f8 */
    *(uint8_t *)(0x101fad450 + 0x7) = 0x69;  /* 0x101404308 */
    *(uint8_t *)(0x101fad450 + 0x8) = 0x70;  /* 0x10140431c */
    *(uint8_t *)(0x101fad450 + 0x9) = 0x6b;  /* 0x101404330 */
    *(uint8_t *)(0x101fad450 + 0xa) = 0x1f;  /* 0x101404344 */
    *(uint8_t *)(0x101fad450 + 0xb) = 0xfffffffffffffffd;  /* 0x101404358 */
    *(uint8_t *)(0x101fad450 + 0xc) = 0x6e;  /* 0x101404374 */
    *(uint8_t *)(0x101fad450 + 0xd) = 0x7a;  /* 0x10140438c */
    *(uint8_t *)(0x101fad450 + 0xe) = 0x72;  /* 0x1014043a8 */
    *(uint8_t *)(0x101fad450 + 0xf) = 0xb8;  /* 0x1014043c8 */
    *(uint8_t *)(0x101fad450 + 0x10) = 0x1e;  /* 0x1014043dc */
    *(uint8_t *)(0x101fac440) = 0x6f;  /* 0x101404414 */
    *(uint8_t *)(0x101fac440 + 0x1) = 0x61;  /* 0x10140442c */
    *(uint8_t *)(0x101fac440 + 0x2) = 0x99;  /* 0x101404440 */
    *(uint8_t *)(0x101fac440 + 0x3) = 0x5f;  /* 0x10140444c */
    *(uint8_t *)(0x101fac440 + 0x4) = 0x74;  /* 0x101404460 */
    *(uint8_t *)(0x101fac440 + 0x5) = 0x68;  /* 0x10140446c */
    *(uint8_t *)(0x101fac440 + 0x6) = 0x72;  /* 0x10140447c */
    *(uint8_t *)(0x101fac440 + 0x7) = 0x65;  /* 0x101404494 */
    *(uint8_t *)(0x101fac440 + 0x8) = 0x61;  /* 0x1014044a4 */
    *(uint8_t *)(0x101fac440 + 0x9) = 0x64;  /* 0x1014044b0 */
    *(uint8_t *)(0x101fac440 + 0xa) = 0xb1;  /* 0x1014044cc */
    *(uint8_t *)(0x101fac440 + 0xb) = 0x72;  /* 0x1014044ec */
    *(uint8_t *)(0x101fac440 + 0xc) = 0xffffff6f;  /* 0x101404508 */
    *(uint8_t *)(0x101fac440 + 0xd) = 0x7f;  /* 0x10140451c */
    *(uint8_t *)(0x101fac440 + 0xe) = 0x7d;  /* 0x10140453c */
    *(uint8_t *)(0x101fac440 + 0xf) = 0x72;  /* 0x101404558 */
    *(uint8_t *)(0x101fac440 + 0x10) = 0xcccccce0;  /* 0x10140456c */
    *(uint8_t *)(0x101fac440 + 0x11) = 0x5f;  /* 0x10140457c */
    *(uint8_t *)(0x101fac440 + 0x12) = 0x74;  /* 0x101404590 */
    *(uint8_t *)(0x101fac440 + 0x13) = 0x1d;  /* 0x1014045a4 */
    *(uint8_t *)(0x101fac440 + 0x14) = 0x7f;  /* 0x1014045bc */
    *(uint8_t *)(0x101fac440 + 0x15) = 0x6b;  /* 0x1014045cc */
    *(uint8_t *)(0x101fac440 + 0x16) = 0x0;  /* 0x1014045e4 */
    *(uint8_t *)(0x101facab0) = 0x8888886f;  /* 0x101404600 */
    *(uint8_t *)(0x101facab0 + 0x1) = 0x66;  /* 0x101404618 */
    *(uint8_t *)(0x101facab0 + 0x2) = 0x66;  /* 0x101404624 */
    *(uint8_t *)(0x101facab0 + 0x3) = 0x5f;  /* 0x101404634 */
    *(uint8_t *)(0x101facab0 + 0x4) = 0x74;  /* 0x101404644 */
    *(uint8_t *)(0x101facab0 + 0x5) = 0xffffff61;  /* 0x101404650 */
    *(uint8_t *)(0x101facab0 + 0x6) = 0x73;  /* 0x10140465c */
    *(uint8_t *)(0x101facab0 + 0x7) = 0x6b;  /* 0x101404668 */
    *(uint8_t *)(0x101facab0 + 0x8) = 0x5f;  /* 0x101404678 */
    *(uint8_t *)(0x101facab0 + 0x9) = 0x74;  /* 0x1014046a4 */
    *(uint8_t *)(0x101facab0 + 0xa) = 0xbbbbbbe6;  /* 0x1014046c0 */
    *(uint8_t *)(0x101facab0 + 0xb) = 0x88;  /* 0x1014046d0 */
    *(uint8_t *)(0x101facab0 + 0xc) = 0x7b;  /* 0x1014046e8 */
    *(uint8_t *)(0x101facab0 + 0xd) = 0x5f;  /* 0x1014046f8 */
    *(uint8_t *)(0x101facab0 + 0xe) = 0x7d;  /* 0x101404710 */
    *(uint8_t *)(0x101facab0 + 0xf) = 0xffffff78;  /* 0x101404724 */
    *(uint8_t *)(0x101facab0 + 0x10) = 0xffffff63;  /* 0x101404730 */
    *(uint8_t *)(0x101facab0 + 0x11) = 0x5f;  /* 0x101404748 */
    *(uint8_t *)(0x101facab0 + 0x12) = 0x86;  /* 0x10140475c */
    *(uint8_t *)(0x101facab0 + 0x13) = 0x75;  /* 0x10140476c */
    *(uint8_t *)(0x101facab0 + 0x14) = 0x61;  /* 0x10140477c */
    *(uint8_t *)(0x101facab0 + 0x15) = 0x72;  /* 0x101404788 */
    *(uint8_t *)(0x101facab0 + 0x16) = 0x64;  /* 0x101404798 */
    *(uint8_t *)(0x101facab0 + 0x17) = 0xee;  /* 0x1014047b4 */
    *(uint8_t *)(0x101fac970) = 0x90;  /* 0x1014047e4 */
    *(uint8_t *)(0x101fac970 + 0x1) = 0xffffff66;  /* 0x1014047f0 */
    *(uint8_t *)(0x101fac970 + 0x2) = 0x66;  /* 0x101404808 */
    *(uint8_t *)(0x101fac970 + 0x3) = 0xa0;  /* 0x101404824 */
    *(uint8_t *)(0x101fac970 + 0x4) = 0x70;  /* 0x101404830 */
    *(uint8_t *)(0x101fac970 + 0x5) = 0x72;  /* 0x101404844 */
    *(uint8_t *)(0x101fac970 + 0x6) = 0x6f;  /* 0x101404854 */
    *(uint8_t *)(0x101fac970 + 0x7) = 0x63;  /* 0x101404860 */
    *(uint8_t *)(0x101fac970 + 0x8) = 0x5f;  /* 0x101404870 */
    *(uint8_t *)(0x101fac970 + 0x9) = 0x72;  /* 0x101404880 */
    *(uint8_t *)(0x101fac970 + 0xa) = 0x6f;  /* 0x10140489c */
    *(uint8_t *)(0x101fac970 + 0xb) = 0x5f;  /* 0x1014048c0 */
    *(uint8_t *)(0x101fac970 + 0xc) = 0x70;  /* 0x1014048d0 */
    *(uint8_t *)(0x101fac970 + 0xd) = 0x72;  /* 0x1014048e0 */
    *(uint8_t *)(0x101fac970 + 0xe) = 0x5f;  /* 0x1014048fc */
    *(uint8_t *)(0x101fac970 + 0xf) = 0x9b;  /* 0x101404914 */
    *(uint8_t *)(0x101fac970 + 0x10) = 0x61;  /* 0x101404928 */
    *(uint8_t *)(0x101fac970 + 0x11) = 0x73;  /* 0x101404938 */
    *(uint8_t *)(0x101fac970 + 0x12) = 0x6b;  /* 0x101404948 */
    *(uint8_t *)(0x101fac970 + 0x13) = 0x0;  /* 0x10140496c */
    *(uint8_t *)(0x101fac370) = 0x6f;  /* 0x10140498c */
    *(uint8_t *)(0x101fac370 + 0x1) = 0x66;  /* 0x10140499c */
    *(uint8_t *)(0x101fac370 + 0x2) = 0xffffff66;  /* 0x1014049ac */
    *(uint8_t *)(0x101fac370 + 0x3) = 0xffffffffffffffff;  /* 0x1014049c0 */
    *(uint8_t *)(0x101fac370 + 0x4) = 0xffffff6b;  /* 0x1014049cc */
    *(uint8_t *)(0x101fac370 + 0x5) = 0x63;  /* 0x1014049e4 */
    *(uint8_t *)(0x101fac370 + 0x6) = 0xdddddd6c;  /* 0x1014049f8 */
    *(uint8_t *)(0x101fac370 + 0x7) = 0x6c;  /* 0x101404a08 */
    *(uint8_t *)(0x101fac370 + 0x8) = 0x6f;  /* 0x101404a14 */
    *(uint8_t *)(0x101fac370 + 0x9) = 0x7f;  /* 0x101404a2c */
    *(uint8_t *)(0x101fac370 + 0xa) = 0x5f;  /* 0x101404a44 */
    *(uint8_t *)(0x101fac370 + 0xb) = 0x44444474;  /* 0x101404a50 */
    *(uint8_t *)(0x101fac370 + 0xc) = 0x7b;  /* 0x101404a68 */
    *(uint8_t *)(0x101fac370 + 0xd) = 0xffffff70;  /* 0x101404a74 */
    *(uint8_t *)(0x101fac370 + 0xe) = 0x9a;  /* 0x101404a90 */
    *(uint8_t *)(0x101fac370 + 0xf) = 0x5f;  /* 0x101404aa4 */
    *(uint8_t *)(0x101fac370 + 0x10) = 0x89;  /* 0x101404ab8 */
    *(uint8_t *)(0x101fac370 + 0x11) = 0x69;  /* 0x101404ac8 */
    *(uint8_t *)(0x101fac370 + 0x12) = 0x6f;  /* 0x101404ae0 */
    *(uint8_t *)(0x101fac370 + 0x13) = 0x88;  /* 0x101404b00 */
    *(uint8_t *)(0x101fac370 + 0x14) = 0x5f;  /* 0x101404b0c */
    *(uint8_t *)(0x101fac370 + 0x15) = 0x6b;  /* 0x101404b20 */
    *(uint8_t *)(0x101fac370 + 0x16) = 0x7e;  /* 0x101404b38 */
    *(uint8_t *)(0x101fac370 + 0x17) = 0x5f;  /* 0x101404b48 */
    *(uint8_t *)(0x101fac370 + 0x18) = 0xdddddd7a;  /* 0x101404b54 */
    *(uint8_t *)(0x101fac370 + 0x19) = 0xffffff76;  /* 0x101404b60 */
    *(uint8_t *)(0x101fac370 + 0x1a) = 0x7f;  /* 0x101404b74 */
    *(uint8_t *)(0x101fac370 + 0x1b) = 0x7a;  /* 0x101404b80 */
    *(uint8_t *)(0x101fac370 + 0x1c) = 0x89;  /* 0x101404ba0 */
    *(uint8_t *)(0x101fac370 + 0x1d) = 0x5f;  /* 0x101404bc4 */
    *(uint8_t *)(0x101fac370 + 0x1e) = 0x6e;  /* 0x101404bd8 */
    *(uint8_t *)(0x101fac370 + 0x1f) = 0xae;  /* 0x101404bf0 */
    *(uint8_t *)(0x101fac370 + 0x20) = 0x6d;  /* 0x101404c00 */
    *(uint8_t *)(0x101fac370 + 0x21) = 0x65;  /* 0x101404c20 */
    *(uint8_t *)(0x101fac370 + 0x22) = 0x0;  /* 0x101404c30 */
    *(uint8_t *)(0x101fac787) = 0x6f;  /* 0x101404c48 */
    *(uint8_t *)(0x101fac787 + 0x1) = 0x7f;  /* 0x101404c60 */
    *(uint8_t *)(0x101fac787 + 0x2) = 0x66;  /* 0x101404c70 */
    *(uint8_t *)(0x101fac787 + 0x3) = 0x5f;  /* 0x101404c7c */
    *(uint8_t *)(0x101fac787 + 0x4) = 0x74;  /* 0x101404c8c */
    *(uint8_t *)(0x101fac787 + 0x5) = 0x68;  /* 0x101404c98 */
    *(uint8_t *)(0x101fac787 + 0x6) = 0x72;  /* 0x101404ca4 */
    *(uint8_t *)(0x101fac787 + 0x7) = 0xffffff65;  /* 0x101404cb0 */
    *(uint8_t *)(0x101fac787 + 0x8) = 0x61;  /* 0x101404cc0 */
    *(uint8_t *)(0x101fac787 + 0x9) = 0x9b;  /* 0x101404ce0 */
    *(uint8_t *)(0x101fac787 + 0xa) = 0xffffff5f;  /* 0x101404cec */
    *(uint8_t *)(0x101fac787 + 0xb) = 0x61;  /* 0x101404d04 */
    *(uint8_t *)(0x101fac787 + 0xc) = 0x73;  /* 0x101404d14 */
    *(uint8_t *)(0x101fac787 + 0xd) = 0x7f;  /* 0x101404d28 */
    *(uint8_t *)(0x101fac787 + 0xe) = 0xff;  /* 0x101404d40 */
    *(uint8_t *)(0x101fac910) = 0x6f;  /* 0x101404d5c */
    *(uint8_t *)(0x101fac910 + 0x1) = 0x66;  /* 0x101404d68 */
    *(uint8_t *)(0x101fac910 + 0x2) = 0x99;  /* 0x101404d88 */
    *(uint8_t *)(0x101fac910 + 0x3) = 0xffffff5f;  /* 0x101404d94 */
    *(uint8_t *)(0x101fac910 + 0x4) = 0x78;  /* 0x101404da8 */
    *(uint8_t *)(0x101fac910 + 0x5) = 0x72;  /* 0x101404db8 */
    *(uint8_t *)(0x101fac910 + 0x6) = 0x6f;  /* 0x101404dc8 */
    *(uint8_t *)(0x101fac910 + 0x7) = 0xaaaaaa63;  /* 0x101404ddc */
    *(uint8_t *)(0x101fac910 + 0x8) = 0x5f;  /* 0x101404dec */
    *(uint8_t *)(0x101fac910 + 0x9) = 0x70;  /* 0x101404dfc */
    *(uint8_t *)(0x101fac910 + 0xa) = 0xa0;  /* 0x101404e0c */
    *(uint8_t *)(0x101fac910 + 0xb) = 0x74;  /* 0x101404e18 */
    *(uint8_t *)(0x101fac910 + 0xc) = 0x65;  /* 0x101404e28 */
    *(uint8_t *)(0x101fac910 + 0xd) = 0x66666678;  /* 0x101404e34 */
    *(uint8_t *)(0x101fac910 + 0xe) = 0x74;  /* 0x101404e58 */
    *(uint8_t *)(0x101fac910 + 0xf) = 0x7f;  /* 0x101404e70 */
    *(uint8_t *)(0x101fac910 + 0x10) = 0x70;  /* 0x101404e7c */
    *(uint8_t *)(0x101fac910 + 0x11) = 0x0;  /* 0x101404e88 */
    *(uint8_t *)(0x101fac620) = 0xffffff6f;  /* 0x101404ea4 */
    *(uint8_t *)(0x101fac620 + 0x1) = 0x66;  /* 0x101404ec0 */
    *(uint8_t *)(0x101fac620 + 0x2) = 0xffffffffffffffff;  /* 0x101404ed4 */
    *(uint8_t *)(0x101fac620 + 0x3) = 0x5f;  /* 0x101404ee4 */
    *(uint8_t *)(0x101fac620 + 0x4) = 0x8b;  /* 0x101404f04 */
    *(uint8_t *)(0x101fac620 + 0x5) = 0x68;  /* 0x101404f14 */
    *(uint8_t *)(0x101fac620 + 0x6) = 0x7b;  /* 0x101404f28 */
    *(uint8_t *)(0x101fac620 + 0x7) = 0x65;  /* 0x101404f38 */
    *(uint8_t *)(0x101fac620 + 0x8) = 0x61;  /* 0x101404f48 */
    *(uint8_t *)(0x101fac620 + 0x9) = 0x77;  /* 0x101404f5c */
    *(uint8_t *)(0x101fac620 + 0xa) = 0x7f;  /* 0x101404f74 */
    /* 0x101404f8c: bfxil w16, w25, #0, #6 */
    *(uint8_t *)(0x101fac620 + 0xb) = 0x52;  /* 0x101404f90 */
    *(uint8_t *)(0x101fac620 + 0xc) = 0x61;  /* 0x101404fac */
    *(uint8_t *)(0x101fac620 + 0xd) = 0x63;  /* 0x101404fbc */
    *(uint8_t *)(0x101fac620 + 0xe) = 0x68;  /* 0x101404fcc */
    *(uint8_t *)(0x101fac620 + 0xf) = 0x7f;  /* 0x101404fec */
    *(uint8_t *)(0x101fac620 + 0x10) = 0x6e;  /* 0x101405008 */
    *(uint8_t *)(0x101fac620 + 0x11) = 0x65;  /* 0x101405018 */
    *(uint8_t *)(0x101fac620 + 0x12) = 0x5f;  /* 0x101405024 */
    *(uint8_t *)(0x101fac620 + 0x13) = 0x77;  /* 0x10140503c */
    *(uint8_t *)(0x101fac620 + 0x14) = 0x90;  /* 0x10140505c */
    *(uint8_t *)(0x101fac620 + 0x15) = 0x8f;  /* 0x10140507c */
    *(uint8_t *)(0x101fac620 + 0x16) = 0xa0;  /* 0x101405094 */
    *(uint8_t *)(0x101fac620 + 0x17) = 0x70;  /* 0x1014050a4 */
    *(uint8_t *)(0x101fac620 + 0x18) = 0x69;  /* 0x1014050cc */
    *(uint8_t *)(0x101fac620 + 0x19) = 0x64;  /* 0x1014050e8 */
    *(uint8_t *)(0x101fac620 + 0x1a) = 0x18;  /* 0x1014050fc */
    *(uint8_t *)(0x101fac3c0) = 0x7f;  /* 0x101405114 */
    *(uint8_t *)(0x101fac3c0 + 0x1) = 0x66;  /* 0x101405124 */
    *(uint8_t *)(0x101fac3c0 + 0x2) = 0x85;  /* 0x101405148 */
    *(uint8_t *)(0x101fac3c0 + 0x3) = 0x7f;  /* 0x10140515c */
    *(uint8_t *)(0x101fac3c0 + 0x4) = 0x8b;  /* 0x10140516c */
    *(uint8_t *)(0x101fac3c0 + 0x5) = 0x9b;  /* 0x101405188 */
    *(uint8_t *)(0x101fac3c0 + 0x6) = 0x8d;  /* 0x1014051a4 */
    *(uint8_t *)(0x101fac3c0 + 0x7) = 0x9a;  /* 0x1014051bc */
    *(uint8_t *)(0x101fac3c0 + 0x8) = 0x61;  /* 0x1014051cc */
    *(uint8_t *)(0x101fac3c0 + 0x9) = 0x64;  /* 0x1014051f4 */
    *(uint8_t *)(0x101fac3c0 + 0xa) = 0x5f;  /* 0x101405200 */
    *(uint8_t *)(0x101fac3c0 + 0xb) = 0x74;  /* 0x101405210 */
    *(uint8_t *)(0x101fac3c0 + 0xc) = 0x7f;  /* 0x101405224 */
    *(uint8_t *)(0x101fac3c0 + 0xd) = 0x8b;  /* 0x101405230 */
    *(uint8_t *)(0x101fac3c0 + 0xe) = 0x72;  /* 0x101405240 */
    *(uint8_t *)(0x101fac3c0 + 0xf) = 0x6f;  /* 0x101405264 */
    *(uint8_t *)(0x101fac3c0 + 0x10) = 0x0;  /* 0x101405274 */
    *(uint8_t *)(0x101fac00b) = 0x69;  /* 0x101405294 */
    *(uint8_t *)(0x101fac00b + 0x2) = 0x77;  /* 0x1014052a8 */
    *(uint8_t *)(0x101fac00b + 0x4) = 0x66666600;  /* 0x1014052b4 */
    *(uint8_t *)(0x101fac00b + 0x3) = 0xeeeeee64;  /* 0x1014052d4 */
    *(uint8_t *)(0x101fac00b + 0x1) = 0x50;  /* 0x1014052e4 */
    *(uint8_t *)(0x101fac8bf) = 0x90;  /* 0x101405314 */
    *(uint8_t *)(0x101fac8bf + 0x1) = 0x66;  /* 0x101405320 */
    *(uint8_t *)(0x101fac8bf + 0x2) = 0x66;  /* 0x101405330 */
    *(uint8_t *)(0x101fac8bf + 0x3) = 0x5f;  /* 0x101405340 */
    *(uint8_t *)(0x101fac8bf + 0x4) = 0x75;  /* 0x101405354 */
    *(uint8_t *)(0x101fac8bf + 0x5) = 0xffffff72;  /* 0x101405360 */
    *(uint8_t *)(0x101fac8bf + 0x6) = 0x6f;  /* 0x101405370 */
    *(uint8_t *)(0x101fac8bf + 0x7) = 0xcccccc63;  /* 0x10140537c */
    *(uint8_t *)(0x101fac8bf + 0x8) = 0x5f;  /* 0x10140538c */
    *(uint8_t *)(0x101fac8bf + 0x9) = 0x73;  /* 0x1014053a0 */
    *(uint8_t *)(0x101fac8bf + 0xa) = 0x5f;  /* 0x1014053b0 */
    *(uint8_t *)(0x101fac8bf + 0xb) = 0x7e;  /* 0x1014053c8 */
    *(uint8_t *)(0x101fac8bf + 0xc) = 0x64;  /* 0x1014053e8 */
    *(uint8_t *)(0x101fac8bf + 0xd) = 0xff;  /* 0x1014053fc */
    *(uint8_t *)(0x101facf90) = 0x6f;  /* 0x101405414 */
    *(uint8_t *)(0x101facf90 + 0x1) = 0x67;  /* 0x101405438 */
    *(uint8_t *)(0x101facf90 + 0x2) = 0x66;  /* 0x101405444 */
    *(uint8_t *)(0x101facf90 + 0x3) = 0x5f;  /* 0x101405450 */
    *(uint8_t *)(0x101facf90 + 0x4) = 0x61;  /* 0x10140545c */
    *(uint8_t *)(0x101facf90 + 0x5) = 0x72;  /* 0x10140546c */
    *(uint8_t *)(0x101facf90 + 0x6) = 0x6f;  /* 0x101405480 */
    *(uint8_t *)(0x101facf90 + 0x7) = 0x8888885f;  /* 0x10140548c */
    *(uint8_t *)(0x101facf90 + 0x8) = 0x73;  /* 0x10140549c */
    *(uint8_t *)(0x101facf90 + 0x9) = 0x61;  /* 0x1014054ac */
    *(uint8_t *)(0x101facf90 + 0xa) = 0x76;  /* 0x1014054b8 */
    *(uint8_t *)(0x101facf90 + 0xb) = 0x65;  /* 0x1014054c4 */
    *(uint8_t *)(0x101facf90 + 0xc) = 0x64;  /* 0x1014054d4 */
    *(uint8_t *)(0x101facf90 + 0xd) = 0x5f;  /* 0x1014054e8 */
    *(uint8_t *)(0x101facf90 + 0xe) = 0x73;  /* 0x101405500 */
    *(uint8_t *)(0x101facf90 + 0xf) = 0x74;  /* 0x101405510 */
    *(uint8_t *)(0x101facf90 + 0x10) = 0x61;  /* 0x101405520 */
    *(uint8_t *)(0x101facf90 + 0x11) = 0x75;  /* 0x101405534 */
    *(uint8_t *)(0x101facf90 + 0x12) = 0x65;  /* 0x101405548 */
    *(uint8_t *)(0x101facf90 + 0x13) = 0xb1;  /* 0x101405560 */
    *(uint8_t *)(0x101facf90 + 0x14) = 0xf5;  /* 0x101405570 */
    *(uint8_t *)(0x101facf90 + 0x15) = 0x5f;  /* 0x101405580 */
    *(uint8_t *)(0x101facf90 + 0x16) = 0x6c;  /* 0x10140558c */
    *(uint8_t *)(0x101facf90 + 0x17) = 0x72;  /* 0x1014055b0 */
    *(uint8_t *)(0x101facf90 + 0x18) = 0x83;  /* 0x1014055c8 */
    *(uint8_t *)(0x101fac840) = 0xd4;  /* 0x1014055e8 */
    *(uint8_t *)(0x101fac840 + 0x1) = 0x99;  /* 0x101405608 */
    *(uint8_t *)(0x101fac840 + 0x2) = 0x66;  /* 0x101405620 */
    *(uint8_t *)(0x101fac840 + 0x3) = 0x5f;  /* 0x101405630 */
    *(uint8_t *)(0x101fac840 + 0x4) = 0x72;  /* 0x101405648 */
    *(uint8_t *)(0x101fac840 + 0x5) = 0xffffff72;  /* 0x101405654 */
    *(uint8_t *)(0x101fac840 + 0x6) = 0x6f;  /* 0x10140566c */
    *(uint8_t *)(0x101fac840 + 0x7) = 0x63;  /* 0x10140567c */
    *(uint8_t *)(0x101fac840 + 0x8) = 0xa0;  /* 0x10140569c */
    *(uint8_t *)(0x101fac840 + 0x9) = 0x70;  /* 0x1014056a8 */
    *(uint8_t *)(0x101fac840 + 0xa) = 0x7f;  /* 0x1014056bc */
    *(uint8_t *)(0x101fac840 + 0xb) = 0x7e;  /* 0x1014056d4 */
    *(uint8_t *)(0x101fac840 + 0xc) = 0x69;  /* 0x1014056e4 */
    *(uint8_t *)(0x101fac840 + 0xd) = 0x73;  /* 0x1014056f8 */
    *(uint8_t *)(0x101fac840 + 0xe) = 0x74;  /* 0x101405708 */
    *(uint8_t *)(0x101fac840 + 0xf) = 0x5f;  /* 0x101405714 */
    *(uint8_t *)(0x101fac840 + 0x10) = 0x6d;  /* 0x10140572c */
    *(uint8_t *)(0x101fac840 + 0x11) = 0x6d;  /* 0x101405740 */
    *(uint8_t *)(0x101fac840 + 0x12) = 0x5f;  /* 0x10140574c */
    *(uint8_t *)(0x101fac840 + 0x13) = 0x76;  /* 0x101405764 */
    *(uint8_t *)(0x101fac840 + 0x14) = 0x72;  /* 0x101405774 */
    *(uint8_t *)(0x101fac840 + 0x15) = 0x65;  /* 0x10140578c */
    *(uint8_t *)(0x101fac840 + 0x16) = 0x76;  /* 0x10140579c */
    *(uint8_t *)(0x101fac840 + 0x17) = 0x0;  /* 0x1014057ac */
    *(uint8_t *)(0x101facd10) = 0x6f;  /* 0x1014057c8 */
    *(uint8_t *)(0x101facd10 + 0x1) = 0xffffff66;  /* 0x1014057d4 */
    *(uint8_t *)(0x101facd10 + 0x2) = 0x66;  /* 0x1014057e0 */
    *(uint8_t *)(0x101facd10 + 0x3) = 0x3333335f;  /* 0x1014057fc */
    *(uint8_t *)(0x101facd10 + 0x4) = 0x76;  /* 0x101405808 */
    *(uint8_t *)(0x101facd10 + 0x5) = 0xffffff6e;  /* 0x101405820 */
    *(uint8_t *)(0x101facd10 + 0x6) = 0x6f;  /* 0x101405830 */
    *(uint8_t *)(0x101facd10 + 0x7) = 0x6f;  /* 0x101405844 */
    *(uint8_t *)(0x101facd10 + 0x8) = 0x65;  /* 0x101405850 */
    *(uint8_t *)(0x101facd10 + 0x9) = 0x5f;  /* 0x101405860 */
    *(uint8_t *)(0x101facd10 + 0xa) = 0x76;  /* 0x101405868 */
    *(uint8_t *)(0x101facd10 + 0xb) = 0x5f;  /* 0x10140587c */
    *(uint8_t *)(0x101facd10 + 0xc) = 0x7e;  /* 0x101405890 */
    *(uint8_t *)(0x101facd10 + 0xd) = 0x9e;  /* 0x1014058ac */
    /* 0x1014058b8: bfxil w10, w11, #0, #6 */
    *(uint8_t *)(0x101facd10 + 0xe) = 0x4b;  /* 0x1014058bc */
    *(uint8_t *)(0x101facd10 + 0xf) = 0x61;  /* 0x1014058e0 */
    *(uint8_t *)(0x101facd10 + 0x10) = 0x7c;  /* 0x1014058fc */
    *(uint8_t *)(0x101fac750) = 0x6f;  /* 0x101405918 */
    *(uint8_t *)(0x101fac750 + 0x1) = 0x99;  /* 0x10140592c */
    *(uint8_t *)(0x101fac750 + 0x2) = 0x66;  /* 0x10140593c */
    *(uint8_t *)(0x101fac750 + 0x3) = 0x7d;  /* 0x101405958 */
    *(uint8_t *)(0x101fac750 + 0x4) = 0x74;  /* 0x101405978 */
    *(uint8_t *)(0x101fac750 + 0x5) = 0x68;  /* 0x101405990 */
    *(uint8_t *)(0x101fac750 + 0x6) = 0x72;  /* 0x1014059a0 */
    *(uint8_t *)(0x101fac750 + 0x7) = 0x65;  /* 0x1014059ac */
    *(uint8_t *)(0x101fac750 + 0x8) = 0x9e;  /* 0x1014059cc */
    *(uint8_t *)(0x101fac750 + 0x9) = 0x7e;  /* 0x1014059e0 */
    *(uint8_t *)(0x101fac750 + 0xa) = 0x5f;  /* 0x1014059ec */
    *(uint8_t *)(0x101fac750 + 0xb) = 0x6d;  /* 0x1014059fc */
    *(uint8_t *)(0x101fac750 + 0xc) = 0xee;  /* 0x101405a14 */
    *(uint8_t *)(0x101fac750 + 0xd) = 0x63;  /* 0x101405a20 */
    *(uint8_t *)(0x101fac750 + 0xe) = 0xcccccc68;  /* 0x101405a2c */
    *(uint8_t *)(0x101fac750 + 0xf) = 0x5f;  /* 0x101405a38 */
    *(uint8_t *)(0x101fac750 + 0x10) = 0x65;  /* 0x101405a54 */
    *(uint8_t *)(0x101fac750 + 0x11) = 0x18;  /* 0x101405a6c */
    *(uint8_t *)(0x101fac750 + 0x12) = 0x63;  /* 0x101405a80 */
    *(uint8_t *)(0x101fac750 + 0x13) = 0xa0;  /* 0x101405a94 */
    *(uint8_t *)(0x101fac750 + 0x14) = 0x11111169;  /* 0x101405aa0 */
    *(uint8_t *)(0x101fac750 + 0x15) = 0x6f;  /* 0x101405ac0 */
    *(uint8_t *)(0x101fac750 + 0x16) = 0x66;  /* 0x101405ad0 */
    *(uint8_t *)(0x101fac750 + 0x17) = 0x6f;  /* 0x101405ae8 */
    *(uint8_t *)(0x101fac750 + 0x18) = 0x7f;  /* 0x101405b00 */
    *(uint8_t *)(0x101fac750 + 0x19) = 0x65;  /* 0x101405b0c */
    *(uint8_t *)(0x101fac750 + 0x1a) = 0x66666678;  /* 0x101405b18 */
    *(uint8_t *)(0x101fac750 + 0x1b) = 0x63;  /* 0x101405b28 */
    *(uint8_t *)(0x101fac750 + 0x1c) = 0x65;  /* 0x101405b38 */
    *(uint8_t *)(0x101fac750 + 0x1d) = 0x70;  /* 0x101405b48 */
    *(uint8_t *)(0x101fac750 + 0x1e) = 0x74;  /* 0x101405b58 */
    *(uint8_t *)(0x101fac750 + 0x1f) = 0x69;  /* 0x101405b68 */
    *(uint8_t *)(0x101fac750 + 0x20) = 0x90;  /* 0x101405b8c */
    *(uint8_t *)(0x101fac750 + 0x21) = 0x6e;  /* 0x101405ba0 */
    *(uint8_t *)(0x101fac750 + 0x22) = 0x5f;  /* 0x101405bb0 */
    *(uint8_t *)(0x101fac750 + 0x23) = 0x74;  /* 0x101405bc0 */
    *(uint8_t *)(0x101fac750 + 0x24) = 0x79;  /* 0x101405bd0 */
    /* 0x101405bdc: bfxil w9, w11, #0, #5 */
    *(uint8_t *)(0x101fac750 + 0x25) = 0x6f;  /* 0x101405be0 */
    *(uint8_t *)(0x101fac750 + 0x26) = 0x65;  /* 0x101405bf0 */
    *(uint8_t *)(0x101fac750 + 0x27) = 0x0;  /* 0x101405bfc */
    *(uint8_t *)(0x101fac660) = 0x6f;  /* 0x101405c18 */
    *(uint8_t *)(0x101fac660 + 0x1) = 0xeeeeee66;  /* 0x101405c24 */
    *(uint8_t *)(0x101fac660 + 0x2) = 0xffffff66;  /* 0x101405c30 */
    *(uint8_t *)(0x101fac660 + 0x3) = 0x5f;  /* 0x101405c4c */
    *(uint8_t *)(0x101fac660 + 0x4) = 0x74;  /* 0x101405c64 */
    *(uint8_t *)(0x101fac660 + 0x5) = 0x7e;  /* 0x101405c7c */
    *(uint8_t *)(0x101fac660 + 0x6) = 0x8d;  /* 0x101405c90 */
    *(uint8_t *)(0x101fac660 + 0x7) = 0x65;  /* 0x101405ca0 */
    *(uint8_t *)(0x101fac660 + 0x8) = 0x61;  /* 0x101405cac */
    *(uint8_t *)(0x101fac660 + 0x9) = 0x77777764;  /* 0x101405cb8 */
    *(uint8_t *)(0x101fac660 + 0xa) = 0x5f;  /* 0x101405cc4 */
    *(uint8_t *)(0x101fac660 + 0xb) = 0x67;  /* 0x101405cd4 */
    *(uint8_t *)(0x101fac660 + 0xc) = 0x75;  /* 0x101405ce4 */
    *(uint8_t *)(0x101fac660 + 0xd) = 0x61;  /* 0x101405d00 */
    *(uint8_t *)(0x101fac660 + 0xe) = 0x72;  /* 0x101405d18 */
    *(uint8_t *)(0x101fac660 + 0xf) = 0x6c;  /* 0x101405d2c */
    *(uint8_t *)(0x101fac660 + 0x10) = 0x5f;  /* 0x101405d3c */
    *(uint8_t *)(0x101fac660 + 0x11) = 0x65;  /* 0x101405d54 */
    *(uint8_t *)(0x101fac660 + 0x12) = 0x78;  /* 0x101405d70 */
    *(uint8_t *)(0x101fac660 + 0x13) = 0x63;  /* 0x101405d7c */
    *(uint8_t *)(0x101fac660 + 0x14) = 0x5f;  /* 0x101405d8c */
    *(uint8_t *)(0x101fac660 + 0x15) = 0x69;  /* 0x101405da4 */
    *(uint8_t *)(0x101fac660 + 0x16) = 0x6e;  /* 0x101405db8 */
    *(uint8_t *)(0x101fac660 + 0x17) = 0x89;  /* 0x101405ddc */
    *(uint8_t *)(0x101fac660 + 0x18) = 0x90;  /* 0x101405df0 */
    *(uint8_t *)(0x101fac660 + 0x19) = 0x5f;  /* 0x101405e04 */
    *(uint8_t *)(0x101fac660 + 0x1a) = 0xffffff63;  /* 0x101405e10 */
    *(uint8_t *)(0x101fac660 + 0x1b) = 0x7777776f;  /* 0x101405e1c */
    *(uint8_t *)(0x101fac660 + 0x1c) = 0x7e;  /* 0x101405e34 */
    *(uint8_t *)(0x101fac660 + 0x1d) = 0x65;  /* 0x101405e44 */
    *(uint8_t *)(0x101fac660 + 0x1e) = 0x0;  /* 0x101405e58 */
    *(uint8_t *)(0x101fad200) = 0x6f;  /* 0x101405e7c */
    *(uint8_t *)(0x101fad200 + 0x1) = 0x7e;  /* 0x101405e90 */
    *(uint8_t *)(0x101fad200 + 0x2) = 0x66;  /* 0x101405ea0 */
    *(uint8_t *)(0x101fad200 + 0x3) = 0x5f;  /* 0x101405eac */
    *(uint8_t *)(0x101fad200 + 0x4) = 0x76;  /* 0x101405ec4 */
    *(uint8_t *)(0x101fad200 + 0x5) = 0x6d;  /* 0x101405ed4 */
    *(uint8_t *)(0x101fad200 + 0x6) = 0x5f;  /* 0x101405ef0 */
    *(uint8_t *)(0x101fad200 + 0x7) = 0x92;  /* 0x101405f04 */
    *(uint8_t *)(0x101fad200 + 0x8) = 0x61;  /* 0x101405f10 */
    *(uint8_t *)(0x101fad200 + 0x9) = 0x70;  /* 0x101405f30 */
    *(uint8_t *)(0x101fad200 + 0xa) = 0xa0;  /* 0x101405f4c */
    *(uint8_t *)(0x101fad200 + 0xb) = 0x7f;  /* 0x101405f64 */
    *(uint8_t *)(0x101fad200 + 0xc) = 0xe1;  /* 0x101405f7c */
    *(uint8_t *)(0x101fad200 + 0xd) = 0xfb;  /* 0x101405f94 */
    *(uint8_t *)(0x101fad200 + 0xe) = 0x72;  /* 0x101405fb0 */
    *(uint8_t *)(0x101fad200 + 0xf) = 0x86;  /* 0x101405fc0 */
    *(uint8_t *)(0x101fad200 + 0x10) = 0x7f;  /* 0x101405fd8 */
    *(uint8_t *)(0x101fad200 + 0x11) = 0xffffff76;  /* 0x101405fe4 */
    *(uint8_t *)(0x101fad200 + 0x12) = 0x7d;  /* 0x101405ff8 */
    *(uint8_t *)(0x101fad200 + 0x13) = 0x65;  /* 0x101406004 */
    *(uint8_t *)(0x101fad200 + 0x14) = 0x61;  /* 0x10140601c */
    *(uint8_t *)(0x101fad200 + 0x15) = 0x6f;  /* 0x101406038 */
    *(uint8_t *)(0x101fad200 + 0x16) = 0x9d;  /* 0x101406058 */
    *(uint8_t *)(0x101fad200 + 0x17) = 0xffffff6a;  /* 0x101406064 */
    *(uint8_t *)(0x101fad200 + 0x18) = 0x65;  /* 0x10140607c */
    *(uint8_t *)(0x101fad200 + 0x19) = 0x63;  /* 0x10140608c */
    *(uint8_t *)(0x101fad200 + 0x1a) = 0x74;  /* 0x1014060a0 */
    *(uint8_t *)(0x101fad200 + 0x1b) = 0x5f;  /* 0x1014060b4 */
    *(uint8_t *)(0x101fad200 + 0x1c) = 0x6f;  /* 0x1014060c4 */
    *(uint8_t *)(0x101fad200 + 0x1d) = 0x55555572;  /* 0x1014060d0 */
    *(uint8_t *)(0x101fad200 + 0x1e) = 0x7f;  /* 0x1014060f4 */
    *(uint8_t *)(0x101fad200 + 0x1f) = 0x74;  /* 0x10140610c */
    *(uint8_t *)(0x101fad200 + 0x20) = 0x65;  /* 0x101406124 */
    *(uint8_t *)(0x101fad200 + 0x21) = 0x6c;  /* 0x101406148 */
    *(uint8_t *)(0x101fad200 + 0x22) = 0x74;  /* 0x101406158 */
    *(uint8_t *)(0x101fad200 + 0x23) = 0x75;  /* 0x101406170 */
    *(uint8_t *)(0x101fad200 + 0x24) = 0x0;  /* 0x101406180 */
    *(uint8_t *)(0x101fad170) = 0x6f;  /* 0x1014061a0 */
    *(uint8_t *)(0x101fad170 + 0x1) = 0x66;  /* 0x1014061bc */
    *(uint8_t *)(0x101fad170 + 0x2) = 0x22;  /* 0x1014061d4 */
    *(uint8_t *)(0x101fad170 + 0x3) = 0x5f;  /* 0x1014061e4 */
    *(uint8_t *)(0x101fad170 + 0x4) = 0x76;  /* 0x1014061f4 */
    *(uint8_t *)(0x101fad170 + 0x5) = 0xffffff6d;  /* 0x101406200 */
    *(uint8_t *)(0x101fad170 + 0x6) = 0x5f;  /* 0x10140620c */
    *(uint8_t *)(0x101fad170 + 0x7) = 0x7d;  /* 0x101406220 */
    *(uint8_t *)(0x101fad170 + 0x8) = 0x61;  /* 0x101406234 */
    *(uint8_t *)(0x101fad170 + 0x9) = 0x72;  /* 0x10140624c */
    *(uint8_t *)(0x101fad170 + 0xa) = 0x5f;  /* 0x101406258 */
    *(uint8_t *)(0x101fad170 + 0xb) = 0x68;  /* 0x101406268 */
    *(uint8_t *)(0x101fad170 + 0xc) = 0x65;  /* 0x10140627c */
    *(uint8_t *)(0x101fad170 + 0xd) = 0x69;  /* 0x101406294 */
    *(uint8_t *)(0x101fad170 + 0xe) = 0x64;  /* 0x1014062b0 */
    *(uint8_t *)(0x101fad170 + 0xf) = 0x65;  /* 0x1014062c0 */
    *(uint8_t *)(0x101fad170 + 0x10) = 0x72;  /* 0x1014062d8 */
    *(uint8_t *)(0x101fad170 + 0x11) = 0x5f;  /* 0x1014062e4 */
    /* 0x1014062ec: bfxil w10, w16, #0, #7 */
    *(uint8_t *)(0x101fad170 + 0x12) = 0x30;  /* 0x1014062f8 */
    *(uint8_t *)(0x101fad170 + 0x13) = 0x65;  /* 0x101406308 */
    *(uint8_t *)(0x101fad170 + 0x14) = 0x6e;  /* 0x101406324 */
    *(uint8_t *)(0x101fad170 + 0x15) = 0x7c;  /* 0x101406338 */
    *(uint8_t *)(0x101fad170 + 0x16) = 0x72;  /* 0x101406344 */
    *(uint8_t *)(0x101fad170 + 0x17) = 0x69;  /* 0x101406354 */
    *(uint8_t *)(0x101fad170 + 0x18) = 0x82;  /* 0x10140636c */
    *(uint8_t *)(0x101fad170 + 0x19) = 0x73;  /* 0x101406384 */
    *(uint8_t *)(0x101fad170 + 0x1a) = 0x0;  /* 0x1014063a0 */
    *(uint8_t *)(0x101fad530) = 0x64;  /* 0x1014063c4 */
    *(uint8_t *)(0x101fad530 + 0x1) = 0x61;  /* 0x1014063d4 */
    *(uint8_t *)(0x101fad530 + 0x2) = 0x72;  /* 0x1014063e0 */
    *(uint8_t *)(0x101fad530 + 0x3) = 0x6b;  /* 0x1014063f0 */
    *(uint8_t *)(0x101fad530 + 0x4) = 0x73;  /* 0x1014063fc */
    *(uint8_t *)(0x101fad530 + 0x5) = 0xfffffffffffffff7;  /* 0x101406410 */
    *(uint8_t *)(0x101fad530 + 0x6) = 0x6f;  /* 0x101406424 */
    *(uint8_t *)(0x101fad530 + 0x7) = 0xfffffffffffffffb;  /* 0x101406438 */
    *(uint8_t *)(0x101fad530 + 0x8) = 0x64;  /* 0x10140645c */
    *(uint8_t *)(0x101fad530 + 0x9) = 0x48;  /* 0x101406470 */
    *(uint8_t *)(0x101fad530 + 0xa) = 0x8c;  /* 0x101406484 */
    *(uint8_t *)(0x101fad530 + 0xb) = 0x79;  /* 0x101406490 */
    *(uint8_t *)(0x101fad530 + 0xc) = 0x6d;  /* 0x1014064ac */
    *(uint8_t *)(0x101fad530 + 0xd) = 0x62;  /* 0x1014064b8 */
    *(uint8_t *)(0x101fad530 + 0xe) = 0x6f;  /* 0x1014064d4 */
    *(uint8_t *)(0x101fad530 + 0xf) = 0x6c;  /* 0x1014064e4 */
    *(uint8_t *)(0x101fad530 + 0x10) = 0xffffffffffffffdf;  /* 0x1014064f8 */
    *(uint8_t *)(0x101fad530 + 0x11) = 0x6f;  /* 0x101406504 */
    *(uint8_t *)(0x101fad530 + 0x12) = 0x99;  /* 0x101406524 */
    *(uint8_t *)(0x101fad530 + 0x13) = 0x66;  /* 0x10140653c */
    *(uint8_t *)(0x101fad530 + 0x14) = 0x73;  /* 0x101406548 */
    *(uint8_t *)(0x101fad530 + 0x15) = 0x77;  /* 0x10140655c */
    *(uint8_t *)(0x101fad530 + 0x16) = 0x74;  /* 0x10140656c */
    *(uint8_t *)(0x101fad530 + 0x17) = 0x7b;  /* 0x101406584 */
    *(uint8_t *)(0x101fad530 + 0x18) = 0x5f;  /* 0x101406590 */
    /* 0x1014065a0: bfxil w9, w11, #0, #7 */
    *(uint8_t *)(0x101fad530 + 0x19) = 0xffffff63;  /* 0x1014065a8 */
    *(uint8_t *)(0x101fad530 + 0x1a) = 0x61;  /* 0x1014065b8 */
    *(uint8_t *)(0x101fad530 + 0x1b) = 0x67;  /* 0x1014065d0 */
    *(uint8_t *)(0x101fad530 + 0x1c) = 0x68;  /* 0x1014065ec */
    *(uint8_t *)(0x101fad530 + 0x1d) = 0x75;  /* 0x101406610 */
    *(uint8_t *)(0x101fad530 + 0x1e) = 0x5f;  /* 0x101406620 */
    *(uint8_t *)(0x101fad530 + 0x1f) = 0x89;  /* 0x101406630 */
    *(uint8_t *)(0x101fad530 + 0x20) = 0xffffff65;  /* 0x10140663c */
    *(uint8_t *)(0x101fad530 + 0x21) = 0x72;  /* 0x10140664c */
    *(uint8_t *)(0x101fad530 + 0x22) = 0xffffff73;  /* 0x101406658 */
    *(uint8_t *)(0x101fad530 + 0x23) = 0x7d;  /* 0x10140666c */
    *(uint8_t *)(0x101fad530 + 0x24) = 0x6f;  /* 0x10140667c */
    *(uint8_t *)(0x101fad530 + 0x25) = 0x6e;  /* 0x10140668c */
    *(uint8_t *)(0x101fad530 + 0x26) = 0xffffff00;  /* 0x1014066a0 */
    *(uint8_t *)(0x101fac5e0) = 0x7f;  /* 0x1014066bc */
    *(uint8_t *)(0x101fac5e0 + 0x1) = 0x64;  /* 0x1014066d4 */
    *(uint8_t *)(0x101fac5e0 + 0x2) = 0x66;  /* 0x1014066e4 */
    *(uint8_t *)(0x101fac5e0 + 0x3) = 0x7f;  /* 0x1014066f8 */
    *(uint8_t *)(0x101fac5e0 + 0x4) = 0x75;  /* 0x101406710 */
    *(uint8_t *)(0x101fac5e0 + 0x5) = 0x97;  /* 0x10140672c */
    *(uint8_t *)(0x101fac5e0 + 0x6) = 0x73;  /* 0x101406740 */
    *(uint8_t *)(0x101fac5e0 + 0x7) = 0x77;  /* 0x101406754 */
    *(uint8_t *)(0x101fac5e0 + 0x8) = 0x61;  /* 0x101406760 */
    *(uint8_t *)(0x101fac5e0 + 0x9) = 0x9b;  /* 0x101406780 */
    *(uint8_t *)(0x101fac5e0 + 0xa) = 0x7f;  /* 0x10140679c */
    *(uint8_t *)(0x101fac5e0 + 0xb) = 0x7d;  /* 0x1014067b0 */
    *(uint8_t *)(0x101fac5e0 + 0xc) = 0x61;  /* 0x1014067c8 */
    *(uint8_t *)(0x101fac5e0 + 0xd) = 0x63;  /* 0x1014067d8 */
    *(uint8_t *)(0x101fac5e0 + 0xe) = 0xffffff68;  /* 0x1014067e4 */
    *(uint8_t *)(0x101fac5e0 + 0xf) = 0x69;  /* 0x1014067f0 */
    *(uint8_t *)(0x101fac5e0 + 0x10) = 0x6e;  /* 0x101406800 */
    *(uint8_t *)(0x101fac5e0 + 0x11) = 0x65;  /* 0x10140680c */
    *(uint8_t *)(0x101fac5e0 + 0x12) = 0x5f;  /* 0x101406818 */
    *(uint8_t *)(0x101fac5e0 + 0x13) = 0x6a;  /* 0x101406828 */
    *(uint8_t *)(0x101fac5e0 + 0x14) = 0x6f;  /* 0x101406838 */
    *(uint8_t *)(0x101fac5e0 + 0x15) = 0x70;  /* 0x101406850 */
    *(uint8_t *)(0x101fac5e0 + 0x16) = 0x5f;  /* 0x101406860 */
    *(uint8_t *)(0x101fac5e0 + 0x17) = 0x70;  /* 0x101406870 */
    *(uint8_t *)(0x101fac5e0 + 0x18) = 0xe9;  /* 0x101406884 */
    *(uint8_t *)(0x101fac5e0 + 0x19) = 0x64;  /* 0x1014068a0 */
    *(uint8_t *)(0x101fac5e0 + 0x1a) = 0x0;  /* 0x1014068ac */
    *(uint8_t *)(0x101fad250) = 0x6f;  /* 0x1014068c8 */
    *(uint8_t *)(0x101fad250 + 0x1) = 0x66;  /* 0x1014068d4 */
    *(uint8_t *)(0x101fad250 + 0x2) = 0x66;  /* 0x1014068e0 */
    *(uint8_t *)(0x101fad250 + 0x3) = 0xa0;  /* 0x101406900 */
    *(uint8_t *)(0x101fad250 + 0x4) = 0x76;  /* 0x10140691c */
    *(uint8_t *)(0x101fad250 + 0x5) = 0x6d;  /* 0x101406928 */
    *(uint8_t *)(0x101fad250 + 0x6) = 0x5f;  /* 0x101406934 */
    *(uint8_t *)(0x101fad250 + 0x7) = 0xd2;  /* 0x10140694c */
    *(uint8_t *)(0x101fad250 + 0x8) = 0x25;  /* 0x101406964 */
    *(uint8_t *)(0x101fad250 + 0x9) = 0x71;  /* 0x101406980 */
    *(uint8_t *)(0x101fad250 + 0xa) = 0xffffff5f;  /* 0x101406998 */
    *(uint8_t *)(0x101fad250 + 0xb) = 0x65;  /* 0x1014069a8 */
    *(uint8_t *)(0x101fad250 + 0xc) = 0x6e;  /* 0x1014069b4 */
    *(uint8_t *)(0x101fad250 + 0xd) = 0x75;  /* 0x1014069c8 */
    *(uint8_t *)(0x101fad250 + 0xe) = 0x72;  /* 0x1014069d4 */
    *(uint8_t *)(0x101fad250 + 0xf) = 0x79;  /* 0x1014069f0 */
    *(uint8_t *)(0x101fad250 + 0x10) = 0x5f;  /* 0x101406a08 */
    *(uint8_t *)(0x101fad250 + 0x11) = 0x76;  /* 0x101406a20 */
    *(uint8_t *)(0x101fad250 + 0x12) = 0xffffff5e;  /* 0x101406a3c */
    *(uint8_t *)(0x101fad250 + 0x13) = 0x74;  /* 0x101406a50 */
    *(uint8_t *)(0x101fad250 + 0x14) = 0x5f;  /* 0x101406a5c */
    *(uint8_t *)(0x101fad250 + 0x15) = 0x73;  /* 0x101406a74 */
    *(uint8_t *)(0x101fad250 + 0x16) = 0x93;  /* 0x101406a8c */
    *(uint8_t *)(0x101fad250 + 0x17) = 0x69;  /* 0x101406a9c */
    *(uint8_t *)(0x101fad250 + 0x18) = 0x61;  /* 0x101406aa8 */
    *(uint8_t *)(0x101fad250 + 0x19) = 0x73;  /* 0x101406ab4 */
    *(uint8_t *)(0x101fad250 + 0x1a) = 0x0;  /* 0x101406ae4 */
    *(uint8_t *)(0x101fac9f0) = 0x6f;  /* 0x101406af0 */
    *(uint8_t *)(0x101fac9f0 + 0x1) = 0x16;  /* 0x101406b00 */
    *(uint8_t *)(0x101fac9f0 + 0x2) = 0x67;  /* 0x101406b14 */
    *(uint8_t *)(0x101fac9f0 + 0x3) = 0x5f;  /* 0x101406b2c */
    *(uint8_t *)(0x101fac9f0 + 0x4) = 0x75;  /* 0x101406b3c */
    *(uint8_t *)(0x101fac9f0 + 0x5) = 0x73;  /* 0x101406b50 */
    *(uint8_t *)(0x101fac9f0 + 0x6) = 0x72;  /* 0x101406b60 */
    *(uint8_t *)(0x101fac9f0 + 0x7) = 0x92;  /* 0x101406b7c */
    *(uint8_t *)(0x101fac9f0 + 0x8) = 0x64;  /* 0x101406b94 */
    *(uint8_t *)(0x101fac9f0 + 0x9) = 0x5f;  /* 0x101406bb4 */
    *(uint8_t *)(0x101fac9f0 + 0xa) = 0x63;  /* 0x101406bd4 */
    *(uint8_t *)(0x101fac9f0 + 0xb) = 0x7e;  /* 0x101406be8 */
    *(uint8_t *)(0x101fac9f0 + 0xc) = 0x5f;  /* 0x101406bf8 */
    *(uint8_t *)(0x101fac9f0 + 0xd) = 0xffffff6c;  /* 0x101406c04 */
    *(uint8_t *)(0x101fac9f0 + 0xe) = 0x65;  /* 0x101406c18 */
    *(uint8_t *)(0x101fac9f0 + 0xf) = 0xeeeeee62;  /* 0x101406c24 */
    *(uint8_t *)(0x101fac9f0 + 0x10) = 0x65;  /* 0x101406c38 */
    *(uint8_t *)(0x101fac9f0 + 0x11) = 0x6c;  /* 0x101406c44 */
    *(uint8_t *)(0x101fac9f0 + 0x12) = 0x44;  /* 0x101406c6c */
    *(uint8_t *)(0x101fac560) = 0x6f;  /* 0x101406c90 */
    *(uint8_t *)(0x101fac560 + 0x1) = 0x66;  /* 0x101406ca0 */
    *(uint8_t *)(0x101fac560 + 0x2) = 0x66;  /* 0x101406cb0 */
    *(uint8_t *)(0x101fac560 + 0x3) = 0x5f;  /* 0x101406cc4 */
    *(uint8_t *)(0x101fac560 + 0x4) = 0x74;  /* 0x101406cd0 */
    *(uint8_t *)(0x101fac560 + 0x5) = 0x68;  /* 0x101406ce8 */
    *(uint8_t *)(0x101fac560 + 0x6) = 0x7a;  /* 0x101406cfc */
    *(uint8_t *)(0x101fac560 + 0x7) = 0x65;  /* 0x101406d0c */
    *(uint8_t *)(0x101fac560 + 0x8) = 0x61;  /* 0x101406d24 */
    *(uint8_t *)(0x101fac560 + 0x9) = 0x65;  /* 0x101406d38 */
    *(uint8_t *)(0x101fac560 + 0xa) = 0xa0;  /* 0x101406d54 */
    *(uint8_t *)(0x101fac560 + 0xb) = 0x7d;  /* 0x101406d6c */
    *(uint8_t *)(0x101fac560 + 0xc) = 0x75;  /* 0x101406d7c */
    *(uint8_t *)(0x101fac560 + 0xd) = 0xffffff74;  /* 0x101406d88 */
    *(uint8_t *)(0x101fac560 + 0xe) = 0x65;  /* 0x101406dac */
    *(uint8_t *)(0x101fac560 + 0xf) = 0x78;  /* 0x101406dbc */
    *(uint8_t *)(0x101fac560 + 0x10) = 0x5f;  /* 0x101406dcc */
    *(uint8_t *)(0x101fac560 + 0x11) = 0x7c;  /* 0x101406de0 */
    *(uint8_t *)(0x101fac560 + 0x12) = 0x63;  /* 0x101406df0 */
    *(uint8_t *)(0x101fac560 + 0x13) = 0x6b;  /* 0x101406e00 */
    *(uint8_t *)(0x101fac560 + 0x14) = 0xa0;  /* 0x101406e30 */
    *(uint8_t *)(0x101fac560 + 0x15) = 0x6d;  /* 0x101406e40 */
    *(uint8_t *)(0x101fac560 + 0x16) = 0x74;  /* 0x101406e54 */
    *(uint8_t *)(0x101fac560 + 0x17) = 0x78;  /* 0x101406e64 */
    *(uint8_t *)(0x101fac560 + 0x18) = 0xcccccc5f;  /* 0x101406e70 */
    *(uint8_t *)(0x101fac560 + 0x19) = 0x64;  /* 0x101406e7c */
    *(uint8_t *)(0x101fac560 + 0x1a) = 0x61;  /* 0x101406e88 */
    *(uint8_t *)(0x101fac560 + 0x1b) = 0x74;  /* 0x101406e98 */
    *(uint8_t *)(0x101fac560 + 0x1c) = 0x6d;  /* 0x101406eb0 */
    *(uint8_t *)(0x101fac560 + 0x1d) = 0x16;  /* 0x101406ec8 */
    *(uint8_t *)(0x101faca30) = 0x6f;  /* 0x101406ee4 */
    *(uint8_t *)(0x101faca30 + 0x1) = 0xffffff66;  /* 0x101406ef0 */
    *(uint8_t *)(0x101faca30 + 0x2) = 0x66;  /* 0x101406f00 */
    /* 0x101406f10: bfxil w8, w11, #0, #5 */
    *(uint8_t *)(0x101faca30 + 0x3) = 0xeeeeee4e;  /* 0x101406f24 */
    *(uint8_t *)(0x101faca30 + 0x4) = 0x74;  /* 0x101406f34 */
    *(uint8_t *)(0x101faca30 + 0x5) = 0x9e;  /* 0x101406f48 */
    *(uint8_t *)(0x101faca30 + 0x6) = 0x73;  /* 0x101406f58 */
    /* 0x101406f68: bfxil w8, w11, #0, #7 */
    *(uint8_t *)(0x101faca30 + 0x7) = 0xaaaaaa2a;  /* 0x101406f70 */
    *(uint8_t *)(0x101faca30 + 0x8) = 0x5f;  /* 0x101406f80 */
    *(uint8_t *)(0x101faca30 + 0x9) = 0xaaaaaa69;  /* 0x101406f8c */
    *(uint8_t *)(0x101faca30 + 0xa) = 0x74;  /* 0x101406fa0 */
    *(uint8_t *)(0x101faca30 + 0xb) = 0x6b;  /* 0x101406fb0 */
    *(uint8_t *)(0x101faca30 + 0xc) = 0x5f;  /* 0x101406fc8 */
    *(uint8_t *)(0x101faca30 + 0xd) = 0x73;  /* 0x101406fd8 */
    *(uint8_t *)(0x101faca30 + 0xe) = 0x70;  /* 0x101406fe8 */
    *(uint8_t *)(0x101faca30 + 0xf) = 0x33333361;  /* 0x101406ff4 */
    *(uint8_t *)(0x101faca30 + 0x10) = 0x7f;  /* 0x101407008 */
    *(uint8_t *)(0x101faca30 + 0x11) = 0x7f;  /* 0x101407030 */
    *(uint8_t *)(0x101faca30 + 0x12) = 0x0;  /* 0x10140704c */
    *(uint8_t *)(0x101fac520) = 0x6f;  /* 0x101407064 */
    *(uint8_t *)(0x101fac520 + 0x1) = 0x67;  /* 0x10140707c */
    *(uint8_t *)(0x101fac520 + 0x2) = 0x66;  /* 0x101407094 */
    *(uint8_t *)(0x101fac520 + 0x3) = 0x5f;  /* 0x1014070a4 */
    *(uint8_t *)(0x101fac520 + 0x4) = 0x74;  /* 0x1014070c0 */
    *(uint8_t *)(0x101fac520 + 0x5) = 0x68;  /* 0x1014070d0 */
    *(uint8_t *)(0x101fac520 + 0x6) = 0x72;  /* 0x1014070ec */
    *(uint8_t *)(0x101fac520 + 0x7) = 0x65;  /* 0x101407104 */
    *(uint8_t *)(0x101fac520 + 0x8) = 0x61;  /* 0x101407118 */
    *(uint8_t *)(0x101fac520 + 0x9) = 0x57;  /* 0x101407130 */
    /* 0x10140713c: bfxil w11, w10, #0, #2 */
    *(uint8_t *)(0x101fac520 + 0xa) = 0xa3;  /* 0x101407140 */
    *(uint8_t *)(0x101fac520 + 0xb) = 0xffffffffffffffff;  /* 0x10140715c */
    *(uint8_t *)(0x101fac520 + 0xc) = 0x70;  /* 0x101407168 */
    *(uint8_t *)(0x101fac520 + 0xd) = 0x74;  /* 0x10140717c */
    *(uint8_t *)(0x101fac520 + 0xe) = 0x6d;  /* 0x101407190 */
    *(uint8_t *)(0x101fac520 + 0xf) = 0x6f;  /* 0x10140719c */
    *(uint8_t *)(0x101fac520 + 0x10) = 0x91;  /* 0x1014071b0 */
    *(uint8_t *)(0x101fac520 + 0x11) = 0x73;  /* 0x1014071c0 */
    *(uint8_t *)(0x101fac520 + 0x12) = 0xffffff00;  /* 0x1014071cc */
    *(uint8_t *)(0x101fac6a0) = 0xffffff6f;  /* 0x1014071e8 */
    *(uint8_t *)(0x101fac6a0 + 0x1) = 0x78;  /* 0x101407204 */
    *(uint8_t *)(0x101fac6a0 + 0x2) = 0x7f;  /* 0x101407218 */
    *(uint8_t *)(0x101fac6a0 + 0x3) = 0x5f;  /* 0x101407228 */
    *(uint8_t *)(0x101fac6a0 + 0x4) = 0x74;  /* 0x101407238 */
    *(uint8_t *)(0x101fac6a0 + 0x5) = 0xeeeeee68;  /* 0x101407250 */
    *(uint8_t *)(0x101fac6a0 + 0x6) = 0x72;  /* 0x10140726c */
    *(uint8_t *)(0x101fac6a0 + 0x7) = 0x9a;  /* 0x101407280 */
    *(uint8_t *)(0x101fac6a0 + 0x8) = 0xffffffffffffffef;  /* 0x101407294 */
    *(uint8_t *)(0x101fac6a0 + 0x9) = 0x64;  /* 0x1014072ac */
    *(uint8_t *)(0x101fac6a0 + 0xa) = 0x5f;  /* 0x1014072bc */
    *(uint8_t *)(0x101fac6a0 + 0xb) = 0x6d;  /* 0x1014072e0 */
    *(uint8_t *)(0x101fac6a0 + 0xc) = 0x77;  /* 0x1014072f4 */
    *(uint8_t *)(0x101fac6a0 + 0xd) = 0xe4;  /* 0x10140730c */
    *(uint8_t *)(0x101fac6a0 + 0xe) = 0x7a;  /* 0x101407324 */
    *(uint8_t *)(0x101fac6a0 + 0xf) = 0x5f;  /* 0x10140733c */
    *(uint8_t *)(0x101fac6a0 + 0x10) = 0x65;  /* 0x10140734c */
    *(uint8_t *)(0x101fac6a0 + 0x11) = 0x78;  /* 0x101407368 */
    *(uint8_t *)(0x101fac6a0 + 0x12) = 0x63;  /* 0x101407378 */
    *(uint8_t *)(0x101fac6a0 + 0x13) = 0x5f;  /* 0x101407384 */
    *(uint8_t *)(0x101fac6a0 + 0x14) = 0xffffff69;  /* 0x101407390 */
    *(uint8_t *)(0x101fac6a0 + 0x15) = 0x6e;  /* 0x1014073a8 */
    *(uint8_t *)(0x101fac6a0 + 0x16) = 0x66;  /* 0x1014073b4 */
    *(uint8_t *)(0x101fac6a0 + 0x17) = 0x6f;  /* 0x1014073c0 */
    *(uint8_t *)(0x101fac6a0 + 0x18) = 0x5f;  /* 0x1014073d0 */
    *(uint8_t *)(0x101fac6a0 + 0x19) = 0x63;  /* 0x1014073e0 */
    *(uint8_t *)(0x101fac6a0 + 0x1a) = 0x6f;  /* 0x1014073f0 */
    *(uint8_t *)(0x101fac6a0 + 0x1b) = 0x9b;  /* 0x101407418 */
    *(uint8_t *)(0x101fac6a0 + 0x1c) = 0x7f;  /* 0x101407434 */
    *(uint8_t *)(0x101fac6a0 + 0x1d) = 0xff;  /* 0x101407444 */
    *(uint8_t *)(0x101fac051) = 0x69;  /* 0x10140745c */
    *(uint8_t *)(0x101fac051 + 0x1) = 0x58;  /* 0x101407470 */
    *(uint8_t *)(0x101fac051 + 0x2) = 0x61;  /* 0x10140748c */
    *(uint8_t *)(0x101fac051 + 0x3) = 0x9b;  /* 0x1014074a8 */
    *(uint8_t *)(0x101fac051 + 0x4) = 0x31;  /* 0x1014074b8 */
    *(uint8_t *)(0x101fac051 + 0x5) = 0x33;  /* 0x1014074c8 */
    *(uint8_t *)(0x101fac051 + 0x6) = 0x2c;  /* 0x1014074dc */
    *(uint8_t *)(0x101fac051 + 0x7) = 0x32;  /* 0x101407500 */
    *(uint8_t *)(0x101fac051 + 0x8) = 0x0;  /* 0x10140750c */
    *(uint8_t *)(0x101fac077) = 0x69;  /* 0x101407524 */
    *(uint8_t *)(0x101fac077 + 0x1) = 0x50;  /* 0x101407530 */
    *(uint8_t *)(0x101fac077 + 0x2) = 0x77;  /* 0x101407544 */
    *(uint8_t *)(0x101fac077 + 0x3) = 0x64;  /* 0x101407560 */
    *(uint8_t *)(0x101fac077 + 0x4) = 0xd0;  /* 0x101407578 */
    *(uint8_t *)(0x101fac077 + 0x5) = 0x34;  /* 0x101407588 */
    *(uint8_t *)(0x101fac077 + 0x6) = 0x2d;  /* 0x1014075a0 */
    *(uint8_t *)(0x101fac077 + 0x7) = 0x32;  /* 0x1014075b8 */
    *(uint8_t *)(0x101fac077 + 0x8) = 0xfffffffffffffff7;  /* 0x1014075cc */
    *(uint8_t *)(0x101fac8dd) = 0xffffff6f;  /* 0x1014075e8 */
    *(uint8_t *)(0x101fac8dd + 0x1) = 0x66;  /* 0x1014075f4 */
    *(uint8_t *)(0x101fac8dd + 0x2) = 0x66;  /* 0x101407604 */
    *(uint8_t *)(0x101fac8dd + 0x3) = 0x5f;  /* 0x101407614 */
    /* 0x101407624: bfxil w11, w10, #0, #4 */
    *(uint8_t *)(0x101fac8dd + 0x4) = 0x80;  /* 0x10140762c */
    *(uint8_t *)(0x101fac8dd + 0x5) = 0x72;  /* 0x10140764c */
    *(uint8_t *)(0x101fac8dd + 0x6) = 0xaaaaaa6f;  /* 0x101407658 */
    *(uint8_t *)(0x101fac8dd + 0x7) = 0x63;  /* 0x101407668 */
    *(uint8_t *)(0x101fac8dd + 0x8) = 0x5f;  /* 0x101407678 */
    *(uint8_t *)(0x101fac8dd + 0x9) = 0x70;  /* 0x101407688 */
    *(uint8_t *)(0x101fac8dd + 0xa) = 0x5f;  /* 0x1014076a0 */
    *(uint8_t *)(0x101fac8dd + 0xb) = 0x66;  /* 0x1014076c4 */
    *(uint8_t *)(0x101fac8dd + 0xc) = 0xb3;  /* 0x1014076dc */
    *(uint8_t *)(0x101fac8dd + 0xd) = 0x61;  /* 0x1014076e8 */
    *(uint8_t *)(0x101fac8dd + 0xe) = 0xffffff67;  /* 0x1014076f4 */
    *(uint8_t *)(0x101fac8dd + 0xf) = 0x3;  /* 0x101407718 */
    *(uint8_t *)(0x101fac03e) = 0x6f;  /* 0x101407740 */
    *(uint8_t *)(0x101fac03e + 0x1) = 0x7d;  /* 0x101407758 */
    *(uint8_t *)(0x101fac03e + 0x2) = 0x61;  /* 0x101407770 */
    *(uint8_t *)(0x101fac03e + 0x3) = 0x88888864;  /* 0x10140777c */
    *(uint8_t *)(0x101fac03e + 0x4) = 0x31;  /* 0x101407788 */
    *(uint8_t *)(0x101fac03e + 0x5) = 0x33;  /* 0x10140779c */
    *(uint8_t *)(0x101fac03e + 0x6) = 0x2c;  /* 0x1014077a8 */
    *(uint8_t *)(0x101fac03e + 0x7) = 0x31;  /* 0x1014077c4 */
    *(uint8_t *)(0x101fac03e + 0x8) = 0x39;  /* 0x1014077f0 */
    *(uint8_t *)(0x101fac03e + 0x9) = 0x0;  /* 0x1014077fc */
    *(uint8_t *)(0x101fac320) = 0x6f;  /* 0x101407814 */
    *(uint8_t *)(0x101fac320 + 0x1) = 0x77;  /* 0x10140782c */
    *(uint8_t *)(0x101fac320 + 0x2) = 0x66;  /* 0x10140783c */
    *(uint8_t *)(0x101fac320 + 0x3) = 0x5f;  /* 0x101407854 */
    *(uint8_t *)(0x101fac320 + 0x4) = 0x70;  /* 0x101407864 */
    *(uint8_t *)(0x101fac320 + 0x5) = 0x7b;  /* 0x101407878 */
    *(uint8_t *)(0x101fac320 + 0x6) = 0x5c;  /* 0x101407890 */
    *(uint8_t *)(0x101fac320 + 0x7) = 0x74;  /* 0x1014078ac */
    *(uint8_t *)(0x101fac320 + 0x8) = 0x6f;  /* 0x1014078b8 */
    *(uint8_t *)(0x101fac320 + 0x9) = 0x73;  /* 0x1014078c4 */
    *(uint8_t *)(0x101fac320 + 0xa) = 0x77;  /* 0x1014078d4 */
    *(uint8_t *)(0x101fac320 + 0xb) = 0x5f;  /* 0x1014078dc */
    *(uint8_t *)(0x101fac320 + 0xc) = 0x71;  /* 0x1014078fc */
    *(uint8_t *)(0x101fac320 + 0xd) = 0x72;  /* 0x10140790c */
    *(uint8_t *)(0x101fac320 + 0xe) = 0x5f;  /* 0x101407918 */
    *(uint8_t *)(0x101fac320 + 0xf) = 0xffffff69;  /* 0x101407928 */
    *(uint8_t *)(0x101fac320 + 0x10) = 0x7e;  /* 0x101407940 */
    /* 0x10140794c: bfxil w11, w9, #0, #7 */
    *(uint8_t *)(0x101fac320 + 0x11) = 0xf0;  /* 0x101407950 */
    *(uint8_t *)(0x101fac320 + 0x12) = 0x75;  /* 0x10140795c */
    *(uint8_t *)(0x101fac320 + 0x13) = 0x74;  /* 0x10140797c */
    *(uint8_t *)(0x101fac320 + 0x14) = 0x0;  /* 0x10140798c */
    *(uint8_t *)(0x101fac2a0) = 0x6f;  /* 0x1014079a4 */
    *(uint8_t *)(0x101fac2a0 + 0x1) = 0xe9;  /* 0x1014079c4 */
    *(uint8_t *)(0x101fac2a0 + 0x2) = 0x66;  /* 0x1014079d4 */
    *(uint8_t *)(0x101fac2a0 + 0x3) = 0x5f;  /* 0x1014079e4 */
    *(uint8_t *)(0x101fac2a0 + 0x4) = 0x73;  /* 0x1014079f0 */
    *(uint8_t *)(0x101fac2a0 + 0x5) = 0x6f;  /* 0x101407a08 */
    *(uint8_t *)(0x101fac2a0 + 0x6) = 0x63;  /* 0x101407a18 */
    *(uint8_t *)(0x101fac2a0 + 0x7) = 0x6b;  /* 0x101407a28 */
    *(uint8_t *)(0x101fac2a0 + 0x8) = 0x65;  /* 0x101407a40 */
    *(uint8_t *)(0x101fac2a0 + 0x9) = 0x8b;  /* 0x101407a60 */
    *(uint8_t *)(0x101fac2a0 + 0xa) = 0x5f;  /* 0x101407a78 */
    *(uint8_t *)(0x101fac2a0 + 0xb) = 0x73;  /* 0x101407a84 */
    *(uint8_t *)(0x101fac2a0 + 0xc) = 0x7f;  /* 0x101407aa4 */
    *(uint8_t *)(0x101fac2a0 + 0xd) = 0xa0;  /* 0x101407ab0 */
    *(uint8_t *)(0x101fac2a0 + 0xe) = 0x70;  /* 0x101407acc */
    *(uint8_t *)(0x101fac2a0 + 0xf) = 0x8d;  /* 0x101407ae0 */
    *(uint8_t *)(0x101fac2a0 + 0x10) = 0x6f;  /* 0x101407af0 */
    *(uint8_t *)(0x101fac2a0 + 0x11) = 0x74;  /* 0x101407b0c */
    *(uint8_t *)(0x101fac2a0 + 0x12) = 0x2222226f;  /* 0x101407b18 */
    *(uint8_t *)(0x101fac2a0 + 0x13) = 0x30;  /* 0x101407b2c */
    *(uint8_t *)(0x101fac4ef) = 0x6f;  /* 0x101407b58 */
    *(uint8_t *)(0x101fac4ef + 0x1) = 0x6e;  /* 0x101407b70 */
    *(uint8_t *)(0x101fac4ef + 0x2) = 0x99;  /* 0x101407b80 */
    *(uint8_t *)(0x101fac4ef + 0x3) = 0x5f;  /* 0x101407b9c */
    *(uint8_t *)(0x101fac4ef + 0x4) = 0xcccccc74;  /* 0x101407ba8 */
    *(uint8_t *)(0x101fac4ef + 0x5) = 0x68;  /* 0x101407bb8 */
    *(uint8_t *)(0x101fac4ef + 0x6) = 0x8d;  /* 0x101407bd8 */
    *(uint8_t *)(0x101fac4ef + 0x7) = 0xffffff65;  /* 0x101407be4 */
    *(uint8_t *)(0x101fac4ef + 0x8) = 0x75;  /* 0x101407bfc */
    *(uint8_t *)(0x101fac4ef + 0x9) = 0x64;  /* 0x101407c08 */
    *(uint8_t *)(0x101fac4ef + 0xa) = 0x7f;  /* 0x101407c20 */
    *(uint8_t *)(0x101fac4ef + 0xb) = 0x63;  /* 0x101407c3c */
    *(uint8_t *)(0x101fac4ef + 0xc) = 0x74;  /* 0x101407c48 */
    *(uint8_t *)(0x101fac4ef + 0xd) = 0xb4;  /* 0x101407c60 */
    *(uint8_t *)(0x101fac4ef + 0xe) = 0x7f;  /* 0x101407c74 */
    *(uint8_t *)(0x101fac4ef + 0xf) = 0x2f;  /* 0x101407c88 */
    *(uint8_t *)(0x101facc90) = 0x1111116f;  /* 0x101407ca4 */
    *(uint8_t *)(0x101facc90 + 0x1) = 0x66;  /* 0x101407cb8 */
    *(uint8_t *)(0x101facc90 + 0x2) = 0x66;  /* 0x101407cc4 */
    *(uint8_t *)(0x101facc90 + 0x3) = 0x5f;  /* 0x101407ce0 */
    *(uint8_t *)(0x101facc90 + 0x4) = 0xcccccc76;  /* 0x101407cec */
    *(uint8_t *)(0x101facc90 + 0x5) = 0xffffffffffffffee;  /* 0x101407d00 */
    *(uint8_t *)(0x101facc90 + 0x6) = 0x6f;  /* 0x101407d0c */
    *(uint8_t *)(0x101facc90 + 0x7) = 0x64;  /* 0x101407d18 */
    *(uint8_t *)(0x101facc90 + 0x8) = 0x65;  /* 0x101407d28 */
    *(uint8_t *)(0x101facc90 + 0x9) = 0x7f;  /* 0x101407d40 */
    *(uint8_t *)(0x101facc90 + 0xa) = 0x76;  /* 0x101407d50 */
    *(uint8_t *)(0x101facc90 + 0xb) = 0x5f;  /* 0x101407d5c */
    *(uint8_t *)(0x101facc90 + 0xc) = 0x6e;  /* 0x101407d74 */
    *(uint8_t *)(0x101facc90 + 0xd) = 0x63;  /* 0x101407d94 */
    *(uint8_t *)(0x101facc90 + 0xe) = 0x6c;  /* 0x101407db0 */
    *(uint8_t *)(0x101facc90 + 0xf) = 0x6d;  /* 0x101407dc4 */
    *(uint8_t *)(0x101facc90 + 0x10) = 0x6e;  /* 0x101407ddc */
    *(uint8_t *)(0x101facc90 + 0x11) = 0xffffff6b;  /* 0x101407de8 */
    *(uint8_t *)(0x101facc90 + 0x12) = 0x8c;  /* 0x101407e04 */
    *(uint8_t *)(0x101facc90 + 0x13) = 0x5f;  /* 0x101407e10 */
    *(uint8_t *)(0x101facc90 + 0x14) = 0x6c;  /* 0x101407e20 */
    *(uint8_t *)(0x101facc90 + 0x15) = 0x68;  /* 0x101407e40 */
    *(uint8_t *)(0x101facc90 + 0x16) = 0x5f;  /* 0x101407e5c */
    *(uint8_t *)(0x101facc90 + 0x17) = 0x7f;  /* 0x101407e70 */
    *(uint8_t *)(0x101facc90 + 0x18) = 0x99999969;  /* 0x101407e7c */
    *(uint8_t *)(0x101facc90 + 0x19) = 0x72;  /* 0x101407e94 */
    *(uint8_t *)(0x101facc90 + 0x1a) = 0x73;  /* 0x101407ea4 */
    *(uint8_t *)(0x101facc90 + 0x1b) = 0x74;  /* 0x101407ec0 */
    *(uint8_t *)(0x101facc90 + 0x1c) = 0x0;  /* 0x101407ecc */
    *(uint8_t *)(0x101facaf0) = 0x6f;  /* 0x101407eec */
    *(uint8_t *)(0x101facaf0 + 0x1) = 0x66;  /* 0x101407efc */
    *(uint8_t *)(0x101facaf0 + 0x2) = 0x66;  /* 0x101407f0c */
    *(uint8_t *)(0x101facaf0 + 0x3) = 0xdc;  /* 0x101407f24 */
    *(uint8_t *)(0x101facaf0 + 0x4) = 0x66;  /* 0x101407f34 */
    *(uint8_t *)(0x101facaf0 + 0x5) = 0x69;  /* 0x101407f4c */
    *(uint8_t *)(0x101facaf0 + 0x6) = 0x6c;  /* 0x101407f5c */
    *(uint8_t *)(0x101facaf0 + 0x7) = 0x65;  /* 0x101407f6c */
    *(uint8_t *)(0x101facaf0 + 0x8) = 0x9b;  /* 0x101407f8c */
    *(uint8_t *)(0x101facaf0 + 0x9) = 0x65;  /* 0x101407fac */
    *(uint8_t *)(0x101facaf0 + 0xa) = 0x73;  /* 0x101407fc4 */
    *(uint8_t *)(0x101facaf0 + 0xb) = 0x63;  /* 0x101407ff0 */
    *(uint8_t *)(0x101facaf0 + 0xc) = 0x5f;  /* 0x101407ffc */
    *(uint8_t *)(0x101facaf0 + 0xd) = 0xffffff66;  /* 0x101408018 */
    *(uint8_t *)(0x101facaf0 + 0xe) = 0x64;  /* 0x101408028 */
    *(uint8_t *)(0x101facaf0 + 0xf) = 0xbc;  /* 0x101408038 */
    *(uint8_t *)(0x101facaf0 + 0x10) = 0x6f;  /* 0x101408044 */
    *(uint8_t *)(0x101facaf0 + 0x11) = 0x66;  /* 0x101408060 */
    *(uint8_t *)(0x101facaf0 + 0x12) = 0x69;  /* 0x10140806c */
    *(uint8_t *)(0x101facaf0 + 0x13) = 0x6d;  /* 0x101408084 */
    *(uint8_t *)(0x101facaf0 + 0x14) = 0x65;  /* 0x101408094 */
    *(uint8_t *)(0x101facaf0 + 0x15) = 0x77;  /* 0x1014080ac */
    *(uint8_t *)(0x101facaf0 + 0x16) = 0x0;  /* 0x1014080bc */
    *(uint8_t *)(0x101fac170) = 0x51;  /* 0x1014080e8 */
    *(uint8_t *)(0x101fac170 + 0x1) = 0xffffff66;  /* 0x101408100 */
    *(uint8_t *)(0x101fac170 + 0x2) = 0x66;  /* 0x10140810c */
    *(uint8_t *)(0x101fac170 + 0x3) = 0xa0;  /* 0x101408120 */
    *(uint8_t *)(0x101fac170 + 0x4) = 0x69;  /* 0x10140812c */
    *(uint8_t *)(0x101fac170 + 0x5) = 0x6e;  /* 0x101408138 */
    *(uint8_t *)(0x101fac170 + 0x6) = 0x70;  /* 0x101408148 */
    *(uint8_t *)(0x101fac170 + 0x7) = 0x63;  /* 0x101408158 */
    *(uint8_t *)(0x101fac170 + 0x8) = 0x62;  /* 0x101408164 */
    *(uint8_t *)(0x101fac170 + 0x9) = 0xc0;  /* 0x10140817c */
    *(uint8_t *)(0x101fac170 + 0xa) = 0x69;  /* 0x101408194 */
    *(uint8_t *)(0x101fac170 + 0xb) = 0x6e;  /* 0x1014081b8 */
    *(uint8_t *)(0x101fac170 + 0xc) = 0xbbbbbb70;  /* 0x1014081c4 */
    *(uint8_t *)(0x101fac170 + 0xd) = 0x5f;  /* 0x1014081d8 */
    *(uint8_t *)(0x101fac170 + 0xe) = 0x64;  /* 0x1014081e4 */
    *(uint8_t *)(0x101fac170 + 0xf) = 0x65;  /* 0x1014081f0 */
    *(uint8_t *)(0x101fac170 + 0x10) = 0x7a;  /* 0x101408208 */
    *(uint8_t *)(0x101fac170 + 0x11) = 0x65;  /* 0x101408214 */
    *(uint8_t *)(0x101fac170 + 0x12) = 0x19;  /* 0x10140822c */
    *(uint8_t *)(0x101fac170 + 0x13) = 0x64;  /* 0x10140823c */
    *(uint8_t *)(0x101fac170 + 0x14) = 0x36;  /* 0x101408248 */
    *(uint8_t *)(0x101fac170 + 0x15) = 0x5f;  /* 0x101408258 */
    *(uint8_t *)(0x101fac170 + 0x16) = 0x69;  /* 0x101408264 */
    *(uint8_t *)(0x101fac170 + 0x17) = 0x6e;  /* 0x101408284 */
    *(uint8_t *)(0x101fac170 + 0x18) = 0x70;  /* 0x101408298 */
    *(uint8_t *)(0x101fac170 + 0x19) = 0x37;  /* 0x1014082ac */
    *(uint8_t *)(0x101fac170 + 0x1a) = 0x5f;  /* 0x1014082b8 */
    *(uint8_t *)(0x101fac170 + 0x1b) = 0x69;  /* 0x1014082c8 */
    *(uint8_t *)(0x101fac170 + 0x1c) = 0xbbbbbb63;  /* 0x1014082d4 */
    *(uint8_t *)(0x101fac170 + 0x1d) = 0xeeeeee6d;  /* 0x1014082e0 */
    *(uint8_t *)(0x101fac170 + 0x1e) = 0x8f;  /* 0x101408304 */
    *(uint8_t *)(0x101fac170 + 0x1f) = 0x6;  /* 0x101408320 */
    *(uint8_t *)(0x101fac170 + 0x20) = 0x7e;  /* 0x101408334 */
    *(uint8_t *)(0x101fac170 + 0x21) = 0x96;  /* 0x101408348 */
    *(uint8_t *)(0x101fac170 + 0x22) = 0x6c;  /* 0x101408358 */
    *(uint8_t *)(0x101fac170 + 0x23) = 0x74;  /* 0x101408370 */
    *(uint8_t *)(0x101fac170 + 0x24) = 0x0;  /* 0x101408390 */
    *(uint8_t *)(0x101fad1b0) = 0x6f;  /* 0x10140839c */
    *(uint8_t *)(0x101fad1b0 + 0x1) = 0x67;  /* 0x1014083b0 */
    *(uint8_t *)(0x101fad1b0 + 0x2) = 0x66;  /* 0x1014083d8 */
    *(uint8_t *)(0x101fad1b0 + 0x3) = 0x5f;  /* 0x1014083e4 */
    /* 0x1014083ec: bfxil w9, w11, #0, #7 */
    *(uint8_t *)(0x101fad1b0 + 0x4) = 0x1e;  /* 0x1014083f4 */
    *(uint8_t *)(0x101fad1b0 + 0x5) = 0xffffff6d;  /* 0x101408400 */
    *(uint8_t *)(0x101fad1b0 + 0x6) = 0x5f;  /* 0x101408418 */
    *(uint8_t *)(0x101fad1b0 + 0x7) = 0x6d;  /* 0x101408438 */
    *(uint8_t *)(0x101fad1b0 + 0x8) = 0xffffff61;  /* 0x101408444 */
    *(uint8_t *)(0x101fad1b0 + 0x9) = 0x70;  /* 0x101408454 */
    *(uint8_t *)(0x101fad1b0 + 0xa) = 0x5f;  /* 0x101408464 */
    *(uint8_t *)(0x101fad1b0 + 0xb) = 0xffffff65;  /* 0x101408470 */
    *(uint8_t *)(0x101fad1b0 + 0xc) = 0x6e;  /* 0x10140847c */
    *(uint8_t *)(0x101fad1b0 + 0xd) = 0x7e;  /* 0x101408490 */
    *(uint8_t *)(0x101fad1b0 + 0xe) = 0x72;  /* 0x10140849c */
    *(uint8_t *)(0x101fad1b0 + 0xf) = 0xffffff79;  /* 0x1014084b4 */
    *(uint8_t *)(0x101fad1b0 + 0x10) = 0x5f;  /* 0x1014084d4 */
    *(uint8_t *)(0x101fad1b0 + 0x11) = 0x6c;  /* 0x1014084f8 */
    *(uint8_t *)(0x101fad1b0 + 0x12) = 0x69;  /* 0x101408508 */
    *(uint8_t *)(0x101fad1b0 + 0x13) = 0x6e;  /* 0x101408514 */
    *(uint8_t *)(0x101fad1b0 + 0x14) = 0x6b;  /* 0x101408524 */
    *(uint8_t *)(0x101fad1b0 + 0x15) = 0xffffff73;  /* 0x101408530 */
    *(uint8_t *)(0x101fad1b0 + 0x16) = 0x5f;  /* 0x10140853c */
    *(uint8_t *)(0x101fad1b0 + 0x17) = 0x6e;  /* 0x10140854c */
    *(uint8_t *)(0x101fad1b0 + 0x18) = 0x65;  /* 0x101408568 */
    *(uint8_t *)(0x101fad1b0 + 0x19) = 0x78;  /* 0x101408578 */
    *(uint8_t *)(0x101fad1b0 + 0x1a) = 0x74;  /* 0x101408584 */
    *(uint8_t *)(0x101fad1b0 + 0x1b) = 0xffffff00;  /* 0x101408590 */
    *(uint8_t *)(0x101fac7c0) = 0x6f;  /* 0x1014085c0 */
    *(uint8_t *)(0x101fac7c0 + 0x1) = 0x66;  /* 0x1014085d0 */
    *(uint8_t *)(0x101fac7c0 + 0x2) = 0x66;  /* 0x1014085e4 */
    *(uint8_t *)(0x101fac7c0 + 0x3) = 0xa0;  /* 0x10140860c */
    *(uint8_t *)(0x101fac7c0 + 0x4) = 0x7d;  /* 0x101408624 */
    *(uint8_t *)(0x101fac7c0 + 0x5) = 0x89;  /* 0x10140863c */
    *(uint8_t *)(0x101fac7c0 + 0x6) = 0x72;  /* 0x101408648 */
    *(uint8_t *)(0x101fac7c0 + 0x7) = 0x65;  /* 0x101408654 */
    *(uint8_t *)(0x101fac7c0 + 0x8) = 0x61;  /* 0x101408670 */
    *(uint8_t *)(0x101fac7c0 + 0x9) = 0x64;  /* 0x10140868c */
    *(uint8_t *)(0x101fac7c0 + 0xa) = 0x7d;  /* 0x1014086a4 */
    *(uint8_t *)(0x101fac7c0 + 0xb) = 0x74;  /* 0x1014086c0 */
    *(uint8_t *)(0x101fac7c0 + 0xc) = 0x6b;  /* 0x1014086d4 */
    *(uint8_t *)(0x101fac7c0 + 0xd) = 0x73;  /* 0x1014086e4 */
    *(uint8_t *)(0x101fac7c0 + 0xe) = 0x6b;  /* 0x1014086f0 */
    *(uint8_t *)(0x101fac7c0 + 0xf) = 0x5f;  /* 0x101408700 */
    *(uint8_t *)(0x101fac7c0 + 0x10) = 0x74;  /* 0x101408710 */
    *(uint8_t *)(0x101fac7c0 + 0x11) = 0x79;  /* 0x101408728 */
    *(uint8_t *)(0x101fac7c0 + 0x12) = 0x72;  /* 0x101408738 */
    *(uint8_t *)(0x101fac7c0 + 0x13) = 0x65;  /* 0x10140875c */
    *(uint8_t *)(0x101fac7c0 + 0x14) = 0xffffff61;  /* 0x101408768 */
    *(uint8_t *)(0x101fac7c0 + 0x15) = 0x64;  /* 0x101408778 */
    *(uint8_t *)(0x101fac7c0 + 0x16) = 0x8c;  /* 0x101408794 */
    *(uint8_t *)(0x101fac7c0 + 0x17) = 0x5f;  /* 0x1014087b4 */
    *(uint8_t *)(0x101fac7c0 + 0x18) = 0x5555556e;  /* 0x1014087c0 */
    *(uint8_t *)(0x101fac7c0 + 0x19) = 0x65;  /* 0x1014087d0 */
    *(uint8_t *)(0x101fac7c0 + 0x1a) = 0x78;  /* 0x1014087fc */
    *(uint8_t *)(0x101fac7c0 + 0x1b) = 0x74;  /* 0x101408824 */
    /* 0x10140882c: bfxil w11, w25, #0, #5 */
    *(uint8_t *)(0x101fac7c0 + 0x1c) = 0x13;  /* 0x101408834 */
    *(uint8_t *)(0x101fac480) = 0xdddddd6f;  /* 0x10140884c */
    *(uint8_t *)(0x101fac480 + 0x1) = 0x66;  /* 0x10140885c */
    *(uint8_t *)(0x101fac480 + 0x2) = 0x66;  /* 0x101408868 */
    *(uint8_t *)(0x101fac480 + 0x3) = 0x5f;  /* 0x101408874 */
    *(uint8_t *)(0x101fac480 + 0x4) = 0x74;  /* 0x101408880 */
    *(uint8_t *)(0x101fac480 + 0x5) = 0x68;  /* 0x101408890 */
    *(uint8_t *)(0x101fac480 + 0x6) = 0x77;  /* 0x1014088a8 */
    *(uint8_t *)(0x101fac480 + 0x7) = 0x65;  /* 0x1014088b4 */
    *(uint8_t *)(0x101fac480 + 0x8) = 0x61;  /* 0x1014088c4 */
    *(uint8_t *)(0x101fac480 + 0x9) = 0x6e;  /* 0x1014088dc */
    *(uint8_t *)(0x101fac480 + 0xa) = 0x2222225f;  /* 0x1014088e8 */
    *(uint8_t *)(0x101fac480 + 0xb) = 0x6f;  /* 0x1014088fc */
    *(uint8_t *)(0x101fac480 + 0xc) = 0x61;  /* 0x101408918 */
    *(uint8_t *)(0x101fac480 + 0xd) = 0x73;  /* 0x10140892c */
    *(uint8_t *)(0x101fac480 + 0xe) = 0x68;  /* 0x10140893c */
    *(uint8_t *)(0x101fac480 + 0xf) = 0x6d;  /* 0x101408954 */
    *(uint8_t *)(0x101fac480 + 0x10) = 0x7e;  /* 0x10140896c */
    *(uint8_t *)(0x101fac480 + 0x11) = 0x8b;  /* 0x101408984 */
    *(uint8_t *)(0x101fac480 + 0x12) = 0x5f;  /* 0x101408990 */
    *(uint8_t *)(0x101fac480 + 0x13) = 0x77;  /* 0x1014089a8 */
    *(uint8_t *)(0x101fac480 + 0x14) = 0x70;  /* 0x1014089b8 */
    *(uint8_t *)(0x101fac480 + 0x15) = 0x73;  /* 0x1014089cc */
    *(uint8_t *)(0x101fac480 + 0x16) = 0x6f;  /* 0x1014089e0 */
    *(uint8_t *)(0x101fac480 + 0x17) = 0x0;  /* 0x1014089fc */
    /* 0x101408a24: bfxil w9, w11, #0, #4 */
    *(uint8_t *)(0x101fac4c0) = 0x60;  /* 0x101408a28 */
    *(uint8_t *)(0x101fac4c0 + 0x1) = 0x66;  /* 0x101408a34 */
    *(uint8_t *)(0x101fac4c0 + 0x2) = 0x6e;  /* 0x101408a4c */
    *(uint8_t *)(0x101fac4c0 + 0x3) = 0xa0;  /* 0x101408a60 */
    *(uint8_t *)(0x101fac4c0 + 0x4) = 0xed;  /* 0x101408a80 */
    *(uint8_t *)(0x101fac4c0 + 0x5) = 0x7c;  /* 0x101408a98 */
    *(uint8_t *)(0x101fac4c0 + 0x6) = 0xbe;  /* 0x101408aa8 */
    *(uint8_t *)(0x101fac4c0 + 0x7) = 0x65;  /* 0x101408ab4 */
    *(uint8_t *)(0x101fac4c0 + 0x8) = 0x61;  /* 0x101408acc */
    *(uint8_t *)(0x101fac4c0 + 0x9) = 0x64;  /* 0x101408ae0 */
    *(uint8_t *)(0x101fac4c0 + 0xa) = 0xa0;  /* 0x101408af4 */
    *(uint8_t *)(0x101fac4c0 + 0xb) = 0x6d;  /* 0x101408b00 */
    *(uint8_t *)(0x101fac4c0 + 0xc) = 0x61;  /* 0x101408b1c */
    *(uint8_t *)(0x101fac4c0 + 0xd) = 0x9c;  /* 0x101408b38 */
    *(uint8_t *)(0x101fac4c0 + 0xe) = 0xffffff68;  /* 0x101408b50 */
    *(uint8_t *)(0x101fac4c0 + 0xf) = 0x69;  /* 0x101408b6c */
    *(uint8_t *)(0x101fac4c0 + 0x10) = 0x6e;  /* 0x101408b78 */
    *(uint8_t *)(0x101fac4c0 + 0x11) = 0x65;  /* 0x101408b84 */
    *(uint8_t *)(0x101fac4c0 + 0x12) = 0xa0;  /* 0x101408b98 */
    *(uint8_t *)(0x101fac4c0 + 0x13) = 0xffffff63;  /* 0x101408ba4 */
    *(uint8_t *)(0x101fac4c0 + 0x14) = 0x6f;  /* 0x101408bb0 */
    *(uint8_t *)(0x101fac4c0 + 0x15) = 0x6e;  /* 0x101408bd8 */
    *(uint8_t *)(0x101fac4c0 + 0x16) = 0x70;  /* 0x101408bf4 */
    *(uint8_t *)(0x101fac4c0 + 0x17) = 0x65;  /* 0x101408c00 */
    *(uint8_t *)(0x101fac4c0 + 0x18) = 0x78;  /* 0x101408c10 */
    *(uint8_t *)(0x101fac4c0 + 0x19) = 0x74;  /* 0x101408c20 */
    *(uint8_t *)(0x101fac4c0 + 0x1a) = 0x64;  /* 0x101408c3c */
    *(uint8_t *)(0x101fac4c0 + 0x1b) = 0x61;  /* 0x101408c4c */
    *(uint8_t *)(0x101fac4c0 + 0x1c) = 0xfffffffffffffffd;  /* 0x101408c60 */
    *(uint8_t *)(0x101fac4c0 + 0x1d) = 0x61;  /* 0x101408c7c */
    *(uint8_t *)(0x101fac4c0 + 0x1e) = 0xaa;  /* 0x101408ca0 */
    *(uint8_t *)(0x101fac0e0) = 0x6f;  /* 0x101408cb0 */
    *(uint8_t *)(0x101fac0e0 + 0x1) = 0x99;  /* 0x101408cc4 */
    *(uint8_t *)(0x101fac0e0 + 0x2) = 0x66;  /* 0x101408cd4 */
    *(uint8_t *)(0x101fac0e0 + 0x3) = 0x5f;  /* 0x101408ce4 */
    *(uint8_t *)(0x101fac0e0 + 0x4) = 0x69;  /* 0x101408cf4 */
    *(uint8_t *)(0x101fac0e0 + 0x5) = 0x6f;  /* 0x101408d08 */
    *(uint8_t *)(0x101fac0e0 + 0x6) = 0x66666670;  /* 0x101408d14 */
    *(uint8_t *)(0x101fac0e0 + 0x7) = 0x7b;  /* 0x101408d28 */
    *(uint8_t *)(0x101fac0e0 + 0x8) = 0x62;  /* 0x101408d38 */
    *(uint8_t *)(0x101fac0e0 + 0x9) = 0x5f;  /* 0x101408d48 */
    *(uint8_t *)(0x101fac0e0 + 0xa) = 0x69;  /* 0x101408d60 */
    *(uint8_t *)(0x101fac0e0 + 0xb) = 0x91;  /* 0x101408d74 */
    *(uint8_t *)(0x101fac0e0 + 0xc) = 0x70;  /* 0x101408d80 */
    *(uint8_t *)(0x101fac0e0 + 0xd) = 0x7f;  /* 0x101408d98 */
    *(uint8_t *)(0x101fac0e0 + 0xe) = 0x78;  /* 0x101408dac */
    *(uint8_t *)(0x101fac0e0 + 0xf) = 0x67;  /* 0x101408dc0 */
    *(uint8_t *)(0x101fac0e0 + 0x10) = 0x62;  /* 0x101408dd0 */
    *(uint8_t *)(0x101fac0e0 + 0x11) = 0x7f;  /* 0x101408de4 */
    *(uint8_t *)(0x101fac0e0 + 0x12) = 0x91;  /* 0x101408e00 */
    *(uint8_t *)(0x101fac0e0 + 0x13) = 0x66;  /* 0x101408e10 */
    *(uint8_t *)(0x101fac0e0 + 0x14) = 0x6f;  /* 0x101408e24 */
    *(uint8_t *)(0x101fac0e0 + 0x15) = 0x0;  /* 0x101408e34 */
    *(uint8_t *)(0x101fad5c6) = 0x31;  /* 0x101408e54 */
    *(uint8_t *)(0x101fad5c6 + 0x1) = 0x36;  /* 0x101408e70 */
    *(uint8_t *)(0x101fad5c6 + 0x2) = 0x2e;  /* 0x101408e80 */
    *(uint8_t *)(0x101fad5c6 + 0x3) = 0x75;  /* 0x101408e94 */
    *(uint8_t *)(0x101fad5c6 + 0x4) = 0xfffffffffffffffb;  /* 0x101408ea8 */
    *(uint8_t *)(0x101facc40) = 0x7777776f;  /* 0x101408ed8 */
    *(uint8_t *)(0x101facc40 + 0x1) = 0x66;  /* 0x101408ee4 */
    *(uint8_t *)(0x101facc40 + 0x2) = 0x66;  /* 0x101408ef4 */
    *(uint8_t *)(0x101facc40 + 0x3) = 0x5f;  /* 0x101408f04 */
    *(uint8_t *)(0x101facc40 + 0x4) = 0x76;  /* 0x101408f10 */
    *(uint8_t *)(0x101facc40 + 0x5) = 0x6f;  /* 0x101408f24 */
    *(uint8_t *)(0x101facc40 + 0x6) = 0x6f;  /* 0x101408f34 */
    *(uint8_t *)(0x101facc40 + 0x7) = 0x7e;  /* 0x101408f48 */
    *(uint8_t *)(0x101facc40 + 0x8) = 0x65;  /* 0x101408f58 */
    *(uint8_t *)(0x101facc40 + 0x9) = 0xa0;  /* 0x101408f78 */
    *(uint8_t *)(0x101facc40 + 0xa) = 0x76;  /* 0x101408f84 */
    *(uint8_t *)(0x101facc40 + 0xb) = 0x5f;  /* 0x101408f94 */
    *(uint8_t *)(0x101facc40 + 0xc) = 0xcccccc6e;  /* 0x101408fa0 */
    *(uint8_t *)(0x101facc40 + 0xd) = 0x63;  /* 0x101408fb8 */
    *(uint8_t *)(0x101facc40 + 0xe) = 0x63;  /* 0x101408fc8 */
    *(uint8_t *)(0x101facc40 + 0xf) = 0x68;  /* 0x101408fe4 */
    *(uint8_t *)(0x101facc40 + 0x10) = 0x69;  /* 0x101408ff0 */
    *(uint8_t *)(0x101facc40 + 0x11) = 0x6c;  /* 0x101409000 */
    *(uint8_t *)(0x101facc40 + 0x12) = 0x64;  /* 0x101409010 */
    *(uint8_t *)(0x101facc40 + 0x13) = 0x72;  /* 0x10140901c */
    *(uint8_t *)(0x101facc40 + 0x14) = 0x65;  /* 0x101409028 */
    *(uint8_t *)(0x101facc40 + 0x15) = 0x6e;  /* 0x101409038 */
    *(uint8_t *)(0x101facc40 + 0x16) = 0x5f;  /* 0x101409054 */
    *(uint8_t *)(0x101facc40 + 0x17) = 0x74;  /* 0x101409074 */
    *(uint8_t *)(0x101facc40 + 0x18) = 0x42;  /* 0x101409088 */
    *(uint8_t *)(0x101facc40 + 0x19) = 0x87;  /* 0x101409098 */
    *(uint8_t *)(0x101facc40 + 0x1a) = 0x5f;  /* 0x1014090a8 */
    *(uint8_t *)(0x101facc40 + 0x1b) = 0x66;  /* 0x1014090b8 */
    *(uint8_t *)(0x101facc40 + 0x1c) = 0x69;  /* 0x1014090c4 */
    *(uint8_t *)(0x101facc40 + 0x1d) = 0x72;  /* 0x1014090f0 */
    /* 0x101409100: bfxil w16, w9, #0, #6 */
    *(uint8_t *)(0x101facc40 + 0x1e) = 0x57;  /* 0x10140910c */
    *(uint8_t *)(0x101facc40 + 0x1f) = 0x8b;  /* 0x101409120 */
    *(uint8_t *)(0x101facc40 + 0x20) = 0xfffffffffffffff3;  /* 0x101409134 */
    *(uint8_t *)(0x101fad678) = 0x74;  /* 0x10140914c */
    *(uint8_t *)(0x101fad678 + 0x1) = 0x71;  /* 0x101409160 */
    *(uint8_t *)(0x101fad678 + 0x2) = 0x73;  /* 0x101409170 */
    *(uint8_t *)(0x101fad678 + 0x3) = 0x7a;  /* 0x10140917c */
    *(uint8_t *)(0x101fad678 + 0x4) = 0x5f;  /* 0x10140918c */
    *(uint8_t *)(0x101fad678 + 0x5) = 0x62;  /* 0x10140919c */
    *(uint8_t *)(0x101fad678 + 0x6) = 0x6f;  /* 0x1014091b4 */
    *(uint8_t *)(0x101fad678 + 0x7) = 0x6f;  /* 0x1014091e4 */
    *(uint8_t *)(0x101fad678 + 0x8) = 0x74;  /* 0x1014091f0 */
    *(uint8_t *)(0x101fad678 + 0x9) = 0x78;  /* 0x101409204 */
    *(uint8_t *)(0x101fac260) = 0x90;  /* 0x101409220 */
    *(uint8_t *)(0x101fac260 + 0x1) = 0x66;  /* 0x101409238 */
    *(uint8_t *)(0x101fac260 + 0x2) = 0x66;  /* 0x101409250 */
    *(uint8_t *)(0x101fac260 + 0x3) = 0x5f;  /* 0x101409260 */
    *(uint8_t *)(0x101fac260 + 0x4) = 0x77;  /* 0x101409278 */
    *(uint8_t *)(0x101fac260 + 0x5) = 0x6f;  /* 0x101409288 */
    *(uint8_t *)(0x101fac260 + 0x6) = 0x63;  /* 0x101409298 */
    *(uint8_t *)(0x101fac260 + 0x7) = 0x6b;  /* 0x1014092a4 */
    *(uint8_t *)(0x101fac260 + 0x8) = 0x65;  /* 0x1014092c0 */
    *(uint8_t *)(0x101fac260 + 0x9) = 0x74;  /* 0x1014092d0 */
    *(uint8_t *)(0x101fac260 + 0xa) = 0x7f;  /* 0x1014092ec */
    *(uint8_t *)(0x101fac260 + 0xb) = 0xb;  /* 0x101409304 */
    *(uint8_t *)(0x101fac260 + 0xc) = 0x9e;  /* 0x101409314 */
    *(uint8_t *)(0x101fac260 + 0xd) = 0x5f;  /* 0x101409324 */
    *(uint8_t *)(0x101fac260 + 0xe) = 0x57;  /* 0x101409340 */
    *(uint8_t *)(0x101fac260 + 0xf) = 0x73;  /* 0x10140934c */
    *(uint8_t *)(0x101fac260 + 0x10) = 0x65;  /* 0x10140935c */
    *(uint8_t *)(0x101fac260 + 0x11) = 0x63;  /* 0x101409368 */
    *(uint8_t *)(0x101fac260 + 0x12) = 0x6f;  /* 0x101409378 */
    *(uint8_t *)(0x101fac260 + 0x13) = 0x7d;  /* 0x10140938c */
    *(uint8_t *)(0x101fac260 + 0x14) = 0x7e;  /* 0x1014093ac */
    *(uint8_t *)(0x101fac260 + 0x15) = 0x74;  /* 0x1014093b8 */
    *(uint8_t *)(0x101fac260 + 0x16) = 0x0;  /* 0x1014093cc */
    *(uint8_t *)(0x101fac8a2) = 0x6f;  /* 0x1014093e8 */
    *(uint8_t *)(0x101fac8a2 + 0x1) = 0x76;  /* 0x101409400 */
    *(uint8_t *)(0x101fac8a2 + 0x2) = 0x6f;  /* 0x101409418 */
    *(uint8_t *)(0x101fac8a2 + 0x3) = 0xa0;  /* 0x10140943c */
    *(uint8_t *)(0x101fac8a2 + 0x4) = 0x70;  /* 0x10140944c */
    *(uint8_t *)(0x101fac8a2 + 0x5) = 0x72;  /* 0x101409468 */
    *(uint8_t *)(0x101fac8a2 + 0x6) = 0x6f;  /* 0x101409474 */
    *(uint8_t *)(0x101fac8a2 + 0x7) = 0x63;  /* 0x101409480 */
    *(uint8_t *)(0x101fac8a2 + 0x8) = 0xffffffffffffffff;  /* 0x101409494 */
    *(uint8_t *)(0x101fac8a2 + 0x9) = 0xffffff70;  /* 0x1014094a0 */
    *(uint8_t *)(0x101fac8a2 + 0xa) = 0x5f;  /* 0x1014094ac */
    *(uint8_t *)(0x101fac8a2 + 0xb) = 0x70;  /* 0x1014094cc */
    *(uint8_t *)(0x101fac8a2 + 0xc) = 0x75;  /* 0x1014094e4 */
    *(uint8_t *)(0x101fac8a2 + 0xd) = 0x64;  /* 0x1014094f4 */
    *(uint8_t *)(0x101fac8a2 + 0xe) = 0x0;  /* 0x1014094fc */
    *(uint8_t *)(0x101fac400) = 0x6f;  /* 0x101409524 */
    *(uint8_t *)(0x101fac400 + 0x1) = 0x66;  /* 0x101409538 */
    *(uint8_t *)(0x101fac400 + 0x2) = 0x66;  /* 0x101409548 */
    *(uint8_t *)(0x101fac400 + 0x3) = 0x5f;  /* 0x10140956c */
    *(uint8_t *)(0x101fac400 + 0x4) = 0x74;  /* 0x101409578 */
    *(uint8_t *)(0x101fac400 + 0x5) = 0x68;  /* 0x101409590 */
    *(uint8_t *)(0x101fac400 + 0x6) = 0x22222272;  /* 0x1014095a0 */
    *(uint8_t *)(0x101fac400 + 0x7) = 0x65;  /* 0x1014095b0 */
    *(uint8_t *)(0x101fac400 + 0x8) = 0x75;  /* 0x1014095c8 */
    *(uint8_t *)(0x101fac400 + 0x9) = 0x64;  /* 0x1014095d8 */
    *(uint8_t *)(0x101fac400 + 0xa) = 0x5f;  /* 0x1014095e4 */
    *(uint8_t *)(0x101fac400 + 0xb) = 0x72;  /* 0x1014095fc */
    *(uint8_t *)(0x101fac400 + 0xc) = 0x7f;  /* 0x101409614 */
    *(uint8_t *)(0x101fac400 + 0xd) = 0x5f;  /* 0x101409624 */
    *(uint8_t *)(0x101fac400 + 0xe) = 0x74;  /* 0x101409644 */
    *(uint8_t *)(0x101fac400 + 0xf) = 0x77;  /* 0x10140965c */
    *(uint8_t *)(0x101fac400 + 0x10) = 0x6f;  /* 0x101409668 */
    /* 0x101409674: bfxil w10, w11, #0, #3 */
    *(uint8_t *)(0x101fac400 + 0x11) = 0x58;  /* 0x101409680 */
    *(uint8_t *)(0x101fac400 + 0x12) = 0x70;  /* 0x10140968c */
    *(uint8_t *)(0x101fac400 + 0x13) = 0x7b;  /* 0x1014096a4 */
    *(uint8_t *)(0x101fac400 + 0x14) = 0x6f;  /* 0x1014096b0 */
    *(uint8_t *)(0x101fac400 + 0x15) = 0x63;  /* 0x1014096d0 */
    *(uint8_t *)(0x101fac400 + 0x16) = 0x0;  /* 0x1014096e0 */
    *(uint8_t *)(0x101fac064) = 0x96;  /* 0x1014096fc */
    *(uint8_t *)(0x101fac064 + 0x1) = 0x50;  /* 0x101409718 */
    *(uint8_t *)(0x101fac064 + 0x2) = 0x61;  /* 0x101409724 */
    *(uint8_t *)(0x101fac064 + 0x3) = 0x64;  /* 0x101409730 */
    *(uint8_t *)(0x101fac064 + 0x4) = 0xffffff31;  /* 0x101409748 */
    *(uint8_t *)(0x101fac064 + 0x5) = 0x3b;  /* 0x10140975c */
    *(uint8_t *)(0x101fac064 + 0x6) = 0x2c;  /* 0x101409778 */
    *(uint8_t *)(0x101fac064 + 0x7) = 0xffffff31;  /* 0x101409784 */
    *(uint8_t *)(0x101fac064 + 0x8) = 0x38;  /* 0x101409794 */
    *(uint8_t *)(0x101fac064 + 0x9) = 0x0;  /* 0x1014097a4 */
    *(uint8_t *)(0x101fac1d0) = 0x6f;  /* 0x1014097c4 */
    *(uint8_t *)(0x101fac1d0 + 0x1) = 0x66;  /* 0x1014097d4 */
    *(uint8_t *)(0x101fac1d0 + 0x2) = 0x88888866;  /* 0x1014097f4 */
    *(uint8_t *)(0x101fac1d0 + 0x3) = 0xa0;  /* 0x101409804 */
    *(uint8_t *)(0x101fac1d0 + 0x4) = 0x78;  /* 0x101409818 */
    *(uint8_t *)(0x101fac1d0 + 0x5) = 0x6e;  /* 0x101409834 */
    *(uint8_t *)(0x101fac1d0 + 0x6) = 0x74;  /* 0x10140984c */
    *(uint8_t *)(0x101fac1d0 + 0x7) = 0x63;  /* 0x10140985c */
    *(uint8_t *)(0x101fac1d0 + 0x8) = 0x62;  /* 0x101409868 */
    *(uint8_t *)(0x101fac1d0 + 0x9) = 0x5f;  /* 0x10140987c */
    *(uint8_t *)(0x101fac1d0 + 0xa) = 0x69;  /* 0x1014098a0 */
    *(uint8_t *)(0x101fac1d0 + 0xb) = 0x7f;  /* 0x1014098b4 */
    *(uint8_t *)(0x101fac1d0 + 0xc) = 0x70;  /* 0x1014098c4 */
    *(uint8_t *)(0x101fac1d0 + 0xd) = 0x5f;  /* 0x1014098d4 */
    *(uint8_t *)(0x101fac1d0 + 0xe) = 0x64;  /* 0x1014098e4 */
    *(uint8_t *)(0x101fac1d0 + 0xf) = 0x75;  /* 0x1014098f8 */
    *(uint8_t *)(0x101fac1d0 + 0x10) = 0x70;  /* 0x101409914 */
    *(uint8_t *)(0x101fac1d0 + 0x11) = 0x67;  /* 0x10140992c */
    *(uint8_t *)(0x101fac1d0 + 0x12) = 0x72;  /* 0x101409944 */
    *(uint8_t *)(0x101fac1d0 + 0x13) = 0x64;  /* 0x101409950 */
    *(uint8_t *)(0x101fac1d0 + 0x14) = 0x36;  /* 0x101409960 */
    *(uint8_t *)(0x101fac1d0 + 0x15) = 0x5f;  /* 0x101409970 */
    *(uint8_t *)(0x101fac1d0 + 0x16) = 0x69;  /* 0x10140997c */
    *(uint8_t *)(0x101fac1d0 + 0x17) = 0x6e;  /* 0x101409988 */
    *(uint8_t *)(0x101fac1d0 + 0x18) = 0x7d;  /* 0x1014099a0 */
    *(uint8_t *)(0x101fac1d0 + 0x19) = 0x36;  /* 0x1014099ac */
    *(uint8_t *)(0x101fac1d0 + 0x1a) = 0x5f;  /* 0x1014099bc */
    *(uint8_t *)(0x101fac1d0 + 0x1b) = 0x63;  /* 0x1014099cc */
    *(uint8_t *)(0x101fac1d0 + 0x1c) = 0x68;  /* 0x1014099e8 */
    *(uint8_t *)(0x101fac1d0 + 0x1d) = 0x6b;  /* 0x1014099f4 */
    *(uint8_t *)(0x101fac1d0 + 0x1e) = 0x73;  /* 0x101409a04 */
    *(uint8_t *)(0x101fac1d0 + 0x1f) = 0x75;  /* 0x101409a1c */
    *(uint8_t *)(0x101fac1d0 + 0x20) = 0x6d;  /* 0x101409a2c */
    *(uint8_t *)(0x101fac1d0 + 0x21) = 0x0;  /* 0x101409a38 */
    *(uint8_t *)(0x101fac800) = 0xffffff6f;  /* 0x101409a4c */
    *(uint8_t *)(0x101fac800 + 0x1) = 0x66;  /* 0x101409a58 */
    *(uint8_t *)(0x101fac800 + 0x2) = 0x7e;  /* 0x101409a78 */
    *(uint8_t *)(0x101fac800 + 0x3) = 0x5f;  /* 0x101409a90 */
    *(uint8_t *)(0x101fac800 + 0x4) = 0x43;  /* 0x101409aa0 */
    *(uint8_t *)(0x101fac800 + 0x5) = 0x7f;  /* 0x101409ab4 */
    *(uint8_t *)(0x101fac800 + 0x6) = 0x6f;  /* 0x101409acc */
    *(uint8_t *)(0x101fac800 + 0x7) = 0xcccccc63;  /* 0x101409ad8 */
    *(uint8_t *)(0x101fac800 + 0x8) = 0x5f;  /* 0x101409ae8 */
    *(uint8_t *)(0x101fac800 + 0x9) = 0x70;  /* 0x101409af8 */
    *(uint8_t *)(0x101fac800 + 0xa) = 0x5f;  /* 0x101409b20 */
    *(uint8_t *)(0x101fac800 + 0xb) = 0x6c;  /* 0x101409b40 */
    *(uint8_t *)(0x101fac800 + 0xc) = 0x69;  /* 0x101409b58 */
    *(uint8_t *)(0x101fac800 + 0xd) = 0x73;  /* 0x101409b68 */
    *(uint8_t *)(0x101fac800 + 0xe) = 0x74;  /* 0x101409b74 */
    *(uint8_t *)(0x101fac800 + 0xf) = 0x5f;  /* 0x101409b84 */
    *(uint8_t *)(0x101fac800 + 0x10) = 0x6c;  /* 0x101409b9c */
    *(uint8_t *)(0x101fac800 + 0x11) = 0x9a;  /* 0x101409bb8 */
    *(uint8_t *)(0x101fac800 + 0x12) = 0x5f;  /* 0x101409bd0 */
    *(uint8_t *)(0x101fac800 + 0x13) = 0x8e;  /* 0x101409be0 */
    *(uint8_t *)(0x101fac800 + 0x14) = 0x65;  /* 0x101409bec */
    *(uint8_t *)(0x101fac800 + 0x15) = 0x78;  /* 0x101409bfc */
    *(uint8_t *)(0x101fac800 + 0x16) = 0x74;  /* 0x101409c30 */
    *(uint8_t *)(0x101fac800 + 0x17) = 0x0;  /* 0x101409c4c */
    *(uint8_t *)(0x101fad050) = 0x6f;  /* 0x101409c68 */
    *(uint8_t *)(0x101fad050 + 0x1) = 0xffffff66;  /* 0x101409c74 */
    *(uint8_t *)(0x101fad050 + 0x2) = 0x99;  /* 0x101409c80 */
    *(uint8_t *)(0x101fad050 + 0x3) = 0x5f;  /* 0x101409c98 */
    *(uint8_t *)(0x101fad050 + 0x4) = 0x69;  /* 0x101409ca8 */
    *(uint8_t *)(0x101fad050 + 0x5) = 0x70;  /* 0x101409cb4 */
    *(uint8_t *)(0x101fad050 + 0x6) = 0x63;  /* 0x101409cc8 */
    *(uint8_t *)(0x101fad050 + 0x7) = 0x5f;  /* 0x101409cd4 */
    *(uint8_t *)(0x101fad050 + 0x8) = 0x73;  /* 0x101409cec */
    *(uint8_t *)(0x101fad050 + 0x9) = 0x70;  /* 0x101409d04 */
    *(uint8_t *)(0x101fad050 + 0xa) = 0x7f;  /* 0x101409d18 */
    *(uint8_t *)(0x101fad050 + 0xb) = 0xe3;  /* 0x101409d34 */
    *(uint8_t *)(0x101fad050 + 0xc) = 0x75;  /* 0x101409d48 */
    *(uint8_t *)(0x101fad050 + 0xd) = 0x5f;  /* 0x101409d54 */
    *(uint8_t *)(0x101fad050 + 0xe) = 0x69;  /* 0x101409d60 */
    *(uint8_t *)(0x101fad050 + 0xf) = 0x73;  /* 0x101409d6c */
    *(uint8_t *)(0x101fad050 + 0x10) = 0x5f;  /* 0x101409d84 */
    *(uint8_t *)(0x101fad050 + 0x11) = 0x54;  /* 0x101409d98 */
    *(uint8_t *)(0x101fad050 + 0x12) = 0x61;  /* 0x101409da8 */
    *(uint8_t *)(0x101fad050 + 0x13) = 0x62;  /* 0x101409db8 */
    *(uint8_t *)(0x101fad050 + 0x14) = 0xffffff6c;  /* 0x101409dc4 */
    *(uint8_t *)(0x101fad050 + 0x15) = 0x65;  /* 0x101409de0 */
    *(uint8_t *)(0x101fad050 + 0x16) = 0x0;  /* 0x101409df0 */
    *(uint8_t *)(0x101fac019) = 0xffffff69;  /* 0x101409e20 */
    *(uint8_t *)(0x101fac019 + 0x1) = 0x50;  /* 0x101409e30 */
    *(uint8_t *)(0x101fac019 + 0x2) = 0x61;  /* 0x101409e40 */
    *(uint8_t *)(0x101fac019 + 0x3) = 0x64;  /* 0x101409e50 */
    *(uint8_t *)(0x101fac019 + 0x4) = 0x75;  /* 0x101409e68 */
    *(uint8_t *)(0x101fac019 + 0x5) = 0x34;  /* 0x101409e74 */
    *(uint8_t *)(0x101fac019 + 0x6) = 0x2c;  /* 0x101409e90 */
    *(uint8_t *)(0x101fac019 + 0x7) = 0xd6;  /* 0x101409ea8 */
    *(uint8_t *)(0x101fac019 + 0x8) = 0x69;  /* 0x101409ec0 */
    *(uint8_t *)(0x101fac5a0) = 0x6f;  /* 0x101409ee0 */
    *(uint8_t *)(0x101fac5a0 + 0x1) = 0x66;  /* 0x101409eec */
    /* 0x101409ef8: bfxil w10, w11, #0, #2 */
    *(uint8_t *)(0x101fac5a0 + 0x2) = 0x65;  /* 0x101409efc */
    *(uint8_t *)(0x101fac5a0 + 0x3) = 0x5f;  /* 0x101409f18 */
    *(uint8_t *)(0x101fac5a0 + 0x4) = 0x74;  /* 0x101409f40 */
    *(uint8_t *)(0x101fac5a0 + 0x5) = 0x68;  /* 0x101409f50 */
    *(uint8_t *)(0x101fac5a0 + 0x6) = 0x72;  /* 0x101409f68 */
    *(uint8_t *)(0x101fac5a0 + 0x7) = 0x75;  /* 0x101409f88 */
    *(uint8_t *)(0x101fac5a0 + 0x8) = 0x61;  /* 0x101409f98 */
    *(uint8_t *)(0x101fac5a0 + 0x9) = 0x64;  /* 0x101409fb0 */
    *(uint8_t *)(0x101fac5a0 + 0xa) = 0x5f;  /* 0x101409fc0 */
    *(uint8_t *)(0x101fac5a0 + 0xb) = 0xfffffffffffffffd;  /* 0x101409fe0 */
    *(uint8_t *)(0x101fac5a0 + 0xc) = 0x61;  /* 0x101409ff0 */
    *(uint8_t *)(0x101fac5a0 + 0xd) = 0x88888863;  /* 0x10140a000 */
    *(uint8_t *)(0x101fac5a0 + 0xe) = 0x68;  /* 0x10140a00c */
    *(uint8_t *)(0x101fac5a0 + 0xf) = 0x96;  /* 0x10140a028 */
    *(uint8_t *)(0x101fac5a0 + 0x10) = 0x6f;  /* 0x10140a040 */
    *(uint8_t *)(0x101fac5a0 + 0x11) = 0x65;  /* 0x10140a054 */
    *(uint8_t *)(0x101fac5a0 + 0x12) = 0xa0;  /* 0x10140a068 */
    *(uint8_t *)(0x101fac5a0 + 0x13) = 0x6b;  /* 0x10140a078 */
    *(uint8_t *)(0x101fac5a0 + 0x14) = 0x73;  /* 0x10140a090 */
    *(uint8_t *)(0x101fac5a0 + 0x15) = 0x74;  /* 0x10140a09c */
    *(uint8_t *)(0x101fac5a0 + 0x16) = 0x79;  /* 0x10140a0b0 */
    *(uint8_t *)(0x101fac5a0 + 0x17) = 0x9c;  /* 0x10140a0d0 */
    *(uint8_t *)(0x101fac5a0 + 0x18) = 0x6b;  /* 0x10140a0e8 */
    *(uint8_t *)(0x101fac5a0 + 0x19) = 0x70;  /* 0x10140a0f8 */
    *(uint8_t *)(0x101fac5a0 + 0x1a) = 0x74;  /* 0x10140a114 */
    *(uint8_t *)(0x101fac5a0 + 0x1b) = 0x72;  /* 0x10140a124 */
    *(uint8_t *)(0x101fac5a0 + 0x1c) = 0x0;  /* 0x10140a130 */
    *(uint8_t *)(0x101fac0a0) = 0x7f;  /* 0x10140a148 */
    *(uint8_t *)(0x101fac0a0 + 0x1) = 0x66;  /* 0x10140a158 */
    *(uint8_t *)(0x101fac0a0 + 0x2) = 0x67;  /* 0x10140a16c */
    *(uint8_t *)(0x101fac0a0 + 0x3) = 0xdc;  /* 0x10140a184 */
    *(uint8_t *)(0x101fac0a0 + 0x4) = 0x69;  /* 0x10140a194 */
    *(uint8_t *)(0x101fac0a0 + 0x5) = 0x6e;  /* 0x10140a1a8 */
    *(uint8_t *)(0x101fac0a0 + 0x6) = 0x70;  /* 0x10140a1b4 */
    *(uint8_t *)(0x101fac0a0 + 0x7) = 0x63;  /* 0x10140a1c0 */
    *(uint8_t *)(0x101fac0a0 + 0x8) = 0x62;  /* 0x10140a1d0 */
    *(uint8_t *)(0x101fac0a0 + 0x9) = 0x5f;  /* 0x10140a1e4 */
    *(uint8_t *)(0x101fac0a0 + 0xa) = 0x69;  /* 0x10140a1f0 */
    *(uint8_t *)(0x101fac0a0 + 0xb) = 0x8f;  /* 0x10140a208 */
    *(uint8_t *)(0x101fac0a0 + 0xc) = 0x70;  /* 0x10140a22c */
    /* 0x10140a238: bfxil w13, w12, #0, #4 */
    *(uint8_t *)(0x101fac0a0 + 0xd) = 0xaf;  /* 0x10140a23c */
    *(uint8_t *)(0x101fac0a0 + 0xe) = 0x6c;  /* 0x10140a250 */
    *(uint8_t *)(0x101fac0a0 + 0xf) = 0x96;  /* 0x10140a278 */
    *(uint8_t *)(0x101fac0a0 + 0x10) = 0x73;  /* 0x10140a284 */
    *(uint8_t *)(0x101fac0a0 + 0x11) = 0x75;  /* 0x10140a29c */
    *(uint8_t *)(0x101fac0a0 + 0x12) = 0x5f;  /* 0x10140a2ac */
    *(uint8_t *)(0x101fac0a0 + 0x13) = 0x6c;  /* 0x10140a2c4 */
    *(uint8_t *)(0x101fac0a0 + 0x14) = 0x65;  /* 0x10140a2cc */
    *(uint8_t *)(0x101fac0a0 + 0x15) = 0xd8;  /* 0x10140a2e0 */
    *(uint8_t *)(0x101fac0a0 + 0x16) = 0xffffff6e;  /* 0x10140a2ec */
    *(uint8_t *)(0x101fac0a0 + 0x17) = 0x65;  /* 0x10140a2fc */
    *(uint8_t *)(0x101fac0a0 + 0x18) = 0x78;  /* 0x10140a30c */
    *(uint8_t *)(0x101fac0a0 + 0x19) = 0x74;  /* 0x10140a324 */
    *(uint8_t *)(0x101fac0a0 + 0x1a) = 0x7c;  /* 0x10140a338 */
    *(uint8_t *)(0x101fac220) = 0x90;  /* 0x10140a370 */
    *(uint8_t *)(0x101fac220 + 0x1) = 0x7f;  /* 0x10140a384 */
    *(uint8_t *)(0x101fac220 + 0x2) = 0x66;  /* 0x10140a390 */
    *(uint8_t *)(0x101fac220 + 0x3) = 0x5f;  /* 0x10140a3b4 */
    *(uint8_t *)(0x101fac220 + 0x4) = 0x69;  /* 0x10140a3c0 */
    *(uint8_t *)(0x101fac220 + 0x5) = 0x6e;  /* 0x10140a3d8 */
    *(uint8_t *)(0x101fac220 + 0x6) = 0xffffff70;  /* 0x10140a3e4 */
    *(uint8_t *)(0x101fac220 + 0x7) = 0xffffff63;  /* 0x10140a3f4 */
    /* 0x10140a400: bfxil w10, w11, #0, #7 */
    *(uint8_t *)(0x101fac220 + 0x8) = 0x18;  /* 0x10140a408 */
    *(uint8_t *)(0x101fac220 + 0x9) = 0x69;  /* 0x10140a430 */
    *(uint8_t *)(0x101fac220 + 0xa) = 0x99;  /* 0x10140a44c */
    *(uint8_t *)(0x101fac220 + 0xb) = 0x66;  /* 0x10140a45c */
    *(uint8_t *)(0x101fac220 + 0xc) = 0x6f;  /* 0x10140a46c */
    *(uint8_t *)(0x101fac220 + 0xd) = 0xa0;  /* 0x10140a48c */
    *(uint8_t *)(0x101fac220 + 0xe) = 0x69;  /* 0x10140a4a8 */
    *(uint8_t *)(0x101fac220 + 0xf) = 0x70;  /* 0x10140a4c4 */
    *(uint8_t *)(0x101fac220 + 0x10) = 0x86;  /* 0x10140a4e4 */
    *(uint8_t *)(0x101fac220 + 0x11) = 0x5f;  /* 0x10140a4f0 */
    *(uint8_t *)(0x101fac220 + 0x12) = 0x9d;  /* 0x10140a504 */
    *(uint8_t *)(0x101fac220 + 0x13) = 0x6f;  /* 0x10140a514 */
    *(uint8_t *)(0x101fac220 + 0x14) = 0xffffff6e;  /* 0x10140a520 */
    *(uint8_t *)(0x101fac220 + 0x15) = 0x65;  /* 0x10140a52c */
    *(uint8_t *)(0x101fac220 + 0x16) = 0xff;  /* 0x10140a548 */
    *(uint8_t *)(0x101fac6f0) = 0x6f;  /* 0x10140a568 */
    *(uint8_t *)(0x101fac6f0 + 0x1) = 0x66;  /* 0x10140a580 */
    *(uint8_t *)(0x101fac6f0 + 0x2) = 0x55;  /* 0x10140a590 */
    *(uint8_t *)(0x101fac6f0 + 0x3) = 0x7f;  /* 0x10140a5a8 */
    *(uint8_t *)(0x101fac6f0 + 0x4) = 0x74;  /* 0x10140a5b8 */
    *(uint8_t *)(0x101fac6f0 + 0x5) = 0x7c;  /* 0x10140a5cc */
    *(uint8_t *)(0x101fac6f0 + 0x6) = 0x73;  /* 0x10140a5e4 */
    *(uint8_t *)(0x101fac6f0 + 0x7) = 0x22222265;  /* 0x10140a5f0 */
    *(uint8_t *)(0x101fac6f0 + 0x8) = 0x61;  /* 0x10140a600 */
    *(uint8_t *)(0x101fac6f0 + 0x9) = 0x64;  /* 0x10140a610 */
    *(uint8_t *)(0x101fac6f0 + 0xa) = 0x5f;  /* 0x10140a620 */
    *(uint8_t *)(0x101fac6f0 + 0xb) = 0x6d;  /* 0x10140a62c */
    *(uint8_t *)(0x101fac6f0 + 0xc) = 0xad;  /* 0x10140a648 */
    *(uint8_t *)(0x101fac6f0 + 0xd) = 0x7b;  /* 0x10140a660 */
    *(uint8_t *)(0x101fac6f0 + 0xe) = 0x68;  /* 0x10140a66c */
    *(uint8_t *)(0x101fac6f0 + 0xf) = 0xffffff5f;  /* 0x10140a678 */
    *(uint8_t *)(0x101fac6f0 + 0x10) = 0x67;  /* 0x10140a698 */
    *(uint8_t *)(0x101fac6f0 + 0x11) = 0x78;  /* 0x10140a6b4 */
    *(uint8_t *)(0x101fac6f0 + 0x12) = 0x63;  /* 0x10140a6c4 */
    *(uint8_t *)(0x101fac6f0 + 0x13) = 0x5f;  /* 0x10140a6e0 */
    *(uint8_t *)(0x101fac6f0 + 0x14) = 0x69;  /* 0x10140a6f0 */
    *(uint8_t *)(0x101fac6f0 + 0x15) = 0x6e;  /* 0x10140a70c */
    *(uint8_t *)(0x101fac6f0 + 0x16) = 0x66;  /* 0x10140a718 */
    *(uint8_t *)(0x101fac6f0 + 0x17) = 0x6f;  /* 0x10140a724 */
    *(uint8_t *)(0x101fac6f0 + 0x18) = 0x5f;  /* 0x10140a73c */
    *(uint8_t *)(0x101fac6f0 + 0x19) = 0x6f;  /* 0x10140a758 */
    *(uint8_t *)(0x101fac6f0 + 0x1a) = 0x8a;  /* 0x10140a768 */
    *(uint8_t *)(0x101fac6f0 + 0x1b) = 0x5f;  /* 0x10140a77c */
    *(uint8_t *)(0x101fac6f0 + 0x1c) = 0x72;  /* 0x10140a798 */
    *(uint8_t *)(0x101fac6f0 + 0x1d) = 0x65;  /* 0x10140a7b0 */
    *(uint8_t *)(0x101fac6f0 + 0x1e) = 0x61;  /* 0x10140a7bc */
    *(uint8_t *)(0x101fac6f0 + 0x1f) = 0x73;  /* 0x10140a7cc */
    *(uint8_t *)(0x101fac6f0 + 0x20) = 0x6f;  /* 0x10140a7d8 */
    *(uint8_t *)(0x101fac6f0 + 0x21) = 0x6f;  /* 0x10140a808 */
    *(uint8_t *)(0x101fac6f0 + 0x22) = 0x0;  /* 0x10140a814 */
    *(uint8_t *)(0x101fac02b) = 0x69;  /* 0x10140a82c */
    *(uint8_t *)(0x101fac02b + 0x1) = 0x50;  /* 0x10140a838 */
    *(uint8_t *)(0x101fac02b + 0x2) = 0x9e;  /* 0x10140a858 */
    *(uint8_t *)(0x101fac02b + 0x3) = 0x64;  /* 0x10140a868 */
    *(uint8_t *)(0x101fac02b + 0x4) = 0x35;  /* 0x10140a884 */
    *(uint8_t *)(0x101fac02b + 0x5) = 0x33;  /* 0x10140a890 */
    *(uint8_t *)(0x101fac02b + 0x6) = 0x7d;  /* 0x10140a8a4 */
    *(uint8_t *)(0x101fac02b + 0x7) = 0xde;  /* 0x10140a8b8 */
    *(uint8_t *)(0x101fac02b + 0x8) = 0x60;  /* 0x10140a8d4 */
    *(uint8_t *)(0x101fad4e0) = 0x2a;  /* 0x10140a8fc */
    *(uint8_t *)(0x101fad4e0 + 0x1) = 0x4d;  /* 0x10140a90c */
    *(uint8_t *)(0x101fad4e0 + 0x2) = 0x5f;  /* 0x10140a918 */
    *(uint8_t *)(0x101fad4e0 + 0x3) = 0xffffff4d;  /* 0x10140a924 */
    *(uint8_t *)(0x101fad4e0 + 0x4) = 0x49;  /* 0x10140a93c */
    *(uint8_t *)(0x101fad4e0 + 0x5) = 0xa7;  /* 0x10140a958 */
    *(uint8_t *)(0x101fad4e0 + 0x6) = 0xa0;  /* 0x10140a978 */
    *(uint8_t *)(0x101fad4e0 + 0x7) = 0x4b;  /* 0x10140a994 */
    *(uint8_t *)(0x101fad4e0 + 0x8) = 0x45;  /* 0x10140a9a0 */
    *(uint8_t *)(0x101fad4e0 + 0x9) = 0x25;  /* 0x10140a9b8 */
    *(uint8_t *)(0x101fad4e0 + 0xa) = 0x4e;  /* 0x10140a9d0 */
    *(uint8_t *)(0x101fad4e0 + 0xb) = 0x5d;  /* 0x10140a9e4 */
    *(uint8_t *)(0x101fad4e0 + 0xc) = 0xb3;  /* 0x10140a9f0 */
    *(uint8_t *)(0x101fad4e0 + 0xd) = 0x5f;  /* 0x10140aa04 */
    *(uint8_t *)(0x101fad4e0 + 0xe) = 0x41;  /* 0x10140aa14 */
    *(uint8_t *)(0x101fad4e0 + 0xf) = 0x44;  /* 0x10140aa24 */
    *(uint8_t *)(0x101fad4e0 + 0x10) = 0xffffff44;  /* 0x10140aa30 */
    *(uint8_t *)(0x101fad4e0 + 0x11) = 0x52;  /* 0x10140aa40 */
    *(uint8_t *)(0x101fad4e0 + 0x12) = 0x55555545;  /* 0x10140aa4c */
    *(uint8_t *)(0x101fad4e0 + 0x13) = 0xf9;  /* 0x10140aa6c */
    *(uint8_t *)(0x101fad4e0 + 0x14) = 0xac;  /* 0x10140aa84 */
    *(uint8_t *)(0x101fad4e0 + 0x15) = 0x60;  /* 0x10140aa9c */
    *(uint8_t *)(0x101fad3d0) = 0x6f;  /* 0x10140aabc */
    *(uint8_t *)(0x101fad3d0 + 0x1) = 0x66;  /* 0x10140aacc */
    *(uint8_t *)(0x101fad3d0 + 0x2) = 0x66;  /* 0x10140aae8 */
    *(uint8_t *)(0x101fad3d0 + 0x3) = 0x5f;  /* 0x10140aaf4 */
    *(uint8_t *)(0x101fad3d0 + 0x4) = 0x6c;  /* 0x10140ab10 */
    *(uint8_t *)(0x101fad3d0 + 0x5) = 0x61;  /* 0x10140ab28 */
    *(uint8_t *)(0x101fad3d0 + 0x6) = 0x62;  /* 0x10140ab38 */
    *(uint8_t *)(0x101fad3d0 + 0x7) = 0x65;  /* 0x10140ab54 */
    *(uint8_t *)(0x101fad3d0 + 0x8) = 0x6c;  /* 0x10140ab6c */
    *(uint8_t *)(0x101fad3d0 + 0x9) = 0x5f;  /* 0x10140ab88 */
    *(uint8_t *)(0x101fad3d0 + 0xa) = 0x6c;  /* 0x10140ab98 */
    *(uint8_t *)(0x101fad3d0 + 0xb) = 0x5f;  /* 0x10140aba4 */
    *(uint8_t *)(0x101fad3d0 + 0xc) = 0x7b;  /* 0x10140abb8 */
    *(uint8_t *)(0x101fad3d0 + 0xd) = 0x65;  /* 0x10140abc8 */
    *(uint8_t *)(0x101fad3d0 + 0xe) = 0xffffff72;  /* 0x10140abe0 */
    *(uint8_t *)(0x101fad3d0 + 0xf) = 0x70;  /* 0x10140abf0 */
    *(uint8_t *)(0x101fad3d0 + 0x10) = 0xffffff6f;  /* 0x10140abfc */
    *(uint8_t *)(0x101fad3d0 + 0x11) = 0x93;  /* 0x10140ac10 */
    *(uint8_t *)(0x101fad3d0 + 0x12) = 0x7d;  /* 0x10140ac28 */
    *(uint8_t *)(0x101fad3d0 + 0x13) = 0x63;  /* 0x10140ac4c */
    *(uint8_t *)(0x101fad3d0 + 0x14) = 0x79;  /* 0x10140ac5c */
    *(uint8_t *)(0x101fad3d0 + 0x15) = 0x5f;  /* 0x10140ac6c */
    *(uint8_t *)(0x101fad3d0 + 0x16) = 0x61;  /* 0x10140ac78 */
    *(uint8_t *)(0x101fad3d0 + 0x17) = 0x6d;  /* 0x10140ac88 */
    *(uint8_t *)(0x101fad3d0 + 0x18) = 0x66;  /* 0x10140aca0 */
    *(uint8_t *)(0x101fad3d0 + 0x19) = 0x69;  /* 0x10140acc4 */
    *(uint8_t *)(0x101fad3d0 + 0x1a) = 0x0;  /* 0x10140ace4 */
    *(uint8_t *)(0x101faca70) = 0x6f;  /* 0x10140acfc */
    *(uint8_t *)(0x101faca70 + 0x1) = 0x66;  /* 0x10140ad10 */
    *(uint8_t *)(0x101faca70 + 0x2) = 0xffffff66;  /* 0x10140ad1c */
    *(uint8_t *)(0x101faca70 + 0x3) = 0x5f;  /* 0x10140ad28 */
    *(uint8_t *)(0x101faca70 + 0x4) = 0x74;  /* 0x10140ad34 */
    *(uint8_t *)(0x101faca70 + 0x5) = 0x61;  /* 0x10140ad44 */
    *(uint8_t *)(0x101faca70 + 0x6) = 0x73;  /* 0x10140ad54 */
    *(uint8_t *)(0x101faca70 + 0x7) = 0x9999996b;  /* 0x10140ad6c */
    *(uint8_t *)(0x101faca70 + 0x8) = 0x5f;  /* 0x10140ad78 */
    *(uint8_t *)(0x101faca70 + 0x9) = 0x74;  /* 0x10140ad84 */
    *(uint8_t *)(0x101faca70 + 0xa) = 0x68;  /* 0x10140ada0 */
    *(uint8_t *)(0x101faca70 + 0xb) = 0x72;  /* 0x10140adb0 */
    *(uint8_t *)(0x101faca70 + 0xc) = 0x65;  /* 0x10140adc0 */
    *(uint8_t *)(0x101faca70 + 0xd) = 0x9e;  /* 0x10140add4 */
    *(uint8_t *)(0x101faca70 + 0xe) = 0x64;  /* 0x10140ade4 */
    *(uint8_t *)(0x101faca70 + 0xf) = 0x73;  /* 0x10140adf4 */
    *(uint8_t *)(0x101faca70 + 0x10) = 0x5f;  /* 0x10140ae08 */
    *(uint8_t *)(0x101faca70 + 0x11) = 0xffffff6e;  /* 0x10140ae24 */
    *(uint8_t *)(0x101faca70 + 0x12) = 0x65;  /* 0x10140ae34 */
    *(uint8_t *)(0x101faca70 + 0x13) = 0x78;  /* 0x10140ae44 */
    *(uint8_t *)(0x101faca70 + 0x14) = 0x8b;  /* 0x10140ae78 */
    *(uint8_t *)(0x101faca70 + 0x15) = 0x0;  /* 0x10140ae90 */
    *(uint8_t *)(0x101fac2e0) = 0x6d;  /* 0x10140aea8 */
    *(uint8_t *)(0x101fac2e0 + 0x1) = 0x66;  /* 0x10140aebc */
    *(uint8_t *)(0x101fac2e0 + 0x2) = 0x66;  /* 0x10140aed0 */
    *(uint8_t *)(0x101fac2e0 + 0x3) = 0xffffff5f;  /* 0x10140aedc */
    *(uint8_t *)(0x101fac2e0 + 0x4) = 0x73;  /* 0x10140aeec */
    *(uint8_t *)(0x101fac2e0 + 0x5) = 0x6f;  /* 0x10140aef8 */
    *(uint8_t *)(0x101fac2e0 + 0x6) = 0x63;  /* 0x10140af14 */
    *(uint8_t *)(0x101fac2e0 + 0x7) = 0x6b;  /* 0x10140af20 */
    *(uint8_t *)(0x101fac2e0 + 0x8) = 0x65;  /* 0x10140af2c */
    *(uint8_t *)(0x101fac2e0 + 0x9) = 0x75;  /* 0x10140af48 */
    *(uint8_t *)(0x101fac2e0 + 0xa) = 0x5f;  /* 0x10140af54 */
    *(uint8_t *)(0x101fac2e0 + 0xb) = 0x73;  /* 0x10140af64 */
    *(uint8_t *)(0x101fac2e0 + 0xc) = 0x3a;  /* 0x10140af80 */
    *(uint8_t *)(0x101fac2e0 + 0xd) = 0x5f;  /* 0x10140af90 */
    *(uint8_t *)(0x101fac2e0 + 0xe) = 0x9d;  /* 0x10140afa8 */
    *(uint8_t *)(0x101fac2e0 + 0xf) = 0x61;  /* 0x10140afb4 */
    *(uint8_t *)(0x101fac2e0 + 0x10) = 0x63;  /* 0x10140afc4 */
    *(uint8_t *)(0x101fac2e0 + 0x11) = 0x6b;  /* 0x10140afd0 */
    *(uint8_t *)(0x101fac2e0 + 0x12) = 0x67;  /* 0x10140afe4 */
    *(uint8_t *)(0x101fac2e0 + 0x13) = 0x72;  /* 0x10140aff4 */
    *(uint8_t *)(0x101fac2e0 + 0x14) = 0xeeeeee6f;  /* 0x10140b000 */
    *(uint8_t *)(0x101fac2e0 + 0x15) = 0x75;  /* 0x10140b00c */
    *(uint8_t *)(0x101fac2e0 + 0x16) = 0x6e;  /* 0x10140b028 */
    *(uint8_t *)(0x101fac2e0 + 0x17) = 0x64;  /* 0x10140b038 */
    *(uint8_t *)(0x101fac2e0 + 0x18) = 0xffffff5f;  /* 0x10140b044 */
    *(uint8_t *)(0x101fac2e0 + 0x19) = 0x97;  /* 0x10140b05c */
    *(uint8_t *)(0x101fac2e0 + 0x1a) = 0xc2;  /* 0x10140b078 */
    *(uint8_t *)(0x101fac2e0 + 0x1b) = 0x72;  /* 0x10140b088 */
    *(uint8_t *)(0x101fac2e0 + 0x1c) = 0x65;  /* 0x10140b09c */
    *(uint8_t *)(0x101fac2e0 + 0x1d) = 0x75;  /* 0x10140b0b0 */
    *(uint8_t *)(0x101fac2e0 + 0x1e) = 0x64;  /* 0x10140b0c8 */
    *(uint8_t *)(0x101fac2e0 + 0x1f) = 0x0;  /* 0x10140b0d4 */
    *(uint64_t *)(0x1020f5040) = 0x1;  /* 0x10140b0dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = objc_msgSend(0x4008000000000249, 0xb0);  /* 0x10140b14c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10140b154 */
    t3 = objc_msgSend(t2, 0x35);  /* 0x10140b168 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10140b170 */
    t5 = objc_msgSend(t4, 0x51);  /* 0x10140b190 */
    /* decoy store removed: slot never read */
    if ((t5 == 0x1)) goto L_10140e28c;  /* 0x10140b1ac */
    t6 = objc_msgSend(0x4008000000000249, 0xb0);  /* 0x10140b1bc */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10140b1c4 */
    t8 = objc_msgSend(t7, 0x35);  /* 0x10140b1d4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10140b1dc */
    t10 = objc_msgSend(t9, 0x51);  /* 0x10140b1f4 */
    _objc_release(t9);  /* 0x10140b204 */
    _objc_release(t7);  /* 0x10140b20c */
    _objc_release(t4);  /* 0x10140b214 */
    _objc_release(t2);  /* 0x10140b21c */
    /* decoy store removed: slot never read */
    if ((t10 == 0x1)) goto L_10140b238;  /* 0x10140b234 */
    goto L_10140e29c;  /* 0x10140b234 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) = 0;  /* 0x10140b238 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) = 0x4;  /* 0x10140b240 */
    _sysctlbyname(0x101fad57a, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10);  /* 0x10140b25c */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x101faf390, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x204526d0 ? 1 : 0));  /* 0x10140b29c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x10140b2a8 */
    return 0;  /* 0x10140b2a8 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x101faf3a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x462504d2 ? 1 : 0));  /* 0x10140b2c4 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x10140b2d8 */
    return 0;  /* 0x10140b2d8 */
    /* decoy store removed: slot never read */
    t13 = ax_dispatch(0x101faf3b0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140b2ec */
    ax_indirect_jump(t13);  /* runtime-computed target */  /* 0x10140b2f4 */
    return 0;  /* 0x10140b2f4 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x101faf3c0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x75d4acb9 ? 1 : 0));  /* 0x10140b308 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x10140b310 */
    return 0;  /* 0x10140b310 */
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x101faf3d0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x75d4acb9 ? 1 : 0));  /* 0x10140b324 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x10140b334 */
    return 0;  /* 0x10140b334 */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101faf430, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0xfa33415e ? 1 : 0));  /* 0x10140b348 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x10140b35c */
    return 0;  /* 0x10140b35c */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101faf440, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x1b588bb3 ? 1 : 0));  /* 0x10140b378 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x10140b380 */
    return 0;  /* 0x10140b380 */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101faf450, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x1b588bb3 ? 1 : 0));  /* 0x10140b394 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x10140b3a4 */
    return 0;  /* 0x10140b3a4 */
    /* decoy store removed: slot never read */
    t19 = ax_dispatch(0x101faf400, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x2876f5b5 ? 1 : 0));  /* 0x10140b3b8 */
    ax_indirect_jump(t19);  /* runtime-computed target */  /* 0x10140b3c0 */
    return 0;  /* 0x10140b3c0 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x101faf410, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x2876f5b5 ? 1 : 0));  /* 0x10140b3d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x10140b3e4 */
    return 0;  /* 0x10140b3e4 */
    /* decoy store removed: slot never read */
    t21 = ax_dispatch(0x101faf470, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0xda33d83d ? 1 : 0));  /* 0x10140b400 */
    ax_indirect_jump(t21);  /* runtime-computed target */  /* 0x10140b408 */
    return 0;  /* 0x10140b408 */
    /* decoy store removed: slot never read */
    t22 = ax_dispatch(0x101faf480, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xda33d83d ? 1 : 0));  /* 0x10140b41c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x10140b42c */
    return 0;  /* 0x10140b42c */
    /* decoy store removed: slot never read */
    t23 = ax_dispatch(0x101faf4a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x204526d0 ? 1 : 0));  /* 0x10140b440 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x10140b448 */
    return 0;  /* 0x10140b448 */
    /* decoy store removed: slot never read */
    t24 = ax_dispatch(0x101faf4b0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140b45c */
    ax_indirect_jump(t24);  /* runtime-computed target */  /* 0x10140b464 */
    return 0;  /* 0x10140b464 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x101faf4c0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x75d4acb9 ? 1 : 0));  /* 0x10140b478 */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x10140b480 */
    return 0;  /* 0x10140b480 */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x101faf4d0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x75d4acb9 ? 1 : 0));  /* 0x10140b494 */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x10140b4a0 */
    return 0;  /* 0x10140b4a0 */
    /* decoy store removed: slot never read */
    t27 = ax_dispatch(0x101faf4f0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x2876f5b5 ? 1 : 0));  /* 0x10140b4b4 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x10140b4bc */
    return 0;  /* 0x10140b4bc */
    /* decoy store removed: slot never read */
    t28 = ax_dispatch(0x101faf500, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x2876f5b5 ? 1 : 0));  /* 0x10140b4d0 */
    ax_indirect_jump(t28);  /* runtime-computed target */  /* 0x10140b4dc */
    return 0;  /* 0x10140b4dc */
    /* decoy store removed: slot never read */
    t29 = ax_dispatch(0x101faf3f0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t28 ? 1 : 0));  /* 0x10140b4f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x10140b500 */
    return 0;  /* 0x10140b500 */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101faf460, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xfa33415e ? 1 : 0));  /* 0x10140b514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x10140b524 */
    return 0;  /* 0x10140b524 */
    /* decoy store removed: slot never read */
    t31 = ax_dispatch(0x101faf420, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x204526d0 ? 1 : 0));  /* 0x10140b538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t31);  /* runtime-computed target */  /* 0x10140b548 */
    return 0;  /* 0x10140b548 */
    /* decoy store removed: slot never read */
    t32 = ax_dispatch(0x101faf490, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x8765edea ? 1 : 0));  /* 0x10140b564 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x10140b574 */
    return 0;  /* 0x10140b574 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t33 = ax_dispatch(0x101faf4a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x204526d0 ? 1 : 0));  /* 0x10140b58c */
    ax_indirect_jump(t33);  /* runtime-computed target */  /* 0x10140b594 */
    return 0;  /* 0x10140b594 */
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101faf520, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0xda33d83d ? 1 : 0));  /* 0x10140b5b0 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x10140b5b8 */
    return 0;  /* 0x10140b5b8 */
    /* decoy store removed: slot never read */
    t35 = ax_dispatch(0x101faf530, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0xfa33415e ? 1 : 0));  /* 0x10140b5cc */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x10140b5d4 */
    return 0;  /* 0x10140b5d4 */
    /* decoy store removed: slot never read */
    t36 = ax_dispatch(0x101faf540, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xfa33415e ? 1 : 0));  /* 0x10140b5e8 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x10140b5f4 */
    return 0;  /* 0x10140b5f4 */
    /* decoy store removed: slot never read */
    t37 = ax_dispatch(0x101faf560, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x8765edea ? 1 : 0));  /* 0x10140b610 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x10140b61c */
    return 0;  /* 0x10140b61c */
    /* decoy store removed: slot never read */
    t38 = ax_dispatch(0x101faf570, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x2876f5b5 ? 1 : 0));  /* 0x10140b634 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x10140b63c */
    return 0;  /* 0x10140b63c */
    /* decoy store removed: slot never read */
    t39 = ax_dispatch(0x101faf5d0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0xfa33415e ? 1 : 0));  /* 0x10140b650 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x10140b658 */
    return 0;  /* 0x10140b658 */
    /* decoy store removed: slot never read */
    t40 = ax_dispatch(0x101faf5e0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x204526d0 ? 1 : 0));  /* 0x10140b66c */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x10140b674 */
    return 0;  /* 0x10140b674 */
    /* decoy store removed: slot never read */
    t41 = ax_dispatch(0x101faf5f0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x204526d0 ? 1 : 0));  /* 0x10140b688 */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x10140b694 */
    return 0;  /* 0x10140b694 */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x101faf610, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x8765edea ? 1 : 0));  /* 0x10140b6b0 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x10140b6bc */
    return 0;  /* 0x10140b6bc */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x101faf620, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x2876f5b5 ? 1 : 0));  /* 0x10140b6d4 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x10140b6dc */
    return 0;  /* 0x10140b6dc */
    /* decoy store removed: slot never read */
    t44 = ax_dispatch(0x101faf680, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x204526d0 ? 1 : 0));  /* 0x10140b6f0 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x10140b6f8 */
    return 0;  /* 0x10140b6f8 */
    /* decoy store removed: slot never read */
    t45 = ax_dispatch(0x101faf690, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x204526d0 ? 1 : 0));  /* 0x10140b70c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x10140b71c */
    return 0;  /* 0x10140b71c */
    /* decoy store removed: slot never read */
    t46 = ax_dispatch(0x101faf6b0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140b730 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x10140b738 */
    return 0;  /* 0x10140b738 */
    /* decoy store removed: slot never read */
    t47 = ax_dispatch(0x101faf6c0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x75d4acb9 ? 1 : 0));  /* 0x10140b74c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x10140b758 */
    return 0;  /* 0x10140b758 */
    /* decoy store removed: slot never read */
    t48 = ax_dispatch(0x101faf6d0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x75d4acb9 ? 1 : 0));  /* 0x10140b76c */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x10140b778 */
    return 0;  /* 0x10140b778 */
    /* decoy store removed: slot never read */
    t49 = ax_dispatch(0x101faf6a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xfa33415e ? 1 : 0));  /* 0x10140b78c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x10140b79c */
    return 0;  /* 0x10140b79c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t50 = ax_dispatch(0x101faf6b0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140b7b4 */
    ax_indirect_jump(t50);  /* runtime-computed target */  /* 0x10140b7bc */
    return 0;  /* 0x10140b7bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t51 = ax_dispatch(0x101faf6f0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t48 ? 1 : 0));  /* 0x10140b7d4 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x10140b7e0 */
    return 0;  /* 0x10140b7e0 */
    /* decoy store removed: slot never read */
    *(uint8_t *)(0x1020f8000 + 0x941) = 0x0;  /* 0x10140b7f4 */
    /* 0x10140b7f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) = q0;  /* 0x10140b7fc */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) + 0x8) = q0;  /* 0x10140b7fc */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) + 0x20) = q0;  /* 0x10140b800 */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) + 0x28) = q0;  /* 0x10140b800 */
    *(uint64_t *)((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) = 0x40;  /* 0x10140b808 */
    _sysctlbyname(0x101fad562, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10, (((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10);  /* 0x10140b820 */
    /* decoy store removed: slot never read */
    t52 = ax_dispatch(0x101faf700, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x3bbf4e05 ? 1 : 0));  /* 0x10140b848 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x10140b850 */
    return 0;  /* 0x10140b850 */
    /* 0x10140b858: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x51 + 0x20) = q0;  /* 0x10140b85c */
    *(uint64_t *)(0x51 + 0x28) = q0;  /* 0x10140b85c */
    *(uint64_t *)(0x51) = q0;  /* 0x10140b860 */
    *(uint64_t *)(0x51 + 0x8) = q0;  /* 0x10140b860 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) = 0x40;  /* 0x10140b868 */
    t53 = (uint64_t)_sysctlbyname(0x101fad562, 0x51, (((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10);  /* 0x10140b880 */
    /* decoy store removed: slot never read */
    if ((t53 == 0x0)) goto L_10140b920;  /* 0x10140b89c */
    /* decoy store removed: slot never read */
    t54 = ax_dispatch(0x101faf780, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x1b588bb3 ? 1 : 0));  /* 0x10140b8b8 */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x10140b8c0 */
    return 0;  /* 0x10140b8c0 */
    /* decoy store removed: slot never read */
    t55 = ax_dispatch(0x101faf790, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140b8d4 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x10140b8dc */
    return 0;  /* 0x10140b8dc */
    /* decoy store removed: slot never read */
    t56 = ax_dispatch(0x101faf7a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x6f5129ac ? 1 : 0));  /* 0x10140b8f0 */
    ax_indirect_jump(t56);  /* runtime-computed target */  /* 0x10140b8fc */
    return 0;  /* 0x10140b8fc */
    /* decoy store removed: slot never read */
    t57 = ax_dispatch(0x101faf6e0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x6f5129ac ? 1 : 0));  /* 0x10140b910 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x10140b91c */
    return 0;  /* 0x10140b91c */
    /* 0x10140b93c: ccmp x11, x9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x51)) == 0x9ac09ae63110389b)) goto L_10140bd10;  /* 0x10140b954 */
    /* 0x10140b974: ccmp x11, x9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x51)) == 0xe4a0f6682a9820dc)) goto L_10140bd10;  /* 0x10140b98c */
    /* 0x10140b9ac: ccmp x11, x9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x51)) == 0x416c59d606fffda0)) goto L_10140bd10;  /* 0x10140b9c4 */
    /* 0x10140b9e4: ccmp x11, x9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x51)) == 0xe045f152eed13d29)) goto L_10140bd10;  /* 0x10140b9fc */
    /* 0x10140ba1c: ccmp x11, x9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x51)) == 0x3e1d9cdcc5d2e7ff)) goto L_10140bd10;  /* 0x10140ba34 */
    /* 0x10140ba58: ccmp x11, x9, #0, eq */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x51)) == 0x8926abecc9f20ba6)) goto L_10140bd14;  /* 0x10140ba70 */
    /* decoy store removed: slot never read */
    t58 = ax_dispatch(0x101faf780, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x1b588bb3 ? 1 : 0));  /* 0x10140ba8c */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x10140ba94 */
    return 0;  /* 0x10140ba94 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x101faf7c0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0xfa33415e ? 1 : 0));  /* 0x10140baa8 */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x10140bab0 */
    return 0;  /* 0x10140bab0 */
    /* decoy store removed: slot never read */
    t60 = ax_dispatch(0x101faf7d0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xfa33415e ? 1 : 0));  /* 0x10140bac4 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x10140bad0 */
    return 0;  /* 0x10140bad0 */
    /* decoy store removed: slot never read */
    t61 = ax_dispatch(0x101faf4e0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x6f5129ac ? 1 : 0));  /* 0x10140bae4 */
    ax_indirect_jump(t61);  /* runtime-computed target */  /* 0x10140baf0 */
    return 0;  /* 0x10140baf0 */
    /* decoy store removed: slot never read */
    t62 = ax_dispatch(0x101faf510, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x101faf7d0 ? 1 : 0));  /* 0x10140bb04 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x10140bb10 */
    return 0;  /* 0x10140bb10 */
    /* decoy store removed: slot never read */
    t63 = ax_dispatch(0x101faf550, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t62 ? 1 : 0));  /* 0x10140bb24 */
    ax_indirect_jump(t63);  /* runtime-computed target */  /* 0x10140bb30 */
    return 0;  /* 0x10140bb30 */
    /* decoy store removed: slot never read */
    t64 = ax_dispatch(0x101faf570, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x101faf780 ? 1 : 0));  /* 0x10140bb44 */
    ax_indirect_jump(t64);  /* runtime-computed target */  /* 0x10140bb4c */
    return 0;  /* 0x10140bb4c */
    /* decoy store removed: slot never read */
    t65 = ax_dispatch(0x101faf580, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140bb60 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x10140bb68 */
    return 0;  /* 0x10140bb68 */
    /* decoy store removed: slot never read */
    t66 = ax_dispatch(0x101faf590, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < t60 ? 1 : 0));  /* 0x10140bb7c */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x10140bb84 */
    return 0;  /* 0x10140bb84 */
    /* decoy store removed: slot never read */
    t67 = ax_dispatch(0x101faf5a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t60 ? 1 : 0));  /* 0x10140bb98 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x10140bba4 */
    return 0;  /* 0x10140bba4 */
    /* decoy store removed: slot never read */
    t68 = ax_dispatch(0x101faf5c0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x101faf780 ? 1 : 0));  /* 0x10140bbb8 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x10140bbc4 */
    return 0;  /* 0x10140bbc4 */
    /* decoy store removed: slot never read */
    t69 = ax_dispatch(0x101faf620, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x101faf780 ? 1 : 0));  /* 0x10140bbd8 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x10140bbe0 */
    return 0;  /* 0x10140bbe0 */
    /* decoy store removed: slot never read */
    t70 = ax_dispatch(0x101faf630, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < 0x6f5129ac ? 1 : 0));  /* 0x10140bbf4 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x10140bbfc */
    return 0;  /* 0x10140bbfc */
    /* decoy store removed: slot never read */
    t71 = ax_dispatch(0x101faf640, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) < t60 ? 1 : 0));  /* 0x10140bc10 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x10140bc18 */
    return 0;  /* 0x10140bc18 */
    /* decoy store removed: slot never read */
    t72 = ax_dispatch(0x101faf650, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t60 ? 1 : 0));  /* 0x10140bc2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x10140bc3c */
    return 0;  /* 0x10140bc3c */
    /* decoy store removed: slot never read */
    t73 = ax_dispatch(0x101faf670, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t72 ? 1 : 0));  /* 0x10140bc50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t73);  /* runtime-computed target */  /* 0x10140bc60 */
    return 0;  /* 0x10140bc60 */
    /* decoy store removed: slot never read */
    t74 = ax_dispatch(0x101faf600, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xfa33415e ? 1 : 0));  /* 0x10140bc74 */
    ax_indirect_jump(t74);  /* runtime-computed target */  /* 0x10140bc80 */
    return 0;  /* 0x10140bc80 */
    /* decoy store removed: slot never read */
    t75 = ax_dispatch(0x101faf5b0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x6f5129ac ? 1 : 0));  /* 0x10140bc94 */
    ax_indirect_jump(t75);  /* runtime-computed target */  /* 0x10140bca0 */
    return 0;  /* 0x10140bca0 */
    /* decoy store removed: slot never read */
    t76 = ax_dispatch(0x101faf660, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x6f5129ac ? 1 : 0));  /* 0x10140bcb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t76);  /* runtime-computed target */  /* 0x10140bcc4 */
    return 0;  /* 0x10140bcc4 */
    /* decoy store removed: slot never read */
    t77 = ax_dispatch(0x101faf7b0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == t60 ? 1 : 0));  /* 0x10140bcd8 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x10140bce4 */
    return 0;  /* 0x10140bce4 */
    /* decoy store removed: slot never read */
    t78 = ax_dispatch(0x101faf7e0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0xda33d83d ? 1 : 0));  /* 0x10140bd00 */
    ax_indirect_jump(t78);  /* runtime-computed target */  /* 0x10140bd0c */
    return 0;  /* 0x10140bd0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = 0;  /* 0x10140bd1c */
    *(uint64_t *)((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) = 0x4;  /* 0x10140bd24 */
    t79 = (uint64_t)_sysctlbyname(0x101fad595, ((uint64_t)ax_frame) + 0xe8, (((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10);  /* 0x10140bd40 */
    /* 0x10140bd4c: ccmp w8, #2, #0, eq */
    *(uint8_t *)(0x1020f8000 + 0x940) = (t79 == 0x0 ? 1 : 0);  /* 0x10140bd58 */
    t80 = objc_msgSend(0x4008000000000249, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10);  /* 0x10140bd6c */
    t81 = (uint64_t)_objc_retainAutoreleasedReturnValue(t80);  /* 0x10140bd74 */
    t82 = objc_msgSend(t81, 0x51);  /* 0x10140bd84 */
    t83 = (uint64_t)_objc_retainAutoreleasedReturnValue(t82);  /* 0x10140bd8c */
    t84 = objc_msgSend(t83, ((uint64_t)ax_frame) + 0xe8);  /* 0x10140bdac */
    _objc_release(t83);  /* 0x10140bdbc */
    _objc_release(t81);  /* 0x10140bdc4 */
    /* decoy store removed: slot never read */
    if ((t84 == 0x1)) goto L_10140c5d8;  /* 0x10140bdd8 */
    t85 = objc_msgSend(0x4008000000000249, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10);  /* 0x10140bde4 */
    t86 = (uint64_t)_objc_retainAutoreleasedReturnValue(t85);  /* 0x10140bdec */
    t87 = objc_msgSend(t86, 0x51);  /* 0x10140bdf8 */
    t88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t87);  /* 0x10140be00 */
    t89 = objc_msgSend(t88, ((uint64_t)ax_frame) + 0xe8);  /* 0x10140be18 */
    _objc_release(t88);  /* 0x10140be24 */
    _objc_release(t86);  /* 0x10140be2c */
    *(uint64_t *)(0x1020f8000 + 0x7d0) = 0x20;  /* 0x10140be38 */
    *(uint64_t *)(0x1020f8000 + 0x7d4) = 0x38;  /* 0x10140be44 */
    *(uint64_t *)(0x1020f8000 + 0x7d8) = 0x40;  /* 0x10140be4c */
    *(uint64_t *)(0x1020f8000 + 0x7dc) = 0x150;  /* 0x10140be58 */
    *(uint64_t *)(0x1020f8000 + 0x7e0) = 0x158;  /* 0x10140be64 */
    *(uint64_t *)(0x1020f8000 + 0x7e4) = 0x68;  /* 0x10140be70 */
    *(uint64_t *)(0x1020f8000 + 0x7e8) = 0x22c;  /* 0x10140be7c */
    *(uint64_t *)(0x1020f8000 + 0x7ec) = 0x18;  /* 0x10140be88 */
    *(uint64_t *)(0x1020f8000 + 0x7f0) = 0x288;  /* 0x10140be94 */
    *(uint64_t *)(0x1020f8000 + 0x7f4) = 0x28;  /* 0x10140bea0 */
    *(uint64_t *)(0x1020f8000 + 0x7f8) = 0x10;  /* 0x10140beb0 */
    *(uint64_t *)(0x1020f8000 + 0x800) = (t89 == 0x1 ? 0x18 : 0x10);  /* 0x10140bebc */
    *(uint64_t *)(0x1020f8000 + 0x804) = (t89 == 0x1 ? 0x28 : 0x20);  /* 0x10140bec8 */
    *(uint64_t *)(0x1020f8000 + 0x808) = 0xb0;  /* 0x10140bed4 */
    *(uint64_t *)(0x1020f8000 + 0x80c) = 0xa8;  /* 0x10140bee0 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x358;  /* 0x10140beec */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x408;  /* 0x10140bef8 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0x70;  /* 0x10140bf04 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x388;  /* 0x10140bf10 */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0xe8;  /* 0x10140bf1c */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0x158;  /* 0x10140bf28 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x150;  /* 0x10140bf30 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x308;  /* 0x10140bf3c */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x37c;  /* 0x10140bf48 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x348;  /* 0x10140bf54 */
    /* decoy store removed: slot never read */
    if ((t89 == 0x1)) {
        *(uint64_t *)(0x1020f8000 + 0x840) = 0;  /* 0x10140bf70 */
        *(uint64_t *)(0x1020f8000 + 0x844) = 0x8;  /* 0x10140bf7c */
        *(uint64_t *)(0x1020f8000 + 0x848) = 0x18;  /* 0x10140bf84 */
        *(uint64_t *)(0x1020f8000 + 0x84c) = 0x60;  /* 0x10140bf90 */
        *(uint64_t *)(0x1020f8000 + 0x850) = 0xd0;  /* 0x10140bfa0 */
        goto L_10140c0b4;  /* 0x10140bfa8 */
    }
    *(uint64_t *)(0x1020f8000 + 0x800) = 0xd0;  /* 0x10140bfac */
    *(uint64_t *)(0x1020f8000 + 0x804) = 0x454;  /* 0x10140bfb0 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x360;  /* 0x10140bfb8 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x390;  /* 0x10140bfc0 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x334;  /* 0x10140bfc8 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x350;  /* 0x10140bfd0 */
    *(uint64_t *)(0x1020f8000 + 0x840) = 0;  /* 0x10140bfd8 */
    *(uint64_t *)(0x1020f8000 + 0x844) = 0x8;  /* 0x10140bfe4 */
    *(uint64_t *)(0x1020f8000 + 0x848) = 0x548;  /* 0x10140bfec */
    *(uint64_t *)(0x1020f8000 + 0x84c) = 0x60;  /* 0x10140bff8 */
    *(uint64_t *)(0x1020f8000 + 0x850) = 0xd8;  /* 0x10140c004 */
    t90 = objc_msgSend(0x4008000000000249, ((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10);  /* 0x10140c01c */
    t91 = (uint64_t)_objc_retainAutoreleasedReturnValue(t90);  /* 0x10140c024 */
    t92 = objc_msgSend(t91, 0x51);  /* 0x10140c034 */
    t93 = (uint64_t)_objc_retainAutoreleasedReturnValue(t92);  /* 0x10140c03c */
    t94 = objc_msgSend(t93, ((uint64_t)ax_frame) + 0xe8);  /* 0x10140c058 */
    _objc_release(t93);  /* 0x10140c06c */
    _objc_release(t91);  /* 0x10140c078 */
L_10140c0b4:;
    *(uint64_t *)(0x1020f8000 + 0x854) = (t94 == 0x1 ? 0x25c : 0x454);  /* 0x10140c0c0 */
    *(uint64_t *)(0x1020f8000 + 0x858) = (t94 == 0x1 ? 0x350 : 0x548);  /* 0x10140c0c8 */
    *(uint64_t *)(0x1020f8000 + 0x85c) = 0x579;  /* 0x10140c0d4 */
    *(uint64_t *)(0x1020f8000 + 0x860) = 0x8;  /* 0x10140c0e0 */
    *(uint64_t *)(0x1020f8000 + 0x864) = 0x20;  /* 0x10140c0ec */
    *(uint64_t *)(0x1020f8000 + 0x868) = 0x78;  /* 0x10140c0f8 */
    *(uint64_t *)(0x1020f8000 + 0x86c) = 0x300;  /* 0x10140c104 */
    *(uint64_t *)(0x1020f8000 + 0x870) = 0x58;  /* 0x10140c110 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5bc;  /* 0x10140c11c */
    *(uint64_t *)(0x1020f8000 + 0x878) = 0x28;  /* 0x10140c128 */
    *(uint64_t *)(0x1020f8000 + 0x87c) = 0x28;  /* 0x10140c130 */
    *(uint64_t *)(0x1020f8000 + 0x880) = 0x48;  /* 0x10140c13c */
    *(uint64_t *)(0x1020f8000 + 0x884) = 0x10;  /* 0x10140c148 */
    *(uint64_t *)(0x1020f8000 + 0x888) = 0x38;  /* 0x10140c154 */
    *(uint64_t *)(0x1020f8000 + 0x88c) = 0x10;  /* 0x10140c15c */
    *(uint64_t *)(0x1020f8000 + 0x890) = 0x30;  /* 0x10140c168 */
    *(uint64_t *)(0x1020f8000 + 0x894) = 0x40;  /* 0x10140c174 */
    *(uint64_t *)(0x1020f8000 + 0x898) = 0xc0;  /* 0x10140c180 */
    *(uint64_t *)(0x1020f8000 + 0x89c) = 0xe0;  /* 0x10140c18c */
    *(uint64_t *)(0x1020f8000 + 0x8a0) = 0xb8;  /* 0x10140c198 */
    *(uint64_t *)(0x1020f8000 + 0x8a4) = 0x60;  /* 0x10140c1a4 */
    *(uint64_t *)(0x1020f8000 + 0x8a8) = 0x64;  /* 0x10140c1b0 */
    *(uint64_t *)(0x1020f8000 + 0x8ac) = 0xb0;  /* 0x10140c1bc */
    *(uint64_t *)(0x1020f8000 + 0x8b0) = 0x54;  /* 0x10140c1c8 */
    *(uint64_t *)(0x1020f8000 + 0x8b4) = 0xd8;  /* 0x10140c1d4 */
    *(uint64_t *)(0x1020f8000 + 0x8b8) = 0x70;  /* 0x10140c1e0 */
    *(uint64_t *)(0x1020f8000 + 0x8bc) = 0x50;  /* 0x10140c1ec */
    *(uint64_t *)(0x1020f8000 + 0x8c0) = 0x10;  /* 0x10140c1f4 */
    *(uint64_t *)(0x1020f8000 + 0x8c4) = 0xf0;  /* 0x10140c200 */
    *(uint64_t *)(0x1020f8000 + 0x8c8) = 0x100;  /* 0x10140c20c */
    *(uint64_t *)(0x1020f8000 + 0x8cc) = 0x8;  /* 0x10140c214 */
    *(uint64_t *)(0x1020f8000 + 0x8d0) = 0x20;  /* 0x10140c21c */
    *(uint64_t *)(0x1020f8000 + 0x8d4) = 0;  /* 0x10140c224 */
    *(uint64_t *)(0x1020f8000 + 0x8d8) = 0x48;  /* 0x10140c22c */
    *(uint64_t *)(0x1020f8000 + 0x8dc) = 0x60;  /* 0x10140c234 */
    *(uint64_t *)(0x1020f8000 + 0x8e0) = 0x10;  /* 0x10140c23c */
    *(uint64_t *)(0x1020f8000 + 0x8e4) = 0x20;  /* 0x10140c244 */
    *(uint64_t *)(0x1020f8000 + 0x8e8) = 0x8;  /* 0x10140c24c */
    *(uint64_t *)(0x1020f8000 + 0x8ec) = 0x3c;  /* 0x10140c258 */
    *(uint64_t *)(0x1020f8000 + 0x8f0) = 0x40;  /* 0x10140c260 */
    *(uint64_t *)(0x1020f8000 + 0x8f4) = 0x8;  /* 0x10140c268 */
    *(uint64_t *)(0x1020f8000 + 0x8f8) = 0x18;  /* 0x10140c274 */
    *(uint64_t *)(0x1020f8000 + 0x8fc) = 0x28;  /* 0x10140c27c */
    *(uint64_t *)(0x1020f8000 + 0x900) = 0x10;  /* 0x10140c284 */
    *(uint64_t *)(0x1020f8000 + 0x904) = 0x20;  /* 0x10140c28c */
    *(uint64_t *)(0x1020f8000 + 0x908) = 0x8;  /* 0x10140c294 */
    *(uint64_t *)(0x1020f8000 + 0x90c) = 0x10;  /* 0x10140c29c */
    *(uint64_t *)(0x1020f8000 + 0x918) = 0x2;  /* 0x10140c2a8 */
    *(uint64_t *)(0x1020f8000 + 0x910) = 0x18;  /* 0x10140c2b0 */
    *(uint64_t *)(0x1020f8000 + 0x928) = 0xffffffdc00000000;  /* 0x10140c2c0 */
    *(uint64_t *)(0x1020f8000 + 0x930) = -17179869185;  /* 0x10140c2cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf810, 0));  /* table 101faf810, 64 entries */  /* 0x10140c2e4 */
    return 0;  /* 0x10140c2e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf820, 0x0));  /* table 101faf820, 64 entries */  /* 0x10140c30c */
    return 0;  /* 0x10140c30c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf830, 0x0));  /* table 101faf830, 64 entries */  /* 0x10140c328 */
    return 0;  /* 0x10140c328 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf840, ((*(uint64_t *)(0x1020f8000 + 0x920)) != 0x0 ? 0 : 0x0)));  /* table 101faf840, 64 entries */  /* 0x10140c348 */
    return 0;  /* 0x10140c348 */
    *(uint64_t *)(0x1020f8000 + 0x920) = 0x11;  /* 0x10140c354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf860, 0x1));  /* table 101faf860, 64 entries */  /* 0x10140c36c */
    return 0;  /* 0x10140c36c */
    *(uint64_t *)(0x1020f8000 + 0x808) = 0x100;  /* 0x10140c374 */
    *(uint64_t *)(0x1020f8000 + 0x80c) = 0xf8;  /* 0x10140c37c */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3c0;  /* 0x10140c384 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x470;  /* 0x10140c38c */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0xc0;  /* 0x10140c394 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3f0;  /* 0x10140c39c */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0x140;  /* 0x10140c3a4 */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0x1b8;  /* 0x10140c3ac */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x1b0;  /* 0x10140c3b4 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x370;  /* 0x10140c3bc */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3e4;  /* 0x10140c3c4 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3b0;  /* 0x10140c3cc */
    /* decoy store removed: slot never read */
    t95 = ax_dispatch(0x101faf870, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140c3e8 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x10140c3f0 */
    return 0;  /* 0x10140c3f0 */
    *(uint64_t *)(0x1020f8000 + 0x808) = 0xf8;  /* 0x10140c3f8 */
    *(uint64_t *)(0x1020f8000 + 0x80c) = 0xf0;  /* 0x10140c400 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x388;  /* 0x10140c408 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x438;  /* 0x10140c410 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0xb8;  /* 0x10140c418 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3b8;  /* 0x10140c420 */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0x130;  /* 0x10140c428 */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0xdeaddead;  /* 0x10140c434 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0xdeaddead;  /* 0x10140c438 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x338;  /* 0x10140c440 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3ac;  /* 0x10140c448 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x378;  /* 0x10140c450 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x59c;  /* 0x10140c458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf880, 0x0));  /* table 101faf880, 64 entries */  /* 0x10140c478 */
    return 0;  /* 0x10140c478 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x368;  /* 0x10140c484 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x418;  /* 0x10140c48c */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x398;  /* 0x10140c498 */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0x0;  /* 0x10140c49c */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0x160;  /* 0x10140c4a4 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x158;  /* 0x10140c4ac */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x318;  /* 0x10140c4b4 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x38c;  /* 0x10140c4c0 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x358;  /* 0x10140c4cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf820, 0x0));  /* table 101faf820, 64 entries */  /* 0x10140c4e4 */
    return 0;  /* 0x10140c4e4 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x370;  /* 0x10140c4ec */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x420;  /* 0x10140c4f4 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3a0;  /* 0x10140c4fc */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0x168;  /* 0x10140c504 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x160;  /* 0x10140c50c */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x320;  /* 0x10140c514 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x394;  /* 0x10140c51c */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x360;  /* 0x10140c524 */
    *(uint64_t *)((ax_dispatch(0x101faf880, 0x0)) + 0x874) = 0x5d4;  /* 0x10140c52c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf830, 0x0));  /* table 101faf830, 64 entries */  /* 0x10140c548 */
    return 0;  /* 0x10140c548 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x920)) == 0x0)) goto L_10140c34c;  /* 0x10140c568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf860, 0x1));  /* table 101faf860, 64 entries */  /* 0x10140c580 */
    return 0;  /* 0x10140c580 */
    /* decoy store removed: slot never read */
    t96 = ax_dispatch(0x101faf870, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140c59c */
    ax_indirect_jump(t96);  /* runtime-computed target */  /* 0x10140c5a4 */
    return 0;  /* 0x10140c5a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf880, 0x0));  /* table 101faf880, 64 entries */  /* 0x10140c5c4 */
    return 0;  /* 0x10140c5c4 */
    *(uint64_t *)(0x1020f8000 + 0x928) = -2199023255552;  /* 0x10140c5cc */
    *(uint64_t *)(0x1020f8000 + 0x930) = -1580547964929;  /* 0x10140c5d4 */
    t97 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140c5e0 */
    t98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t97);  /* 0x10140c5e8 */
    t99 = objc_msgSend(t98, 0x1020f8000);  /* 0x10140c5f4 */
    t100 = (uint64_t)_objc_retainAutoreleasedReturnValue(t99);  /* 0x10140c5fc */
    t101 = objc_msgSend(t100, 0x1020f8000);  /* 0x10140c614 */
    _objc_release(t100);  /* 0x10140c624 */
    _objc_release(t98);  /* 0x10140c62c */
    /* decoy store removed: slot never read */
    if ((t101 == 0x1)) goto L_10140c75c;  /* 0x10140c644 */
    *(uint64_t *)(0x1020f8000 + 0x7dc) = 0x148;  /* 0x10140c650 */
    *(uint64_t *)(0x1020f8000 + 0x7e0) = 0x150;  /* 0x10140c65c */
    *(uint64_t *)(0x1020f8000 + 0x7e8) = 0x24c;  /* 0x10140c668 */
    *(uint64_t *)(0x1020f8000 + 0x7f0) = 0x2a8;  /* 0x10140c674 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x368;  /* 0x10140c680 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x418;  /* 0x10140c68c */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x398;  /* 0x10140c698 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x318;  /* 0x10140c6a4 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x38c;  /* 0x10140c6b0 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x358;  /* 0x10140c6bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf8a0, 0));  /* table 101faf8a0, 64 entries */  /* 0x10140c6d4 */
    return 0;  /* 0x10140c6d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf8b0, 0x0));  /* table 101faf8b0, 64 entries */  /* 0x10140c6e8 */
    return 0;  /* 0x10140c6e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf8c0, 0x1));  /* table 101faf8c0, 64 entries */  /* 0x10140c704 */
    return 0;  /* 0x10140c704 */
    /* decoy store removed: slot never read */
    t102 = ax_dispatch(0x101faf8d0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140c720 */
    ax_indirect_jump(t102);  /* runtime-computed target */  /* 0x10140c728 */
    return 0;  /* 0x10140c728 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x398;  /* 0x10140c730 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x448;  /* 0x10140c738 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3c8;  /* 0x10140c740 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x348;  /* 0x10140c748 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3bc;  /* 0x10140c750 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x388;  /* 0x10140c758 */
    t103 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140c764 */
    t104 = (uint64_t)_objc_retainAutoreleasedReturnValue(t103);  /* 0x10140c76c */
    t105 = objc_msgSend(t104, 0x1020f8000);  /* 0x10140c778 */
    t106 = (uint64_t)_objc_retainAutoreleasedReturnValue(t105);  /* 0x10140c780 */
    t107 = objc_msgSend(t106, 0x1020f8000);  /* 0x10140c798 */
    _objc_release(t106);  /* 0x10140c7a8 */
    _objc_release(t104);  /* 0x10140c7b0 */
    /* decoy store removed: slot never read */
    if ((t107 == 0x1)) goto L_10140c910;  /* 0x10140c7c4 */
    *(uint64_t *)(0x1020f8000 + 0x7e8) = 0x254;  /* 0x10140c7d0 */
    *(uint64_t *)(0x1020f8000 + 0x7ec) = 0x20;  /* 0x10140c7dc */
    *(uint64_t *)(0x1020f8000 + 0x7f0) = 0x2b0;  /* 0x10140c7e8 */
    *(uint64_t *)(0x1020f8000 + 0x800) = 0x18;  /* 0x10140c7f4 */
    *(uint64_t *)(0x1020f8000 + 0x804) = 0x28;  /* 0x10140c800 */
    *(uint64_t *)(0x1020f8000 + 0x85c) = 0x57d;  /* 0x10140c80c */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x370;  /* 0x10140c818 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x420;  /* 0x10140c824 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3a0;  /* 0x10140c830 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x320;  /* 0x10140c83c */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x394;  /* 0x10140c848 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x360;  /* 0x10140c854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf8f0, 0));  /* table 101faf8f0, 64 entries */  /* 0x10140c86c */
    return 0;  /* 0x10140c86c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf900, 0x0));  /* table 101faf900, 64 entries */  /* 0x10140c880 */
    return 0;  /* 0x10140c880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf910, 0x1));  /* table 101faf910, 64 entries */  /* 0x10140c89c */
    return 0;  /* 0x10140c89c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf920, *(uint8_t *)(0x1020f8000 + 0x941)));  /* table 101faf920, 64 entries */  /* 0x10140c8b8 */
    return 0;  /* 0x10140c8b8 */
    /* decoy store removed: slot never read */
    t108 = ax_dispatch(0x101faf930, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140c8d4 */
    ax_indirect_jump(t108);  /* runtime-computed target */  /* 0x10140c8dc */
    return 0;  /* 0x10140c8dc */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3a0;  /* 0x10140c8e4 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x450;  /* 0x10140c8ec */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3d0;  /* 0x10140c8f4 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x350;  /* 0x10140c8fc */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3c4;  /* 0x10140c904 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x390;  /* 0x10140c90c */
    t109 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140c918 */
    t110 = (uint64_t)_objc_retainAutoreleasedReturnValue(t109);  /* 0x10140c920 */
    t111 = objc_msgSend(t110, 0x1020f8000);  /* 0x10140c92c */
    t112 = (uint64_t)_objc_retainAutoreleasedReturnValue(t111);  /* 0x10140c934 */
    t113 = objc_msgSend(t112, 0x1020f8000);  /* 0x10140c950 */
    _objc_release(t112);  /* 0x10140c960 */
    _objc_release(t110);  /* 0x10140c968 */
    /* decoy store removed: slot never read */
    if ((t113 == 0x1)) goto L_10140cd64;  /* 0x10140c97c */
    *(uint64_t *)(0x1020f8000 + 0x7d0) = 0x20;  /* 0x10140c988 */
    *(uint64_t *)(0x1020f8000 + 0x7d4) = 0x38;  /* 0x10140c994 */
    *(uint64_t *)(0x1020f8000 + 0x7d8) = 0x40;  /* 0x10140c99c */
    *(uint64_t *)(0x1020f8000 + 0x7dc) = 0x148;  /* 0x10140c9a8 */
    *(uint64_t *)(0x1020f8000 + 0x7e0) = 0x150;  /* 0x10140c9b4 */
    *(uint64_t *)(0x1020f8000 + 0x7e4) = 0x68;  /* 0x10140c9c0 */
    *(uint64_t *)(0x1020f8000 + 0x7e8) = 0x254;  /* 0x10140c9cc */
    *(uint64_t *)(0x1020f8000 + 0x7ec) = 0x20;  /* 0x10140c9d4 */
    *(uint64_t *)(0x1020f8000 + 0x7f0) = 0x2b0;  /* 0x10140c9e0 */
    *(uint64_t *)(0x1020f8000 + 0x7f8) = 0x10;  /* 0x10140c9ec */
    *(uint64_t *)(0x1020f8000 + 0x800) = 0x18;  /* 0x10140c9f8 */
    *(uint64_t *)(0x1020f8000 + 0x804) = 0x28;  /* 0x10140ca04 */
    *(uint64_t *)(0x1020f8000 + 0x808) = 0xb8;  /* 0x10140ca10 */
    *(uint64_t *)(0x1020f8000 + 0x80c) = 0xb0;  /* 0x10140ca1c */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x378;  /* 0x10140ca28 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x428;  /* 0x10140ca34 */
    *(uint64_t *)(0x1020f8000 + 0x850) = 0xd0;  /* 0x10140ca44 */
    *(uint64_t *)(0x1020f8000 + 0x854) = 0x454;  /* 0x10140ca50 */
    *(uint64_t *)(0x1020f8000 + 0x858) = 0x548;  /* 0x10140ca5c */
    *(uint64_t *)(0x1020f8000 + 0x85c) = 0x57d;  /* 0x10140ca68 */
    *(uint64_t *)(0x1020f8000 + 0x868) = 0x78;  /* 0x10140ca74 */
    *(uint64_t *)(0x1020f8000 + 0x86c) = 0x318;  /* 0x10140ca80 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0x70;  /* 0x10140ca88 */
    *(uint64_t *)(0x1020f8000 + 0x888) = 0x38;  /* 0x10140ca90 */
    *(uint64_t *)(0x1020f8000 + 0x890) = 0x30;  /* 0x10140ca9c */
    *(uint64_t *)(0x1020f8000 + 0x898) = 0xc0;  /* 0x10140caa8 */
    *(uint64_t *)(0x1020f8000 + 0x89c) = 0xe0;  /* 0x10140cab4 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3a8;  /* 0x10140cac0 */
    *(uint64_t *)(0x1020f8000 + 0x8a0) = 0xb8;  /* 0x10140cac8 */
    *(uint64_t *)(0x1020f8000 + 0x8a8) = 0x64;  /* 0x10140cad4 */
    *(uint64_t *)(0x1020f8000 + 0x8ac) = 0xb0;  /* 0x10140cae0 */
    *(uint64_t *)(0x1020f8000 + 0x8b0) = 0x54;  /* 0x10140caec */
    *(uint64_t *)(0x1020f8000 + 0x8b4) = 0xd8;  /* 0x10140caf8 */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0xf0;  /* 0x10140cb00 */
    *(uint64_t *)(0x1020f8000 + 0x8b8) = 0x70;  /* 0x10140cb08 */
    *(uint64_t *)(0x1020f8000 + 0x870) = 0x50;  /* 0x10140cb14 */
    *(uint64_t *)(0x1020f8000 + 0x8bc) = 0x50;  /* 0x10140cb1c */
    *(uint64_t *)(0x1020f8000 + 0x8c4) = 0xf0;  /* 0x10140cb28 */
    *(uint64_t *)(0x1020f8000 + 0x8c8) = 0x100;  /* 0x10140cb34 */
    *(uint64_t *)(0x1020f8000 + 0x880) = 0x48;  /* 0x10140cb40 */
    *(uint64_t *)(0x1020f8000 + 0x8d8) = 0x48;  /* 0x10140cb48 */
    *(uint64_t *)(0x1020f8000 + 0x84c) = 0x60;  /* 0x10140cb54 */
    *(uint64_t *)(0x1020f8000 + 0x8a4) = 0x60;  /* 0x10140cb5c */
    *(uint64_t *)(0x1020f8000 + 0x8dc) = 0x60;  /* 0x10140cb64 */
    *(uint64_t *)(0x1020f8000 + 0x8ec) = 0x3c;  /* 0x10140cb70 */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0x160;  /* 0x10140cb78 */
    *(uint64_t *)(0x1020f8000 + 0x894) = 0x40;  /* 0x10140cb80 */
    *(uint64_t *)(0x1020f8000 + 0x8f0) = 0x40;  /* 0x10140cb88 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x158;  /* 0x10140cb94 */
    *(uint64_t *)(0x1020f8000 + 0x848) = 0x18;  /* 0x10140cb9c */
    *(uint64_t *)(0x1020f8000 + 0x8f8) = 0x18;  /* 0x10140cba4 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x320;  /* 0x10140cbb0 */
    *(uint64_t *)(0x1020f8000 + 0x878) = 0x28;  /* 0x10140cbb8 */
    *(uint64_t *)(0x1020f8000 + 0x87c) = 0x28;  /* 0x10140cbc0 */
    *(uint64_t *)(0x1020f8000 + 0x8fc) = 0x28;  /* 0x10140cbc8 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x39c;  /* 0x10140cbd4 */
    *(uint64_t *)(0x1020f8000 + 0x864) = 0x20;  /* 0x10140cbdc */
    *(uint64_t *)(0x1020f8000 + 0x8d0) = 0x20;  /* 0x10140cbe4 */
    *(uint64_t *)(0x1020f8000 + 0x8e4) = 0x20;  /* 0x10140cbec */
    *(uint64_t *)(0x1020f8000 + 0x904) = 0x20;  /* 0x10140cbf4 */
    *(uint64_t *)(0x1020f8000 + 0x844) = 0x8;  /* 0x10140cc00 */
    *(uint64_t *)(0x1020f8000 + 0x860) = 0x8;  /* 0x10140cc08 */
    *(uint64_t *)(0x1020f8000 + 0x8cc) = 0x8;  /* 0x10140cc10 */
    *(uint64_t *)(0x1020f8000 + 0x8e8) = 0x8;  /* 0x10140cc18 */
    *(uint64_t *)(0x1020f8000 + 0x8f4) = 0x8;  /* 0x10140cc20 */
    *(uint64_t *)(0x1020f8000 + 0x908) = 0x8;  /* 0x10140cc28 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x368;  /* 0x10140cc34 */
    *(uint64_t *)(0x1020f8000 + 0x840) = 0;  /* 0x10140cc3c */
    *(uint64_t *)(0x1020f8000 + 0x884) = 0x10;  /* 0x10140cc44 */
    *(uint64_t *)(0x1020f8000 + 0x88c) = 0x10;  /* 0x10140cc4c */
    *(uint64_t *)(0x1020f8000 + 0x8c0) = 0x10;  /* 0x10140cc54 */
    *(uint64_t *)(0x1020f8000 + 0x8e0) = 0x10;  /* 0x10140cc5c */
    *(uint64_t *)(0x1020f8000 + 0x900) = 0x10;  /* 0x10140cc64 */
    *(uint64_t *)(0x1020f8000 + 0x90c) = 0x10;  /* 0x10140cc6c */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5dc;  /* 0x10140cc78 */
    *(uint64_t *)(0x1020f8000 + 0x8d4) = 0;  /* 0x10140cc80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf950, 0));  /* table 101faf950, 64 entries */  /* 0x10140cc98 */
    return 0;  /* 0x10140cc98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf960, 0x0));  /* table 101faf960, 64 entries */  /* 0x10140ccb0 */
    return 0;  /* 0x10140ccb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf980, 0x1));  /* table 101faf980, 64 entries */  /* 0x10140ccc8 */
    return 0;  /* 0x10140ccc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf990, *(uint8_t *)(0x1020f8000 + 0x941)));  /* table 101faf990, 64 entries */  /* 0x10140cce4 */
    return 0;  /* 0x10140cce4 */
    /* decoy store removed: slot never read */
    t114 = ax_dispatch(0x101faf9a0, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140cd00 */
    ax_indirect_jump(t114);  /* runtime-computed target */  /* 0x10140cd08 */
    return 0;  /* 0x10140cd08 */
    *(uint64_t *)(0x1020f8000 + 0x808) = 0x100;  /* 0x10140cd10 */
    *(uint64_t *)(0x1020f8000 + 0x80c) = 0xf8;  /* 0x10140cd18 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3a8;  /* 0x10140cd20 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x458;  /* 0x10140cd28 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0xb8;  /* 0x10140cd30 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3d8;  /* 0x10140cd38 */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0x138;  /* 0x10140cd40 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0x350;  /* 0x10140cd48 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3cc;  /* 0x10140cd50 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x398;  /* 0x10140cd58 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5c4;  /* 0x10140cd60 */
    t115 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140cd6c */
    t116 = (uint64_t)_objc_retainAutoreleasedReturnValue(t115);  /* 0x10140cd74 */
    t117 = objc_msgSend(t116, 0x1020f8000);  /* 0x10140cd80 */
    t118 = (uint64_t)_objc_retainAutoreleasedReturnValue(t117);  /* 0x10140cd88 */
    t119 = objc_msgSend(t118, (t113 == 0x1 ? 1 : 0));  /* 0x10140cda4 */
    _objc_release(t118);  /* 0x10140cdb4 */
    _objc_release(t116);  /* 0x10140cdbc */
    /* decoy store removed: slot never read */
    if ((t119 == 0x1)) goto L_10140cec0;  /* 0x10140cdd0 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x370;  /* 0x10140cddc */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x420;  /* 0x10140cde8 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3a0;  /* 0x10140cdf4 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x394;  /* 0x10140ce00 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x360;  /* 0x10140ce0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf9c0, 0));  /* table 101faf9c0, 64 entries */  /* 0x10140ce24 */
    return 0;  /* 0x10140ce24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf9d0, 0x0));  /* table 101faf9d0, 64 entries */  /* 0x10140ce38 */
    return 0;  /* 0x10140ce38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf9e0, 0x1));  /* table 101faf9e0, 64 entries */  /* 0x10140ce54 */
    return 0;  /* 0x10140ce54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101faf9f0, *(uint8_t *)(0x1020f8000 + 0x941)));  /* table 101faf9f0, 64 entries */  /* 0x10140ce70 */
    return 0;  /* 0x10140ce70 */
    /* decoy store removed: slot never read */
    t120 = ax_dispatch(0x101fafa00, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140ce8c */
    ax_indirect_jump(t120);  /* runtime-computed target */  /* 0x10140ce94 */
    return 0;  /* 0x10140ce94 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3a0;  /* 0x10140ce9c */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x450;  /* 0x10140cea4 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3d0;  /* 0x10140ceac */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3c4;  /* 0x10140ceb4 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x390;  /* 0x10140cebc */
    t121 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140cec8 */
    t122 = (uint64_t)_objc_retainAutoreleasedReturnValue(t121);  /* 0x10140ced0 */
    t123 = objc_msgSend(t122, 0x1020f8000);  /* 0x10140cedc */
    t124 = (uint64_t)_objc_retainAutoreleasedReturnValue(t123);  /* 0x10140cee4 */
    t125 = objc_msgSend(t124, (t113 == 0x1 ? 1 : 0));  /* 0x10140cefc */
    _objc_release(t124);  /* 0x10140cf0c */
    _objc_release(t122);  /* 0x10140cf14 */
    /* decoy store removed: slot never read */
    if ((t125 == 0x1)) goto L_10140d074;  /* 0x10140cf28 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0xdeaddead;  /* 0x10140cf38 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x378;  /* 0x10140cf44 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x428;  /* 0x10140cf50 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3a8;  /* 0x10140cf5c */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x328;  /* 0x10140cf68 */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x320;  /* 0x10140cf74 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x324;  /* 0x10140cf80 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x39c;  /* 0x10140cf8c */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x368;  /* 0x10140cf98 */
    *(uint64_t *)(0x1020f8000 + 0x864) = 0x28;  /* 0x10140cfa4 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5fc;  /* 0x10140cfb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafa20, 0));  /* table 101fafa20, 64 entries */  /* 0x10140cfc8 */
    return 0;  /* 0x10140cfc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafa30, 0x0));  /* table 101fafa30, 64 entries */  /* 0x10140cfe0 */
    return 0;  /* 0x10140cfe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafa40, 0x1));  /* table 101fafa40, 64 entries */  /* 0x10140cff8 */
    return 0;  /* 0x10140cff8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafa50, *(uint8_t *)(0x1020f8000 + 0x941)));  /* table 101fafa50, 64 entries */  /* 0x10140d014 */
    return 0;  /* 0x10140d014 */
    /* decoy store removed: slot never read */
    t126 = ax_dispatch(0x101fafa60, ((*(uint32_t *)(((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10)) == 0x67ceee93 ? 1 : 0));  /* 0x10140d030 */
    ax_indirect_jump(t126);  /* runtime-computed target */  /* 0x10140d038 */
    return 0;  /* 0x10140d038 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3a8;  /* 0x10140d040 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x458;  /* 0x10140d048 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3d8;  /* 0x10140d050 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x358;  /* 0x10140d058 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3cc;  /* 0x10140d060 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x398;  /* 0x10140d068 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5e4;  /* 0x10140d070 */
    t127 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140d07c */
    t128 = (uint64_t)_objc_retainAutoreleasedReturnValue(t127);  /* 0x10140d084 */
    t129 = objc_msgSend(t128, 0x1020f8000);  /* 0x10140d090 */
    t130 = (uint64_t)_objc_retainAutoreleasedReturnValue(t129);  /* 0x10140d098 */
    t131 = objc_msgSend(t130, (t113 == 0x1 ? 1 : 0));  /* 0x10140d0b0 */
    _objc_release(t130);  /* 0x10140d0c0 */
    _objc_release(t128);  /* 0x10140d0c8 */
    /* decoy store removed: slot never read */
    if ((t131 == 0x1)) goto L_10140d1e0;  /* 0x10140d0dc */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x380;  /* 0x10140d0e8 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x430;  /* 0x10140d0f4 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3b0;  /* 0x10140d100 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x330;  /* 0x10140d10c */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x328;  /* 0x10140d118 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x32c;  /* 0x10140d124 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3a4;  /* 0x10140d130 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x370;  /* 0x10140d13c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafa80, 0));  /* table 101fafa80, 64 entries */  /* 0x10140d154 */
    return 0;  /* 0x10140d154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafa90, 0x0));  /* table 101fafa90, 64 entries */  /* 0x10140d168 */
    return 0;  /* 0x10140d168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafaa0, 0x1));  /* table 101fafaa0, 64 entries */  /* 0x10140d180 */
    return 0;  /* 0x10140d180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafab0, *(uint8_t *)(0x1020f8000 + 0x941)));  /* table 101fafab0, 64 entries */  /* 0x10140d19c */
    return 0;  /* 0x10140d19c */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3f0;  /* 0x10140d1a4 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x4b0;  /* 0x10140d1ac */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x420;  /* 0x10140d1b4 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x3a0;  /* 0x10140d1bc */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x398;  /* 0x10140d1c4 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x39c;  /* 0x10140d1cc */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x414;  /* 0x10140d1d4 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3e0;  /* 0x10140d1dc */
    t132 = objc_msgSend(0x4008000000000249, 0x1020f8000);  /* 0x10140d1e8 */
    t133 = (uint64_t)_objc_retainAutoreleasedReturnValue(t132);  /* 0x10140d1f0 */
    t134 = objc_msgSend(t133, 0x1020f8000);  /* 0x10140d1fc */
    t135 = (uint64_t)_objc_retainAutoreleasedReturnValue(t134);  /* 0x10140d204 */
    t136 = objc_msgSend(t135, (t113 == 0x1 ? 1 : 0));  /* 0x10140d220 */
    _objc_release(t135);  /* 0x10140d230 */
    _objc_release(t133);  /* 0x10140d238 */
    /* decoy store removed: slot never read */
    if ((t136 == 0x1)) goto L_10140d624;  /* 0x10140d24c */
    *(uint64_t *)(0x1020f8000 + 0x7d0) = 0x20;  /* 0x10140d258 */
    *(uint64_t *)(0x1020f8000 + 0x7d4) = 0x38;  /* 0x10140d264 */
    *(uint64_t *)(0x1020f8000 + 0x7d8) = 0x40;  /* 0x10140d26c */
    *(uint64_t *)(0x1020f8000 + 0x7dc) = 0x148;  /* 0x10140d278 */
    *(uint64_t *)(0x1020f8000 + 0x7e0) = 0x150;  /* 0x10140d284 */
    *(uint64_t *)(0x1020f8000 + 0x7e4) = 0x68;  /* 0x10140d290 */
    *(uint64_t *)(0x1020f8000 + 0x7e8) = 0x23c;  /* 0x10140d29c */
    *(uint64_t *)(0x1020f8000 + 0x7ec) = 0x20;  /* 0x10140d2a4 */
    *(uint64_t *)(0x1020f8000 + 0x7f0) = 0x298;  /* 0x10140d2b0 */
    *(uint64_t *)(0x1020f8000 + 0x7f8) = 0x10;  /* 0x10140d2bc */
    *(uint64_t *)(0x1020f8000 + 0x800) = 0x18;  /* 0x10140d2c8 */
    *(uint64_t *)(0x1020f8000 + 0x804) = 0x28;  /* 0x10140d2d4 */
    *(uint64_t *)(0x1020f8000 + 0x808) = 0xb8;  /* 0x10140d2e0 */
    *(uint64_t *)(0x1020f8000 + 0x80c) = 0xb0;  /* 0x10140d2ec */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x390;  /* 0x10140d2f8 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x430;  /* 0x10140d304 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0x70;  /* 0x10140d310 */
    *(uint64_t *)(0x1020f8000 + 0x828) = 0xdeaddead;  /* 0x10140d320 */
    *(uint64_t *)(0x1020f8000 + 0x850) = 0xd0;  /* 0x10140d32c */
    *(uint64_t *)(0x1020f8000 + 0x854) = 0x454;  /* 0x10140d338 */
    *(uint64_t *)(0x1020f8000 + 0x858) = 0x548;  /* 0x10140d344 */
    *(uint64_t *)(0x1020f8000 + 0x85c) = 0x57d;  /* 0x10140d350 */
    *(uint64_t *)(0x1020f8000 + 0x868) = 0x78;  /* 0x10140d35c */
    *(uint64_t *)(0x1020f8000 + 0x86c) = 0x310;  /* 0x10140d368 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3b0;  /* 0x10140d374 */
    *(uint64_t *)(0x1020f8000 + 0x888) = 0x38;  /* 0x10140d37c */
    *(uint64_t *)(0x1020f8000 + 0x890) = 0x30;  /* 0x10140d388 */
    *(uint64_t *)(0x1020f8000 + 0x898) = 0xc0;  /* 0x10140d394 */
    *(uint64_t *)(0x1020f8000 + 0x89c) = 0xe0;  /* 0x10140d3a0 */
    *(uint64_t *)(0x1020f8000 + 0x8a0) = 0xb8;  /* 0x10140d3ac */
    *(uint64_t *)(0x1020f8000 + 0x8a8) = 0x64;  /* 0x10140d3b8 */
    *(uint64_t *)(0x1020f8000 + 0x81c) = 0xf0;  /* 0x10140d3c0 */
    *(uint64_t *)(0x1020f8000 + 0x8ac) = 0xb0;  /* 0x10140d3c8 */
    *(uint64_t *)(0x1020f8000 + 0x8b0) = 0x54;  /* 0x10140d3d4 */
    *(uint64_t *)(0x1020f8000 + 0x8b4) = 0xd8;  /* 0x10140d3e0 */
    *(uint64_t *)(0x1020f8000 + 0x8b8) = 0x70;  /* 0x10140d3ec */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x158;  /* 0x10140d3f8 */
    *(uint64_t *)(0x1020f8000 + 0x8c4) = 0xf0;  /* 0x10140d400 */
    *(uint64_t *)(0x1020f8000 + 0x8c8) = 0x100;  /* 0x10140d40c */
    *(uint64_t *)(0x1020f8000 + 0x880) = 0x48;  /* 0x10140d418 */
    *(uint64_t *)(0x1020f8000 + 0x8d0) = 0x48;  /* 0x10140d420 */
    *(uint64_t *)(0x1020f8000 + 0x870) = 0x50;  /* 0x10140d42c */
    *(uint64_t *)(0x1020f8000 + 0x8bc) = 0x50;  /* 0x10140d434 */
    *(uint64_t *)(0x1020f8000 + 0x8d8) = 0x50;  /* 0x10140d43c */
    *(uint64_t *)(0x1020f8000 + 0x84c) = 0x60;  /* 0x10140d448 */
    *(uint64_t *)(0x1020f8000 + 0x8a4) = 0x60;  /* 0x10140d450 */
    *(uint64_t *)(0x1020f8000 + 0x8dc) = 0x60;  /* 0x10140d458 */
    *(uint64_t *)(0x1020f8000 + 0x8ec) = 0x3c;  /* 0x10140d464 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x330;  /* 0x10140d470 */
    *(uint64_t *)(0x1020f8000 + 0x894) = 0x40;  /* 0x10140d478 */
    *(uint64_t *)(0x1020f8000 + 0x8f0) = 0x40;  /* 0x10140d480 */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x328;  /* 0x10140d48c */
    *(uint64_t *)(0x1020f8000 + 0x848) = 0x18;  /* 0x10140d494 */
    *(uint64_t *)(0x1020f8000 + 0x8f8) = 0x18;  /* 0x10140d49c */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x32c;  /* 0x10140d4a8 */
    *(uint64_t *)(0x1020f8000 + 0x864) = 0x28;  /* 0x10140d4b0 */
    *(uint64_t *)(0x1020f8000 + 0x878) = 0x28;  /* 0x10140d4b8 */
    *(uint64_t *)(0x1020f8000 + 0x87c) = 0x28;  /* 0x10140d4c0 */
    *(uint64_t *)(0x1020f8000 + 0x8fc) = 0x28;  /* 0x10140d4c8 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3a4;  /* 0x10140d4d4 */
    *(uint64_t *)(0x1020f8000 + 0x8e4) = 0x20;  /* 0x10140d4dc */
    *(uint64_t *)(0x1020f8000 + 0x904) = 0x20;  /* 0x10140d4e4 */
    *(uint64_t *)(0x1020f8000 + 0x844) = 0x8;  /* 0x10140d4f0 */
    *(uint64_t *)(0x1020f8000 + 0x860) = 0x8;  /* 0x10140d4f8 */
    *(uint64_t *)(0x1020f8000 + 0x8cc) = 0x8;  /* 0x10140d500 */
    *(uint64_t *)(0x1020f8000 + 0x8e8) = 0x8;  /* 0x10140d508 */
    *(uint64_t *)(0x1020f8000 + 0x8f4) = 0x8;  /* 0x10140d510 */
    *(uint64_t *)(0x1020f8000 + 0x908) = 0x8;  /* 0x10140d518 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x370;  /* 0x10140d524 */
    *(uint64_t *)(0x1020f8000 + 0x840) = 0;  /* 0x10140d52c */
    *(uint64_t *)(0x1020f8000 + 0x884) = 0x10;  /* 0x10140d534 */
    *(uint64_t *)(0x1020f8000 + 0x88c) = 0x10;  /* 0x10140d53c */
    *(uint64_t *)(0x1020f8000 + 0x8c0) = 0x10;  /* 0x10140d544 */
    *(uint64_t *)(0x1020f8000 + 0x8e0) = 0x10;  /* 0x10140d54c */
    *(uint64_t *)(0x1020f8000 + 0x900) = 0x10;  /* 0x10140d554 */
    *(uint64_t *)(0x1020f8000 + 0x90c) = 0x10;  /* 0x10140d55c */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5d4;  /* 0x10140d568 */
    *(uint64_t *)(0x1020f8000 + 0x8d4) = 0;  /* 0x10140d570 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1020f8000 + 0x820) = 0x160;  /* 0x10140d588 */
    ax_indirect_jump(t133);  /* runtime-computed target */  /* 0x10140d590 */
    return 0;  /* 0x10140d590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafae0, 0x0));  /* table 101fafae0, 64 entries */  /* 0x10140d5a4 */
    return 0;  /* 0x10140d5a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafaf0, 0x1));  /* table 101fafaf0, 64 entries */  /* 0x10140d5bc */
    return 0;  /* 0x10140d5bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafb00, *(uint8_t *)(0x1020f8000 + 0x941)));  /* table 101fafb00, 64 entries */  /* 0x10140d5d8 */
    return 0;  /* 0x10140d5d8 */
    *(uint64_t *)(0x1020f8000 + 0x7fc) = 0x3f0;  /* 0x10140d5e0 */
    *(uint64_t *)(0x1020f8000 + 0x810) = 0x4b0;  /* 0x10140d5e8 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x420;  /* 0x10140d5f0 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x3a0;  /* 0x10140d5f8 */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x398;  /* 0x10140d600 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x39c;  /* 0x10140d608 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x414;  /* 0x10140d610 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3e0;  /* 0x10140d618 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x604;  /* 0x10140d620 */
    t137 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x1020f8000);  /* 0x10140d634 */
    t138 = (uint64_t)_objc_retainAutoreleasedReturnValue(t137);  /* 0x10140d63c */
    t139 = sub_1013fb070(t138, ax_selector("standardUserDefaults"), 0x1020f8000, 0x1020f8000, 0x1020f8000, 0x1020f8000);  /* 0x10140d644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafb10, t139));  /* table 101fafb10, 64 entries */  /* 0x10140d658 */
    return 0;  /* 0x10140d658 */
    t140 = ax_msg(t138, "integerForKey:", 1, 0x101fad6d0);  /* 0x10140d670 */
    /* decoy store removed: slot never read */
    if ((t140 == 0x6)) goto L_10140d690;  /* 0x10140d68c */
    goto L_10140e200;  /* 0x10140d68c */
L_10140d6bc:;
    t141 = (uint64_t)_objc_retain(t138);  /* 0x10140d6cc */
    t142 = objc_msgSend(0x1020f8000, t135);  /* 0x10140d6e0 */
    t143 = (uint64_t)_objc_retainAutoreleasedReturnValue(t142);  /* 0x10140d6e8 */
    t144 = objc_msgSend(t138, 0x40);  /* 0x10140d700 */
    t145 = (uint64_t)_objc_retainAutoreleasedReturnValue(t144);  /* 0x10140d708 */
    _objc_release(t138);  /* 0x10140d714 */
    _objc_release(t143);  /* 0x10140d71c */
    /* decoy store removed: slot never read */
    if ((t145 == 0x0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x10140d73c */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x10140d73c */
    t146 = objc_msgSend(t145, (t136 == 0x1 ? 1 : 0));  /* 0x10140d748 */
    *(uint64_t *)(0x80000020f87d0) = t146;  /* 0x10140d750 */
    _objc_release(t145);  /* 0x10140d758 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0)));  /* runtime-computed target */  /* 0x10140d774 */
    return 0;  /* 0x10140d774 */
    goto L_10140d6bc;  /* 0x10140d780 */
L_10140d784:;
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x378;  /* 0x10140d788 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x428;  /* 0x10140d790 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3a8;  /* 0x10140d798 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x328;  /* 0x10140d7a0 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x39c;  /* 0x10140d7a8 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x1020f8000;  /* 0x10140d7ac */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f8900 */  /* 0x10140d7c0 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x380;  /* 0x10140d7c8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x430;  /* 0x10140d7d0 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3b0;  /* 0x10140d7d8 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x330;  /* 0x10140d7e0 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3a4;  /* 0x10140d7e8 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x370;  /* 0x10140d7f0 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f88f8 */  /* 0x10140d80c */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3d0;  /* 0x10140d814 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x480;  /* 0x10140d81c */
    *(uint64_t *)(0x3f0 + 0x818) = 0x400;  /* 0x10140d824 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x380;  /* 0x10140d82c */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3f4;  /* 0x10140d834 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3c0;  /* 0x10140d83c */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x80000020f88f0 */  /* 0x10140d860 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x380;  /* 0x10140d868 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x430;  /* 0x10140d870 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3b0;  /* 0x10140d878 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x330;  /* 0x10140d880 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3a4;  /* 0x10140d888 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = ax_dispatch(0x80000020f88f0, 0x0);  /* 0x10140d88c */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f88dc */  /* 0x10140d8a0 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x388;  /* 0x10140d8a8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x438;  /* 0x10140d8b0 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3b8;  /* 0x10140d8b8 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x338;  /* 0x10140d8c0 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3ac;  /* 0x10140d8c8 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x378;  /* 0x10140d8d0 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f88d4 */  /* 0x10140d8ec */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3d8;  /* 0x10140d8f4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x488;  /* 0x10140d8fc */
    *(uint64_t *)(0x3f0 + 0x818) = 0x408;  /* 0x10140d904 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x388;  /* 0x10140d90c */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3fc;  /* 0x10140d914 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3c8;  /* 0x10140d91c */
    /* decoy store removed: slot never read */
    switch (*(uint8_t *)(0x1020f8000 + 0x941)) {  /* table 0x80000020f88cc */  /* 0x10140d938 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3e0;  /* 0x10140d940 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x4a0;  /* 0x10140d948 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x410;  /* 0x10140d950 */
    *(uint64_t *)(0x101fafb00 + 0x828) = 0x390;  /* 0x10140d958 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x404;  /* 0x10140d960 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3d0;  /* 0x10140d968 */
    *(uint64_t *)(0x1020f8000 + 0x874) = 0x5dc;  /* 0x10140d974 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x80000020f88c4 */  /* 0x10140d998 */
    }
    *(uint64_t *)(0x3f0 + 0x7fc) = 0x388;  /* 0x10140d9a0 */
    *(uint64_t *)(0x101fafb00 + 0x810) = 0x438;  /* 0x10140d9a8 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3b8;  /* 0x10140d9b0 */
    *(uint64_t *)((ax_dispatch(0x80000020f88c4, 0x0)) + 0x81c) = 0xf8;  /* 0x10140d9b8 */
    *(uint64_t *)(t143 + 0x820) = 0x168;  /* 0x10140d9c0 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x1020f8000;  /* 0x10140d9c4 */
    *(uint64_t *)(0 + 0x828) = 0x330;  /* 0x10140d9cc */
    *(uint64_t *)((t136 == 0x1 ? 1 : 0) + 0x838) = 0x3ac;  /* 0x10140d9d4 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x80000020f88c4;  /* 0x10140d9d8 */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f88b0 */  /* 0x10140d9f0 */
    }
    /* decoy store removed: slot never read */
    switch (((*(uint64_t *)(0x1020f8000 + 0x920)) == 0x0 ? 1 : 0)) {  /* table 0x80000020f88ac */  /* 0x10140da14 */
    }
    *(uint64_t *)(0x1020f8000 + 0x920) = 0x19;  /* 0x10140da20 */
    *(uint64_t *)(0x3f0 + 0x7fc) = 0x390;  /* 0x10140da28 */
    *(uint64_t *)(0x101fafb00 + 0x810) = 0x440;  /* 0x10140da30 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x3c0;  /* 0x10140da38 */
    *(uint64_t *)(t143 + 0x820) = 0x170;  /* 0x10140da40 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x168;  /* 0x10140da48 */
    *(uint64_t *)(0 + 0x828) = 0x338;  /* 0x10140da50 */
    *(uint64_t *)((t136 == 0x1 ? 1 : 0) + 0x838) = 0x3b4;  /* 0x10140da58 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x380;  /* 0x10140da60 */
    *(uint64_t *)(0 + 0x874) = 0x5f4;  /* 0x10140da68 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f88a0 */  /* 0x10140da80 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x808)) = 0x108;  /* 0x10140da88 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x80c) = 0x100;  /* 0x10140da90 */
    *(uint64_t *)(0x3f0 + 0x7fc) = 0x3e0;  /* 0x10140da98 */
    *(uint64_t *)(0x101fafb00 + 0x810) = 0x490;  /* 0x10140daa0 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0xc0;  /* 0x10140daa8 */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x410;  /* 0x10140dab0 */
    *(uint64_t *)(t143 + 0x820) = 0x1c0;  /* 0x10140dab8 */
    *(uint64_t *)(0x1020f8000 + 0x824) = 0x1b8;  /* 0x10140dac0 */
    *(uint64_t *)((ax_dispatch(0x80000020f88c4, 0x0)) + 0x81c) = 0x148;  /* 0x10140dac8 */
    *(uint64_t *)(0 + 0x828) = 0x388;  /* 0x10140dad0 */
    *(uint64_t *)((t136 == 0x1 ? 1 : 0) + 0x838) = 0x404;  /* 0x10140dad8 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3d0;  /* 0x10140dae0 */
    /* decoy store removed: slot never read */
    switch (*(uint8_t *)(0x1020f8000 + 0x941)) {  /* table 0x80000020f8898 */  /* 0x10140dafc */
    }
    *(uint64_t *)(0x3f0 + 0x7fc) = 0x3e8;  /* 0x10140db04 */
    *(uint64_t *)(0x101fafb00 + 0x810) = 0x4a8;  /* 0x10140db0c */
    *(uint64_t *)(0x1020f8000 + 0x818) = 0x418;  /* 0x10140db14 */
    *(uint64_t *)(0 + 0x828) = 0x390;  /* 0x10140db1c */
    *(uint64_t *)((t136 == 0x1 ? 1 : 0) + 0x838) = 0x40c;  /* 0x10140db24 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3d8;  /* 0x10140db2c */
    *(uint64_t *)(0 + 0x874) = 0x5fc;  /* 0x10140db34 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x80000020f8890 */  /* 0x10140db58 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x380;  /* 0x10140db60 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x430;  /* 0x10140db68 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3b0;  /* 0x10140db70 */
    *(uint64_t *)(0x101fafb00 + 0x838) = 0x3a4;  /* 0x10140db78 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x1020f8000;  /* 0x10140db7c */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f887c */  /* 0x10140db90 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x388;  /* 0x10140db98 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x438;  /* 0x10140dba0 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3b8;  /* 0x10140dba8 */
    *(uint64_t *)(0x101fafb00 + 0x838) = 0x3ac;  /* 0x10140dbb0 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x378;  /* 0x10140dbb8 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f8874 */  /* 0x10140dbd4 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3d8;  /* 0x10140dbdc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x488;  /* 0x10140dbe4 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x408;  /* 0x10140dbec */
    *(uint64_t *)(0x101fafb00 + 0x838) = 0x3fc;  /* 0x10140dbf4 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3c8;  /* 0x10140dbfc */
    /* decoy store removed: slot never read */
    switch (*(uint8_t *)(0x1020f8000 + 0x941)) {  /* table 0x80000020f886c */  /* 0x10140dc18 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3e0;  /* 0x10140dc20 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x4a0;  /* 0x10140dc28 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x410;  /* 0x10140dc30 */
    *(uint64_t *)(0x101fafb00 + 0x838) = 0x404;  /* 0x10140dc38 */
    *(uint64_t *)(0x1020f8000 + 0x83c) = 0x3d0;  /* 0x10140dc40 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x80000020f8864 */  /* 0x10140dc64 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x388;  /* 0x10140dc6c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x438;  /* 0x10140dc74 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3b8;  /* 0x10140dc7c */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x338;  /* 0x10140dc84 */
    *(uint64_t *)(0 + 0x830) = 0x330;  /* 0x10140dc8c */
    *(uint64_t *)(0 + 0x834) = 0x334;  /* 0x10140dc94 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3ac;  /* 0x10140dc9c */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x83c) = 0;  /* 0x10140dca0 */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f8850 */  /* 0x10140dcb8 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x390;  /* 0x10140dcc0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x448;  /* 0x10140dcc8 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3c0;  /* 0x10140dcd0 */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x340;  /* 0x10140dcd8 */
    *(uint64_t *)(0 + 0x830) = 0x338;  /* 0x10140dce0 */
    *(uint64_t *)(0 + 0x834) = 0x33c;  /* 0x10140dce8 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3b4;  /* 0x10140dcf0 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x83c) = 0x380;  /* 0x10140dcf8 */
    *(uint64_t *)(0x80000020f8864 + 0x874) = 0x624;  /* 0x10140dd00 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f8848 */  /* 0x10140dd18 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3e0;  /* 0x10140dd20 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x498;  /* 0x10140dd28 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x410;  /* 0x10140dd30 */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x390;  /* 0x10140dd38 */
    *(uint64_t *)(0 + 0x830) = 0x388;  /* 0x10140dd40 */
    *(uint64_t *)(0 + 0x834) = 0x38c;  /* 0x10140dd48 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x404;  /* 0x10140dd50 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x83c) = 0x3d0;  /* 0x10140dd58 */
    /* decoy store removed: slot never read */
    switch (*(uint8_t *)(0x1020f8000 + 0x941)) {  /* table 0x80000020f8840 */  /* 0x10140dd74 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3e8;  /* 0x10140dd7c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x4a8;  /* 0x10140dd84 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x418;  /* 0x10140dd8c */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x398;  /* 0x10140dd94 */
    *(uint64_t *)(0 + 0x830) = 0x390;  /* 0x10140dd9c */
    *(uint64_t *)(0 + 0x834) = 0x394;  /* 0x10140dda4 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x40c;  /* 0x10140ddac */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x83c) = 0x3d8;  /* 0x10140ddb4 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x80000020f8838 */  /* 0x10140ddd8 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x390;  /* 0x10140dde0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x440;  /* 0x10140dde8 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3c0;  /* 0x10140ddf0 */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x340;  /* 0x10140ddf8 */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x338;  /* 0x10140de00 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x834) = 0x33c;  /* 0x10140de08 */
    *(uint64_t *)(0x80000020f8864 + 0x838) = 0x3b4;  /* 0x10140de10 */
    *(uint64_t *)((ax_dispatch(0x80000020f8838, 0x0)) + 0x83c) = 0x80000020f8838;  /* 0x10140de14 */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f8824 */  /* 0x10140de28 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x398;  /* 0x10140de30 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x450;  /* 0x10140de38 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x3c8;  /* 0x10140de40 */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x348;  /* 0x10140de48 */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x340;  /* 0x10140de50 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x834) = 0x344;  /* 0x10140de58 */
    *(uint64_t *)(0x80000020f8864 + 0x838) = 0x3bc;  /* 0x10140de60 */
    *(uint64_t *)((ax_dispatch(0x80000020f8838, 0x0)) + 0x83c) = 0x388;  /* 0x10140de68 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f881c */  /* 0x10140de80 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3e8;  /* 0x10140de88 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x4a0;  /* 0x10140de90 */
    *(uint64_t *)(0x3f0 + 0x818) = 0x418;  /* 0x10140de98 */
    *(uint64_t *)(0x101fafb00 + 0x82c) = 0x398;  /* 0x10140dea0 */
    *(uint64_t *)(0x1020f8000 + 0x830) = 0x390;  /* 0x10140dea8 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x834) = 0x394;  /* 0x10140deb0 */
    *(uint64_t *)(0x80000020f8864 + 0x838) = 0x40c;  /* 0x10140deb8 */
    *(uint64_t *)((ax_dispatch(0x80000020f8838, 0x0)) + 0x83c) = 0x3d8;  /* 0x10140dec0 */
    /* decoy store removed: slot never read */
    switch (*(uint8_t *)(0x1020f8000 + 0x941)) {  /* table 0x80000020f8814 */  /* 0x10140dedc */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = ax_dispatch(0x80000020f8838, 0x0);  /* 0x10140dee0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x440;  /* 0x10140dee8 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x818) = 0x3c0;  /* 0x10140def0 */
    *(uint64_t *)((ax_dispatch(0x80000020f8814, *(uint8_t *)(0x1020f8000 + 0x941))) + 0x81c) = 0xf8;  /* 0x10140def8 */
    *(uint64_t *)(0 + 0x820) = 0x168;  /* 0x10140df00 */
    *(uint64_t *)(t143 + 0x824) = 0x160;  /* 0x10140df04 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x340;  /* 0x10140df0c */
    *(uint64_t *)(0 + 0x830) = 0x338;  /* 0x10140df14 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x33c;  /* 0x10140df1c */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3b4;  /* 0x10140df24 */
    *(uint64_t *)((*(uint8_t *)(0x1020f8000 + 0x941)) + 0x83c) = 0x380;  /* 0x10140df2c */
    /* decoy store removed: slot never read */
    switch (0x4f) {  /* table 0x80000020f8800 */  /* 0x10140df40 */
    }
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x398;  /* 0x10140df48 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x450;  /* 0x10140df50 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x818) = 0x3c8;  /* 0x10140df58 */
    *(uint64_t *)(0 + 0x820) = 0x170;  /* 0x10140df60 */
    *(uint64_t *)(t143 + 0x824) = 0x168;  /* 0x10140df68 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x348;  /* 0x10140df70 */
    *(uint64_t *)(0 + 0x830) = 0x340;  /* 0x10140df78 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x344;  /* 0x10140df80 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x3bc;  /* 0x10140df88 */
    *(uint64_t *)((*(uint8_t *)(0x1020f8000 + 0x941)) + 0x83c) = 0x388;  /* 0x10140df90 */
    *(uint64_t *)(0x80000020f8864 + 0x874) = 0x5fc;  /* 0x10140df98 */
    /* decoy store removed: slot never read */
    switch (0x101fafb80) {  /* table 0x80000020f87f8 */  /* 0x10140dfb0 */
    }
    *(uint64_t *)(0x3f0 + 0x808) = 0x108;  /* 0x10140dfb8 */
    *(uint64_t *)(0x101fafb00 + 0x80c) = 0x100;  /* 0x10140dfc0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + (0x0))) + 0x7fc)) = 0x3e8;  /* 0x10140dfc8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + 0x810) = 0x4a0;  /* 0x10140dfd0 */
    *(uint64_t *)(0x1020f8000 + 0x814) = 0xc0;  /* 0x10140dfd8 */
    *(uint64_t *)((ax_dispatch(0x80000020f8864, 0x0)) + 0x818) = 0x418;  /* 0x10140dfe0 */
    *(uint64_t *)((ax_dispatch(0x80000020f8814, *(uint8_t *)(0x1020f8000 + 0x941))) + 0x81c) = 0x148;  /* 0x10140dfe8 */
    *(uint64_t *)(0 + 0x820) = 0x1c0;  /* 0x10140dff0 */
    *(uint64_t *)(t143 + 0x824) = 0x1b8;  /* 0x10140dff8 */
    *(uint64_t *)(0x1020f8000 + 0x82c) = 0x398;  /* 0x10140e000 */
    *(uint64_t *)(0 + 0x830) = 0x390;  /* 0x10140e008 */
    *(uint64_t *)(0x1020f8000 + 0x834) = 0x394;  /* 0x10140e010 */
    *(uint64_t *)(0x1020f8000 + 0x838) = 0x40c;  /* 0x10140e018 */
    *(uint64_t *)((*(uint8_t *)(0x1020f8000 + 0x941)) + 0x83c) = 0x3d8;  /* 0x10140e020 */
    /* decoy store removed: slot never read */
    switch (*(uint8_t *)(0x1020f8000 + 0x941)) {  /* table 0x80000020f87f0 */  /* 0x10140e03c */
    }
L_10140e064:;
    t147 = (uint64_t)_objc_retain(t138);  /* 0x10140e074 */
    t148 = objc_msgSend(t145, t135);  /* 0x10140e088 */
    t149 = (uint64_t)_objc_retainAutoreleasedReturnValue(t148);  /* 0x10140e090 */
    t150 = objc_msgSend(t138, (t136 == 0x1 ? 1 : 0));  /* 0x10140e0a8 */
    t151 = (uint64_t)_objc_retainAutoreleasedReturnValue(t150);  /* 0x10140e0b0 */
    _objc_release(t138);  /* 0x10140e0bc */
    _objc_release(t149);  /* 0x10140e0c4 */
    /* decoy store removed: slot never read */
    if ((t151 == 0x0)) { /* branch to 0x1013eb374 outside this function */ }  /* 0x10140e0e0 */
    { /* branch to 0x1013eacf0 outside this function */ }  /* 0x10140e0e0 */
    t152 = objc_msgSend(t151, 0x40);  /* 0x10140e0ec */
    *(uint64_t *)(0x80000020f8918) = t152;  /* 0x10140e0f4 */
    _objc_release(t151);  /* 0x10140e0fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fafb70, 0x0));  /* table 101fafb70, 64 entries */  /* 0x10140e118 */
    return 0;  /* 0x10140e118 */
    goto L_10140e064;  /* 0x10140e124 */
L_10140e128:;
    _objc_retain(t138);  /* 0x10140e12c */
    t153 = objc_msgSend(0, (t136 == 0x1 ? 1 : 0));  /* 0x10140e13c */
    t154 = (uint64_t)_objc_retainAutoreleasedReturnValue(t153);  /* 0x10140e144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + ((t154 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10140e164 */
    return 0;  /* 0x10140e164 */
    *(uint64_t *)(((((((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x10) - 0x40) - 0x10) - 0x40) - 0x10) - 0x10) - 0x10) + -0x10) = 0x101fad678;  /* 0x10140e178 */
    t155 = objc_msgSend(0x4008000000000214, t135);  /* 0x10140e188 */
    t156 = (uint64_t)_objc_retainAutoreleasedReturnValue(t155);  /* 0x10140e190 */
    t157 = objc_msgSend(t138, (t136 == 0x1 ? 1 : 0));  /* 0x10140e1a8 */
    t158 = (uint64_t)_objc_retainAutoreleasedReturnValue(t157);  /* 0x10140e1b0 */
    _objc_release(t156);  /* 0x10140e1bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) + ((t158 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10140e1d8 */
    return 0;  /* 0x10140e1d8 */
    t159 = objc_msgSend(t158, 0x40);  /* 0x10140e1e4 */
    *(uint64_t *)(0x1020f8000 + 0x920) = t159;  /* 0x10140e1ec */
    _objc_release(t158);  /* 0x10140e1f4 */
    _objc_release(t138);  /* 0x10140e1fc */
    _objc_release(t138);  /* 0x10140e204 */
    *(uint64_t *)(0x1020f8000 + 0x938) = (((*(uint64_t *)(0x1020f8000 + 0x920)) - 0x40) < 0x3f ? 0 : -1 << (*(uint64_t *)(0x1020f8000 + 0x920)));  /* 0x10140e22c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10140e248:;
        return (uint64_t)0;  /* 0x10140e264 */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        switch ((0x40 == t156 ? 1 : 0)) {  /* table 0x30 */  /* 0x10140e288 */
        }
        _objc_release(t156);  /* 0x10140e290 */
        _objc_release(t138);  /* 0x10140e298 */
        _exit(0x1, 0x40, t156);  /* 0x10140e2a0 */
    }
    ___stack_chk_fail(0, 0x40, t156);  /* 0x10140e2a4 */
L_1013ffca4:;  /* target 0x1013ffca4 was not a block leader */
    /* control continues at the address above */
L_10140b0d8:;  /* target 0x10140b0d8 was not a block leader */
    /* control continues at the address above */
L_10140b238:;  /* target 0x10140b238 was not a block leader */
    /* control continues at the address above */
L_10140b920:;  /* target 0x10140b920 was not a block leader */
    /* control continues at the address above */
L_10140bd10:;  /* target 0x10140bd10 was not a block leader */
    /* control continues at the address above */
L_10140bd14:;  /* target 0x10140bd14 was not a block leader */
    /* control continues at the address above */
L_10140c34c:;  /* target 0x10140c34c was not a block leader */
    /* control continues at the address above */
L_10140c5d8:;  /* target 0x10140c5d8 was not a block leader */
    /* control continues at the address above */
L_10140c75c:;  /* target 0x10140c75c was not a block leader */
    /* control continues at the address above */
L_10140c910:;  /* target 0x10140c910 was not a block leader */
    /* control continues at the address above */
L_10140cd64:;  /* target 0x10140cd64 was not a block leader */
    /* control continues at the address above */
L_10140cec0:;  /* target 0x10140cec0 was not a block leader */
    /* control continues at the address above */
L_10140d074:;  /* target 0x10140d074 was not a block leader */
    /* control continues at the address above */
L_10140d1e0:;  /* target 0x10140d1e0 was not a block leader */
    /* control continues at the address above */
L_10140d624:;  /* target 0x10140d624 was not a block leader */
    /* control continues at the address above */
L_10140d690:;  /* target 0x10140d690 was not a block leader */
    /* control continues at the address above */
L_10140e200:;  /* target 0x10140e200 was not a block leader */
    /* control continues at the address above */
L_10140e28c:;  /* target 0x10140e28c was not a block leader */
    /* control continues at the address above */
L_10140e29c:;  /* target 0x10140e29c was not a block leader */
    /* control continues at the address above */
}