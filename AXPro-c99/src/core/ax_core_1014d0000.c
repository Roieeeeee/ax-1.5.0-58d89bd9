/* helpers around 0x1014d0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1014db520(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014db520 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2d0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x19c) = 0;  /* 0x1014db568 */
    t1 = sub_1015cf5b8(a0 + 0x1d0, ((uint64_t)ax_frame) + 0x19c, 0x1014a2d34, a3, a4, a5);  /* 0x1014db584 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x19c) = 0;  /* 0x1014db598 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff550, (x24 == 0x0 ? 0 : t1)));  /* table 101fff550, 64 entries */  /* 0x1014db6e0 */
    return 0;  /* 0x1014db6e0 */
L_1014db6e4:;
    t2 = sub_1014a2d34(x24 + 0xc0, ((uint64_t)ax_frame) + 0x19c, 0xc, a3, a4, a5);  /* 0x1014db6f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff560, t2));  /* table 101fff560, 64 entries */  /* 0x1014db70c */
    return 0;  /* 0x1014db70c */
L_1014db710:;
    /* 0x1014db750: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff590, 0x0));  /* table 101fff590, 64 entries */  /* 0x1014db7b0 */
    return 0;  /* 0x1014db7b0 */
L_1014db7b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff570, 0x0));  /* table 101fff570, 64 entries */  /* 0x1014db820 */
    return 0;  /* 0x1014db820 */
L_1014db824:;
    *(uint64_t *)(a1) = 0;  /* 0x1014db82c */
    *(uint64_t *)(a2) = 0;  /* 0x1014db830 */
L_1014db834:;
    /* 0x1014db85c: umull x8, w8, w9 */
    *(uint64_t *)(a1) = 0;  /* 0x1014db87c */
    *(uint64_t *)(a2) = 0;  /* 0x1014db880 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff580, 0x1));  /* table 101fff580, 64 entries */  /* 0x1014db894 */
    return 0;  /* 0x1014db894 */
L_1014db898:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c5cd014db8b8);  /* runtime-computed target */  /* 0x1014db8b4 */
    return 0;  /* 0x1014db8b4 */
L_1014db8b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff600, 0x0));  /* table 101fff600, 64 entries */  /* 0x1014db904 */
    return 0;  /* 0x1014db904 */
L_1014db908:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff600, 0x0));  /* table 101fff600, 64 entries */  /* 0x1014db954 */
    return 0;  /* 0x1014db954 */
L_1014db958:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff610, 0x0));  /* table 101fff610, 64 entries */  /* 0x1014db974 */
    return 0;  /* 0x1014db974 */
L_1014db978:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff620, 0x1));  /* table 101fff620, 64 entries */  /* 0x1014db9f0 */
    return 0;  /* 0x1014db9f0 */
L_1014db9f4:;
    /* decoy store removed: slot never read */
    if (((0x3b679217 / 0x12b254e3) == 0x87a246ba)) goto L_1014dba30;  /* 0x1014dba2c */
    goto L_1014dba6c;  /* 0x1014dba2c */
L_1014dba30:;
    /* decoy store removed: slot never read */
    if (((0x3b679217 / 0x12b254e3) == 0x87a246ba)) goto L_1014dba30;  /* 0x1014dba68 */
L_1014dba6c:;
    /* decoy store removed: slot never read */
L_1014dbadc:;
    /* 0x1014dbb00: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff650, 0x1));  /* table 101fff650, 64 entries */  /* 0x1014dbb20 */
    return 0;  /* 0x1014dbb20 */
L_1014dbb24:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1014dbb3c:;
        return (uint64_t)((*(uint32_t *)(a1)) <= 0 ? 1 : 0);  /* 0x1014dbb58 */
    }
    ___stack_chk_fail(((*(uint32_t *)(a1)) <= 0 ? 1 : 0), ((uint64_t)ax_frame) + 0x19c, 0xc);  /* 0x1014dbb5c */
L_1014dbb60:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c5cd014db8b8);  /* runtime-computed target */  /* 0x1014dbb84 */
    return 0;  /* 0x1014dbb84 */
L_1014dbb88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff5e0, 0));  /* table 101fff5e0, 64 entries */  /* 0x1014dbba0 */
    return 0;  /* 0x1014dbba0 */
L_1014dbba4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff5b0, 0x0));  /* table 101fff5b0, 64 entries */  /* 0x1014dbbbc */
    return 0;  /* 0x1014dbbbc */
L_1014dbbc0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff5c0, 0x0));  /* table 101fff5c0, 64 entries */  /* 0x1014dbc44 */
    return 0;  /* 0x1014dbc44 */
L_1014dbc48:;
    t3 = sub_1014a2d34(x24 + 0xc8, a2, 0x4, a3, a4, a5);  /* 0x1014dbc54 */
L_1014dbc58:;
    /* 0x1014dbc98: umull x8, w8, w9 */
    t4 = sub_1014a2d34(x24 + 0xc8, a2, 0x4, a3, a4, a5);  /* 0x1014dbcbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff5d0, 0x1));  /* table 101fff5d0, 64 entries */  /* 0x1014dbcd0 */
    return 0;  /* 0x1014dbcd0 */
L_1014dbcd4:;
    t5 = sub_1014a2d34(x24 + 0xc0, a1, 0x4, a3, a4, a5);  /* 0x1014dbce0 */
L_1014dbce4:;
    t6 = sub_1014a2d34(x24 + 0xc0, a1, 0x4, a3, a4, a5);  /* 0x1014dbd50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff5a0, 0x1));  /* table 101fff5a0, 64 entries */  /* 0x1014dbd64 */
    return 0;  /* 0x1014dbd64 */
}

uint64_t sub_1014dbd68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014dbd68 */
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
    uint64_t v0_f80 = 0;  /* reconstructed temporary */
    uint64_t v8_19c = 0;  /* reconstructed temporary */
    uint64_t v8_a20 = 0;  /* reconstructed temporary */
    uint64_t v8_fb0 = 0;  /* reconstructed temporary */
    uint64_t v9_1b4 = 0;  /* reconstructed temporary */
    uint64_t v10_e84 = 0;  /* reconstructed temporary */
    uint64_t v11_638 = 0;  /* reconstructed temporary */
    uint64_t v11_68c = 0;  /* reconstructed temporary */
    uint64_t v11_a90 = 0;  /* reconstructed temporary */
    uint64_t v11_c8c = 0;  /* reconstructed temporary */
    uint64_t v12_680 = 0;  /* reconstructed temporary */
    uint64_t v12_eac = 0;  /* reconstructed temporary */
    uint64_t v16_f64 = 0;  /* reconstructed temporary */
    uint64_t v21_e1c = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1140];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5d20)) == 0x0)) goto L_1014de9ec;  /* 0x1014de9e8 */
    goto L_1014df5e0;  /* 0x1014de9e8 */
    *(uint8_t *)(0x101fd2492) = 0x7f;  /* 0x1014dea10 */
    *(uint8_t *)(0x101fd2492 + 0x1) = 0x75;  /* 0x1014dea20 */
    *(uint8_t *)(0x101fd2492 + 0x2) = 0x73;  /* 0x1014dea30 */
    *(uint8_t *)(0x101fd2492 + 0x3) = 0x8d;  /* 0x1014dea50 */
    *(uint8_t *)(0x101fd2492 + 0x4) = 0x33;  /* 0x1014dea68 */
    *(uint8_t *)(0x101fd2492 + 0x5) = 0x6c;  /* 0x1014dea78 */
    *(uint8_t *)(0x101fd2492 + 0x6) = 0x86;  /* 0x1014dea90 */
    *(uint8_t *)(0x101fd2492 + 0x7) = 0x9d;  /* 0x1014deab0 */
    *(uint8_t *)(0x101fd2492 + 0x8) = 0x2f;  /* 0x1014deabc */
    *(uint8_t *)(0x101fd2492 + 0x9) = 0x29;  /* 0x1014dead4 */
    *(uint8_t *)(0x101fd24c0) = 0x2f;  /* 0x1014deaf4 */
    *(uint8_t *)(0x101fd24c0 + 0x1) = 0x2d;  /* 0x1014deb0c */
    *(uint8_t *)(0x101fd24c0 + 0x2) = 0x79;  /* 0x1014deb18 */
    *(uint8_t *)(0x101fd24c0 + 0x3) = 0x7b;  /* 0x1014deb30 */
    *(uint8_t *)(0x101fd24c0 + 0x4) = 0x11111174;  /* 0x1014deb3c */
    *(uint8_t *)(0x101fd24c0 + 0x5) = 0x9a;  /* 0x1014deb5c */
    *(uint8_t *)(0x101fd24c0 + 0x6) = 0x83;  /* 0x1014deb7c */
    *(uint8_t *)(0x101fd24c0 + 0x7) = 0xffffff2f;  /* 0x1014deb88 */
    *(uint8_t *)(0x101fd24c0 + 0x8) = 0xc3;  /* 0x1014deba8 */
    *(uint8_t *)(0x101fd24c0 + 0x9) = 0x69;  /* 0x1014debb8 */
    *(uint8_t *)(0x101fd24c0 + 0xa) = 0x77777762;  /* 0x1014debc4 */
    *(uint8_t *)(0x101fd24c0 + 0xb) = 0xffffff72;  /* 0x1014debd0 */
    *(uint8_t *)(0x101fd24c0 + 0xc) = 0x61;  /* 0x1014debdc */
    *(uint8_t *)(0x101fd24c0 + 0xd) = 0x72;  /* 0x1014debec */
    *(uint8_t *)(0x101fd24c0 + 0xe) = 0x84;  /* 0x1014dec0c */
    *(uint8_t *)(0x101fd24c0 + 0xf) = 0x2f;  /* 0x1014dec24 */
    *(uint8_t *)(0x101fd24c0 + 0x10) = 0x4e;  /* 0x1014dec3c */
    *(uint8_t *)(0x101fd2450) = 0x7f;  /* 0x1014dec60 */
    *(uint8_t *)(0x101fd2450 + 0x1) = 0x65;  /* 0x1014dec80 */
    *(uint8_t *)(0x101fd2450 + 0x2) = 0x6d;  /* 0x1014dec9c */
    *(uint8_t *)(0x101fd2450 + 0x3) = 0xb4;  /* 0x1014decbc */
    *(uint8_t *)(0x101fd2450 + 0x4) = 0xffffff65;  /* 0x1014decc8 */
    *(uint8_t *)(0x101fd2450 + 0x5) = 0x79;  /* 0x1014dece4 */
    *(uint8_t *)(0x101fd2450 + 0x6) = 0x56;  /* 0x1014decf4 */
    *(uint8_t *)(0x101fd2450 + 0x7) = 0x65;  /* 0x1014ded04 */
    *(uint8_t *)(0x101fd2450 + 0x8) = 0x8d;  /* 0x1014ded24 */
    *(uint8_t *)(0x101fd2450 + 0x9) = 0x7f;  /* 0x1014ded3c */
    *(uint8_t *)(0x101fd2450 + 0xa) = 0x66;  /* 0x1014ded5c */
    *(uint8_t *)(0x101fd2450 + 0xb) = 0x79;  /* 0x1014ded6c */
    /* 0x1014ded78: bfxil w5, w6, #0, #4 */
    *(uint8_t *)(0x101fd2450 + 0xc) = 0x5c;  /* 0x1014ded7c */
    *(uint8_t *)(0x101fd2450 + 0xd) = 0x69;  /* 0x1014deda0 */
    *(uint8_t *)(0x101fd2450 + 0xe) = 0x67;  /* 0x1014dedbc */
    *(uint8_t *)(0x101fd2450 + 0xf) = 0x7f;  /* 0x1014dedd4 */
    *(uint8_t *)(0x101fd2450 + 0x10) = 0x9e;  /* 0x1014dedf4 */
    *(uint8_t *)(0x101fd2450 + 0x11) = 0x74;  /* 0x1014dee04 */
    *(uint8_t *)(0x101fd2450 + 0x12) = 0x75;  /* 0x1014dee10 */
    *(uint8_t *)(0x101fd2450 + 0x13) = 0x8f;  /* 0x1014dee28 */
    *(uint8_t *)(0x101fd2450 + 0x14) = 0xffffff65;  /* 0x1014dee34 */
    *(uint8_t *)(0x101fd2450 + 0x15) = 0x0;  /* 0x1014dee4c */
    *(uint8_t *)(0x101fd2410) = 0x53;  /* 0x1014dee6c */
    *(uint8_t *)(0x101fd2410 + 0x1) = 0x65;  /* 0x1014dee7c */
    *(uint8_t *)(0x101fd2410 + 0x2) = 0x63;  /* 0x1014dee8c */
    *(uint8_t *)(0x101fd2410 + 0x3) = 0xd2;  /* 0x1014deea8 */
    *(uint8_t *)(0x101fd2410 + 0x4) = 0xb8;  /* 0x1014deec0 */
    /* 0x1014deecc: bfxil w21, w23, #0, #2 */
    *(uint8_t *)(0x101fd2410 + 0x5) = 0x7a;  /* 0x1014deed0 */
    *(uint8_t *)(0x101fd2410 + 0x6) = 0x5f;  /* 0x1014deee8 */
    *(uint8_t *)(0x101fd2410 + 0x7) = 0xbbbbbb72;  /* 0x1014deef4 */
    *(uint8_t *)(0x101fd2410 + 0x8) = 0x65;  /* 0x1014def10 */
    *(uint8_t *)(0x101fd2410 + 0x9) = 0x61;  /* 0x1014def20 */
    *(uint8_t *)(0x101fd2410 + 0xa) = 0x74;  /* 0x1014def30 */
    *(uint8_t *)(0x101fd2410 + 0xb) = 0x65;  /* 0x1014def40 */
    *(uint8_t *)(0x101fd2410 + 0xc) = 0xa8;  /* 0x1014def60 */
    *(uint8_t *)(0x101fd2410 + 0xd) = 0x69;  /* 0x1014def70 */
    *(uint8_t *)(0x101fd2410 + 0xe) = 0x74;  /* 0x1014def94 */
    *(uint8_t *)(0x101fd2410 + 0xf) = 0x68;  /* 0x1014defb0 */
    *(uint8_t *)(0x101fd2410 + 0x10) = 0x44;  /* 0x1014defd4 */
    *(uint8_t *)(0x101fd2410 + 0x11) = 0x61;  /* 0x1014defe4 */
    *(uint8_t *)(0x101fd2410 + 0x12) = 0xffffff74;  /* 0x1014deff0 */
    *(uint8_t *)(0x101fd2410 + 0x13) = 0x61;  /* 0x1014df000 */
    *(uint8_t *)(0x101fd2410 + 0x14) = 0x0;  /* 0x1014df01c */
    *(uint64_t *)(0x101fd23d0) = 0x90;  /* 0x1014df0c4 */
    *(uint64_t *)(0x101fd23d0 + 0x8) = 0x7ffffd7bfe74df2d;  /* 0x1014df0c4 */
    *(uint64_t *)(0x101fd23d0 + 0x10) = 0x0;  /* 0x1014df0e0 */
    *(uint8_t *)(0x101fd2540) = 0x99999963;  /* 0x1014df108 */
    *(uint8_t *)(0x101fd2540 + 0x1) = 0x6f;  /* 0x1014df124 */
    *(uint8_t *)(0x101fd2540 + 0x2) = 0x6e;  /* 0x1014df130 */
    *(uint8_t *)(0x101fd2540 + 0x3) = 0x73;  /* 0x1014df13c */
    *(uint8_t *)(0x101fd2540 + 0x4) = 0x75;  /* 0x1014df14c */
    *(uint8_t *)(0x101fd2540 + 0x5) = 0x6d;  /* 0x1014df160 */
    *(uint8_t *)(0x101fd2540 + 0x6) = 0x65;  /* 0x1014df170 */
    *(uint8_t *)(0x101fd2540 + 0x7) = 0x72;  /* 0x1014df180 */
    *(uint8_t *)(0x101fd2540 + 0x8) = 0x5f;  /* 0x1014df1a0 */
    *(uint8_t *)(0x101fd2540 + 0x9) = 0x7f;  /* 0x1014df1b4 */
    *(uint8_t *)(0x101fd2540 + 0xa) = 0x65;  /* 0x1014df1c0 */
    *(uint8_t *)(0x101fd2540 + 0xb) = 0x70;  /* 0x1014df1d0 */
    *(uint8_t *)(0x101fd2540 + 0xc) = 0x65;  /* 0x1014df1e0 */
    *(uint8_t *)(0x101fd2540 + 0xd) = 0xffffff6e;  /* 0x1014df1ec */
    *(uint8_t *)(0x101fd2540 + 0xe) = 0x64;  /* 0x1014df1fc */
    *(uint8_t *)(0x101fd2540 + 0xf) = 0x6f;  /* 0x1014df210 */
    *(uint8_t *)(0x101fd2540 + 0x10) = 0x91;  /* 0x1014df228 */
    *(uint8_t *)(0x101fd2540 + 0x11) = 0x63;  /* 0x1014df244 */
    *(uint8_t *)(0x101fd2540 + 0x12) = 0x79;  /* 0x1014df254 */
    *(uint8_t *)(0x101fd2540 + 0x13) = 0x5f;  /* 0x1014df260 */
    *(uint8_t *)(0x101fd2540 + 0x14) = 0xffffff63;  /* 0x1014df26c */
    *(uint8_t *)(0x101fd2540 + 0x15) = 0x68;  /* 0x1014df278 */
    *(uint8_t *)(0x101fd2540 + 0x16) = 0x73;  /* 0x1014df28c */
    *(uint8_t *)(0x101fd2540 + 0x17) = 0x6e;  /* 0x1014df29c */
    *(uint8_t *)(0x101fd2540 + 0x18) = 0x67;  /* 0x1014df2a8 */
    *(uint8_t *)(0x101fd2540 + 0x19) = 0xeeeeee65;  /* 0x1014df2b4 */
    *(uint8_t *)(0x101fd2540 + 0x1a) = 0x64;  /* 0x1014df2c0 */
    *(uint8_t *)(0x101fd2540 + 0x1b) = 0x0;  /* 0x1014df2d8 */
    *(uint8_t *)(0x101fd2500) = 0x9c;  /* 0x1014df2f8 */
    *(uint8_t *)(0x101fd2500 + 0x1) = 0x6f;  /* 0x1014df304 */
    *(uint8_t *)(0x101fd2500 + 0x2) = 0x6e;  /* 0x1014df314 */
    *(uint8_t *)(0x101fd2500 + 0x3) = 0x73;  /* 0x1014df324 */
    *(uint8_t *)(0x101fd2500 + 0x4) = 0x75;  /* 0x1014df340 */
    *(uint8_t *)(0x101fd2500 + 0x5) = 0x6d;  /* 0x1014df34c */
    *(uint8_t *)(0x101fd2500 + 0x6) = 0x65;  /* 0x1014df364 */
    *(uint8_t *)(0x101fd2500 + 0x7) = 0x72;  /* 0x1014df374 */
    *(uint8_t *)(0x101fd2500 + 0x8) = 0x5f;  /* 0x1014df384 */
    *(uint8_t *)(0x101fd2500 + 0x9) = 0x9b;  /* 0x1014df3a0 */
    *(uint8_t *)(0x101fd2500 + 0xa) = 0x65;  /* 0x1014df3b4 */
    *(uint8_t *)(0x101fd2500 + 0xb) = 0x70;  /* 0x1014df3cc */
    *(uint8_t *)(0x101fd2500 + 0xc) = 0x65;  /* 0x1014df3e0 */
    *(uint8_t *)(0x101fd2500 + 0xd) = 0x6e;  /* 0x1014df3f0 */
    *(uint8_t *)(0x101fd2500 + 0xe) = 0x64;  /* 0x1014df408 */
    *(uint8_t *)(0x101fd2500 + 0xf) = 0x65;  /* 0x1014df414 */
    *(uint8_t *)(0x101fd2500 + 0x10) = 0x6e;  /* 0x1014df420 */
    *(uint8_t *)(0x101fd2500 + 0x11) = 0x63;  /* 0x1014df430 */
    *(uint8_t *)(0x101fd2500 + 0x12) = 0xffffff79;  /* 0x1014df43c */
    *(uint8_t *)(0x101fd2500 + 0x13) = 0xffffff5f;  /* 0x1014df448 */
    *(uint8_t *)(0x101fd2500 + 0x14) = 0x7d;  /* 0x1014df45c */
    *(uint8_t *)(0x101fd2500 + 0x15) = 0x6e;  /* 0x1014df468 */
    *(uint8_t *)(0x101fd2500 + 0x16) = 0x61;  /* 0x1014df478 */
    *(uint8_t *)(0x101fd2500 + 0x17) = 0xcccccc76;  /* 0x1014df484 */
    *(uint8_t *)(0x101fd2500 + 0x18) = 0x9e;  /* 0x1014df49c */
    *(uint8_t *)(0x101fd2500 + 0x19) = 0xffffff69;  /* 0x1014df4a8 */
    *(uint8_t *)(0x101fd2500 + 0x1a) = 0x6c;  /* 0x1014df4b4 */
    *(uint8_t *)(0x101fd2500 + 0x1b) = 0x61;  /* 0x1014df4cc */
    *(uint8_t *)(0x101fd2500 + 0x1c) = 0x62;  /* 0x1014df4dc */
    /* 0x1014df4e8: bfxil w8, w9, #0, #6 */
    *(uint8_t *)(0x101fd2500 + 0x1d) = 0x53;  /* 0x1014df4ec */
    *(uint8_t *)(0x101fd2500 + 0x1e) = 0x65;  /* 0x1014df4fc */
    *(uint8_t *)(0x101fd2500 + 0x1f) = 0x0;  /* 0x1014df508 */
    *(uint8_t *)(0x101fd23a6) = 0x43;  /* 0x1014df528 */
    *(uint8_t *)(0x101fd23a6 + 0x1) = 0xbc;  /* 0x1014df540 */
    *(uint8_t *)(0x101fd23a6 + 0x2) = 0x5555555f;  /* 0x1014df54c */
    *(uint8_t *)(0x101fd23a6 + 0x3) = 0x53;  /* 0x1014df55c */
    *(uint8_t *)(0x101fd23a6 + 0x4) = 0x48;  /* 0x1014df580 */
    *(uint8_t *)(0x101fd23a6 + 0x5) = 0x41;  /* 0x1014df58c */
    *(uint8_t *)(0x101fd23a6 + 0x6) = 0xcd;  /* 0x1014df5a4 */
    *(uint8_t *)(0x101fd23a6 + 0x7) = 0x35;  /* 0x1014df5b0 */
    *(uint8_t *)(0x101fd23a6 + 0x8) = 0x36;  /* 0x1014df5cc */
    *(uint8_t *)(0x101fd23a6 + 0x9) = 0x0;  /* 0x1014df5dc */
    *(uint64_t *)(0x1020f5d20) = 0x1;  /* 0x1014df5e4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014df664 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = ((((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014df6f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = ((((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10;  /* 0x1014df778 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = ((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) - 0x20;  /* 0x1014df7fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x5a);  /* runtime-computed target */  /* 0x1014df828 */
    return 0;  /* 0x1014df828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff680, 0x0));  /* table 101fff680, 64 entries */  /* 0x1014df884 */
    return 0;  /* 0x1014df884 */
    *(uint64_t *)(a0 + 0x8) = *(uint64_t *)(a0);  /* 0x1014df88c */
    t5 = (0x1191232a & (*(uint32_t *)((ax_dispatch(0x101fff680, 0x0)) + 0xd40))) + (0x859af87b | ~ (0x1191232a & (*(uint32_t *)((ax_dispatch(0x101fff680, 0x0)) + 0xd40))));  /* 0x1014df8a8 */
    /* decoy store removed: slot never read */
    if (((((t5 + 0x1) | 0x259dfe63) & 0x3dddfef7) == 0x4bd3e0d6)) goto L_1014df8ec;  /* 0x1014df8e8 */
    /* 0x1014df908: umull x7, w17, w7 */
    /* 0x1014df930: umull x17, w17, w7 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff690, 0x0));  /* table 101fff690, 64 entries */  /* 0x1014df958 */
    return 0;  /* 0x1014df958 */
    /* decoy store removed: slot never read */
    if ((a1 != 0x0)) goto L_1014df980;  /* 0x1014df97c */
    goto L_1014dfac4;  /* 0x1014df97c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x18880940);  /* runtime-computed target */  /* 0x1014dfa00 */
    return 0;  /* 0x1014dfa00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x39da2b3a);  /* runtime-computed target */  /* 0x1014dfa5c */
    return 0;  /* 0x1014dfa5c */
    *(uint64_t *)(a1 + 0x8) = *(uint64_t *)(a1);  /* 0x1014dfa64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x39da2b3a);  /* runtime-computed target */  /* 0x1014dfac0 */
    return 0;  /* 0x1014dfac0 */
    /* decoy store removed: slot never read */
    if ((a2 == 0x0)) goto L_1014ec344;  /* 0x1014dfae0 */
    /* decoy store removed: slot never read */
    t6 = ax_dispatch(0x101fff6e0, (((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) == 0x0 ? 1 : 0));  /* 0x1014dfafc */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x1014dfb04 */
    return 0;  /* 0x1014dfb04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* runtime-computed target */  /* 0x1014dfb28 */
    return 0;  /* 0x1014dfb28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6bd04d8d);  /* runtime-computed target */  /* 0x1014dfb94 */
    return 0;  /* 0x1014dfb94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6bd04d8d);  /* runtime-computed target */  /* 0x1014dfbac */
    return 0;  /* 0x1014dfbac */
    t7 = ((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint64_t *)(a2 + 0x8)) ? 1 : 0);  /* 0x1014dfbb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff720, t7));  /* table 101fff720, 64 entries */  /* 0x1014dfbcc */
    return 0;  /* 0x1014dfbcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014dfbe4);  /* runtime-computed target */  /* 0x1014dfbe0 */
    return 0;  /* 0x1014dfbe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x6bd04d8d);  /* runtime-computed target */  /* 0x1014dfbf8 */
    return 0;  /* 0x1014dfbf8 */
    t8 = ((*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20)) == 0x0 ? 1 : 0);  /* 0x1014dfc04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff750, t8));  /* table 101fff750, 64 entries */  /* 0x1014dfc18 */
    return 0;  /* 0x1014dfc18 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xfd89167);  /* runtime-computed target */  /* 0x1014dfcb4 */
    return 0;  /* 0x1014dfcb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ecfd0);  /* runtime-computed target */  /* 0x1014dfccc */
    return 0;  /* 0x1014dfccc */
