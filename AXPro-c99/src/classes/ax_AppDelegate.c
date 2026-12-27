/* AppDelegate: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

void ax_AppDelegate__commitMenuWindowGeometry(uint64_t self, unsigned long long commitMenuWindowGeometry)  /* 0x1010113e0 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101e867b8;  /* 0x1010114bc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86778, 0x0));  /* table 101e86778, 64 entries */  /* 0x10101154c */
    return 0;  /* 0x10101154c */
L_101011550:;
    t1 = ax_msg(self, "window", 1, commitMenuWindowGeometry);  /* 0x101011558 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101011560 */
    t3 = ax_msg(ax_class("mjh763hgxc"), "class", 1, commitMenuWindowGeometry);  /* 0x101011570 */
    ax_msg(t2, "isKindOfClass:", 1, t3);  /* 0x101011580 */
L_101011584:;
    t4 = objc_msgSend(self, t2);  /* 0x1010115e4 */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x1010115ec */
    t6 = ax_msg(ax_class("mjh763hgxc"), "class", 1, t3);  /* 0x1010115fc */
    ax_msg(t5, "isKindOfClass:", 1, t6);  /* 0x10101160c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86788, 0x1));  /* table 101e86788, 64 entries */  /* 0x101011624 */
    return 0;  /* 0x101011624 */
L_101011628:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86798, 0));  /* table 101e86798, 64 entries */  /* 0x10101163c */
    return 0;  /* 0x10101163c */
L_101011640:;
    goto L_101011834;  /* 0x101011640 */
L_101011644:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e867a8, 0x0));  /* table 101e867a8, 64 entries */  /* 0x1010116a8 */
    return 0;  /* 0x1010116a8 */
L_1010116ac:;
    t7 = objc_msgSend(self, t2);  /* 0x1010116b4 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1010116bc */
    _objc_release(t5);  /* 0x1010116c4 */
L_1010116c8:;
    t9 = objc_msgSend(self, t2);  /* 0x1010116d0 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x1010116d8 */
    _objc_release(t5);  /* 0x1010116e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008052001011700);  /* runtime-computed target */  /* 0x1010116fc */
    return 0;  /* 0x1010116fc */
L_101011700:;
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) {
    L_10101171c:;
        t11 = objc_msgSend(self, t2);  /* 0x101011724 */
        t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10101172c */
        t13 = objc_msgSend(t12, ((uint64_t)ax_frame) + 0x84);  /* 0x101011740 */
        _objc_release(t12);  /* 0x101011748 */
        t14 = ax_msg(t10, "refreshHUDInteractionGeometry", 1, t6);  /* 0x101011758 */
        t15 = objc_msgSend(self, t2);  /* 0x101011764 */
        t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x10101176c */
        t17 = objc_msgSend(t16, ((uint64_t)ax_frame) + 0x84);  /* 0x101011778 */
        _objc_release(t16);  /* 0x101011780 */
        t18 = objc_msgSend(self, t2);  /* 0x10101178c */
        t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101011794 */
        t20 = objc_msgSend(t19, ((uint64_t)ax_frame) + 0x84);  /* 0x1010117a8 */
        t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x1010117b0 */
        t22 = ax_msg(t21, "setNeedsDisplay", 1, t6);  /* 0x1010117c0 */
        _objc_release(t21);  /* 0x1010117c8 */
        _objc_release(t19);  /* 0x1010117d0 */
        t23 = objc_msgSend(self, t2);  /* 0x1010117dc */
        t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1010117e4 */
        t25 = objc_msgSend(t24, ((uint64_t)ax_frame) + 0x84);  /* 0x1010117f0 */
        t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x1010117f8 */
        t27 = ax_msg(t26, "displayIfNeeded", 1, t6);  /* 0x101011808 */
        _objc_release(t26);  /* 0x101011810 */
        _objc_release(t24);  /* 0x101011818 */
        ax_msg(0x400800000000023d, "flush", 1, t6);  /* 0x10101182c */
    L_101011834:;
        t28 = (((0x788d7dfe / 0xc0f6b90b) + 0x41ab2c24) | 0x46c41e1) * (((0x788d7dfe / 0xc0f6b90b) + 0x41ab2c24) & 0x46c41e1) + (((0x788d7dfe / 0xc0f6b90b) + 0x41ab2c24) | ~ 0x46c41e1) * (((0x788d7dfe / 0xc0f6b90b) + 0x41ab2c24) & ~ 0x46c41e1);  /* 0x101011874 */
        /* decoy store removed: slot never read */
        if (((t28 | 0xc7cd30f4) > 0x8420eb99)) {
        L_1010118a8:;
            _objc_release(t10);  /* 0x1010118ac */
        }
        /* 0x1010118cc: umull x8, w8, w9 */
        _objc_release(t10);  /* 0x1010118f4 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101e867e8, 0x0));  /* table 101e867e8, 64 entries */  /* 0x101011908 */
        return 0;  /* 0x101011908 */
    }
    return 0;  /* 0x101011928 */
}

void ax_AppDelegate__flushMenuWindowForDisplay(uint64_t self, unsigned long long flushMenuWindowForDisplay)  /* 0x10101192c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e867f8, 0x1));  /* table 101e867f8, 64 entries */  /* 0x101011a28 */
    return 0;  /* 0x101011a28 */
L_101011a2c:;
    ax_msg(self, "window", 1, flushMenuWindowForDisplay);  /* 0x101011a34 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101011a3c */
    _objc_release(0);  /* 0x101011a40 */
L_101011a44:;
    t1 = objc_msgSend(self, x20);  /* 0x101011a90 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101011a98 */
    _objc_release(t2);  /* 0x101011aa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86808, 0x0));  /* table 101e86808, 64 entries */  /* 0x101011ab4 */
    return 0;  /* 0x101011ab4 */
L_101011ab8:;
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) {
    L_101011ad4:;
        t3 = objc_msgSend(self, x20);  /* 0x101011adc */
        t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101011ae4 */
        t5 = objc_msgSend(t4, 0x1f2037c0);  /* 0x101011afc */
        _objc_release(t4);  /* 0x101011b04 */
        t6 = objc_msgSend(self, x20);  /* 0x101011b10 */
        t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101011b18 */
        /* 0x101011b28: fmov d0, #1.00000000 */
        t8 = objc_msgSend(t7, t4);  /* 0x101011b30 */
        _objc_release(t7);  /* 0x101011b38 */
        t9 = objc_msgSend(self, x20);  /* 0x101011b44 */
        t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101011b4c */
        t11 = objc_msgSend(t10, 0x0);  /* 0x101011b60 */
        t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101011b68 */
        t13 = objc_msgSend(t12, x26);  /* 0x101011b7c */
        t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101011b84 */
        t15 = objc_msgSend(t14, 0x1f2037c0);  /* 0x101011b94 */
        _objc_release(t14);  /* 0x101011b9c */
        _objc_release(t12);  /* 0x101011ba4 */
        _objc_release(t10);  /* 0x101011bac */
        t16 = objc_msgSend(self, x20);  /* 0x101011bb8 */
        t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101011bc0 */
        t18 = objc_msgSend(t17, 0x0);  /* 0x101011bcc */
        t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101011bd4 */
        t20 = objc_msgSend(t19, x26);  /* 0x101011be0 */
        t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x101011be8 */
        /* 0x101011bf0: fmov d0, #1.00000000 */
        t22 = objc_msgSend(t21, t4);  /* 0x101011bf8 */
        _objc_release(t21);  /* 0x101011c00 */
        _objc_release(t19);  /* 0x101011c08 */
        _objc_release(t17);  /* 0x101011c10 */
        t23 = objc_msgSend(self, x20);  /* 0x101011c1c */
        t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x101011c24 */
        t25 = ax_msg(t24, "makeKeyAndVisible", 1, 0x0);  /* 0x101011c34 */
        _objc_release(t24);  /* 0x101011c3c */
        ax_msg(self, "commitMenuWindowGeometry", 1, 0x0);  /* 0x101011c4c */
    }
    /* decoy store removed: slot never read */
L_101011ce4:;
    /* 0x101011d04: umull x16, w15, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86838, 0x1));  /* table 101e86838, 64 entries */  /* 0x101011d4c */
    return 0;  /* 0x101011d4c */
L_101011d50:;
    return 0x82948520;  /* 0x101011d6c */
}

int ax_AppDelegate__application_didFinishLaunchingWithOptions(uint64_t self, uint64_t application, uint64_t didFinishLaunchingWithOptions)  /* 0x101011d70 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a5 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x710];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86848, 0x0));  /* table 101e86848, 64 entries */  /* 0x101011ffc */
    return 0;  /* 0x101011ffc */
L_101012000:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e868e8, 0x0));  /* table 101e868e8, 64 entries */  /* 0x101012068 */
    return 0;  /* 0x101012068 */
L_10101206c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c453010120c0);  /* runtime-computed target */  /* 0x101012098 */
    return 0;  /* 0x101012098 */
L_10101209c:;
    t1 = sub_100ff7d4c(self, a1, application, didFinishLaunchingWithOptions, a4, a5);  /* 0x10101209c */
    /* 0x1010120a4: stlrb w8, [x21] */
    _objc_release(x26);  /* 0x1010120ac */
    _objc_release(0x10193c000);  /* 0x1010120b4 */
    _objc_release(0x10193c000);  /* 0x1010120bc */
L_1010120c0:;
    t2 = sub_100ff7d4c(0, a1, application, didFinishLaunchingWithOptions, a4, a5);  /* 0x101012114 */
    /* 0x10101211c: stlrb w8, [x21] */
    _objc_release(x26);  /* 0x101012124 */
    _objc_release(0x10193c000);  /* 0x10101212c */
    _objc_release(0x10193c000);  /* 0x101012134 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86998, 0x1));  /* table 101e86998, 64 entries */  /* 0x101012148 */
    return 0;  /* 0x101012148 */