L_1014dfcd0:;
    t9 = (((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) | ~ 0x4f2fede285bd931;  /* 0x1014dfd00 */
    /* 0x1014dfd14: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    if ((0xd6572a17 > (((t9 + 0x4f2fede285bd931) + 0x1) - 0x0 + 0x0))) goto L_1014dfd54;  /* 0x1014dfd44 */
    /* indirect call through *(uint64_t *)(0x46d3cf2f) */  /* 0x1014dfd4c */
    _getpid();  /* 0x1014dfd50 */
    /* indirect call through *(uint64_t *)(0x46d3cf2f) */  /* 0x1014dfda0 */
    _getpid();  /* 0x1014dfda4 */
    /* decoy store removed: slot never read */
    if ((((((0x98c4cc44 / 0xae5c13d6) & 0xcfc75df) * 0xbaecf15c) | 0xc1cdf751) == 0x77e5b057)) goto L_1014dfd48;  /* 0x1014dfdb8 */
    /* decoy store removed: slot never read */
    if ((0 > 0x0)) goto L_1014dfdd8;  /* 0x1014dfdd4 */
    goto L_1014dfde0;  /* 0x1014dfdd4 */
    _kill(0, 0x9, a2);  /* 0x1014dfddc */
    *(uint64_t *)(0xc746c0df) = 0x0;  /* 0x1014dfdec */
    t10 = (uint64_t)_nanosleep(0xc746c0df, 0xc746c0df, a2);  /* 0x1014dfdf8 */
    /* decoy store removed: slot never read */
    if ((t10 == 0x0)) goto L_1014dfe18;  /* 0x1014dfe14 */
    goto L_1014dfef0;  /* 0x1014dfe14 */
    /* decoy store removed: slot never read */
    t11 = ax_dispatch(0x1020002f0, (((((0x8bf2e7bf & ~ a1) << 0x0) - (0x8bf2e7bf ^ a1) | 0x1ccc0000) * 0x33bf0000) == 0x3d6c0000 ? 1 : 0));  /* 0x1014dfe6c */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x1014dfe74 */
    return 0;  /* 0x1014dfe74 */
    ___error(t10, 0xc746c0df, a2);  /* 0x1014dfe78 */
    t12 = (uint64_t)___error(0, 0xc746c0df, a2);  /* 0x1014dfeb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000300, 0x0));  /* table 102000300, 64 entries */  /* 0x1014dfed0 */
    return 0;  /* 0x1014dfed0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t12)) == 0x0)) goto L_1014dfdf0;  /* 0x1014dfeec */
    goto L_1014dfcd0;  /* 0x1014dfef0 */
L_1014dfef4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001460, 0x0));  /* table 102001460, 64 entries */  /* 0x1014dff6c */
    return 0;  /* 0x1014dff6c */
    *(uint64_t *)(((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) + 0x8) = 0;  /* 0x1014dff70 */
    *(uint64_t *)((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) = 0;  /* 0x1014dff74 */
    t13 = (((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) & ~ 0x35245688;  /* 0x1014dff8c */
    t14 = 0x35245688 & ~ (((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014dff90 */
    t15 = (((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) & ~ 0x1bd4794f;  /* 0x1014dff94 */
    t16 = 0x1bd4794f & ~ (((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014dff98 */
    /* 0x1014dffb8: umull x8, w8, w9 */
    t17 = (((((t13 | t14) ^ (t15 | t16) | ~ 0xfffffffff52fd6b8) >> 0x0) & ~ 0x35d80000) << 0x0) - ((((t13 | t14) ^ (t15 | t16) | ~ 0xfffffffff52fd6b8) >> 0x0) ^ 0x35d80000);  /* 0x1014dffcc */
    *(uint64_t *)((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) = 0;  /* 0x1014dfff0 */
    *(uint64_t *)(((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) + 0x8) = 0;  /* 0x1014dfff4 */
    /* decoy store removed: slot never read */
    if (((t17 | ~ 0xb8200000) & (t17 | 0xb8200000) < 0x5a60000)) goto L_1014dff78;  /* 0x1014e0008 */
    uint64_t t_2c = sub_1015cfa80(0x0, 0x101fd2000, 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e002c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001490, 0x0));  /* table 102001490, 64 entries */  /* 0x1014e010c */
    return 0;  /* 0x1014e010c */
    uint64_t t_118 = sub_1014a2d34(t_2c, (((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10, 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e0118 */
    /* 0x1014e0138: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e0184);  /* runtime-computed target */  /* 0x1014e0180 */
    return 0;  /* 0x1014e0180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020014c0, t_118));  /* table 1020014c0, 64 entries */  /* 0x1014e0194 */
    return 0;  /* 0x1014e0194 */
    v8_19c = *(uint32_t *)((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10);  /* 0x1014e019c */
    v9_1b4 = *(uint32_t *)(((((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) - 0x10) + 0x8);  /* 0x1014e01b4 */
    /* 0x1014e01bc: ccmp w10, w12, #2, lo */
    /* decoy store removed: slot never read */
    if (((v8_19c + 0x0) < 0x10000)) goto L_1014e0248;  /* 0x1014e01d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020014e0, 0x1));  /* table 1020014e0, 64 entries */  /* 0x1014e0244 */
    return 0;  /* 0x1014e0244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001500, 0x0));  /* table 102001500, 64 entries */  /* 0x1014e02dc */
    return 0;  /* 0x1014e02dc */
    *(uint64_t *)(t4) = 0;  /* 0x1014e02e4 */
    *(uint64_t *)(t4 + 0x10) = *(uint32_t *)(ax_dispatch(0x102001500, 0x0));  /* 0x1014e02ec */
    /* 0x1014e02f0: scvtf s0, w8 */
    /* 0x1014e02f8: fmov s1, w12 */
    /* 0x1014e02fc: fdiv s0, s0, s1 */
    /* 0x1014e0300: scvtf s2, w9 */
    /* 0x1014e0304: fdiv s1, s2, s1 */
    *(uint64_t *)(t4 + 0x8) = 0x0;  /* 0x1014e0308 */
    *(uint64_t *)(t4 + 0x10) = 0x0;  /* 0x1014e0308 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x1014e0310 */
    *(uint64_t *)(t4) = 0;  /* 0x1014e0360 */
    *(uint64_t *)(t4 + 0x10) = *(uint32_t *)(0xffffffffe67f5704);  /* 0x1014e0368 */
    /* 0x1014e036c: scvtf s0, w8 */
    /* 0x1014e0374: fmov s1, w12 */
    /* 0x1014e0378: fdiv s0, s0, s1 */
    /* 0x1014e037c: scvtf s2, w9 */
    /* 0x1014e0380: fdiv s1, s2, s1 */
    *(uint64_t *)(t4 + 0x8) = 0x0;  /* 0x1014e0384 */
    *(uint64_t *)(t4 + 0x10) = 0x0;  /* 0x1014e0384 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x1014e038c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001510, 0x1));  /* table 102001510, 64 entries */  /* 0x1014e03a0 */
    return 0;  /* 0x1014e03a0 */
    uint64_t t_3b4 = sub_1014db520(0x0, t4 + 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e03b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001530, 0x1));  /* table 102001530, 64 entries */  /* 0x1014e04a8 */
    return 0;  /* 0x1014e04a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001540, t_3b4));  /* table 102001540, 64 entries */  /* 0x1014e04c0 */
    return 0;  /* 0x1014e04c0 */
    /* 0x1014e0508: umull x10, w10, w11 */
    /* 0x1014e0524: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* 0x1014e055c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001560, 0x1));  /* table 102001560, 64 entries */  /* 0x1014e0590 */
    return 0;  /* 0x1014e0590 */
    uint64_t t_5b4 = sub_1015cfa80(0x0, 0x101fd2000, 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e05b4 */
    /* decoy store removed: slot never read */
    v11_638 = ax_dispatch(0x102001570, ((((((0x7fef0ab1 / 0x5caeb1dc) - 0x1a560000) - 0x68b00000) + 0xc1130000) | ~ 0x55020000) < 0x606e0000 ? 1 : 0));  /* 0x1014e0638 */
    ax_indirect_jump(v11_638);  /* runtime-computed target */  /* 0x1014e0640 */
    return 0;  /* 0x1014e0640 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0;  /* 0x1014e0648 */
    v12_680 = (((0xaaca0000 & ~ (0xdf36f822 / 0xe3ad71a5)) | ((0xdf36f822 / 0xe3ad71a5) & ~ 0xaaca0000) + 0xd6d50000) & ~ 0xffde0000) * (0xffde0000 & ~ ((0xaaca0000 & ~ (0xdf36f822 / 0xe3ad71a5)) | ((0xdf36f822 / 0xe3ad71a5) & ~ 0xaaca0000) + 0xd6d50000));  /* 0x1014e0680 */
    v11_68c = (((0xaaca0000 & ~ (0xdf36f822 / 0xe3ad71a5)) | ((0xdf36f822 / 0xe3ad71a5) & ~ 0xaaca0000) + 0xd6d50000) | 0xffde0000) * (((0xaaca0000 & ~ (0xdf36f822 / 0xe3ad71a5)) | ((0xdf36f822 / 0xe3ad71a5) & ~ 0xaaca0000) + 0xd6d50000) & 0xffde0000) + v12_680;  /* 0x1014e068c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)) = 0;  /* 0x1014e06a4 */
    /* decoy store removed: slot never read */
    if ((v11_68c > 0x35340000)) goto L_1014e06bc;  /* 0x1014e06b8 */
    goto L_1014e064c;  /* 0x1014e06b8 */
    /* decoy store removed: slot never read */
    if ((t_5b4 > 0x0)) goto L_1014e06dc;  /* 0x1014e06d8 */
    goto L_1014e0ac0;  /* 0x1014e06d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020015a0, 0x0));  /* table 1020015a0, 64 entries */  /* 0x1014e0754 */
    return 0;  /* 0x1014e0754 */
    /* 0x1014e0790: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020015b0, 0x1));  /* table 1020015b0, 64 entries */  /* 0x1014e07b8 */
    return 0;  /* 0x1014e07b8 */
    uint64_t t_7c8 = sub_1014a2d34(t_5b4 - 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x60), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e07c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020015c0, t_7c8));  /* table 1020015c0, 64 entries */  /* 0x1014e07e0 */
    return 0;  /* 0x1014e07e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020015d0, 0x0));  /* table 1020015d0, 64 entries */  /* 0x1014e088c */
    return 0;  /* 0x1014e088c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020015e0, 0x0));  /* table 1020015e0, 64 entries */  /* 0x1014e0900 */
    return 0;  /* 0x1014e0900 */
    uint64_t t_910 = sub_1014a2d34(t_5b4 + 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x50), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e0910 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e0938);  /* runtime-computed target */  /* 0x1014e0934 */
    return 0;  /* 0x1014e0934 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001600, 0x1));  /* table 102001600, 64 entries */  /* 0x1014e09a0 */
    return 0;  /* 0x1014e09a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001610, ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) <= 0x0 ? 0 : t_910)));  /* table 102001610, 64 entries */  /* 0x1014e09b8 */
    return 0;  /* 0x1014e09b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001620, 0x1));  /* table 102001620, 64 entries */  /* 0x1014e0a08 */
    return 0;  /* 0x1014e0a08 */
    v8_a20 = ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60))) < 0x0 ? (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60))) + 0x0 : *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)));  /* 0x1014e0a20 */
    *(uint64_t *)(t4 + 0x4) = v8_a20 >> 0x0;  /* 0x1014e0a2c */
    /* 0x1014e0a64: umull x8, w8, w10 */
    v11_a90 = ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60))) < 0x0 ? (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60))) + 0x0 : *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60)));  /* 0x1014e0a90 */
    *(uint64_t *)(t4 + 0x4) = v11_a90 >> 0x0;  /* 0x1014e0a9c */
    /* 0x1014e0aa4: ccmp w11, w9, #0, gt */
    /* decoy store removed: slot never read */
    if ((((((0x51167c57 / 0x1ebb8b29) | 0x6e860000) + 0xa9660000) >> 0x0) > 0xe7920000)) goto L_1014e0a30;  /* 0x1014e0abc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001650, 0x0));  /* table 102001650, 64 entries */  /* 0x1014e0b84 */
    return 0;  /* 0x1014e0b84 */
    *(uint8_t *)(t4) = ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x60))) <= 0x0 ? 1 : 0);  /* 0x1014e0b94 */
    /* 0x1014e0ba4: ccmp w8, w9, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) != 0x0)) goto L_1014e0bc0;  /* 0x1014e0bbc */
    goto L_1014e1550;  /* 0x1014e0bbc */
    /* 0x1014e0bf8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001670, 0x1));  /* table 102001670, 64 entries */  /* 0x1014e0c20 */
    return 0;  /* 0x1014e0c20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001680, 0x1));  /* table 102001680, 64 entries */  /* 0x1014e0c84 */
    return 0;  /* 0x1014e0c84 */
    v11_c8c = ((*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) < ((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) ? 1 : 0);  /* 0x1014e0c8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001690, v11_c8c));  /* table 102001690, 64 entries */  /* 0x1014e0ca0 */
    return 0;  /* 0x1014e0ca0 */
    /* 0x1014e0d14: umull x11, w11, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020016c0, 0x0));  /* table 1020016c0, 64 entries */  /* 0x1014e0d3c */
    return 0;  /* 0x1014e0d3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020016a0, 0x0));  /* table 1020016a0, 64 entries */  /* 0x1014e0dc4 */
    return 0;  /* 0x1014e0dc4 */
    *(uint64_t *)((*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e0dd4 */
    *(uint64_t *)(*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) = *(uint32_t *)(t4);  /* 0x1014e0dd8 */
    *(uint64_t *)((*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e0e14 */
    *(uint64_t *)(*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) = *(uint32_t *)(t4);  /* 0x1014e0e18 */
    v21_e1c = (*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) + (*(uint32_t *)(t4));  /* 0x1014e0e1c */
    /* decoy store removed: slot never read */
    if (((0xb1e25120 / 0x67112a9d + 0xa7210000) != 0x91cf0000)) goto L_1014e1494;  /* 0x1014e0e30 */
    goto L_1014e0ddc;  /* 0x1014e0e30 */
L_1014e0e34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020016d0, 0x0));  /* table 1020016d0, 64 entries */  /* 0x1014e0e80 */
    return 0;  /* 0x1014e0e80 */
    v10_e84 = (*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8)) - (*(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20));  /* 0x1014e0e84 */
    /* decoy store removed: slot never read */
    v12_eac = ax_dispatch(0x1020016e0, (((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) + (*(uint32_t *)(t4)) > 0xccc000000000000 ? 1 : 0));  /* 0x1014e0eac */
    ax_indirect_jump(v12_eac);  /* runtime-computed target */  /* 0x1014e0eb8 */
    return 0;  /* 0x1014e0eb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e0f08);  /* runtime-computed target */  /* 0x1014e0ef8 */
    return 0;  /* 0x1014e0ef8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x20) = (((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10;  /* 0x1014e0f04 */
    v16_f64 = (*(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x5898dc1e7dda0000) + 0xa76723e21a300000;  /* 0x1014e0f64 */
    v0_f80 = (((v16_f64 >> (*(uint32_t *)(t4))) * 0xcccd) << (*(uint32_t *)(t4)) > ((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) + (*(uint32_t *)(t4)) ? ((v16_f64 >> (*(uint32_t *)(t4))) * 0xcccd) << (*(uint32_t *)(t4)) : ((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) + (*(uint32_t *)(t4)));  /* 0x1014e0f80 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x20) = (((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10;  /* 0x1014e0f94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001720, 0x1));  /* table 102001720, 64 entries */  /* 0x1014e0fa8 */
    return 0;  /* 0x1014e0fa8 */
    v8_fb0 = ((((v16_f64 >> (*(uint32_t *)(t4))) * 0xcccd) < 0x666000000000000 ? v0_f80 : 0xccc000000000000) == (*(uint32_t *)(t4)) ? 1 : 0);  /* 0x1014e0fb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001730, v8_fb0));  /* table 102001730, 64 entries */  /* 0x1014e0fc4 */
    return 0;  /* 0x1014e0fc4 */
    /* 0x1014e1044: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x102001750, (((0x5612cf5304080000 << (*(uint32_t *)(t4))) - 0x5612cf53044d0000) != 0x66af0000 ? 1 : 0));  /* 0x1014e10c4 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x1014e10cc */
    return 0;  /* 0x1014e10cc */
    t19 = sub_10154f1e0((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10, (((v16_f64 >> (*(uint32_t *)(t4))) * 0xcccd) < 0x666000000000000 ? v0_f80 : 0xccc000000000000), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e10d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    goto L_1014e10e8;  /* 0x1014e10dc */
L_1014e10e0:;
    goto L_1014e0e34;  /* 0x1014e10e0 */
L_1014e10e4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_1014e10e8:;
    *(uint64_t *)((((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e1110 */
    *(uint64_t *)(((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) = *(uint32_t *)(t4);  /* 0x1014e1114 */
    /* 0x1014e1120: fmov x10, d0 */
    /* decoy store removed: slot never read */
    t20 = ((*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) == ((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) ? 1 : 0);  /* 0x1014e1130 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001760, t20));  /* table 102001760, 64 entries */  /* 0x1014e1148 */
    return 0;  /* 0x1014e1148 */
    t21 = (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x94fffff) | ~ 0xf2120000;  /* 0x1014e1170 */
    /* decoy store removed: slot never read */
    if (((t21 | 0xe6360000) < 0xb360000)) goto L_1014e1238;  /* 0x1014e11a0 */
L_1014e11a4:;
    /* 0x1014e11c0: umull x12, w12, w13 */
    t22 = (0xe6a8c996 / 0x8d0a6385) >> (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20));  /* 0x1014e11c4 */
    *(uint64_t *)((((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) + -0x4) = *(uint32_t *)((*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) + -0x4);  /* 0x1014e11f8 */
    *(uint64_t *)((((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) + -0x14) = *(uint32_t *)((*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) + -0x14);  /* 0x1014e11fc */
    /* decoy store removed: slot never read */
    if ((((t22 | 0x3ec50000) * 0x36e70000) > 0xd7cc0000)) goto L_1014e1238;  /* 0x1014e1210 */
    t23 = (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) - (*(uint32_t *)((*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) + -0x14));  /* 0x1014e1214 */
    t24 = (((v10_e84 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) - (*(uint32_t *)((*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) + -0x14));  /* 0x1014e1218 */
    /* decoy store removed: slot never read */
    t25 = ax_dispatch(0x102001790, (t23 == ((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) ? 1 : 0));  /* 0x1014e122c */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x1014e1234 */
    return 0;  /* 0x1014e1234 */
    *(uint64_t *)(t24 + -0x4) = *(uint32_t *)(t23 + -0x4);  /* 0x1014e1240 */
    *(uint64_t *)(t24 + -0x14) = *(uint32_t *)(t23 + -0x14);  /* 0x1014e1244 */
    goto L_1014e11a4;  /* 0x1014e1248 */
L_1014e124c:;
    /* 0x1014e12b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x3d8c3c6100000000 >> (*(uint32_t *)(t23 + -0x14))) != 0xdf140000)) goto L_1014e12dc;  /* 0x1014e12d8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020017b0, 0x0));  /* table 1020017b0, 64 entries */  /* 0x1014e1330 */
    return 0;  /* 0x1014e1330 */
    t26 = (0x18406110 << (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20))) - 0xfd506310;  /* 0x1014e1350 */
    /* 0x1014e1368: umull x9, w8, w9 */
    t27 = (t26 | 0x1bdd0000) - (0x43fc0000 >> (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)));  /* 0x1014e1370 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0xe79a0000)) goto L_1014e13dc;  /* 0x1014e139c */
    t28 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20));  /* 0x1014e13a4 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) = t24;  /* 0x1014e13b8 */
    *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8) = t28;  /* 0x1014e13b8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x8) = *(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20);  /* 0x1014e13c4 */
    *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x10) = 0x8290000 * (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) + 0;  /* 0x1014e13cc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x18) = *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x10);  /* 0x1014e13d0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20);  /* 0x1014e13d4 */
    t29 = sub_10154f4ac(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), (((v16_f64 >> (*(uint32_t *)(t4))) * 0xcccd) < 0x666000000000000 ? v0_f80 : 0xccc000000000000), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e13d8 */
    t30 = (0x279ca9f1 ^ (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20))) & 0x2000000;  /* 0x1014e1428 */
    t31 = (*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20));  /* 0x1014e1438 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x8) = *(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20);  /* 0x1014e1458 */
    *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x10) = 0x200000 * (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) + 0;  /* 0x1014e1460 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) + 0x18) = *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x10);  /* 0x1014e146c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20);  /* 0x1014e1470 */
    t32 = sub_10154f4ac(*(uint64_t *)(((uint64_t)ax_frame) + 0x48), (((v16_f64 >> (*(uint32_t *)(t4))) * 0xcccd) < 0x666000000000000 ? v0_f80 : 0xccc000000000000), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e1474 */
    /* decoy store removed: slot never read */
    if ((t30 > 0x431e0000)) goto L_1014e13a0;  /* 0x1014e1490 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020017e0, 0x1));  /* table 1020017e0, 64 entries */  /* 0x1014e14c8 */
    return 0;  /* 0x1014e14c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020017f0, 0x1));  /* table 1020017f0, 64 entries */  /* 0x1014e154c */
    return 0;  /* 0x1014e154c */
    t33 = ((*(uint32_t *)(((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10)) == t1 ? 1 : 0);  /* 0x1014e1560 */
    t34 = (a1 != (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) ? 1 : 0) & ~ (t33 ^ (a1 != (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) ? 1 : 0));  /* 0x1014e1568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001820, t34));  /* table 102001820, 64 entries */  /* 0x1014e157c */
    return 0;  /* 0x1014e157c */
    t35 = (((0x34e0000 & ~ (0x35d97bb0 / 0x69d31beb)) | ((0x35d97bb0 / 0x69d31beb) & ~ 0x34e0000) ^ 0x34040000) & ~ 0xc1a90000) | ~ (((0x34e0000 & ~ (0x35d97bb0 / 0x69d31beb)) | ((0x35d97bb0 / 0x69d31beb) & ~ 0x34e0000) ^ 0x40280000) | ~ 0xc1a90000);  /* 0x1014e15d8 */
    /* decoy store removed: slot never read */
    if ((t35 == 0x95c80000)) goto L_1014e1600;  /* 0x1014e15fc */
    t36 = ((*(uint32_t *)(t4 + 0x4)) >= (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) ? 0 : *(uint8_t *)(t4));  /* 0x1014e1658 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001840, 0x0));  /* table 102001840, 64 entries */  /* 0x1014e166c */
    return 0;  /* 0x1014e166c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001850, t36));  /* table 102001850, 64 entries */  /* 0x1014e1680 */
    return 0;  /* 0x1014e1680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001860, 0x1));  /* table 102001860, 64 entries */  /* 0x1014e16e4 */
    return 0;  /* 0x1014e16e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001870, 0x1));  /* table 102001870, 64 entries */  /* 0x1014e173c */
    return 0;  /* 0x1014e173c */
    t37 = ((*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) < (((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) ? 1 : 0);  /* 0x1014e1744 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001880, t37));  /* table 102001880, 64 entries */  /* 0x1014e1758 */
    return 0;  /* 0x1014e1758 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020018b0, 0x0));  /* table 1020018b0, 64 entries */  /* 0x1014e1800 */
    return 0;  /* 0x1014e1800 */
    /* 0x1014e1858: umull x12, w12, w13 */
    t38 = ((0x528ba7b43aa60d8 >> (*(uint32_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20))) > 0x662e0000 ? 1 : 0);  /* 0x1014e186c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001890, t38));  /* table 102001890, 64 entries */  /* 0x1014e1880 */
    return 0;  /* 0x1014e1880 */
L_1014e1884:;
    *(uint64_t *)((*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e18ec */
    *(uint64_t *)(*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) = *(uint32_t *)(t4);  /* 0x1014e18f0 */
    t39 = (*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) + (*(uint32_t *)(t4));  /* 0x1014e18f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020018a0, 0x1));  /* table 1020018a0, 64 entries */  /* 0x1014e1908 */
    return 0;  /* 0x1014e1908 */
    *(uint64_t *)((*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e1918 */
    *(uint64_t *)(*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) = *(uint32_t *)(t4);  /* 0x1014e191c */
    goto L_1014e1884;  /* 0x1014e1920 */
L_1014e1924:;
    /* 0x1014e1938: eon w11, w11, w15 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020018c0, 0x1));  /* table 1020018c0, 64 entries */  /* 0x1014e1984 */
    return 0;  /* 0x1014e1984 */
    goto L_1014e1924;  /* 0x1014e1988 */
L_1014e198c:;
    t40 = (*(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8)) + (*(uint32_t *)(t4 + 0x10));  /* 0x1014e198c */
    t41 = (t40 - (*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) - (*(uint32_t *)(t4 + 0x10));  /* 0x1014e1994 */
    /* decoy store removed: slot never read */
    t42 = ax_dispatch(0x1020018d0, (((t41 >> (*(uint32_t *)(t4))) * 0xcccd) + (*(uint32_t *)(t4)) > 0x6cd20000 ? 1 : 0));  /* 0x1014e19bc */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x1014e19c8 */
    return 0;  /* 0x1014e19c8 */
    /* 0x1014e1a00: umull x15, w15, w16 */
    /* decoy store removed: slot never read */
    t43 = ax_dispatch(0x1020018e0, ((0xc4d30000 & ~ (0xc252f07d / 0x93e23102) >> (*(uint32_t *)(t4))) != 0x33e90000 ? 1 : 0));  /* 0x1014e1a2c */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1014e1a34 */
    return 0;  /* 0x1014e1a34 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x20) = (((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014e1a40 */
    t44 = ((0xefc941ad / 0xad0f261c) | 0xf10c0000) * ((0xefc941ad / 0xad0f261c) & 0xf10c0000) + ((0xefc941ad / 0xad0f261c) | ~ 0xf10c0000) * ((0xefc941ad / 0xad0f261c) & ~ 0xf10c0000);  /* 0x1014e1a70 */
    /* 0x1014e1a7c: umull x15, w15, w16 */
    t45 = (((t44 >> (*(uint32_t *)(t4))) + 0xba290000) - ((t44 >> (*(uint32_t *)(t4))) & 0xba290000) > 0xeec50000 ? 1 : 0);  /* 0x1014e1a9c */
    t46 = (*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0xa74e0000) >> (*(uint32_t *)(t4));  /* 0x1014e1aa4 */
    t47 = ((t46 * 0xcccd) << (*(uint32_t *)(t4)) > ((t41 >> (*(uint32_t *)(t4))) * 0xcccd) + (*(uint32_t *)(t4)) ? (t46 * 0xcccd) << (*(uint32_t *)(t4)) : ((t41 >> (*(uint32_t *)(t4))) * 0xcccd) + (*(uint32_t *)(t4)));  /* 0x1014e1abc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x20) = (((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014e1ad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020018f0, t45));  /* table 1020018f0, 64 entries */  /* 0x1014e1ae4 */
    return 0;  /* 0x1014e1ae4 */
    /* decoy store removed: slot never read */
    t48 = ax_dispatch(0x102001900, (((t46 * 0xcccd) < 0x666000000000000 ? t47 : 0x6cd20000) == (*(uint32_t *)(t4)) ? 1 : 0));  /* 0x1014e1af8 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x1014e1b00 */
    return 0;  /* 0x1014e1b00 */
    t49 = sub_10154f1e0((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((t46 * 0xcccd) < 0x666000000000000 ? t47 : 0x6cd20000), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e1b08 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = ((t46 * 0xcccd) < 0x666000000000000 ? t47 : 0x6cd20000);  /* 0x1014e1b10 */
    goto L_1014e1b20;  /* 0x1014e1b14 */
L_1014e1b18:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = 0;  /* 0x1014e1b1c */
L_1014e1b20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001910, 0x0));  /* table 102001910, 64 entries */  /* 0x1014e1bac */
    return 0;  /* 0x1014e1bac */
L_1014e1bb0:;
    t50 = ((0xa38319eb / 0x38a3d506) | 0xcbcd0000) * ((0xa38319eb / 0x38a3d506) & 0xcbcd0000) + ((0xa38319eb / 0x38a3d506) | ~ 0xcbcd0000) * ((0xa38319eb / 0x38a3d506) & ~ 0xcbcd0000);  /* 0x1014e1bdc */
    *(uint64_t *)(((t41 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) = *(uint32_t *)(t4);  /* 0x1014e1c20 */
    /* decoy store removed: slot never read */
    *(uint64_t *)((((t41 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(t4)) + 0) + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e1c28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t51 = ax_dispatch(0x102001920, (((t50 | ~ 0x75d30000) + 0x2a250000) - (0x2a250000 & ~ (t50 | ~ 0x75d30000)) < 0x630000 ? 1 : 0));  /* 0x1014e1c40 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x1014e1c48 */
    return 0;  /* 0x1014e1c48 */
    /* 0x1014e1c50: fmov x8, d0 */
    t52 = ((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) == 0xcbcd0000 ? 1 : 0);  /* 0x1014e1c5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001930, t52));  /* table 102001930, 64 entries */  /* 0x1014e1c84 */
    return 0;  /* 0x1014e1c84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001940, 0x1));  /* table 102001940, 64 entries */  /* 0x1014e1cf8 */
    return 0;  /* 0x1014e1cf8 */
    t53 = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x4);  /* 0x1014e1d00 */
    *(uint64_t *)(t24 + -0x4) = t53;  /* 0x1014e1d04 */
    *(uint64_t *)(t24 + -0x14) = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14);  /* 0x1014e1d08 */
    t54 = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14);  /* 0x1014e1d38 */
    t55 = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x4);  /* 0x1014e1d4c */
    *(uint64_t *)(t24 + -0x4) = t55;  /* 0x1014e1d50 */
    *(uint64_t *)(t24 + -0x14) = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14);  /* 0x1014e1d54 */
    /* decoy store removed: slot never read */
    t56 = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14);  /* 0x1014e1d64 */
    ax_indirect_jump(ax_dispatch(0x102001950, 0x1));  /* table 102001950, 64 entries */  /* 0x1014e1d68 */
    return 0;  /* 0x1014e1d68 */
    t57 = (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) - (*(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14));  /* 0x1014e1d6c */
    t58 = t24 - (*(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14));  /* 0x1014e1d70 */
    /* decoy store removed: slot never read */
    t59 = *(uint32_t *)((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + -0x14);  /* 0x1014e1d88 */
    if ((t57 == 0xcbcd0000)) goto L_1014e1d90;  /* 0x1014e1d8c */
    goto L_1014e1c88;  /* 0x1014e1d8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e1e04);  /* runtime-computed target */  /* 0x1014e1db8 */
    return 0;  /* 0x1014e1db8 */
    t60 = ((t41 >> (*(uint32_t *)(t4))) * 0xcccd) * (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + 0;  /* 0x1014e1dd0 */
    *(uint64_t *)(t60 + 0x10) = *(uint32_t *)(t4 + 0x10);  /* 0x1014e1dd4 */
    *(uint64_t *)(t60) = *(uint32_t *)(t4);  /* 0x1014e1dd8 */
    goto L_1014e1bb0;  /* 0x1014e1ddc */
L_1014e1de0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e1e04);  /* runtime-computed target */  /* 0x1014e1e00 */
    return 0;  /* 0x1014e1e00 */
L_1014e1e04:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x8) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20);  /* 0x1014e1e3c */
    *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x10) = 0 * (*(uint32_t *)(t4)) + 0;  /* 0x1014e1e44 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x18) = *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x10);  /* 0x1014e1e48 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20);  /* 0x1014e1e4c */
    t61 = sub_10154f4ac(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), ((t46 * 0xcccd) < 0x666000000000000 ? t47 : 0x6cd20000), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e1e50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001980, 0x0));  /* table 102001980, 64 entries */  /* 0x1014e1e64 */
    return 0;  /* 0x1014e1e64 */
    /* 0x1014e1e98: umull x9, w9, w10 */
    t62 = 0xe0ae05d64e70000 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e1e9c */
    /* decoy store removed: slot never read */
    if (((((t62 - 0xdd780000) - 0xaf6f0000) + 0xdd780000) < 0xf8390000)) goto L_1014e1ee8;  /* 0x1014e1edc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020019a0, 0x1));  /* table 1020019a0, 64 entries */  /* 0x1014e1f40 */
    return 0;  /* 0x1014e1f40 */
    t63 = ((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x46d3cf2f) == (((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) ? 1 : 0);  /* 0x1014e1f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020019b0, t63));  /* table 1020019b0, 64 entries */  /* 0x1014e1f64 */
    return 0;  /* 0x1014e1f64 */
    t64 = (ax_dispatch(0x1020019b0, t63)) + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e1f6c */
    *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) = t58;  /* 0x1014e1f80 */
    *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8) = t64;  /* 0x1014e1f80 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x8) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20);  /* 0x1014e1f8c */
    *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x10) = 0 * (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) + 0;  /* 0x1014e1f94 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x18) = *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x10);  /* 0x1014e1f98 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20);  /* 0x1014e1f9c */
    t65 = sub_10154f4ac(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), ((t46 * 0xcccd) < 0x666000000000000 ? t47 : 0x6cd20000), 0x0, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e1fa0 */
    goto L_1014e1e04;  /* 0x1014e1fa4 */
L_1014e1fa8:;
    t66 = (0x2836fbff << (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) - 0x2836fbff;  /* 0x1014e1fdc */
    /* decoy store removed: slot never read */
    if (((t66 & 0xd850000) > 0xe2ab0000)) goto L_1014e1fa8;  /* 0x1014e200c */
    t67 = (((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2014 */
    /* decoy store removed: slot never read */
    t68 = (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x46d3cf2f) + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e201c */
    /* decoy store removed: slot never read */
    t69 = ax_dispatch(0x1020019b0, (t68 == (((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) ? 1 : 0));  /* 0x1014e2034 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x1014e203c */
    return 0;  /* 0x1014e203c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020013b0, 0x0));  /* table 1020013b0, 64 entries */  /* 0x1014e20a0 */
    return 0;  /* 0x1014e20a0 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) = 0;  /* 0x1014e20a4 */
    /* 0x1014e20c4: umull x8, w8, w9 */
    t70 = (0x902c360 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) | 0xcf4f0000;  /* 0x1014e20d4 */
    t71 = ((t70 & (((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10)) < 0xb8490000 ? 1 : 0);  /* 0x1014e20e8 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10) = 0;  /* 0x1014e20f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020013c0, t71));  /* table 1020013c0, 64 entries */  /* 0x1014e2104 */
    return 0;  /* 0x1014e2104 */
    t72 = sub_1014a2d34(t58 + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)), ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e2110 */
    /* 0x1014e2158: umull x8, w8, w9 */
    t73 = 0xffffffffdf7fffff >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e215c */
    /* decoy store removed: slot never read */
    t74 = (0x1dce6f3fb & ~ ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20)) * (((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) & ~ 0x1dce6f3fb);  /* 0x1014e21a4 */
    t75 = (0x1dce6f3fb | ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20)) * (0x1dce6f3fb & ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20)) + t74;  /* 0x1014e21b0 */
    /* decoy store removed: slot never read */
    if (((t75 | 0x191d0000) < 0x496b0000)) goto L_1014e2174;  /* 0x1014e21e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020013f0, t72));  /* table 1020013f0, 64 entries */  /* 0x1014e21f4 */
    return 0;  /* 0x1014e21f4 */
    t76 = (0x804a0000 << (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) - 0xbb5f0000;  /* 0x1014e222c */
    /* decoy store removed: slot never read */
    if (((t76 * 0x3bf10000) > 0xcfd50000)) goto L_1014e2398;  /* 0x1014e2270 */
L_1014e2274:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001410, 0x1));  /* table 102001410, 64 entries */  /* 0x1014e22f8 */
    return 0;  /* 0x1014e22f8 */
    t77 = (*(uint32_t *)(((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10)) - (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e22fc */
    t78 = (t77 < (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e2304 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001420, t78));  /* table 102001420, 64 entries */  /* 0x1014e2318 */
    return 0;  /* 0x1014e2318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001430, 0x1));  /* table 102001430, 64 entries */  /* 0x1014e2394 */
    return 0;  /* 0x1014e2394 */
    goto L_1014e2274;  /* 0x1014e2398 */
L_1014e239c:;
    t79 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) == (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e23a0 */
    t80 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) != (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e23a4 */
    t81 = ((*(uint32_t *)(((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10)) == t1 ? 1 : 0);  /* 0x1014e2418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001440, 0x0));  /* table 102001440, 64 entries */  /* 0x1014e2430 */
    return 0;  /* 0x1014e2430 */
    t82 = (/* csinc */ 0) ^ (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2438 */
    t83 = (/* csinc */ 0) ^ (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2444 */
    t84 = ((t80 ^ t81) | t82) ^ (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2448 */
    t85 = (t83 | t84) ^ (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2450 */
    t86 = ((/* csinc */ 0) & ((t80 ^ t81) | t82) | t85) & (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2458 */
    /* decoy store removed: slot never read */
    t87 = ((/* csinc */ 0) & ((t80 ^ t81) | t82) | t85) & (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2464 */
    ax_indirect_jump(ax_dispatch(0x102001450, t87));  /* table 102001450, 64 entries */  /* 0x1014e2470 */
    return 0;  /* 0x1014e2470 */
    t88 = ((t68 + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) == (((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) ? 1 : 0);  /* 0x1014e2480 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020019b0, t88));  /* table 1020019b0, 64 entries */  /* 0x1014e2494 */
    return 0;  /* 0x1014e2494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001380, 0x0));  /* table 102001380, 64 entries */  /* 0x1014e2500 */
    return 0;  /* 0x1014e2500 */
    /* 0x1014e2508: ccmp x10, x11, #0, ne */
    t89 = ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x0) == (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e250c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e2544);  /* runtime-computed target */  /* 0x1014e2520 */
    return 0;  /* 0x1014e2520 */
    /* 0x1014e2528: ccmp x10, x11, #0, ne */
    t90 = ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x0) == (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e252c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e2544);  /* runtime-computed target */  /* 0x1014e2540 */
    return 0;  /* 0x1014e2540 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020013a0, t90));  /* table 1020013a0, 64 entries */  /* 0x1014e2558 */
    return 0;  /* 0x1014e2558 */
    /* 0x1014e2580: umull x9, w9, w10 */
    t91 = 0x19c10000 & ~ (0x158667baf >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)));  /* 0x1014e2590 */
    /* decoy store removed: slot never read */
    /* 0x1014e25fc: umull x15, w15, w13 */
    t92 = 0x1dd6b54ced700000 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2600 */
    /* decoy store removed: slot never read */
    if ((t92 < 0x55d80000)) goto L_1014e2620;  /* 0x1014e261c */
    goto L_1014e25d0;  /* 0x1014e261c */
    t93 = sub_10154ef2c(0xa3f80000, ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e2620 */
    __builtin_trap();  /* brk ##1 */  /* 0x1014e2624 */
L_1014e2628:;
L_1014e262c:;
    /* 0x1014e2678: umull x10, w10, w11 */
    t94 = (0x398425fc >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) | 0x12080000;  /* 0x1014e2688 */
    /* decoy store removed: slot never read */
    /* 0x1014e26e4: umull x14, w14, w12 */
    t95 = 0x6e6904afe2fc0000 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e26e8 */
    /* decoy store removed: slot never read */
    if ((t95 < 0x3da60000)) goto L_1014e2708;  /* 0x1014e2704 */
    goto L_1014e26b8;  /* 0x1014e2704 */
    goto L_1014e2710;  /* 0x1014e2708 */
L_1014e270c:;
L_1014e2710:;
    /* decoy store removed: slot never read */
    /* 0x1014e27b8: umull x13, w13, w10 */
    t96 = 0x15eee5dbe7e3df94 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e27bc */
    /* decoy store removed: slot never read */
    if (((t96 | 0xa2600000) < 0xef400000)) goto L_1014e27e0;  /* 0x1014e27dc */
    goto L_1014e2794;  /* 0x1014e27dc */
    goto L_1014e27e8;  /* 0x1014e27e0 */
L_1014e27e4:;
L_1014e27e8:;
    t97 = (0x1004d5dd << (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) - 0x5864d5dd;  /* 0x1014e283c */
    /* decoy store removed: slot never read */
    t98 = (0x90214efe << (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) - 0xb4334efe;  /* 0x1014e2884 */
    t99 = (t98 | 0x76490000) * (t98 & 0x76490000) + (t98 | ~ 0x76490000) * (t98 & ~ 0x76490000) + (0xc5460000 | ~ (t98 | 0x76490000) * (t98 & 0x76490000) + (t98 | ~ 0x76490000) * (t98 & ~ 0x76490000));  /* 0x1014e28a8 */
    t100 = ((t99 + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) < 0x76800000 ? 1 : 0);  /* 0x1014e28b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020019f0, t100));  /* table 1020019f0, 64 entries */  /* 0x1014e28c8 */
    return 0;  /* 0x1014e28c8 */
L_1014e28cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001a90, 0x1));  /* table 102001a90, 64 entries */  /* 0x1014e2940 */
    return 0;  /* 0x1014e2940 */
    t101 = (t93 == (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e2948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000150, t101));  /* table 102000150, 64 entries */  /* 0x1014e295c */
    return 0;  /* 0x1014e295c */
    t102 = sub_100008000(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101fd2000, ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e2968 */
    t103 = sub_1001badf4(t102, ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e296c */
    t104 = sub_101551628(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101fd2000, ((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) - 0x20) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e2978 */
    t105 = (t104 == (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e2980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000160, t105));  /* table 102000160, 64 entries */  /* 0x1014e2994 */
    return 0;  /* 0x1014e2994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000290, 0x0));  /* table 102000290, 64 entries */  /* 0x1014e2a18 */
    return 0;  /* 0x1014e2a18 */
    /* 0x1014e2a24: svc #0x80 */
    /* 0x1014e2a2c: svc #0x80 */
    if (((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) <= (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)))) {
    L_1014e2a38:;
        /* 0x1014e2a44: svc #0x80 */
    }
    *(uint64_t *)(t68 + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101552000;  /* 0x1014e2a54 */
    /* 0x1014e2a80: umull x8, w8, w9 */
    t106 = 0xffffffff820d3f66 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2a84 */
    /* 0x1014e2ab4: svc #0x80 */
    /* 0x1014e2abc: svc #0x80 */
    if (((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) <= (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)))) {
    L_1014e2ac8:;
        /* 0x1014e2ad4: svc #0x80 */
    }
    *(uint64_t *)(t68 + (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101552000;  /* 0x1014e2ae4 */
    /* decoy store removed: slot never read */
    t107 = ax_dispatch(0x1020002a0, ((t106 | 0x3f3f0000) + (0xaf0000 & ~ ((t106 | 0x3f3f0000) ^ 0xaf0000) - 0xaf0000) != 0xa1480000 ? 1 : 0));  /* 0x1014e2af0 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x1014e2af8 */
    return 0;  /* 0x1014e2af8 */
    t108 = (uint64_t)_dispatch_time(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x165a00000, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2b0c */
    t109 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2b1c */
    t110 = (uint64_t)_objc_retainAutoreleasedReturnValue(t109);  /* 0x1014e2b24 */
    t111 = (uint64_t)_dispatch_after(t108, t110, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101934000);  /* 0x1014e2b3c */
    _objc_release(t110);  /* 0x1014e2b44 */
    t112 = sub_100af9a94(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101fd2000, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101934000, 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e2b54 */
    /* decoy store removed: slot never read */
    goto L_1014e2b6c;  /* 0x1014e2b5c */
L_1014e2b60:;
    _objc_begin_catch(t112, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101934000);  /* 0x1014e2b60 */
    /* decoy store removed: slot never read */
L_1014e2b6c:;
    /* 0x1014e2b8c: svc #0x80 */
    /* 0x1014e2b94: svc #0x80 */
    if (((*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) <= (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)))) {
    L_1014e2ba0:;
        /* 0x1014e2bac: svc #0x80 */
    }
    *(uint64_t *)((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x101552000;  /* 0x1014e2bc0 */
    /* decoy store removed: slot never read */
    /* 0x1014e2c1c: umull x9, w8, w9 */
    t113 = 0x7abc0000 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) - 0x155ffb4d5;  /* 0x1014e2c24 */
    t114 = (0x7abc0000 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) + t113;  /* 0x1014e2c28 */
    /* decoy store removed: slot never read */
    if (((t114 + 0xc2330000) > 0xd0000)) goto L_1014e2c64;  /* 0x1014e2c58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000180, 0x1));  /* table 102000180, 64 entries */  /* 0x1014e2ccc */
    return 0;  /* 0x1014e2ccc */
    /* indirect call through *(uint64_t *)((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014e2cd0 */
    /* 0x1014e2cf4: umull x8, w8, w9 */
    t115 = (0x85a05264 >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20))) >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2cf8 */
    /* 0x1014e2d24: umull x8, w8, w9 */
    t116 = (t115 | 0xcceb0000) * (t115 & 0xcceb0000) + (t115 & ~ 0xcceb0000) * (0xcceb0000 & ~ t115) >> (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2d28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020001a0, 0x1));  /* table 1020001a0, 64 entries */  /* 0x1014e2da0 */
    return 0;  /* 0x1014e2da0 */
    t117 = (uint64_t)_getpid();  /* 0x1014e2da4 */
    t118 = (t117 > (*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) ? 1 : 0);  /* 0x1014e2dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020001b0, t118));  /* table 1020001b0, 64 entries */  /* 0x1014e2dc0 */
    return 0;  /* 0x1014e2dc0 */
    _kill(t117, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2dc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020001c0, 0x0));  /* table 1020001c0, 64 entries */  /* 0x1014e2e14 */
    return 0;  /* 0x1014e2e14 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x1018eb000);  /* 0x1014e2e28 */
    /* decoy store removed: slot never read */
    t119 = *(uint32_t *)(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x1018eb000);  /* 0x1014e2e38 */
    ax_indirect_jump(0x8008e532014e2e6c);  /* runtime-computed target */  /* 0x1014e2e3c */
    return 0;  /* 0x1014e2e3c */
    t120 = *(uint32_t *)(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x1018eb000) + 0x1018eb000;  /* 0x1014e2e44 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t120);  /* 0x1014e2e50 */
    *(uint64_t *)(((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t120);  /* 0x1014e2e54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e2e6c);  /* runtime-computed target */  /* 0x1014e2e68 */
    return 0;  /* 0x1014e2e68 */
    /* 0x1014e2e88: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t121 = ((0x900014cf / 0xeafc2a28) | 0x9f3a0000) * ((0x900014cf / 0xeafc2a28) & 0x9f3a0000) + ((0x900014cf / 0xeafc2a28) | ~ 0x9f3a0000) * ((0x900014cf / 0xeafc2a28) & ~ 0x9f3a0000);  /* 0x1014e2ed8 */
    /* decoy store removed: slot never read */
    if (((t121 | 0xd8230000 + 0x4a5b0000) != 0x78550000)) goto L_1014e2f10;  /* 0x1014e2f0c */
    goto L_1014e2eac;  /* 0x1014e2f0c */
    t122 = (uint64_t)_nanosleep(((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2f18 */
    /* decoy store removed: slot never read */
    if ((t122 == (*(uint32_t *)(t120)))) goto L_1014e2f38;  /* 0x1014e2f34 */
    goto L_1014e3004;  /* 0x1014e2f34 */
    /* 0x1014e2f6c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x1014e2fac: umull x8, w8, w24 */
    t123 = ((0xa47fa9e844b60f10 >> (*(uint32_t *)(t120))) & ~ 0xf8c60000) - (0xf8c60000 & ~ (0xa47fa9e844b60f10 >> (*(uint32_t *)(t120))));  /* 0x1014e2fbc */
    /* decoy store removed: slot never read */
    if (((t123 ^ 0xda60000) < 0x5cab0000)) goto L_1014e2fe0;  /* 0x1014e2fdc */
    goto L_1014e2fa0;  /* 0x1014e2fdc */
    t124 = (uint64_t)___error(t122, ((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e2fe0 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t124)) == (*(uint32_t *)(t120)))) goto L_1014e2e6c;  /* 0x1014e3000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000250, 0x1));  /* table 102000250, 64 entries */  /* 0x1014e30d8 */
    return 0;  /* 0x1014e30d8 */
L_1014e30e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t125 = ax_dispatch(0x102000270, ((((((0xa1b563dd / 0xecb3873d) + 0x35340000) - 0x8a940000) - 0x760f0000) + 0xd4e40000) < 0x5dd10000 ? 1 : 0));  /* 0x1014e3194 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x1014e319c */
    return 0;  /* 0x1014e319c */
    /* decoy store removed: slot never read */
    t126 = ax_dispatch(0x102000280, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e31ac */
    ax_indirect_jump(t126);  /* runtime-computed target */  /* 0x1014e31b4 */
    return 0;  /* 0x1014e31b4 */
    _objc_end_catch(t124, ((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20));  /* 0x1014e31b8 */
    goto L_1014e8870;  /* 0x1014e31bc */
L_1014e31c0:;
    t127 = sub_1001850e0(0, ((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20), 0x1014a2000, ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e31c0 */
    /* 0x1014e31dc: movi v4.16b, #0x41 */
    /* 0x1014e31e4: bit v1.16b, v3.16b, v4.16b */
    /* 0x1014e31e8: bit v0.16b, v5.16b, v4.16b */
    /* 0x1014e31f4: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014e31fc: fmov x8, d0 */
    t128 = ((t126 | t126) | (t126 | t126) | (t126 | t126) | (t126 | t126) >> (*(uint32_t *)(t120)) == (*(uint32_t *)(t120)) ? 1 : 0);  /* 0x1014e3214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000e10, t128));  /* table 102000e10, 64 entries */  /* 0x1014e3228 */
    return 0;  /* 0x1014e3228 */
    /* decoy store removed: slot never read */
    if ((0xbce9adc0 == (*(uint32_t *)(0xc8390000)))) goto L_1014e3254;  /* 0x1014e3250 */
    goto L_1014ec788;  /* 0x1014e3250 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000e30, 0x0));  /* table 102000e30, 64 entries */  /* 0x1014e32d8 */
    return 0;  /* 0x1014e32d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000e40, 0x0));  /* table 102000e40, 64 entries */  /* 0x1014e334c */
    return 0;  /* 0x1014e334c */
    /* decoy store removed: slot never read */
    if ((0xbce9adc0 == (*(uint32_t *)(t120)))) goto L_1014e35dc;  /* 0x1014e33a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000e60, 0x1));  /* table 102000e60, 64 entries */  /* 0x1014e3408 */
    return 0;  /* 0x1014e3408 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000e70, 0x1));  /* table 102000e70, 64 entries */  /* 0x1014e346c */
    return 0;  /* 0x1014e346c */
    t129 = (*(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120)))) | ~ (*(uint8_t *)((*(uint32_t *)(t120) + 0x101fd7000) + (*(uint32_t *)(t120))));  /* 0x1014e3474 */
    t130 = (*(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120)))) | (*(uint8_t *)((*(uint32_t *)(t120) + 0x101fd7000) + (*(uint32_t *)(t120))));  /* 0x1014e347c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t120)) + (*(uint32_t *)(t120)) == 0xbce9adc0)) goto L_1014e34a8;  /* 0x1014e34a4 */
    goto L_1014e33a8;  /* 0x1014e34a4 */
    /* 0x1014e34e4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0x71a5d09a73f0000 >> (*(uint32_t *)(t120))) > 0xd6690000)) goto L_1014e356c;  /* 0x1014e3514 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ea0, 0x0));  /* table 102000ea0, 64 entries */  /* 0x1014e3568 */
    return 0;  /* 0x1014e3568 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ea0, 0x0));  /* table 102000ea0, 64 entries */  /* 0x1014e35bc */
    return 0;  /* 0x1014e35bc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t120)) | ~ (t129 | ~ t130) == (*(uint32_t *)(t120)))) goto L_1014e35dc;  /* 0x1014e35d8 */
    goto L_1014ec788;  /* 0x1014e35d8 */
    /* 0x1014e3628: umull x10, w10, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ed0, 0x0));  /* table 102000ed0, 64 entries */  /* 0x1014e36cc */
    return 0;  /* 0x1014e36cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ee0, 0x1));  /* table 102000ee0, 64 entries */  /* 0x1014e3754 */
    return 0;  /* 0x1014e3754 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1014e375c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ef0, 0x1));  /* table 102000ef0, 64 entries */  /* 0x1014e37c0 */
    return 0;  /* 0x1014e37c0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x1014e37d8 */
    ax_indirect_jump(ax_dispatch(0x102000f00, 0x0));  /* table 102000f00, 64 entries */  /* 0x1014e37e0 */
    return 0;  /* 0x1014e37e0 */
    t131 = (((0x9aff2174 / 0x17f7fa76) | ~ 0x86330000) & 0x45990000) | (((0x9aff2174 / 0x17f7fa76) | ~ 0x86330000) & ~ 0x45990000) ^ 0x89f10000;  /* 0x1014e3830 */
    /* decoy store removed: slot never read */
    if (((t131 + 0x51b40000) < 0xd8df0000)) goto L_1014e3878;  /* 0x1014e3860 */
    /* 0x1014e3864: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x10) = *(uint32_t *)(t120);  /* 0x1014e386c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x18) = *(uint32_t *)(t120);  /* 0x1014e386c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = *(uint32_t *)(t120);  /* 0x1014e3870 */
    t132 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x2a900000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e3874 */
    t133 = ((((0xcd85417d / 0x36e6bc48) & ~ 0x3e160000) | ~ ((0xcd85417d / 0x36e6bc48) | ~ 0x3e160000) ^ 0x71bf0000) < 0x90c0000 ? 1 : 0);  /* 0x1014e38b4 */
    /* 0x1014e38b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) = *(uint32_t *)(t120);  /* 0x1014e38c0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x8) = *(uint32_t *)(t120);  /* 0x1014e38c0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x30)) + 0x20) = *(uint32_t *)(t120);  /* 0x1014e38c4 */
    t134 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), 0x2a900000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e38c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000f20, t133));  /* table 102000f20, 64 entries */  /* 0x1014e38dc */
    return 0;  /* 0x1014e38dc */
    /* 0x1014e38e4: fmov w17, s1 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t120)) & (*(uint32_t *)(t120)) > (*(uint32_t *)(t120)))) goto L_1014ec344;  /* 0x1014e3908 */
    /* 0x1014e394c: umull x17, w17, w21 */
    t135 = ((0xba199174 / 0x9ddf2d4) & 0xdcc00000) + ((0xba199174 / 0x9ddf2d4) | 0xdcc00000) >> (*(uint32_t *)(t120)) * 0x6f0b0000;  /* 0x1014e395c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x12820000);  /* runtime-computed target */  /* 0x1014e3980 */
    return 0;  /* 0x1014e3980 */
    /* 0x1014e39cc: fcmp s1, #0.0 */
    /* 0x1014e39d0: movi d2, #0000000000000000 */
    /* 0x1014e39d4: fccmp s0, s2, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x34ef0000);  /* runtime-computed target */  /* 0x1014e39ec */
    return 0;  /* 0x1014e39ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff8a0, 0x0 & (*(uint32_t *)(t120))));  /* table 101fff8a0, 64 entries */  /* 0x1014e3a0c */
    return 0;  /* 0x1014e3a0c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = t134;  /* 0x1014e3a10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = ((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30;  /* 0x1014e3a24 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0x4f480000;  /* 0x1014e3a24 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = ax_dispatch(0x102000f00, 0x0);  /* 0x1014e3a28 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = 0x45990000;  /* 0x1014e3a2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = *(uint64_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x1014e3a2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0x90c0000;  /* 0x1014e3a30 */
    /* 0x1014e3a34: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x60) = *(uint32_t *)(t120);  /* 0x1014e3a38 */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x68) = *(uint32_t *)(t120);  /* 0x1014e3a38 */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x40) = *(uint32_t *)(t120);  /* 0x1014e3a3c */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x48) = *(uint32_t *)(t120);  /* 0x1014e3a3c */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x20) = *(uint32_t *)(t120);  /* 0x1014e3a40 */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x28) = *(uint32_t *)(t120);  /* 0x1014e3a40 */
    *(uint64_t *)(ax_dispatch(0x102000f20, t133)) = *(uint32_t *)(t120);  /* 0x1014e3a44 */
    *(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x8) = *(uint32_t *)(t120);  /* 0x1014e3a44 */
    *(uint64_t *)((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) = *(uint32_t *)(t120);  /* 0x1014e3a48 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) + 0x8) = *(uint32_t *)(t120);  /* 0x1014e3a48 */
    t136 = sub_1015a11fc(ax_dispatch(0x102000f20, t133), 0x2a900000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e3a58 */
    t137 = sub_1015016dc((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20, 0x2a900000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e3a64 */
    /* decoy store removed: slot never read */
    t138 = ax_dispatch(0x101fff8b0, ((*(uint64_t *)((ax_dispatch(0x102000f20, t133)) + 0x30)) == (*(uint32_t *)(t120)) ? 1 : 0));  /* 0x1014e3a84 */
    ax_indirect_jump(t138);  /* runtime-computed target */  /* 0x1014e3a8c */
    return 0;  /* 0x1014e3a8c */
    t139 = sub_101547480(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), 0xa7330000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e3a98 */
    /* decoy store removed: slot never read */
    if ((t139 == (*(uint32_t *)(t120)))) goto L_1014e3e6c;  /* 0x1014e3abc */
    /* 0x1014e3aec: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((0x324258ba >> (*(uint32_t *)(t120))) + 0x6d410000) | 0x22600000) < 0xe3bd0000)) goto L_1014e3b34;  /* 0x1014e3b30 */
    /* 0x1014e3b74: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0x44ca0000)) goto L_1014e3ba4;  /* 0x1014e3ba0 */
    goto L_1014e3b34;  /* 0x1014e3ba0 */
    /* 0x1014e3bb8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014e3bc0: fmov x8, d0 */
    t140 = ((0xf9b40000 | (0xf9b40000 >> (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))))) == (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) ? 1 : 0);  /* 0x1014e3bd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff8f0, t140));  /* table 101fff8f0, 64 entries */  /* 0x1014e3bec */
    return 0;  /* 0x1014e3bec */
    /* 0x1014e3c2c: umull x10, w10, w11 */
    t141 = (0x16b02bdfd >> (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)))) >> (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68))) * 0xfb840000;  /* 0x1014e3c3c */
    /* decoy store removed: slot never read */
    if ((t141 > 0xc0420000)) goto L_1014e3c68;  /* 0x1014e3c64 */
    /* 0x1014e3c9c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    if (((0x6ffb7ddf >> (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)))) != 0x227d0000)) goto L_1014e3cd4;  /* 0x1014e3cd0 */
    goto L_1014e3c68;  /* 0x1014e3cd0 */
    /* 0x1014e3cf8: movi v4.16b, #0xcb */
    /* 0x1014e3cfc: bit v0.16b, v1.16b, v4.16b */
    /* 0x1014e3d00: bif v3.16b, v2.16b, v4.16b */
    /* 0x1014e3d10: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014e3d18: fmov x8, d0 */
    /* decoy store removed: slot never read */
    t142 = ax_dispatch(0x101fff920, ((0x14440000 | (0x14440000 >> (*(uint32_t *)(0xa7330000 + 0xa4)))) == (*(uint32_t *)(0xa7330000 + 0xa4)) ? 1 : 0));  /* 0x1014e3d3c */
    ax_indirect_jump(t142);  /* runtime-computed target */  /* 0x1014e3d44 */
    return 0;  /* 0x1014e3d44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff930, 0x0));  /* table 101fff930, 64 entries */  /* 0x1014e3dcc */
    return 0;  /* 0x1014e3dcc */
    t143 = sub_1015aeff0(0xa7330000, 0xa7330000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e3dd4 */
    /* 0x1014e3df4: umull x8, w8, w9 */
    t144 = ((0xddc58bab >> (*(uint32_t *)(0xa7330000 + 0xa4))) | ~ 0xd8d90000) * ((0xddc58bab >> (*(uint32_t *)(0xa7330000 + 0xa4))) & ~ 0xd8d90000);  /* 0x1014e3e08 */
    t145 = ((0xddc58bab >> (*(uint32_t *)(0xa7330000 + 0xa4))) | 0xd8d90000) * ((0xddc58bab >> (*(uint32_t *)(0xa7330000 + 0xa4))) & 0xd8d90000) + t144;  /* 0x1014e3e14 */
    t146 = sub_1015aeff0(0xa7330000, 0xa7330000, *(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))), ax_dispatch(0x102000e70, 0x1), ((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10, (((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014e3e38 */
    /* decoy store removed: slot never read */
    if (((t145 * 0x7c300000) == 0x5bfe0000)) goto L_1014e3dd8;  /* 0x1014e3e4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff950, t146));  /* table 101fff950, 64 entries */  /* 0x1014e3e68 */
    return 0;  /* 0x1014e3e68 */
    /* 0x1014e3eb4: umull x10, w10, w11 */
    t147 = (((0x3b1f7fde >> (*(uint32_t *)(0xa7330000 + 0xa4))) >> (*(uint32_t *)(0xa7330000 + 0xa4)) + 0x423a0000) & 0x1ef0000) + (((0x3b1f7fde >> (*(uint32_t *)(0xa7330000 + 0xa4))) >> (*(uint32_t *)(0xa7330000 + 0xa4)) + 0x423a0000) | 0x1ef0000);  /* 0x1014e3ed8 */
    /* decoy store removed: slot never read */
    t148 = ((0xe3ed0000 & ~ (0xf6090c6 / 0x44d2fcb2)) | ((0xf6090c6 / 0x44d2fcb2) & ~ 0xe3ed0000) ^ 0xa1a40000) | ~ ((0xf6090c6 / 0x44d2fcb2) | ~ 0x42490000);  /* 0x1014e3f48 */
    /* decoy store removed: slot never read */
    if ((((t148 + 0x9dd10000) | 0x5fb10000) != 0x98f80000)) goto L_1014e3f70;  /* 0x1014e3f6c */
    goto L_1014e3f18;  /* 0x1014e3f6c */
    /* 0x1014e3fa4: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    if (((0x20e69f1f7 >> (*(uint32_t *)(0xa7330000 + 0xa4))) < 0xd6810000)) goto L_1014e3fd4;  /* 0x1014e3fcc */
    *(uint8_t *)(((0x3b1f7fde >> (*(uint32_t *)(0xa7330000 + 0xa4))) >> (*(uint32_t *)(0xa7330000 + 0xa4)) + 0x423a0000) & 0x1ef0000) = 0;  /* 0x1014e3fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001290, 0x0));  /* table 102001290, 64 entries */  /* 0x1014e402c */
    return 0;  /* 0x1014e402c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020012a0, 0x0));  /* table 1020012a0, 64 entries */  /* 0x1014e4050 */
    return 0;  /* 0x1014e4050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020012b0, 0x0));  /* table 1020012b0, 64 entries */  /* 0x1014e4070 */
    return 0;  /* 0x1014e4070 */
    /* decoy store removed: slot never read */
    /* 0x1014e4108: umull x15, w15, w12 */
    t149 = ((((((0xb1fbff7a >> (*(uint32_t *)(0xa7330000 + 0xa4))) ^ 0xc8460000) - 0x76860000) - 0x53dc0000) + 0x76860000) == 0x232c0000 ? 1 : 0);  /* 0x1014e4124 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020012d0, t149));  /* table 1020012d0, 64 entries */  /* 0x1014e4138 */
    return 0;  /* 0x1014e4138 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020012e0, *(uint32_t *)(0xa7330000 + 0xa4)));  /* table 1020012e0, 64 entries */  /* 0x1014e415c */
    return 0;  /* 0x1014e415c */
    *(uint64_t *)(0x101fd7000 + 0x8) = 0;  /* 0x1014e4170 */
    *(uint64_t *)(0x101fd7000 + 0x10) = 0;  /* 0x1014e4170 */
    *(uint64_t *)(0x101fd7000) = 0;  /* 0x1014e4174 */
    *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x8) = 0;  /* 0x1014e4178 */
    *(uint64_t *)((((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) + 0x10) = 0;  /* 0x1014e4178 */
    *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20) = 0;  /* 0x1014e417c */
    /* 0x1014e4184: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((t134 | t124) != (*(uint32_t *)(0xa7330000 + 0xa4)))) goto L_1014e41a8;  /* 0x1014e41a4 */
    goto L_1014ebc88;  /* 0x1014e41a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001300, 0x1));  /* table 102001300, 64 entries */  /* 0x1014e4200 */
    return 0;  /* 0x1014e4200 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) = 0;  /* 0x1014e4204 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) + 0x8) = 0;  /* 0x1014e4204 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) + 0x10) = 0;  /* 0x1014e4208 */
    /* 0x1014e4234: umull x9, w9, w10 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) + 0x8) = 0;  /* 0x1014e4264 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) + 0x10) = 0;  /* 0x1014e4264 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) = 0;  /* 0x1014e4268 */
    /* decoy store removed: slot never read */
    t150 = ax_dispatch(0x102001310, ((((0xffc5f97b >> (*(uint32_t *)(0xa7330000 + 0xa4))) + 0x8cdd0000) * 0xe95a0000) > 0x36840000 ? 1 : 0));  /* 0x1014e4274 */
    ax_indirect_jump(t150);  /* runtime-computed target */  /* 0x1014e427c */
    return 0;  /* 0x1014e427c */
    t151 = sub_1015d98c4(*(uint64_t *)((*(uint64_t *)(*(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))))) + 0x38), *(uint32_t *)(0xa7330000 + 0xa4), *(uint32_t *)(0xa7330000 + 0xa4), *(uint32_t *)(0xa7330000 + 0xa4), *(uint64_t *)(((uint64_t)ax_frame) + 0x188), 0xa1a40000);  /* 0x1014e428c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001320, t151));  /* table 102001320, 64 entries */  /* 0x1014e42a4 */
    return 0;  /* 0x1014e42a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001330, 0x0));  /* table 102001330, 64 entries */  /* 0x1014e4328 */
    return 0;  /* 0x1014e4328 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ed6ac);  /* runtime-computed target */  /* 0x1014e4358 */
    return 0;  /* 0x1014e4358 */
    goto L_1014e28cc;  /* 0x1014e4360 */
L_1014e4364:;
    t152 = (0xa7edebff | t151) * (0xa7edebff & t151) + (0xa7edebff | ~ t151) * (0xa7edebff & ~ t151) | (*(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e43a0 */
    /* decoy store removed: slot never read */
    if ((t152 < 0x25330000)) goto L_1014e4544;  /* 0x1014e43c4 */
L_1014e43c8:;
    t153 = (0xb9fc59e2 ^ (*(uint32_t *)(0xa7330000 + 0xa4)) + 0xb9fc59e2) - (0xb9fc59e2 & ~ (*(uint32_t *)(0xa7330000 + 0xa4))) + 0x1b580000;  /* 0x1014e43f4 */
    /* decoy store removed: slot never read */
    if (((t153 + (0x1020012d0 & ~ (t153 ^ 0x1020012d0) - 0x1020012d0)) < 0x3e930000)) goto L_1014e4544;  /* 0x1014e4428 */
    /* decoy store removed: slot never read */
    if ((0xc29e0000 == (*(uint32_t *)(0xa7330000 + 0xa4)))) goto L_1014e4614;  /* 0x1014e4444 */
    /* 0x1014e4470: umull x17, w17, w3 */
    t154 = (0xffffffffc7299ddc >> (*(uint32_t *)(0xa7330000 + 0xa4))) + (0xffffffffc7299ddc >> (*(uint32_t *)(0xa7330000 + 0xa4))) ^ (ax_dispatch(0x1020012d0, t149));  /* 0x1014e4480 */
    /* 0x1014e4490: umull x17, w17, w3 */
    t155 = (t154 - (0xffffffffc7299ddc >> (*(uint32_t *)(0xa7330000 + 0xa4))) & ~ (ax_dispatch(0x1020012d0, t149))) >> (*(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e4494 */
    /* decoy store removed: slot never read */
    if ((t155 < 0x1800000)) goto L_1014e44bc;  /* 0x1014e44b8 */
    t156 = 0xb7f77c958d8c0000 & ~ ((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) ^ 0xb7f77c958d8c0000);  /* 0x1014e44e0 */
    /* decoy store removed: slot never read */
    if ((t156 != 0xb5750000)) goto L_1014e451c;  /* 0x1014e4518 */
    goto L_1014e44bc;  /* 0x1014e4518 */
    /* decoy store removed: slot never read */
    t157 = ax_dispatch(0x101fffa20, (0xa1a40000 == (*(uint8_t *)((*(uint32_t *)(0xa7330000 + 0xa4) + 0x101fd2000) + (0xc29e0000))) ? 1 : 0));  /* 0x1014e4534 */
    ax_indirect_jump(t157);  /* runtime-computed target */  /* 0x1014e4540 */
    return 0;  /* 0x1014e4540 */
    goto L_1014e43c8;  /* 0x1014e4544 */
L_1014e4548:;
    t158 = ((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint8_t *)((*(uint32_t *)(0xa7330000 + 0xa4) + 0x101fd2000) + (*(uint32_t *)(0xa7330000 + 0xa4)))) ? 1 : 0);  /* 0x1014e4560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffa60, t158));  /* table 101fffa60, 64 entries */  /* 0x1014e4574 */
    return 0;  /* 0x1014e4574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffa30, 0x0));  /* table 101fffa30, 64 entries */  /* 0x1014e45e0 */
    return 0;  /* 0x1014e45e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e45f8);  /* runtime-computed target */  /* 0x1014e45f4 */
    return 0;  /* 0x1014e45f4 */
    /* decoy store removed: slot never read */
    t159 = ax_dispatch(0x101fffa50, ((*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)) == (*(uint32_t *)(0xa7330000 + 0xa4)) ? 1 : 0));  /* 0x1014e4608 */
    ax_indirect_jump(t159);  /* runtime-computed target */  /* 0x1014e4610 */
    return 0;  /* 0x1014e4610 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ec6d0);  /* runtime-computed target */  /* 0x1014e4634 */
    return 0;  /* 0x1014e4634 */
L_1014e4638:;
    /* indirect call through *(uint64_t *)(0xc8390000) */  /* 0x1014e4688 */
    _getpid();  /* 0x1014e468c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffca0, 0x0));  /* table 101fffca0, 64 entries */  /* 0x1014e46a0 */
    return 0;  /* 0x1014e46a0 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(0xa7330000 + 0xa4)))) goto L_1014e46c0;  /* 0x1014e46bc */
    goto L_1014e46c8;  /* 0x1014e46bc */
    _kill(0, *(uint32_t *)(0xa7330000 + 0xa4), *(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e46c4 */
    *(uint64_t *)(0xda60000) = *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000);  /* 0x1014e46d8 */
    /* 0x1014e4704: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t160 = ax_dispatch(0x101fffcc0, (((0xfeefae19 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) | 0xc46e0000) > 0x18200000 ? 1 : 0));  /* 0x1014e4730 */
    ax_indirect_jump(t160);  /* runtime-computed target */  /* 0x1014e4738 */
    return 0;  /* 0x1014e4738 */
    _nanosleep(0xda60000, 0xda60000, *(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e4744 */
    _nanosleep(0xda60000, 0xda60000, *(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e47ac */
    /* decoy store removed: slot never read */
    t161 = ax_dispatch(0x101fffcd0, ((*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0xffffffffffffffff) < 0x8e1c0000 ? 1 : 0));  /* 0x1014e47b8 */
    ax_indirect_jump(t161);  /* runtime-computed target */  /* 0x1014e47c0 */
    return 0;  /* 0x1014e47c0 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)))) goto L_1014e47e0;  /* 0x1014e47dc */
    goto L_1014e48f8;  /* 0x1014e47dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e47f8);  /* runtime-computed target */  /* 0x1014e47f0 */
    return 0;  /* 0x1014e47f0 */
    ___error(0, 0xda60000, *(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e47f4 */
    t162 = ((0xffffffff01e4243b ^ (0xa7330000 & ~ t151) | (t151 & ~ 0xa7330000)) & ~ 0x5cab0000) << (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4830 */
    /* 0x1014e4840: umull x9, w8, w9 */
    t163 = (t162 - ((0xffffffff01e4243b ^ (0xa7330000 & ~ t151) | (t151 & ~ 0xa7330000)) ^ 0x5cab0000)) - (0x2dc10000 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)));  /* 0x1014e4848 */
    t164 = (uint64_t)___error(0, 0xda60000, *(uint32_t *)(0xa7330000 + 0xa4));  /* 0x1014e4860 */
    /* decoy store removed: slot never read */
    t165 = ax_dispatch(0x101fffd00, (0xf1730000 == ((0x2dc10000 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) + t163) ? 1 : 0));  /* 0x1014e4870 */
    ax_indirect_jump(t165);  /* runtime-computed target */  /* 0x1014e4878 */
    return 0;  /* 0x1014e4878 */
    /* decoy store removed: slot never read */
    t166 = ax_dispatch(0x101fffd10, ((*(uint32_t *)(t164)) == (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)) ? 1 : 0));  /* 0x1014e488c */
    ax_indirect_jump(t166);  /* runtime-computed target */  /* 0x1014e4894 */
    return 0;  /* 0x1014e4894 */
    /* 0x1014e48c0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t167 = ax_dispatch(0x101fffcc0, (((0xfeefae19 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) | 0xc46e0000) > 0x18200000 ? 1 : 0));  /* 0x1014e48ec */
    ax_indirect_jump(t167);  /* runtime-computed target */  /* 0x1014e48f4 */
    return 0;  /* 0x1014e48f4 */
    /* decoy store removed: slot never read */
    /* 0x1014e4930: umull x8, w8, w9 */
    t168 = (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0xffffffff81c704a5) >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4934 */
    /* decoy store removed: slot never read */
    if (((t168 | 0x68aa0000) < 0xaf660000)) goto L_1014e4968;  /* 0x1014e4964 */
    goto L_1014e4908;  /* 0x1014e4964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffc90, 0x1));  /* table 101fffc90, 64 entries */  /* 0x1014e49c8 */
    return 0;  /* 0x1014e49c8 */
    /* indirect call through *(uint64_t *)(0xc8390000) */  /* 0x1014e49d4 */
    _getpid();  /* 0x1014e49d8 */
    goto L_1014e4638;  /* 0x1014e49dc */
L_1014e49e0:;
    t169 = sub_1001850e0(0, 0xda60000, *(uint32_t *)(0xa7330000 + 0xa4), (*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)), *(uint32_t *)(0xa7330000 + 0xa4), t157);  /* 0x1014e49e0 */
    /* 0x1014e4a1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t170 = ax_dispatch(0x102000730, ((0xd5dd39fa >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) == 0x3d510000 ? 1 : 0));  /* 0x1014e4a3c */
    ax_indirect_jump(t170);  /* runtime-computed target */  /* 0x1014e4a44 */
    return 0;  /* 0x1014e4a44 */
    /* 0x1014e4a90: umull x9, w8, w9 */
    t171 = ((0x93fa535f / 0xf25dbf25) + 0xcc820000) - (0x28590000 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)));  /* 0x1014e4a98 */
    t172 = ((0x28590000 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) + t171) >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4aa0 */
    t173 = (0x76c40000 & ~ ((0x28590000 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) + t171)) | (t172 & ~ 0x76c40000);  /* 0x1014e4ab4 */
    /* decoy store removed: slot never read */
    if ((t173 > 0xe5470000)) goto L_1014e4adc;  /* 0x1014e4ad8 */
    goto L_1014e4b1c;  /* 0x1014e4ad8 */
    /* 0x1014e4ae4: svc #0x80 */
    /* 0x1014e4aec: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)))) {
    L_1014e4af8:;
        /* 0x1014e4b04: svc #0x80 */
    }
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(*(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))))) + 0x90))) = *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x101552000;  /* 0x1014e4b18 */
    /* 0x1014e4b40: umull x8, w8, w9 */
    t174 = (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x452ebff) >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4b44 */
    t175 = (((t174 | 0x29d10000) * (t174 & 0x29d10000) + (t174 & ~ 0x29d10000) * (0x29d10000 & ~ t174) + 0x12a10000) < 0xdee60000 ? 1 : 0);  /* 0x1014e4b78 */
    /* 0x1014e4b84: svc #0x80 */
    /* 0x1014e4b8c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)))) {
    L_1014e4b98:;
        /* 0x1014e4ba4: svc #0x80 */
    }
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(*(uint8_t *)((*(uint32_t *)(t120) + 0xc8390000) + (*(uint32_t *)(t120))))) + 0x90))) = *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x101552000;  /* 0x1014e4bb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000500, t175));  /* table 102000500, 64 entries */  /* 0x1014e4bcc */
    return 0;  /* 0x1014e4bcc */
    /* decoy store removed: slot never read */
    if ((((((0xe5d37ac9 / 0xaff82390) + 0x43590000) + 0x34150000) & 0xf1330000) < 0xd0220000)) goto L_1014e4c54;  /* 0x1014e4c44 */
    /* indirect call through *(uint64_t *)(0x5cab0000) */  /* 0x1014e4c4c */
    _getpid();  /* 0x1014e4c50 */
    /* 0x1014e4c78: umull x8, w8, w9 */
    t176 = (((0xf274230035a8748 >> (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000))) + 0xb7f0000) - 0x81d00000) - 0xb7f0000;  /* 0x1014e4c88 */
    /* indirect call through *(uint64_t *)(0x5cab0000) */  /* 0x1014e4ca0 */
    _getpid();  /* 0x1014e4ca4 */
    /* decoy store removed: slot never read */
    if ((t176 > 0x4a860000)) goto L_1014e4cbc;  /* 0x1014e4cb8 */
    goto L_1014e4c54;  /* 0x1014e4cb8 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000)))) goto L_1014e4cdc;  /* 0x1014e4cd8 */
    goto L_1014e4dc0;  /* 0x1014e4cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000540, 0x1));  /* table 102000540, 64 entries */  /* 0x1014e4d34 */
    return 0;  /* 0x1014e4d34 */
L_1014e4d38:;
    /* 0x1014e4d68: eon w8, w8, w9 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4da8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000550, 0x0));  /* table 102000550, 64 entries */  /* 0x1014e4dbc */
    return 0;  /* 0x1014e4dbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000560, 0x1));  /* table 102000560, 64 entries */  /* 0x1014e4e40 */
    return 0;  /* 0x1014e4e40 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4e4c */
    goto L_1014e4d38;  /* 0x1014e4e50 */
L_1014e4e54:;
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e4e60 */
    /* 0x1014e4eb0: umull x8, w8, w9 */
    t177 = ((0xffffffff7bff4d93 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000))) > 0x68880000 ? 1 : 0);  /* 0x1014e4ec4 */
    *(uint64_t *)(0x0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e4ed4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000570, t177));  /* table 102000570, 64 entries */  /* 0x1014e4ee8 */
    return 0;  /* 0x1014e4ee8 */
    /* 0x1014e4f24: umull x8, w8, w9 */
    t178 = 0x64d37d7934e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e4f28 */
    /* decoy store removed: slot never read */
    if ((t178 == 0xb3800000)) goto L_1014e4f50;  /* 0x1014e4f4c */
    goto L_1014e4f5c;  /* 0x1014e4f4c */
    _nanosleep(0x0, 0x0, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4f58 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e4fb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000590, 0x0));  /* table 102000590, 64 entries */  /* 0x1014e4fcc */
    return 0;  /* 0x1014e4fcc */
    t179 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e4fd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020005a0, t179));  /* table 1020005a0, 64 entries */  /* 0x1014e4fe8 */
    return 0;  /* 0x1014e4fe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020005b0, 0x1));  /* table 1020005b0, 64 entries */  /* 0x1014e5044 */
    return 0;  /* 0x1014e5044 */
    ___error(0, 0x0, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e5048 */
    /* 0x1014e5068: umull x8, w8, w9 */
    t180 = 0x10ccd5d41 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e506c */
    t181 = (uint64_t)___error(0, 0x0, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e5094 */
    /* decoy store removed: slot never read */
    if (((t180 * 0x1cc50000 + 0xa60000) < 0x2d820000)) goto L_1014e50b0;  /* 0x1014e50ac */
    goto L_1014e5048;  /* 0x1014e50ac */
    t182 = ((*(uint32_t *)(t181)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e50b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020005d0, t182));  /* table 1020005d0, 64 entries */  /* 0x1014e50c8 */
    return 0;  /* 0x1014e50c8 */
    /* 0x1014e50fc: umull x8, w8, w9 */
    t183 = 0xb59ebb5fc1f31c >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e5100 */
    t184 = ((0x747e0000 & ~ t183) | (t183 & ~ 0x747e0000) & ~ 0x1c400000) * (0x1c400000 & ~ (0x747e0000 & ~ t183) | (t183 & ~ 0x747e0000));  /* 0x1014e5128 */
    t185 = ((0x747e0000 & ~ t183) | (t183 & ~ 0x747e0000) | 0x1c400000) * ((0x747e0000 & ~ t183) | (t183 & ~ 0x747e0000) & 0x1c400000) + t184;  /* 0x1014e5134 */
    /* decoy store removed: slot never read */
    t186 = ((0x7022ae08 / 0x431d1881) + 0x10f20000) + (((0x7022ae08 / 0x431d1881) + 0x10f20000) ^ 0x8ac70000) - (((0x7022ae08 / 0x431d1881) + 0x10f20000) & ~ 0x8ac70000);  /* 0x1014e5188 */
    /* decoy store removed: slot never read */
    if (((t186 + 0x87400000) < 0x10e60000)) goto L_1014e515c;  /* 0x1014e51b8 */
    goto L_1014e4bd0;  /* 0x1014e51b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb10, 0x0));  /* table 101fffb10, 64 entries */  /* 0x1014e5204 */
    return 0;  /* 0x1014e5204 */
    t187 = *(uint64_t *)((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1014e5258 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb20, 0x1));  /* table 101fffb20, 64 entries */  /* 0x1014e526c */
    return 0;  /* 0x1014e526c */
    t188 = *(uint64_t *)((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1014e52c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb20, 0x1));  /* table 101fffb20, 64 entries */  /* 0x1014e52d8 */
    return 0;  /* 0x1014e52d8 */
    /* indirect call through t188 */  /* 0x1014e52dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb40, 0x0));  /* table 101fffb40, 64 entries */  /* 0x1014e53a4 */
    return 0;  /* 0x1014e53a4 */
    _getpid();  /* 0x1014e53a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e53cc);  /* runtime-computed target */  /* 0x1014e53c8 */
    return 0;  /* 0x1014e53c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb60, 0x0));  /* table 101fffb60, 64 entries */  /* 0x1014e5410 */
    return 0;  /* 0x1014e5410 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb60, 0x0));  /* table 101fffb60, 64 entries */  /* 0x1014e5458 */
    return 0;  /* 0x1014e5458 */
    t189 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e5460 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb70, t189));  /* table 101fffb70, 64 entries */  /* 0x1014e5474 */
    return 0;  /* 0x1014e5474 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e547c */
    t190 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014e5484 */
    *(uint64_t *)(((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t190);  /* 0x1014e5490 */
    t191 = (((0x38cb9af3 / 0xb935aa92) + 0x90900000) | 0x70810000) * (((0x38cb9af3 / 0xb935aa92) + 0x90900000) & 0x70810000) + (((0x38cb9af3 / 0xb935aa92) + 0x90900000) & ~ 0x70810000) * (0x70810000 & ~ ((0x38cb9af3 / 0xb935aa92) + 0x90900000));  /* 0x1014e5500 */
    t192 = ((t191 | 0x214b0000) * (t191 & 0x214b0000) + (t191 & ~ 0x214b0000) * (0x214b0000 & ~ t191) > 0x6b150000 ? 1 : 0);  /* 0x1014e5530 */
    /* decoy store removed: slot never read */
    /* 0x1014e557c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x1a6fb9dcce80000 >> (*(uint32_t *)(t190))) > 0x75f70000)) goto L_1014e5538;  /* 0x1014e55a4 */
    _nanosleep(((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e55b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffba0, 0x0));  /* table 101fffba0, 64 entries */  /* 0x1014e55fc */
    return 0;  /* 0x1014e55fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e5618);  /* runtime-computed target */  /* 0x1014e5614 */
    return 0;  /* 0x1014e5614 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(t190)))) goto L_1014e5634;  /* 0x1014e5630 */
    goto L_1014e5794;  /* 0x1014e5630 */
    /* decoy store removed: slot never read */
    /* 0x1014e569c: umull x8, w8, w27 */
    /* decoy store removed: slot never read */
    if (((0x6c784584c57eec7 >> (*(uint32_t *)(t190))) > 0x586a0000)) goto L_1014e5674;  /* 0x1014e56bc */
    ___error(0, ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e56c0 */
    /* 0x1014e5708: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x31000000 >> (*(uint32_t *)(t190))) != 0x7df20000)) goto L_1014e5734;  /* 0x1014e5730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffc00, 0x1));  /* table 101fffc00, 64 entries */  /* 0x1014e5774 */
    return 0;  /* 0x1014e5774 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(t190)))) goto L_1014e54c4;  /* 0x1014e5790 */
    /* 0x1014e57b0: umull x8, w8, w9 */
    t193 = (((0x9639ad8c >> (*(uint32_t *)(t190))) - 0x8eaa0000) & 0x171b0000) + (((0x9639ad8c >> (*(uint32_t *)(t190))) - 0x8eaa0000) | 0x171b0000);  /* 0x1014e57d4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffc30, 0x1));  /* table 101fffc30, 64 entries */  /* 0x1014e5838 */
    return 0;  /* 0x1014e5838 */
L_1014e5840:;
    /* decoy store removed: slot never read */
    t194 = (0x9a4d0000 & ~ ((0x6e376b1 / 0x20fdbd53) & ~ 0xb0d00000) - (0xb0d00000 & ~ (0x6e376b1 / 0x20fdbd53))) | (((0x6e376b1 / 0x20fdbd53) & ~ 0xb0d00000) - (0xb0d00000 & ~ (0x6e376b1 / 0x20fdbd53)) & ~ 0x9a4d0000);  /* 0x1014e58f0 */
    /* decoy store removed: slot never read */
    if (((t194 + (t194 ^ 0x20d90000)) - (t194 & ~ 0x20d90000) < 0x2b830000)) goto L_1014e58d0;  /* 0x1014e591c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffc60, 0xc8390000));  /* table 101fffc60, 64 entries */  /* 0x1014e5934 */
    return 0;  /* 0x1014e5934 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffc80, 0x1));  /* table 101fffc80, 64 entries */  /* 0x1014e5a24 */
    return 0;  /* 0x1014e5a24 */
    _objc_end_catch(0, ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e5a28 */
    goto L_1014e8870;  /* 0x1014e5a2c */
L_1014e5a30:;
    t195 = sub_1001850e0(0, ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000), (*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)), *(uint32_t *)(0xa7330000 + 0xa4), t157);  /* 0x1014e5a30 */
    t196 = sub_1001badf4(t195, ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000), (*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)), *(uint32_t *)(0xa7330000 + 0xa4), t157);  /* 0x1014e5a34 */
    t197 = sub_101551628(*(uint32_t *)(t190) + 0x101fd2000, ((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000), (*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)), *(uint32_t *)(0xa7330000 + 0xa4), t157);  /* 0x1014e5a40 */
    /* decoy store removed: slot never read */
    if ((t197 == (*(uint32_t *)(t190)))) goto L_1014e4a48;  /* 0x1014e5a5c */
    t198 = (uint64_t)_dispatch_time(*(uint32_t *)(t190), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e5a70 */
    t199 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t190), *(uint32_t *)(t190), *(uint32_t *)(*(uint32_t *)(0xa7330000 + 0xa4) + 0x1018eb000));  /* 0x1014e5a80 */
    t200 = (uint64_t)_objc_retainAutoreleasedReturnValue(t199);  /* 0x1014e5a88 */
    t201 = (uint64_t)_dispatch_after(t198, t200, *(uint32_t *)(t190) + 0x101934000);  /* 0x1014e5aa0 */
    _objc_release(t200);  /* 0x1014e5aa8 */
    t202 = sub_100af9a94(*(uint32_t *)(t190) + 0x101fd2000, *(uint32_t *)(t190), *(uint32_t *)(t190) + 0x101934000, (*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)), *(uint32_t *)(0xa7330000 + 0xa4), t157);  /* 0x1014e5ab8 */
    /* decoy store removed: slot never read */
    goto L_1014e5ad0;  /* 0x1014e5ac0 */
L_1014e5ac4:;
    _objc_begin_catch(t202, *(uint32_t *)(t190), *(uint32_t *)(t190) + 0x101934000);  /* 0x1014e5ac4 */
    /* decoy store removed: slot never read */
L_1014e5ad0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000370, 0x1));  /* table 102000370, 64 entries */  /* 0x1014e5ba4 */
    return 0;  /* 0x1014e5ba4 */
    /* indirect call through *(uint64_t *)(t3) */  /* 0x1014e5bbc */
    /* decoy store removed: slot never read */
    if ((0x22100000 == (*(uint32_t *)(t190)))) goto L_1014e5c70;  /* 0x1014e5be0 */
    t203 = sub_101551628(*(uint32_t *)(t190) + 0x101fd2000, *(uint32_t *)(t190) + 0x101fd2000, *(uint32_t *)(t190) + 0x101934000, (*(uint32_t *)(0xa7330000 + 0xa4)) + (*(uint32_t *)(0xa7330000 + 0xa4)), *(uint32_t *)(0xa7330000 + 0xa4), t157);  /* 0x1014e5bec */
    /* decoy store removed: slot never read */
    if ((t203 == (*(uint32_t *)(t190)))) goto L_1014e5a34;  /* 0x1014e5c08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000340, 0x1));  /* table 102000340, 64 entries */  /* 0x1014e5c6c */
    return 0;  /* 0x1014e5c6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000600, 0x1));  /* table 102000600, 64 entries */  /* 0x1014e5ce4 */
    return 0;  /* 0x1014e5ce4 */
    *(uint64_t *)((t3 - 0x20) - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014e5cf8 */
    *(uint64_t *)(((t3 - 0x20) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014e5d0c */
    /* 0x1014e5d10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20) = *(uint32_t *)(t190);  /* 0x1014e5d18 */
    *(uint64_t *)(((((t3 - 0x20) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)(t190);  /* 0x1014e5d18 */
    *(uint64_t *)((t3 - 0x20) - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014e5d70 */
    *(uint64_t *)(((t3 - 0x20) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014e5d84 */
    /* 0x1014e5d88: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20) = *(uint32_t *)(t190);  /* 0x1014e5d90 */
    *(uint64_t *)(((((t3 - 0x20) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)(t190);  /* 0x1014e5d90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000610, 0x1));  /* table 102000610, 64 entries */  /* 0x1014e5da4 */
    return 0;  /* 0x1014e5da4 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)(t190)))) goto L_1014e49e4;  /* 0x1014e5dc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000630, 0x1));  /* table 102000630, 64 entries */  /* 0x1014e5e38 */
    return 0;  /* 0x1014e5e38 */
    /* indirect call through *(uint64_t *)((t3 - 0x20) - 0x10) */  /* 0x1014e5e48 */
    /* indirect call through *(uint64_t *)((t3 - 0x20) - 0x10) */  /* 0x1014e5e5c */
    /* 0x1014e5e68: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e5e88);  /* runtime-computed target */  /* 0x1014e5e84 */
    return 0;  /* 0x1014e5e84 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101930000 + 0xcf0)) != (*(uint32_t *)(t190)))) goto L_1014e5e9c;  /* 0x1014e5e98 */
    goto L_1014e49e4;  /* 0x1014e5e98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000660, 0x1));  /* table 102000660, 64 entries */  /* 0x1014e5f0c */
    return 0;  /* 0x1014e5f0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000670, 0x0));  /* table 102000670, 64 entries */  /* 0x1014e5f64 */
    return 0;  /* 0x1014e5f64 */
    /* decoy store removed: slot never read */
    t204 = ax_dispatch(0x102000680, ((*(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20)) == (*(uint32_t *)(t190)) ? 1 : 0));  /* 0x1014e5fcc */
    ax_indirect_jump(t204);  /* runtime-computed target */  /* 0x1014e5fd8 */
    return 0;  /* 0x1014e5fd8 */
    t205 = ((((((0x4640005 << (*(uint32_t *)(t190))) - 0x446ce317) ^ 0x266f0000) * 0xbff10000) | ~ 0x602e0000) < 0x972c0000 ? 1 : 0);  /* 0x1014e6028 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000690, t205));  /* table 102000690, 64 entries */  /* 0x1014e603c */
    return 0;  /* 0x1014e603c */
L_1014e6040:;
    /* 0x1014e6090: umull x14, w14, w17 */
    /* decoy store removed: slot never read */
    t206 = ax_dispatch(0x1020006a0, ((((0x1a3bc6bc31a0000 >> (*(uint32_t *)(t190))) - 0x56ce0000) + 0xb2fe0000) > 0x4a870000 ? 1 : 0));  /* 0x1014e60bc */
    ax_indirect_jump(t206);  /* runtime-computed target */  /* 0x1014e60c4 */
    return 0;  /* 0x1014e60c4 */
    goto L_1014e6040;  /* 0x1014e60c8 */
L_1014e60cc:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t190)) == (*(uint32_t *)(t190)))) goto L_1014e62f8;  /* 0x1014e60e4 */
    /* decoy store removed: slot never read */
    t207 = ax_dispatch(0x1020006c0, (0x2060000 == (*(uint8_t *)((*(uint32_t *)(t190) + 0x101fd2000) + (*(uint32_t *)(t190)))) ? 1 : 0));  /* 0x1014e6118 */
    ax_indirect_jump(t207);  /* runtime-computed target */  /* 0x1014e6120 */
    return 0;  /* 0x1014e6120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000700, 0x1));  /* table 102000700, 64 entries */  /* 0x1014e6170 */
    return 0;  /* 0x1014e6170 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000710, 0x0));  /* table 102000710, 64 entries */  /* 0x1014e61f0 */
    return 0;  /* 0x1014e61f0 */
    /* decoy store removed: slot never read */
    t208 = ax_dispatch(0x102000720, (0x5c300000 == (*(uint8_t *)((*(uint32_t *)(t190) + 0x101fd2000) + (*(uint32_t *)(t190)))) ? 1 : 0));  /* 0x1014e6208 */
    ax_indirect_jump(t208);  /* runtime-computed target */  /* 0x1014e6214 */
    return 0;  /* 0x1014e6214 */
    /* 0x1014e6244: umull x15, w15, w16 */
    t209 = ((0x11188acd9b80000 >> (*(uint32_t *)(t190))) >> (*(uint32_t *)(t190)) & ~ 0x1e570000) * (0x1e570000 & ~ (0x11188acd9b80000 >> (*(uint32_t *)(t190))) >> (*(uint32_t *)(t190)));  /* 0x1014e6254 */
    t210 = ((0x11188acd9b80000 >> (*(uint32_t *)(t190))) >> (*(uint32_t *)(t190)) | 0x1e570000) * ((0x11188acd9b80000 >> (*(uint32_t *)(t190))) >> (*(uint32_t *)(t190)) & 0x1e570000) + t209;  /* 0x1014e6260 */
    /* decoy store removed: slot never read */
    if ((t210 < 0xf19d0000)) goto L_1014e6288;  /* 0x1014e6284 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020006e0, 0x1));  /* table 1020006e0, 64 entries */  /* 0x1014e62d8 */
    return 0;  /* 0x1014e62d8 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t190)) + (*(uint32_t *)(t190)) == (*(uint32_t *)(t190)))) goto L_1014e62f8;  /* 0x1014e62f4 */
    goto L_1014e6124;  /* 0x1014e62f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020009a0, 0x1));  /* table 1020009a0, 64 entries */  /* 0x1014e6380 */
    return 0;  /* 0x1014e6380 */
    /* 0x1014e63a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0xb1ae9dba >> (*(uint32_t *)(t190))) == 0x404b0000)) goto L_1014ed448;  /* 0x1014e63c8 */
    goto L_1014ed49c;  /* 0x1014e63c8 */
    /* 0x1014e63e8: umull x12, w12, w13 */
    t211 = ((0x3c523ee2 / 0x677ed278) >> (*(uint32_t *)(t190)) + 0xb2400000) - ((0x3c523ee2 / 0x677ed278) >> (*(uint32_t *)(t190)) & 0xb2400000);  /* 0x1014e63f8 */
    /* decoy store removed: slot never read */
    if (((t211 | 0x288fcd636000000) == 0x97c50000)) goto L_1014e6424;  /* 0x1014e6420 */
    /* 0x1014e645c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if (((0x93730000 >> (*(uint32_t *)(t190))) > 0x55370000)) goto L_1014e6424;  /* 0x1014e648c */
    t212 = (*(uint32_t *)(t190)) & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xcf0)) + (0x1020010d0))) | (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xcf0)) + (0x1020010d0))) & (*(uint32_t *)(t190));  /* 0x1014e64a8 */
    t213 = (*(uint32_t *)(t190)) & ~ (*(uint8_t *)((0xddeb0000) + (0x1020010d0))) | (*(uint8_t *)((0xddeb0000) + (0x1020010d0))) & (*(uint32_t *)(t190));  /* 0x1014e64ac */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t190) + 0x1020010d0) == (*(uint32_t *)(t190)))) goto L_1014e64d8;  /* 0x1014e64d4 */
    goto L_1014e63cc;  /* 0x1014e64d4 */
    /* 0x1014e6510: umull x11, w11, w12 */
    /* 0x1014e652c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t214 = ax_dispatch(0x102000f70, (((0xb6ffafdf >> (*(uint32_t *)(t190))) + 0x314b0000) >> (*(uint32_t *)(t190)) > 0x12be0000 ? 1 : 0));  /* 0x1014e654c */
    ax_indirect_jump(t214);  /* runtime-computed target */  /* 0x1014e6554 */
    return 0;  /* 0x1014e6554 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000df0, 0x1));  /* table 102000df0, 64 entries */  /* 0x1014e65c8 */
    return 0;  /* 0x1014e65c8 */
    /* 0x1014e6624: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0xda6e074b >> (*(uint32_t *)(t190))) > 0xb130000)) goto L_1014e65cc;  /* 0x1014e665c */
    goto L_1014e31c4;  /* 0x1014e665c */
    t215 = (uint64_t)_dispatch_time(*(uint32_t *)(0x4f480000), 0x3c800000, 0x547d0000);  /* 0x1014e6668 */
    t216 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x4f480000), *(uint32_t *)(0x4f480000), 0x547d0000);  /* 0x1014e6678 */
    t217 = (uint64_t)_objc_retainAutoreleasedReturnValue(t216);  /* 0x1014e6680 */
    t218 = (uint64_t)_dispatch_after(t215, t217, *(uint32_t *)(0x4f480000) + 0x101934000);  /* 0x1014e6698 */
    _objc_release(t217);  /* 0x1014e66a0 */
    t219 = (uint64_t)_dispatch_time(*(uint32_t *)(0x4f480000), 0x3c800000, *(uint32_t *)(0x4f480000) + 0x101934000);  /* 0x1014e66f8 */
    t220 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x4f480000), *(uint32_t *)(0x4f480000), *(uint32_t *)(0x4f480000) + 0x101934000);  /* 0x1014e6708 */
    t221 = (uint64_t)_objc_retainAutoreleasedReturnValue(t220);  /* 0x1014e6710 */
    t222 = (uint64_t)_dispatch_after(t219, t221, *(uint32_t *)(0x4f480000) + 0x101934000);  /* 0x1014e6728 */
    _objc_release(t221);  /* 0x1014e6730 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020007c0, 0x0));  /* table 1020007c0, 64 entries */  /* 0x1014e6744 */
    return 0;  /* 0x1014e6744 */
    t223 = sub_100af9a94(*(uint32_t *)(0x4f480000) + 0x101fd2000, *(uint32_t *)(0x4f480000), *(uint32_t *)(0x4f480000) + 0x101934000, 0x4e4e0000, *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20), t207);  /* 0x1014e6754 */
    /* decoy store removed: slot never read */
    goto L_1014e676c;  /* 0x1014e675c */
L_1014e6760:;
    _objc_begin_catch(t223, *(uint32_t *)(0x4f480000), *(uint32_t *)(0x4f480000) + 0x101934000);  /* 0x1014e6760 */
    /* decoy store removed: slot never read */
L_1014e676c:;
    /* 0x1014e679c: svc #0x80 */
    /* 0x1014e67a4: svc #0x80 */
    if (((*(uint32_t *)(0x4f480000)) <= (*(uint32_t *)(0x4f480000)))) {
    L_1014e67b0:;
        /* 0x1014e67bc: svc #0x80 */
    }
    *(uint64_t *)(t2 - 0x10) = *(uint32_t *)(0x4f480000) + 0x101552000;  /* 0x1014e67d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020007d0, 0x0));  /* table 1020007d0, 64 entries */  /* 0x1014e6874 */
    return 0;  /* 0x1014e6874 */
    /* 0x1014e68a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xea20dbff >> (*(uint32_t *)(0x4f480000))) + 0x749e0000) < 0x10200000)) goto L_1014e6878;  /* 0x1014e68e4 */
    /* indirect call through *(uint64_t *)(t2 - 0x10) */  /* 0x1014e68e8 */
    /* decoy store removed: slot never read */
    /* 0x1014e6978: umull x8, w8, w9 */
    t224 = (0x50480010 >> (*(uint32_t *)(0x4f480000))) + (0x34790000 & ~ ((0x50480010 >> (*(uint32_t *)(0x4f480000))) ^ 0x34790000) - 0x34790000);  /* 0x1014e6994 */
    /* decoy store removed: slot never read */
    if (((t224 * 0x25a80000) < 0xafec0000)) goto L_1014e6958;  /* 0x1014e69c4 */
    t225 = (uint64_t)_getpid();  /* 0x1014e69c8 */
    /* decoy store removed: slot never read */
    if ((t225 > (*(uint32_t *)(0x4f480000)))) goto L_1014e69e8;  /* 0x1014e69e4 */
    goto L_1014e69f0;  /* 0x1014e69e4 */
    _kill(t225, *(uint32_t *)(0x4f480000), *(uint32_t *)(0x4f480000));  /* 0x1014e69ec */
    *(uint64_t *)(0x12c40000) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000);  /* 0x1014e6a00 */
    /* decoy store removed: slot never read */
    /* 0x1014e6a60: umull x8, w8, w9 */
    t226 = ((0x23ba3b5d1f4ea588 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) & 0x5a840000) + ((0x23ba3b5d1f4ea588 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) | 0x5a840000);  /* 0x1014e6a70 */
    /* decoy store removed: slot never read */
    if (((((t226 - 0xddc60000) - 0x2f950000) + 0xddc60000) > 0xdf5d0000)) goto L_1014e6a44;  /* 0x1014e6aa8 */
    _nanosleep(0x12c40000, 0x12c40000, *(uint32_t *)(0x4f480000));  /* 0x1014e6ab4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000840, 0x0));  /* table 102000840, 64 entries */  /* 0x1014e6b38 */
    return 0;  /* 0x1014e6b38 */
    /* decoy store removed: slot never read */
    t227 = ax_dispatch(0x102000850, ((((((0x8b1a7d4e / 0xdea39f43) | 0x2040000) & 0xb0e0000) - 0x45570000) + 0xaa860000) < 0x76a00000 ? 1 : 0));  /* 0x1014e6b70 */
    ax_indirect_jump(t227);  /* runtime-computed target */  /* 0x1014e6b78 */
    return 0;  /* 0x1014e6b78 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e6b98;  /* 0x1014e6b94 */
    goto L_1014e6bbc;  /* 0x1014e6b94 */
    t228 = (uint64_t)___error(0, 0x12c40000, *(uint32_t *)(0x4f480000));  /* 0x1014e6b98 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t228)) == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e6a04;  /* 0x1014e6bb8 */
    t229 = ((0xc67045bb / 0x64ce5089 + 0x52030000) + 0x67270000) + (0x59330000 & ~ ((0xc67045bb / 0x64ce5089) ^ 0x59330000) - 0x59330000);  /* 0x1014e6bf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000890, 0x0));  /* table 102000890, 64 entries */  /* 0x1014e6c80 */
    return 0;  /* 0x1014e6c80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020008a0, *(uint32_t *)(0x4f480000)));  /* table 1020008a0, 64 entries */  /* 0x1014e6c9c */
    return 0;  /* 0x1014e6c9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020008a0, *(uint32_t *)(0x4f480000)));  /* table 1020008a0, 64 entries */  /* 0x1014e6cb8 */
    return 0;  /* 0x1014e6cb8 */
    /* decoy store removed: slot never read */
    /* 0x1014e6d5c: umull x15, w15, w12 */
    t230 = (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x71634c90) >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e6d60 */
    /* decoy store removed: slot never read */
    if ((((t230 - 0x1f490000) + 0xceb10000) == 0xc9e90000)) goto L_1014e6d48;  /* 0x1014e6d84 */
    _objc_end_catch(t228, 0x12c40000, *(uint32_t *)(0x4f480000));  /* 0x1014e6d88 */
    goto L_1014e8870;  /* 0x1014e6d8c */
L_1014e6d90:;
    t231 = sub_1001850e0(0, 0x12c40000, *(uint32_t *)(0x4f480000), 0x4e4e0000, *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20), t207);  /* 0x1014e6d90 */
    t232 = sub_1001850e0(t231, 0x12c40000, *(uint32_t *)(0x4f480000), 0x4e4e0000, *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20), t207);  /* 0x1014e6d94 */
    /* decoy store removed: slot never read */
    if ((0x5a840000 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e6eb8;  /* 0x1014e6db0 */
    /* 0x1014e6dd8: umull x8, w8, w9 */
    t233 = (((0x5d220000 & ~ (0x84988012 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) ^ 0x478e0000) | 0x16c80000) & ~ (((0x5d220000 & ~ (0x84988012 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) ^ 0x478e0000) ^ 0x16c80000);  /* 0x1014e6e08 */
    /* decoy store removed: slot never read */
    if ((t233 < 0xdd6a0000)) goto L_1014e6e44;  /* 0x1014e6e2c */
    __ZdlPvm(0x5a840000, (*(uint64_t *)(0xaa860000 + 0x10)) - 0x5a840000, *(uint32_t *)(0x4f480000));  /* 0x1014e6e40 */
    t234 = (((0x4f11aea2 / 0x2c6867a4) + 0x23130000) | 0x36a30000) & ~ (((0x4f11aea2 / 0x2c6867a4) + 0x23130000) & ~ 0x36a30000) + 0x4a7f0000;  /* 0x1014e6e7c */
    __ZdlPvm(0x5a840000, (*(uint64_t *)(0xaa860000 + 0x10)) - 0x5a840000, *(uint32_t *)(0x4f480000));  /* 0x1014e6ea0 */
    /* decoy store removed: slot never read */
    if ((t234 < 0xb2a30000)) goto L_1014e6eb8;  /* 0x1014e6eb4 */
    goto L_1014e6e44;  /* 0x1014e6eb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001ae0, 0x0));  /* table 102001ae0, 64 entries */  /* 0x1014e6f48 */
    return 0;  /* 0x1014e6f48 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x945df3e5) < 0x8ddd0000)) goto L_1014e6f4c;  /* 0x1014e6fa8 */
    /* decoy store removed: slot never read */
    if ((0x5a840000 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014eca54;  /* 0x1014e6fc4 */
    goto L_1014dfcb8;  /* 0x1014e6fc4 */
    /* decoy store removed: slot never read */
    if ((0x3e980000 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e6fe4;  /* 0x1014e6fe0 */
    goto L_1014e71d0;  /* 0x1014e6fe0 */
    /* decoy store removed: slot never read */
    t235 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x60330000)) - (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e6ff0 */
    /* decoy store removed: slot never read */
    if ((t235 < (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e71d0;  /* 0x1014e700c */
    t236 = (((0x6f5b09b52579a3b0 ^ (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) & 0x1a3f0000) | 0x6f5b09b525c0a3b0) & 0x9cef0000;  /* 0x1014e705c */
    /* decoy store removed: slot never read */
    if ((t236 == 0xa0cd0000)) goto L_1014e7084;  /* 0x1014e7080 */
    goto L_1014e7098;  /* 0x1014e7080 */
    /* 0x1014e7084: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4f480000) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000);  /* 0x1014e708c */
    *(uint64_t *)(0x4f480000 + 0x8) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000);  /* 0x1014e708c */
    t237 = sub_101548150(0xaa860000, 0x4f480000, *(uint32_t *)(0x4f480000), 0x4e4e0000, *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20), t207);  /* 0x1014e7094 */
    /* 0x1014e70e4: umull x8, w8, w9 */
    /* 0x1014e70fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x4f480000) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000);  /* 0x1014e7104 */
    *(uint64_t *)(0x4f480000 + 0x8) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000);  /* 0x1014e7104 */
    t238 = sub_101548150(0xaa860000, 0x4f480000, *(uint32_t *)(0x4f480000), 0x4e4e0000, *(uint64_t *)((((t3 - 0x20) - 0x10) - 0x10) - 0x20), t207);  /* 0x1014e710c */
    /* decoy store removed: slot never read */
    t239 = ax_dispatch(0x102000d10, ((0x176dbc71b >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) > 0xdc210000 ? 1 : 0));  /* 0x1014e7118 */
    ax_indirect_jump(t239);  /* runtime-computed target */  /* 0x1014e7120 */
    return 0;  /* 0x1014e7120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000d20, t238));  /* table 102000d20, 64 entries */  /* 0x1014e7134 */
    return 0;  /* 0x1014e7134 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000d30, 0x0));  /* table 102000d30, 64 entries */  /* 0x1014e71cc */
    return 0;  /* 0x1014e71cc */
    /* decoy store removed: slot never read */
    if ((((((0x408785e5 / 0x7c5ebaeb) - 0xe08c0000) & 0xb25e0000) + 0x13940000) > 0xfbbb0000)) goto L_1014ecf30;  /* 0x1014e7230 */
    goto L_1014ecf44;  /* 0x1014e7230 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e9080);  /* runtime-computed target */  /* 0x1014e7248 */
    return 0;  /* 0x1014e7248 */
    /* indirect call through *(uint64_t *)((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) */  /* 0x1014e7260 */
    *(uint64_t *)(0xb6e0000 + 0xb0) = 0xaa860000;  /* 0x1014e7264 */
    /* decoy store removed: slot never read */
    if ((0xaa860000 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014eb538;  /* 0x1014e7280 */
    goto L_1014ea380;  /* 0x1014e7280 */
    /* 0x1014e72c0: umull x17, w17, w2 */
    /* decoy store removed: slot never read */
    t240 = ax_dispatch(0x102000090, ((0x3fc57855 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) != 0x92de0000 ? 1 : 0));  /* 0x1014e72e0 */
    ax_indirect_jump(t240);  /* runtime-computed target */  /* 0x1014e72e8 */
    return 0;  /* 0x1014e72e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020000a0, 0x1));  /* table 1020000a0, 64 entries */  /* 0x1014e7338 */
    return 0;  /* 0x1014e7338 */
    /* decoy store removed: slot never read */
    if ((0x1930200 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e5ba8;  /* 0x1014e7354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020000c0, 0x1));  /* table 1020000c0, 64 entries */  /* 0x1014e73bc */
    return 0;  /* 0x1014e73bc */
    t241 = (ax_dispatch(0x1020008c0, (((t230 - 0x1f490000) + 0xceb10000) == 0xc9e90000 ? 1 : 0))) & ~ (0x500537e5 ^ (ax_dispatch(0x1020008c0, (((t230 - 0x1f490000) + 0xceb10000) == 0xc9e90000 ? 1 : 0))));  /* 0x1014e73d8 */
    t242 = ((ax_dispatch(0x1020008c0, (((t230 - 0x1f490000) + 0xceb10000) == 0xc9e90000 ? 1 : 0))) - t241 + 0x500537e5) & (ax_dispatch(0x102001af0, ((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x945df3e5) < 0x8ddd0000 ? 1 : 0)));  /* 0x1014e73e4 */
    t243 = ((ax_dispatch(0x1020008c0, (((t230 - 0x1f490000) + 0xceb10000) == 0xc9e90000 ? 1 : 0))) - t241 + 0x500537e5) | (ax_dispatch(0x102001af0, ((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x945df3e5) < 0x8ddd0000 ? 1 : 0)));  /* 0x1014e73e8 */
    /* decoy store removed: slot never read */
    if ((((t242 + t243) & 0x50960000) == 0x25270000)) goto L_1014e73c0;  /* 0x1014e7430 */
    t244 = (t207 == (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101fd2000) + (0x1930200))) ? 1 : 0);  /* 0x1014e7440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020000e0, t244));  /* table 1020000e0, 64 entries */  /* 0x1014e7458 */
    return 0;  /* 0x1014e7458 */
    /* 0x1014e7480: umull x11, w11, w12 */
    t245 = ((0x276d3e4430c037cc >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) + 0x91510000) - (0x91510000 & (0x276d3e4430c037cc >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))));  /* 0x1014e7490 */
    /* decoy store removed: slot never read */
    if ((t245 < 0x9c610000)) goto L_1014e74b8;  /* 0x1014e74b4 */
    t246 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101fd2000) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)));  /* 0x1014e7500 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000110, 0x1));  /* table 102000110, 64 entries */  /* 0x1014e751c */
    return 0;  /* 0x1014e751c */
    /* decoy store removed: slot never read */
    if ((0x255140 == t246)) goto L_1014e7544;  /* 0x1014e7540 */
    goto L_1014ebf78;  /* 0x1014e7540 */
    t247 = ((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e7548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020000f0, t247));  /* table 1020000f0, 64 entries */  /* 0x1014e755c */
    return 0;  /* 0x1014e755c */
    /* 0x1014e75b4: umull x10, w10, w11 */
    t248 = ((((0xc9806048 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) | 0x1b7f0000) ^ 0x9ea40000) > 0x3cf00000 ? 1 : 0);  /* 0x1014e75e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001360, t248));  /* table 102001360, 64 entries */  /* 0x1014e75f8 */
    return 0;  /* 0x1014e75f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000a20, 0x0));  /* table 102000a20, 64 entries */  /* 0x1014e7668 */
    return 0;  /* 0x1014e7668 */
    t249 = sub_1001badf4(0xaa860000, *(uint32_t *)(0x4f480000), (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)), *(uint32_t *)(0x4f480000), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e766c */
    t250 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(0x4f480000), (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)), *(uint32_t *)(0x4f480000), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e7678 */
    /* 0x1014e76bc: umull x8, w8, w9 */
    t251 = sub_1001badf4(t250, *(uint32_t *)(0x4f480000), (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)), *(uint32_t *)(0x4f480000), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e76d4 */
    t252 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(0x4f480000), (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)), *(uint32_t *)(0x4f480000), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e76e0 */
    /* decoy store removed: slot never read */
    t253 = ax_dispatch(0x102000a30, ((0x9d6293f7a40000 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) == 0xa1e20000 ? 1 : 0));  /* 0x1014e76ec */
    ax_indirect_jump(t253);  /* runtime-computed target */  /* 0x1014e76f4 */
    return 0;  /* 0x1014e76f4 */
    /* decoy store removed: slot never read */
    if ((t252 == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e7714;  /* 0x1014e7710 */
    goto L_1014e77cc;  /* 0x1014e7710 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000bd0, 0x1));  /* table 102000bd0, 64 entries */  /* 0x1014e77c8 */
    return 0;  /* 0x1014e77c8 */
    /* 0x1014e7814: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t254 = ax_dispatch(0x102000a50, ((0x9d6e0000 & ~ (0x4b194801 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) < 0xc9ed0000 ? 1 : 0));  /* 0x1014e7840 */
    ax_indirect_jump(t254);  /* runtime-computed target */  /* 0x1014e7848 */
    return 0;  /* 0x1014e7848 */
    t255 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), 0x165a00000, (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)));  /* 0x1014e7854 */
    t256 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)));  /* 0x1014e7864 */
    t257 = (uint64_t)_objc_retainAutoreleasedReturnValue(t256);  /* 0x1014e786c */
    t258 = (uint64_t)_dispatch_after(t255, t257, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7884 */
    _objc_release(t257);  /* 0x1014e788c */
    t259 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e78e0 */
    t260 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e78f0 */
    t261 = (uint64_t)_objc_retainAutoreleasedReturnValue(t260);  /* 0x1014e78f8 */
    t262 = (uint64_t)_dispatch_after(t259, t261, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7910 */
    _objc_release(t261);  /* 0x1014e7918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000a60, 0x0));  /* table 102000a60, 64 entries */  /* 0x1014e792c */
    return 0;  /* 0x1014e792c */
    t263 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000, *(uint32_t *)(0x4f480000), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e793c */
    /* decoy store removed: slot never read */
    goto L_1014e7954;  /* 0x1014e7944 */
L_1014e7948:;
    _objc_begin_catch(t263, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7948 */
    /* decoy store removed: slot never read */
L_1014e7954:;
    /* 0x1014e799c: svc #0x80 */
    /* 0x1014e79a4: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e79c0;  /* 0x1014e79ac */
L_1014e79b0:;
    /* 0x1014e79bc: svc #0x80 */
L_1014e79c0:;
    *(uint64_t *)((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101552000;  /* 0x1014e79d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000a70, 0x1));  /* table 102000a70, 64 entries */  /* 0x1014e7a24 */
    return 0;  /* 0x1014e7a24 */
    t264 = ((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e7a2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffae0, t264));  /* table 101fffae0, 64 entries */  /* 0x1014e7a40 */
    return 0;  /* 0x1014e7a40 */
    /* 0x1014e7a84: svc #0x80 */
    /* 0x1014e7a8c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e7aa8;  /* 0x1014e7a94 */
L_1014e7a98:;
    /* 0x1014e7aa4: svc #0x80 */
L_1014e7aa8:;
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101552000;  /* 0x1014e7ab8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffc90, 0x1));  /* table 101fffc90, 64 entries */  /* 0x1014e7b14 */
    return 0;  /* 0x1014e7b14 */
    /* 0x1014e7b5c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t265 = ax_dispatch(0x101fffaf0, ((0x89140000 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) == 0xe6eb0000 ? 1 : 0));  /* 0x1014e7b7c */
    ax_indirect_jump(t265);  /* runtime-computed target */  /* 0x1014e7b84 */
    return 0;  /* 0x1014e7b84 */
    t266 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e7b90 */
    t267 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e7ba0 */
    t268 = (uint64_t)_objc_retainAutoreleasedReturnValue(t267);  /* 0x1014e7ba8 */
    t269 = (uint64_t)_dispatch_after(t266, t268, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7bc0 */
    _objc_release(t268);  /* 0x1014e7bc8 */
    t270 = (0x7892e9aa / 0x59835bfe) + (0xff5e0000 | ~ (0x7892e9aa / 0x59835bfe)) + (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e7be8 */
    /* 0x1014e7bf4: umull x8, w8, w9 */
    t271 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7c1c */
    t272 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7c2c */
    t273 = (uint64_t)_objc_retainAutoreleasedReturnValue(t272);  /* 0x1014e7c34 */
    t274 = (uint64_t)_dispatch_after(t271, t273, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7c4c */
    _objc_release(t273);  /* 0x1014e7c54 */
    /* decoy store removed: slot never read */
    t275 = ax_dispatch(0x101fffb00, (((t270 >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) | ~ 0xce9f0000) < 0xda610000 ? 1 : 0));  /* 0x1014e7c60 */
    ax_indirect_jump(t275);  /* runtime-computed target */  /* 0x1014e7c68 */
    return 0;  /* 0x1014e7c68 */
    t276 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000, *(uint32_t *)(0x4f480000), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e7c78 */
    /* decoy store removed: slot never read */
    goto L_1014e7c90;  /* 0x1014e7c80 */
L_1014e7c84:;
    _objc_begin_catch(t276, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101934000);  /* 0x1014e7c84 */
    /* decoy store removed: slot never read */
L_1014e7c90:;
    /* 0x1014e7ca0: svc #0x80 */
    /* 0x1014e7ca8: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e7cc4;  /* 0x1014e7cb0 */
L_1014e7cb4:;
    /* 0x1014e7cc0: svc #0x80 */
L_1014e7cc4:;
    *(uint64_t *)((((((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x101552000;  /* 0x1014e7cd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffb10, 0x0));  /* table 101fffb10, 64 entries */  /* 0x1014e7d20 */
    return 0;  /* 0x1014e7d20 */
L_1014e7d24:;
    /* 0x1014e7d4c: eon w8, w8, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffe10, 0x1));  /* table 101fffe10, 64 entries */  /* 0x1014e7db0 */
    return 0;  /* 0x1014e7db0 */
    /* 0x1014e7e0c: umull x8, w8, w9 */
    t277 = (0xd2b70000 | ~ (0x80b7f2897ae9b450 & ~ t271) | ~ (0x80b7f2897ae9b450 | t271)) >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e7e10 */
    /* decoy store removed: slot never read */
    if ((t277 < 0xdc210000)) goto L_1014e7e40;  /* 0x1014e7e3c */
    goto L_1014e7dbc;  /* 0x1014e7e3c */
    /* indirect call through *(uint64_t *)((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014e7e40 */
    t278 = (((0xa19f5e43 / 0x8b9f1e1d) + 0x753c0000) | 0xe3890000) * (((0xa19f5e43 / 0x8b9f1e1d) + 0x753c0000) & 0xe3890000) + (((0xa19f5e43 / 0x8b9f1e1d) + 0x753c0000) | ~ 0xe3890000) * (((0xa19f5e43 / 0x8b9f1e1d) + 0x753c0000) & ~ 0xe3890000);  /* 0x1014e7e84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffe40, 0x0));  /* table 101fffe40, 64 entries */  /* 0x1014e7efc */
    return 0;  /* 0x1014e7efc */
    _getpid();  /* 0x1014e7f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffe50, 0x0));  /* table 101fffe50, 64 entries */  /* 0x1014e7f78 */
    return 0;  /* 0x1014e7f78 */
    /* decoy store removed: slot never read */
    if (((t273 - (t273 & ~ (0x12a70bdc6 ^ t273)) + 0x12a70bdc6) < 0x10bc0000)) goto L_1014e7f7c;  /* 0x1014e7fd8 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)))) goto L_1014e7ff8;  /* 0x1014e7ff4 */
    goto L_1014e80d0;  /* 0x1014e7ff4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffe90, 0x0));  /* table 101fffe90, 64 entries */  /* 0x1014e80c4 */
    return 0;  /* 0x1014e80c4 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e80cc */
    /* 0x1014e80e0: eon w8, w8, w9 */
    /* 0x1014e8108: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t279 = ax_dispatch(0x101fffea0, ((0xffffffffffffffff >> (*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000))) < 0xb75a0000 ? 1 : 0));  /* 0x1014e8128 */
    ax_indirect_jump(t279);  /* runtime-computed target */  /* 0x1014e8130 */
    return 0;  /* 0x1014e8130 */
    *(uint64_t *)(((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e8144 */
    *(uint64_t *)(((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e81a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffeb0, 0x1));  /* table 101fffeb0, 64 entries */  /* 0x1014e81b8 */
    return 0;  /* 0x1014e81b8 */
    /* decoy store removed: slot never read */
    /* 0x1014e8228: umull x8, w8, w9 */
    t280 = 0xffffffff81bfed87 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e822c */
    /* decoy store removed: slot never read */
    if ((((t280 * 0x89790000) | 0xbe300000) > 0xc4920000)) goto L_1014e820c;  /* 0x1014e8268 */
    t281 = (uint64_t)_nanosleep(((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e8274 */
    t282 = (t281 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e827c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffee0, t282));  /* table 101fffee0, 64 entries */  /* 0x1014e8290 */
    return 0;  /* 0x1014e8290 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff00, 0x1));  /* table 101ffff00, 64 entries */  /* 0x1014e834c */
    return 0;  /* 0x1014e834c */
    ___error(t281, ((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e8350 */
    /* 0x1014e8384: eon w8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff10, 0x0));  /* table 101ffff10, 64 entries */  /* 0x1014e83c0 */
    return 0;  /* 0x1014e83c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff20, 0x1));  /* table 101ffff20, 64 entries */  /* 0x1014e8444 */
    return 0;  /* 0x1014e8444 */
    t283 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e844c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff30, t283));  /* table 101ffff30, 64 entries */  /* 0x1014e8460 */
    return 0;  /* 0x1014e8460 */
    goto L_1014e7d24;  /* 0x1014e8464 */
L_1014e8468:;
L_1014e846c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff50, 0x0));  /* table 101ffff50, 64 entries */  /* 0x1014e852c */
    return 0;  /* 0x1014e852c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff60, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000)));  /* table 101ffff60, 64 entries */  /* 0x1014e8544 */
    return 0;  /* 0x1014e8544 */
    /* 0x1014e85bc: umull x9, w9, w10 */
    t284 = 0x19dbd55b >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e85c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffff80, 0x0));  /* table 101ffff80, 64 entries */  /* 0x1014e8638 */
    return 0;  /* 0x1014e8638 */
    _objc_end_catch(0, ((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000));  /* 0x1014e863c */
    goto L_1014e8870;  /* 0x1014e8640 */
L_1014e8644:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff7a0, 0x1));  /* table 101fff7a0, 64 entries */  /* 0x1014e86b0 */
    return 0;  /* 0x1014e86b0 */
    /* 0x1014e86d4: umull x7, w17, w7 */
    t285 = 0x15130000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e86d8 */
    t286 = (t285 + (t285 - 0x92148a)) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e86e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xef720000);  /* runtime-computed target */  /* 0x1014e8720 */
    return 0;  /* 0x1014e8720 */
    t287 = ((*(uint64_t *)(0xce9f0000 + 0x38)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e872c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff7c0, t287));  /* table 101fff7c0, 64 entries */  /* 0x1014e8740 */
    return 0;  /* 0x1014e8740 */
    t288 = ((*(uint64_t *)(0xce9f0000 + 0x40)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e8750 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff7d0, t288));  /* table 101fff7d0, 64 entries */  /* 0x1014e8764 */
    return 0;  /* 0x1014e8764 */
    t289 = ((*(uint64_t *)(0xce9f0000 + 0x48)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e8774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff7e0, t289));  /* table 101fff7e0, 64 entries */  /* 0x1014e8788 */
    return 0;  /* 0x1014e8788 */
    t290 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x8904ffff;  /* 0x1014e87d8 */
    /* decoy store removed: slot never read */
    if ((t290 < 0x71bb0000)) goto L_1014edd78;  /* 0x1014e87fc */
    goto L_1014edd78;  /* 0x1014e87fc */
    t291 = ((*(uint64_t *)(t273)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e8854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff9c0, t291));  /* table 101fff9c0, 64 entries */  /* 0x1014e886c */
    return 0;  /* 0x1014e886c */
L_1014e8870:;
    /* decoy store removed: slot never read */
    /* 0x1014e88e0: umull x14, w14, w11 */
    t292 = 0x33df644cf6c3a2fc >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e88e4 */
    t293 = (((t292 | 0x50b0000) * (t292 & 0x50b0000) + (t292 & ~ 0x50b0000) * (0x50b0000 & ~ t292) ^ 0xfa730000) > 0xb7730000 ? 1 : 0);  /* 0x1014e8908 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffd50, t293));  /* table 101fffd50, 64 entries */  /* 0x1014e891c */
    return 0;  /* 0x1014e891c */
    t294 = (uint64_t)__Unwind_Resume(0, 0x16a80000, *(uint64_t *)(t273));  /* 0x1014e8924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001210, 0x87dd0000));  /* table 102001210, 64 entries */  /* 0x1014e893c */
    return 0;  /* 0x1014e893c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001220, 0x1));  /* table 102001220, 64 entries */  /* 0x1014e89a4 */
    return 0;  /* 0x1014e89a4 */
    t295 = sub_101547480(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), ((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, *(uint64_t *)(t273), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e89b0 */
    t296 = sub_101547480(*(uint64_t *)(((uint64_t)ax_frame) + 0x70), ((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, *(uint64_t *)(t273), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e89f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001230, 0x0));  /* table 102001230, 64 entries */  /* 0x1014e8a0c */
    return 0;  /* 0x1014e8a0c */
    t297 = sub_1001badf4(t296, ((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, *(uint64_t *)(t273), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e8a10 */
    t298 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014e8a18 */
    t299 = sub_101551628(t298, ((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, *(uint64_t *)(t273), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e8a1c */
    t300 = (t299 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e8a24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffdc0, t300));  /* table 101fffdc0, 64 entries */  /* 0x1014e8a38 */
    return 0;  /* 0x1014e8a38 */
    t301 = ((((0xbc98947d / 0x9a9b6880) + 0x862f0000) - 0xafed0000) - 0x862f0000) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8a98 */
    /* decoy store removed: slot never read */
    if (((t301 | 0xf3b40000) < 0xe15b0000)) goto L_1014e8acc;  /* 0x1014e8ac8 */
    goto L_1014e8b0c;  /* 0x1014e8ac8 */
    /* 0x1014e8ad4: svc #0x80 */
    /* 0x1014e8adc: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_1014e8af8;  /* 0x1014e8ae4 */
L_1014e8ae8:;
    /* 0x1014e8af4: svc #0x80 */
L_1014e8af8:;
    t302 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014e8afc */
    *(uint64_t *)(*(uint32_t *)(0x4f480000)) = t302;  /* 0x1014e8b08 */
    /* 0x1014e8b68: svc #0x80 */
    /* 0x1014e8b70: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) goto L_1014e8b8c;  /* 0x1014e8b78 */
L_1014e8b7c:;
    /* 0x1014e8b88: svc #0x80 */
L_1014e8b8c:;
    t303 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014e8b90 */
    *(uint64_t *)(*(uint32_t *)(0x4f480000)) = t303;  /* 0x1014e8b9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffffa0, 0x1));  /* table 101ffffa0, 64 entries */  /* 0x1014e8bb0 */
    return 0;  /* 0x1014e8bb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffffb0, 0x1));  /* table 101ffffb0, 64 entries */  /* 0x1014e8c14 */
    return 0;  /* 0x1014e8c14 */
    t304 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8c18 */
    /* indirect call through t304 */  /* 0x1014e8c1c */
    _getpid();  /* 0x1014e8c20 */
    t305 = *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8c68 */
    /* indirect call through t305 */  /* 0x1014e8c6c */
    _getpid();  /* 0x1014e8c70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffffc0, 0x1));  /* table 101ffffc0, 64 entries */  /* 0x1014e8c84 */
    return 0;  /* 0x1014e8c84 */
    t306 = (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e8c90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffffd0, t306));  /* table 101ffffd0, 64 entries */  /* 0x1014e8ca4 */
    return 0;  /* 0x1014e8ca4 */
    t307 = ((0x94b71e2 / 0x8f522a04) + 0x30270000) + (0xfc200000 & ~ ((0x94b71e2 / 0x8f522a04) ^ 0xfc200000) - 0xfc200000) | 0xf6b0000;  /* 0x1014e8ce0 */
    /* decoy store removed: slot never read */
    if ((t307 > 0x9dba0000)) goto L_1014e8dfc;  /* 0x1014e8d04 */
L_1014e8d08:;
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8d28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffff0, 0x0));  /* table 101fffff0, 64 entries */  /* 0x1014e8d3c */
    return 0;  /* 0x1014e8d3c */
    t308 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014e8d44 */
    *(uint64_t *)(0) = *(uint32_t *)(t308);  /* 0x1014e8d50 */
    t309 = (uint64_t)_nanosleep(0, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8d5c */
    /* decoy store removed: slot never read */
    if ((t309 == (*(uint32_t *)(t308)))) goto L_1014e8d7c;  /* 0x1014e8d78 */
    goto L_1014e8da0;  /* 0x1014e8d78 */
    t310 = (uint64_t)___error(t309, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8d7c */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t310)) == (*(uint32_t *)(t308)))) goto L_1014e8d54;  /* 0x1014e8d9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffffb0, 0x1));  /* table 101ffffb0, 64 entries */  /* 0x1014e8df8 */
    return 0;  /* 0x1014e8df8 */
    _kill(0, *(uint32_t *)(t308), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8e04 */
    goto L_1014e8d08;  /* 0x1014e8e08 */
L_1014e8e0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffdd0, 0x0));  /* table 101fffdd0, 64 entries */  /* 0x1014e8e80 */
    return 0;  /* 0x1014e8e80 */
    /* decoy store removed: slot never read */
    if ((t134 != (*(uint32_t *)(t308)))) goto L_1014e8ec8;  /* 0x1014e8ea0 */
    /* decoy store removed: slot never read */
    if ((0x165a00000 != (*(uint32_t *)(t308)))) goto L_1014e8ef8;  /* 0x1014e8ec4 */
    goto L_1014ed130;  /* 0x1014e8ec4 */
    t311 = sub_10148ed1c(t134, (((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e8ed0 */
    /* decoy store removed: slot never read */
    if ((0x165a00000 != (*(uint32_t *)(t308)))) goto L_1014e8ef8;  /* 0x1014e8ef4 */
    goto L_1014ed130;  /* 0x1014e8ef4 */
    /* decoy store removed: slot never read */
    if (((((0xcf222c3b / 0xa94f9f3a) & ~ 0x317a0000) + 0xf11f0000) > 0xc59c0000)) goto L_1014ed2d0;  /* 0x1014e8f74 */
    goto L_1014ed2dc;  /* 0x1014e8f74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001180, 0x1));  /* table 102001180, 64 entries */  /* 0x1014e8fd4 */
    return 0;  /* 0x1014e8fd4 */
    _objc_begin_catch(t311, (((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e8fd8 */
    /* decoy store removed: slot never read */
L_1014e8fe4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffdf0, 0x0));  /* table 101fffdf0, 64 entries */  /* 0x1014e907c */
    return 0;  /* 0x1014e907c */
    /* 0x1014e90b4: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(t308) + 0x10207a000) */  /* 0x1014e90d8 */
    /* decoy store removed: slot never read */
    if (((0x3aec4d7a >> (*(uint32_t *)(t308))) > 0xabd0000)) goto L_1014e9080;  /* 0x1014e90f0 */
    t312 = (*(uint8_t *)(*(uint32_t *)(t308) + 0x10207a000)) + (*(uint8_t *)(*(uint32_t *)(t308) + 0x10207a000)) | (*(uint32_t *)(t308));  /* 0x1014e90fc */
    /* decoy store removed: slot never read */
    if (((t312 + (*(uint32_t *)(t308))) == (*(uint32_t *)(t308)))) goto L_1014e9120;  /* 0x1014e911c */
    goto L_1014ed19c;  /* 0x1014e911c */
    /* 0x1014e914c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x1441cea4c3cf6018 >> (*(uint32_t *)(t308))) > 0x4ea80000)) goto L_1014ee104;  /* 0x1014e9174 */
    goto L_1014ee108;  /* 0x1014e9174 */
    /* decoy store removed: slot never read */
    if ((0xc4a90000 == (*(uint32_t *)(t308) + 0x10207a000))) goto L_1014e9208;  /* 0x1014e9198 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020009d0, 0x0));  /* table 1020009d0, 64 entries */  /* 0x1014e9204 */
    return 0;  /* 0x1014e9204 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000cc0, 0x0));  /* table 102000cc0, 64 entries */  /* 0x1014e928c */
    return 0;  /* 0x1014e928c */
    /* 0x1014e92d4: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t313 = ax_dispatch(0x102000cd0, ((0x850a0000 | (0xfffffffffafcffff >> (*(uint32_t *)(t308))) >> (*(uint32_t *)(t308))) == 0xf1860000 ? 1 : 0));  /* 0x1014e9308 */
    ax_indirect_jump(t313);  /* runtime-computed target */  /* 0x1014e9310 */
    return 0;  /* 0x1014e9310 */
    __ZdlPvm(0x80590000, (*(uint64_t *)(0x221b0000 + 0x10)) - 0x80590000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9324 */
    __ZdlPvm(0x80590000, (*(uint64_t *)(0x221b0000 + 0x10)) - 0x80590000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9384 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001ba0, 0x1));  /* table 102001ba0, 64 entries */  /* 0x1014e9398 */
    return 0;  /* 0x1014e9398 */
    /* decoy store removed: slot never read */
    if ((0x1 != (*(uint32_t *)(t308)))) goto L_1014e8f78;  /* 0x1014e93d0 */
    goto L_1014ecd94;  /* 0x1014e93d0 */
    *(uint64_t *)((((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014e93f8 */
    *(uint64_t *)(t3) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014e940c */
    /* 0x1014e9410: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t3 - 0x20) = *(uint32_t *)(t308);  /* 0x1014e9418 */
    *(uint64_t *)((t3 - 0x20) + 0x8) = *(uint32_t *)(t308);  /* 0x1014e9418 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(t308)))) goto L_1014ebf78;  /* 0x1014e9434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000030, 0x0));  /* table 102000030, 64 entries */  /* 0x1014e94a4 */
    return 0;  /* 0x1014e94a4 */
    /* decoy store removed: slot never read */
    if ((0x80590000 == (*(uint32_t *)(t308)))) goto L_1014ed824;  /* 0x1014e94c0 */
    t314 = ((0x3dbf6b70 / 0xa2297624) | 0x24a0000) * ((0x3dbf6b70 / 0xa2297624) & 0x24a0000) + ((0x3dbf6b70 / 0xa2297624) | ~ 0x24a0000) * ((0x3dbf6b70 / 0xa2297624) & ~ 0x24a0000);  /* 0x1014e9500 */
    /* decoy store removed: slot never read */
    if ((((((t314 - 0xd6340000) - 0xc1f80000) + 0xd6340000) | 0x65030000) != 0x859e0000)) goto L_1014ed7a8;  /* 0x1014e954c */
    goto L_1014ed794;  /* 0x1014e954c */
    t315 = (*(uint32_t *)(0xc1f80000 + 0xa84)) + (*(uint32_t *)(((0x3dbf6b70 / 0xa2297624) & 0x24a0000) + 0xa88)) | ~ (ax_dispatch(0x102001be0, (((((t314 - 0xd6340000) - 0xc1f80000) + 0xd6340000) | 0x65030000) != 0x859e0000 ? 1 : 0)));  /* 0x1014e9560 */
    /* decoy store removed: slot never read */
    if (((0xefdf0000 | ~ (t315 | ~ 0x102001be0)) < 0x1ff0000)) goto L_1014e9550;  /* 0x1014e9598 */
    goto L_1014e94a8;  /* 0x1014e9598 */
    t316 = (((0x5ff8da01 / 0xa1bbf8e6) & 0x8c410000) | ~ ((0x5ff8da01 / 0xa1bbf8e6) | 0x8c410000) & ~ 0x59930000) * (0x59930000 & ((0x5ff8da01 / 0xa1bbf8e6) & 0x8c410000) | ~ ((0x5ff8da01 / 0xa1bbf8e6) | 0x8c410000));  /* 0x1014e95d8 */
    t317 = (0x59930000 | ~ ((0x5ff8da01 / 0xa1bbf8e6) & 0x8c410000) | ~ ((0x5ff8da01 / 0xa1bbf8e6) | 0x8c410000)) * (0x59930000 & ~ ((0x5ff8da01 / 0xa1bbf8e6) & 0x8c410000) | ~ ((0x5ff8da01 / 0xa1bbf8e6) | 0x8c410000)) + t316;  /* 0x1014e95e4 */
    /* decoy store removed: slot never read */
    if (((t317 * 0x5ec60000) != 0x70360000)) goto L_1014e9628;  /* 0x1014e9614 */
    /* indirect call through *(uint64_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014e9620 */
    _getpid();  /* 0x1014e9624 */
    t318 = ((0x21a20000 & (*(uint64_t *)(0x101930000 + 0xdd0))) | (0x21a20000 & ~ (*(uint64_t *)(0x101930000 + 0xdd0))) == 0xc1790000 ? 1 : 0);  /* 0x1014e9678 */
    /* indirect call through *(uint64_t *)((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014e9684 */
    _getpid();  /* 0x1014e9688 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000c00, t318));  /* table 102000c00, 64 entries */  /* 0x1014e969c */
    return 0;  /* 0x1014e969c */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(t308)))) goto L_1014e96bc;  /* 0x1014e96b8 */
    goto L_1014e96c4;  /* 0x1014e96b8 */
    _kill(0, *(uint32_t *)(t308), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e96c0 */
    /* 0x1014e9704: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x76a9b33d >> (*(uint32_t *)(t308))) < 0x46040000)) goto L_1014e9730;  /* 0x1014e972c */
    goto L_1014e9780;  /* 0x1014e972c */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000);  /* 0x1014e9768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000c30, 0x0));  /* table 102000c30, 64 entries */  /* 0x1014e977c */
    return 0;  /* 0x1014e977c */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e9790 */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e97bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000c30, 0x0));  /* table 102000c30, 64 entries */  /* 0x1014e97d0 */
    return 0;  /* 0x1014e97d0 */
    /* 0x1014e9804: umull x8, w8, w9 */
    t319 = (0x7fb6d86072444000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) & ~ 0x221b0000;  /* 0x1014e9810 */
    /* 0x1014e9818: eon w8, w8, w20 */
    t320 = (((t319 & ~ 0x80590000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)) - t319) < 0x4d8e0000 ? 1 : 0);  /* 0x1014e9834 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000c40, t320));  /* table 102000c40, 64 entries */  /* 0x1014e984c */
    return 0;  /* 0x1014e984c */
    _nanosleep(0x1, 0x1, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9858 */
    /* 0x1014e9888: umull x8, w8, w9 */
    t321 = (0xfffffffffffeffff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e988c */
    _nanosleep(0x1, 0x1, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e98b4 */
    /* decoy store removed: slot never read */
    if (((0x5a310000 | t321) - (t321 & ~ 0x5a310000) < 0x29650000)) goto L_1014e985c;  /* 0x1014e98c8 */
    /* decoy store removed: slot never read */
    t322 = ax_dispatch(0x102000c60, (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014e98dc */
    ax_indirect_jump(t322);  /* runtime-computed target */  /* 0x1014e98e4 */
    return 0;  /* 0x1014e98e4 */
    t323 = (((0x520708c8 / 0x67404cd8) * 0xb8a40000 + 0x35710000) & ~ 0xee740000) | ~ (((0x520708c8 / 0x67404cd8) * 0xb8a40000 + 0x35710000) | 0xee740000);  /* 0x1014e991c */
    /* decoy store removed: slot never read */
    if ((t323 < 0x89f80000)) goto L_1014e9948;  /* 0x1014e9940 */
    ___error(0, 0x1, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9944 */
    /* 0x1014e997c: umull x8, w8, w9 */
    t324 = ((0x1f55b967e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) != 0x19780000 ? 1 : 0);  /* 0x1014e9990 */
    t325 = (uint64_t)___error(0, 0x1, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9994 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000c80, t324));  /* table 102000c80, 64 entries */  /* 0x1014e99ac */
    return 0;  /* 0x1014e99ac */
    /* decoy store removed: slot never read */
    t326 = ax_dispatch(0x102000c90, ((*(uint32_t *)(t325)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014e99c0 */
    ax_indirect_jump(t326);  /* runtime-computed target */  /* 0x1014e99c8 */
    return 0;  /* 0x1014e99c8 */
    /* decoy store removed: slot never read */
    /* 0x1014e9a68: umull x8, w8, w9 */
    t327 = ((0xd809bc58 / 0xf020b2a9) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)) != 0x8d4c0000 ? 1 : 0);  /* 0x1014e9a7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000cb0, t327));  /* table 102000cb0, 64 entries */  /* 0x1014e9a90 */
    return 0;  /* 0x1014e9a90 */
    _objc_end_catch(t325, 0x1, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9a94 */
    goto L_1014e8870;  /* 0x1014e9a98 */
L_1014e9a9c:;
    t328 = sub_1001850e0(0, 0x1, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014e9a9c */
    /* decoy store removed: slot never read */
    t329 = ax_dispatch(0x102001a60, (0x80590000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014e9ab0 */
    ax_indirect_jump(t329);  /* runtime-computed target */  /* 0x1014e9ab8 */
    return 0;  /* 0x1014e9ab8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001a70, 0x0));  /* table 102001a70, 64 entries */  /* 0x1014e9b44 */
    return 0;  /* 0x1014e9b44 */
L_1014e9b48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e9b68);  /* runtime-computed target */  /* 0x1014e9b64 */
    return 0;  /* 0x1014e9b64 */
    /* indirect call through *(uint64_t *)((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014e9b68 */
    /* 0x1014e9b94: umull x8, w8, w9 */
    t330 = (0xd8c05f39cd8e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) | ~ 0xfeb90000;  /* 0x1014e9ba4 */
    t331 = 0xfeb90000 | ~ (0xd8c05f39cd8e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014e9ba8 */
    /* decoy store removed: slot never read */
    /* 0x1014e9bfc: umull x8, w8, w9 */
    t332 = ((*(uint64_t *)(0x101930000 + 0xdd0) + 0xd0136081) - ((*(uint64_t *)(0x101930000 + 0xdd0)) & 0xd0136081) | 0x93a50000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9c00 */
    /* decoy store removed: slot never read */
    if ((t332 > 0x7e390000)) goto L_1014e9bc8;  /* 0x1014e9c24 */
    _getpid();  /* 0x1014e9c28 */
    /* 0x1014e9c48: umull x8, w8, w9 */
    t333 = ((0x108c0100 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) | 0xa2500000) ^ 0x56170000;  /* 0x1014e9c64 */
    t334 = ((0x108c0100 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) | 0xa2500000) + (0x56170000 & ~ t333 - 0x56170000);  /* 0x1014e9c70 */
    /* decoy store removed: slot never read */
    if ((t334 < 0xd1e10000)) goto L_1014e9c98;  /* 0x1014e9c94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ac0, 0x1));  /* table 102000ac0, 64 entries */  /* 0x1014e9d08 */
    return 0;  /* 0x1014e9d08 */
    /* decoy store removed: slot never read */
    t335 = ax_dispatch(0x102000ad0, (0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0));  /* 0x1014e9d1c */
    ax_indirect_jump(t335);  /* runtime-computed target */  /* 0x1014e9d24 */
    return 0;  /* 0x1014e9d24 */
    /* 0x1014e9d78: umull x8, w8, w9 */
    t336 = ((0x137527a1a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) | ~ 0xe4b30000) * ((0x137527a1a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) & ~ 0xe4b30000);  /* 0x1014e9d94 */
    t337 = ((0x137527a1a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) | 0xe4b30000) * ((0x137527a1a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000))) & 0xe4b30000) + t336;  /* 0x1014e9da0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000af0, 0x0));  /* table 102000af0, 64 entries */  /* 0x1014e9e10 */
    return 0;  /* 0x1014e9e10 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9e18 */
    *(uint64_t *)(0xbc000403) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014e9e2c */
    _nanosleep(0xbc000403, 0xbc000403, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9e38 */
    t338 = 0xc6001914 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9e54 */
    /* decoy store removed: slot never read */
    if (((t338 - 0xce79bb34) != 0x220000)) goto L_1014e9e80;  /* 0x1014e9e7c */
    /* decoy store removed: slot never read */
    if (((0x0 ^ t324 + 0x0) - (0x0 & ~ t324) == 0xef5e0000)) goto L_1014e9e80;  /* 0x1014e9ee4 */
    t339 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014e9eec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000b20, t339));  /* table 102000b20, 64 entries */  /* 0x1014e9f00 */
    return 0;  /* 0x1014e9f00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e9f6c);  /* runtime-computed target */  /* 0x1014e9f68 */
    return 0;  /* 0x1014e9f68 */
    ___error(0, 0xbc000403, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014e9f6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000b50, 0x0));  /* table 102000b50, 64 entries */  /* 0x1014e9fe0 */
    return 0;  /* 0x1014e9fe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000b60, 0x0));  /* table 102000b60, 64 entries */  /* 0x1014ea028 */
    return 0;  /* 0x1014ea028 */
    t340 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ea030 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000b70, t340));  /* table 102000b70, 64 entries */  /* 0x1014ea044 */
    return 0;  /* 0x1014ea044 */
    /* decoy store removed: slot never read */
    /* 0x1014ea0b8: umull x8, w8, w9 */
    t341 = 0x2bf6deee >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea0bc */
    /* decoy store removed: slot never read */
    if (((t341 | 0x914630792f0000) < 0x9b50000)) goto L_1014ea090;  /* 0x1014ea0f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000a70, 0x1));  /* table 102000a70, 64 entries */  /* 0x1014ea144 */
    return 0;  /* 0x1014ea144 */
    goto L_1014e9b48;  /* 0x1014ea150 */
L_1014ea154:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ba0, *(uint32_t *)(t308)));  /* table 102000ba0, 64 entries */  /* 0x1014ea16c */
    return 0;  /* 0x1014ea16c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ba0, *(uint32_t *)(t308)));  /* table 102000ba0, 64 entries */  /* 0x1014ea188 */
    return 0;  /* 0x1014ea188 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014e9a94);  /* runtime-computed target */  /* 0x1014ea1c0 */
    return 0;  /* 0x1014ea1c0 */
    t342 = (0xee740000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ea1c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020010c0, t342));  /* table 1020010c0, 64 entries */  /* 0x1014ea1dc */
    return 0;  /* 0x1014ea1dc */
    t343 = (0x1 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ea1e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001050, t343));  /* table 102001050, 64 entries */  /* 0x1014ea1f8 */
    return 0;  /* 0x1014ea1f8 */
    /* 0x1014ea218: umull x8, w8, w9 */
    t344 = 0x45ded30eb8ef6000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea21c */
    t345 = ((t344 + 0x6430000) | 0x520c0000) * ((t344 + 0x6430000) & 0x520c0000) + ((0x520c0000 & ~ (t344 + 0x6430000)) * 0x4430000);  /* 0x1014ea24c */
    /* decoy store removed: slot never read */
    if ((t345 != 0x8afa0000)) goto L_1014edf5c;  /* 0x1014ea270 */
    goto L_1014edf54;  /* 0x1014ea270 */
    t346 = (((0x908f7193 / 0xb5836714) & ~ 0x62d60000) - (0x62d60000 & ~ (0x908f7193 / 0xb5836714)) & 0xcc230000) | ~ (((0x908f7193 / 0xb5836714) & ~ 0x62d60000) - (0x62d60000 & ~ (0x908f7193 / 0xb5836714)) | ~ 0x33dc0000);  /* 0x1014ea2c4 */
    /* decoy store removed: slot never read */
    if ((t346 != 0x61f70000)) goto L_1014e9328;  /* 0x1014ea2e8 */
    goto L_1014e9314;  /* 0x1014ea2e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000f80, 0x0));  /* table 102000f80, 64 entries */  /* 0x1014ea348 */
    return 0;  /* 0x1014ea348 */
    t347 = ((ax_dispatch(0x102001b90, (t346 != 0x61f70000 ? 1 : 0))) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ea350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000f90, t347));  /* table 102000f90, 64 entries */  /* 0x1014ea364 */
    return 0;  /* 0x1014ea364 */
    _CFRelease(0, 0xbc000403, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea368 */
    goto L_1014ec7c4;  /* 0x1014ea36c */
L_1014ea370:;
    goto L_1014ecc40;  /* 0x1014ea37c */
L_1014ea380:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000fc0, 0x0));  /* table 102000fc0, 64 entries */  /* 0x1014ea410 */
    return 0;  /* 0x1014ea410 */
    *(uint64_t *)(0x2b0000 + 0x20) = *(uint32_t *)(0x91430000 + 0x20);  /* 0x1014ea418 */
    *(uint64_t *)(0x2b0000 + 0x28) = *(uint32_t *)(0x91430000 + 0x20);  /* 0x1014ea418 */
    *(uint8_t *)(0x2b0000 + 0x40) = *(uint8_t *)(0x91430000 + 0x40);  /* 0x1014ea420 */
    *(uint64_t *)(0x2b0000) = *(uint32_t *)(0x91430000);  /* 0x1014ea428 */
    *(uint64_t *)(0x2b0000 + 0x8) = *(uint32_t *)(0x91430000);  /* 0x1014ea428 */
    /* 0x1014ea450: umull x8, w8, w9 */
    *(uint8_t *)(0x2b0000 + 0x40) = *(uint8_t *)(0x91430000 + 0x40);  /* 0x1014ea484 */
    *(uint64_t *)(0x2b0000 + 0x20) = *(uint32_t *)(0x91430000 + 0x20);  /* 0x1014ea48c */
    *(uint64_t *)(0x2b0000 + 0x28) = *(uint32_t *)(0x91430000 + 0x20);  /* 0x1014ea48c */
    *(uint64_t *)(0x2b0000) = *(uint32_t *)(0x91430000);  /* 0x1014ea494 */
    *(uint64_t *)(0x2b0000 + 0x8) = *(uint32_t *)(0x91430000);  /* 0x1014ea494 */
    /* decoy store removed: slot never read */
    t348 = ax_dispatch(0x102000fd0, ((((0x1c69bf440 >> (*(uint32_t *)(0x91430000))) + 0xd41c0000) ^ 0xdbb60000) < 0x64ea0000 ? 1 : 0));  /* 0x1014ea4a0 */
    ax_indirect_jump(t348);  /* runtime-computed target */  /* 0x1014ea4a8 */
    return 0;  /* 0x1014ea4a8 */
L_1014ea4ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020008d0, 0x0));  /* table 1020008d0, 64 entries */  /* 0x1014ea534 */
    return 0;  /* 0x1014ea534 */
    /* indirect call through *(uint64_t *)(0x1) */  /* 0x1014ea53c */
    _getpid();  /* 0x1014ea540 */
    /* indirect call through *(uint64_t *)(0x1) */  /* 0x1014ea548 */
    _getpid();  /* 0x1014ea54c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ea564);  /* runtime-computed target */  /* 0x1014ea560 */
    return 0;  /* 0x1014ea560 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(0x91430000)))) goto L_1014ea584;  /* 0x1014ea580 */
    goto L_1014ea6b4;  /* 0x1014ea580 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000900, 0x0));  /* table 102000900, 64 entries */  /* 0x1014ea5fc */
    return 0;  /* 0x1014ea5fc */
L_1014ea600:;
    _kill(0, *(uint32_t *)(0x91430000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea69c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000910, 0x0));  /* table 102000910, 64 entries */  /* 0x1014ea6b0 */
    return 0;  /* 0x1014ea6b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ea6dc);  /* runtime-computed target */  /* 0x1014ea6c8 */
    return 0;  /* 0x1014ea6c8 */
    _kill(0, *(uint32_t *)(0x91430000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea6d4 */
    goto L_1014ea600;  /* 0x1014ea6d8 */
L_1014ea6dc:;
    *(uint64_t *)(0x0) = *(uint32_t *)(t308);  /* 0x1014ea75c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000930, 0x0));  /* table 102000930, 64 entries */  /* 0x1014ea770 */
    return 0;  /* 0x1014ea770 */
    /* 0x1014ea798: eon w8, w8, w27 */
    t349 = ((((t324 - (t324 & ~ 0xffffffff5d9a8948) + 0xffffffff5d9a8948) * 0x675b0000) | 0x7afc0000) == 0x45700000 ? 1 : 0);  /* 0x1014ea7cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000940, t349));  /* table 102000940, 64 entries */  /* 0x1014ea7e0 */
    return 0;  /* 0x1014ea7e0 */
L_1014ea7e4:;
    t350 = (0x1eb0e7ff | (*(uint32_t *)(0x91430000 + 0x3d8))) * (0x1eb0e7ff & (*(uint32_t *)(0x91430000 + 0x3d8))) + (0x1eb0e7ff | ~ (*(uint32_t *)(0x91430000 + 0x3d8))) * (0x1eb0e7ff & ~ (*(uint32_t *)(0x91430000 + 0x3d8)));  /* 0x1014ea808 */
    /* 0x1014ea810: umull x8, w8, w28 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea83c */
    /* decoy store removed: slot never read */
    t351 = ax_dispatch(0x102000950, (((((t350 + 0xee740000) >> (*(uint32_t *)(t308)) + 0x2b0000) - 0x91180000) - 0x2b0000) < 0x221b0000 ? 1 : 0));  /* 0x1014ea848 */
    ax_indirect_jump(t351);  /* runtime-computed target */  /* 0x1014ea850 */
    return 0;  /* 0x1014ea850 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea85c */
    goto L_1014ea7e4;  /* 0x1014ea860 */
L_1014ea864:;
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(t308)))) goto L_1014ea880;  /* 0x1014ea87c */
    goto L_1014ea8a4;  /* 0x1014ea87c */
    t352 = (uint64_t)___error(0, 0x0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ea880 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(t352)) == (*(uint32_t *)(t308)))) goto L_1014ea774;  /* 0x1014ea8a0 */
    /* 0x1014ea8c0: umull x9, w8, w9 */
    t353 = (0x431d0000 >> (*(uint32_t *)(t308))) + (0x431d0000 >> (*(uint32_t *)(t308)) - 0x1505652b4) >> (*(uint32_t *)(t308));  /* 0x1014ea8d0 */
    t354 = (t353 & ~ 0xe400000) * (0xe400000 & ~ (0x431d0000 >> (*(uint32_t *)(t308))) + (0x431d0000 >> (*(uint32_t *)(t308)) - 0x1505652b4));  /* 0x1014ea8e4 */
    t355 = (0xe400000 | (0x431d0000 >> (*(uint32_t *)(t308))) + (0x431d0000 >> (*(uint32_t *)(t308)) - 0x1505652b4)) * (0xe400000 & (0x431d0000 >> (*(uint32_t *)(t308))) + (0x431d0000 >> (*(uint32_t *)(t308)) - 0x1505652b4)) + t354;  /* 0x1014ea8f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ea4ac);  /* runtime-computed target */  /* 0x1014ea928 */
    return 0;  /* 0x1014ea928 */
    *(uint64_t *)(0x0) = *(uint32_t *)(t308);  /* 0x1014ea930 */
    goto L_1014ea6dc;  /* 0x1014ea934 */
L_1014ea938:;
    t356 = sub_101551628(*(uint32_t *)(t308) + 0x101fd2000, 0x0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014ea940 */
    /* decoy store removed: slot never read */
    if ((t356 == (*(uint32_t *)(t308)))) goto L_1014e8a10;  /* 0x1014ea95c */
    /* 0x1014ea9cc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x3fe5f0d256b33a94 >> (*(uint32_t *)(t308))) < 0xf8450000)) goto L_1014eaa04;  /* 0x1014ea9f4 */
    t357 = sub_100008000(*(uint32_t *)(t308) + 0x101fd2000, 0x0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014eaa00 */
    t358 = (((0xc6ce453f / 0x1b18ac53) & 0x93750000) | 0xf7ad0000) * (((0xc6ce453f / 0x1b18ac53) & 0x93750000) & 0xf7ad0000) + (((0xc6ce453f / 0x1b18ac53) & 0x93750000) & ~ 0xf7ad0000) * (0xf7ad0000 & ~ ((0xc6ce453f / 0x1b18ac53) & 0x93750000));  /* 0x1014eaa38 */
    t359 = sub_100008000(*(uint32_t *)(t308) + 0x101fd2000, 0x0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000), ax_dispatch(0x101fff9c0, t291), ax_dispatch(0x1020000e0, t244), t207);  /* 0x1014eaa5c */
    /* decoy store removed: slot never read */
    if (((t358 | ~ 0x2d30000) != 0x55b20000)) goto L_1014e8a10;  /* 0x1014eaa70 */
    goto L_1014eaa04;  /* 0x1014eaa70 */
    /* indirect call through *(uint64_t *)((t1 - 0x10) - 0x10) */  /* 0x1014eaa7c */
    _getpid();  /* 0x1014eaa80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000390, 0x1));  /* table 102000390, 64 entries */  /* 0x1014eaaec */
    return 0;  /* 0x1014eaaec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020003a0, 0x1));  /* table 1020003a0, 64 entries */  /* 0x1014eab58 */
    return 0;  /* 0x1014eab58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020003a0, 0x1));  /* table 1020003a0, 64 entries */  /* 0x1014eabc4 */
    return 0;  /* 0x1014eabc4 */
    /* decoy store removed: slot never read */
    if ((0 > (*(uint32_t *)(t308)))) goto L_1014eabe4;  /* 0x1014eabe0 */
    goto L_1014eacb8;  /* 0x1014eabe0 */
    /* decoy store removed: slot never read */
    /* 0x1014eac84: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t360 = ax_dispatch(0x1020003d0, ((0xfffffffffba15297 >> (*(uint32_t *)(t308))) >> (*(uint32_t *)(t308)) != 0xf000000 ? 1 : 0));  /* 0x1014eaca4 */
    ax_indirect_jump(t360);  /* runtime-computed target */  /* 0x1014eacac */
    return 0;  /* 0x1014eacac */
    _kill(0, *(uint32_t *)(t308), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014eacb4 */
    *(uint64_t *)(0x102000f00) = *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000);  /* 0x1014eacc8 */
    /* 0x1014eacfc: umull x8, w8, w9 */
    t361 = (((((0x23bd5de6b3937fa >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) - 0xde970000) + 0x196100000) | 0xde4c0000) > 0x943b0000 ? 1 : 0);  /* 0x1014ead38 */
    /* decoy store removed: slot never read */
    /* 0x1014ead78: umull x8, w8, w9 */
    t362 = (0x217b2b46ffb20000 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000));  /* 0x1014ead7c */
    /* decoy store removed: slot never read */
    if (((((t362 + 0x1b030000) - 0xf7ad0000) - 0x1b030000) < 0x2ab00000)) goto L_1014ead40;  /* 0x1014eadac */
    _nanosleep(0x102000f00, 0x102000f00, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014eadb8 */
    t363 = (((t358 | ~ 0x2d30000) != 0x55b20000 ? 1 : 0) & ~ 0x75dfccf1b4ef8bf0) | (0x75dfccf1b4ef8bf0 & ~ ((t358 | ~ 0x2d30000) != 0x55b20000 ? 1 : 0));  /* 0x1014eae0c */
    t364 = (((t358 | ~ 0x2d30000) != 0x55b20000 ? 1 : 0) & ~ 0x7a270000) | (0x7a270000 & ~ ((t358 | ~ 0x2d30000) != 0x55b20000 ? 1 : 0));  /* 0x1014eae10 */
    /* 0x1014eae20: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t365 = ax_dispatch(0x102000400, ((t363 ^ t364) >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)) == 0xd1b90000 ? 1 : 0));  /* 0x1014eae40 */
    ax_indirect_jump(t365);  /* runtime-computed target */  /* 0x1014eae48 */
    return 0;  /* 0x1014eae48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014eae74);  /* runtime-computed target */  /* 0x1014eae5c */
    return 0;  /* 0x1014eae5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014eae74);  /* runtime-computed target */  /* 0x1014eae70 */
    return 0;  /* 0x1014eae70 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014eae90;  /* 0x1014eae8c */
    goto L_1014eb028;  /* 0x1014eae8c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014eaefc);  /* runtime-computed target */  /* 0x1014eaef8 */
    return 0;  /* 0x1014eaef8 */
    ___error(0, 0x102000f00, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014eaefc */
    /* 0x1014eaf20: umull x8, w8, w9 */
    t366 = (0x1c4f41884 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000));  /* 0x1014eaf24 */
    t367 = (0x0 & ~ (t366 | 0xbf970000) * (t366 & 0xbf970000) + (t366 & ~ 0xbf970000) * (0xbf970000 & ~ t366)) | ((t366 | 0xbf970000) * (t366 & 0xbf970000) + (t366 & ~ 0xbf970000) * (0xbf970000 & ~ t366) & ~ 0x0);  /* 0x1014eaf64 */
    t368 = (t367 ^ 0xbed10000) | ~ ((t366 | 0xbf970000) * (t366 & 0xbf970000) + (t366 & ~ 0xbf970000) * (0xbf970000 & ~ t366) | ~ 0xbed10000);  /* 0x1014eaf74 */
    /* decoy store removed: slot never read */
    if ((t368 == 0x59da0000)) goto L_1014eaf9c;  /* 0x1014eaf98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000460, 0x1));  /* table 102000460, 64 entries */  /* 0x1014eb008 */
    return 0;  /* 0x1014eb008 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014eaccc;  /* 0x1014eb024 */
    /* decoy store removed: slot never read */
    /* 0x1014eb0b8: umull x8, w8, w9 */
    t369 = (0x165f716dd >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) + (t324 - (t324 & ~ ((0x165f716dd >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) ^ t324)));  /* 0x1014eb0cc */
    /* decoy store removed: slot never read */
    if ((t369 != 0x1020000)) goto L_1014eaa74;  /* 0x1014eb0f0 */
    goto L_1014eb090;  /* 0x1014eb0f0 */
L_1014eb0f8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020004b0, 0x1));  /* table 1020004b0, 64 entries */  /* 0x1014eb1c0 */
    return 0;  /* 0x1014eb1c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020004c0, *(uint32_t *)(t308)));  /* table 1020004c0, 64 entries */  /* 0x1014eb1d8 */
    return 0;  /* 0x1014eb1d8 */
    /* 0x1014eb218: eon w12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020004e0, 0x0));  /* table 1020004e0, 64 entries */  /* 0x1014eb2a0 */
    return 0;  /* 0x1014eb2a0 */
    _objc_end_catch(0, 0x102000f00, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014eb2a4 */
    goto L_1014e8870;  /* 0x1014eb2a8 */
L_1014eb2ac:;
    _CFRelease(*(uint32_t *)(0x4f480000), 0x102000f00, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014eb2b0 */
    _CFRelease(*(uint32_t *)(0x4f480000), 0x102000f00, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x4f480000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014eb2f8 */
    /* decoy store removed: slot never read */
    t370 = ax_dispatch(0x102001020, ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0));  /* 0x1014eb304 */
    ax_indirect_jump(t370);  /* runtime-computed target */  /* 0x1014eb30c */
    return 0;  /* 0x1014eb30c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020010a0, t370));  /* table 1020010a0, 64 entries */  /* 0x1014eb320 */
    return 0;  /* 0x1014eb320 */
    t371 = (0x8094030 ^ (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) | (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000));  /* 0x1014eb348 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001130, 0x1));  /* table 102001130, 64 entries */  /* 0x1014eb3c0 */
    return 0;  /* 0x1014eb3c0 */
    t372 = (((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0) != (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)) ? 1 : 0);  /* 0x1014eb3cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001140, t372));  /* table 102001140, 64 entries */  /* 0x1014eb3e0 */
    return 0;  /* 0x1014eb3e0 */
    /* indirect call through *(uint64_t *)((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014eb408 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014eb42c;  /* 0x1014eb428 */
    goto L_1014ea1c4;  /* 0x1014eb428 */
    /* decoy store removed: slot never read */
    if ((0xee740000 == (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014ed24c;  /* 0x1014eb448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001100, 0x1));  /* table 102001100, 64 entries */  /* 0x1014eb4b8 */
    return 0;  /* 0x1014eb4b8 */
    _CFRelease(0xee740000, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x48)), 0x0);  /* 0x1014eb4c0 */
    /* 0x1014eb4fc: umull x8, w8, w9 */
    _CFRelease(0xee740000, *(uint64_t *)(*(uint64_t *)(0x101931000 + 0x48)), 0x0);  /* 0x1014eb51c */
    /* decoy store removed: slot never read */
    t373 = ax_dispatch(0x102001110, (((0x2f19711ff1500000 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) - 0xe19e0000) < 0x355c0000 ? 1 : 0));  /* 0x1014eb52c */
    ax_indirect_jump(t373);  /* runtime-computed target */  /* 0x1014eb534 */
    return 0;  /* 0x1014eb534 */
    t374 = (((0x691ceeea / 0x20604c88) | 0xf51b0000) | 0xfa860000) * (((0x691ceeea / 0x20604c88) | 0xf51b0000) & 0xfa860000) + (((0x691ceeea / 0x20604c88) | 0xf51b0000) & ~ 0xfa860000) * (0xfa860000 & ~ ((0x691ceeea / 0x20604c88) | 0xf51b0000));  /* 0x1014eb584 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000ff0, 0x1));  /* table 102000ff0, 64 entries */  /* 0x1014eb5fc */
    return 0;  /* 0x1014eb5fc */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x4f480000)) != (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014eb6fc;  /* 0x1014eb61c */
    /* 0x1014eb644: umull x10, w9, w10 */
    t375 = (0x2d5c0000 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) + (0x2d5c0000 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)) - 0x9407992e);  /* 0x1014eb650 */
    t376 = (t375 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000));  /* 0x1014eb674 */
    t377 = (0x99c80000 | t375) * t376 + (0x99c80000 | t375) * ((t375 >> (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) & ~ 0x99c80000);  /* 0x1014eb67c */
    t378 = ((t377 | 0x2a370000) * (t377 & 0x2a370000) + (t377 & ~ 0x2a370000) * (0x2a370000 & ~ t377) > 0x72c10000 ? 1 : 0);  /* 0x1014eb6ac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001040, 0x1));  /* table 102001040, 64 entries */  /* 0x1014eb6f8 */
    return 0;  /* 0x1014eb6f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001010, 0x1));  /* table 102001010, 64 entries */  /* 0x1014eb77c */
    return 0;  /* 0x1014eb77c */
    t379 = (((((0x209020b << (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000))) - 0x330f822b) | 0x27da0000) + 0x39990000) > 0x5c900000 ? 1 : 0);  /* 0x1014eb7cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff990, t379));  /* table 101fff990, 64 entries */  /* 0x1014eb7e0 */
    return 0;  /* 0x1014eb7e0 */
    /* indirect call through *(uint64_t *)(((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014eb7f4 */
    t380 = (((0xaad039a4 / 0x7d57495d) * 0x3c630000 + 0xcf150000) | ~ 0xfc7f0000) * (((0xaad039a4 / 0x7d57495d) * 0x3c630000 + 0xcf150000) & ~ 0xfc7f0000);  /* 0x1014eb82c */
    t381 = (((0xaad039a4 / 0x7d57495d) * 0x3c630000 + 0xcf150000) | 0xfc7f0000) * (((0xaad039a4 / 0x7d57495d) * 0x3c630000 + 0xcf150000) & 0xfc7f0000) + t380;  /* 0x1014eb838 */
    /* indirect call through *(uint64_t *)(((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014eb85c */
    /* 0x1014eb868: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t381 > 0xffee0000)) goto L_1014eb7e4;  /* 0x1014eb880 */
    /* decoy store removed: slot never read */
    if ((0x9a060000 != (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014e8800;  /* 0x1014eb894 */
    goto L_1014ed76c;  /* 0x1014eb894 */
    /* 0x1014eb8a0: svc #0x80 */
    /* 0x1014eb8a8: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014eb8c4;  /* 0x1014eb8b0 */
L_1014eb8b4:;
    /* 0x1014eb8c0: svc #0x80 */
L_1014eb8c4:;
    *(uint64_t *)((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x101552000;  /* 0x1014eb8d4 */
    /* 0x1014eb92c: svc #0x80 */
    /* 0x1014eb934: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000)))) goto L_1014eb950;  /* 0x1014eb93c */
L_1014eb940:;
    /* 0x1014eb94c: svc #0x80 */
L_1014eb950:;
    *(uint64_t *)((((((((sp - 0x3) - 0x30) - 0x30) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x101552000;  /* 0x1014eb960 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffe00, 0x0));  /* table 101fffe00, 64 entries */  /* 0x1014eb974 */
    return 0;  /* 0x1014eb974 */
    t382 = (((0xc4123775 / 0x8358f1cb) + 0x258e0000) | 0x44940000) * (((0xc4123775 / 0x8358f1cb) + 0x258e0000) & 0x44940000) + (((0xc4123775 / 0x8358f1cb) + 0x258e0000) | ~ 0x44940000) * (((0xc4123775 / 0x8358f1cb) + 0x258e0000) & ~ 0x44940000);  /* 0x1014eb9c8 */
    /* decoy store removed: slot never read */
    if (((0x6c640000 & ~ t382) | (t382 & ~ 0x6c640000) < 0xf8250000)) goto L_1014eba14;  /* 0x1014eba00 */
    t383 = sub_1001badf4(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014eba04 */
    t384 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014eba10 */
    t385 = sub_1001badf4(t384, *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014eba6c */
    t386 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014eba78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffad0, 0x0));  /* table 101fffad0, 64 entries */  /* 0x1014eba8c */
    return 0;  /* 0x1014eba8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xba490000);  /* runtime-computed target */  /* 0x1014ebaf8 */
    return 0;  /* 0x1014ebaf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2e2d0000);  /* runtime-computed target */  /* 0x1014ebb48 */
    return 0;  /* 0x1014ebb48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x2e2d0000);  /* runtime-computed target */  /* 0x1014ebb98 */
    return 0;  /* 0x1014ebb98 */
    /* 0x1014ebba0: fmov w17, s0 */
    /* decoy store removed: slot never read */
    t387 = ax_dispatch(0x101fff840, ((*(uint32_t *)(0x0 + 0x50)) & (*(uint32_t *)(0x0 + 0x50)) > (*(uint32_t *)(0x0 + 0x50)) ? 1 : 0));  /* 0x1014ebbbc */
    ax_indirect_jump(t387);  /* runtime-computed target */  /* 0x1014ebbc4 */
    return 0;  /* 0x1014ebbc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x43b50000);  /* runtime-computed target */  /* 0x1014ebc68 */
    return 0;  /* 0x1014ebc68 */
    /* decoy store removed: slot never read */
    if ((0x91a50000 == (*(uint32_t *)(0x0 + 0x50)))) goto L_1014ebc88;  /* 0x1014ebc84 */
    goto L_1014ea274;  /* 0x1014ebc84 */
    /* decoy store removed: slot never read */
    if (((((*(uint32_t *)(0x0 + 0x50) + 0x808ffff) | 0x3e1d0000) + 0x15af0000) > 0x5bc20000)) goto L_1014e9550;  /* 0x1014ebd04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001bc0, 0x0));  /* table 102001bc0, 64 entries */  /* 0x1014ebd50 */
    return 0;  /* 0x1014ebd50 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1014ebd90;  /* 0x1014ebd68 */
L_1014ebd6c:;
    return (uint64_t)0x45690000;  /* 0x1014ebd8c */
L_1014ebd90:;
    t388 = (uint64_t)___stack_chk_fail(0x45690000, *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t308) + 0x1018eb000));  /* 0x1014ebd90 */
    t389 = *(uint64_t *)((((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10);  /* 0x1014ebd98 */
    /* indirect call through t389 */  /* 0x1014ebda0 */
    /* 0x1014ebdf4: umull x8, w8, w9 */
    t390 = *(uint64_t *)((((((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10);  /* 0x1014ebe10 */
    /* indirect call through t390 */  /* 0x1014ebe1c */
    /* 0x1014ebe28: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((0x9165f2ac44d10000 >> (*(uint32_t *)(0x0 + 0x50))) == 0xe1580000)) goto L_1014ebd94;  /* 0x1014ebe40 */
    /* decoy store removed: slot never read */
    if ((0x0 != (*(uint32_t *)(0x0 + 0x50)))) goto L_1014ebe58;  /* 0x1014ebe54 */
    goto L_1014ebf78;  /* 0x1014ebe54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ebe84);  /* runtime-computed target */  /* 0x1014ebe80 */
    return 0;  /* 0x1014ebe80 */
    t391 = ((0x71d00000 & ~ (0xc3d8d945 / 0xcc509811)) | ((0xc3d8d945 / 0xcc509811) & ~ 0x71d00000) ^ 0x78100000) | ~ ((0xc3d8d945 / 0xcc509811) | ~ 0x9c00000);  /* 0x1014ebebc */
    t392 = (((t391 | 0x61c70000) * (t391 & 0x61c70000) + (t391 | ~ 0x61c70000) * (t391 & ~ 0x61c70000) + 0x31560000) < 0xa7d20000 ? 1 : 0);  /* 0x1014ebef4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000070, t392));  /* table 102000070, 64 entries */  /* 0x1014ebf10 */
    return 0;  /* 0x1014ebf10 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t3 - 0x20)) == (*(uint32_t *)(0x0 + 0x50)))) goto L_1014ebf78;  /* 0x1014ebf74 */
    goto L_1014e7284;  /* 0x1014ebf74 */
    t393 = (((0x6c5a9a29 / 0xf5f33377) + 0xd8400000) | 0xbf750000) * (((0x6c5a9a29 / 0xf5f33377) + 0xd8400000) & 0xbf750000) + (((0x6c5a9a29 / 0xf5f33377) + 0xd8400000) & ~ 0xbf750000) * (0xbf750000 & ~ ((0x6c5a9a29 / 0xf5f33377) + 0xd8400000));  /* 0x1014ebfc4 */
    /* decoy store removed: slot never read */
    if (((t393 * 0x880a0000) > 0x89fa0000)) goto L_1014ebff8;  /* 0x1014ebff4 */
    goto L_1014ec004;  /* 0x1014ebff4 */
    t394 = sub_101551628(*(uint32_t *)(0x0 + 0x50) + 0x101fd2000, *(uint64_t *)(t3 - 0x20), ax_dispatch(0x102000080, ((*(uint64_t *)(t3 - 0x20)) == (*(uint32_t *)(0x0 + 0x50)) ? 1 : 0)), ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014ec000 */
    t395 = sub_101551628(*(uint32_t *)(0x0 + 0x50) + 0x101fd2000, *(uint64_t *)(t3 - 0x20), ax_dispatch(0x102000080, ((*(uint64_t *)(t3 - 0x20)) == (*(uint32_t *)(0x0 + 0x50)) ? 1 : 0)), ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014ec078 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000140, 0x1));  /* table 102000140, 64 entries */  /* 0x1014ec08c */
    return 0;  /* 0x1014ec08c */
    t396 = (uint64_t)_dispatch_time(*(uint32_t *)(0x0 + 0x50), 0xff760000, ax_dispatch(0x102000080, ((*(uint64_t *)(t3 - 0x20)) == (*(uint32_t *)(0x0 + 0x50)) ? 1 : 0)));  /* 0x1014ec098 */
    t397 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x0 + 0x50), *(uint32_t *)(0x0 + 0x50), ax_dispatch(0x102000080, ((*(uint64_t *)(t3 - 0x20)) == (*(uint32_t *)(0x0 + 0x50)) ? 1 : 0)));  /* 0x1014ec0a8 */
    t398 = (uint64_t)_objc_retainAutoreleasedReturnValue(t397);  /* 0x1014ec0b0 */
    t399 = (uint64_t)_dispatch_after(t396, t398, *(uint32_t *)(0x0 + 0x50) + 0x101934000);  /* 0x1014ec0c8 */
    _objc_release(t398);  /* 0x1014ec0d0 */
    t400 = (((0x5c259a4c / 0x62d3f37) * 0x3f810000) | 0x45690000) * (((0x5c259a4c / 0x62d3f37) * 0x3f810000) & 0x45690000) + (((0x5c259a4c / 0x62d3f37) * 0x3f810000) | ~ 0x45690000) * (((0x5c259a4c / 0x62d3f37) * 0x3f810000) & ~ 0x45690000);  /* 0x1014ec10c */
    /* 0x1014ec11c: umull x8, w8, w9 */
    t401 = (uint64_t)_dispatch_time(*(uint32_t *)(0x0 + 0x50), 0xff760000, *(uint32_t *)(0x0 + 0x50) + 0x101934000);  /* 0x1014ec13c */
    t402 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0x0 + 0x50), *(uint32_t *)(0x0 + 0x50), *(uint32_t *)(0x0 + 0x50) + 0x101934000);  /* 0x1014ec14c */
    t403 = (uint64_t)_objc_retainAutoreleasedReturnValue(t402);  /* 0x1014ec154 */
    t404 = (uint64_t)_dispatch_after(t401, t403, *(uint32_t *)(0x0 + 0x50) + 0x101934000);  /* 0x1014ec16c */
    _objc_release(t403);  /* 0x1014ec174 */
    /* decoy store removed: slot never read */
    t405 = ax_dispatch(0x101fffde0, ((t400 >> (*(uint32_t *)(0x0 + 0x50))) >> (*(uint32_t *)(0x0 + 0x50)) != 0xfa860000 ? 1 : 0));  /* 0x1014ec180 */
    ax_indirect_jump(t405);  /* runtime-computed target */  /* 0x1014ec188 */
    return 0;  /* 0x1014ec188 */
    t406 = sub_100af9a94(*(uint32_t *)(0x0 + 0x50) + 0x101fd2000, *(uint32_t *)(0x0 + 0x50), *(uint32_t *)(0x0 + 0x50) + 0x101934000, ((((t324 + 0x20880212) - (0x20880212 & t324) & 0xc6770000) | 0x1b030000) > 0x5b0000 ? 1 : 0), 0xee740000, t207);  /* 0x1014ec198 */
    /* decoy store removed: slot never read */
    goto L_1014e8fe4;  /* 0x1014ec1a0 */
L_1014ec1a4:;
    /* 0x1014ec1e8: umull x11, w10, w11 */
    t407 = (0x1330000 >> (*(uint32_t *)(0x0 + 0x50))) + (0x1330000 >> (*(uint32_t *)(0x0 + 0x50)) - 0x6cb80cb13f9afa70) >> (*(uint32_t *)(0x0 + 0x50));  /* 0x1014ec1f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001250, 0x0));  /* table 102001250, 64 entries */  /* 0x1014ec29c */
    return 0;  /* 0x1014ec29c */
    /* 0x1014ec2b8: svc #0x80 */
    /* 0x1014ec2c0: svc #0x80 */
    if (((*(uint32_t *)(0x0 + 0x50)) <= (*(uint32_t *)(0x0 + 0x50)))) goto L_1014ec2dc;  /* 0x1014ec2c8 */
L_1014ec2cc:;
    /* 0x1014ec2d8: svc #0x80 */
L_1014ec2dc:;
    *(uint64_t *)(*(uint32_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) - 0x20)) = *(uint32_t *)(0x0 + 0x50) + 0x101552000;  /* 0x1014ec2ec */
    /* decoy store removed: slot never read */
    goto L_1014ea4ac;  /* 0x1014ec31c */
L_1014ec320:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001350, 0x0));  /* table 102001350, 64 entries */  /* 0x1014ec340 */
    return 0;  /* 0x1014ec340 */
    t408 = (((0x2700000 & ~ (0x748e339b / 0x2aa5c322)) | ((0x748e339b / 0x2aa5c322) & ~ 0x2700000) ^ 0x64d20000) + 0x40ee0000) & 0x41130000;  /* 0x1014ec39c */
    /* decoy store removed: slot never read */
    /* 0x1014ec3e0: umull x14, w14, w12 */
    t409 = (((0xffffffffefcb4dff >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) - 0x3e1a0000) - 0xaf6b0000) + 0x3e1a0000;  /* 0x1014ec3f0 */
    /* decoy store removed: slot never read */
    if ((t409 != 0x3fe30000)) goto L_1014ebd54;  /* 0x1014ec40c */
    goto L_1014ec3cc;  /* 0x1014ec40c */
    /* 0x1014ec454: umull x9, w9, w10 */
    t410 = (0x51c5078b3679a7c >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec458 */
    /* decoy store removed: slot never read */
    if (((t410 - 0xaf6b0000) > 0xe9d00000)) goto L_1014ec410;  /* 0x1014ec484 */
    goto L_1014ec320;  /* 0x1014ec484 */
    t411 = (*(uint8_t *)((0x101fd7000) + (ax_dispatch(0x102001340, ((t410 - 0xaf6b0000) > 0xe9d00000 ? 1 : 0))))) ^ (*(uint8_t *)((0x30990000) + (ax_dispatch(0x102001340, ((t410 - 0xaf6b0000) > 0xe9d00000 ? 1 : 0)))));  /* 0x1014ec490 */
    t412 = (t411 ^ (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec4a0 */
    t413 = (0xaf6b0000 ^ (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec4ac */
    t414 = (t412 | (t411 & (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) ^ (t413 | (0xaf6b0000 & (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))));  /* 0x1014ec4bc */
    t415 = (t411 ^ (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) | (0xaf6b0000 ^ (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)));  /* 0x1014ec4c0 */
    t416 = (ax_dispatch(0x102001340, ((t410 - 0xaf6b0000) > 0xe9d00000 ? 1 : 0))) + (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec4d0 */
    /* decoy store removed: slot never read */
    if ((t416 == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014ec4f0;  /* 0x1014ec4ec */
    goto L_1014ec488;  /* 0x1014ec4ec */
    /* 0x1014ec534: umull x14, w14, w15 */
    t417 = ((((0xc8bd17b6 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) | 0x3b010000) + 0x98780000) > 0x1c940000 ? 1 : 0);  /* 0x1014ec560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000dc0, t417));  /* table 102000dc0, 64 entries */  /* 0x1014ec574 */
    return 0;  /* 0x1014ec574 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000dd0, 0x1));  /* table 102000dd0, 64 entries */  /* 0x1014ec614 */
    return 0;  /* 0x1014ec614 */
    t418 = ((t414 | ((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) & ~ t415)) == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) ? 1 : 0);  /* 0x1014ec61c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000de0, t418));  /* table 102000de0, 64 entries */  /* 0x1014ec630 */
    return 0;  /* 0x1014ec630 */
    /* 0x1014ec660: umull x11, w10, w11 */
    t419 = (0x8790000 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) + (0x8790000 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) - 0xffffffff9045cb44);  /* 0x1014ec66c */
    /* 0x1014ec678: bfxil w11, w10, #0x1e, #2 */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x2122ffff) < 0x9a6b0000)) goto L_1014ecbdc;  /* 0x1014ec6b4 */
    goto L_1014ecbdc;  /* 0x1014ec6b4 */
    /* indirect call through *(uint64_t *)(0xc29e0000) */  /* 0x1014ec6cc */
    /* 0x1014ec704: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(0xc29e0000) */  /* 0x1014ec730 */
    /* decoy store removed: slot never read */
    t420 = ax_dispatch(0x101fffd70, ((0xffffffffcff7ffff >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) == 0xa06c0000 ? 1 : 0));  /* 0x1014ec73c */
    ax_indirect_jump(t420);  /* runtime-computed target */  /* 0x1014ec744 */
    return 0;  /* 0x1014ec744 */
    /* decoy store removed: slot never read */
    t421 = ax_dispatch(0x101fffd80, ((*(uint64_t *)(0x3fe30000)) == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ec760 */
    ax_indirect_jump(t421);  /* runtime-computed target */  /* 0x1014ec768 */
    return 0;  /* 0x1014ec768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ed0d0);  /* runtime-computed target */  /* 0x1014ec784 */
    return 0;  /* 0x1014ec784 */
    *(uint8_t *)(0x30990000 + 0xb8) = 0;  /* 0x1014ec7a0 */
    /* decoy store removed: slot never read */
    t422 = ax_dispatch(0x102000f30, ((*(uint64_t *)(0x30990000 + 0xb0)) == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ec7b8 */
    ax_indirect_jump(t422);  /* runtime-computed target */  /* 0x1014ec7c0 */
    return 0;  /* 0x1014ec7c0 */
L_1014ec7c4:;
    *(uint64_t *)(0x30990000 + 0xb0) = 0;  /* 0x1014ec7c4 */
    t423 = (uint64_t)_CFDataCreate(((0xffffffffcff7ffff >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) == 0xa06c0000 ? 1 : 0), 0x101fd7000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec7e0 */
    *(uint64_t *)(0x2a900000) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014ec804 */
    *(uint64_t *)(0x2a900000 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014ec804 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014ec820 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014ec820 */
    _CFDictionaryCreate(((0xffffffffcff7ffff >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) == 0xa06c0000 ? 1 : 0), 0x2a900000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec83c */
    *(uint64_t *)((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014ec850 */
    /* decoy store removed: slot never read */
    /* 0x1014ec85c: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t423 != (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014e724c;  /* 0x1014ec874 */
    /* decoy store removed: slot never read */
    t424 = ax_dispatch(0x102000fb0, ((*(uint64_t *)(0x30990000 + 0xb0)) == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) ? 1 : 0));  /* 0x1014ec88c */
    ax_indirect_jump(t424);  /* runtime-computed target */  /* 0x1014ec894 */
    return 0;  /* 0x1014ec894 */
    t425 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x101fd2000, 0x2a900000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ec8a0 */
    t426 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x101fd2000, 0x2a900000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ec8f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000a10, 0x0));  /* table 102000a10, 64 entries */  /* 0x1014ec908 */
    return 0;  /* 0x1014ec908 */
    /* decoy store removed: slot never read */
    if ((t426 == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014ec2a0;  /* 0x1014ec924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020007b0, 0x1));  /* table 1020007b0, 64 entries */  /* 0x1014ec9b8 */
    return 0;  /* 0x1014ec9b8 */
    /* 0x1014ec9bc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x10) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ec9c4 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x18) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ec9c4 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ec9c8 */
    t427 = sub_10157f584(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, 0x2a900000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ec9cc */
    t428 = ((0x14a225dce << (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) - 0x16a225dce) >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ec9f4 */
    /* 0x1014eca00: umull x8, w8, w9 */
    t429 = (t428 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) + ((t428 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) ^ 0x0);  /* 0x1014eca10 */
    /* 0x1014eca28: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014eca30 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014eca30 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x20) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014eca34 */
    t430 = sub_10157f584(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, 0x2a900000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014eca38 */
    /* decoy store removed: slot never read */
    t431 = ax_dispatch(0x102000d40, ((t429 - ((t428 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & ~ 0x0)) < 0x4dca0000 ? 1 : 0));  /* 0x1014eca48 */
    ax_indirect_jump(t431);  /* runtime-computed target */  /* 0x1014eca50 */
    return 0;  /* 0x1014eca50 */
    t432 = ((*(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20)) == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) ? 1 : 0);  /* 0x1014eca60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001b30, t432));  /* table 102001b30, 64 entries */  /* 0x1014eca74 */
    return 0;  /* 0x1014eca74 */
    *(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x8) = *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20);  /* 0x1014eca7c */
    t433 = (*(uint64_t *)(((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20) + 0x10)) - (*(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20));  /* 0x1014eca84 */
    __ZdlPvm(*(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) - 0x20), t433, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014eca88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001b50, 0x1));  /* table 102001b50, 64 entries */  /* 0x1014ecb54 */
    return 0;  /* 0x1014ecb54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000a00, 0x0));  /* table 102000a00, 64 entries */  /* 0x1014ecbd8 */
    return 0;  /* 0x1014ecbd8 */
    /* decoy store removed: slot never read */
    if ((((ax_dispatch(0x102000a00, 0x0)) + 0xfffffffffe2c9d73) == 0xaf390000)) goto L_1014ecbdc;  /* 0x1014ecc3c */
    goto L_1014ebc6c;  /* 0x1014ecc3c */
L_1014ecc40:;
    /* 0x1014ecc68: umull x8, w8, w9 */
    t434 = (0x6dfb7bfb >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ecc6c */
    /* decoy store removed: slot never read */
    t435 = ax_dispatch(0x102001080, ((0x5220000 & ~ (t434 + 0x20f0000)) | ((t434 + 0x20f0000) & ~ 0x5220000) < 0x921a0000 ? 1 : 0));  /* 0x1014ecca8 */
    ax_indirect_jump(t435);  /* runtime-computed target */  /* 0x1014eccb0 */
    return 0;  /* 0x1014eccb0 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014e75fc;  /* 0x1014ecccc */
    goto L_1014ecb58;  /* 0x1014ecccc */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014eb978;  /* 0x1014ecce8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ecd1c);  /* runtime-computed target */  /* 0x1014ecd0c */
    return 0;  /* 0x1014ecd0c */
    t436 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x101fd2000, t433, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ecd18 */
    t437 = sub_100008000(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x101fd2000, t433, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ecd7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fffab0, 0x1));  /* table 101fffab0, 64 entries */  /* 0x1014ecd90 */
    return 0;  /* 0x1014ecd90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020011a0, 0x1));  /* table 1020011a0, 64 entries */  /* 0x1014ecdf8 */
    return 0;  /* 0x1014ecdf8 */
    *(uint8_t *)(0x4f480000) = 0;  /* 0x1014ece00 */
    t438 = (0x4d6ba3e1 / 0x1b3fd0b) & ((t429 - ((t428 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & ~ 0x0)) < 0x4dca0000 ? 1 : 0);  /* 0x1014ece18 */
    t439 = (0x4d6ba3e1 / 0x1b3fd0b) ^ ((t429 - ((t428 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & ~ 0x0)) < 0x4dca0000 ? 1 : 0);  /* 0x1014ece1c */
    t440 = (((t439 + t438) * 0x6ff70000) | 0x1) * (((t439 + t438) * 0x6ff70000) & 0x1) + (((t439 + t438) * 0x6ff70000) & ~ 0x1) * (0x1 & ~ ((t439 + t438) * 0x6ff70000));  /* 0x1014ece44 */
    /* decoy store removed: slot never read */
    if ((t440 > 0x2cb20000)) goto L_1014ece74;  /* 0x1014ece70 */
    goto L_1014ece04;  /* 0x1014ece70 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0x4f480000;  /* 0x1014ece88 */
    if ((t440 == 0x2cb20000)) goto L_1014ece94;  /* 0x1014ece90 */
    goto L_1014ecd94;  /* 0x1014ece90 */
    t441 = ((0x85180742 / 0xa0a6f91b) | 0x92220000) * ((0x85180742 / 0xa0a6f91b) & 0x92220000) + ((0x85180742 / 0xa0a6f91b) & ~ 0x92220000) * (0x92220000 & ~ (0x85180742 / 0xa0a6f91b));  /* 0x1014ecedc */
    t442 = ((t441 + 0x91740000) | 0xc9e90000) * ((t441 + 0x91740000) & 0xc9e90000) + ((t441 + 0x91740000) & ~ 0xc9e90000) * (0xc9e90000 & ~ (t441 + 0x91740000));  /* 0x1014ecf08 */
    /* decoy store removed: slot never read */
    if ((t442 != 0x5c4d0000)) goto L_1014ed90c;  /* 0x1014ecf2c */
    goto L_1014ed8f8;  /* 0x1014ecf2c */
    /* 0x1014ecf30: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x10) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ecf38 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x18) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ecf38 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ecf3c */
    t443 = sub_10157f584(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, t433, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ecf40 */
    /* 0x1014ecf60: umull x8, w8, w9 */
    t444 = ((0xd8efdbff >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & ~ 0xd9d20000) - (0xd9d20000 & ~ (0xd8efdbff >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))));  /* 0x1014ecf70 */
    /* 0x1014ecf90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ecf98 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x8) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ecf98 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x20) = *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000);  /* 0x1014ecf9c */
    t445 = sub_10157f584(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, t433, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ecfa0 */
    /* decoy store removed: slot never read */
    if (((t444 * 0xb7e10000) < 0xe7610000)) goto L_1014ec1a4;  /* 0x1014ecfb8 */
    goto L_1014ecf30;  /* 0x1014ecfb8 */
    __ZdlPvm(0xd9d20000, (*(uint64_t *)(0x3d830000 + 0x10)) - 0xd9d20000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ecfcc */
    /* 0x1014ecff8: umull x8, w8, w9 */
    t446 = ((*(uint64_t *)(0x3d830000 + 0x10)) & ~ 0xd9d20000) << (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) - ((*(uint64_t *)(0x3d830000 + 0x10)) ^ 0xd9d20000);  /* 0x1014ed030 */
    __ZdlPvm(0xd9d20000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed038 */
    /* decoy store removed: slot never read */
    t447 = ax_dispatch(0x102001b20, (((0x1000000 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) * 0xea4d0000) > 0x50eb0000 ? 1 : 0));  /* 0x1014ed044 */
    ax_indirect_jump(t447);  /* runtime-computed target */  /* 0x1014ed04c */
    return 0;  /* 0x1014ed04c */
    _CFRelease(0x7c840000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed054 */
    /* 0x1014ed074: umull x8, w8, w9 */
    t448 = ((((0xc39a5e84 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) + 0xafc80000) ^ 0x7d6f0000) > 0x5d200000 ? 1 : 0);  /* 0x1014ed0a0 */
    _CFRelease(0x7c840000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed0a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001160, t448));  /* table 102001160, 64 entries */  /* 0x1014ed0bc */
    return 0;  /* 0x1014ed0bc */
    t449 = sub_1001badf4(0, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed0c0 */
    t450 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x101fd2000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed0cc */
    t451 = sub_1001badf4(t450, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed10c */
    t452 = sub_101551628(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x101fd2000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed118 */
    /* decoy store removed: slot never read */
    t453 = ax_dispatch(0x102000790, (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0));  /* 0x1014ed124 */
    ax_indirect_jump(t453);  /* runtime-computed target */  /* 0x1014ed12c */
    return 0;  /* 0x1014ed12c */
    /* 0x1014ed16c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t454 = ax_dispatch(0x102001a40, ((0x55490000 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) != 0xe6bd0000 ? 1 : 0));  /* 0x1014ed18c */
    ax_indirect_jump(t454);  /* runtime-computed target */  /* 0x1014ed198 */
    return 0;  /* 0x1014ed198 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) */  /* 0x1014ed1a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000da0, *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0xb8)));  /* table 102000da0, 64 entries */  /* 0x1014ed1cc */
    return 0;  /* 0x1014ed1cc */
    _CFRelease(0x17330000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed1d4 */
    /* 0x1014ed1f4: umull x8, w8, w9 */
    t455 = (0x784db96d >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) + (0x7c840000 & ~ ((0x784db96d >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) ^ 0x7c840000) - 0x7c840000);  /* 0x1014ed208 */
    /* 0x1014ed214: umull x8, w8, w9 */
    _CFRelease(0x17330000, t446, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed230 */
    /* decoy store removed: slot never read */
    if (((t455 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) > 0x1f280000)) goto L_1014ed1d0;  /* 0x1014ed248 */
    goto L_1014ecd94;  /* 0x1014ed248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001150, 0x1));  /* table 102001150, 64 entries */  /* 0x1014ed2cc */
    return 0;  /* 0x1014ed2cc */
    t456 = sub_10148ed1c(0x82340000, 0xc68c0000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed2d8 */
    t457 = (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0xdcfca42b;  /* 0x1014ed2ec */
    t458 = (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) - 0xfe7356fe;  /* 0x1014ed2f0 */
    t459 = (((t455 >> (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) > 0x1f280000 ? 1 : 0) + 0x7c840000 - 0x7c840000) - ((t458 - t457) - 0x17330000);  /* 0x1014ed304 */
    t460 = (t459 + (t459 ^ (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000))) - (t459 & ~ (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000));  /* 0x1014ed314 */
    t461 = sub_10148ed1c(0x82340000, 0xc68c0000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed330 */
    /* decoy store removed: slot never read */
    if ((t460 > 0xf3da0000)) goto L_1014ed130;  /* 0x1014ed348 */
    goto L_1014ed2d0;  /* 0x1014ed348 */
    /* decoy store removed: slot never read */
    if ((t461 == (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014ec76c;  /* 0x1014ed364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000760, 0x0));  /* table 102000760, 64 entries */  /* 0x1014ed3e0 */
    return 0;  /* 0x1014ed3e0 */
    /* decoy store removed: slot never read */
    if ((0xc68c0000 > (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)))) goto L_1014ed404;  /* 0x1014ed400 */
    goto L_1014ec344;  /* 0x1014ed400 */
    /* 0x1014ed410: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014ed418: fmov x17, d0 */
    t462 = (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) >> (*(uint32_t *)(0x17330000 + 0x10));  /* 0x1014ed420 */
    t463 = (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) | t462;  /* 0x1014ed424 */
    /* decoy store removed: slot never read */
    if (((t463 | t463) == (*(uint32_t *)(0x17330000 + 0x10)))) goto L_1014ec344;  /* 0x1014ed444 */
    goto L_1014e8644;  /* 0x1014ed444 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x20) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0x20);  /* 0x1014ed44c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x28) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0x20);  /* 0x1014ed44c */
    t464 = *(uint8_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0x40);  /* 0x1014ed450 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x40) = t464;  /* 0x1014ed454 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0));  /* 0x1014ed45c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x8) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0));  /* 0x1014ed45c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x41) = *(uint32_t *)(0x4f480000);  /* 0x1014ed468 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x51) = *(uint32_t *)(0x4f480000);  /* 0x1014ed46c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed478 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0xa0) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed484 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x94) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed488 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x84) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed48c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x74) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed490 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0xb8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed498 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x20) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0x20);  /* 0x1014ed4a0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x28) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0x20);  /* 0x1014ed4a0 */
    t465 = *(uint8_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0) + 0x40);  /* 0x1014ed4a4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x40) = t465;  /* 0x1014ed4a8 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0));  /* 0x1014ed4b0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x8) = *(uint32_t *)((((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0));  /* 0x1014ed4b0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x41) = *(uint32_t *)(0x4f480000);  /* 0x1014ed4bc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x51) = *(uint32_t *)(0x4f480000);  /* 0x1014ed4c0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x64) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed4cc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0xa0) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed4d8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x94) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed4dc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x84) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed4e0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0x74) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed4e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000) + 0x10207a000) + 0xb8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed4ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ed24c);  /* runtime-computed target */  /* 0x1014ed500 */
    return 0;  /* 0x1014ed500 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001370, 0x0));  /* table 102001370, 64 entries */  /* 0x1014ed568 */
    return 0;  /* 0x1014ed568 */
    t466 = sub_101551628(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x101fd2000, 0xc68c0000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed574 */
    t467 = 0xf8dd4de1 | ~ (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0);  /* 0x1014ed590 */
    /* 0x1014ed5a0: umull x8, w8, w9 */
    t468 = (((t467 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) | 0x2e100000) != 0x80a00000 ? 1 : 0);  /* 0x1014ed5b8 */
    t469 = sub_101551628(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x101fd2000, 0xc68c0000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed5c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000740, t468));  /* table 102000740, 64 entries */  /* 0x1014ed5d8 */
    return 0;  /* 0x1014ed5d8 */
    t470 = sub_101551628(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x101fd2000, 0xc68c0000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed5e4 */
    t471 = 0x8d5b3d140cbe2aee & ~ (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0);  /* 0x1014ed5fc */
    t472 = 0x8d5b3d140cbe2aee | ~ (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0);  /* 0x1014ed600 */
    t473 = 0x8d5b3d140cbe2aee & (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0);  /* 0x1014ed60c */
    t474 = 0x8d5b3d140cbe2aee | (((0x85452201 | (*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000))) & 0x8bfc0000) < 0x5f5f0000 ? 1 : 0);  /* 0x1014ed610 */
    t475 = (((t474 * t473 + (t472 * t471)) ^ 0x7f450000) & ~ 0x2e100000) | ~ (((t474 * t473 + (t472 * t471)) ^ 0x7f450000) | ~ 0x2e100000);  /* 0x1014ed62c */
    t476 = sub_101551628(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x101fd2000, 0xc68c0000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed648 */
    /* decoy store removed: slot never read */
    if ((t475 < 0x130d0000)) goto L_1014ed5e8;  /* 0x1014ed65c */
    goto L_1014eccd0;  /* 0x1014ed65c */
    t477 = (ax_dispatch(0x101fff790, ((t463 | t463) == (*(uint32_t *)(0x17330000 + 0x10)) ? 1 : 0))) - (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c));  /* 0x1014ed664 */
    /* decoy store removed: slot never read */
    t478 = ax_dispatch(0x101fff810, (t477 < (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c)) ? 1 : 0));  /* 0x1014ed678 */
    ax_indirect_jump(t478);  /* runtime-computed target */  /* 0x1014ed680 */
    return 0;  /* 0x1014ed680 */
    *(uint64_t *)(ax_dispatch(0x102001b50, 0x1)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014ed690 */
    *(uint64_t *)(0x72170000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014ed6a0 */
    /* 0x1014ed6a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t475 < 0x130d0000 ? 1 : 0)) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed6a8 */
    *(uint64_t *)((t475 < 0x130d0000 ? 1 : 0) + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed6a8 */
    /* 0x1014ed6c8: umull x8, w8, w11 */
    t479 = ((0x460d268fbc0e2f3e >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) & t473) | ((0x460d268fbc0e2f3e >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) & ~ t473);  /* 0x1014ed6dc */
    *(uint64_t *)(ax_dispatch(0x102001b50, 0x1)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014ed718 */
    *(uint64_t *)(0x72170000) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014ed728 */
    /* 0x1014ed72c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((t475 < 0x130d0000 ? 1 : 0)) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed730 */
    *(uint64_t *)((t475 < 0x130d0000 ? 1 : 0) + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed730 */
    /* decoy store removed: slot never read */
    if (((t479 | ~ 0x130d0000) & ~ (0x130d0000 & ~ t479) != 0x2f290000)) goto L_1014ed748;  /* 0x1014ed744 */
    goto L_1014ed684;  /* 0x1014ed744 */
    t480 = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x1014ed754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff980, t480));  /* table 101fff980, 64 entries */  /* 0x1014ed768 */
    return 0;  /* 0x1014ed768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014ed5e8);  /* runtime-computed target */  /* 0x1014ed790 */
    return 0;  /* 0x1014ed790 */
    __ZdlPvm(0xe8650000, (*(uint64_t *)(0x17330000 + 0x10)) - 0xe8650000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed7a4 */
    /* 0x1014ed7e4: umull x8, w8, w9 */
    t481 = ((0x6e647086559c0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) != 0xc4b90000 ? 1 : 0);  /* 0x1014ed7f8 */
    __ZdlPvm(0xe8650000, (*(uint64_t *)(0x17330000 + 0x10)) - 0xe8650000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000));  /* 0x1014ed80c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001bf0, t481));  /* table 102001bf0, 64 entries */  /* 0x1014ed820 */
    return 0;  /* 0x1014ed820 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001c10, 0x0));  /* table 102001c10, 64 entries */  /* 0x1014ed8f4 */
    return 0;  /* 0x1014ed8f4 */
    /* 0x1014ed8f8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x10) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed900 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x18) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed900 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed904 */
    t482 = sub_10157f584(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, (*(uint64_t *)(0x17330000 + 0x10)) - 0xe8650000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed908 */
    t483 = ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x24a0ffff) | t481) & ~ ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x24a0ffff) & t481);  /* 0x1014ed934 */
    t484 = (t483 & ~ (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) * ((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c)) & ~ t483);  /* 0x1014ed940 */
    t485 = (t483 | (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) * (t483 & (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c))) + t484;  /* 0x1014ed94c */
    /* 0x1014ed960: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed968 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed968 */
    *(uint64_t *)((((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c);  /* 0x1014ed96c */
    t486 = sub_10157f584(((((((t3 - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30, (*(uint64_t *)(0x17330000 + 0x10)) - 0xe8650000, *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ed970 */
    /* decoy store removed: slot never read */
    if ((t485 < 0x4da30000)) goto L_1014ed8f8;  /* 0x1014ed984 */
    goto L_1014e8928;  /* 0x1014ed984 */
    t487 = (t478 + 0x30c17821187f9fec) & (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c)) | ~ (t478 + 0x30c17821187f9fec) | ~ (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c));  /* 0x1014ed9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x5fda0000);  /* runtime-computed target */  /* 0x1014ed9f4 */
    return 0;  /* 0x1014ed9f4 */
    /* 0x1014eda00: svc #0x80 */
    /* 0x1014eda08: svc #0x80 */
    if (((*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)) <= (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)))) goto L_1014eda24;  /* 0x1014eda10 */
L_1014eda14:;
    /* 0x1014eda20: svc #0x80 */
L_1014eda24:;
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x72170000) = *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101552000;  /* 0x1014eda34 */
    /* 0x1014eda70: umull x8, w8, w9 */
    /* 0x1014eda90: svc #0x80 */
    /* 0x1014eda98: svc #0x80 */
    if (((*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)) <= (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)))) goto L_1014edab4;  /* 0x1014edaa0 */
L_1014edaa4:;
    /* 0x1014edab0: svc #0x80 */
L_1014edab4:;
    *(uint64_t *)(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c) + 0x72170000) = *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101552000;  /* 0x1014edac4 */
    /* decoy store removed: slot never read */
    if (((0x100a0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) < 0x41010000)) goto L_1014e959c;  /* 0x1014edad8 */
    goto L_1014ed9f8;  /* 0x1014edad8 */
    t488 = (uint64_t)_CFDataCreate(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c), 0x4f480000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edae8 */
    _CFDataCreate(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c), 0, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edaf8 */
    *(uint64_t *)(((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1014edb00 */
    *(uint64_t *)((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014edb14 */
    t489 = 0x74670000 | ~ (0x46c8f2dfdc1b7b88 | ((0x100a0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) < 0x41010000 ? 1 : 0));  /* 0x1014edb38 */
    t490 = (0x46c8f2dfdc1b7b88 | ((0x100a0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) < 0x41010000 ? 1 : 0)) + t489;  /* 0x1014edb3c */
    t491 = (uint64_t)_CFDataCreate(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c), 0x4f480000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edb6c */
    t492 = (uint64_t)_CFDataCreate(*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c), 0, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edb80 */
    *(uint64_t *)(((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1014edb8c */
    *(uint64_t *)((((((((t2 - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014edba0 */
    /* 0x1014edbac: ccmp x24, #0, #4, ne */
    /* 0x1014edbb0: ccmp x26, #0, #4, ne */
    /* decoy store removed: slot never read */
    t493 = ax_dispatch(0x102001090, (((t490 + (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) & 0x81070000) == 0x46700000 ? 1 : 0));  /* 0x1014edbc0 */
    ax_indirect_jump(t493);  /* runtime-computed target */  /* 0x1014edbc8 */
    return 0;  /* 0x1014edbc8 */
    /* 0x1014edbd4: svc #0x80 */
    /* 0x1014edbdc: svc #0x80 */
    if (((*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)) <= (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)))) goto L_1014edbf8;  /* 0x1014edbe4 */
L_1014edbe8:;
    /* 0x1014edbf4: svc #0x80 */
L_1014edbf8:;
    *(uint64_t *)((t1 - 0x10) - 0x10) = *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101552000;  /* 0x1014edc08 */
    /* 0x1014edc2c: umull x8, w8, w9 */
    t494 = (0x14f1b56bc >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edc30 */
    t495 = ((t494 | 0x5abf0000) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c)) < 0xca6c0000 ? 1 : 0);  /* 0x1014edc58 */
    /* 0x1014edc64: svc #0x80 */
    /* 0x1014edc6c: svc #0x80 */
    if (((*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)) <= (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)))) goto L_1014edc88;  /* 0x1014edc74 */
L_1014edc78:;
    /* 0x1014edc84: svc #0x80 */
L_1014edc88:;
    *(uint64_t *)((t1 - 0x10) - 0x10) = *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101552000;  /* 0x1014edc98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000380, t495));  /* table 102000380, 64 entries */  /* 0x1014edcac */
    return 0;  /* 0x1014edcac */
    t496 = (((0x100a0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) < 0x41010000 ? 1 : 0) + 0xd890f223) + 0xffffffff67ef8fff;  /* 0x1014edcc8 */
    t497 = (t496 - t495) - ((0x100a0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) < 0x41010000 ? 1 : 0) + (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edcd4 */
    /* 0x1014edce0: umull x17, w17, w21 */
    t498 = (t497 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c));  /* 0x1014edce8 */
    t499 = ((t498 - t478) - (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c)) == 0xa34d0000 ? 1 : 0);  /* 0x1014edd00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xa34d0000);  /* runtime-computed target */  /* 0x1014edd18 */
    return 0;  /* 0x1014edd18 */
    /* 0x1014edd3c: umull x9, w9, w10 */
    t500 = (0x26fe36b4 / 0x250b8d2) | (ax_dispatch(0x102000380, t495)) >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edd40 */
    /* decoy store removed: slot never read */
    if (((t500 * 0xa7eb0000) != 0x4c0b0000)) goto L_1014e9aa0;  /* 0x1014edd74 */
    goto L_1014edd1c;  /* 0x1014edd74 */
    /* 0x1014edda0: umull x17, w17, w7 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0xa34d0000);  /* runtime-computed target */  /* 0x1014eddd8 */
    return 0;  /* 0x1014eddd8 */
    t501 = (0xc97e856970c90000 & ~ (ax_dispatch(0x102000380, t495))) << (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)) - (0xc97e856970c90000 ^ (ax_dispatch(0x102000380, t495)));  /* 0x1014ede08 */
    t502 = ((ax_dispatch(0x102001a50, ((t500 * 0xa7eb0000) != 0x4c0b0000 ? 1 : 0))) & ~ t501) | (t501 & ~ (ax_dispatch(0x102001a50, ((t500 * 0xa7eb0000) != 0x4c0b0000 ? 1 : 0))));  /* 0x1014ede14 */
    /* decoy store removed: slot never read */
    if ((t502 != 0x36dd0000)) goto L_1014e6d98;  /* 0x1014ede3c */
    goto L_1014edddc;  /* 0x1014ede3c */
    t503 = sub_100008000(*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ede48 */
    t504 = sub_100008000(*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ede9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000350, 0x1));  /* table 102000350, 64 entries */  /* 0x1014edeb0 */
    return 0;  /* 0x1014edeb0 */
    goto L_1014ecc40;  /* 0x1014edeb4 */
L_1014edeb8:;
    /* indirect call through *(uint64_t *)(((t3 - 0x20) - 0x10) - 0x10) */  /* 0x1014edecc */
    /* 0x1014edef4: umull x9, w8, w9 */
    t505 = (0x183e0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) + (0x183e0000 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78)) - 0x796f4f37);  /* 0x1014edf00 */
    t506 = ((t505 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) - t481) ^ (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c));  /* 0x1014edf0c */
    t507 = ((t505 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) - t481) | (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000)) + 0x3c));  /* 0x1014edf10 */
    /* indirect call through *(uint64_t *)(((t3 - 0x20) - 0x10) - 0x10) */  /* 0x1014edf3c */
    /* decoy store removed: slot never read */
    if (((t507 & ~ t506) > 0xa4980000)) goto L_1014edeb8;  /* 0x1014edf50 */
    goto L_1014e9178;  /* 0x1014edf50 */
    t508 = (uint64_t)_CFRelease(t491, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edf58 */
    _CFRelease(t491, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014edf60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008e532014edeb4);  /* runtime-computed target */  /* 0x1014edf74 */
    return 0;  /* 0x1014edf74 */
    t509 = sub_100008000(*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014edf80 */
    t510 = sub_100008000(*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014edfe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102000770, 0x1));  /* table 102000770, 64 entries */  /* 0x1014edffc */
    return 0;  /* 0x1014edffc */
    t511 = sub_101551628(*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ee008 */
    t512 = sub_101551628(*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78) + 0x101fd2000, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ee05c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020009e0, 0x1));  /* table 1020009e0, 64 entries */  /* 0x1014ee070 */
    return 0;  /* 0x1014ee070 */
    __ZdlPvm(0x1, (((*(uint64_t *)(t491 + 0x10)) + 0x1) - 0x1) - 0x1, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014ee08c */
    /* 0x1014ee0ac: umull x8, w8, w9 */
    t513 = ((((0xd71e104 >> (*(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78))) ^ 0x77fe0000) * 0x5d8a0000) == 0x4b5b0000 ? 1 : 0);  /* 0x1014ee0d8 */
    __ZdlPvm(0x1, (*(uint64_t *)(t491 + 0x10)) - 0x1, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78));  /* 0x1014ee0ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001a80, t513));  /* table 102001a80, 64 entries */  /* 0x1014ee100 */
    return 0;  /* 0x1014ee100 */
    t514 = sub_1018d713c(0, (*(uint64_t *)(t491 + 0x10)) - 0x1, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ee104 */
    t515 = sub_1018d713c(t514, (*(uint64_t *)(t491 + 0x10)) - 0x1, *(uint32_t *)((t485 < 0x4da30000 ? 1 : 0) + 0x78), *(uint32_t *)(*(uint32_t *)(0x0 + 0x50) + 0x1018eb000), *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ee150 */
    /* decoy store removed: slot never read */
    t516 = ax_dispatch(0x102000d90, (((0x12a1a4150ff4e047 | t513) & ~ (0x12a1a4150ff4e047 ^ t513) + 0xc34b0000) > 0x318f0000 ? 1 : 0));  /* 0x1014ee15c */
    ax_indirect_jump(t516);  /* runtime-computed target */  /* 0x1014ee164 */
    return 0;  /* 0x1014ee164 */
L_1014de9ec:;  /* target 0x1014de9ec was not a block leader */
    /* control continues at the address above */
L_1014df5e0:;  /* target 0x1014df5e0 was not a block leader */
    /* control continues at the address above */
L_1014df8ec:;  /* target 0x1014df8ec was not a block leader */
    /* control continues at the address above */
L_1014df980:;  /* target 0x1014df980 was not a block leader */
    /* control continues at the address above */
L_1014dfac4:;  /* target 0x1014dfac4 was not a block leader */
    /* control continues at the address above */
L_1014dfcb8:;  /* target 0x1014dfcb8 was not a block leader */
    /* control continues at the address above */
L_1014dfd48:;  /* target 0x1014dfd48 was not a block leader */
    /* control continues at the address above */
L_1014dfd54:;  /* target 0x1014dfd54 was not a block leader */
    /* control continues at the address above */
L_1014dfdd8:;  /* target 0x1014dfdd8 was not a block leader */
    /* control continues at the address above */
L_1014dfde0:;  /* target 0x1014dfde0 was not a block leader */
    /* control continues at the address above */
L_1014dfdf0:;  /* target 0x1014dfdf0 was not a block leader */
    /* control continues at the address above */
L_1014dfe18:;  /* target 0x1014dfe18 was not a block leader */
    /* control continues at the address above */
L_1014dfef0:;  /* target 0x1014dfef0 was not a block leader */
    /* control continues at the address above */
L_1014dff78:;  /* target 0x1014dff78 was not a block leader */
    /* control continues at the address above */
L_1014e0248:;  /* target 0x1014e0248 was not a block leader */
    /* control continues at the address above */
L_1014e064c:;  /* target 0x1014e064c was not a block leader */
    /* control continues at the address above */
L_1014e06bc:;  /* target 0x1014e06bc was not a block leader */
    /* control continues at the address above */
L_1014e06dc:;  /* target 0x1014e06dc was not a block leader */
    /* control continues at the address above */
L_1014e0a30:;  /* target 0x1014e0a30 was not a block leader */
    /* control continues at the address above */
L_1014e0ac0:;  /* target 0x1014e0ac0 was not a block leader */
    /* control continues at the address above */
L_1014e0bc0:;  /* target 0x1014e0bc0 was not a block leader */
    /* control continues at the address above */
L_1014e0ddc:;  /* target 0x1014e0ddc was not a block leader */
    /* control continues at the address above */
L_1014e1238:;  /* target 0x1014e1238 was not a block leader */
    /* control continues at the address above */
L_1014e12dc:;  /* target 0x1014e12dc was not a block leader */
    /* control continues at the address above */
L_1014e13a0:;  /* target 0x1014e13a0 was not a block leader */
    /* control continues at the address above */
L_1014e13dc:;  /* target 0x1014e13dc was not a block leader */
    /* control continues at the address above */
L_1014e1494:;  /* target 0x1014e1494 was not a block leader */
    /* control continues at the address above */
L_1014e1550:;  /* target 0x1014e1550 was not a block leader */
    /* control continues at the address above */
L_1014e1600:;  /* target 0x1014e1600 was not a block leader */
    /* control continues at the address above */
L_1014e1c88:;  /* target 0x1014e1c88 was not a block leader */
    /* control continues at the address above */
L_1014e1d90:;  /* target 0x1014e1d90 was not a block leader */
    /* control continues at the address above */
L_1014e1ee8:;  /* target 0x1014e1ee8 was not a block leader */
    /* control continues at the address above */
L_1014e2174:;  /* target 0x1014e2174 was not a block leader */
    /* control continues at the address above */
L_1014e2398:;  /* target 0x1014e2398 was not a block leader */
    /* control continues at the address above */
L_1014e25d0:;  /* target 0x1014e25d0 was not a block leader */
    /* control continues at the address above */
L_1014e2620:;  /* target 0x1014e2620 was not a block leader */
    /* control continues at the address above */
L_1014e26b8:;  /* target 0x1014e26b8 was not a block leader */
    /* control continues at the address above */
L_1014e2708:;  /* target 0x1014e2708 was not a block leader */
    /* control continues at the address above */
L_1014e2794:;  /* target 0x1014e2794 was not a block leader */
    /* control continues at the address above */
L_1014e27e0:;  /* target 0x1014e27e0 was not a block leader */
    /* control continues at the address above */
L_1014e2c64:;  /* target 0x1014e2c64 was not a block leader */
    /* control continues at the address above */
L_1014e2e6c:;  /* target 0x1014e2e6c was not a block leader */
    /* control continues at the address above */
L_1014e2eac:;  /* target 0x1014e2eac was not a block leader */
    /* control continues at the address above */
L_1014e2f10:;  /* target 0x1014e2f10 was not a block leader */
    /* control continues at the address above */
L_1014e2f38:;  /* target 0x1014e2f38 was not a block leader */
    /* control continues at the address above */
L_1014e2fa0:;  /* target 0x1014e2fa0 was not a block leader */
    /* control continues at the address above */
L_1014e2fe0:;  /* target 0x1014e2fe0 was not a block leader */
    /* control continues at the address above */
L_1014e3004:;  /* target 0x1014e3004 was not a block leader */
    /* control continues at the address above */
L_1014e31c4:;  /* target 0x1014e31c4 was not a block leader */
    /* control continues at the address above */
L_1014e3254:;  /* target 0x1014e3254 was not a block leader */
    /* control continues at the address above */
L_1014e33a8:;  /* target 0x1014e33a8 was not a block leader */
    /* control continues at the address above */
L_1014e34a8:;  /* target 0x1014e34a8 was not a block leader */
    /* control continues at the address above */
L_1014e356c:;  /* target 0x1014e356c was not a block leader */
    /* control continues at the address above */
L_1014e35dc:;  /* target 0x1014e35dc was not a block leader */
    /* control continues at the address above */
L_1014e3878:;  /* target 0x1014e3878 was not a block leader */
    /* control continues at the address above */
L_1014e3b34:;  /* target 0x1014e3b34 was not a block leader */
    /* control continues at the address above */
L_1014e3ba4:;  /* target 0x1014e3ba4 was not a block leader */
    /* control continues at the address above */
L_1014e3c68:;  /* target 0x1014e3c68 was not a block leader */
    /* control continues at the address above */
L_1014e3cd4:;  /* target 0x1014e3cd4 was not a block leader */
    /* control continues at the address above */
L_1014e3dd8:;  /* target 0x1014e3dd8 was not a block leader */
    /* control continues at the address above */
L_1014e3e6c:;  /* target 0x1014e3e6c was not a block leader */
    /* control continues at the address above */
L_1014e3f18:;  /* target 0x1014e3f18 was not a block leader */
    /* control continues at the address above */
L_1014e3f70:;  /* target 0x1014e3f70 was not a block leader */
    /* control continues at the address above */
L_1014e3fd4:;  /* target 0x1014e3fd4 was not a block leader */
    /* control continues at the address above */
L_1014e41a8:;  /* target 0x1014e41a8 was not a block leader */
    /* control continues at the address above */
L_1014e44bc:;  /* target 0x1014e44bc was not a block leader */
    /* control continues at the address above */
L_1014e451c:;  /* target 0x1014e451c was not a block leader */
    /* control continues at the address above */
L_1014e4544:;  /* target 0x1014e4544 was not a block leader */
    /* control continues at the address above */
L_1014e4614:;  /* target 0x1014e4614 was not a block leader */
    /* control continues at the address above */
L_1014e46c0:;  /* target 0x1014e46c0 was not a block leader */
    /* control continues at the address above */
L_1014e46c8:;  /* target 0x1014e46c8 was not a block leader */
    /* control continues at the address above */
L_1014e47e0:;  /* target 0x1014e47e0 was not a block leader */
    /* control continues at the address above */
L_1014e48f8:;  /* target 0x1014e48f8 was not a block leader */
    /* control continues at the address above */
L_1014e4908:;  /* target 0x1014e4908 was not a block leader */
    /* control continues at the address above */
L_1014e4968:;  /* target 0x1014e4968 was not a block leader */
    /* control continues at the address above */
L_1014e49e4:;  /* target 0x1014e49e4 was not a block leader */
    /* control continues at the address above */
L_1014e4a48:;  /* target 0x1014e4a48 was not a block leader */
    /* control continues at the address above */
L_1014e4adc:;  /* target 0x1014e4adc was not a block leader */
    /* control continues at the address above */
L_1014e4b1c:;  /* target 0x1014e4b1c was not a block leader */
    /* control continues at the address above */
L_1014e4bd0:;  /* target 0x1014e4bd0 was not a block leader */
    /* control continues at the address above */
L_1014e4c54:;  /* target 0x1014e4c54 was not a block leader */
    /* control continues at the address above */
L_1014e4cbc:;  /* target 0x1014e4cbc was not a block leader */
    /* control continues at the address above */
L_1014e4cdc:;  /* target 0x1014e4cdc was not a block leader */
    /* control continues at the address above */
L_1014e4dc0:;  /* target 0x1014e4dc0 was not a block leader */
    /* control continues at the address above */
L_1014e4f50:;  /* target 0x1014e4f50 was not a block leader */
    /* control continues at the address above */
L_1014e4f5c:;  /* target 0x1014e4f5c was not a block leader */
    /* control continues at the address above */
L_1014e5048:;  /* target 0x1014e5048 was not a block leader */
    /* control continues at the address above */
L_1014e50b0:;  /* target 0x1014e50b0 was not a block leader */
    /* control continues at the address above */
L_1014e515c:;  /* target 0x1014e515c was not a block leader */
    /* control continues at the address above */
L_1014e54c4:;  /* target 0x1014e54c4 was not a block leader */
    /* control continues at the address above */
L_1014e5538:;  /* target 0x1014e5538 was not a block leader */
    /* control continues at the address above */
L_1014e5634:;  /* target 0x1014e5634 was not a block leader */
    /* control continues at the address above */
L_1014e5674:;  /* target 0x1014e5674 was not a block leader */
    /* control continues at the address above */
L_1014e5734:;  /* target 0x1014e5734 was not a block leader */
    /* control continues at the address above */
L_1014e5794:;  /* target 0x1014e5794 was not a block leader */
    /* control continues at the address above */
L_1014e58d0:;  /* target 0x1014e58d0 was not a block leader */
    /* control continues at the address above */
L_1014e5a34:;  /* target 0x1014e5a34 was not a block leader */
    /* control continues at the address above */
L_1014e5ba8:;  /* target 0x1014e5ba8 was not a block leader */
    /* control continues at the address above */
L_1014e5c70:;  /* target 0x1014e5c70 was not a block leader */
    /* control continues at the address above */
L_1014e5e9c:;  /* target 0x1014e5e9c was not a block leader */
    /* control continues at the address above */
L_1014e6124:;  /* target 0x1014e6124 was not a block leader */
    /* control continues at the address above */
L_1014e6288:;  /* target 0x1014e6288 was not a block leader */
    /* control continues at the address above */
L_1014e62f8:;  /* target 0x1014e62f8 was not a block leader */
    /* control continues at the address above */
L_1014e63cc:;  /* target 0x1014e63cc was not a block leader */
    /* control continues at the address above */
L_1014e6424:;  /* target 0x1014e6424 was not a block leader */
    /* control continues at the address above */
L_1014e64d8:;  /* target 0x1014e64d8 was not a block leader */
    /* control continues at the address above */
L_1014e65cc:;  /* target 0x1014e65cc was not a block leader */
    /* control continues at the address above */
L_1014e6878:;  /* target 0x1014e6878 was not a block leader */
    /* control continues at the address above */
L_1014e6958:;  /* target 0x1014e6958 was not a block leader */
    /* control continues at the address above */
L_1014e69e8:;  /* target 0x1014e69e8 was not a block leader */
    /* control continues at the address above */
L_1014e69f0:;  /* target 0x1014e69f0 was not a block leader */
    /* control continues at the address above */
L_1014e6a04:;  /* target 0x1014e6a04 was not a block leader */
    /* control continues at the address above */
L_1014e6a44:;  /* target 0x1014e6a44 was not a block leader */
    /* control continues at the address above */
L_1014e6b98:;  /* target 0x1014e6b98 was not a block leader */
    /* control continues at the address above */
L_1014e6bbc:;  /* target 0x1014e6bbc was not a block leader */
    /* control continues at the address above */
L_1014e6d48:;  /* target 0x1014e6d48 was not a block leader */
    /* control continues at the address above */
L_1014e6d98:;  /* target 0x1014e6d98 was not a block leader */
    /* control continues at the address above */
L_1014e6e44:;  /* target 0x1014e6e44 was not a block leader */
    /* control continues at the address above */
L_1014e6eb8:;  /* target 0x1014e6eb8 was not a block leader */
    /* control continues at the address above */
L_1014e6f4c:;  /* target 0x1014e6f4c was not a block leader */
    /* control continues at the address above */
L_1014e6fe4:;  /* target 0x1014e6fe4 was not a block leader */
    /* control continues at the address above */
L_1014e7084:;  /* target 0x1014e7084 was not a block leader */
    /* control continues at the address above */
L_1014e7098:;  /* target 0x1014e7098 was not a block leader */
    /* control continues at the address above */
L_1014e71d0:;  /* target 0x1014e71d0 was not a block leader */
    /* control continues at the address above */
L_1014e724c:;  /* target 0x1014e724c was not a block leader */
    /* control continues at the address above */
L_1014e7284:;  /* target 0x1014e7284 was not a block leader */
    /* control continues at the address above */
L_1014e73c0:;  /* target 0x1014e73c0 was not a block leader */
    /* control continues at the address above */
L_1014e74b8:;  /* target 0x1014e74b8 was not a block leader */
    /* control continues at the address above */
L_1014e7544:;  /* target 0x1014e7544 was not a block leader */
    /* control continues at the address above */
L_1014e75fc:;  /* target 0x1014e75fc was not a block leader */
    /* control continues at the address above */
L_1014e7714:;  /* target 0x1014e7714 was not a block leader */
    /* control continues at the address above */
L_1014e77cc:;  /* target 0x1014e77cc was not a block leader */
    /* control continues at the address above */
L_1014e7dbc:;  /* target 0x1014e7dbc was not a block leader */
    /* control continues at the address above */
L_1014e7e40:;  /* target 0x1014e7e40 was not a block leader */
    /* control continues at the address above */
L_1014e7f7c:;  /* target 0x1014e7f7c was not a block leader */
    /* control continues at the address above */
L_1014e7ff8:;  /* target 0x1014e7ff8 was not a block leader */
    /* control continues at the address above */
L_1014e80d0:;  /* target 0x1014e80d0 was not a block leader */
    /* control continues at the address above */
L_1014e820c:;  /* target 0x1014e820c was not a block leader */
    /* control continues at the address above */
L_1014e8800:;  /* target 0x1014e8800 was not a block leader */
    /* control continues at the address above */
L_1014e8928:;  /* target 0x1014e8928 was not a block leader */
    /* control continues at the address above */
L_1014e8a10:;  /* target 0x1014e8a10 was not a block leader */
    /* control continues at the address above */
L_1014e8acc:;  /* target 0x1014e8acc was not a block leader */
    /* control continues at the address above */
L_1014e8b0c:;  /* target 0x1014e8b0c was not a block leader */
    /* control continues at the address above */
L_1014e8d54:;  /* target 0x1014e8d54 was not a block leader */
    /* control continues at the address above */
L_1014e8d7c:;  /* target 0x1014e8d7c was not a block leader */
    /* control continues at the address above */
L_1014e8da0:;  /* target 0x1014e8da0 was not a block leader */
    /* control continues at the address above */
L_1014e8dfc:;  /* target 0x1014e8dfc was not a block leader */
    /* control continues at the address above */
L_1014e8ec8:;  /* target 0x1014e8ec8 was not a block leader */
    /* control continues at the address above */
L_1014e8ef8:;  /* target 0x1014e8ef8 was not a block leader */
    /* control continues at the address above */
L_1014e8f78:;  /* target 0x1014e8f78 was not a block leader */
    /* control continues at the address above */
L_1014e9080:;  /* target 0x1014e9080 was not a block leader */
    /* control continues at the address above */
L_1014e9120:;  /* target 0x1014e9120 was not a block leader */
    /* control continues at the address above */
L_1014e9178:;  /* target 0x1014e9178 was not a block leader */
    /* control continues at the address above */
L_1014e9208:;  /* target 0x1014e9208 was not a block leader */
    /* control continues at the address above */
L_1014e9314:;  /* target 0x1014e9314 was not a block leader */
    /* control continues at the address above */
L_1014e9328:;  /* target 0x1014e9328 was not a block leader */
    /* control continues at the address above */
L_1014e94a8:;  /* target 0x1014e94a8 was not a block leader */
    /* control continues at the address above */
L_1014e9550:;  /* target 0x1014e9550 was not a block leader */
    /* control continues at the address above */
L_1014e959c:;  /* target 0x1014e959c was not a block leader */
    /* control continues at the address above */
L_1014e9628:;  /* target 0x1014e9628 was not a block leader */
    /* control continues at the address above */
L_1014e96bc:;  /* target 0x1014e96bc was not a block leader */
    /* control continues at the address above */
L_1014e96c4:;  /* target 0x1014e96c4 was not a block leader */
    /* control continues at the address above */
L_1014e9730:;  /* target 0x1014e9730 was not a block leader */
    /* control continues at the address above */
L_1014e9780:;  /* target 0x1014e9780 was not a block leader */
    /* control continues at the address above */
L_1014e985c:;  /* target 0x1014e985c was not a block leader */
    /* control continues at the address above */
L_1014e9948:;  /* target 0x1014e9948 was not a block leader */
    /* control continues at the address above */
L_1014e9aa0:;  /* target 0x1014e9aa0 was not a block leader */
    /* control continues at the address above */
L_1014e9bc8:;  /* target 0x1014e9bc8 was not a block leader */
    /* control continues at the address above */
L_1014e9c98:;  /* target 0x1014e9c98 was not a block leader */
    /* control continues at the address above */
L_1014e9e80:;  /* target 0x1014e9e80 was not a block leader */
    /* control continues at the address above */
L_1014ea090:;  /* target 0x1014ea090 was not a block leader */
    /* control continues at the address above */
L_1014ea1c4:;  /* target 0x1014ea1c4 was not a block leader */
    /* control continues at the address above */
L_1014ea274:;  /* target 0x1014ea274 was not a block leader */
    /* control continues at the address above */
L_1014ea584:;  /* target 0x1014ea584 was not a block leader */
    /* control continues at the address above */
L_1014ea6b4:;  /* target 0x1014ea6b4 was not a block leader */
    /* control continues at the address above */
L_1014ea774:;  /* target 0x1014ea774 was not a block leader */
    /* control continues at the address above */
L_1014ea880:;  /* target 0x1014ea880 was not a block leader */
    /* control continues at the address above */
L_1014ea8a4:;  /* target 0x1014ea8a4 was not a block leader */
    /* control continues at the address above */
L_1014eaa04:;  /* target 0x1014eaa04 was not a block leader */
    /* control continues at the address above */
L_1014eaa74:;  /* target 0x1014eaa74 was not a block leader */
    /* control continues at the address above */
L_1014eabe4:;  /* target 0x1014eabe4 was not a block leader */
    /* control continues at the address above */
L_1014eacb8:;  /* target 0x1014eacb8 was not a block leader */
    /* control continues at the address above */
L_1014eaccc:;  /* target 0x1014eaccc was not a block leader */
    /* control continues at the address above */
L_1014ead40:;  /* target 0x1014ead40 was not a block leader */
    /* control continues at the address above */
L_1014eae90:;  /* target 0x1014eae90 was not a block leader */
    /* control continues at the address above */
L_1014eaf9c:;  /* target 0x1014eaf9c was not a block leader */
    /* control continues at the address above */
L_1014eb028:;  /* target 0x1014eb028 was not a block leader */
    /* control continues at the address above */
L_1014eb090:;  /* target 0x1014eb090 was not a block leader */
    /* control continues at the address above */
L_1014eb42c:;  /* target 0x1014eb42c was not a block leader */
    /* control continues at the address above */
L_1014eb538:;  /* target 0x1014eb538 was not a block leader */
    /* control continues at the address above */
L_1014eb6fc:;  /* target 0x1014eb6fc was not a block leader */
    /* control continues at the address above */
L_1014eb7e4:;  /* target 0x1014eb7e4 was not a block leader */
    /* control continues at the address above */
L_1014eb978:;  /* target 0x1014eb978 was not a block leader */
    /* control continues at the address above */
L_1014eba14:;  /* target 0x1014eba14 was not a block leader */
    /* control continues at the address above */
L_1014ebc6c:;  /* target 0x1014ebc6c was not a block leader */
    /* control continues at the address above */
L_1014ebc88:;  /* target 0x1014ebc88 was not a block leader */
    /* control continues at the address above */
L_1014ebd54:;  /* target 0x1014ebd54 was not a block leader */
    /* control continues at the address above */
L_1014ebd94:;  /* target 0x1014ebd94 was not a block leader */
    /* control continues at the address above */
L_1014ebe58:;  /* target 0x1014ebe58 was not a block leader */
    /* control continues at the address above */
L_1014ebf78:;  /* target 0x1014ebf78 was not a block leader */
    /* control continues at the address above */
L_1014ebff8:;  /* target 0x1014ebff8 was not a block leader */
    /* control continues at the address above */
L_1014ec004:;  /* target 0x1014ec004 was not a block leader */
    /* control continues at the address above */
L_1014ec2a0:;  /* target 0x1014ec2a0 was not a block leader */
    /* control continues at the address above */
L_1014ec344:;  /* target 0x1014ec344 was not a block leader */
    /* control continues at the address above */
L_1014ec3cc:;  /* target 0x1014ec3cc was not a block leader */
    /* control continues at the address above */
L_1014ec410:;  /* target 0x1014ec410 was not a block leader */
    /* control continues at the address above */
L_1014ec488:;  /* target 0x1014ec488 was not a block leader */
    /* control continues at the address above */
L_1014ec4f0:;  /* target 0x1014ec4f0 was not a block leader */
    /* control continues at the address above */
L_1014ec76c:;  /* target 0x1014ec76c was not a block leader */
    /* control continues at the address above */
L_1014ec788:;  /* target 0x1014ec788 was not a block leader */
    /* control continues at the address above */
L_1014eca54:;  /* target 0x1014eca54 was not a block leader */
    /* control continues at the address above */
L_1014ecb58:;  /* target 0x1014ecb58 was not a block leader */
    /* control continues at the address above */
L_1014ecbdc:;  /* target 0x1014ecbdc was not a block leader */
    /* control continues at the address above */
L_1014eccd0:;  /* target 0x1014eccd0 was not a block leader */
    /* control continues at the address above */
L_1014ecd94:;  /* target 0x1014ecd94 was not a block leader */
    /* control continues at the address above */
L_1014ece04:;  /* target 0x1014ece04 was not a block leader */
    /* control continues at the address above */
L_1014ece74:;  /* target 0x1014ece74 was not a block leader */
    /* control continues at the address above */
L_1014ece94:;  /* target 0x1014ece94 was not a block leader */
    /* control continues at the address above */
L_1014ecf30:;  /* target 0x1014ecf30 was not a block leader */
    /* control continues at the address above */
L_1014ecf44:;  /* target 0x1014ecf44 was not a block leader */
    /* control continues at the address above */
L_1014ed130:;  /* target 0x1014ed130 was not a block leader */
    /* control continues at the address above */
L_1014ed19c:;  /* target 0x1014ed19c was not a block leader */
    /* control continues at the address above */
L_1014ed1d0:;  /* target 0x1014ed1d0 was not a block leader */
    /* control continues at the address above */
L_1014ed24c:;  /* target 0x1014ed24c was not a block leader */
    /* control continues at the address above */
L_1014ed2d0:;  /* target 0x1014ed2d0 was not a block leader */
    /* control continues at the address above */
L_1014ed2dc:;  /* target 0x1014ed2dc was not a block leader */
    /* control continues at the address above */
L_1014ed404:;  /* target 0x1014ed404 was not a block leader */
    /* control continues at the address above */
L_1014ed448:;  /* target 0x1014ed448 was not a block leader */
    /* control continues at the address above */
L_1014ed49c:;  /* target 0x1014ed49c was not a block leader */
    /* control continues at the address above */
L_1014ed5e8:;  /* target 0x1014ed5e8 was not a block leader */
    /* control continues at the address above */
L_1014ed684:;  /* target 0x1014ed684 was not a block leader */
    /* control continues at the address above */
L_1014ed748:;  /* target 0x1014ed748 was not a block leader */
    /* control continues at the address above */
L_1014ed76c:;  /* target 0x1014ed76c was not a block leader */
    /* control continues at the address above */
L_1014ed794:;  /* target 0x1014ed794 was not a block leader */
    /* control continues at the address above */
L_1014ed7a8:;  /* target 0x1014ed7a8 was not a block leader */
    /* control continues at the address above */
L_1014ed824:;  /* target 0x1014ed824 was not a block leader */
    /* control continues at the address above */
L_1014ed8f8:;  /* target 0x1014ed8f8 was not a block leader */
    /* control continues at the address above */
L_1014ed90c:;  /* target 0x1014ed90c was not a block leader */
    /* control continues at the address above */
L_1014ed9f8:;  /* target 0x1014ed9f8 was not a block leader */
    /* control continues at the address above */
L_1014edd1c:;  /* target 0x1014edd1c was not a block leader */
    /* control continues at the address above */
L_1014edd78:;  /* target 0x1014edd78 was not a block leader */
    /* control continues at the address above */
L_1014edddc:;  /* target 0x1014edddc was not a block leader */
    /* control continues at the address above */
L_1014edf54:;  /* target 0x1014edf54 was not a block leader */
    /* control continues at the address above */
L_1014edf5c:;  /* target 0x1014edf5c was not a block leader */
    /* control continues at the address above */
L_1014ee104:;  /* target 0x1014ee104 was not a block leader */
    /* control continues at the address above */
L_1014ee108:;  /* target 0x1014ee108 was not a block leader */
    /* control continues at the address above */
}