L_10101214c:;
    t3 = (ax_dispatch(0x101e86998, 0x1)) ^ (*(uint32_t *)(0xef89cf8c + 0x7b8)) | (*(uint32_t *)((ax_dispatch(0x101e86848, 0x0)) + 0x7bc));  /* 0x101012158 */
    t4 = ((*(uint32_t *)(0xef89cf8c + 0x7b8)) | (*(uint32_t *)((ax_dispatch(0x101e86848, 0x0)) + 0x7bc)) & ~ t3) | 0x6720ac08;  /* 0x101012168 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x6c)) + 0xd0)) + (((t4 + 0x7fad0a49) > 0x9f392612 ? 1 : 0))));  /* runtime-computed target */  /* 0x101012190 */
    return 0;  /* 0x101012190 */
L_101012194:;
L_101012198:;
    t5 = (((0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1) | ~ 0x7fad0a49) * (((0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1) & ~ 0x7fad0a49);  /* 0x1010121c4 */
    t6 = (((0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1) | 0x7fad0a49) * (((0xca93027a / 0x80788abd) + (0xef89cf8c | ~ (0xca93027a / 0x80788abd)) + 0x1) & 0x7fad0a49) + t5;  /* 0x1010121d0 */
    /* decoy store removed: slot never read */
    if (((t6 + 0xc079ebfa) < 0x6eb06de3)) goto L_101012208;  /* 0x101012204 */
    goto L_101012194;  /* 0x101012204 */
L_101012208:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(ax_dispatch(0x101e86998, 0x1))) == 0x0)) {
        goto L_10101255c;  /* 0x101012220 */
    }
    *(uint8_t *)(0x101e84190) = 0x53;  /* 0x101012240 */
    *(uint8_t *)(0x101e84190 + 0x1) = 0xbd;  /* 0x101012260 */
    *(uint8_t *)(0x101e84190 + 0x2) = 0x53;  /* 0x101012270 */
    *(uint8_t *)(0x101e84190 + 0x3) = 0x41;  /* 0x101012280 */
    *(uint8_t *)(0x101e84190 + 0x4) = 0x9c;  /* 0x1010122a0 */
    *(uint8_t *)(0x101e84190 + 0x5) = 0x63;  /* 0x1010122c4 */
    *(uint8_t *)(0x101e84190 + 0x6) = 0x65;  /* 0x1010122d4 */
    *(uint8_t *)(0x101e84190 + 0x7) = 0x73;  /* 0x1010122e4 */
    *(uint8_t *)(0x101e84190 + 0x8) = 0x73;  /* 0x1010122f4 */
    *(uint8_t *)(0x101e84190 + 0x9) = 0x69;  /* 0x101012304 */
    *(uint8_t *)(0x101e84190 + 0xa) = 0x62;  /* 0x101012314 */
    *(uint8_t *)(0x101e84190 + 0xb) = 0x7f;  /* 0x10101232c */
    *(uint8_t *)(0x101e84190 + 0xc) = 0x7e;  /* 0x101012344 */
    *(uint8_t *)(0x101e84190 + 0xd) = 0x69;  /* 0x101012354 */
    *(uint8_t *)(0x101e84190 + 0xe) = 0x74;  /* 0x101012360 */
    *(uint8_t *)(0x101e84190 + 0xf) = 0x79;  /* 0x101012370 */
    *(uint8_t *)(0x101e84190 + 0x10) = 0x77;  /* 0x101012384 */
    *(uint8_t *)(0x101e84190 + 0x11) = 0x96;  /* 0x1010123a4 */
    *(uint8_t *)(0x101e84190 + 0x12) = 0x4444446e;  /* 0x1010123b0 */
    *(uint8_t *)(0x101e84190 + 0x13) = 0x64;  /* 0x1010123cc */
    *(uint8_t *)(0x101e84190 + 0x14) = 0xec;  /* 0x1010123e4 */
    *(uint8_t *)(0x101e84190 + 0x15) = 0x77;  /* 0x101012400 */
    *(uint8_t *)(0x101e84190 + 0x16) = 0xc7;  /* 0x101012418 */
    *(uint8_t *)(0x101e84190 + 0x17) = 0x6f;  /* 0x101012434 */
    *(uint8_t *)(0x101e84190 + 0x18) = 0x73;  /* 0x101012458 */
    /* 0x101012464: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101e84190 + 0x19) = 0x7b;  /* 0x101012468 */
    *(uint8_t *)(0x101e84190 + 0x1a) = 0xffffff69;  /* 0x101012474 */
    *(uint8_t *)(0x101e84190 + 0x1b) = 0x6e;  /* 0x101012490 */
    *(uint8_t *)(0x101e84190 + 0x1c) = 0x11111167;  /* 0x10101249c */
    *(uint8_t *)(0x101e84190 + 0x1d) = 0x43;  /* 0x1010124a8 */
    *(uint8_t *)(0x101e84190 + 0x1e) = 0x6f;  /* 0x1010124b8 */
    *(uint8_t *)(0x101e84190 + 0x1f) = 0x7e;  /* 0x1010124cc */
    *(uint8_t *)(0x101e84190 + 0x20) = 0x74;  /* 0x1010124dc */
    *(uint8_t *)(0x101e84190 + 0x21) = 0x72;  /* 0x1010124ec */
    *(uint8_t *)(0x101e84190 + 0x22) = 0x6f;  /* 0x1010124f8 */
    *(uint8_t *)(0x101e84190 + 0x23) = 0x6c;  /* 0x101012508 */
    *(uint8_t *)(0x101e84190 + 0x24) = 0x6c;  /* 0x101012514 */
    *(uint8_t *)(0x101e84190 + 0x25) = 0x6d;  /* 0x10101252c */
    *(uint8_t *)(0x101e84190 + 0x26) = 0x8d;  /* 0x101012548 */
    *(uint8_t *)(0x101e84190 + 0x27) = 0x0;  /* 0x101012558 */
L_10101255c:;
    *(uint64_t *)(ax_dispatch(0x101e86998, 0x1)) = 0x1;  /* 0x101012560 */
    t7 = sub_10157e418(0, a1, application, didFinishLaunchingWithOptions, a4, a5);  /* 0x10101256c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86878, t7));  /* table 101e86878, 64 entries */  /* 0x101012584 */
    return 0;  /* 0x101012584 */
L_101012588:;
    /* decoy store removed: slot never read */
L_10101261c:;
    t8 = ((0x8adda9d | ~ ((0xfffffffffdfff7f5 * 0x4c321045 - (0xfe37fcff * 0xb005e4b0 - 0xdbf6d5ee)) - 0xf7adc3a9)) == 0x67172df2 ? 1 : 0);  /* 0x10101264c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e869b8, t8));  /* table 101e869b8, 64 entries */  /* 0x101012660 */
    return 0;  /* 0x101012660 */
L_101012664:;
    return (int)t7;  /* 0x101012690 */
L_101012694:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x6c) = t7;  /* 0x101012698 */
    /* 0x1010126d8: umull x8, w8, w9 */
    t9 = (((((0xac094026 / 0x73ac351) + 0xba1be20) - ((0xac094026 / 0x73ac351) & 0xba1be20) ^ 0x50041b0b) >> 0x3c) != 0x922a737a ? 1 : 0);  /* 0x1010126ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86888, t9));  /* table 101e86888, 64 entries */  /* 0x101012704 */
    return 0;  /* 0x101012704 */
L_101012708:;
    *(uint64_t *)(0x102083000 + 0xb84) = 0;  /* 0x10101270c */
    t10 = ax_msg(0x400800000000023a, "mainScreen", 1, application);  /* 0x101012720 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101012728 */
    ax_msg(t11, "bounds", 1, application);  /* 0x101012738 */
    /* 0x10101273c: fmov d9, d0 */
    /* 0x101012740: fmov d10, d1 */
    /* 0x101012744: fmov d11, d2 */
    /* 0x101012748: fmov d12, d3 */
    _objc_release(t11);  /* 0x101012750 */
    /* 0x101012754: fmov d0, d9 */
    /* 0x101012758: fmov d1, d10 */
    /* 0x10101275c: fmov d2, d11 */
    /* 0x101012760: fmov d3, d12 */
    _CGRectGetWidth(0, ax_selector("bounds"), application);  /* 0x101012764 */
    /* 0x101012768: fmov d8, d0 */
    /* 0x10101276c: fmov d0, d9 */
    /* 0x101012770: fmov d1, d10 */
    /* 0x101012774: fmov d2, d11 */
    /* 0x101012778: fmov d3, d12 */
    _CGRectGetHeight(0, ax_selector("bounds"), application);  /* 0x10101277c */
    /* 0x101012780: fcmp d8, d0 */
    /* 0x101012784: fcsel d8, d8, d0, mi */
    /* 0x101012788: fmov d0, d9 */
    /* 0x10101278c: fmov d1, d10 */
    /* 0x101012790: fmov d2, d11 */
    /* 0x101012794: fmov d3, d12 */
    _CGRectGetWidth(0, ax_selector("bounds"), application);  /* 0x101012798 */
    /* 0x10101279c: fmov d13, d0 */
    /* 0x1010127a0: fmov d0, d9 */
    /* 0x1010127a4: fmov d1, d10 */
    /* 0x1010127a8: fmov d2, d11 */
    /* 0x1010127ac: fmov d3, d12 */
    _CGRectGetHeight(0, ax_selector("bounds"), application);  /* 0x1010127b0 */
    /* 0x1010127b4: fcmp d13, d0 */
    /* 0x1010127b8: fcsel d9, d0, d13, mi */
    t12 = sub_10100d410(0, ax_selector("bounds"), application, didFinishLaunchingWithOptions, a4, a5);  /* 0x1010127bc */
    _objc_alloc(ax_class("mjh763hgxc"), ax_selector("bounds"), application);  /* 0x1010127c8 */
    /* decoy store removed: slot never read */
    /* 0x1010127d8: movi d0, #0000000000000000 */
    /* 0x1010127dc: movi d1, #0000000000000000 */
    /* 0x1010127e0: fmov d2, d8 */
    /* 0x1010127e4: fmov d3, d9 */
    t13 = ax_msg(0, "initWithFrame:", 1, application);  /* 0x1010127e8 */
    t14 = ax_msg(0xa51c4e3c, "setWindow:", 1, t13);  /* 0x101012804 */
    _objc_release(t13);  /* 0x10101280c */
    t15 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012820 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x101012828 */
    t17 = ax_msg(t16, "setWindowLevel:", 1, t13);  /* 0x101012840 */
    _objc_release(t16);  /* 0x101012848 */
    t18 = objc_msgSend(0x400800000000023e, t16);  /* 0x101012864 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x10101286c */
    t20 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012880 */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x101012888 */
    t22 = objc_msgSend(t21, t7);  /* 0x1010128a0 */
    _objc_release(t21);  /* 0x1010128a8 */
    _objc_release(t19);  /* 0x1010128b0 */
    t23 = (uint64_t)_objc_alloc_init(ax_class("AXHUDMenuRootViewController"), t7, t19);  /* 0x1010128bc */
    t24 = ax_msg(0xa51c4e3c, "setMenuRootViewController:", 1, t23);  /* 0x1010128d4 */
    _objc_release(t23);  /* 0x1010128dc */
    t25 = objc_msgSend(0xa51c4e3c, t23);  /* 0x1010128f0 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x1010128f8 */
    t27 = objc_msgSend(t26, t21);  /* 0x10101290c */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x101012914 */
    /* 0x101012924: movi d0, #0000000000000000 */
    /* 0x101012928: movi d1, #0000000000000000 */
    /* 0x10101292c: fmov d2, d8 */
    /* 0x101012930: fmov d3, d9 */
    t29 = ax_msg(t28, "setFrame:", 1, t23);  /* 0x101012934 */
    _objc_release(t28);  /* 0x10101293c */
    _objc_release(t26);  /* 0x101012944 */
    t30 = objc_msgSend(0x400800000000023e, t16);  /* 0x101012950 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x101012958 */
    t32 = objc_msgSend(0xa51c4e3c, t23);  /* 0x101012968 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x101012970 */
    t34 = objc_msgSend(t33, t21);  /* 0x10101297c */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x101012984 */
    t36 = objc_msgSend(t35, t7);  /* 0x101012994 */
    _objc_release(t35);  /* 0x10101299c */
    _objc_release(t33);  /* 0x1010129a4 */
    _objc_release(t31);  /* 0x1010129ac */
    t37 = objc_msgSend(0xa51c4e3c, t23);  /* 0x1010129b8 */
    t38 = (uint64_t)_objc_retainAutoreleasedReturnValue(t37);  /* 0x1010129c0 */
    t39 = objc_msgSend(t38, t21);  /* 0x1010129cc */
    t40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t39);  /* 0x1010129d4 */
    t41 = objc_msgSend(t40, t33);  /* 0x1010129ec */
    _objc_release(t40);  /* 0x1010129f4 */
    _objc_release(t38);  /* 0x1010129fc */
    t42 = objc_msgSend(0xa51c4e3c, t23);  /* 0x101012a08 */
    t43 = (uint64_t)_objc_retainAutoreleasedReturnValue(t42);  /* 0x101012a10 */
    t44 = objc_msgSend(t43, t21);  /* 0x101012a1c */
    t45 = (uint64_t)_objc_retainAutoreleasedReturnValue(t44);  /* 0x101012a24 */
    t46 = ax_msg(t45, "setClipsToBounds:", 1, 0x40000000);  /* 0x101012a38 */
    _objc_release(t45);  /* 0x101012a40 */
    _objc_release(t43);  /* 0x101012a48 */
    t47 = objc_msgSend(0xa51c4e3c, t23);  /* 0x101012a54 */
    t48 = (uint64_t)_objc_retainAutoreleasedReturnValue(t47);  /* 0x101012a5c */
    t49 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012a6c */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x101012a74 */
    t51 = ax_msg(t50, "setRootViewController:", 1, t48);  /* 0x101012a88 */
    _objc_release(t50);  /* 0x101012a90 */
    _objc_release(t48);  /* 0x101012a98 */
    _objc_alloc(ax_class("sfepfCnpF4"), ax_selector("setRootViewController:"), t48);  /* 0x101012aa4 */
    /* 0x101012aa8: movi d0, #0000000000000000 */
    /* 0x101012aac: movi d1, #0000000000000000 */
    /* 0x101012ab8: fmov d2, d8 */
    /* 0x101012abc: fmov d3, d9 */
    t52 = objc_msgSend(0, t13);  /* 0x101012ac0 */
    t53 = objc_msgSend(0x400800000000023e, t16);  /* 0x101012ad4 */
    t54 = (uint64_t)_objc_retainAutoreleasedReturnValue(t53);  /* 0x101012adc */
    t55 = objc_msgSend(t52, t7);  /* 0x101012af0 */
    _objc_release(t54);  /* 0x101012af8 */
    t56 = objc_msgSend(t52, t33);  /* 0x101012b08 */
    t57 = objc_msgSend(t52, t16);  /* 0x101012b20 */
    t58 = ax_msg(t52, "WQmVWIFXK9:", 1, 0x40000000);  /* 0x101012b34 */
    t59 = objc_msgSend(0xa51c4e3c, t23);  /* 0x101012b40 */
    t60 = (uint64_t)_objc_retainAutoreleasedReturnValue(t59);  /* 0x101012b48 */
    t61 = objc_msgSend(t60, t21);  /* 0x101012b54 */
    t62 = (uint64_t)_objc_retainAutoreleasedReturnValue(t61);  /* 0x101012b5c */
    t63 = objc_msgSend(t62, t7);  /* 0x101012b74 */
    _objc_release(t62);  /* 0x101012b7c */
    _objc_release(t60);  /* 0x101012b84 */
    _objc_alloc(ax_class("mjfuey2a"), t7, t52);  /* 0x101012b90 */
    /* 0x101012b94: movi d0, #0000000000000000 */
    /* 0x101012b98: movi d1, #0000000000000000 */
    /* 0x101012ba0: fmov d2, d8 */
    /* 0x101012ba4: fmov d3, d9 */
    t64 = objc_msgSend(0, t13);  /* 0x101012ba8 */
    ax_msg(t64, "setHidden:", 1, 0x40000000);  /* 0x101012bbc */
    /* 0x101012bc8: fmov d0, #1.00000000 */
    t65 = ax_msg(t64, "setAlpha:", 1, 0x40000000);  /* 0x101012bd0 */
    t66 = objc_msgSend(t64, t16);  /* 0x101012be0 */
    t67 = objc_msgSend(t52, t7);  /* 0x101012bf0 */
    t68 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012c00 */
    t69 = (uint64_t)_objc_retainAutoreleasedReturnValue(t68);  /* 0x101012c08 */
    t70 = ax_msg(t69, "layoutIfNeeded", 1, t64);  /* 0x101012c18 */
    _objc_release(t69);  /* 0x101012c20 */
    t71 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012c2c */
    t72 = (uint64_t)_objc_retainAutoreleasedReturnValue(t71);  /* 0x101012c34 */
    t73 = ax_msg(t64, "hudFloatingButtonView", 1, t64);  /* 0x101012c48 */
    t74 = (uint64_t)_objc_retainAutoreleasedReturnValue(t73);  /* 0x101012c50 */
    t75 = ax_msg(t72, "configureHUDInteractionCanvas:compactAnchorView:", 2, t52, t74);  /* 0x101012c6c */
    _objc_release(t74);  /* 0x101012c74 */
    _objc_release(t72);  /* 0x101012c7c */
    t76 = ax_msg(0xa51c4e3c, "flushMenuWindowForDisplay", 1, t52);  /* 0x101012c8c */
    t77 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012c98 */
    t78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t77);  /* 0x101012ca0 */
    t79 = ax_msg(t78, "_contextId", 1, t52);  /* 0x101012cb0 */
    t80 = ax_msg(0xa51c4e3c, "setMenuContextId:", 1, t79);  /* 0x101012cc4 */
    _objc_release(t78);  /* 0x101012ccc */
    t81 = objc_msgSend(0xa51c4e3c, t13);  /* 0x101012cd8 */
    t82 = (uint64_t)_objc_retainAutoreleasedReturnValue(t81);  /* 0x101012ce0 */
    t83 = ax_msg(t82, "windowLevel", 1, t79);  /* 0x101012cf0 */
    t84 = ax_msg(0xa51c4e3c, "setMenuWindowLevel:", 1, t79);  /* 0x101012d00 */
    _objc_release(t82);  /* 0x101012d08 */
L_101012d0c:;
    /* 0x101012d40: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x102083000 + 0xb84) = 0;  /* 0x101012d60 */
    t85 = ax_msg(0x400800000000023a, "mainScreen", 1, t79);  /* 0x101012d74 */
    t86 = (uint64_t)_objc_retainAutoreleasedReturnValue(t85);  /* 0x101012d7c */
    ax_msg(t86, "bounds", 1, t79);  /* 0x101012d8c */
    /* 0x101012d90: fmov d9, d0 */
    /* 0x101012d94: fmov d10, d1 */
    /* 0x101012d98: fmov d11, d2 */
    /* 0x101012d9c: fmov d12, d3 */
    _objc_release(t86);  /* 0x101012da4 */
    /* 0x101012da8: fmov d0, d9 */
    /* 0x101012dac: fmov d1, d10 */
    /* 0x101012db0: fmov d2, d11 */
    /* 0x101012db4: fmov d3, d12 */
    _CGRectGetWidth(0, ax_selector("bounds"), t79);  /* 0x101012db8 */
    /* 0x101012dbc: fmov d8, d0 */
    /* 0x101012dc0: fmov d0, d9 */
    /* 0x101012dc4: fmov d1, d10 */
    /* 0x101012dc8: fmov d2, d11 */
    /* 0x101012dcc: fmov d3, d12 */
    _CGRectGetHeight(0, ax_selector("bounds"), t79);  /* 0x101012dd0 */
    /* 0x101012dd4: fcmp d8, d0 */
    /* 0x101012dd8: fcsel d8, d8, d0, mi */
    /* 0x101012ddc: fmov d0, d9 */
    /* 0x101012de0: fmov d1, d10 */
    /* 0x101012de4: fmov d2, d11 */
    /* 0x101012de8: fmov d3, d12 */
    _CGRectGetWidth(0, ax_selector("bounds"), t79);  /* 0x101012dec */
    /* 0x101012df0: fmov d13, d0 */
    /* 0x101012df4: fmov d0, d9 */
    /* 0x101012df8: fmov d1, d10 */
    /* 0x101012dfc: fmov d2, d11 */
    /* 0x101012e00: fmov d3, d12 */
    _CGRectGetHeight(0, ax_selector("bounds"), t79);  /* 0x101012e04 */
    /* 0x101012e08: fcmp d13, d0 */
    /* 0x101012e0c: fcsel d9, d0, d13, mi */
    t87 = sub_10100d410(0, ax_selector("bounds"), t79, t74, a4, a5);  /* 0x101012e10 */
    _objc_alloc(ax_class("mjh763hgxc"), ax_selector("bounds"), t79);  /* 0x101012e1c */
    /* decoy store removed: slot never read */
    /* 0x101012e2c: movi d0, #0000000000000000 */
    /* 0x101012e30: movi d1, #0000000000000000 */
    /* 0x101012e34: fmov d2, d8 */
    /* 0x101012e38: fmov d3, d9 */
    t88 = ax_msg(0, "initWithFrame:", 1, t79);  /* 0x101012e3c */
    t89 = ax_msg(t52, "setWindow:", 1, t88);  /* 0x101012e58 */
    _objc_release(t88);  /* 0x101012e60 */
    t90 = objc_msgSend(t52, t33);  /* 0x101012e74 */
    t91 = (uint64_t)_objc_retainAutoreleasedReturnValue(t90);  /* 0x101012e7c */
    /* decoy store removed: slot never read */
    t92 = ax_msg(t91, "setWindowLevel:", 1, t88);  /* 0x101012e98 */
    _objc_release(t91);  /* 0x101012ea0 */
    t93 = objc_msgSend(0x400800000000023e, t62);  /* 0x101012ec0 */
    t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x101012ec8 */
    t95 = objc_msgSend(t52, t33);  /* 0x101012edc */
    t96 = (uint64_t)_objc_retainAutoreleasedReturnValue(t95);  /* 0x101012ee4 */
    t97 = objc_msgSend(t96, t72);  /* 0x101012efc */
    _objc_release(t96);  /* 0x101012f04 */
    _objc_release(t94);  /* 0x101012f0c */
    t98 = (uint64_t)_objc_alloc_init(ax_class("AXHUDMenuRootViewController"), t72, t94);  /* 0x101012f18 */
    t99 = ax_msg(t52, "setMenuRootViewController:", 1, t98);  /* 0x101012f30 */
    _objc_release(t98);  /* 0x101012f38 */
    t100 = objc_msgSend(t52, t96);  /* 0x101012f4c */
    t101 = (uint64_t)_objc_retainAutoreleasedReturnValue(t100);  /* 0x101012f54 */
    t102 = objc_msgSend(t101, t21);  /* 0x101012f68 */
    t103 = (uint64_t)_objc_retainAutoreleasedReturnValue(t102);  /* 0x101012f70 */
    /* 0x101012f80: movi d0, #0000000000000000 */
    /* 0x101012f84: movi d1, #0000000000000000 */
    /* 0x101012f88: fmov d2, d8 */
    /* 0x101012f8c: fmov d3, d9 */
    t104 = ax_msg(t103, "setFrame:", 1, t98);  /* 0x101012f90 */
    _objc_release(t103);  /* 0x101012f98 */
    _objc_release(t101);  /* 0x101012fa0 */
    t105 = objc_msgSend(0x400800000000023e, t62);  /* 0x101012fac */
    t106 = (uint64_t)_objc_retainAutoreleasedReturnValue(t105);  /* 0x101012fb4 */
    t107 = objc_msgSend(t52, t96);  /* 0x101012fc4 */
    t108 = (uint64_t)_objc_retainAutoreleasedReturnValue(t107);  /* 0x101012fcc */
    t109 = objc_msgSend(t108, t21);  /* 0x101012fd8 */
    t110 = (uint64_t)_objc_retainAutoreleasedReturnValue(t109);  /* 0x101012fe0 */
    t111 = objc_msgSend(t110, t72);  /* 0x101012ff0 */
    _objc_release(t110);  /* 0x101012ff8 */
    _objc_release(t108);  /* 0x101013000 */
    _objc_release(t106);  /* 0x101013008 */
    t112 = objc_msgSend(t52, t96);  /* 0x101013014 */
    t113 = (uint64_t)_objc_retainAutoreleasedReturnValue(t112);  /* 0x10101301c */
    t114 = objc_msgSend(t113, t21);  /* 0x101013028 */
    t115 = (uint64_t)_objc_retainAutoreleasedReturnValue(t114);  /* 0x101013030 */
    t116 = ax_msg(t115, "sleepForTimeInterval:", 1, 0x40000000);  /* 0x101013048 */
    _objc_release(t115);  /* 0x101013050 */
    _objc_release(t113);  /* 0x101013058 */
    t117 = objc_msgSend(t52, t96);  /* 0x101013064 */
    t118 = (uint64_t)_objc_retainAutoreleasedReturnValue(t117);  /* 0x10101306c */
    t119 = objc_msgSend(t118, t21);  /* 0x101013078 */
    t120 = (uint64_t)_objc_retainAutoreleasedReturnValue(t119);  /* 0x101013080 */
    t121 = ax_msg(t120, "setClipsToBounds:", 1, 0x40000000);  /* 0x101013094 */
    _objc_release(t120);  /* 0x10101309c */
    _objc_release(t118);  /* 0x1010130a4 */
    t122 = objc_msgSend(t52, t96);  /* 0x1010130b0 */
    t123 = (uint64_t)_objc_retainAutoreleasedReturnValue(t122);  /* 0x1010130b8 */
    t124 = objc_msgSend(t52, t33);  /* 0x1010130c8 */
    t125 = (uint64_t)_objc_retainAutoreleasedReturnValue(t124);  /* 0x1010130d0 */
    t126 = ax_msg(t125, "setRootViewController:", 1, t123);  /* 0x1010130e4 */
    _objc_release(t125);  /* 0x1010130ec */
    _objc_release(t123);  /* 0x1010130f4 */
    _objc_alloc(ax_class("sfepfCnpF4"), ax_selector("setRootViewController:"), t123);  /* 0x101013100 */
    /* 0x101013104: movi d0, #0000000000000000 */
    /* 0x101013108: movi d1, #0000000000000000 */
    /* 0x101013114: fmov d2, d8 */
    /* 0x101013118: fmov d3, d9 */
    t127 = objc_msgSend(0, t106);  /* 0x10101311c */
    t128 = ax_msg(0x400800000000023e, "initWithFrame:", 1, t123);  /* 0x101013130 */
    t129 = (uint64_t)_objc_retainAutoreleasedReturnValue(t128);  /* 0x101013138 */
    t130 = objc_msgSend(t127, t72);  /* 0x101013150 */
    _objc_release(t129);  /* 0x101013158 */
    t131 = ax_msg(t127, "sleepForTimeInterval:", 1, 0x40000000);  /* 0x10101316c */
    t132 = objc_msgSend(t127, t125);  /* 0x101013184 */
    /* decoy store removed: slot never read */
    t133 = ax_msg(t127, "WQmVWIFXK9:", 1, 0x40000000);  /* 0x10101319c */
    t134 = objc_msgSend(t52, t96);  /* 0x1010131a8 */
    t135 = (uint64_t)_objc_retainAutoreleasedReturnValue(t134);  /* 0x1010131b0 */
    t136 = objc_msgSend(t135, t21);  /* 0x1010131bc */
    t137 = (uint64_t)_objc_retainAutoreleasedReturnValue(t136);  /* 0x1010131c4 */
    t138 = ax_msg(t137, "sleepForTimeInterval:", 1, t127);  /* 0x1010131dc */
    _objc_release(t137);  /* 0x1010131e4 */
    _objc_release(t135);  /* 0x1010131ec */
    _objc_alloc(ax_class("mjfuey2a"), 0x10193e000, t127);  /* 0x1010131f8 */
    /* 0x1010131fc: movi d0, #0000000000000000 */
    /* 0x101013200: movi d1, #0000000000000000 */
    /* 0x101013208: fmov d2, d8 */
    /* 0x10101320c: fmov d3, d9 */
    t139 = objc_msgSend(0, t106);  /* 0x101013210 */
    t140 = objc_msgSend(t139, t72);  /* 0x101013228 */
    /* 0x101013234: fmov d0, #1.00000000 */
    t141 = ax_msg(t139, "setAlpha:", 1, 0x40000000);  /* 0x10101323c */
    t142 = objc_msgSend(t139, t125);  /* 0x101013250 */
    t143 = ax_msg(t127, "sleepForTimeInterval:", 1, t139);  /* 0x101013260 */
    t144 = objc_msgSend(t52, t125);  /* 0x101013270 */
    t145 = (uint64_t)_objc_retainAutoreleasedReturnValue(t144);  /* 0x101013278 */
    t146 = ax_msg(t145, "layoutIfNeeded", 1, t139);  /* 0x101013288 */
    _objc_release(t145);  /* 0x101013290 */
    t147 = objc_msgSend(t52, t125);  /* 0x10101329c */
    t148 = (uint64_t)_objc_retainAutoreleasedReturnValue(t147);  /* 0x1010132a4 */
    t149 = ax_msg(t139, "hudFloatingButtonView", 1, t139);  /* 0x1010132b8 */
    t150 = (uint64_t)_objc_retainAutoreleasedReturnValue(t149);  /* 0x1010132c0 */
    t151 = ax_msg(t148, "configureHUDInteractionCanvas:compactAnchorView:", 2, t127, t150);  /* 0x1010132dc */
    _objc_release(t150);  /* 0x1010132e4 */
    _objc_release(t148);  /* 0x1010132ec */
    t152 = ax_msg(t52, "flushMenuWindowForDisplay", 1, t127);  /* 0x1010132fc */
    t153 = objc_msgSend(t52, t125);  /* 0x101013308 */
    t154 = (uint64_t)_objc_retainAutoreleasedReturnValue(t153);  /* 0x101013310 */
    t155 = objc_msgSend(t154, t106);  /* 0x101013324 */
    t156 = ax_msg(t52, "setMenuContextId:", 1, t155);  /* 0x101013338 */
    _objc_release(t154);  /* 0x101013340 */
    t157 = objc_msgSend(t52, t125);  /* 0x101013350 */
    t158 = (uint64_t)_objc_retainAutoreleasedReturnValue(t157);  /* 0x101013358 */
    t159 = objc_msgSend(t158, t150);  /* 0x10101336c */
    t160 = ax_msg(t52, "setMenuWindowLevel:", 1, t155);  /* 0x10101337c */
    _objc_release(t158);  /* 0x101013384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x400001b0)) + (((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010133a4 */
    return 0;  /* 0x1010133a4 */
L_1010133a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x400001a0)) + (*(uint8_t *)(0x102083000 + 0xb70))));  /* runtime-computed target */  /* 0x1010133d8 */
    return 0;  /* 0x1010133d8 */
L_1010133dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40000190)) + (0x1)));  /* runtime-computed target */  /* 0x101013448 */
    return 0;  /* 0x101013448 */
L_10101344c:;
    /* 0x101013490: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x400000b0)) + (0x0)));  /* runtime-computed target */  /* 0x1010134bc */
    return 0;  /* 0x1010134bc */
L_1010134c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40000170)) + ((0 == 0x40000000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010134e0 */
    return 0;  /* 0x1010134e0 */
L_1010134e4:;
    /* decoy store removed: slot never read */
    /* 0x101013500: pacda x10, x9 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x101013504 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x8) = 0xd0800000;  /* 0x101013510 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x10) = 0x1d1814000;  /* 0x101013528 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) + 0x18) = 0x1d2133000;  /* 0x101013528 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0800130)) + (0x0)));  /* runtime-computed target */  /* 0x101013558 */
    return 0;  /* 0x101013558 */
L_10101355c:;
    _dispatch_once(0x1d2883000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), t155);  /* 0x101013564 */
L_10101356c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd08000e0)) + (0x1)));  /* runtime-computed target */  /* 0x1010135e0 */
    return 0;  /* 0x1010135e0 */
L_1010135e4:;
    /* 0x10101361c: umull x11, w10, w11 */
    t161 = ((((0x56c0000 >> 0xd0800000) + (0x56c0000 >> 0xd0800000 - 0xffffffffad040d4e) + 0x45a10000) & 0x800000) < 0x96990000 ? 1 : 0);  /* 0x101013650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0800110)) + (t161)));  /* runtime-computed target */  /* 0x101013670 */
    return 0;  /* 0x101013670 */
L_101013674:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0800100)) + (0x1)));  /* runtime-computed target */  /* 0x1010136b8 */
    return 0;  /* 0x1010136b8 */
L_1010136bc:;
    t162 = (uint64_t)_objc_alloc_init(0x40000000, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), t155);  /* 0x1010136c0 */
    t163 = ax_msg(0x10193e000, "setWindowHostingController:", 1, t162);  /* 0x1010136d8 */
    _objc_release(t162);  /* 0x1010136e0 */
    t164 = ax_msg(0x10193e000, "windowHostingController", 1, t162);  /* 0x1010136f0 */
    t165 = (uint64_t)_objc_retainAutoreleasedReturnValue(t164);  /* 0x1010136f8 */
    t166 = objc_msgSend(0x10193e000, *(uint64_t *)(0x3fe0000 + 0xf90));  /* 0x101013708 */
    t167 = objc_msgSend(0x10193e000, *(uint64_t *)(((uint64_t)ax_frame) + 0x40000fc8));  /* 0x101013718 */
    t168 = sub_101014040(t165, t166, t162, t150, a4, a5);  /* 0x101013724 */
    _objc_release(t165);  /* 0x10101372c */
L_101013730:;
    /* 0x101013770: umull x8, w8, w9 */
    t169 = (uint64_t)_objc_alloc_init(0x40000000, t166, t162);  /* 0x1010137a0 */
    t170 = ax_msg(0x10193e000, "setWindowHostingController:", 1, t169);  /* 0x1010137b8 */
    _objc_release(t169);  /* 0x1010137c0 */
    t171 = ax_msg(0x10193e000, "windowHostingController", 1, t169);  /* 0x1010137d0 */
    t172 = (uint64_t)_objc_retainAutoreleasedReturnValue(t171);  /* 0x1010137d8 */
    t173 = objc_msgSend(0x10193e000, *(uint64_t *)(0x3fe0000 + 0xf90));  /* 0x1010137e8 */
    t174 = objc_msgSend(0x10193e000, *(uint64_t *)(((uint64_t)ax_frame) + 0x40000fc8));  /* 0x1010137f8 */
    t175 = sub_101014040(t172, t173, t169, t150, a4, a5);  /* 0x101013804 */
    _objc_release(t172);  /* 0x10101380c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0800150)) + ((((0x88200000 >> 0xd0800000) + 0xaa160000) > 0xe0c60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101013828 */
    return 0;  /* 0x101013828 */
L_10101382c:;
    _objc_getClass(0x1d2684000, t173, t169);  /* 0x101013834 */
L_101013838:;
    /* 0x101013878: umull x8, w8, w9 */
    t176 = (((0x3401970b << 0xd0800000) - 0x351b970b) + t172) - (t172 & ((0x3401970b << 0xd0800000) - 0x351b970b)) >> 0xd0800000;  /* 0x10101387c */
    _objc_getClass(0x1d2684000, t173, t169);  /* 0x101013898 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40000180)) + ((t176 != 0xdbb60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1010138ac */
    return 0;  /* 0x1010138ac */
L_1010138b0:;
    t177 = (uint64_t)_objc_alloc_init(0x3fe0000, t173, t169);  /* 0x1010138b4 */
    t178 = ax_msg(0x10193e000, "setDrawWindowHostingController:", 1, t177);  /* 0x1010138cc */
    _objc_release(t177);  /* 0x1010138d4 */
    t179 = ax_msg(0x10193e000, "drawWindowHostingController", 1, t177);  /* 0x1010138e4 */
    t180 = (uint64_t)_objc_retainAutoreleasedReturnValue(t179);  /* 0x1010138ec */
    t181 = ax_msg(0x10193e000, "drawContextId", 1, t177);  /* 0x101013900 */
    t182 = objc_msgSend(0x10193e000, ((uint64_t)ax_frame) + 0x40000030);  /* 0x101013910 */
    t183 = (uint64_t)_objc_retainAutoreleasedReturnValue(t182);  /* 0x101013918 */
    t184 = objc_msgSend(t183, t172);  /* 0x101013924 */
    t185 = sub_101014040(t180, t181, t177, t150, a4, a5);  /* 0x101013930 */
    _objc_release(t183);  /* 0x101013938 */
    _objc_release(t180);  /* 0x101013940 */
L_101013944:;
    t186 = (uint64_t)_objc_alloc_init(0x3fe0000, t181, t177);  /* 0x1010139b8 */
    t187 = ax_msg(0x10193e000, "setDrawWindowHostingController:", 1, t186);  /* 0x1010139d0 */
    _objc_release(t186);  /* 0x1010139d8 */
    t188 = ax_msg(0x10193e000, "drawWindowHostingController", 1, t186);  /* 0x1010139e8 */
    t189 = (uint64_t)_objc_retainAutoreleasedReturnValue(t188);  /* 0x1010139f0 */
    t190 = ax_msg(0x10193e000, "drawContextId", 1, t186);  /* 0x101013a04 */
    t191 = objc_msgSend(0x10193e000, ((uint64_t)ax_frame) + 0x40000030);  /* 0x101013a14 */
    t192 = (uint64_t)_objc_retainAutoreleasedReturnValue(t191);  /* 0x101013a1c */
    t193 = objc_msgSend(t192, t172);  /* 0x101013a28 */
    t194 = sub_101014040(t189, t190, t186, t150, a4, a5);  /* 0x101013a34 */
    _objc_release(t192);  /* 0x101013a3c */
    _objc_release(t189);  /* 0x101013a44 */
    /* decoy store removed: slot never read */
    t195 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd08000a0)) + (((((0x186cb0ab << 0xd0800000) - 0x1e6cb0ab) + 0x6f1f0000) < 0xf2210000 ? 1 : 0)));  /* 0x101013a54 */
    ax_indirect_jump(t195);  /* runtime-computed target */  /* 0x101013a5c */
    return 0;  /* 0x101013a5c */
L_101013a60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd08000c0)) + (0x40000000)));  /* runtime-computed target */  /* 0x101013a7c */
    return 0;  /* 0x101013a7c */
L_101013a80:;
    _objc_alloc(ax_class("omfhghy34"), t190, t186);  /* 0x101013a88 */
    /* 0x101013a8c: movi d0, #0000000000000000 */
    /* 0x101013a90: movi d1, #0000000000000000 */
    /* 0x101013a98: fmov d2, d8 */
    /* 0x101013a9c: fmov d3, d9 */
    t196 = objc_msgSend(0, t192);  /* 0x101013aa0 */
    t197 = ax_msg(0x10193e000, "setDrawWindow:", 1, t196);  /* 0x101013ab8 */
    _objc_release(t196);  /* 0x101013ac0 */
    t198 = objc_msgSend(0x10193e000, t196);  /* 0x101013ad4 */
    t199 = (uint64_t)_objc_retainAutoreleasedReturnValue(t198);  /* 0x101013adc */
    t200 = ax_msg(t199, "setWindowLevel:", 1, t196);  /* 0x101013af0 */
    _objc_release(t199);  /* 0x101013af8 */
    t201 = objc_msgSend(0x10193e000, t196);  /* 0x101013b04 */
    t202 = (uint64_t)_objc_retainAutoreleasedReturnValue(t201);  /* 0x101013b0c */
    t203 = objc_msgSend(t202, *(uint64_t *)(((uint64_t)ax_frame) + 0x90));  /* 0x101013b1c */
    _objc_release(t202);  /* 0x101013b24 */
    t204 = objc_msgSend(0x10193e000, t196);  /* 0x101013b30 */
    t205 = (uint64_t)_objc_retainAutoreleasedReturnValue(t204);  /* 0x101013b38 */
    t206 = objc_msgSend(t205, t189);  /* 0x101013b48 */
    _objc_release(t205);  /* 0x101013b50 */
    _objc_alloc(ax_class("sfepfCnpF4"), t189, 0x20000000);  /* 0x101013b5c */
    /* 0x101013b60: movi d0, #0000000000000000 */
    /* 0x101013b64: movi d1, #0000000000000000 */
    /* 0x101013b6c: fmov d2, d8 */
    /* 0x101013b70: fmov d3, d9 */
    t207 = objc_msgSend(0, t192);  /* 0x101013b74 */
    t208 = ax_msg(0x400800000000023e, "initWithFrame:", 1, 0x20000000);  /* 0x101013b88 */
    t209 = (uint64_t)_objc_retainAutoreleasedReturnValue(t208);  /* 0x101013b90 */
    t210 = objc_msgSend(t207, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x101013ba4 */
    _objc_release(t209);  /* 0x101013bac */
    t211 = objc_msgSend(t207, t189);  /* 0x101013bbc */
    t212 = objc_msgSend(t207, t190);  /* 0x101013bcc */
    t213 = ax_msg(t207, "WQmVWIFXK9:", 1, 0x20000000);  /* 0x101013bdc */
    t214 = objc_msgSend(0x10193e000, t196);  /* 0x101013be8 */
    t215 = (uint64_t)_objc_retainAutoreleasedReturnValue(t214);  /* 0x101013bf0 */
    t216 = objc_msgSend(t215, ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0));  /* 0x101013c00 */
    _objc_release(t215);  /* 0x101013c08 */
    _objc_alloc(ax_class("gdr2sae1a"), ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0), t207);  /* 0x101013c14 */
    /* 0x101013c18: movi d0, #0000000000000000 */
    /* 0x101013c1c: movi d1, #0000000000000000 */
    /* 0x101013c24: fmov d2, d8 */
    /* 0x101013c28: fmov d3, d9 */
    t217 = objc_msgSend(0, t192);  /* 0x101013c2c */
    t218 = ax_msg(0x10193e000, "setDrawView:", 1, t217);  /* 0x101013c44 */
    _objc_release(t217);  /* 0x101013c4c */
    t219 = objc_msgSend(0x10193e000, t217);  /* 0x101013c60 */
    t220 = (uint64_t)_objc_retainAutoreleasedReturnValue(t219);  /* 0x101013c68 */
    t221 = objc_msgSend(t220, t189);  /* 0x101013c78 */
    _objc_release(t220);  /* 0x101013c80 */
    t222 = objc_msgSend(0x10193e000, t217);  /* 0x101013c8c */
    t223 = (uint64_t)_objc_retainAutoreleasedReturnValue(t222);  /* 0x101013c94 */
    t224 = objc_msgSend(t223, t190);  /* 0x101013ca4 */
    _objc_release(t223);  /* 0x101013cac */
    t225 = objc_msgSend(0x10193e000, t217);  /* 0x101013cbc */
    t226 = (uint64_t)_objc_retainAutoreleasedReturnValue(t225);  /* 0x101013cc4 */
    t227 = objc_msgSend(t207, t217);  /* 0x101013cd8 */
    _objc_release(t226);  /* 0x101013ce0 */
    t228 = ax_msg(0x400800000000023d, "flush", 1, t226);  /* 0x101013cf4 */
    t229 = objc_msgSend(0x10193e000, t196);  /* 0x101013d00 */
    t230 = (uint64_t)_objc_retainAutoreleasedReturnValue(t229);  /* 0x101013d08 */
    t231 = objc_msgSend(t230, *(uint64_t *)(((uint64_t)ax_frame) + 0x88));  /* 0x101013d14 */
    t232 = ax_msg(0x10193e000, "setDrawContextId:", 1, t231);  /* 0x101013d28 */
    _objc_release(t230);  /* 0x101013d30 */
L_101013d34:;
    _objc_alloc(ax_class("omfhghy34"), ax_selector("setDrawContextId:"), t231);  /* 0x101013d80 */
    /* 0x101013d84: movi d0, #0000000000000000 */
    /* 0x101013d88: movi d1, #0000000000000000 */
    /* 0x101013d90: fmov d2, d8 */
    /* 0x101013d94: fmov d3, d9 */
    t233 = objc_msgSend(0, t192);  /* 0x101013d98 */
    t234 = ax_msg(0x10193e000, "setDrawWindow:", 1, t233);  /* 0x101013db0 */
    _objc_release(t233);  /* 0x101013db8 */
    t235 = objc_msgSend(0x10193e000, t207);  /* 0x101013dcc */
    t236 = (uint64_t)_objc_retainAutoreleasedReturnValue(t235);  /* 0x101013dd4 */
    t237 = ax_msg(t236, "setWindowLevel:", 1, t233);  /* 0x101013de8 */
    _objc_release(t236);  /* 0x101013df0 */
    t238 = objc_msgSend(0x10193e000, t207);  /* 0x101013dfc */
    t239 = (uint64_t)_objc_retainAutoreleasedReturnValue(t238);  /* 0x101013e04 */
    t240 = objc_msgSend(t239, *(uint64_t *)(((uint64_t)ax_frame) + 0x90));  /* 0x101013e14 */
    _objc_release(t239);  /* 0x101013e1c */
    t241 = objc_msgSend(0x10193e000, t207);  /* 0x101013e28 */
    t242 = (uint64_t)_objc_retainAutoreleasedReturnValue(t241);  /* 0x101013e30 */
    t243 = objc_msgSend(t242, t189);  /* 0x101013e40 */
    _objc_release(t242);  /* 0x101013e48 */
    _objc_alloc(ax_class("sfepfCnpF4"), t189, 0x20000000);  /* 0x101013e54 */
    /* 0x101013e58: movi d0, #0000000000000000 */
    /* 0x101013e5c: movi d1, #0000000000000000 */
    /* 0x101013e64: fmov d2, d8 */
    /* 0x101013e68: fmov d3, d9 */
    t244 = objc_msgSend(0, t192);  /* 0x101013e6c */
    t245 = ax_msg(0x400800000000023e, "initWithFrame:", 1, 0x20000000);  /* 0x101013e80 */
    t246 = (uint64_t)_objc_retainAutoreleasedReturnValue(t245);  /* 0x101013e88 */
    t247 = objc_msgSend(t244, *(uint64_t *)(((uint64_t)ax_frame) + 0xb0));  /* 0x101013e9c */
    _objc_release(t246);  /* 0x101013ea4 */
    t248 = objc_msgSend(t244, t189);  /* 0x101013eb4 */
    t249 = objc_msgSend(t244, t190);  /* 0x101013ec4 */
    t250 = ax_msg(t244, "WQmVWIFXK9:", 1, 0x20000000);  /* 0x101013ed4 */
    t251 = objc_msgSend(0x10193e000, t207);  /* 0x101013ee0 */
    t252 = (uint64_t)_objc_retainAutoreleasedReturnValue(t251);  /* 0x101013ee8 */
    t253 = objc_msgSend(t252, t217);  /* 0x101013ef8 */
    _objc_release(t252);  /* 0x101013f00 */
    _objc_alloc(ax_class("gdr2sae1a"), t217, t244);  /* 0x101013f0c */
    /* 0x101013f10: movi d0, #0000000000000000 */
    /* 0x101013f14: movi d1, #0000000000000000 */
    /* 0x101013f1c: fmov d2, d8 */
    /* 0x101013f20: fmov d3, d9 */
    t254 = objc_msgSend(0, t192);  /* 0x101013f24 */
    t255 = ax_msg(0x10193e000, "setDrawView:", 1, t254);  /* 0x101013f3c */
    _objc_release(t254);  /* 0x101013f44 */
    t256 = objc_msgSend(0x10193e000, t254);  /* 0x101013f58 */
    t257 = (uint64_t)_objc_retainAutoreleasedReturnValue(t256);  /* 0x101013f60 */
    t258 = objc_msgSend(t257, t189);  /* 0x101013f70 */
    _objc_release(t257);  /* 0x101013f78 */
    t259 = objc_msgSend(0x10193e000, t254);  /* 0x101013f84 */
    t260 = (uint64_t)_objc_retainAutoreleasedReturnValue(t259);  /* 0x101013f8c */
    t261 = objc_msgSend(t260, t190);  /* 0x101013f9c */
    _objc_release(t260);  /* 0x101013fa4 */
    t262 = objc_msgSend(0x10193e000, t254);  /* 0x101013fb0 */
    t263 = (uint64_t)_objc_retainAutoreleasedReturnValue(t262);  /* 0x101013fb8 */
    t264 = objc_msgSend(t244, ((0x28900000 >> 0x40000000) > 0x96300000 ? 1 : 0));  /* 0x101013fcc */
    _objc_release(t263);  /* 0x101013fd4 */
    t265 = ax_msg(0x400800000000023d, "flush", 1, t263);  /* 0x101013fe8 */
    t266 = objc_msgSend(0x10193e000, t207);  /* 0x101013ff4 */
    t267 = (uint64_t)_objc_retainAutoreleasedReturnValue(t266);  /* 0x101013ffc */
    t268 = objc_msgSend(t267, *(uint64_t *)(((uint64_t)ax_frame) + 0x88));  /* 0x101014008 */
    t269 = ax_msg(0x10193e000, "setDrawContextId:", 1, t268);  /* 0x10101401c */
    _objc_release(t267);  /* 0x101014024 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x200000d0)) + (0x0)));  /* runtime-computed target */  /* 0x10101403c */
    return 0;  /* 0x10101403c */
}

void ax_AppDelegate__applicationWillTerminate(uint64_t self, uint64_t applicationWillTerminate)  /* 0x101015948 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = sub_100edf79c(self, a1, applicationWillTerminate, a3, a4, a5);  /* 0x10101595c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101015980:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101015980 */
    }
    { /* branch to 0x1018dae44 outside this function */ }  /* 0x101015984 */
}

void ax_AppDelegate__requestHUDTermination(uint64_t self, unsigned long long requestHUDTermination)  /* 0x101015988 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t a5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x160];
    /* decoy store removed: slot never read */
    /* 0x1010159f0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86b38, 0x0));  /* table 101e86b38, 64 entries */  /* 0x101015a80 */
    return 0;  /* 0x101015a80 */
L_101015a84:;
    return self;  /* 0x101015aa0 */
L_101015aa4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x134)) + (((ax_dispatch(0x101e86b38, 0x0)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x101015abc */
    return 0;  /* 0x101015abc */
L_101015ac0:;
    *(uint64_t *)(0x102083000 + 0xb84) = 0x1;  /* 0x101015ac4 */
    t1 = sub_100ffd81c(self, a1, requestHUDTermination, a3, a4, a5);  /* 0x101015ac8 */
    t2 = ax_msg(ax_class("kif8h31uie"), "zt6m3qx8vk", 1, requestHUDTermination);  /* 0x101015adc */
    t3 = objc_msgSend(self, x21);  /* 0x101015af0 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101015af8 */
    t5 = objc_msgSend(t4, x23);  /* 0x101015b10 */
    _objc_release(t4);  /* 0x101015b18 */
    t6 = objc_msgSend(self, x22);  /* 0x101015b2c */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101015b34 */
    t8 = objc_msgSend(t7, x23);  /* 0x101015b44 */
    _objc_release(t7);  /* 0x101015b4c */
    t9 = objc_msgSend(0x400800000000023d, t7);  /* 0x101015b64 */
    t10 = ax_msg(self, "drawWindowHostingController", 1, 0x1);  /* 0x101015b74 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101015b7c */
    t12 = ax_msg(self, "drawContextId", 1, 0x1);  /* 0x101015b90 */
    t13 = sub_101015f10(t11, t12, 0x1, a3, a4, a5);  /* 0x101015ba4 */
    _objc_release(t11);  /* 0x101015bac */
    t14 = ax_msg(self, "windowHostingController", 1, 0x1);  /* 0x101015bbc */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x101015bc4 */
    t16 = ax_msg(self, "menuContextId", 1, 0x1);  /* 0x101015bd8 */
    t17 = sub_101015f10(t15, t16, 0x1, a3, a4, a5);  /* 0x101015bec */
    _objc_release(t15);  /* 0x101015bf4 */
    t18 = objc_msgSend(self, x22);  /* 0x101015c00 */
    t19 = (uint64_t)_objc_retainAutoreleasedReturnValue(t18);  /* 0x101015c08 */
    t20 = objc_msgSend(t19, x24);  /* 0x101015c1c */
    t21 = (uint64_t)_objc_retainAutoreleasedReturnValue(t20);  /* 0x101015c24 */
    t22 = objc_msgSend(t21, x27);  /* 0x101015c44 */
    _objc_release(t21);  /* 0x101015c4c */
    _objc_release(t19);  /* 0x101015c54 */
    t23 = objc_msgSend(self, x21);  /* 0x101015c60 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x101015c68 */
    t25 = objc_msgSend(t24, x24);  /* 0x101015c74 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x101015c7c */
    t27 = objc_msgSend(t26, x27);  /* 0x101015c8c */
    _objc_release(t26);  /* 0x101015c94 */
    _objc_release(t24);  /* 0x101015c9c */
    t28 = objc_msgSend(self, x22);  /* 0x101015ca8 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x101015cb0 */
    t30 = objc_msgSend(t29, t24);  /* 0x101015cc8 */
    _objc_release(t29);  /* 0x101015cd0 */
    t31 = objc_msgSend(self, x21);  /* 0x101015cdc */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x101015ce4 */
    t33 = objc_msgSend(t32, t24);  /* 0x101015cf4 */
    _objc_release(t32);  /* 0x101015cfc */
    t34 = ax_msg(self, "setDrawView:", 1, 0x40000000);  /* 0x101015d10 */
    t35 = ax_msg(self, "setDrawWindow:", 1, 0x40000000);  /* 0x101015d24 */
    t36 = ax_msg(self, "setWindow:", 1, 0x40000000);  /* 0x101015d38 */
    t37 = ax_msg(self, "setMenuRootViewController:", 1, 0x40000000);  /* 0x101015d4c */
    t38 = ax_msg(self, "setDrawWindowHostingController:", 1, 0x40000000);  /* 0x101015d60 */
    t39 = ax_msg(self, "setWindowHostingController:", 1, 0x40000000);  /* 0x101015d74 */
    t40 = ax_msg(self, "setDrawContextId:", 1, 0x40000000);  /* 0x101015d88 */
    t41 = ax_msg(self, "setMenuContextId:", 1, 0x40000000);  /* 0x101015d9c */
    t42 = objc_msgSend(0x400800000000023d, t7);  /* 0x101015da8 */
    t43 = sub_10100e100(t42, t7, 0x40000000, a3, a4, a5);  /* 0x101015dac */
    /* 0x101015db8: stlrb wzr, [x8] */
    t44 = sub_10103a0fc(t43, t7, 0x40000000, a3, a4, a5);  /* 0x101015dbc */
L_101015dc0:;
    /* 0x101015e34: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_101015e78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x104)) + (0x0)));  /* runtime-computed target */  /* 0x101015eb0 */
    return 0;  /* 0x101015eb0 */
L_101015eb4:;
L_101015eb8:;
    /* 0x101015ee0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x144)) + (((0x1d19ee4e4aba0000 >> 0x40000000) > 0x2cf20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x101015f0c */
    return 0;  /* 0x101015f0c */
}

uint64_t ax_AppDelegate__window(uint64_t self, unsigned long long window)  /* 0x1010178d0 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)*(uint64_t *)((self) + (*(int32_t *)(0x10193e000 + 0xa80)));  /* 0x1010178dc */
}

void ax_AppDelegate__setWindow(uint64_t self, uint64_t setWindow)  /* 0x1010178e0 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x1010178f0 */
}

uint64_t ax_AppDelegate__windowHostingController(uint64_t self, unsigned long long windowHostingController)  /* 0x1010178f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xf5ca0096 / 0x2d881680) + 0x45544f84) & 0x366599c7) + 0x5b06430e) < 0x53683323)) goto L_1010179a0;  /* 0x101017990 */
    goto L_1010179a0;  /* 0x101017990 */
L_101017994:;
    return (uint64_t)ax_dispatch(0x101e86d48, (((((0xf5ca0096 / 0x2d881680) + 0x45544f84) & 0x366599c7) + 0x5b06430e) < 0x53683323 ? 1 : 0));  /* 0x10101799c */
L_1010179a0:;
    /* 0x1010179c8: umull x8, w8, w11 */
    t1 = *(uint64_t *)((ax_dispatch(0x101e86d48, (((((0xf5ca0096 / 0x2d881680) + 0x45544f84) & 0x366599c7) + 0x5b06430e) < 0x53683323 ? 1 : 0))) + (*(int32_t *)(0x10193e000 + 0xa84)));  /* 0x101017a00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (0x0)));  /* runtime-computed target */  /* 0x101017a14 */
    return 0;  /* 0x101017a14 */
}

void ax_AppDelegate__setWindowHostingController(uint64_t self, uint64_t setWindowHostingController)  /* 0x101017a18 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x101017a28 */
}

uint64_t ax_AppDelegate__drawWindowHostingController(uint64_t self, unsigned long long drawWindowHostingController)  /* 0x101017a2c */
{
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x101017a6c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0xa6b3c99d / 0x5cdcea6a) ^ 0xe4e94dd0) >> 0x3e) > 0xc1fd5d58)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86d78, 0x1));  /* table 101e86d78, 64 entries */  /* 0x101017b18 */
    return 0;  /* 0x101017b18 */
L_101017b1c:;
    return (uint64_t)*(uint64_t *)((self) + (*(int32_t *)(0x10193e000 + 0xa88)));  /* 0x101017b24 */
}

void ax_AppDelegate__setDrawWindowHostingController(uint64_t self, uint64_t setDrawWindowHostingController)  /* 0x101017b28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* 0x101017bb0: umull x9, w9, w10 */
    t1 = ((((0x7aebcb2 & ~ (0x9ad0db0f / 0xc92d0b2f)) | ((0x9ad0db0f / 0xc92d0b2f) & ~ 0x7aebcb2) + 0x255e9a3b) >> 0x3e) < 0x288e20c1 ? 1 : 0);  /* 0x101017bc4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86d88, t1));  /* table 101e86d88, 64 entries */  /* 0x101017bf8 */
    return 0;  /* 0x101017bf8 */
L_101017bfc:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), setDrawWindowHostingController);  /* 0x101017c08 */
L_101017c0c:;
    t2 = (0x90153fa5 & ~ (((0x476f9457 / 0x579b7ec3) + 0xeb47fb2d) | ~ 0xf229fe49)) | ~ ((((0x476f9457 / 0x579b7ec3) + 0xeb47fb2d) | ~ 0xf229fe49) | ~ 0x90153fa5);  /* 0x101017c3c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), setDrawWindowHostingController);  /* 0x101017c5c */
    /* decoy store removed: slot never read */
    if ((t2 == 0xc9c770cf)) goto L_101017bfc;  /* 0x101017c70 */
L_101017c74:;
    return 0;  /* 0x101017c8c */
}

uint64_t ax_AppDelegate__drawWindow(uint64_t self, unsigned long long drawWindow)  /* 0x101017c90 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86da8, 0x1));  /* table 101e86da8, 64 entries */  /* 0x101017d38 */
    return 0;  /* 0x101017d38 */
L_101017d3c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008909301017d5c);  /* runtime-computed target */  /* 0x101017d58 */
    return 0;  /* 0x101017d58 */
L_101017d5c:;
    return (uint64_t)*(uint64_t *)((self) + (*(int32_t *)(0x10193e000 + 0xa8c)));  /* 0x101017d64 */
}

void ax_AppDelegate__setDrawWindow(uint64_t self, uint64_t setDrawWindow)  /* 0x101017d68 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x101017d78 */
}

uint64_t ax_AppDelegate__drawView(uint64_t self, unsigned long long drawView)  /* 0x101017d7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* 0x101017dbc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49) >> 0x3d) | 0x9293fc70) < 0x71bfc756)) goto L_101017e1c;  /* 0x101017e0c */
    goto L_101017e1c;  /* 0x101017e0c */
L_101017e10:;
    return (uint64_t)ax_dispatch(0x101e86dc8, (((((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49) >> 0x3d) | 0x9293fc70) < 0x71bfc756 ? 1 : 0));  /* 0x101017e18 */
L_101017e1c:;
    t1 = *(uint64_t *)((ax_dispatch(0x101e86dc8, (((((0xd8d5d57c / 0xe11e4d10) + 0xe5f0aa49) >> 0x3d) | 0x9293fc70) < 0x71bfc756 ? 1 : 0))) + (*(int32_t *)(0x10193e000 + 0xa90)));  /* 0x101017e60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (0x1)));  /* runtime-computed target */  /* 0x101017e74 */
    return 0;  /* 0x101017e74 */
}

void ax_AppDelegate__setDrawView(uint64_t self, uint64_t setDrawView)  /* 0x101017e78 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x101017e88 */
}

uint64_t ax_AppDelegate__menuRootViewController(uint64_t self, unsigned long long menuRootViewController)  /* 0x101017e8c */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)*(uint64_t *)((self) + (*(int32_t *)(0x10193e000 + 0xa94)));  /* 0x101017e98 */
}

void ax_AppDelegate__setMenuRootViewController(uint64_t self, uint64_t setMenuRootViewController)  /* 0x101017e9c */
{
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86de8, 0x1));  /* table 101e86de8, 64 entries */  /* 0x101017f54 */
    return 0;  /* 0x101017f54 */
L_101017f58:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), setMenuRootViewController);  /* 0x101017f64 */
L_101017f68:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), setMenuRootViewController);  /* 0x101017fb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86df8, 0x0));  /* table 101e86df8, 64 entries */  /* 0x101017fc8 */
    return 0;  /* 0x101017fc8 */
L_101017fcc:;
    return 0;  /* 0x101017fe0 */
}

unsigned int ax_AppDelegate__menuContextId(uint64_t self, unsigned long long menuContextId)  /* 0x101017fe4 */
{
    uint8_t ax_frame[0x20];
    return (unsigned int)*(uint32_t *)((self) + (*(int32_t *)(0x10193e000 + 0xa98)));  /* 0x101017ff0 */
}

void ax_AppDelegate__setMenuContextId(uint64_t self, unsigned int setMenuContextId)  /* 0x101017ff4 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e08, 0x1));  /* table 101e86e08, 64 entries */  /* 0x101018084 */
    return 0;  /* 0x101018084 */
L_101018088:;
    *(uint64_t *)(((self) + (*(int32_t *)(0x10193e000 + 0xa98)))) = setMenuContextId;  /* 0x10101808c */
L_101018090:;
    /* 0x1010180ac: umull x10, w9, w10 */
    *(uint64_t *)(((self) + (*(int32_t *)(0x10193e000 + 0xa98)))) = setMenuContextId;  /* 0x1010180e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e18, 0x0));  /* table 101e86e18, 64 entries */  /* 0x1010180fc */
    return 0;  /* 0x1010180fc */
L_101018100:;
    return self;  /* 0x101018104 */
}

unsigned int ax_AppDelegate__drawContextId(uint64_t self, unsigned long long drawContextId)  /* 0x101018108 */
{
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x101018150: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e28, 0x0));  /* table 101e86e28, 64 entries */  /* 0x1010181a0 */
    return 0;  /* 0x1010181a0 */
L_1010181a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e38, 0x0));  /* table 101e86e38, 64 entries */  /* 0x101018218 */
    return 0;  /* 0x101018218 */
L_10101821c:;
    return (unsigned int)*(uint32_t *)((self) + (*(int32_t *)(0x10193e000 + 0xa9c)));  /* 0x101018224 */
}

void ax_AppDelegate__setDrawContextId(uint64_t self, unsigned int setDrawContextId)  /* 0x101018228 */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x10101828c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e48, 0x1));  /* table 101e86e48, 64 entries */  /* 0x1010182e0 */
    return 0;  /* 0x1010182e0 */
L_1010182e4:;
    *(uint64_t *)(((self) + (*(int32_t *)(0x10193e000 + 0xa9c)))) = setDrawContextId;  /* 0x1010182e8 */
L_1010182ec:;
    /* 0x10101831c: umull x9, w9, w10 */
    /* 0x101018338: umull x9, w9, w10 */
    *(uint64_t *)(((self) + (*(int32_t *)(0x10193e000 + 0xa9c)))) = setDrawContextId;  /* 0x101018354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e58, 0x1));  /* table 101e86e58, 64 entries */  /* 0x101018368 */
    return 0;  /* 0x101018368 */
L_10101836c:;
    return self;  /* 0x101018370 */
}

double ax_AppDelegate__menuWindowLevel(uint64_t self, unsigned long long menuWindowLevel)  /* 0x101018374 */
{
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e68, 0x1));  /* table 101e86e68, 64 entries */  /* 0x10101842c */
    return 0;  /* 0x10101842c */
L_101018430:;
    /* 0x101018458: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e78, 0x1));  /* table 101e86e78, 64 entries */  /* 0x101018498 */
    return 0;  /* 0x101018498 */
L_10101849c:;
    return (double)self;  /* 0x1010184a0 */
}

void ax_AppDelegate__setMenuWindowLevel(uint64_t self, double setMenuWindowLevel)  /* 0x1010184a4 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86e88, 0x1));  /* table 101e86e88, 64 entries */  /* 0x101018540 */
    return 0;  /* 0x101018540 */
L_101018544:;
    return self;  /* 0x101018548 */
L_10101854c:;
    *(uint64_t *)(((self) + (*(int32_t *)(0x10193e000 + 0xaa0)))) = d0;  /* 0x101018550 */
L_101018554:;
    /* 0x101018570: eon w12, w11, w9 */
    *(uint64_t *)(((self) + (*(int32_t *)(0x10193e000 + 0xaa0)))) = d0;  /* 0x1010185a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (0x1)));  /* runtime-computed target */  /* 0x1010185bc */
    return 0;  /* 0x1010185bc */
}

void ax_AppDelegate__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x1010185c0 */
{
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86ea8, 0x1));  /* table 101e86ea8, 64 entries */  /* 0x1010186b0 */
    return 0;  /* 0x1010186b0 */
L_1010186b4:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), 0x0);  /* 0x1010186c0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa90)), 0x0);  /* 0x1010186d0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa8c)), 0x0);  /* 0x1010186e0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), 0x0);  /* 0x1010186f0 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa84)), 0x0);  /* 0x101018700 */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa80)), 0x0);  /* 0x101018710 */
L_101018714:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa94)), 0x0);  /* 0x10101876c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa90)), 0x0);  /* 0x10101877c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa8c)), 0x0);  /* 0x10101878c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa88)), 0x0);  /* 0x10101879c */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa84)), 0x0);  /* 0x1010187ac */
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xa80)), 0x0);  /* 0x1010187bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e86eb8, 0x1));  /* table 101e86eb8, 64 entries */  /* 0x1010187d0 */
    return 0;  /* 0x1010187d0 */
L_1010187d4:;
    return 0;  /* 0x1010187f0 */
}