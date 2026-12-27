/* helpers around 0x1014c0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1014ca008(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014ca008 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffd2e0, 0x1));  /* table 101ffd2e0, 64 entries */  /* 0x1014ca0dc */
    return 0;  /* 0x1014ca0dc */
L_1014ca0e0:;
    t1 = sub_1014b4364(a0, a1, a2, a3, a4, a5);  /* 0x1014ca0e8 */
L_1014ca0ec:;
    /* 0x1014ca108: umull x8, w8, w9 */
    t2 = sub_1014b4364(a0, a1, a2, a3, a4, a5);  /* 0x1014ca148 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffd2f0, 0x1));  /* table 101ffd2f0, 64 entries */  /* 0x1014ca15c */
    return 0;  /* 0x1014ca15c */
L_1014ca160:;
    return (uint64_t)t2;  /* 0x1014ca174 */
}

uint64_t sub_1014ca178(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014ca178 */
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
    uint64_t t577 = 0;  /* reconstructed temporary */
    uint64_t t578 = 0;  /* reconstructed temporary */
    uint64_t t579 = 0;  /* reconstructed temporary */
    uint64_t t580 = 0;  /* reconstructed temporary */
    uint64_t t581 = 0;  /* reconstructed temporary */
    uint64_t t582 = 0;  /* reconstructed temporary */
    uint64_t t583 = 0;  /* reconstructed temporary */
    uint64_t t584 = 0;  /* reconstructed temporary */
    uint64_t t585 = 0;  /* reconstructed temporary */
    uint64_t t586 = 0;  /* reconstructed temporary */
    uint64_t t587 = 0;  /* reconstructed temporary */
    uint64_t t588 = 0;  /* reconstructed temporary */
    uint64_t t589 = 0;  /* reconstructed temporary */
    uint64_t t590 = 0;  /* reconstructed temporary */
    uint64_t t591 = 0;  /* reconstructed temporary */
    uint64_t t592 = 0;  /* reconstructed temporary */
    uint64_t t593 = 0;  /* reconstructed temporary */
    uint64_t t594 = 0;  /* reconstructed temporary */
    uint64_t t595 = 0;  /* reconstructed temporary */
    uint64_t t596 = 0;  /* reconstructed temporary */
    uint64_t t597 = 0;  /* reconstructed temporary */
    uint64_t t598 = 0;  /* reconstructed temporary */
    uint64_t t599 = 0;  /* reconstructed temporary */
    uint64_t t600 = 0;  /* reconstructed temporary */
    uint64_t t601 = 0;  /* reconstructed temporary */
    uint64_t t602 = 0;  /* reconstructed temporary */
    uint64_t t603 = 0;  /* reconstructed temporary */
    uint64_t t604 = 0;  /* reconstructed temporary */
    uint64_t t605 = 0;  /* reconstructed temporary */
    uint64_t t606 = 0;  /* reconstructed temporary */
    uint64_t t607 = 0;  /* reconstructed temporary */
    uint64_t t608 = 0;  /* reconstructed temporary */
    uint64_t t609 = 0;  /* reconstructed temporary */
    uint64_t t610 = 0;  /* reconstructed temporary */
    uint64_t t611 = 0;  /* reconstructed temporary */
    uint64_t t612 = 0;  /* reconstructed temporary */
    uint64_t t613 = 0;  /* reconstructed temporary */
    uint64_t t614 = 0;  /* reconstructed temporary */
    uint64_t t615 = 0;  /* reconstructed temporary */
    uint64_t t616 = 0;  /* reconstructed temporary */
    uint64_t t617 = 0;  /* reconstructed temporary */
    uint64_t t618 = 0;  /* reconstructed temporary */
    uint64_t t619 = 0;  /* reconstructed temporary */
    uint64_t t620 = 0;  /* reconstructed temporary */
    uint64_t t621 = 0;  /* reconstructed temporary */
    uint64_t t622 = 0;  /* reconstructed temporary */
    uint64_t t623 = 0;  /* reconstructed temporary */
    uint64_t t624 = 0;  /* reconstructed temporary */
    uint64_t t625 = 0;  /* reconstructed temporary */
    uint64_t t626 = 0;  /* reconstructed temporary */
    uint64_t t627 = 0;  /* reconstructed temporary */
    uint64_t t628 = 0;  /* reconstructed temporary */
    uint64_t t629 = 0;  /* reconstructed temporary */
    uint64_t t630 = 0;  /* reconstructed temporary */
    uint64_t t631 = 0;  /* reconstructed temporary */
    uint64_t t632 = 0;  /* reconstructed temporary */
    uint64_t t633 = 0;  /* reconstructed temporary */
    uint64_t t634 = 0;  /* reconstructed temporary */
    uint64_t t635 = 0;  /* reconstructed temporary */
    uint64_t t636 = 0;  /* reconstructed temporary */
    uint64_t t637 = 0;  /* reconstructed temporary */
    uint64_t t638 = 0;  /* reconstructed temporary */
    uint64_t t639 = 0;  /* reconstructed temporary */
    uint64_t t640 = 0;  /* reconstructed temporary */
    uint64_t t641 = 0;  /* reconstructed temporary */
    uint64_t t642 = 0;  /* reconstructed temporary */
    uint64_t t643 = 0;  /* reconstructed temporary */
    uint64_t t644 = 0;  /* reconstructed temporary */
    uint64_t t645 = 0;  /* reconstructed temporary */
    uint64_t t646 = 0;  /* reconstructed temporary */
    uint64_t t647 = 0;  /* reconstructed temporary */
    uint64_t t648 = 0;  /* reconstructed temporary */
    uint64_t t649 = 0;  /* reconstructed temporary */
    uint64_t t650 = 0;  /* reconstructed temporary */
    uint64_t t651 = 0;  /* reconstructed temporary */
    uint64_t t652 = 0;  /* reconstructed temporary */
    uint64_t t653 = 0;  /* reconstructed temporary */
    uint64_t t654 = 0;  /* reconstructed temporary */
    uint64_t t655 = 0;  /* reconstructed temporary */
    uint64_t t656 = 0;  /* reconstructed temporary */
    uint64_t t657 = 0;  /* reconstructed temporary */
    uint64_t t658 = 0;  /* reconstructed temporary */
    uint64_t t659 = 0;  /* reconstructed temporary */
    uint64_t t660 = 0;  /* reconstructed temporary */
    uint64_t t661 = 0;  /* reconstructed temporary */
    uint64_t t662 = 0;  /* reconstructed temporary */
    uint64_t t663 = 0;  /* reconstructed temporary */
    uint64_t t664 = 0;  /* reconstructed temporary */
    uint64_t t665 = 0;  /* reconstructed temporary */
    uint64_t t666 = 0;  /* reconstructed temporary */
    uint64_t t667 = 0;  /* reconstructed temporary */
    uint64_t t668 = 0;  /* reconstructed temporary */
    uint64_t t669 = 0;  /* reconstructed temporary */
    uint64_t t670 = 0;  /* reconstructed temporary */
    uint64_t t671 = 0;  /* reconstructed temporary */
    uint64_t t672 = 0;  /* reconstructed temporary */
    uint64_t t673 = 0;  /* reconstructed temporary */
    uint64_t t674 = 0;  /* reconstructed temporary */
    uint64_t t675 = 0;  /* reconstructed temporary */
    uint64_t t676 = 0;  /* reconstructed temporary */
    uint64_t t677 = 0;  /* reconstructed temporary */
    uint64_t t678 = 0;  /* reconstructed temporary */
    uint64_t t679 = 0;  /* reconstructed temporary */
    uint64_t t680 = 0;  /* reconstructed temporary */
    uint64_t t681 = 0;  /* reconstructed temporary */
    uint64_t t682 = 0;  /* reconstructed temporary */
    uint64_t t683 = 0;  /* reconstructed temporary */
    uint64_t t684 = 0;  /* reconstructed temporary */
    uint64_t t685 = 0;  /* reconstructed temporary */
    uint64_t t686 = 0;  /* reconstructed temporary */
    uint64_t t687 = 0;  /* reconstructed temporary */
    uint64_t t688 = 0;  /* reconstructed temporary */
    uint64_t t689 = 0;  /* reconstructed temporary */
    uint64_t t690 = 0;  /* reconstructed temporary */
    uint64_t t691 = 0;  /* reconstructed temporary */
    uint64_t t692 = 0;  /* reconstructed temporary */
    uint64_t t693 = 0;  /* reconstructed temporary */
    uint64_t t694 = 0;  /* reconstructed temporary */
    uint64_t t695 = 0;  /* reconstructed temporary */
    uint64_t t696 = 0;  /* reconstructed temporary */
    uint64_t t697 = 0;  /* reconstructed temporary */
    uint64_t t698 = 0;  /* reconstructed temporary */
    uint64_t t699 = 0;  /* reconstructed temporary */
    uint64_t t700 = 0;  /* reconstructed temporary */
    uint64_t t701 = 0;  /* reconstructed temporary */
    uint64_t t702 = 0;  /* reconstructed temporary */
    uint64_t t703 = 0;  /* reconstructed temporary */
    uint64_t t704 = 0;  /* reconstructed temporary */
    uint64_t t705 = 0;  /* reconstructed temporary */
    uint64_t t706 = 0;  /* reconstructed temporary */
    uint64_t t707 = 0;  /* reconstructed temporary */
    uint64_t t708 = 0;  /* reconstructed temporary */
    uint64_t t709 = 0;  /* reconstructed temporary */
    uint64_t t710 = 0;  /* reconstructed temporary */
    uint64_t t711 = 0;  /* reconstructed temporary */
    uint64_t t712 = 0;  /* reconstructed temporary */
    uint64_t t713 = 0;  /* reconstructed temporary */
    uint64_t t714 = 0;  /* reconstructed temporary */
    uint64_t t715 = 0;  /* reconstructed temporary */
    uint64_t t716 = 0;  /* reconstructed temporary */
    uint64_t t717 = 0;  /* reconstructed temporary */
    uint64_t t718 = 0;  /* reconstructed temporary */
    uint64_t t719 = 0;  /* reconstructed temporary */
    uint64_t t720 = 0;  /* reconstructed temporary */
    uint64_t t721 = 0;  /* reconstructed temporary */
    uint64_t t722 = 0;  /* reconstructed temporary */
    uint64_t t723 = 0;  /* reconstructed temporary */
    uint64_t t724 = 0;  /* reconstructed temporary */
    uint64_t t725 = 0;  /* reconstructed temporary */
    uint64_t t726 = 0;  /* reconstructed temporary */
    uint64_t t727 = 0;  /* reconstructed temporary */
    uint64_t t728 = 0;  /* reconstructed temporary */
    uint64_t t729 = 0;  /* reconstructed temporary */
    uint64_t t730 = 0;  /* reconstructed temporary */
    uint64_t t731 = 0;  /* reconstructed temporary */
    uint64_t t732 = 0;  /* reconstructed temporary */
    uint64_t t733 = 0;  /* reconstructed temporary */
    uint64_t t734 = 0;  /* reconstructed temporary */
    uint64_t t735 = 0;  /* reconstructed temporary */
    uint64_t t736 = 0;  /* reconstructed temporary */
    uint64_t t737 = 0;  /* reconstructed temporary */
    uint64_t t738 = 0;  /* reconstructed temporary */
    uint64_t t739 = 0;  /* reconstructed temporary */
    uint64_t t740 = 0;  /* reconstructed temporary */
    uint64_t t741 = 0;  /* reconstructed temporary */
    uint64_t t742 = 0;  /* reconstructed temporary */
    uint64_t t743 = 0;  /* reconstructed temporary */
    uint64_t t744 = 0;  /* reconstructed temporary */
    uint64_t t745 = 0;  /* reconstructed temporary */
    uint64_t t746 = 0;  /* reconstructed temporary */
    uint64_t t747 = 0;  /* reconstructed temporary */
    uint64_t t748 = 0;  /* reconstructed temporary */
    uint64_t t749 = 0;  /* reconstructed temporary */
    uint64_t t750 = 0;  /* reconstructed temporary */
    uint64_t t751 = 0;  /* reconstructed temporary */
    uint64_t t752 = 0;  /* reconstructed temporary */
    uint64_t t753 = 0;  /* reconstructed temporary */
    uint64_t t754 = 0;  /* reconstructed temporary */
    uint64_t t755 = 0;  /* reconstructed temporary */
    uint64_t t756 = 0;  /* reconstructed temporary */
    uint64_t t757 = 0;  /* reconstructed temporary */
    uint64_t t758 = 0;  /* reconstructed temporary */
    uint64_t t759 = 0;  /* reconstructed temporary */
    uint64_t t760 = 0;  /* reconstructed temporary */
    uint64_t t761 = 0;  /* reconstructed temporary */
    uint64_t t762 = 0;  /* reconstructed temporary */
    uint64_t t763 = 0;  /* reconstructed temporary */
    uint64_t t764 = 0;  /* reconstructed temporary */
    uint64_t t765 = 0;  /* reconstructed temporary */
    uint64_t t766 = 0;  /* reconstructed temporary */
    uint64_t t767 = 0;  /* reconstructed temporary */
    uint64_t t768 = 0;  /* reconstructed temporary */
    uint64_t t769 = 0;  /* reconstructed temporary */
    uint64_t t770 = 0;  /* reconstructed temporary */
    uint64_t t771 = 0;  /* reconstructed temporary */
    uint64_t t772 = 0;  /* reconstructed temporary */
    uint64_t t773 = 0;  /* reconstructed temporary */
    uint64_t t774 = 0;  /* reconstructed temporary */
    uint64_t t775 = 0;  /* reconstructed temporary */
    uint64_t t776 = 0;  /* reconstructed temporary */
    uint64_t t777 = 0;  /* reconstructed temporary */
    uint64_t t778 = 0;  /* reconstructed temporary */
    uint64_t t779 = 0;  /* reconstructed temporary */
    uint64_t t780 = 0;  /* reconstructed temporary */
    uint64_t t781 = 0;  /* reconstructed temporary */
    uint64_t t782 = 0;  /* reconstructed temporary */
    uint64_t t783 = 0;  /* reconstructed temporary */
    uint64_t t784 = 0;  /* reconstructed temporary */
    uint64_t t785 = 0;  /* reconstructed temporary */
    uint64_t t786 = 0;  /* reconstructed temporary */
    uint64_t t787 = 0;  /* reconstructed temporary */
    uint64_t t788 = 0;  /* reconstructed temporary */
    uint64_t t789 = 0;  /* reconstructed temporary */
    uint64_t t790 = 0;  /* reconstructed temporary */
    uint64_t t791 = 0;  /* reconstructed temporary */
    uint64_t t792 = 0;  /* reconstructed temporary */
    uint64_t t793 = 0;  /* reconstructed temporary */
    uint64_t t794 = 0;  /* reconstructed temporary */
    uint64_t t795 = 0;  /* reconstructed temporary */
    uint64_t t796 = 0;  /* reconstructed temporary */
    uint64_t t797 = 0;  /* reconstructed temporary */
    uint64_t t798 = 0;  /* reconstructed temporary */
    uint64_t t799 = 0;  /* reconstructed temporary */
    uint64_t t800 = 0;  /* reconstructed temporary */
    uint64_t t801 = 0;  /* reconstructed temporary */
    uint64_t t802 = 0;  /* reconstructed temporary */
    uint64_t t803 = 0;  /* reconstructed temporary */
    uint64_t t804 = 0;  /* reconstructed temporary */
    uint64_t t805 = 0;  /* reconstructed temporary */
    uint64_t t806 = 0;  /* reconstructed temporary */
    uint64_t t807 = 0;  /* reconstructed temporary */
    uint64_t t808 = 0;  /* reconstructed temporary */
    uint64_t t809 = 0;  /* reconstructed temporary */
    uint64_t t810 = 0;  /* reconstructed temporary */
    uint64_t t811 = 0;  /* reconstructed temporary */
    uint64_t t812 = 0;  /* reconstructed temporary */
    uint64_t t813 = 0;  /* reconstructed temporary */
    uint64_t t814 = 0;  /* reconstructed temporary */
    uint64_t t815 = 0;  /* reconstructed temporary */
    uint64_t t816 = 0;  /* reconstructed temporary */
    uint64_t t817 = 0;  /* reconstructed temporary */
    uint64_t t818 = 0;  /* reconstructed temporary */
    uint64_t t819 = 0;  /* reconstructed temporary */
    uint64_t t820 = 0;  /* reconstructed temporary */
    uint64_t t821 = 0;  /* reconstructed temporary */
    uint64_t t822 = 0;  /* reconstructed temporary */
    uint64_t t823 = 0;  /* reconstructed temporary */
    uint64_t t824 = 0;  /* reconstructed temporary */
    uint64_t t825 = 0;  /* reconstructed temporary */
    uint64_t t826 = 0;  /* reconstructed temporary */
    uint64_t t827 = 0;  /* reconstructed temporary */
    uint64_t t828 = 0;  /* reconstructed temporary */
    uint64_t t829 = 0;  /* reconstructed temporary */
    uint64_t t830 = 0;  /* reconstructed temporary */
    uint64_t t831 = 0;  /* reconstructed temporary */
    uint64_t t832 = 0;  /* reconstructed temporary */
    uint64_t t833 = 0;  /* reconstructed temporary */
    uint64_t t834 = 0;  /* reconstructed temporary */
    uint64_t t835 = 0;  /* reconstructed temporary */
    uint64_t t836 = 0;  /* reconstructed temporary */
    uint64_t t837 = 0;  /* reconstructed temporary */
    uint64_t t838 = 0;  /* reconstructed temporary */
    uint64_t t839 = 0;  /* reconstructed temporary */
    uint64_t t840 = 0;  /* reconstructed temporary */
    uint64_t t841 = 0;  /* reconstructed temporary */
    uint64_t t842 = 0;  /* reconstructed temporary */
    uint64_t t843 = 0;  /* reconstructed temporary */
    uint64_t t844 = 0;  /* reconstructed temporary */
    uint64_t t845 = 0;  /* reconstructed temporary */
    uint64_t t846 = 0;  /* reconstructed temporary */
    uint64_t t847 = 0;  /* reconstructed temporary */
    uint64_t t848 = 0;  /* reconstructed temporary */
    uint64_t t849 = 0;  /* reconstructed temporary */
    uint64_t t850 = 0;  /* reconstructed temporary */
    uint64_t t851 = 0;  /* reconstructed temporary */
    uint64_t t852 = 0;  /* reconstructed temporary */
    uint64_t t853 = 0;  /* reconstructed temporary */
    uint64_t t854 = 0;  /* reconstructed temporary */
    uint64_t t855 = 0;  /* reconstructed temporary */
    uint64_t t856 = 0;  /* reconstructed temporary */
    uint64_t t857 = 0;  /* reconstructed temporary */
    uint64_t t858 = 0;  /* reconstructed temporary */
    uint64_t t859 = 0;  /* reconstructed temporary */
    uint64_t t860 = 0;  /* reconstructed temporary */
    uint64_t t861 = 0;  /* reconstructed temporary */
    uint64_t t862 = 0;  /* reconstructed temporary */
    uint64_t t863 = 0;  /* reconstructed temporary */
    uint64_t t864 = 0;  /* reconstructed temporary */
    uint64_t t865 = 0;  /* reconstructed temporary */
    uint64_t t866 = 0;  /* reconstructed temporary */
    uint64_t t867 = 0;  /* reconstructed temporary */
    uint64_t t868 = 0;  /* reconstructed temporary */
    uint64_t t869 = 0;  /* reconstructed temporary */
    uint64_t t870 = 0;  /* reconstructed temporary */
    uint64_t t871 = 0;  /* reconstructed temporary */
    uint64_t t872 = 0;  /* reconstructed temporary */
    uint64_t t873 = 0;  /* reconstructed temporary */
    uint64_t t874 = 0;  /* reconstructed temporary */
    uint64_t t875 = 0;  /* reconstructed temporary */
    uint64_t t876 = 0;  /* reconstructed temporary */
    uint64_t t877 = 0;  /* reconstructed temporary */
    uint64_t t878 = 0;  /* reconstructed temporary */
    uint64_t t879 = 0;  /* reconstructed temporary */
    uint64_t t880 = 0;  /* reconstructed temporary */
    uint64_t t881 = 0;  /* reconstructed temporary */
    uint64_t t882 = 0;  /* reconstructed temporary */
    uint64_t t883 = 0;  /* reconstructed temporary */
    uint64_t t884 = 0;  /* reconstructed temporary */
    uint64_t t885 = 0;  /* reconstructed temporary */
    uint64_t t886 = 0;  /* reconstructed temporary */
    uint64_t t887 = 0;  /* reconstructed temporary */
    uint64_t t888 = 0;  /* reconstructed temporary */
    uint64_t t889 = 0;  /* reconstructed temporary */
    uint64_t t890 = 0;  /* reconstructed temporary */
    uint64_t t891 = 0;  /* reconstructed temporary */
    uint64_t v0_204 = 0;  /* reconstructed temporary */
    uint64_t v0_45c = 0;  /* reconstructed temporary */
    uint64_t v0_510 = 0;  /* reconstructed temporary */
    uint64_t v0_570 = 0;  /* reconstructed temporary */
    uint64_t v0_610 = 0;  /* reconstructed temporary */
    uint64_t v0_668 = 0;  /* reconstructed temporary */
    uint64_t v1_a4 = 0;  /* reconstructed temporary */
    uint64_t v2_50 = 0;  /* reconstructed temporary */
    uint64_t v8_1a8 = 0;  /* reconstructed temporary */
    uint64_t v8_1b0 = 0;  /* reconstructed temporary */
    uint64_t v8_3c4 = 0;  /* reconstructed temporary */
    uint64_t v8_42c = 0;  /* reconstructed temporary */
    uint64_t v8_468 = 0;  /* reconstructed temporary */
    uint64_t v8_4d4 = 0;  /* reconstructed temporary */
    uint64_t v8_558 = 0;  /* reconstructed temporary */
    uint64_t v8_57c = 0;  /* reconstructed temporary */
    uint64_t v8_5d0 = 0;  /* reconstructed temporary */
    uint64_t v8_674 = 0;  /* reconstructed temporary */
    uint64_t v8_68c = 0;  /* reconstructed temporary */
    uint64_t v8_71c = 0;  /* reconstructed temporary */
    uint64_t v8_7b8 = 0;  /* reconstructed temporary */
    uint64_t v8_91c = 0;  /* reconstructed temporary */
    uint64_t v8_9a0 = 0;  /* reconstructed temporary */
    uint64_t v8_a24 = 0;  /* reconstructed temporary */
    uint64_t v8_afc = 0;  /* reconstructed temporary */
    uint64_t v8_b34 = 0;  /* reconstructed temporary */
    uint64_t v8_bc = 0;  /* reconstructed temporary */
    uint64_t v8_c10 = 0;  /* reconstructed temporary */
    uint64_t v8_c68 = 0;  /* reconstructed temporary */
    uint64_t v8_d70 = 0;  /* reconstructed temporary */
    uint64_t v8_e8c = 0;  /* reconstructed temporary */
    uint64_t v8_ecc = 0;  /* reconstructed temporary */
    uint64_t v8_f90 = 0;  /* reconstructed temporary */
    uint64_t v8_fd0 = 0;  /* reconstructed temporary */
    uint64_t v9_144 = 0;  /* reconstructed temporary */
    uint64_t v9_1d8 = 0;  /* reconstructed temporary */
    uint64_t v9_470 = 0;  /* reconstructed temporary */
    uint64_t v9_4f8 = 0;  /* reconstructed temporary */
    uint64_t v9_5f4 = 0;  /* reconstructed temporary */
    uint64_t v9_694 = 0;  /* reconstructed temporary */
    uint64_t v9_910 = 0;  /* reconstructed temporary */
    uint64_t v9_c4 = 0;  /* reconstructed temporary */
    uint64_t v11_1b8 = 0;  /* reconstructed temporary */
    uint64_t v11_28 = 0;  /* reconstructed temporary */
    uint64_t v11_7c = 0;  /* reconstructed temporary */
    uint64_t v12_2c = 0;  /* reconstructed temporary */
    uint64_t v12_60 = 0;  /* reconstructed temporary */
    uint64_t v12_84 = 0;  /* reconstructed temporary */
    uint64_t v14_2dc = 0;  /* reconstructed temporary */
    uint64_t v15_3c = 0;  /* reconstructed temporary */
    uint64_t v16_700 = 0;  /* reconstructed temporary */
    uint64_t v21_2c4 = 0;  /* reconstructed temporary */
    uint64_t v22_65c = 0;  /* reconstructed temporary */
    uint64_t v25_3cc = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb50];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffd300, 0x0));  /* table 101ffd300, 64 entries */  /* 0x1014cc9f4 */
    return 0;  /* 0x1014cc9f4 */
    /* 0x1014cca14: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x31b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1014cca5c */
    return 0;  /* 0x1014cca5c */
    t1 = sub_1015aeff0(x25, a1, a2, a3, a4, a5);  /* 0x1014cca64 */
    /* 0x1014cca90: umull x8, w8, w9 */
    t2 = sub_1015aeff0(x25, a1, a2, a3, a4, a5);  /* 0x1014ccab8 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x31a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x1014ccacc */
    return 0;  /* 0x1014ccacc */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x3190] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t2)));  /* runtime-computed target */  /* 0x1014ccae8 */
    return 0;  /* 0x1014ccae8 */
    /* 0x1014ccb40: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    /* ldr x10, [x22 + 0x3180] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1014ccb70 */
    return 0;  /* 0x1014ccb70 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014ccb80 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014ccb90 */
    /* 0x1014ccb94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101ffe700) = q0;  /* 0x1014ccb98 */
    *(uint64_t *)(0x101ffe700 + 0x8) = q0;  /* 0x1014ccb98 */
    t3 = (((0xbb7f0aa7 / 0x626f2bf) & 0x4bb8c7e1) | 0x44ea85cb) * (((0xbb7f0aa7 / 0x626f2bf) & 0x4bb8c7e1) & 0x44ea85cb) + (((0xbb7f0aa7 / 0x626f2bf) & 0x4bb8c7e1) | ~ 0x44ea85cb) * (((0xbb7f0aa7 / 0x626f2bf) & 0x4bb8c7e1) & ~ 0x44ea85cb);  /* 0x1014ccbd4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014ccc10 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x78)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014ccc20 */
    /* 0x1014ccc24: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101ffe700) = q0;  /* 0x1014ccc28 */
    *(uint64_t *)(0x101ffe700 + 0x8) = q0;  /* 0x1014ccc28 */
    /* decoy store removed: slot never read */
    /* ldr x11, [x22 + 0x3170] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t3 ^ 0x9216b3ad) < 0xedb52183 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ccc3c */
    return 0;  /* 0x1014ccc3c */
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x3160] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint64_t *)(0x101930000 + 0xdd8)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ccc60 */
    return 0;  /* 0x1014ccc60 */
    /* 0x1014ccc94: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffd6a0, 0x1));  /* table 101ffd6a0, 64 entries */  /* 0x1014ccccc */
    return 0;  /* 0x1014ccccc */
    /* [x21 + 0xb8] = 0; (untracked base) */  /* 0x1014cccd8 */
    /* ldr x0, [x21 + 0xb0] (untracked base) */
    /* decoy store removed: slot never read */
    if ((x0 == 0x0)) goto L_1014ccd60;  /* 0x1014ccd04 */
    /* ldrb w10, [x210] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffecd0, 0x0));  /* table 101ffecd0, 64 entries */  /* 0x1014ccd38 */
    return 0;  /* 0x1014ccd38 */
    /* decoy store removed: slot never read */
    if (((((*(uint8_t *)((0x0) + (0x0))) ^ x0) | 0x0) == 0x0)) goto L_1014ccea8;  /* 0x1014ccd58 */
    t4 = (uint64_t)_CFRelease(x0, a1, a2);  /* 0x1014ccd5c */
    /* [x21 + 0xb0] = 0; (untracked base) */  /* 0x1014ccd60 */
    t5 = (uint64_t)_CFDataCreate(0x3761f23d, 0x0, 0x41);  /* 0x1014ccd74 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014ccd98 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014ccd98 */
    *(uint64_t *)(0x41) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014ccdb4 */
    *(uint64_t *)(0x41 + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014ccdb4 */
    t6 = (uint64_t)_CFDictionaryCreate(0x3761f23d, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x41);  /* 0x1014ccdd0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x0)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014ccde8 */
    /* 0x1014ccdf0: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    if ((t5 != 0x0)) goto L_1014cce90;  /* 0x1014cce0c */
    /* 0x1014cce60: umull x9, w9, w10 */
    t7 = (((((0xef003cf1 / 0xf1fa80d3) ^ 0x504ea7f5) + (((0xef003cf1 / 0xf1fa80d3) ^ 0x2f815008) | 0x80762957) + 0x1) >> 0x3f) == 0x592f9b27 ? 1 : 0);  /* 0x1014cce74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffed40, t7));  /* table 101ffed40, 64 entries */  /* 0x1014cce8c */
    return 0;  /* 0x1014cce8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c399014da610);  /* runtime-computed target */  /* 0x1014ccea4 */
    return 0;  /* 0x1014ccea4 */
    t8 = (((0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048) | ~ ((0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048) & ~ 0x1e070d31) * (0x1e070d31 & ~ ((0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048) | ~ ((0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048));  /* 0x1014ccefc */
    t9 = (((0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048) | ~ ((0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048) | 0x1e070d31) * (((0xbd8cd9f3 / 0x7d726b7b) & 0xea7cb048) | ~ ((0xbd8cd9f3 / 0x7d726b7b) | ~ 0xea7cb048) & 0x1e070d31) + t8;  /* 0x1014ccf08 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x3bd4f9b0)) goto L_1014ccf34;  /* 0x1014ccf30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffed00, 0x0));  /* table 101ffed00, 64 entries */  /* 0x1014ccfac */
    return 0;  /* 0x1014ccfac */
    t10 = sub_1001850e0(t6, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x41, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014ccfb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffdea0, 0x1));  /* table 101ffdea0, 64 entries */  /* 0x1014cd04c */
    return 0;  /* 0x1014cd04c */
    t11 = sub_101551628(0x101fd2340, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x41, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd058 */
    t12 = ((0x911bd6cb & ~ (0xf3627210 / 0xadd63dda)) | ((0xf3627210 / 0xadd63dda) & ~ 0x911bd6cb) ^ 0x636452b8) | ~ ((0xf3627210 / 0xadd63dda) | ~ 0xf27f8473);  /* 0x1014cd094 */
    t13 = sub_101551628(0x101fd2340, *(uint64_t *)(((uint64_t)ax_frame) + 0x18), 0x41, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd0bc */
    /* decoy store removed: slot never read */
    if (((t12 | 0x2b4572a3) == 0x7f9b272c)) goto L_1014cd05c;  /* 0x1014cd0d4 */
    /* decoy store removed: slot never read */
    if ((t13 == 0x0)) goto L_1014d76b8;  /* 0x1014cd0f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101ffded0, 0x1));  /* table 101ffded0, 64 entries */  /* 0x1014cd15c */
    return 0;  /* 0x1014cd15c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) = 0;  /* 0x1014cd16c */
    t14 = sub_1014a2d34((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190))) + 0x34, *(uint64_t *)(((uint64_t)ax_frame) + 0x170), 0x4, 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd17c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff1a0, 0x0));  /* table 101fff1a0, 34 entries */  /* 0x1014cd1f8 */
    return 0;  /* 0x1014cd1f8 */
    /* 0x1014cd228: umull x8, w8, w9 */
    t15 = (w26 & ~ 0x0) | (0x0 & ~ w26) ^ (w26 & ~ ((t12 | 0x2b4572a3) == 0x7f9b272c ? 1 : 0)) | (((t12 | 0x2b4572a3) == 0x7f9b272c ? 1 : 0) & ~ w26);  /* 0x1014cd24c */
    /* decoy store removed: slot never read */
    t16 = ax_dispatch(0x101fff1b0, (((t15 | ~ (0x0 | ~ ((t12 | 0x2b4572a3) == 0x7f9b272c ? 1 : 0))) * 0x7b4ffbca) > 0x1174dca ? 1 : 0));  /* 0x1014cd288 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x1014cd290 */
    return 0;  /* 0x1014cd290 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x101fff1c0, ((t14 != 0x0 ? *(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x170)) : 0) == (*(uint32_t *)(((uint64_t)ax_frame) + 0x180)) ? 1 : 0));  /* 0x1014cd2a8 */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x1014cd2b0 */
    return 0;  /* 0x1014cd2b0 */
    /* 0x1014cd2dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff3c0, 0x0));  /* table 101fff3c0, 64 entries */  /* 0x1014cd314 */
    return 0;  /* 0x1014cd314 */
    *(uint64_t *)((ax_dispatch(0x101fff3c0, 0x0)) + 0x8) = 0;  /* 0x1014cd31c */
    *(uint64_t *)(ax_dispatch(0x101fff3c0, 0x0)) = 0;  /* 0x1014cd320 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = 0;  /* 0x1014cd324 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = 0;  /* 0x1014cd32c */
    t18 = sub_1014db520(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), *(uint64_t *)(((uint64_t)ax_frame) + 0x98), *(uint64_t *)(((uint64_t)ax_frame) + 0x90), 0x2, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd334 */
    t19 = (((0x9d85aaaf & ~ (0x2b152fdc / 0xaf66e17c)) | ((0x2b152fdc / 0xaf66e17c) & ~ 0x9d85aaaf) ^ 0x8631806b) | ~ 0xb948e925) * (((0x9d85aaaf & ~ (0x2b152fdc / 0xaf66e17c)) | ((0x2b152fdc / 0xaf66e17c) & ~ 0x9d85aaaf) ^ 0x8631806b) & ~ 0xb948e925);  /* 0x1014cd38c */
    t20 = (((0x9d85aaaf & ~ (0x2b152fdc / 0xaf66e17c)) | ((0x2b152fdc / 0xaf66e17c) & ~ 0x9d85aaaf) ^ 0x8631806b) | 0xb948e925) * (((0x9d85aaaf & ~ (0x2b152fdc / 0xaf66e17c)) | ((0x2b152fdc / 0xaf66e17c) & ~ 0x9d85aaaf) ^ 0x8631806b) & 0xb948e925) + t19;  /* 0x1014cd398 */
    /* decoy store removed: slot never read */
    if (((t20 + 0x34ec2824) > 0x32763a7d)) goto L_1014cd3dc;  /* 0x1014cd3d8 */
    /* 0x1014cd3f8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff1e0, 0x1));  /* table 101fff1e0, 26 entries */  /* 0x1014cd444 */
    return 0;  /* 0x1014cd444 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff1f0, ((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98))) <= 0x0 ? 0 : t18)));  /* table 101fff1f0, 24 entries */  /* 0x1014cd458 */
    return 0;  /* 0x1014cd458 */
    /* decoy store removed: slot never read */
    t21 = (t5 & ~ 0x2c6d8497731a6b8) | (0x2c6d8497731a6b8 & ~ t5) ^ (t5 & ~ 0x84228db7) | (0x84228db7 & ~ t5) | ~ 0xffffffff7ffdf6f8;  /* 0x1014cd514 */
    /* decoy store removed: slot never read */
    if ((t21 != 0xf1f7f86f)) goto L_1014cd53c;  /* 0x1014cd538 */
    goto L_1014cd4b8;  /* 0x1014cd538 */
    t22 = sub_1015cfa80(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190)), 0x101fd2220, 0x5, 0x1014a2d34, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd55c */
    t23 = sub_1014a2d34(t22, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), 0xc, 0x1014a2d34, *(uint64_t *)(0x101930000 + 0xf90), *(uint64_t *)(0x101930000 + 0xf98));  /* 0x1014cd568 */
    /* decoy store removed: slot never read */
    t24 = ((0xd1726ea5 / 0xc63095fe) | 0xab19c514) & ~ ((0xd1726ea5 / 0xc63095fe) & ~ 0xab19c514) & ~ (0xf9966972 ^ ((0xd1726ea5 / 0xc63095fe) | 0xab19c514) & ~ ((0xd1726ea5 / 0xc63095fe) & ~ 0xab19c514));  /* 0x1014cd5b8 */
    /* decoy store removed: slot never read */
    if (((t24 + (t24 ^ 0x278816bd)) - (t24 & ~ 0x278816bd) > 0x2666dc68)) goto L_1014cd5f0;  /* 0x1014cd5ec */
    goto L_1014cd590;  /* 0x1014cd5ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff240, t23));  /* table 101fff240, 14 entries */  /* 0x1014cd600 */
    return 0;  /* 0x1014cd600 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101fff250, 0x1));  /* table 101fff250, 12 entries */  /* 0x1014cd678 */
    return 0;  /* 0x1014cd678 */
    /* 0x1014cd684: scvtf s0, s0 */
    /* 0x1014cd68c: fmov s1, w9 */
    /* 0x1014cd690: fdiv s8, s0, s1 */
    /* 0x1014cd698: scvtf s0, s0 */
    /* decoy store removed: slot never read */
    /* 0x1014cd6b0: fdiv s9, s0, s1 */
    ax_indirect_jump(0x8008c399014cd6fc);  /* runtime-computed target */  /* 0x1014cd6b8 */
    return 0;  /* 0x1014cd6b8 */
    /* 0x1014cd6c4: scvtf s0, s0 */
    /* 0x1014cd6cc: fmov s1, w9 */
    /* 0x1014cd6d0: fdiv s8, s0, s1 */
    /* 0x1014cd6d8: scvtf s0, s0 */
    /* decoy store removed: slot never read */
    /* 0x1014cd6f0: fdiv s9, s0, s1 */
    ax_indirect_jump(0x8008c399014cd6fc);  /* runtime-computed target */  /* 0x1014cd6f8 */
    return 0;  /* 0x1014cd6f8 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) < (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)))) goto L_1014cd788;  /* 0x1014cd714 */
    /* 0x1014cd740: umull x10, w10, w11 */
    /* 0x1014cd75c: umull x10, w10, w11 */
    t25 = ((0xda47a270 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xc1a40000) >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8));  /* 0x1014cd760 */
    /* decoy store removed: slot never read */
    if ((t25 < 0x9e820000)) goto L_1014cd834;  /* 0x1014cd784 */
    goto L_1014cd834;  /* 0x1014cd784 */
    *(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x190));  /* 0x1014cd788 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x8) = 0;  /* 0x1014cd788 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1014cd790 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x18) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1014cd790 */
    /* 0x1014cd794: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x18) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cd798 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x28) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cd79c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x38) = 0;  /* 0x1014cd7a0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x3c) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cd7a4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x44) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cd7a4 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + 0x44) = 0;  /* 0x1014cd7a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe60)) + (0x0)));  /* runtime-computed target */  /* 0x1014cd830 */
    return 0;  /* 0x1014cd830 */
    /* 0x1014cd868: umull x11, w10, w11 */
    t26 = (0x48f90000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + (0x48f90000 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) - 0x6ddbb04483e93b9c);  /* 0x1014cd874 */
    t27 = ((0x57cd0000 ^ t26) + t26) - ((t26 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) & ~ 0x57cd0000);  /* 0x1014cd890 */
    /* decoy store removed: slot never read */
    if (((t27 | 0x648d0000) < 0x5a9e0000)) goto L_1014cd834;  /* 0x1014cd8c8 */
    t28 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe60)) + (0x0))) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)));  /* 0x1014cd8cc */
    /* decoy store removed: slot never read */
    t29 = ((t28 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) * 0x8e38e38e38e30000) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8));  /* 0x1014cd8ec */
    /* decoy store removed: slot never read */
    if ((t29 > 0x38e38e38e380000)) goto L_1014ce08c;  /* 0x1014cd918 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xf50)) + (0x1)));  /* runtime-computed target */  /* 0x1014cd9cc */
    return 0;  /* 0x1014cd9cc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x178);  /* 0x1014cd9d0 */
    /* 0x1014cda08: umull x8, w8, w14 */
    t30 = (0x1a820000 & ~ (0x3df6cbe5b8dd7c >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)))) | ((0x3df6cbe5b8dd7c >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) & ~ 0x1a820000);  /* 0x1014cda20 */
    t31 = ((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe60)) + 0xffd33b6af4f80000) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)));  /* 0x1014cda4c */
    t32 = ((t31 - 0xffd33b6af4f80000) >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) * 0x8e38e38e38e30000) << (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8));  /* 0x1014cda5c */
    t33 = (((t31 - 0xffd33b6af4f80000) >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) * 0x8e38e38e38e30000) < 0x1c71c71c71c0000 ? (t32 > t29 ? t32 : t29) : 0x38e38e38e380000);  /* 0x1014cda6c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x178);  /* 0x1014cda70 */
    /* decoy store removed: slot never read */
    t34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xf40)) + (((0x31d00000 | ~ (t30 ^ 0x4b670000)) & ~ (0x31d00000 & ~ (t30 ^ 0x4b670000)) < 0x82bd0000 ? 1 : 0)));  /* 0x1014cda7c */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x1014cda84 */
    return 0;  /* 0x1014cda84 */
    /* decoy store removed: slot never read */
    t35 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xf30)) + ((t33 == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) ? 1 : 0)));  /* 0x1014cdaa4 */
    ax_indirect_jump(t35);  /* runtime-computed target */  /* 0x1014cdaac */
    return 0;  /* 0x1014cdaac */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xf10)) + (0x0)));  /* runtime-computed target */  /* 0x1014cdb20 */
    return 0;  /* 0x1014cdb20 */
    t36 = sub_10148e0c4(*(uint64_t *)(((uint64_t)ax_frame) + 0x178), t33, sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014cdb2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xf00)) + 0x8));  /* runtime-computed target */  /* 0x1014cdb5c */
    return 0;  /* 0x1014cdb5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xef0)) + (0x1)));  /* runtime-computed target */  /* 0x1014cdbcc */
    return 0;  /* 0x1014cdbcc */
    /* 0x1014cdc0c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xed0)) + (((0xa1cbffff >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) < 0xdb40000 ? 1 : 0)));  /* 0x1014cdc2c */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x1014cdc34 */
    return 0;  /* 0x1014cdc34 */
    t38 = ((t28 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) * 0x8e38e38e38e30000) * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) + t36;  /* 0x1014cdc40 */
    *(uint64_t *)(t38) = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8));  /* 0x1014cdc44 */
    *(uint64_t *)(t38 + 0x8) = 0;  /* 0x1014cdc44 */
    *(uint64_t *)(t38 + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1014cdc4c */
    *(uint64_t *)(t38 + 0x18) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1014cdc4c */
    /* 0x1014cdc50: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t38 + 0x18) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdc54 */
    *(uint64_t *)(t38 + 0x28) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdc58 */
    *(uint64_t *)(t38 + 0x38) = 0;  /* 0x1014cdc5c */
    *(uint64_t *)(t38 + 0x3c) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdc60 */
    *(uint64_t *)(t38 + 0x44) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdc60 */
    *(uint64_t *)(t38 + 0x44) = 0;  /* 0x1014cdc64 */
    t39 = ((t28 >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) * 0x8e38e38e38e30000) * (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)) + t36;  /* 0x1014cdccc */
    *(uint64_t *)(t39) = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8)) + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8));  /* 0x1014cdcd0 */
    *(uint64_t *)(t39 + 0x8) = 0;  /* 0x1014cdcd0 */
    *(uint64_t *)(t39 + 0x10) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1014cdcd8 */
    *(uint64_t *)(t39 + 0x18) = *(uint32_t *)(((uint64_t)ax_frame) + 0x180);  /* 0x1014cdcd8 */
    /* 0x1014cdcdc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t39 + 0x18) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdce0 */
    *(uint64_t *)(t39 + 0x28) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdce4 */
    *(uint64_t *)(t39 + 0x38) = 0;  /* 0x1014cdce8 */
    *(uint64_t *)(t39 + 0x3c) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdcec */
    *(uint64_t *)(t39 + 0x44) = *(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8);  /* 0x1014cdcec */
    *(uint64_t *)(t39 + 0x44) = 0;  /* 0x1014cdcf0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xec0)) + (0x1)));  /* runtime-computed target */  /* 0x1014cdd0c */
    return 0;  /* 0x1014cdd0c */
    /* decoy store removed: slot never read */
    t40 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xeb0)) + ((0x386d0000 == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) ? 1 : 0)));  /* 0x1014cdd24 */
    ax_indirect_jump(t40);  /* runtime-computed target */  /* 0x1014cdd34 */
    return 0;  /* 0x1014cdd34 */
    /* 0x1014cdd7c: umull x13, w13, w14 */
    /* decoy store removed: slot never read */
    t41 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xea0)) + (((0xffffffffd584ffff >> (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) > 0xd1d60000 ? 1 : 0)));  /* 0x1014cdd9c */
    ax_indirect_jump(t41);  /* runtime-computed target */  /* 0x1014cddac */
    return 0;  /* 0x1014cddac */
    *(uint64_t *)(t39 + -0x48) = *(uint32_t *)(0x386d0000 + -0x48);  /* 0x1014cddb4 */
    *(uint64_t *)(t39 + -0x8) = *(uint64_t *)(0x386d0000 + -0x8);  /* 0x1014cddc8 */
    *(uint64_t *)(t39 + -0x18) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cddcc */
    *(uint64_t *)(t39 + -0x28) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cddd0 */
    *(uint64_t *)(t39 + -0x38) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cddd4 */
    *(uint64_t *)(t39 + -0x48) = *(uint32_t *)(0x386d0000 + -0x48);  /* 0x1014cde24 */
    *(uint64_t *)(t39 + -0x8) = *(uint64_t *)(0x386d0000 + -0x8);  /* 0x1014cde38 */
    *(uint64_t *)(t39 + -0x18) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cde3c */
    *(uint64_t *)(t39 + -0x28) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cde40 */
    *(uint64_t *)(t39 + -0x38) = *(uint32_t *)(0x386d0000 + -0x18);  /* 0x1014cde44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe90)) + (0x1)));  /* runtime-computed target */  /* 0x1014cde58 */
    return 0;  /* 0x1014cde58 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe80)) + (((*(uint32_t *)(0x386d0000 + -0x18) - 0x386d0000) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8))) ? 1 : 0)));  /* 0x1014cde74 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x1014cde7c */
    return 0;  /* 0x1014cde7c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = t39 - (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014cde90 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8) = t39 + (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014cde90 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x10) = t33 * (*(uint32_t *)(0x386d0000 + -0x18)) + t36;  /* 0x1014cde98 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + 0x10) = 0x386d0000;  /* 0x1014cdea0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + 0x18) = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x10);  /* 0x1014cdea0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8));  /* 0x1014cdea4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x138)) + 0x8) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8));  /* 0x1014cdea4 */
    t43 = sub_10148e3e0(*(uint64_t *)(((uint64_t)ax_frame) + 0x138), t33, sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014cdea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe60)) + (0x0)));  /* runtime-computed target */  /* 0x1014cdf28 */
    return 0;  /* 0x1014cdf28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe50)) + (0x1)));  /* runtime-computed target */  /* 0x1014cdf8c */
    return 0;  /* 0x1014cdf8c */
    /* 0x1014cdfb8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe20)) + ((((0xca9abfa3 >> (*(uint32_t *)(0x386d0000 + -0x18))) + 0xde590000) > 0xf4710000 ? 1 : 0)));  /* 0x1014cdfe4 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x1014cdfec */
    return 0;  /* 0x1014cdfec */
    t45 = (w27 & ~ ((((w28 + 0xf2134e45) - 0xc609014e) - w28) | 0xee340000)) | (((((w28 + 0xf2134e45) - 0xc609014e) - w28) | 0xee340000) & ~ w27);  /* 0x1014ce028 */
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe10)) + ((((t45 ^ (w27 & ~ t6) | (t6 & ~ w27)) + 0xdb730000) < 0x1daa0000 ? 1 : 0)));  /* 0x1014ce058 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x1014ce060 */
    return 0;  /* 0x1014ce060 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = t46 + (*(uint32_t *)(0x386d0000 + -0x18));  /* 0x1014ce06c */
    /* decoy store removed: slot never read */
    t47 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8))) + 0xe00)) + (((t46 + (*(uint32_t *)(0x386d0000 + -0x18))) == (*(uint64_t *)(((uint64_t)ax_frame) + 0x188)) ? 1 : 0)));  /* 0x1014ce080 */
    ax_indirect_jump(t47);  /* runtime-computed target */  /* 0x1014ce088 */
    return 0;  /* 0x1014ce088 */
    t48 = sub_10148dc60(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8), t33, sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014ce090 */
    __builtin_trap();  /* brk ##1 */  /* 0x1014ce094 */
L_1014ce098:;
    goto L_1014ce0a4;  /* 0x1014ce098 */
L_1014ce09c:;
    goto L_1014ce0a4;  /* 0x1014ce09c */
L_1014ce0a0:;
L_1014ce0a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xd10)) + (0x1)));  /* runtime-computed target */  /* 0x1014ce128 */
    return 0;  /* 0x1014ce128 */
    /* 0x1014ce160: umull x9, w9, w10 */
    t49 = (((0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000) & ~ 0x59450000) * (0x59450000 & ~ ((0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000));  /* 0x1014ce17c */
    t50 = (((0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000) | 0x59450000) * (((0x6d99e89e1a4d7bde >> (*(uint32_t *)(0x386d0000 + -0x18))) | 0xe0810000) & 0x59450000) + t49;  /* 0x1014ce188 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xd00)) + ((t50 < 0xdbde0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ce1b0 */
    return 0;  /* 0x1014ce1b0 */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xcf0)) + (((t39 + (*(uint32_t *)(0x386d0000 + -0x18))) == (*(uint32_t *)(0x386d0000 + -0x18)) ? 1 : 0)));  /* 0x1014ce1c4 */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x1014ce1d0 */
    return 0;  /* 0x1014ce1d0 */
    /* 0x1014ce220: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t52 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xce0)) + (((0x68000000 & ~ (0x701dc905714b9ed5 >> (*(uint32_t *)(0x386d0000 + -0x18)))) > 0xc4320000 ? 1 : 0)));  /* 0x1014ce24c */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x1014ce254 */
    return 0;  /* 0x1014ce254 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    __ZdlPvm(t39 + (*(uint32_t *)(0x386d0000 + -0x18)), (x0 & ~ (t39 + (*(uint32_t *)(0x386d0000 + -0x18)))) - ((t39 + (*(uint32_t *)(0x386d0000 + -0x18))) & ~ x0), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ce270 */
    /* ldr x8, [x26 + 0x10] (untracked base) */
    __ZdlPvm(t39 + (*(uint32_t *)(0x386d0000 + -0x18)), (x0 + 0xe066911a775e0000) - (t39 + (*(uint32_t *)(0x386d0000 + -0x18))) - 0xe066911a775e0000, sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ce2dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xcd0)) + (0x1)));  /* runtime-computed target */  /* 0x1014ce2f0 */
    return 0;  /* 0x1014ce2f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0xcb0)) + (0x0)));  /* runtime-computed target */  /* 0x1014ce380 */
    return 0;  /* 0x1014ce380 */
L_1014ce384:;
    t53 = ((0x90ef4aff / 0x14047d5e) | 0x32ff0000) * ((0x90ef4aff / 0x14047d5e) & 0x32ff0000) + ((0x90ef4aff / 0x14047d5e) | ~ 0x32ff0000) * ((0x90ef4aff / 0x14047d5e) & ~ 0x32ff0000);  /* 0x1014ce3b8 */
    /* decoy store removed: slot never read */
    t54 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f80)) + ((((t53 + 0x58730000) | ~ 0xad90000) != 0xec4b0000 ? 1 : 0)));  /* 0x1014ce3fc */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x1014ce404 */
    return 0;  /* 0x1014ce404 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) */  /* 0x1014ce408 */
    /* 0x1014ce428: umull x8, w8, w9 */
    t55 = (((0xb8f7f7fd >> (*(uint32_t *)(0x386d0000 + -0x18))) - 0x618c0000) | ~ 0x83dd0000) & ~ (((0xb8f7f7fd >> (*(uint32_t *)(0x386d0000 + -0x18))) - 0x618c0000) & 0x83dd0000);  /* 0x1014ce450 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f60)) + (0x0)));  /* runtime-computed target */  /* 0x1014ce4b8 */
    return 0;  /* 0x1014ce4b8 */
    _getpid();  /* 0x1014ce4bc */
    /* 0x1014ce4e0: umull x8, w8, w9 */
    t56 = (((0xf3ede5f7 >> (*(uint32_t *)(0x386d0000 + -0x18))) >> (*(uint32_t *)(0x386d0000 + -0x18)) - 0xf8650000) + 0x122f90000) & 0xe14c0000;  /* 0x1014ce50c */
    t57 = (((0xf3ede5f7 >> (*(uint32_t *)(0x386d0000 + -0x18))) >> (*(uint32_t *)(0x386d0000 + -0x18)) - 0xf8650000) + 0x122f90000) + 0xe14c0000;  /* 0x1014ce510 */
    /* decoy store removed: slot never read */
    t58 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f50)) + (((t57 - t56) < 0x4c2e0000 ? 1 : 0)));  /* 0x1014ce534 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x1014ce53c */
    return 0;  /* 0x1014ce53c */
L_1014ce540:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f40)) + (0x0)));  /* runtime-computed target */  /* 0x1014ce5b4 */
    return 0;  /* 0x1014ce5b4 */
    /* decoy store removed: slot never read */
    t59 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f30)) + ((0 > (*(uint32_t *)(0x386d0000 + -0x18)) ? 1 : 0)));  /* 0x1014ce5cc */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x1014ce5d4 */
    return 0;  /* 0x1014ce5d4 */
    /* 0x1014ce600: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f10)) + (0x1)));  /* runtime-computed target */  /* 0x1014ce678 */
    return 0;  /* 0x1014ce678 */
    _kill(0, *(uint32_t *)(0x386d0000 + -0x18), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ce680 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x386d0000 + -0x18))) + 0x2f00)) + (0x0)));  /* runtime-computed target */  /* 0x1014ce6f4 */
    return 0;  /* 0x1014ce6f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) = *(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000);  /* 0x1014ce708 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ce76c */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2ef0);  /* 0x1014ce778 */
    ax_indirect_jump(*(uint64_t *)((t60) + (((0x17a552006f1c0000 & w26) + (0x17a552006f1c0000 | w26) != 0x7c0e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ce784 */
    return 0;  /* 0x1014ce784 */
    goto L_1014ce80c;  /* 0x1014ce788 */
L_1014ce78c:;
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x130), *(uint64_t *)(((uint64_t)ax_frame) + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ce794 */
    t61 = (0x84f9fbc7 | ~ (t39 + (*(uint32_t *)(0x386d0000 + -0x18)))) | ~ (0x84f9fbc7 | (t39 + (*(uint32_t *)(0x386d0000 + -0x18))));  /* 0x1014ce7c4 */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2ed0);  /* 0x1014ce7fc */
    ax_indirect_jump(*(uint64_t *)((t62) + ((((t61 + 0x21760000) ^ 0xbfd40000) > 0xf2490000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ce808 */
    return 0;  /* 0x1014ce808 */
L_1014ce80c:;
    t63 = (0xdf7a6c97 & ~ (sp + (*(uint32_t *)(0x386d0000 + -0x18)))) * ((sp + (*(uint32_t *)(0x386d0000 + -0x18))) & ~ 0xdf7a6c97);  /* 0x1014ce83c */
    t64 = (0xdf7a6c97 | (sp + (*(uint32_t *)(0x386d0000 + -0x18)))) * (0xdf7a6c97 & (sp + (*(uint32_t *)(0x386d0000 + -0x18)))) + t63;  /* 0x1014ce848 */
    /* decoy store removed: slot never read */
    t65 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2ec0);  /* 0x1014ce868 */
    ax_indirect_jump(*(uint64_t *)((t65) + (((t64 | w27) < 0x4fbd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ce874 */
    return 0;  /* 0x1014ce874 */
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2eb0);  /* 0x1014ce888 */
    t67 = *(uint64_t *)((t66) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014ce88c */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x1014ce894 */
    return 0;  /* 0x1014ce894 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t68 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e90);  /* 0x1014ce964 */
    ax_indirect_jump(*(uint64_t *)((t68) + (0x1)));  /* runtime-computed target */  /* 0x1014ce970 */
    return 0;  /* 0x1014ce970 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ce974 */
    /* 0x1014ce994: umull x8, w8, w9 */
    t69 = (0xffffffffdbb08795 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) | 0x73ef0000;  /* 0x1014ce9a4 */
    /* decoy store removed: slot never read */
    t70 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e80);  /* 0x1014ce9c0 */
    ax_indirect_jump(*(uint64_t *)((t70) + ((t69 < 0xf4e30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ce9cc */
    return 0;  /* 0x1014ce9cc */
    t71 = ((0xa605465 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) - 0xb605c67) | 0x27d30000;  /* 0x1014ce9f8 */
    /* decoy store removed: slot never read */
    t72 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e70);  /* 0x1014cea30 */
    ax_indirect_jump(*(uint64_t *)((t72) + ((((t71 ^ 0xf7780000) & w28) + ((t71 ^ 0xf7780000) | w28) > 0xc1c10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cea3c */
    return 0;  /* 0x1014cea3c */
    t73 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014cea44 */
    /* decoy store removed: slot never read */
    t74 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e60);  /* 0x1014cea50 */
    ax_indirect_jump(*(uint64_t *)((t74) + (t73)));  /* runtime-computed target */  /* 0x1014cea5c */
    return 0;  /* 0x1014cea5c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t75 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2e40);  /* 0x1014ceb24 */
    ax_indirect_jump(*(uint64_t *)((t75) + (((t48 + 0x9b5464bef2e5ce) == 0x1ba50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ceb30 */
    return 0;  /* 0x1014ceb30 */
    /* decoy store removed: slot never read */
    t76 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2f90);  /* 0x1014ceb8c */
    ax_indirect_jump(*(uint64_t *)((t76) + (0x1)));  /* runtime-computed target */  /* 0x1014ceb98 */
    return 0;  /* 0x1014ceb98 */
    goto L_1014ce540;  /* 0x1014ceb9c */
L_1014ceba0:;
L_1014ceba4:;
    /* 0x1014cec24: umull x9, w9, w10 */
    t77 = ((0x0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) < 0x8b990000 ? 1 : 0);  /* 0x1014cec38 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t78 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2de0);  /* 0x1014cec84 */
    ax_indirect_jump(*(uint64_t *)((t78) + (0x1)));  /* runtime-computed target */  /* 0x1014cec90 */
    return 0;  /* 0x1014cec90 */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2dd0);  /* 0x1014ceca0 */
    ax_indirect_jump(*(uint64_t *)((t79) + (t46 + (*(uint32_t *)(0x386d0000 + -0x18)))));  /* runtime-computed target */  /* 0x1014cecac */
    return 0;  /* 0x1014cecac */
    /* 0x1014cece0: umull x10, w10, w11 */
    t80 = (0xeb747fc7 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2b810000;  /* 0x1014cecf0 */
    t81 = (t80 & ~ 0xef850000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000));  /* 0x1014ced04 */
    /* decoy store removed: slot never read */
    t82 = ((((0x46044989 / 0xc25ac6fc) - 0x4b840000) + 0x16d10000) & ~ 0x963a0000) - (0x963a0000 & ~ (((0x46044989 / 0xc25ac6fc) - 0x4b840000) + 0x16d10000));  /* 0x1014ced54 */
    /* decoy store removed: slot never read */
    t83 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x2db0);  /* 0x1014ced64 */
    ax_indirect_jump(*(uint64_t *)((t83) + ((t82 < 0x7c6d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ced70 */
    return 0;  /* 0x1014ced70 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ced74 */
    goto L_1014d9c8c;  /* 0x1014ced7c */
L_1014ced80:;
    t84 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x130), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)), 0x1c71c71c71c0000, 0x51e50000, 0x31d00000);  /* 0x1014ced80 */
    /* decoy store removed: slot never read */
    t85 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x1380);  /* 0x1014ced98 */
    t86 = *(uint64_t *)((t85) + ((0x1 != (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014ced9c */
    ax_indirect_jump(t86);  /* runtime-computed target */  /* 0x1014ceda4 */
    return 0;  /* 0x1014ceda4 */
    goto L_1014d7ff8;  /* 0x1014cedac */
L_1014cedb0:;
    /* decoy store removed: slot never read */
    /* ldr x8, [x27 + 0x2220] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x1014cedc8 */
    return 0;  /* 0x1014cedc8 */
    /* ldr x8, [x260] (untracked base) */
    /* indirect call through x0 */  /* 0x1014cedd0 */
    _getpid();  /* 0x1014cedd4 */
    /* ldr x8, [x260] (untracked base) */
    /* indirect call through x0 */  /* 0x1014cee30 */
    _getpid();  /* 0x1014cee34 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x27 + 0x2210] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1014cee48 */
    return 0;  /* 0x1014cee48 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x2200] (untracked base) */
    t87 = *(uint64_t *)((x0) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014cee60 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x1014cee70 */
    return 0;  /* 0x1014cee70 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x21f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1014ceee8 */
    return 0;  /* 0x1014ceee8 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014ceef4 */
    t88 = (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) + 0x224f0000 + 0x5b3a33951f310000;  /* 0x1014cef2c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014cef48 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x27 + 0x21e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t88 < 0x19d20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cef5c */
    return 0;  /* 0x1014cef5c */
    /* 0x1014cef9c: umull x8, w8, w9 */
    t89 = 0x5dd40000 & ~ (0xde25f93f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014cefac */
    t90 = (0xde25f93f >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) & ~ 0x5dd40000;  /* 0x1014cefb0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x21c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((t90 - t89) & 0x3d220000) == 0xf3a60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cefe8 */
    return 0;  /* 0x1014cefe8 */
    *(uint64_t *)(0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014ceff8 */
    t91 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014cf068 */
    *(uint64_t *)(0) = *(uint32_t *)(t91);  /* 0x1014cf070 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x21b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x1014cf084 */
    return 0;  /* 0x1014cf084 */
    t92 = (uint64_t)_nanosleep(0, 0, sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014cf090 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x2190] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t92 == (*(uint32_t *)(t91)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf0ac */
    return 0;  /* 0x1014cf0ac */
    t93 = (uint64_t)___error(t92, 0, sp + (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xa0)) + 0x8)));  /* 0x1014cf0b0 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x2180] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((*(uint32_t *)(t93)) == (*(uint32_t *)(t91)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf0d0 */
    return 0;  /* 0x1014cf0d0 */
    /* decoy store removed: slot never read */
    /* 0x1014cf154: umull x8, w8, w9 */
    t94 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0xc04b0000 + 0x46050848) >> (*(uint32_t *)(t91));  /* 0x1014cf158 */
    /* decoy store removed: slot never read */
    /* ldr x9, [x27 + 0x2160] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t94 > 0x94780000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf17c */
    return 0;  /* 0x1014cf17c */
L_1014cf180:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x33b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf1f4 */
    return 0;  /* 0x1014cf1f4 */
L_1014cf1f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x33a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014cf248 */
    return 0;  /* 0x1014cf248 */
L_1014cf24c:;
    t95 = ((*(uint64_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000))) == (*(uint32_t *)(t91)) ? 1 : 0);  /* 0x1014cf254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x3390)) + (t95)));  /* runtime-computed target */  /* 0x1014cf268 */
    return 0;  /* 0x1014cf268 */
L_1014cf26c:;
    t96 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x8)) > (*(uint32_t *)(t91)) ? 1 : 0);  /* 0x1014cf278 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x3380)) + (t96)));  /* runtime-computed target */  /* 0x1014cf28c */
    return 0;  /* 0x1014cf28c */
L_1014cf290:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xe066911a775e0000 + 0x3370)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf308 */
    return 0;  /* 0x1014cf308 */
L_1014cf30c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t91))) + 0x3360)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf384 */
    return 0;  /* 0x1014cf384 */
L_1014cf388:;
    /* 0x1014cf390: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014cf398: fmov x10, d0 */
    t97 = 0xb88c0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf3a4 */
    t98 = ((0xb88c0000 | t97) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf3b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t91))) + 0x3350)) + (t98)));  /* runtime-computed target */  /* 0x1014cf3c4 */
    return 0;  /* 0x1014cf3c4 */
L_1014cf3c8:;
    t99 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x38)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf3d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t91))) + 0x3340)) + (t99)));  /* runtime-computed target */  /* 0x1014cf3e8 */
    return 0;  /* 0x1014cf3e8 */
L_1014cf3ec:;
    /* 0x1014cf430: umull x17, w17, w1 */
    t100 = 0xc5810000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf434 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t91))) + 0x3330)) + ((t100 < 0xcc80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf458 */
    return 0;  /* 0x1014cf458 */
    goto L_1014ce0a4;  /* 0x1014cf45c */
L_1014cf460:;
    t101 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x38a70000;  /* 0x1014cf490 */
    t102 = (t46 + (*(uint32_t *)(0x386d0000 + -0x18))) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf498 */
    t103 = (x0 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf4a0 */
    /* decoy store removed: slot never read */
    t104 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf4a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t104 + 0x17d0)) + (t103)));  /* runtime-computed target */  /* 0x1014cf4b8 */
    return 0;  /* 0x1014cf4b8 */
    /* decoy store removed: slot never read */
    t105 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf53c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t105 + 0x17c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf54c */
    return 0;  /* 0x1014cf54c */
    t106 = *(uint8_t *)((t101) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)));  /* 0x1014cf5ac */
    t107 = *(uint8_t *)((t102) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)));  /* 0x1014cf5b0 */
    /* decoy store removed: slot never read */
    t108 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t108 + 0x17b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf5c8 */
    return 0;  /* 0x1014cf5c8 */
    t109 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) | ~ (t107 | ~ t106) | ~ (t107 | t106);  /* 0x1014cf5e0 */
    t110 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) & (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5e4 */
    t111 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) | (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5e8 */
    /* decoy store removed: slot never read */
    t112 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf5fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t112 + 0x17a0)) + (((t110 + t111) == x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf60c */
    return 0;  /* 0x1014cf60c */
    /* 0x1014cf634: umull x10, w10, w11 */
    t113 = 0xebff9f73 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf638 */
    /* 0x1014cf650: umull x10, w10, w11 */
    t114 = (t113 * 0xde790000) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf654 */
    /* decoy store removed: slot never read */
    t115 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf66c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t115 + 0x1790)) + ((t114 == 0x25f90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf67c */
    return 0;  /* 0x1014cf67c */
    /* 0x1014cf6a8: umull x10, w10, w11 */
    t116 = 0xffffffffaf7ca923 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf6ac */
    /* decoy store removed: slot never read */
    t117 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf6d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t117 + 0x1780)) + (((t116 * 0x69e30000) == 0xb420000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cf6e0 */
    return 0;  /* 0x1014cf6e0 */
    t118 = (t109 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cf6e8 */
    /* decoy store removed: slot never read */
    t119 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf6f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t119 + 0x1770)) + (t118)));  /* runtime-computed target */  /* 0x1014cf700 */
    return 0;  /* 0x1014cf700 */
    /* 0x1014cf750: umull x13, w13, w15 */
    t120 = 0x84c24273 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf754 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t121 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf7cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)));  /* runtime-computed target */  /* 0x1014cf7dc */
    return 0;  /* 0x1014cf7dc */
    /* decoy store removed: slot never read */
    t122 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf838 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t122 + 0x1730)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf848 */
    return 0;  /* 0x1014cf848 */
    *(uint8_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1014cf850 */
    /* decoy store removed: slot never read */
    t123 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf8a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t123 + 0x1720)) + (0x0)));  /* runtime-computed target */  /* 0x1014cf8b8 */
    return 0;  /* 0x1014cf8b8 */
    /* decoy store removed: slot never read */
    t124 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf8c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = *(uint64_t *)(((uint64_t)ax_frame) + 0x38);  /* 0x1014cf8d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t124 + 0x1710)) + (0x0)));  /* runtime-computed target */  /* 0x1014cf8dc */
    return 0;  /* 0x1014cf8dc */
    /* decoy store removed: slot never read */
    t125 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf944 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t125 + 0x1700)) + (0x1)));  /* runtime-computed target */  /* 0x1014cf954 */
    return 0;  /* 0x1014cf954 */
    /* 0x1014cf958: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x10) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf960 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x18) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf960 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf964 */
    t126 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), 0x564c0000, 0x5f950000, *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014cf968 */
    /* 0x1014cf99c: umull x8, w8, w9 */
    t127 = 0xb6a88b7b >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf9a0 */
    /* 0x1014cf9c0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf9c8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x8) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf9c8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10);  /* 0x1014cf9cc */
    t128 = sub_10157f584(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), 0x564c0000, 0x5f950000, *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014cf9d0 */
    /* decoy store removed: slot never read */
    t129 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cf9d8 */
    t130 = *(uint64_t *)((*(uint64_t *)(t129 + 0x16f0)) + (((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0)));  /* 0x1014cf9e0 */
    ax_indirect_jump(t130);  /* runtime-computed target */  /* 0x1014cf9e8 */
    return 0;  /* 0x1014cf9e8 */
L_1014cf9ec:;
    /* decoy store removed: slot never read */
    t131 = *(uint64_t *)((*(uint64_t *)(((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32f0)) + (0x1));  /* 0x1014cfa74 */
    ax_indirect_jump(t131);  /* runtime-computed target */  /* 0x1014cfa7c */
    return 0;  /* 0x1014cfa7c */
    /* decoy store removed: slot never read */
    t132 = *(uint64_t *)((*(uint64_t *)(((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32e0)) + (0x0));  /* 0x1014cfae8 */
    ax_indirect_jump(t132);  /* runtime-computed target */  /* 0x1014cfaf0 */
    return 0;  /* 0x1014cfaf0 */
    t133 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x90)) - (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfaf8 */
    t134 = (t133 < (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cfb00 */
    /* decoy store removed: slot never read */
    t135 = *(uint64_t *)((*(uint64_t *)(((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32d0)) + (t134));  /* 0x1014cfb0c */
    ax_indirect_jump(t135);  /* runtime-computed target */  /* 0x1014cfb14 */
    return 0;  /* 0x1014cfb14 */
    /* decoy store removed: slot never read */
    t136 = *(uint64_t *)((*(uint64_t *)(((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x32c0)) + (0x1));  /* 0x1014cfb6c */
    ax_indirect_jump(t136);  /* runtime-computed target */  /* 0x1014cfb74 */
    return 0;  /* 0x1014cfb74 */
L_1014cfb78:;
    t137 = (0x24ee0000 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cfb80 */
    /* decoy store removed: slot never read */
    t138 = *(uint64_t *)((*(uint64_t *)(((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x3310)) + (t137));  /* 0x1014cfb8c */
    ax_indirect_jump(t138);  /* runtime-computed target */  /* 0x1014cfb94 */
    return 0;  /* 0x1014cfb94 */
L_1014cfb98:;
    t139 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x48)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014cfba4 */
    /* decoy store removed: slot never read */
    t140 = *(uint64_t *)((*(uint64_t *)(((t127 | 0xf5bf0000) & ~ (t127 & 0xf5bf0000) < 0x8cf20000 ? 1 : 0) + 0x3300)) + (t139));  /* 0x1014cfbb0 */
    ax_indirect_jump(t140);  /* runtime-computed target */  /* 0x1014cfbb8 */
    return 0;  /* 0x1014cfbb8 */
    /* 0x1014cfbf8: umull x9, w8, w9 */
    t141 = 0x7eac0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfbfc */
    t142 = (t141 + (t141 - 0xc706a2fc)) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfc08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc8a40000 + 0x1140)) + (((t142 * 0xe5790000) > 0xa9310000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cfc3c */
    return 0;  /* 0x1014cfc3c */
    /* 0x1014cfc7c: umull x9, w8, w9 */
    t143 = 0x203d0000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfc80 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x188) = 0x1f790000;  /* 0x1014cfca0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88));  /* 0x1014cfca0 */
    /* decoy store removed: slot never read */
    t144 = *(uint64_t *)((*(uint64_t *)(0xc8a40000 + 0x1130)) + ((0x1f790000 == (t143 + (t143 - 0x9d41eef373360000)) ? 1 : 0)));  /* 0x1014cfcac */
    ax_indirect_jump(t144);  /* runtime-computed target */  /* 0x1014cfcb4 */
    return 0;  /* 0x1014cfcb4 */
    /* decoy store removed: slot never read */
    t145 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfcc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc8a40000 + 0x1120)) + ((t144 == 0x1f790000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cfcd8 */
    return 0;  /* 0x1014cfcd8 */
    t146 = 0x4c59ffff | (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfd38 */
    /* decoy store removed: slot never read */
    t147 = *(uint64_t *)((*(uint64_t *)(t145 + 0x1110)) + (((t146 & ~ 0xef40000) - (0xef40000 & ~ t146) < 0xa3710000 ? 1 : 0)));  /* 0x1014cfd68 */
    ax_indirect_jump(t147);  /* runtime-computed target */  /* 0x1014cfd88 */
    return 0;  /* 0x1014cfd88 */
    /* 0x1014cfda8: umull x8, w8, w9 */
    t148 = 0x73390024c31716c8 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfdac */
    /* 0x1014cfdc4: umull x8, w8, w9 */
    t149 = (t148 + 0xe78c0000) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfdc8 */
    t150 = (*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfde0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x178) = t150;  /* 0x1014cfde4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t145 + 0x1100)) + ((t149 == 0x1ede0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cfdf8 */
    return 0;  /* 0x1014cfdf8 */
    /* 0x1014cfe30: umull x8, w8, w9 */
    t151 = 0x7a4b75b77aa0bedc >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfe34 */
    t152 = ((t151 * 0xaeee0000) & ~ 0x9cc60000) << (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfe54 */
    /* decoy store removed: slot never read */
    t153 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfe70 */
    t154 = *(uint64_t *)((*(uint64_t *)(t153 + 0x10e0)) + (((t152 - ((t151 * 0xaeee0000) ^ 0x9cc60000)) != 0xb2780000 ? 1 : 0)));  /* 0x1014cfe78 */
    ax_indirect_jump(t154);  /* runtime-computed target */  /* 0x1014cfe88 */
    return 0;  /* 0x1014cfe88 */
    t155 = sub_10148ea64(0x10a70000, 0x37590000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014cfe94 */
    /* 0x1014cfec0: umull x8, w8, w9 */
    t156 = 0x95725882 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cfec4 */
    t157 = sub_10148ea64(0x10a70000, 0x37590000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014cfee0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t153 + 0x10d0)) + ((t156 == 0x890c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014cfef4 */
    return 0;  /* 0x1014cfef4 */
    /* decoy store removed: slot never read */
    t158 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cff64 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t158 + 0x2000)) + (0x1)));  /* runtime-computed target */  /* 0x1014cff74 */
    return 0;  /* 0x1014cff74 */
    t159 = sub_1001850e0(t157, 0x37590000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014cff78 */
    /* 0x1014cff98: umull x11, w11, w12 */
    t160 = 0x76b5debe >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cff9c */
    /* decoy store removed: slot never read */
    t161 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014cffc4 */
    t162 = *(uint64_t *)((*(uint64_t *)(t161 + 0x2820)) + ((((t160 | (*(uint64_t *)(t158 + 0x2000))) + 0x44ad0000) < 0xdba40000 ? 1 : 0)));  /* 0x1014cffcc */
    ax_indirect_jump(t162);  /* runtime-computed target */  /* 0x1014cffd4 */
    return 0;  /* 0x1014cffd4 */
    v11_28 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0028 */
    v12_2c = *(uint8_t *)((v11_28) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)));  /* 0x1014d002c */
    /* decoy store removed: slot never read */
    v15_3c = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d003c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v15_3c + 0x2810)) + (0x1)));  /* runtime-computed target */  /* 0x1014d004c */
    return 0;  /* 0x1014d004c */
    v2_50 = (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0050 */
    /* decoy store removed: slot never read */
    v12_60 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0060 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v12_60 + 0x2800)) + ((0x20000000 == v12_2c ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0074 */
    return 0;  /* 0x1014d0074 */
    v11_7c = (v2_50 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d007c */
    /* decoy store removed: slot never read */
    v12_84 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0084 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v12_84 + 0x2830)) + (v11_7c)));  /* runtime-computed target */  /* 0x1014d0094 */
    return 0;  /* 0x1014d0094 */
    v1_a4 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d00a4 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) */  /* 0x1014d00ac */
    v8_bc = (0x10a70000 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d00bc */
    /* decoy store removed: slot never read */
    v9_c4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d00c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v9_c4 + 0x2490)) + (v8_bc)));  /* runtime-computed target */  /* 0x1014d00d4 */
    return 0;  /* 0x1014d00d4 */
    /* decoy store removed: slot never read */
    v9_144 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0144 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v9_144 + 0x2480)) + (0x0)));  /* runtime-computed target */  /* 0x1014d0154 */
    return 0;  /* 0x1014d0154 */
    v8_1a8 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0xd0890000;  /* 0x1014d01a8 */
    v8_1b0 = (v8_1a8 != (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d01b0 */
    /* decoy store removed: slot never read */
    v11_1b8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d01b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v11_1b8 + 0x2140)) + (v8_1b0)));  /* runtime-computed target */  /* 0x1014d01c8 */
    return 0;  /* 0x1014d01c8 */
    v9_1d8 = ((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d01d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = *(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(v11_1b8 + 0x2140)) + (v8_1b0)))) + 0x90);  /* 0x1014d01e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x10a70000 + 0x11a0)) + (v9_1d8)));  /* runtime-computed target */  /* 0x1014d01fc */
    return 0;  /* 0x1014d01fc */
    v0_204 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x1020f5000;  /* 0x1014d0204 */
    uint64_t t_208 = sub_1015d6dbc(v0_204, v1_a4, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0208 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x10a70000 + 0x1190)) + (t_208)));  /* runtime-computed target */  /* 0x1014d0220 */
    return 0;  /* 0x1014d0220 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) = 0;  /* 0x1014d0228 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x8) = 0;  /* 0x1014d0228 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8)) + 0x10) = 0;  /* 0x1014d022c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x8) = 0;  /* 0x1014d0234 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) + 0x10) = 0;  /* 0x1014d0234 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x88)) = 0;  /* 0x1014d0238 */
    uint64_t t_240 = sub_1015dca4c(0xba7e0000, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0240 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v21_2c4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d02c4 */
    /* 0x1014d02d8: umull x14, w14, w11 */
    v14_2dc = 0xffffffffffffe81b >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d02dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0x1170)) + (((v14_2dc | 0x3dff0000) < 0xf1470000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d02fc */
    return 0;  /* 0x1014d02fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0x1160)) + (t_240)));  /* runtime-computed target */  /* 0x1014d0314 */
    return 0;  /* 0x1014d0314 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0xdc0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d0374 */
    return 0;  /* 0x1014d0374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0xdb0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d03bc */
    return 0;  /* 0x1014d03bc */
    v8_3c4 = (0xba7e0000 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d03c4 */
    /* decoy store removed: slot never read */
    v25_3cc = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d03cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v21_2c4 + 0xda0)) + (v8_3c4)));  /* runtime-computed target */  /* 0x1014d03dc */
    return 0;  /* 0x1014d03dc */
    /* 0x1014d0428: umull x8, w8, w9 */
    v8_42c = ((0xc4355549 / 0x5ab8b3bf) & ~ 0xdf3f0000) - (0xdf3f0000 & ~ (0xc4355549 / 0x5ab8b3bf)) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d042c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v25_3cc + 0xd90)) + ((v8_42c > 0xeca30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0450 */
    return 0;  /* 0x1014d0450 */
    uint64_t t_454 = sub_1001850e0(t_240, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0454 */
    v0_45c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d045c */
    uint64_t t_460 = sub_101551628(v0_45c, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0460 */
    v8_468 = (t_460 == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d0468 */
    /* decoy store removed: slot never read */
    v9_470 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0470 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v9_470 + 0x2c20)) + (v8_468)));  /* runtime-computed target */  /* 0x1014d0480 */
    return 0;  /* 0x1014d0480 */
    /* 0x1014d04d0: umull x8, w8, w9 */
    v8_4d4 = 0xffb9355354d60000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d04d4 */
    /* decoy store removed: slot never read */
    v9_4f8 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d04f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v9_4f8 + 0x2c10)) + (((v8_4d4 + 0x627e0000) < 0x333d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0508 */
    return 0;  /* 0x1014d0508 */
    v0_510 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0510 */
    uint64_t t_514 = sub_100008000(v0_510, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0514 */
    /* 0x1014d0554: umull x8, w8, w9 */
    v8_558 = 0x4b0977ff >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0558 */
    v0_570 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0570 */
    uint64_t t_574 = sub_100008000(v0_570, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0574 */
    /* decoy store removed: slot never read */
    v8_57c = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d057c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_57c + 0x2c00)) + ((v8_558 == 0x20480000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d058c */
    return 0;  /* 0x1014d058c */
    /* 0x1014d05cc: umull x8, w8, w9 */
    v8_5d0 = 0x30820000 >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d05d0 */
    /* decoy store removed: slot never read */
    v9_5f4 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d05f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v9_5f4 + 0x2be0)) + (((v8_5d0 + 0x4eee0000) < 0x9dde0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0604 */
    return 0;  /* 0x1014d0604 */
    uint64_t t_608 = sub_1001badf4(t_574, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0608 */
    v0_610 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0610 */
    uint64_t t_614 = sub_101551628(v0_610, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0614 */
    v22_65c = (((((((0x8fb1c8de / 0x312a72f6) + 0xa1e50000) | 0xd9d70000) + 0x36180000) - 0x8b420000) - 0x36180000) < 0xfaf80000 ? 1 : 0);  /* 0x1014d065c */
    uint64_t t_660 = sub_1001badf4(t_614, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0660 */
    v0_668 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101fd2000;  /* 0x1014d0668 */
    uint64_t t_66c = sub_101551628(v0_668, *(uint64_t *)(((uint64_t)ax_frame) + 0x88), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d066c */
    /* decoy store removed: slot never read */
    v8_674 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0674 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v8_674 + 0x2bd0)) + (v22_65c)));  /* runtime-computed target */  /* 0x1014d0684 */
    return 0;  /* 0x1014d0684 */
    v8_68c = (t_66c == (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) ? 1 : 0);  /* 0x1014d068c */
    /* decoy store removed: slot never read */
    v9_694 = sp + (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0694 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(v9_694 + 0x2bc0)) + (v8_68c)));  /* runtime-computed target */  /* 0x1014d06a4 */
    return 0;  /* 0x1014d06a4 */
    /* 0x1014d06d8: svc #0x80 */
    /* 0x1014d06e0: svc #0x80 */
    if (((*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)) <= (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10)))) {
    L_1014d06ec:;
        /* 0x1014d06f8: svc #0x80 */
    }
    v16_700 = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x101552000;  /* 0x1014d0700 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(v11_1b8 + 0x2140)) + (v8_1b0)))) + 0x90))) = v16_700;  /* 0x1014d070c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x188) = 0x165810000;  /* 0x1014d0714 */
    v8_71c = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10) + 0x1018eb000;  /* 0x1014d071c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(v8_71c);  /* 0x1014d0724 */
    /* 0x1014d0798: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    v8_7b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2a00)) + (((0x3ddce1ef99ef71 >> (*(uint32_t *)(v8_71c))) != 0x446b0000 ? 1 : 0)));  /* 0x1014d07b8 */
    ax_indirect_jump(v8_7b8);  /* runtime-computed target */  /* 0x1014d07c4 */
    return 0;  /* 0x1014d07c4 */
    /* indirect call through *(uint64_t *)(0xfc0d0000) */  /* 0x1014d07cc */
    _getpid();  /* 0x1014d07d0 */
    /* indirect call through *(uint64_t *)(0xfc0d0000) */  /* 0x1014d0828 */
    _getpid();  /* 0x1014d082c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d0840 */
    return 0;  /* 0x1014d0840 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29e0)) + ((0 > (*(uint32_t *)(v8_71c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0860 */
    return 0;  /* 0x1014d0860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d088c */
    return 0;  /* 0x1014d088c */
    _kill(0, *(uint32_t *)(v8_71c), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0894 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d08c0 */
    return 0;  /* 0x1014d08c0 */
L_1014d08c4:;
    /* 0x1014d08e8: umull x8, w8, w9 */
    v9_910 = (((0xffffffff3fdebcdf >> (*(uint32_t *)(v8_71c))) + 0x435d0000) | ~ 0x24290000) * (((0xffffffff3fdebcdf >> (*(uint32_t *)(v8_71c))) + 0x435d0000) & ~ 0x24290000);  /* 0x1014d0910 */
    v8_91c = (((0xffffffff3fdebcdf >> (*(uint32_t *)(v8_71c))) + 0x435d0000) | 0x24290000) * (((0xffffffff3fdebcdf >> (*(uint32_t *)(v8_71c))) + 0x435d0000) & 0x24290000) + v9_910;  /* 0x1014d091c */
    *(uint64_t *)(0xfc0d0000) = *(uint32_t *)(v8_71c);  /* 0x1014d0934 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x29b0)) + ((v8_91c > 0x87d30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0948 */
    return 0;  /* 0x1014d0948 */
    *(uint64_t *)(0xfc0d0000) = *(uint32_t *)(v8_71c);  /* 0x1014d0950 */
    goto L_1014d08c4;  /* 0x1014d0954 */
L_1014d0958:;
    /* 0x1014d0980: umull x9, w8, w9 */
    v8_9a0 = ((0x2d9a0000 >> (*(uint32_t *)(v8_71c))) + (0x2d9a0000 >> (*(uint32_t *)(v8_71c)) - 0x154841000) + 0x49aa0000) - (0x49aa0000 & (0x2d9a0000 >> (*(uint32_t *)(v8_71c))) + (0x2d9a0000 >> (*(uint32_t *)(v8_71c)) - 0x154841000));  /* 0x1014d09a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2990)) + ((v8_9a0 == 0x719d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d09c4 */
    return 0;  /* 0x1014d09c4 */
L_1014d09c8:;
    /* 0x1014d09f0: umull x9, w8, w9 */
    _nanosleep(0xfc0d0000, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0a18 */
    /* decoy store removed: slot never read */
    v8_a24 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2980)) + ((0x4860000 != (0xaa50000 >> (*(uint32_t *)(v8_71c))) + (0xaa50000 >> (*(uint32_t *)(v8_71c)) - 0xcfdffb2f) ? 1 : 0)));  /* 0x1014d0a24 */
    ax_indirect_jump(v8_a24);  /* runtime-computed target */  /* 0x1014d0a2c */
    return 0;  /* 0x1014d0a2c */
    _nanosleep(0xfc0d0000, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0a38 */
    goto L_1014d09c8;  /* 0x1014d0a3c */
L_1014d0a40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2970)) + ((0 == (*(uint32_t *)(v8_71c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0a58 */
    return 0;  /* 0x1014d0a58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2960)) + (0x0)));  /* runtime-computed target */  /* 0x1014d0ab4 */
    return 0;  /* 0x1014d0ab4 */
    ___error(0, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0ab8 */
    /* 0x1014d0adc: umull x8, w8, w20 */
    v8_afc = ((0xe1f0cfab >> (*(uint32_t *)(v8_71c))) | 0xfb3b0000) * ((0xe1f0cfab >> (*(uint32_t *)(v8_71c))) & 0xfb3b0000) + ((0xe1f0cfab >> (*(uint32_t *)(v8_71c))) | ~ 0xfb3b0000) * ((0xe1f0cfab >> (*(uint32_t *)(v8_71c))) & ~ 0xfb3b0000);  /* 0x1014d0afc */
    uint64_t t_b08 = (uint64_t)___error(0, 0xfc0d0000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0b08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2950)) + ((v8_afc > 0x2c5a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0b20 */
    return 0;  /* 0x1014d0b20 */
    /* decoy store removed: slot never read */
    v8_b34 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2940)) + (((*(uint32_t *)(t_b08)) == (*(uint32_t *)(v8_71c)) ? 1 : 0)));  /* 0x1014d0b34 */
    ax_indirect_jump(v8_b34);  /* runtime-computed target */  /* 0x1014d0b3c */
    return 0;  /* 0x1014d0b3c */
    /* decoy store removed: slot never read */
    /* 0x1014d0bec: eon w8, w8, w27 */
    /* decoy store removed: slot never read */
    v8_c10 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2920)) + (((((0xffffffff16e4ffff << (*(uint32_t *)(v8_71c))) - 0xffffffff77feffff) | 0x48b20000) != 0xe86d0000 ? 1 : 0)));  /* 0x1014d0c10 */
    ax_indirect_jump(v8_c10);  /* runtime-computed target */  /* 0x1014d0c18 */
    return 0;  /* 0x1014d0c18 */
    /* 0x1014d0c44: umull x9, w8, w9 */
    v8_c68 = ((0x373d0000 >> (*(uint32_t *)(v8_71c))) + (0x373d0000 >> (*(uint32_t *)(v8_71c)) - 0x19dac688e974892) + 0xe84a0000) | 0xa38e0000;  /* 0x1014d0c68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2bb0)) + ((v8_c68 > 0x7b270000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0c90 */
    return 0;  /* 0x1014d0c90 */
    uint64_t t_c9c = (uint64_t)_dispatch_time(*(uint32_t *)(v8_71c), 0x165a00000, *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0c9c */
    uint64_t t_cac = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c), *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x386d0000 + -0x18) + 0x1018eb000) + 0x1018eb000)) + 0x10));  /* 0x1014d0cac */
    uint64_t t_cb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_cac);  /* 0x1014d0cb4 */
    uint64_t t_ccc = (uint64_t)_dispatch_after(t_c9c, t_cb4, *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0ccc */
    _objc_release(t_cb4);  /* 0x1014d0cd4 */
    uint64_t t_d28 = (uint64_t)_dispatch_time(*(uint32_t *)(v8_71c), 0x165a00000, *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d28 */
    uint64_t t_d38 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d38 */
    uint64_t t_d40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d38);  /* 0x1014d0d40 */
    uint64_t t_d58 = (uint64_t)_dispatch_after(t_d28, t_d40, *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d58 */
    _objc_release(t_d40);  /* 0x1014d0d60 */
    /* decoy store removed: slot never read */
    v8_d70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2ba0)) + ((((((0x4ff88c / 0x62247b65) ^ 0x930000) & 0x59930000) + 0x48fc0000) > 0x28150000 ? 1 : 0)));  /* 0x1014d0d70 */
    ax_indirect_jump(v8_d70);  /* runtime-computed target */  /* 0x1014d0d78 */
    return 0;  /* 0x1014d0d78 */
    uint64_t t_d88 = sub_100af9a94(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c) + 0x101934000, *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0d88 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = 0;  /* 0x1014d0d8c */
    goto L_1014d0da0;  /* 0x1014d0d90 */
L_1014d0d94:;
    _objc_begin_catch(t_d88, *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c) + 0x101934000);  /* 0x1014d0d94 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(v8_71c);  /* 0x1014d0d9c */
L_1014d0da0:;
    /* 0x1014d0df8: svc #0x80 */
    /* 0x1014d0e00: svc #0x80 */
    if (((*(uint32_t *)(v8_71c)) <= (*(uint32_t *)(v8_71c)))) {
    L_1014d0e0c:;
        /* 0x1014d0e18: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) = *(uint32_t *)(v8_71c) + 0x101552000;  /* 0x1014d0e2c */
    /* decoy store removed: slot never read */
    v8_e8c = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x2b80)) + ((((((0x3969649f / 0x1159150b) & 0x7d880000) - 0xe4c0000) + 0x1337b0000) > 0xffa80000 ? 1 : 0)));  /* 0x1014d0e8c */
    ax_indirect_jump(v8_e8c);  /* runtime-computed target */  /* 0x1014d0e94 */
    return 0;  /* 0x1014d0e94 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) */  /* 0x1014d0eac */
    /* decoy store removed: slot never read */
    v8_ecc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1cb0)) + ((0xd73e0000 == (*(uint32_t *)(v8_71c)) ? 1 : 0)));  /* 0x1014d0ecc */
    ax_indirect_jump(v8_ecc);  /* runtime-computed target */  /* 0x1014d0ed4 */
    return 0;  /* 0x1014d0ed4 */
L_1014d0ed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1ca0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d0f50 */
    return 0;  /* 0x1014d0f50 */
L_1014d0f54:;
    uint64_t t_f5c = sub_101551628(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0f5c */
L_1014d0f60:;
    v8_f90 = (0xc8e00000 & ~ (*(uint32_t *)(v8_71c) + 0x4d3130db593360)) | ((*(uint32_t *)(v8_71c) + 0x4d3130db593360) & ~ 0xc8e00000);  /* 0x1014d0f90 */
    uint64_t t_fc0 = sub_101551628(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d0fc0 */
    /* decoy store removed: slot never read */
    v8_fd0 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c90)) + ((((v8_f90 ^ 0x82cb0000) + 0xbd5f0000) < 0x57ca0000 ? 1 : 0)));  /* 0x1014d0fd0 */
    ax_indirect_jump(v8_fd0);  /* runtime-computed target */  /* 0x1014d0fd8 */
    return 0;  /* 0x1014d0fd8 */
L_1014d0fdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c80)) + ((t_fc0 == (*(uint32_t *)(v8_71c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d0ff8 */
    return 0;  /* 0x1014d0ff8 */
L_1014d0ffc:;
    /* 0x1014d1060: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t163 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c70)) + (((0x49ffc21 >> (*(uint32_t *)(v8_71c))) == 0xf63c0000 ? 1 : 0)));  /* 0x1014d1084 */
    ax_indirect_jump(t163);  /* runtime-computed target */  /* 0x1014d108c */
    return 0;  /* 0x1014d108c */
L_1014d1090:;
    t164 = sub_100008000(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d1098 */
L_1014d109c:;
    t165 = sub_100008000(*(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c) + 0x101fd2000, *(uint32_t *)(v8_71c), *(uint64_t *)((*(uint64_t *)(t121 + 0x1750)) + (0x0)), 0x51e50000, 0x31d00000);  /* 0x1014d1100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c60)) + (0x0)));  /* runtime-computed target */  /* 0x1014d1118 */
    return 0;  /* 0x1014d1118 */
L_1014d111c:;
    /* 0x1014d114c: umull x8, w8, w9 */
    /* 0x1014d1168: umull x8, w8, w9 */
    t166 = (((0xd4eed75f >> (*(uint32_t *)(v8_71c))) >> (*(uint32_t *)(v8_71c)) + 0xc9580000) >> (*(uint32_t *)(v8_71c)) == 0xf4630000 ? 1 : 0);  /* 0x1014d117c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1c40)) + (t166)));  /* runtime-computed target */  /* 0x1014d1194 */
    return 0;  /* 0x1014d1194 */
L_1014d1198:;
    /* decoy store removed: slot never read */
    t167 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1960)) + (((((*(uint32_t *)(v8_71c) + 0x8a0109ba) + 0xbdf80000) & 0xa7a00000) == 0xc0a40000 ? 1 : 0)));  /* 0x1014d1200 */
    ax_indirect_jump(t167);  /* runtime-computed target */  /* 0x1014d1208 */
    return 0;  /* 0x1014d1208 */
L_1014d120c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) */  /* 0x1014d1214 */
    /* 0x1014d1234: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_1014d1264:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1bd0)) + 0x8));  /* runtime-computed target */  /* 0x1014d127c */
    return 0;  /* 0x1014d127c */
L_1014d1280:;
    _getpid();  /* 0x1014d1280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1bc0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d1304 */
    return 0;  /* 0x1014d1304 */
L_1014d1308:;
    /* 0x1014d132c: umull x9, w8, w9 */
    t168 = (0x21ed0000 >> (*(uint32_t *)(v8_71c))) + (0x21ed0000 >> (*(uint32_t *)(v8_71c)) - 0x6434b33b) >> (*(uint32_t *)(v8_71c));  /* 0x1014d133c */
    t169 = (0xb4240000 & ~ (((t168 - 0xb7fe0000) - 0x69a40000) + 0xb7fe0000)) | ((((t168 - 0xb7fe0000) - 0x69a40000) + 0xb7fe0000) & ~ 0xb4240000);  /* 0x1014d1364 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1bb0)) + ((t169 < 0x31cd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d138c */
    return 0;  /* 0x1014d138c */
L_1014d1390:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1ba0)) + ((0 > (*(uint32_t *)(v8_71c)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d13ac */
    return 0;  /* 0x1014d13ac */
L_1014d13b0:;
    /* decoy store removed: slot never read */
L_1014d1428:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(v8_71c))) + 0x1b80)) + (0x1)));  /* runtime-computed target */  /* 0x1014d149c */
    return 0;  /* 0x1014d149c */
L_1014d14a0:;
    _kill(0, *(uint32_t *)(v8_71c), *(uint32_t *)(v8_71c));  /* 0x1014d14a4 */
L_1014d14a8:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x128)) = *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000);  /* 0x1014d14b8 */
    /* 0x1014d14d8: umull x8, w8, w9 */
    t170 = ((0xfffffffff44d635c >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x27a70000) - (0x27a70000 & (0xfffffffff44d635c >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))));  /* 0x1014d14f0 */
    /* decoy store removed: slot never read */
L_1014d1514:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b50)) + (0x0)));  /* runtime-computed target */  /* 0x1014d157c */
    return 0;  /* 0x1014d157c */
L_1014d1580:;
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x128), *(uint64_t *)(((uint64_t)ax_frame) + 0x128), *(uint32_t *)(v8_71c));  /* 0x1014d1588 */
    /* 0x1014d15c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t171 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b40)) + (((0xf6d1bb07 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) < 0xdc0a0000 ? 1 : 0)));  /* 0x1014d15e8 */
    ax_indirect_jump(t171);  /* runtime-computed target */  /* 0x1014d15f8 */
    return 0;  /* 0x1014d15f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b30)) + (0x1)));  /* runtime-computed target */  /* 0x1014d1650 */
    return 0;  /* 0x1014d1650 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b30)) + (0x1)));  /* runtime-computed target */  /* 0x1014d16a8 */
    return 0;  /* 0x1014d16a8 */
    /* decoy store removed: slot never read */
    t172 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b20)) + ((0 == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d16c0 */
    ax_indirect_jump(t172);  /* runtime-computed target */  /* 0x1014d16c8 */
    return 0;  /* 0x1014d16c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1b00)) + (0x0)));  /* runtime-computed target */  /* 0x1014d17a0 */
    return 0;  /* 0x1014d17a0 */
    t173 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x128), *(uint32_t *)(v8_71c));  /* 0x1014d17a4 */
    /* decoy store removed: slot never read */
    t174 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1af0)) + (((*(uint32_t *)(t173)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d17c0 */
    ax_indirect_jump(t174);  /* runtime-computed target */  /* 0x1014d17c8 */
    return 0;  /* 0x1014d17c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1ad0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d188c */
    return 0;  /* 0x1014d188c */
L_1014d1894:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1a70)) + (0x1)));  /* runtime-computed target */  /* 0x1014d1948 */
    return 0;  /* 0x1014d1948 */
    /* decoy store removed: slot never read */
    t175 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x1a60)) + (*(uint32_t *)(v8_71c)));  /* 0x1014d195c */
    ax_indirect_jump(t175);  /* runtime-computed target */  /* 0x1014d1964 */
    return 0;  /* 0x1014d1964 */
    _objc_end_catch(t173, *(uint64_t *)(((uint64_t)ax_frame) + 0x128), *(uint32_t *)(v8_71c));  /* 0x1014d1968 */
    goto L_1014d9c8c;  /* 0x1014d196c */
L_1014d1970:;
    /* decoy store removed: slot never read */
    t176 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3100)) + ((t175 == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d19e8 */
    ax_indirect_jump(t176);  /* runtime-computed target */  /* 0x1014d19f4 */
    return 0;  /* 0x1014d19f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d1a68 */
    return 0;  /* 0x1014d1a68 */
    /* 0x1014d1a88: umull x17, w17, w6 */
    t177 = ((0x88864f5e / 0xaab6a804) >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) | ~ 0x1d760000) & ((0x88864f5e / 0xaab6a804) >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) | 0x1d760000);  /* 0x1014d1a9c */
    /* decoy store removed: slot never read */
    t178 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30e0)) + ((t177 == 0x45160000 ? 1 : 0)));  /* 0x1014d1ab8 */
    ax_indirect_jump(t178);  /* runtime-computed target */  /* 0x1014d1ac0 */
    return 0;  /* 0x1014d1ac0 */
    /* decoy store removed: slot never read */
    t179 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30d0)) + (((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d1ad4 */
    ax_indirect_jump(t179);  /* runtime-computed target */  /* 0x1014d1adc */
    return 0;  /* 0x1014d1adc */
    t180 = ((((0x562467e1 / 0xf3db182e) | 0xd9f00000) ^ 0xee780000) & ~ 0xb7600000) | ~ ((((0x562467e1 / 0xf3db182e) | 0xd9f00000) ^ 0xee780000) | ~ 0xb7600000);  /* 0x1014d1b0c */
    /* decoy store removed: slot never read */
    t181 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30c0)) + ((t180 < 0xec6f0000 ? 1 : 0)));  /* 0x1014d1b2c */
    ax_indirect_jump(t181);  /* runtime-computed target */  /* 0x1014d1b34 */
    return 0;  /* 0x1014d1b34 */
    t182 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x101fd2000) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* 0x1014d1b8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x30b0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d1ba8 */
    return 0;  /* 0x1014d1ba8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* runtime-computed target */  /* 0x1014d1bd8 */
    return 0;  /* 0x1014d1bd8 */
    /* 0x1014d1c08: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t183 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3080)) + (((0xffffffffdccc0000 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) != 0xe5730000 ? 1 : 0)));  /* 0x1014d1c2c */
    ax_indirect_jump(t183);  /* runtime-computed target */  /* 0x1014d1c34 */
    return 0;  /* 0x1014d1c34 */
    /* 0x1014d1c54: umull x12, w12, w13 */
    t184 = ((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) | ~ 0x3ed70000) * ((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & ~ 0x3ed70000);  /* 0x1014d1c68 */
    t185 = ((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) | 0x3ed70000) * ((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & 0x3ed70000) + t184;  /* 0x1014d1c74 */
    t186 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x101fd2000) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* 0x1014d1c94 */
    /* decoy store removed: slot never read */
    t187 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3070)) + (((t185 + 0x26f50000) != 0xf5390000 ? 1 : 0)));  /* 0x1014d1cac */
    ax_indirect_jump(t187);  /* runtime-computed target */  /* 0x1014d1cb4 */
    return 0;  /* 0x1014d1cb4 */
    /* decoy store removed: slot never read */
    t188 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3060)) + ((((0x202006b3 >> (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) & 0x3ed70000) == t186 ? 1 : 0)));  /* 0x1014d1cd0 */
    ax_indirect_jump(t188);  /* runtime-computed target */  /* 0x1014d1cdc */
    return 0;  /* 0x1014d1cdc */
    t189 = ((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d1ce4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x3090)) + (t189)));  /* runtime-computed target */  /* 0x1014d1cfc */
    return 0;  /* 0x1014d1cfc */
    t190 = ((((0x757aa37a0bcab7 & (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) | 0x757aa37567cab7) & 0xf77e0000) < 0x3d320000 ? 1 : 0);  /* 0x1014d1d60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x2c50)) + (t190)));  /* runtime-computed target */  /* 0x1014d1d78 */
    return 0;  /* 0x1014d1d78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xb4240000 + 0xd50)) + (0x1)));  /* runtime-computed target */  /* 0x1014d1e00 */
    return 0;  /* 0x1014d1e00 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)) */  /* 0x1014d1e0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x2720)) + (0x1)));  /* runtime-computed target */  /* 0x1014d1f04 */
    return 0;  /* 0x1014d1f04 */
    t191 = (uint64_t)_getpid();  /* 0x1014d1f08 */
    /* decoy store removed: slot never read */
    t192 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x2710)) + ((t191 > (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d1f20 */
    ax_indirect_jump(t192);  /* runtime-computed target */  /* 0x1014d1f28 */
    return 0;  /* 0x1014d1f28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000))) + 0x26f0)) + 0x8));  /* runtime-computed target */  /* 0x1014d1f98 */
    return 0;  /* 0x1014d1f98 */
    _kill(t191, *(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000), 0x60a90000);  /* 0x1014d1fa0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x118)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d1fb4 */
    t193 = (((0x904ca9d8 / 0xeef3a5cd) + 0xbc8e12622950000) - (0xbc8e12622950000 & (0x904ca9d8 / 0xeef3a5cd)) - 0x99540000) ^ 0xb8710000;  /* 0x1014d1fe4 */
    t194 = (((0x904ca9d8 / 0xeef3a5cd) + 0xbc8e12622950000) - (0xbc8e12622950000 & (0x904ca9d8 / 0xeef3a5cd)) - 0x99540000) + (0xb8710000 & ~ t193 - 0xb8710000);  /* 0x1014d1ff0 */
    /* decoy store removed: slot never read */
    t195 = ((0x901404 & ~ t173) ^ 0xeb8c0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2038 */
    /* 0x1014d2044: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t196 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x26c0)) + (((t195 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) != 0xb40f0000 ? 1 : 0)));  /* 0x1014d2068 */
    ax_indirect_jump(t196);  /* runtime-computed target */  /* 0x1014d2070 */
    return 0;  /* 0x1014d2070 */
    t197 = (uint64_t)_nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x118), *(uint64_t *)(((uint64_t)ax_frame) + 0x118), 0x60a90000);  /* 0x1014d207c */
    /* decoy store removed: slot never read */
    t198 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x26b0)) + ((t197 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d2094 */
    ax_indirect_jump(t198);  /* runtime-computed target */  /* 0x1014d209c */
    return 0;  /* 0x1014d209c */
    t199 = ((0x5723f50c | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & 0x74f80000) & 0x715a0000;  /* 0x1014d20cc */
    t200 = ((0x5723f50c | (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & 0x74f80000) + 0x715a0000;  /* 0x1014d20d0 */
    /* decoy store removed: slot never read */
    t201 = (0x15a088f09 & (((v8_f90 ^ 0x82cb0000) + 0xbd5f0000) < 0x57ca0000 ? 1 : 0)) + (0x15a088f09 | (((v8_f90 ^ 0x82cb0000) + 0xbd5f0000) < 0x57ca0000 ? 1 : 0));  /* 0x1014d2114 */
    /* 0x1014d2120: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t202 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2690)) + (((t201 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) > 0xa7080000 ? 1 : 0)));  /* 0x1014d2144 */
    ax_indirect_jump(t202);  /* runtime-computed target */  /* 0x1014d214c */
    return 0;  /* 0x1014d214c */
    ___error(t197, *(uint64_t *)(((uint64_t)ax_frame) + 0x118), 0x60a90000);  /* 0x1014d2150 */
    /* decoy store removed: slot never read */
    t203 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2680));  /* 0x1014d2160 */
    ax_indirect_jump(t203);  /* runtime-computed target */  /* 0x1014d2170 */
    return 0;  /* 0x1014d2170 */
    /* decoy store removed: slot never read */
    t204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2670)) + (0x0));  /* 0x1014d21c8 */
    ax_indirect_jump(t204);  /* runtime-computed target */  /* 0x1014d21d0 */
    return 0;  /* 0x1014d21d0 */
    /* decoy store removed: slot never read */
    t205 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2670)) + (0x0));  /* 0x1014d2228 */
    ax_indirect_jump(t205);  /* runtime-computed target */  /* 0x1014d2230 */
    return 0;  /* 0x1014d2230 */
    /* decoy store removed: slot never read */
    t206 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2660)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d2248 */
    ax_indirect_jump(t206);  /* runtime-computed target */  /* 0x1014d2250 */
    return 0;  /* 0x1014d2250 */
    /* 0x1014d2270: umull x8, w8, w9 */
    t207 = ((0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & ~ 0x6fc70000) * (0x6fc70000 & ~ (0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014d2288 */
    t208 = ((0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) | 0x6fc70000) * ((0x8480010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & 0x6fc70000) + t207;  /* 0x1014d2294 */
    /* 0x1014d22a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t209 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2640)) + (0x0));  /* 0x1014d231c */
    ax_indirect_jump(t209);  /* runtime-computed target */  /* 0x1014d2324 */
    return 0;  /* 0x1014d2324 */
L_1014d232c:;
    /* 0x1014d2360: umull x9, w9, w10 */
    t210 = ((0xffffffff9fc77275 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) | 0x7ecf0000) & 0x7f670000;  /* 0x1014d237c */
    t211 = ((0xffffffff9fc77275 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) | 0x7ecf0000) ^ 0x7f670000;  /* 0x1014d2380 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t212 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x25e0)) + (0x0));  /* 0x1014d23f8 */
    ax_indirect_jump(t212);  /* runtime-computed target */  /* 0x1014d2400 */
    return 0;  /* 0x1014d2400 */
    /* decoy store removed: slot never read */
    t213 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x25d0)) + (*(uint32_t *)(v8_71c)));  /* 0x1014d2414 */
    ax_indirect_jump(t213);  /* runtime-computed target */  /* 0x1014d241c */
    return 0;  /* 0x1014d241c */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x118), 0x60a90000);  /* 0x1014d2420 */
    goto L_1014d9c8c;  /* 0x1014d2424 */
L_1014d2428:;
    /* decoy store removed: slot never read */
    t214 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2040)) + (((0xffffffff69937455 & ~ ((*(uint32_t *)(v8_71c)) ^ 0xffffffff69937455)) != 0xa7c50000 ? 1 : 0)));  /* 0x1014d2468 */
    ax_indirect_jump(t214);  /* runtime-computed target */  /* 0x1014d2470 */
    return 0;  /* 0x1014d2470 */
    t215 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000) + (0x9794dbad));  /* 0x1014d24c4 */
    /* decoy store removed: slot never read */
    t216 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2030)) + (0x0));  /* 0x1014d24dc */
    ax_indirect_jump(t216);  /* runtime-computed target */  /* 0x1014d24e4 */
    return 0;  /* 0x1014d24e4 */
    /* decoy store removed: slot never read */
    t217 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2020)) + ((0xc28c8dc1 == t215 ? 1 : 0)));  /* 0x1014d2500 */
    ax_indirect_jump(t217);  /* runtime-computed target */  /* 0x1014d250c */
    return 0;  /* 0x1014d250c */
    t218 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x9794dbad) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2514 */
    /* decoy store removed: slot never read */
    t219 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2050)) + (t218));  /* 0x1014d2524 */
    ax_indirect_jump(t219);  /* runtime-computed target */  /* 0x1014d252c */
    return 0;  /* 0x1014d252c */
    t220 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x89000060) & ~ 0x8a790000) * (0x8a790000 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x89000060));  /* 0x1014d255c */
    t221 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x89000060) | 0x8a790000) * ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x89000060) & 0x8a790000) + t220;  /* 0x1014d2568 */
    t222 = (((t221 | 0xaf260000) * (t221 & 0xaf260000) + (t221 & ~ 0xaf260000) * (0xaf260000 & ~ t221) | 0x37470000) != 0x9fba0000 ? 1 : 0);  /* 0x1014d25a4 */
    /* decoy store removed: slot never read */
    t223 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x18f0)) + (t222));  /* 0x1014d25b4 */
    ax_indirect_jump(t223);  /* runtime-computed target */  /* 0x1014d25bc */
    return 0;  /* 0x1014d25bc */
    t224 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)), 0x60a90000);  /* 0x1014d25c8 */
    t225 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), 0x60a90000);  /* 0x1014d25d8 */
    t226 = (uint64_t)_objc_retainAutoreleasedReturnValue(t225);  /* 0x1014d25e0 */
    t227 = (uint64_t)_dispatch_after(t224, t226, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d25f8 */
    _objc_release(t226);  /* 0x1014d2600 */
    t228 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d260c */
    t229 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d261c */
    t230 = (uint64_t)_objc_retainAutoreleasedReturnValue(t229);  /* 0x1014d2624 */
    t231 = (uint64_t)_dispatch_after(t228, t230, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d263c */
    _objc_release(t230);  /* 0x1014d2644 */
    /* decoy store removed: slot never read */
    t232 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2fb0));  /* 0x1014d2654 */
    ax_indirect_jump(t232);  /* runtime-computed target */  /* 0x1014d265c */
    return 0;  /* 0x1014d265c */
    t233 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000, 0x320c0000, 0x1d760000, t175);  /* 0x1014d266c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = 0;  /* 0x1014d2670 */
    goto L_1014d2684;  /* 0x1014d2674 */
L_1014d2678:;
    _objc_begin_catch(t233, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101934000);  /* 0x1014d2678 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d2680 */
L_1014d2684:;
    /* 0x1014d26dc: svc #0x80 */
    /* 0x1014d26e4: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)))) {
    L_1014d26f0:;
        /* 0x1014d26fc: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014d2710 */
    /* decoy store removed: slot never read */
    t234 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2f90)) + (0x1));  /* 0x1014d2768 */
    ax_indirect_jump(t234);  /* runtime-computed target */  /* 0x1014d2770 */
    return 0;  /* 0x1014d2770 */
    goto L_1014ce384;  /* 0x1014d277c */
L_1014d2780:;
    /* decoy store removed: slot never read */
    t235 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2280)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014d2794 */
    ax_indirect_jump(t235);  /* runtime-computed target */  /* 0x1014d279c */
    return 0;  /* 0x1014d279c */
    /* decoy store removed: slot never read */
    t236 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x14a0)) + (t235));  /* 0x1014d27b0 */
    ax_indirect_jump(t236);  /* runtime-computed target */  /* 0x1014d27b8 */
    return 0;  /* 0x1014d27b8 */
    /* decoy store removed: slot never read */
    t237 = ((0x2680a00 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) - 0xa7f86a51) * 0x9b200000 + 0xc46b0000;  /* 0x1014d2858 */
    /* decoy store removed: slot never read */
    t238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1390)) + ((t237 > 0xf7f40000 ? 1 : 0)));  /* 0x1014d2870 */
    ax_indirect_jump(t238);  /* runtime-computed target */  /* 0x1014d2878 */
    return 0;  /* 0x1014d2878 */
    /* 0x1014d28a0: umull x8, w8, w9 */
    t239 = ((0x20304131 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) | 0x24c60000) & ~ 0xc0eb0000;  /* 0x1014d28c0 */
    /* decoy store removed: slot never read */
    t240 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1490)) + (((0xc0290000 | t239) > 0xafc20000 ? 1 : 0)));  /* 0x1014d28e4 */
    ax_indirect_jump(t240);  /* runtime-computed target */  /* 0x1014d28f4 */
    return 0;  /* 0x1014d28f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x68)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014d291c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48)) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014d2930 */
    /* 0x1014d2934: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d293c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d293c */
    t241 = ((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d2944 */
    /* decoy store removed: slot never read */
    t242 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2900)) + (t241));  /* 0x1014d2954 */
    ax_indirect_jump(t242);  /* runtime-computed target */  /* 0x1014d295c */
    return 0;  /* 0x1014d295c */
    /* decoy store removed: slot never read */
    t243 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x28f0)) + (0x1));  /* 0x1014d29ec */
    ax_indirect_jump(t243);  /* runtime-computed target */  /* 0x1014d29f4 */
    return 0;  /* 0x1014d29f4 */
    /* decoy store removed: slot never read */
    t244 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x20b0)) + (0x0));  /* 0x1014d2a50 */
    ax_indirect_jump(t244);  /* runtime-computed target */  /* 0x1014d2a58 */
    return 0;  /* 0x1014d2a58 */
L_1014d2a5c:;
    t245 = 0x20380000 & (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1390));  /* 0x1014d2a8c */
    t246 = 0x20380000 | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x1390));  /* 0x1014d2a90 */
    /* decoy store removed: slot never read */
    t247 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x20a0)) + (((t245 + t246) != 0x28a30000 ? 1 : 0)));  /* 0x1014d2ab4 */
    ax_indirect_jump(t247);  /* runtime-computed target */  /* 0x1014d2abc */
    return 0;  /* 0x1014d2abc */
    goto L_1014d2a5c;  /* 0x1014d2ac0 */
L_1014d2ac4:;
    /* decoy store removed: slot never read */
    t248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2090)) + ((0x4230000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d2ad8 */
    ax_indirect_jump(t248);  /* runtime-computed target */  /* 0x1014d2ae0 */
    return 0;  /* 0x1014d2ae0 */
    /* 0x1014d2b08: umull x16, w16, w17 */
    t249 = ((0x42de62a4 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0xb9720000) ^ 0xdc4d0000;  /* 0x1014d2b24 */
    /* decoy store removed: slot never read */
    t250 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2080)) + ((t249 < 0xcb940000 ? 1 : 0)));  /* 0x1014d2b44 */
    ax_indirect_jump(t250);  /* runtime-computed target */  /* 0x1014d2b4c */
    return 0;  /* 0x1014d2b4c */
    t251 = ((((0xee765875 / 0x7d407cae) + 0x4b760000) | ~ t238) & ~ (((0xee765875 / 0x7d407cae) + 0x4b760000) & ~ t238) == 0xa82b0000 ? 1 : 0);  /* 0x1014d2b8c */
    t252 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000) + (0x4230000));  /* 0x1014d2b98 */
    /* decoy store removed: slot never read */
    t253 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2070)) + (t251));  /* 0x1014d2bb0 */
    ax_indirect_jump(t253);  /* runtime-computed target */  /* 0x1014d2bb8 */
    return 0;  /* 0x1014d2bb8 */
    /* decoy store removed: slot never read */
    t254 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2060)) + (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) == t252 ? 1 : 0)));  /* 0x1014d2bd8 */
    ax_indirect_jump(t254);  /* runtime-computed target */  /* 0x1014d2be4 */
    return 0;  /* 0x1014d2be4 */
    /* decoy store removed: slot never read */
    t255 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23e0)) + (0x1));  /* 0x1014d2c40 */
    ax_indirect_jump(t255);  /* runtime-computed target */  /* 0x1014d2c48 */
    return 0;  /* 0x1014d2c48 */
    t256 = (0x100ac5efc & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)))) - ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) & ~ 0x100ac5efc);  /* 0x1014d2c98 */
    /* decoy store removed: slot never read */
    t257 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23d0)) + ((t256 > 0xd6df0000 ? 1 : 0)));  /* 0x1014d2cc0 */
    ax_indirect_jump(t257);  /* runtime-computed target */  /* 0x1014d2cc8 */
    return 0;  /* 0x1014d2cc8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) */  /* 0x1014d2ccc */
    _getpid();  /* 0x1014d2cd0 */
    /* decoy store removed: slot never read */
    t258 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23c0)) + (0x1));  /* 0x1014d2d5c */
    ax_indirect_jump(t258);  /* runtime-computed target */  /* 0x1014d2d64 */
    return 0;  /* 0x1014d2d64 */
    /* 0x1014d2dc0: umull x9, w8, w9 */
    t259 = (0x1bc10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + (0x1bc10000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) - 0x5829fbcaaad10000);  /* 0x1014d2dcc */
    /* decoy store removed: slot never read */
    t260 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23b0)) + ((0x1cc20000 > t259 ? 1 : 0)));  /* 0x1014d2dec */
    ax_indirect_jump(t260);  /* runtime-computed target */  /* 0x1014d2df4 */
    return 0;  /* 0x1014d2df4 */
    /* decoy store removed: slot never read */
    t261 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x23a0)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d2e0c */
    ax_indirect_jump(t261);  /* runtime-computed target */  /* 0x1014d2e14 */
    return 0;  /* 0x1014d2e14 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2e1c */
    t262 = ((0x8000000 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) - 0x9c810000) + 0x8c680000;  /* 0x1014d2e78 */
    /* decoy store removed: slot never read */
    t263 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000))) + 0x2390)) + ((t262 > 0x596d0000 ? 1 : 0)));  /* 0x1014d2e98 */
    ax_indirect_jump(t263);  /* runtime-computed target */  /* 0x1014d2ea0 */
    return 0;  /* 0x1014d2ea0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d2eb4 */
    t264 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014d2f04 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x120)) = *(uint32_t *)(t264);  /* 0x1014d2f10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2380)) + (0x0)));  /* runtime-computed target */  /* 0x1014d2f28 */
    return 0;  /* 0x1014d2f28 */
    /* 0x1014d2f5c: umull x8, w8, w9 */
    t265 = ((0xdd7efefa >> (*(uint32_t *)(t264))) | 0xcc370000) * ((0xdd7efefa >> (*(uint32_t *)(t264))) & 0xcc370000) + ((0xdd7efefa >> (*(uint32_t *)(t264))) | ~ 0xcc370000) * ((0xdd7efefa >> (*(uint32_t *)(t264))) & ~ 0xcc370000);  /* 0x1014d2f7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2350)) + (0x0)));  /* runtime-computed target */  /* 0x1014d2fe4 */
    return 0;  /* 0x1014d2fe4 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0x120), *(uint64_t *)(((uint64_t)ax_frame) + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d2ff0 */
    /* 0x1014d3034: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t266 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2340)) + (((0x2cfd58a31adfc29c >> (*(uint32_t *)(t264))) < 0x8b3d0000 ? 1 : 0)));  /* 0x1014d3058 */
    ax_indirect_jump(t266);  /* runtime-computed target */  /* 0x1014d3060 */
    return 0;  /* 0x1014d3060 */
    /* 0x1014d3098: umull x8, w8, w9 */
    t267 = ((((0x200480e << (*(uint32_t *)(t264))) - 0xaf84c84e) + 0xc95a0000) >> (*(uint32_t *)(t264)) & ~ 0x924b0000) << (*(uint32_t *)(t264));  /* 0x1014d30a8 */
    t268 = t267 - ((((0x200480e << (*(uint32_t *)(t264))) - 0xaf84c84e) + 0xc95a0000) >> (*(uint32_t *)(t264)) ^ 0x924b0000);  /* 0x1014d30ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2330)) + ((t268 < 0xd92b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d30d4 */
    return 0;  /* 0x1014d30d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2320)) + ((0 == (*(uint32_t *)(t264)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d30f4 */
    return 0;  /* 0x1014d30f4 */
    ___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d30f8 */
    /* decoy store removed: slot never read */
    t269 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2310)) + ((((((0x5a993f76 / 0xbf5ed5d5) + 0xba080000) | 0xb63c0000) ^ 0x6f950000) > 0xf9cd0000 ? 1 : 0)));  /* 0x1014d3150 */
    ax_indirect_jump(t269);  /* runtime-computed target */  /* 0x1014d3158 */
    return 0;  /* 0x1014d3158 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2300)));  /* runtime-computed target */  /* 0x1014d3174 */
    return 0;  /* 0x1014d3174 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2300)));  /* runtime-computed target */  /* 0x1014d3190 */
    return 0;  /* 0x1014d3190 */
    /* decoy store removed: slot never read */
    t270 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x22f0)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(t264)) ? 1 : 0)));  /* 0x1014d31a8 */
    ax_indirect_jump(t270);  /* runtime-computed target */  /* 0x1014d31b0 */
    return 0;  /* 0x1014d31b0 */
    /* 0x1014d31d8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t271 = (0x7b702238 | (*(uint64_t *)(0x101930000 + 0xdd0))) * (0x7b702238 & (*(uint64_t *)(0x101930000 + 0xdd0))) + (0x7b702238 | ~ (*(uint64_t *)(0x101930000 + 0xdd0))) * (0x7b702238 & ~ (*(uint64_t *)(0x101930000 + 0xdd0)));  /* 0x1014d3254 */
    t272 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)) & ~ t271) | (t271 & ~ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014d3260 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x22d0)) + ((t272 > 0xe57d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3288 */
    return 0;  /* 0x1014d3288 */
    /* decoy store removed: slot never read */
    t273 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2280)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000)));  /* 0x1014d32a0 */
    ax_indirect_jump(t273);  /* runtime-computed target */  /* 0x1014d32a8 */
    return 0;  /* 0x1014d32a8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2260)));  /* runtime-computed target */  /* 0x1014d3340 */
    return 0;  /* 0x1014d3340 */
    _objc_end_catch(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d3344 */
    goto L_1014d9c8c;  /* 0x1014d334c */
L_1014d3350:;
    t274 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x120), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), t253, 0x1d760000, t175);  /* 0x1014d3350 */
    t275 = sub_100af9a94(*(uint32_t *)(t264) + 0x101fd2000, *(uint32_t *)(t264), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000), t253, 0x1d760000, t175);  /* 0x1014d3360 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = 0;  /* 0x1014d3364 */
    goto L_1014d3378;  /* 0x1014d3368 */
L_1014d336c:;
    _objc_begin_catch(t275, *(uint32_t *)(t264), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d336c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(t264);  /* 0x1014d3374 */
L_1014d3378:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x1f80)) + (0x0)));  /* runtime-computed target */  /* 0x1014d3430 */
    return 0;  /* 0x1014d3430 */
    /* 0x1014d345c: umull x12, w12, w13 */
    t276 = ((0x2002190 << (*(uint32_t *)(t264))) - 0x2222990) >> (*(uint32_t *)(t264)) ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x1f80)) + (0x0)));  /* 0x1014d3464 */
    t277 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x1f80)) + (0x0))) - ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x1f80)) + (0x0))) & ~ t276);  /* 0x1014d346c */
    t278 = (((0x2002190 << (*(uint32_t *)(t264))) - 0x2222990) >> (*(uint32_t *)(t264)) + t277) | (*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x1f80));  /* 0x1014d3474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x1200)) + ((t278 > 0x89140000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3498 */
    return 0;  /* 0x1014d3498 */
    *(uint8_t *)(0xc850000) = 0;  /* 0x1014d349c */
    /* 0x1014d34e0: umull x12, w12, w13 */
    t279 = (((((0x4329133c << (*(uint32_t *)(t264))) - 0xcf7b337e) ^ 0x18f60000) + 0xcb50000) >> (*(uint32_t *)(t264)) < 0x691b0000 ? 1 : 0);  /* 0x1014d34f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11f0)) + (t279)));  /* runtime-computed target */  /* 0x1014d3510 */
    return 0;  /* 0x1014d3510 */
    t280 = (((((0x4329133c << (*(uint32_t *)(t264))) - 0xcf7b337e) ^ 0x18f60000) + 0xcb50000) >> (*(uint32_t *)(t264)) == 0x691b0000 ? 1 : 0);  /* 0x1014d3518 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11e0)) + (t280)));  /* runtime-computed target */  /* 0x1014d3530 */
    return 0;  /* 0x1014d3530 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d3598 */
    return 0;  /* 0x1014d3598 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11b0)) + (0)));  /* runtime-computed target */  /* 0x1014d35b4 */
    return 0;  /* 0x1014d35b4 */
    t281 = (0xfffffffff9fffdff & ~ (*(uint64_t *)(0x1910000 + 0x11c0))) * ((*(uint64_t *)(0x1910000 + 0x11c0)) & 0xfffffffff9fffdff);  /* 0x1014d35e8 */
    t282 = ((*(uint64_t *)(0x1910000 + 0x11c0)) | ~ 0xfffffffff9fffdff) * ((*(uint64_t *)(0x1910000 + 0x11c0)) & ~ 0xfffffffff9fffdff) + t281;  /* 0x1014d35f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2890)) + ((t282 > 0xfbb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3624 */
    return 0;  /* 0x1014d3624 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2880)) + (0x1)));  /* runtime-computed target */  /* 0x1014d3678 */
    return 0;  /* 0x1014d3678 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2880)) + (0x1)));  /* runtime-computed target */  /* 0x1014d36cc */
    return 0;  /* 0x1014d36cc */
    /* decoy store removed: slot never read */
    t283 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2870)) + ((0x26e00000 == (*(uint32_t *)(t264)) ? 1 : 0)));  /* 0x1014d36e4 */
    ax_indirect_jump(t283);  /* runtime-computed target */  /* 0x1014d36ec */
    return 0;  /* 0x1014d36ec */
    t284 = ((0xdcc262b2 / 0x53fa72) | 0) * ((0xdcc262b2 / 0x53fa72) & 0) + ((0xdcc262b2 / 0x53fa72) | ~ 0) * ((0xdcc262b2 / 0x53fa72) & ~ 0);  /* 0x1014d371c */
    t285 = (t284 | (*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)))) & ~ (t284 ^ (*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0))));  /* 0x1014d3728 */
    /* decoy store removed: slot never read */
    t286 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2860)) + (((t285 | 0x5cc80000) == 0xd5730000 ? 1 : 0)));  /* 0x1014d3754 */
    ax_indirect_jump(t286);  /* runtime-computed target */  /* 0x1014d375c */
    return 0;  /* 0x1014d375c */
    /* decoy store removed: slot never read */
    t287 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2850)) + (((((*(uint32_t *)(t264) + 0x88ffffff) & 0x27d10000) * 0xa8160000) < 0x76a60000 ? 1 : 0)));  /* 0x1014d37c8 */
    ax_indirect_jump(t287);  /* runtime-computed target */  /* 0x1014d37d0 */
    return 0;  /* 0x1014d37d0 */
    /* decoy store removed: slot never read */
    t288 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2840)) + ((0x9faa0000 == (*(uint8_t *)((*(uint32_t *)(t264) + 0x101fd2000) + (0x26e00000))) ? 1 : 0)));  /* 0x1014d37f0 */
    ax_indirect_jump(t288);  /* runtime-computed target */  /* 0x1014d37fc */
    return 0;  /* 0x1014d37fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x3210)) + 0x8));  /* runtime-computed target */  /* 0x1014d3818 */
    return 0;  /* 0x1014d3818 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2460)) + ((0 == (*(uint32_t *)(t264)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3838 */
    return 0;  /* 0x1014d3838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2450)) + (0x1)));  /* runtime-computed target */  /* 0x1014d38a4 */
    return 0;  /* 0x1014d38a4 */
    t289 = sub_100008000(*(uint32_t *)(t264) + 0x101fd2000, *(uint32_t *)(t264), *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d38b0 */
    t290 = ((((0x5ab7a4c4 / 0x88071633) + 0x21400000) * 0x3efd0000) & ~ 0xcac70000) * (0xcac70000 & ~ (((0x5ab7a4c4 / 0x88071633) + 0x21400000) * 0x3efd0000));  /* 0x1014d38e8 */
    t291 = ((((0x5ab7a4c4 / 0x88071633) + 0x21400000) * 0x3efd0000) | 0xcac70000) * ((((0x5ab7a4c4 / 0x88071633) + 0x21400000) * 0x3efd0000) & 0xcac70000) + t290;  /* 0x1014d38f4 */
    t292 = sub_100008000(*(uint32_t *)(t264) + 0x101fd2000, *(uint32_t *)(t264), *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d3910 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2440)) + ((t291 < 0xdd380000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3928 */
    return 0;  /* 0x1014d3928 */
    t293 = sub_1001badf4(t292, *(uint32_t *)(t264), *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d392c */
    t294 = sub_101551628(*(uint32_t *)(t264) + 0x101fd2000, *(uint32_t *)(t264), *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d3938 */
    /* decoy store removed: slot never read */
    t295 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2420)) + ((t294 == (*(uint32_t *)(t264)) ? 1 : 0)));  /* 0x1014d3950 */
    ax_indirect_jump(t295);  /* runtime-computed target */  /* 0x1014d3958 */
    return 0;  /* 0x1014d3958 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2250)) + (0x1)));  /* runtime-computed target */  /* 0x1014d3a20 */
    return 0;  /* 0x1014d3a20 */
    /* 0x1014d3a2c: svc #0x80 */
    /* 0x1014d3a34: svc #0x80 */
    if (((*(uint32_t *)(t264)) <= (*(uint32_t *)(t264)))) {
    L_1014d3a40:;
        /* 0x1014d3a4c: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x158)) = *(uint32_t *)(t264) + 0x101552000;  /* 0x1014d3a60 */
    /* 0x1014d3ad0: svc #0x80 */
    /* 0x1014d3ad8: svc #0x80 */
    if (((*(uint32_t *)(t264)) <= (*(uint32_t *)(t264)))) {
    L_1014d3ae4:;
        /* 0x1014d3af0: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x158)) = *(uint32_t *)(t264) + 0x101552000;  /* 0x1014d3b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2240)) + (0x0)));  /* runtime-computed target */  /* 0x1014d3b18 */
    return 0;  /* 0x1014d3b18 */
    t296 = (uint64_t)_dispatch_time(*(uint32_t *)(t264), 0x165a00000, *(uint32_t *)(t264));  /* 0x1014d3b2c */
    t297 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t264), *(uint32_t *)(t264), *(uint32_t *)(t264));  /* 0x1014d3b3c */
    t298 = (uint64_t)_objc_retainAutoreleasedReturnValue(t297);  /* 0x1014d3b44 */
    t299 = (uint64_t)_dispatch_after(t296, t298, *(uint32_t *)(t264) + 0x101934000);  /* 0x1014d3b5c */
    _objc_release(t298);  /* 0x1014d3b64 */
    t300 = sub_100af9a94(*(uint32_t *)(t264) + 0x101fd2000, *(uint32_t *)(t264), *(uint32_t *)(t264) + 0x101934000, *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d3b74 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = 0;  /* 0x1014d3b78 */
    goto L_1014d3b8c;  /* 0x1014d3b7c */
L_1014d3b80:;
    _objc_begin_catch(t300, *(uint32_t *)(t264), *(uint32_t *)(t264) + 0x101934000);  /* 0x1014d3b80 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(t264);  /* 0x1014d3b88 */
L_1014d3b8c:;
    /* 0x1014d3bf0: umull x8, w8, w9 */
    t301 = (((0xd96d3b2d >> (*(uint32_t *)(t264))) | 0x4dc50000) ^ 0xefce0000) & ~ ((((0xd96d3b2d >> (*(uint32_t *)(t264))) | 0x4dc50000) ^ 0xefce0000) ^ 0xebdc0000);  /* 0x1014d3c1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2410)) + ((t301 < 0x49790000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3c44 */
    return 0;  /* 0x1014d3c44 */
    /* 0x1014d3c50: svc #0x80 */
    /* 0x1014d3c58: svc #0x80 */
    if (((*(uint32_t *)(t264)) <= (*(uint32_t *)(t264)))) {
    L_1014d3c64:;
        /* 0x1014d3c70: svc #0x80 */
    }
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) = *(uint32_t *)(t264) + 0x101552000;  /* 0x1014d3c84 */
    /* 0x1014d3cd0: svc #0x80 */
    /* 0x1014d3cd8: svc #0x80 */
    if (((*(uint32_t *)(t264)) <= (*(uint32_t *)(t264)))) goto L_1014d3cf4;  /* 0x1014d3ce0 */
L_1014d3ce4:;
    /* 0x1014d3cf0: svc #0x80 */
L_1014d3cf4:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x100)) = *(uint32_t *)(t264) + 0x101552000;  /* 0x1014d3d04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2400)) + (0x0)));  /* runtime-computed target */  /* 0x1014d3d1c */
    return 0;  /* 0x1014d3d1c */
L_1014d3d20:;
    /* indirect call through *(uint64_t *)(0x58c50000) */  /* 0x1014d3d88 */
    _getpid();  /* 0x1014d3d8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x25a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d3da4 */
    return 0;  /* 0x1014d3da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2590)) + ((0 > (*(uint32_t *)(t264)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d3dc8 */
    return 0;  /* 0x1014d3dc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2580)) + (0x1)));  /* runtime-computed target */  /* 0x1014d3e50 */
    return 0;  /* 0x1014d3e50 */
L_1014d3e54:;
    _kill(0, *(uint32_t *)(t264), *(uint32_t *)(t264));  /* 0x1014d3ea4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2570)) + (0x1)));  /* runtime-computed target */  /* 0x1014d3eb8 */
    return 0;  /* 0x1014d3eb8 */
    _kill(0, *(uint32_t *)(t264), *(uint32_t *)(t264));  /* 0x1014d3ec4 */
    goto L_1014d3e54;  /* 0x1014d3ec8 */
L_1014d3ecc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2550)) + (0x1)));  /* runtime-computed target */  /* 0x1014d3f34 */
    return 0;  /* 0x1014d3f34 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000);  /* 0x1014d3f44 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d3f9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2540)) + (0x1)));  /* runtime-computed target */  /* 0x1014d3fb0 */
    return 0;  /* 0x1014d3fb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2520)) + (0x1)));  /* runtime-computed target */  /* 0x1014d4014 */
    return 0;  /* 0x1014d4014 */
    _nanosleep(0x1, 0x1, *(uint32_t *)(t264));  /* 0x1014d4020 */
    /* 0x1014d4044: umull x8, w8, w9 */
    t302 = (0x794b54cce4c97e2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d4048 */
    _nanosleep(0x1, 0x1, *(uint32_t *)(t264));  /* 0x1014d4074 */
    /* decoy store removed: slot never read */
    t303 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2510)) + (((t302 | 0xfe7f0000) != 0x24df0000 ? 1 : 0)));  /* 0x1014d4080 */
    ax_indirect_jump(t303);  /* runtime-computed target */  /* 0x1014d4088 */
    return 0;  /* 0x1014d4088 */
    /* decoy store removed: slot never read */
    t304 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x2500)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d409c */
    ax_indirect_jump(t304);  /* runtime-computed target */  /* 0x1014d40a4 */
    return 0;  /* 0x1014d40a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x24f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d40f8 */
    return 0;  /* 0x1014d40f8 */
    ___error(0, 0x1, *(uint32_t *)(t264));  /* 0x1014d40fc */
    /* 0x1014d4138: umull x8, w8, w9 */
    t305 = ((0x434a63e2eb8e0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) != 0xbafa0000 ? 1 : 0);  /* 0x1014d414c */
    t306 = (uint64_t)___error(0, 0x1, *(uint32_t *)(t264));  /* 0x1014d4150 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x24e0)) + (t305)));  /* runtime-computed target */  /* 0x1014d4168 */
    return 0;  /* 0x1014d4168 */
    /* decoy store removed: slot never read */
    t307 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x24d0)) + (((*(uint32_t *)(t306)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d417c */
    ax_indirect_jump(t307);  /* runtime-computed target */  /* 0x1014d4184 */
    return 0;  /* 0x1014d4184 */
    /* 0x1014d41c8: umull x8, w8, w9 */
    t308 = ((0xf275f062 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) == 0xe3460000 ? 1 : 0);  /* 0x1014d41dc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x24b0)) + 0x8));  /* runtime-computed target */  /* 0x1014d41f8 */
    return 0;  /* 0x1014d41f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x25b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d4258 */
    return 0;  /* 0x1014d4258 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(t264))) */  /* 0x1014d4260 */
    _getpid();  /* 0x1014d4264 */
    goto L_1014d3d20;  /* 0x1014d4268 */
L_1014d426c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = sp + (*(uint32_t *)(t264));  /* 0x1014d426c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = *(uint64_t *)((sp + (*(uint32_t *)(t264))) + 0x25b0);  /* 0x1014d426c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = 0x3c5a0000;  /* 0x1014d4270 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0;  /* 0x1014d4270 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0x7d10000;  /* 0x1014d4274 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = 0x1;  /* 0x1014d4274 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0xcb840000;  /* 0x1014d4280 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb8) = t175;  /* 0x1014d4284 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint32_t *)(t264);  /* 0x1014d4288 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000));  /* 0x1014d4288 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x68) = 0x9faa0000;  /* 0x1014d428c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = *(uint32_t *)(t264);  /* 0x1014d4290 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t288;  /* 0x1014d4290 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x88) = 0x73450000;  /* 0x1014d4298 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = t305;  /* 0x1014d429c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t309 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x34b0)) + ((0xca390000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d42bc */
    ax_indirect_jump(t309);  /* runtime-computed target */  /* 0x1014d42c8 */
    return 0;  /* 0x1014d42c8 */
L_1014d42cc:;
    /* decoy store removed: slot never read */
    t310 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x34a0)) + (0x1));  /* 0x1014d4334 */
    ax_indirect_jump(t310);  /* runtime-computed target */  /* 0x1014d433c */
    return 0;  /* 0x1014d433c */
    /* decoy store removed: slot never read */
    t311 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x15f0)) + (0x0));  /* 0x1014d43b4 */
    ax_indirect_jump(t311);  /* runtime-computed target */  /* 0x1014d43bc */
    return 0;  /* 0x1014d43bc */
    /* 0x1014d43e8: umull x11, w11, w12 */
    t312 = (((0x243f9305ff7f6bb2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) ^ 0x414f0000) < 0x862c0000 ? 1 : 0);  /* 0x1014d4408 */
    /* decoy store removed: slot never read */
    t313 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x1870)) + (t312));  /* 0x1014d4418 */
    ax_indirect_jump(t313);  /* runtime-computed target */  /* 0x1014d4420 */
    return 0;  /* 0x1014d4420 */
    t314 = ((0xaa1c0e08 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) - 0xfa9cae1d) & t311;  /* 0x1014d4444 */
    /* decoy store removed: slot never read */
    t315 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x1860)) + ((((t314 + 0xe0a0000) ^ 0xc1a10000) < 0x2d9a0000 ? 1 : 0)));  /* 0x1014d4484 */
    ax_indirect_jump(t315);  /* runtime-computed target */  /* 0x1014d448c */
    return 0;  /* 0x1014d448c */
    t316 = ((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000) + 0xd7750000) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d44a0 */
    /* decoy store removed: slot never read */
    t317 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x1850)) + (t316));  /* 0x1014d44b0 */
    ax_indirect_jump(t317);  /* runtime-computed target */  /* 0x1014d44b8 */
    return 0;  /* 0x1014d44b8 */
    /* decoy store removed: slot never read */
    t318 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x1840)) + (0x1));  /* 0x1014d4530 */
    ax_indirect_jump(t318);  /* runtime-computed target */  /* 0x1014d4538 */
    return 0;  /* 0x1014d4538 */
    /* decoy store removed: slot never read */
    t319 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x1830)) + (0x0));  /* 0x1014d45b4 */
    ax_indirect_jump(t319);  /* runtime-computed target */  /* 0x1014d45bc */
    return 0;  /* 0x1014d45bc */
    t320 = (((*(uint8_t *)((t305) + (0xd7750000))) ^ (*(uint8_t *)((0x43e10000) + (0xd7750000))) | 0xe30a0000) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d45c4 */
    /* decoy store removed: slot never read */
    t321 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t264) + 0x1018eb000) + 0x1018eb000))) + 0x1820)) + (t320));  /* 0x1014d45d4 */
    ax_indirect_jump(t321);  /* runtime-computed target */  /* 0x1014d45dc */
    return 0;  /* 0x1014d45dc */
    /* 0x1014d45f0: bsl v0.16b, v3.16b, v1.16b */
    /* 0x1014d4614: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014d461c: fmov x8, d0 */
    t322 = (0x7d10000 | (0x7d10000 >> (*(uint32_t *)(0x43e10000 + 0x51)))) | (0x7d10000 | (0x7d10000 >> (*(uint32_t *)(0x43e10000 + 0x51))));  /* 0x1014d462c */
    /* decoy store removed: slot never read */
    t323 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1810)) + ((t322 == (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0)));  /* 0x1014d4644 */
    ax_indirect_jump(t323);  /* runtime-computed target */  /* 0x1014d464c */
    return 0;  /* 0x1014d464c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1800)) + (0x1)));  /* runtime-computed target */  /* 0x1014d46dc */
    return 0;  /* 0x1014d46dc */
L_1014d46e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1a50)) + (0x0)));  /* runtime-computed target */  /* 0x1014d4784 */
    return 0;  /* 0x1014d4784 */
    t324 = sub_1001850e0(0, t310, *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d4788 */
    /* decoy store removed: slot never read */
    t325 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x3030)) + ((t324 == (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0)));  /* 0x1014d47a0 */
    ax_indirect_jump(t325);  /* runtime-computed target */  /* 0x1014d47a8 */
    return 0;  /* 0x1014d47a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x3020)) + (0x1)));  /* runtime-computed target */  /* 0x1014d484c */
    return 0;  /* 0x1014d484c */
    t326 = sub_100008000(*(uint32_t *)(0x43e10000 + 0x51) + 0x101fd2000, t310, *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d4858 */
    t327 = sub_100008000(*(uint32_t *)(0x43e10000 + 0x51) + 0x101fd2000, t310, *(uint32_t *)(t264), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d48b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x3010)) + (0x0)));  /* runtime-computed target */  /* 0x1014d48cc */
    return 0;  /* 0x1014d48cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x2ff0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d4954 */
    return 0;  /* 0x1014d4954 */
    /* 0x1014d4988: umull x8, w8, w9 */
    t328 = ((0x1983bfff5 >> (*(uint32_t *)(0x43e10000 + 0x51))) & ~ 0x73270000) - (0x73270000 & ~ (0x1983bfff5 >> (*(uint32_t *)(0x43e10000 + 0x51))));  /* 0x1014d49a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f50)) + ((t328 > 0x71680000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d49c8 */
    return 0;  /* 0x1014d49c8 */
    /* 0x1014d4a0c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t329 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f40)) + ((((/* ubfx */ 0) + 0x850b0000) - (0x850b0000 & (/* ubfx */ 0)) < 0xbae40000 ? 1 : 0)));  /* 0x1014d4a44 */
    ax_indirect_jump(t329);  /* runtime-computed target */  /* 0x1014d4a4c */
    return 0;  /* 0x1014d4a4c */
    /* indirect call through *(uint64_t *)(0xcf230000) */  /* 0x1014d4a50 */
    /* 0x1014d4a80: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f20)) + (0x1)));  /* runtime-computed target */  /* 0x1014d4b3c */
    return 0;  /* 0x1014d4b3c */
    _getpid();  /* 0x1014d4b40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f10)) + (0x0)));  /* runtime-computed target */  /* 0x1014d4bac */
    return 0;  /* 0x1014d4bac */
    /* 0x1014d4bf0: umull x8, w8, w9 */
    t330 = (*(uint32_t *)(0x43e10000 + 0x51) + 0x18b7ffff) >> (*(uint32_t *)(0x43e10000 + 0x51)) >> (*(uint32_t *)(0x43e10000 + 0x51));  /* 0x1014d4bf4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1f00)) + ((t330 > 0xd3030000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d4c1c */
    return 0;  /* 0x1014d4c1c */
    /* decoy store removed: slot never read */
    t331 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1ef0)) + ((0 > (*(uint32_t *)(0x43e10000 + 0x51)) ? 1 : 0)));  /* 0x1014d4c34 */
    ax_indirect_jump(t331);  /* runtime-computed target */  /* 0x1014d4c3c */
    return 0;  /* 0x1014d4c3c */
    /* 0x1014d4c74: umull x9, w8, w9 */
    t332 = (0x1c2f0000 >> (*(uint32_t *)(0x43e10000 + 0x51))) + (((0x6aa3be5 / 0x1e6b5a87) & 0xd8940000) + 0x3c4d0000) - (0x1c2f0000 >> (*(uint32_t *)(0x43e10000 + 0x51)));  /* 0x1014d4c80 */
    /* decoy store removed: slot never read */
    /* 0x1014d4cd0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t333 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1ed0)) + ((((0x7df70622 >> (*(uint32_t *)(0x43e10000 + 0x51))) * 0x56780000) == 0x93420000 ? 1 : 0)));  /* 0x1014d4d00 */
    ax_indirect_jump(t333);  /* runtime-computed target */  /* 0x1014d4d08 */
    return 0;  /* 0x1014d4d08 */
    _kill(0, *(uint32_t *)(0x43e10000 + 0x51), *(uint32_t *)(t264));  /* 0x1014d4d10 */
    /* 0x1014d4d48: umull x8, w8, w9 */
    t334 = ((0x64c27acb8d0a29e >> (*(uint32_t *)(0x43e10000 + 0x51))) + 0xbe7d0000) - ((0x64c27acb8d0a29e >> (*(uint32_t *)(0x43e10000 + 0x51))) & 0xbe7d0000);  /* 0x1014d4d60 */
    /* decoy store removed: slot never read */
    t335 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x43e10000 + 0x51))) + 0x1ec0)) + (((t334 * 0xabc90000) == 0x3560000 ? 1 : 0)));  /* 0x1014d4d8c */
    ax_indirect_jump(t335);  /* runtime-computed target */  /* 0x1014d4d94 */
    return 0;  /* 0x1014d4d94 */
L_1014d4d98:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)))) = *(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000);  /* 0x1014d4dfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1eb0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d4e14 */
    return 0;  /* 0x1014d4e14 */
    t336 = (uint64_t)_nanosleep(*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)), *(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)), *(uint32_t *)(t264));  /* 0x1014d4e20 */
    /* decoy store removed: slot never read */
    t337 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e90)) + ((t336 == (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d4e38 */
    ax_indirect_jump(t337);  /* runtime-computed target */  /* 0x1014d4e40 */
    return 0;  /* 0x1014d4e40 */
    /* decoy store removed: slot never read */
    /* 0x1014d4eb8: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    t338 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e70)) + ((((0x100690000 << (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) - 0x10e690000) == 0x33180000 ? 1 : 0)));  /* 0x1014d4f00 */
    ax_indirect_jump(t338);  /* runtime-computed target */  /* 0x1014d4f08 */
    return 0;  /* 0x1014d4f08 */
    ___error(t336, *(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)), *(uint32_t *)(t264));  /* 0x1014d4f0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e60)) + 0x8));  /* runtime-computed target */  /* 0x1014d4f28 */
    return 0;  /* 0x1014d4f28 */
    /* decoy store removed: slot never read */
    t339 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e50)) + ((((0x10434fbef << (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) - 0x1073dfbef) < 0x8d100000 ? 1 : 0)));  /* 0x1014d4f90 */
    ax_indirect_jump(t339);  /* runtime-computed target */  /* 0x1014d4f98 */
    return 0;  /* 0x1014d4f98 */
    /* decoy store removed: slot never read */
    t340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e40)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d4fb0 */
    ax_indirect_jump(t340);  /* runtime-computed target */  /* 0x1014d4fb8 */
    return 0;  /* 0x1014d4fb8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000))) + 0x1e20)) + (0x0)));  /* runtime-computed target */  /* 0x1014d5038 */
    return 0;  /* 0x1014d5038 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d504c */
    goto L_1014d4d98;  /* 0x1014d5050 */
L_1014d5054:;
L_1014d5058:;
    /* 0x1014d50bc: umull x11, w10, w11 */
    t341 = 0xf480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)) - 0x3d00eb0c78f40000;  /* 0x1014d50c4 */
    t342 = ((0xf480000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + t341) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d50cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t343 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1dc0);  /* 0x1014d5138 */
    ax_indirect_jump(*(uint64_t *)((t343) + (0x0)));  /* runtime-computed target */  /* 0x1014d5144 */
    return 0;  /* 0x1014d5144 */
    /* decoy store removed: slot never read */
    t344 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1db0);  /* 0x1014d5154 */
    ax_indirect_jump(*(uint64_t *)((t344) + (*(uint32_t *)(t264))));  /* runtime-computed target */  /* 0x1014d5160 */
    return 0;  /* 0x1014d5160 */
L_1014d5164:;
    _objc_end_catch(0, *(uint64_t *)((*(uint64_t *)(0x1910000 + 0x11c0)) + (0x0)), *(uint32_t *)(t264));  /* 0x1014d5164 */
    goto L_1014d9c8c;  /* 0x1014d5168 */
L_1014d516c:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x108)) */  /* 0x1014d5174 */
    t345 = (uint64_t)_getpid();  /* 0x1014d5178 */
    /* decoy store removed: slot never read */
    t346 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1a20);  /* 0x1014d518c */
    t347 = *(uint64_t *)((t346) + ((t345 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d5190 */
    ax_indirect_jump(t347);  /* runtime-computed target */  /* 0x1014d5198 */
    return 0;  /* 0x1014d5198 */
    /* decoy store removed: slot never read */
    t348 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1a10);  /* 0x1014d51d8 */
    ax_indirect_jump(*(uint64_t *)((t348) + (0x1)));  /* runtime-computed target */  /* 0x1014d51e4 */
    return 0;  /* 0x1014d51e4 */
    _kill(t345, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t264));  /* 0x1014d51f0 */
    _kill(t345, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(t264));  /* 0x1014d522c */
    /* decoy store removed: slot never read */
    t349 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x1a00);  /* 0x1014d5238 */
    ax_indirect_jump(*(uint64_t *)((t349) + (0x0)));  /* runtime-computed target */  /* 0x1014d5244 */
    return 0;  /* 0x1014d5244 */
    /* decoy store removed: slot never read */
    t350 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) + 0x19e0);  /* 0x1014d52a4 */
    ax_indirect_jump(*(uint64_t *)((t350) + (0x1)));  /* runtime-computed target */  /* 0x1014d52b0 */
    return 0;  /* 0x1014d52b0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x148)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d52c4 */
    /* decoy store removed: slot never read */
    t351 = sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014d52d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t351 + 0x19d0)) + 0x8));  /* runtime-computed target */  /* 0x1014d52e0 */
    return 0;  /* 0x1014d52e0 */
    t352 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014d52e8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x148)) = *(uint32_t *)(t352);  /* 0x1014d52f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x148)) = *(uint32_t *)(t352);  /* 0x1014d52f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x19d0)) + 0x8));  /* runtime-computed target */  /* 0x1014d5314 */
    return 0;  /* 0x1014d5314 */
    /* 0x1014d534c: umull x8, w8, w9 */
    /* 0x1014d5368: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t353 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x19b0)) + ((((0x166eba8fcbdfa69c >> (*(uint32_t *)(t352))) ^ 0xa77f0000) >> (*(uint32_t *)(t352)) > 0xd18f0000 ? 1 : 0)));  /* 0x1014d538c */
    ax_indirect_jump(t353);  /* runtime-computed target */  /* 0x1014d5398 */
    return 0;  /* 0x1014d5398 */
    _nanosleep(0x850b0000, 0x850b0000, *(uint32_t *)(t264));  /* 0x1014d53a4 */
    t354 = (0x873f1c04 & (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000)))) | (0xc8501c04 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014d53e4 */
    t355 = ((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))) & ~ 0x4eae0000) | (0x4eae0000 & ~ (sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0x43e10000 + 0x51) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014d53e8 */
    _nanosleep(0x850b0000, 0x850b0000, *(uint32_t *)(t264));  /* 0x1014d541c */
    /* decoy store removed: slot never read */
    t356 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x19a0)) + (((((t354 ^ t355) | ~ 0xffffffffb77fffff) | 0xbe900000) < 0x5ce10000 ? 1 : 0)));  /* 0x1014d5428 */
    ax_indirect_jump(t356);  /* runtime-computed target */  /* 0x1014d5430 */
    return 0;  /* 0x1014d5430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x1990)) + ((0 == (*(uint32_t *)(t352)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d544c */
    return 0;  /* 0x1014d544c */
    t357 = (uint64_t)___error(0, 0x850b0000, *(uint32_t *)(t264));  /* 0x1014d5450 */
    /* decoy store removed: slot never read */
    t358 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x1980)) + (((*(uint32_t *)(t357)) == (*(uint32_t *)(t352)) ? 1 : 0)));  /* 0x1014d546c */
    ax_indirect_jump(t358);  /* runtime-computed target */  /* 0x1014d5474 */
    return 0;  /* 0x1014d5474 */
    goto L_1014d516c;  /* 0x1014d5478 */
L_1014d547c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x2a40)) + (*(uint32_t *)(t264))));  /* runtime-computed target */  /* 0x1014d5498 */
    return 0;  /* 0x1014d5498 */
    /* 0x1014d54f4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t359 = 0xa5910000 & ~ (((*(uint32_t *)(t352) + 0x850085f) | 0x4c0e0000) & ~ ((*(uint32_t *)(t352) + 0x850085f) ^ 0x4c0e0000) & 0x24aa0000);  /* 0x1014d5550 */
    t360 = (((*(uint32_t *)(t352) + 0x850085f) | 0x4c0e0000) & ~ ((*(uint32_t *)(t352) + 0x850085f) ^ 0x4c0e0000) & 0x24aa0000) & ~ 0xa5910000;  /* 0x1014d5554 */
    t361 = (((*(uint32_t *)(t352) + 0x850085f) | 0x4c0e0000) & ~ ((*(uint32_t *)(t352) + 0x850085f) ^ 0x4c0e0000) & 0x24aa0000) | ~ 0x7cb10000;  /* 0x1014d556c */
    /* decoy store removed: slot never read */
    t362 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x2a20)) + (((((t359 | t360) ^ 0xd9200000) | ~ t361) < 0x57440000 ? 1 : 0)));  /* 0x1014d5584 */
    ax_indirect_jump(t362);  /* runtime-computed target */  /* 0x1014d558c */
    return 0;  /* 0x1014d558c */
    _objc_end_catch(0x81000000, 0x58200000, sp + (*(uint32_t *)(t352)));  /* 0x1014d5590 */
    goto L_1014d9c8c;  /* 0x1014d5598 */
L_1014d559c:;
    /* 0x1014d55d8: umull x8, w8, w9 */
    t363 = ((0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(t352)) | ~ 0xf7e80000) * ((0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(t352)) & ~ 0xf7e80000);  /* 0x1014d55f4 */
    t364 = ((0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(t352)) | 0xf7e80000) * (0x57d602f1 / 0x62c2f244) >> (*(uint32_t *)(t352)) & (*(uint32_t *)(t352)) + t363;  /* 0x1014d5600 */
    /* decoy store removed: slot never read */
    t365 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x12c0)) + (((t364 & 0xf2ac0000) < 0x89800000 ? 1 : 0)));  /* 0x1014d562c */
    ax_indirect_jump(t365);  /* runtime-computed target */  /* 0x1014d5634 */
    return 0;  /* 0x1014d5634 */
    /* 0x1014d5638: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)(t352);  /* 0x1014d5640 */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)(t352);  /* 0x1014d5640 */
    *(uint64_t *)(0x1) = *(uint32_t *)(t352);  /* 0x1014d5644 */
    t366 = sub_10157f584(0x1, 0x58200000, sp + (*(uint32_t *)(t352)), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d5648 */
    /* 0x1014d5668: umull x8, w8, w9 */
    t367 = (0xb3890000 & ~ (0x8a5ca72f >> (*(uint32_t *)(t352)))) | ((0x8a5ca72f >> (*(uint32_t *)(t352))) & ~ 0xb3890000) ^ 0x7eb40000;  /* 0x1014d5688 */
    /* 0x1014d56a8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(t352);  /* 0x1014d56b0 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(t352);  /* 0x1014d56b0 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(t352);  /* 0x1014d56b4 */
    t368 = sub_10157f584(0x1, 0x58200000, sp + (*(uint32_t *)(t352)), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d56b8 */
    /* decoy store removed: slot never read */
    t369 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x12b0)) + (((((t367 + 0xfa010000) - 0xf3960000) - 0xfa010000) < 0x71690000 ? 1 : 0)));  /* 0x1014d56cc */
    ax_indirect_jump(t369);  /* runtime-computed target */  /* 0x1014d56d4 */
    return 0;  /* 0x1014d56d4 */
L_1014d56d8:;
    goto L_1014d7f0c;  /* 0x1014d56dc */
L_1014d56e0:;
    /* decoy store removed: slot never read */
    t370 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x15d0)) + (((*(uint32_t *)(t352)) == (*(uint32_t *)(t352)) ? 1 : 0)));  /* 0x1014d56f4 */
    ax_indirect_jump(t370);  /* runtime-computed target */  /* 0x1014d56fc */
    return 0;  /* 0x1014d56fc */
    *(uint64_t *)(0xf3960000 + 0x20) = *(uint32_t *)(0xfa010000 + 0x20);  /* 0x1014d5704 */
    *(uint64_t *)(0xf3960000 + 0x28) = *(uint32_t *)(0xfa010000 + 0x20);  /* 0x1014d5704 */
    *(uint8_t *)(0xf3960000 + 0x40) = *(uint8_t *)(0xfa010000 + 0x40);  /* 0x1014d570c */
    *(uint64_t *)(0xf3960000) = *(uint32_t *)(0xfa010000);  /* 0x1014d5714 */
    *(uint64_t *)(0xf3960000 + 0x8) = *(uint32_t *)(0xfa010000);  /* 0x1014d5714 */
    /* decoy store removed: slot never read */
    t371 = ((((0x8aae0000 & ~ (0x4fc0842 / 0x4d076132)) + 0xf9140000) + ((0x4fc0842 / 0x4d076132) & ~ 0x8aae0000) ^ 0x9f670000) > 0x58f0000 ? 1 : 0);  /* 0x1014d57c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x15a0)) + (t371)));  /* runtime-computed target */  /* 0x1014d57d8 */
    return 0;  /* 0x1014d57d8 */
    /* decoy store removed: slot never read */
    t372 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1590)) + ((((((t367 + 0xfa010000) - 0xf3960000) - 0xfa010000) < 0x71690000 ? 1 : 0) != (*(uint32_t *)(0xfa010000)) ? 1 : 0)));  /* 0x1014d57f0 */
    ax_indirect_jump(t372);  /* runtime-computed target */  /* 0x1014d57f8 */
    return 0;  /* 0x1014d57f8 */
    /* 0x1014d5858: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t373 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1580)) + (((0x38ba001000000000 >> (*(uint32_t *)(0xfa010000))) != 0x154e0000 ? 1 : 0)));  /* 0x1014d587c */
    ax_indirect_jump(t373);  /* runtime-computed target */  /* 0x1014d5884 */
    return 0;  /* 0x1014d5884 */
    _CFRelease(((((t367 + 0xfa010000) - 0xf3960000) - 0xfa010000) < 0x71690000 ? 1 : 0), 0x58200000, sp + (*(uint32_t *)(t352)));  /* 0x1014d588c */
    _CFRelease(((((t367 + 0xfa010000) - 0xf3960000) - 0xfa010000) < 0x71690000 ? 1 : 0), 0x58200000, sp + (*(uint32_t *)(t352)));  /* 0x1014d58d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1570)) + (0x1)));  /* runtime-computed target */  /* 0x1014d58f0 */
    return 0;  /* 0x1014d58f0 */
    /* 0x1014d593c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1540)) + (0x1)));  /* runtime-computed target */  /* 0x1014d59ec */
    return 0;  /* 0x1014d59ec */
    /* decoy store removed: slot never read */
    t374 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1530)) + ((0xb3890000 != (*(uint32_t *)(0xfa010000)) ? 1 : 0)));  /* 0x1014d5a04 */
    ax_indirect_jump(t374);  /* runtime-computed target */  /* 0x1014d5a0c */
    return 0;  /* 0x1014d5a0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1520)) + (0x1)));  /* runtime-computed target */  /* 0x1014d5a84 */
    return 0;  /* 0x1014d5a84 */
    _CFRelease(0xb3890000, 0x58200000, sp + (*(uint32_t *)(t352)));  /* 0x1014d5a8c */
    /* 0x1014d5ab0: umull x9, w8, w9 */
    t375 = (0x1de10000 >> (*(uint32_t *)(0xfa010000))) + (0x6650d8cf / 0x853335ad + 0xac5c0000) - (0x1de10000 >> (*(uint32_t *)(0xfa010000)));  /* 0x1014d5abc */
    _CFRelease(0xb3890000, 0x58200000, sp + (*(uint32_t *)(t352)));  /* 0x1014d5ae8 */
    /* decoy store removed: slot never read */
    t376 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x1510)) + ((((0xc1f50000 ^ t375) + t375) - ((t375 >> (*(uint32_t *)(0xfa010000))) & ~ 0xc1f50000) != 0xdb060000 ? 1 : 0)));  /* 0x1014d5af8 */
    ax_indirect_jump(t376);  /* runtime-computed target */  /* 0x1014d5b00 */
    return 0;  /* 0x1014d5b00 */
    /* 0x1014d5b50: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x14e0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d5be4 */
    return 0;  /* 0x1014d5be4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x14c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d5c44 */
    return 0;  /* 0x1014d5c44 */
    t377 = (uint64_t)_CFDataCreate(sp + (*(uint32_t *)(t352)), 0x7d10000, *(uint32_t *)(0xfa010000));  /* 0x1014d5c54 */
    _CFDataCreate(sp + (*(uint32_t *)(t352)), *(uint32_t *)(t264), *(uint32_t *)(0xfa010000));  /* 0x1014d5c64 */
    *(uint64_t *)(*(uint64_t *)(0x1910000 + 0x11c0)) = 0;  /* 0x1014d5c6c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014d5c80 */
    /* 0x1014d5cb4: umull x9, w8, w9 */
    t378 = (((0x1aba0000 >> (*(uint32_t *)(0xfa010000))) + (0x1aba0000 >> (*(uint32_t *)(0xfa010000)) - 0x7afb5ea0) + 0xeb840000) > 0x55230000 ? 1 : 0);  /* 0x1014d5cdc */
    t379 = (uint64_t)_CFDataCreate(sp + (*(uint32_t *)(t352)), 0x7d10000, *(uint32_t *)(0xfa010000));  /* 0x1014d5cec */
    _CFDataCreate(sp + (*(uint32_t *)(t352)), *(uint32_t *)(t264), *(uint32_t *)(0xfa010000));  /* 0x1014d5d00 */
    *(uint64_t *)(*(uint64_t *)(0x1910000 + 0x11c0)) = 0;  /* 0x1014d5d08 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014d5d1c */
    /* 0x1014d5d28: ccmp x23, #0, #4, ne */
    /* 0x1014d5d2c: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x14b0)) + (t378)));  /* runtime-computed target */  /* 0x1014d5d48 */
    return 0;  /* 0x1014d5d48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t352))) + 0x2d70)) + (0x0)));  /* runtime-computed target */  /* 0x1014d5dc0 */
    return 0;  /* 0x1014d5dc0 */
L_1014d5dc4:;
    /* 0x1014d5e00: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(0x850b0000) */  /* 0x1014d5e1c */
    _getpid();  /* 0x1014d5e20 */
    /* decoy store removed: slot never read */
    t380 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d60)) + (((0x63097673 >> (*(uint32_t *)(0xfa010000))) == 0x5afa0000 ? 1 : 0)));  /* 0x1014d5e2c */
    ax_indirect_jump(t380);  /* runtime-computed target */  /* 0x1014d5e34 */
    return 0;  /* 0x1014d5e34 */
    /* decoy store removed: slot never read */
    t381 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d50)) + ((0 > (*(uint32_t *)(0xfa010000)) ? 1 : 0)));  /* 0x1014d5e4c */
    ax_indirect_jump(t381);  /* runtime-computed target */  /* 0x1014d5e58 */
    return 0;  /* 0x1014d5e58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d40)) + (0x1)));  /* runtime-computed target */  /* 0x1014d5ec8 */
    return 0;  /* 0x1014d5ec8 */
    /* indirect call through *(uint64_t *)(0x850b0000) */  /* 0x1014d5ed0 */
    _getpid();  /* 0x1014d5ed4 */
    goto L_1014d5dc4;  /* 0x1014d5ed8 */
L_1014d5edc:;
    _kill(0, *(uint32_t *)(0xfa010000), *(uint32_t *)(0xfa010000));  /* 0x1014d5f2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d30)) + (0x1)));  /* runtime-computed target */  /* 0x1014d5f44 */
    return 0;  /* 0x1014d5f44 */
    _kill(0, *(uint32_t *)(0xfa010000), *(uint32_t *)(0xfa010000));  /* 0x1014d5f50 */
    goto L_1014d5edc;  /* 0x1014d5f54 */
L_1014d5f58:;
    t382 = (0x25840000 & ~ (((0x4d3773fc / 0x3002bd7f) + 0xf7950000) & 0xc9150000)) | ((((0x4d3773fc / 0x3002bd7f) + 0xf7950000) & 0xc9150000) & ~ 0x25840000);  /* 0x1014d5f94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d10)) + ((t382 < 0x742c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d5fc4 */
    return 0;  /* 0x1014d5fc4 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xfa010000))) = *(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000);  /* 0x1014d6010 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d00)) + (0x1)));  /* runtime-computed target */  /* 0x1014d6024 */
    return 0;  /* 0x1014d6024 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xfa010000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d6034 */
    *(uint64_t *)(sp + (*(uint32_t *)(0xfa010000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d6074 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2d00)) + (0x1)));  /* runtime-computed target */  /* 0x1014d6088 */
    return 0;  /* 0x1014d6088 */
    /* decoy store removed: slot never read */
    t383 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2ce0)) + (((0xfa010000 | t379) * (0xfa010000 & t379) + (0xfa010000 & ~ t379) * (t379 & ~ 0xfa010000) < 0xe590000 ? 1 : 0)));  /* 0x1014d60ec */
    ax_indirect_jump(t383);  /* runtime-computed target */  /* 0x1014d60f4 */
    return 0;  /* 0x1014d60f4 */
    _nanosleep(sp + (*(uint32_t *)(0xfa010000)), sp + (*(uint32_t *)(0xfa010000)), *(uint32_t *)(0xfa010000));  /* 0x1014d6100 */
    t384 = ((0x54008c8d << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) - 0x5531bc8d) & ~ 0xac5c0000;  /* 0x1014d6124 */
    t385 = ((0x54008c8d << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) - 0x5531bc8d) | ~ 0xac5c0000;  /* 0x1014d6128 */
    t386 = ((0x54008c8d << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) - 0x5531bc8d) & 0xac5c0000;  /* 0x1014d6134 */
    t387 = ((0x54008c8d << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) - 0x5531bc8d) | 0xac5c0000;  /* 0x1014d6138 */
    t388 = ((t387 * t386 + (t385 * t384)) & ~ (t378 ^ (t387 * t386 + (t385 * t384))) == 0x1cad0000 ? 1 : 0);  /* 0x1014d6154 */
    _nanosleep(sp + (*(uint32_t *)(0xfa010000)), sp + (*(uint32_t *)(0xfa010000)), *(uint32_t *)(0xfa010000));  /* 0x1014d6160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2cd0)) + (t388)));  /* runtime-computed target */  /* 0x1014d6174 */
    return 0;  /* 0x1014d6174 */
    /* decoy store removed: slot never read */
    t389 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2cc0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d6188 */
    ax_indirect_jump(t389);  /* runtime-computed target */  /* 0x1014d6190 */
    return 0;  /* 0x1014d6190 */
    t390 = (uint64_t)___error(0, sp + (*(uint32_t *)(0xfa010000)), *(uint32_t *)(0xfa010000));  /* 0x1014d6194 */
    t391 = ((*(uint32_t *)(t390)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d61a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2cb0)) + (t391)));  /* runtime-computed target */  /* 0x1014d61b4 */
    return 0;  /* 0x1014d61b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xfa010000))) + 0x2c90)) + (0x1)));  /* runtime-computed target */  /* 0x1014d6274 */
    return 0;  /* 0x1014d6274 */
L_1014d6278:;
    t392 = (t378 & ~ (0xfffffffff980c7d0 | t379)) | ((0xfffffffff980c7d0 | t379) & ~ t378) - (sp + (*(uint32_t *)(0xfa010000)));  /* 0x1014d629c */
    /* decoy store removed: slot never read */
    t393 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b70)) + ((t392 < 0x16770000 ? 1 : 0)));  /* 0x1014d62c4 */
    ax_indirect_jump(t393);  /* runtime-computed target */  /* 0x1014d62cc */
    return 0;  /* 0x1014d62cc */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe8)) */  /* 0x1014d62d0 */
    _getpid();  /* 0x1014d62d4 */
    /* decoy store removed: slot never read */
    t394 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b60)) + (0x0));  /* 0x1014d6338 */
    ax_indirect_jump(t394);  /* runtime-computed target */  /* 0x1014d6340 */
    return 0;  /* 0x1014d6340 */
    /* decoy store removed: slot never read */
    t395 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b50)) + (0x1));  /* 0x1014d6384 */
    ax_indirect_jump(t395);  /* runtime-computed target */  /* 0x1014d638c */
    return 0;  /* 0x1014d638c */
    /* decoy store removed: slot never read */
    t396 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b40)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d63a4 */
    ax_indirect_jump(t396);  /* runtime-computed target */  /* 0x1014d63ac */
    return 0;  /* 0x1014d63ac */
    /* 0x1014d63e8: umull x9, w8, w9 */
    t397 = (0x1af90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + (0x1af90000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000)) - 0x101ec0000);  /* 0x1014d63f4 */
    /* decoy store removed: slot never read */
    /* 0x1014d6434: umull x8, w8, w9 */
    t398 = (0xf0b87c1cb80c0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0xbc80000;  /* 0x1014d6444 */
    /* decoy store removed: slot never read */
    t399 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b20)) + ((t398 != 0x4840000 ? 1 : 0)));  /* 0x1014d6464 */
    ax_indirect_jump(t399);  /* runtime-computed target */  /* 0x1014d646c */
    return 0;  /* 0x1014d646c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000), *(uint32_t *)(0xfa010000));  /* 0x1014d6474 */
    /* decoy store removed: slot never read */
    t400 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000))) + 0x2b10)) + 0x8);  /* 0x1014d6488 */
    ax_indirect_jump(t400);  /* runtime-computed target */  /* 0x1014d6490 */
    return 0;  /* 0x1014d6490 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014d64a4 */
    t401 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(0xfa010000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014d64f4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) = *(uint32_t *)(t401);  /* 0x1014d6500 */
    /* decoy store removed: slot never read */
    t402 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2b00)) + ((((((0x2d744da1 / 0x9396ae54) * 0xc1440000) ^ 0xc00000) | 0xed320000) != 0xccf00000 ? 1 : 0)));  /* 0x1014d6510 */
    ax_indirect_jump(t402);  /* runtime-computed target */  /* 0x1014d6518 */
    return 0;  /* 0x1014d6518 */
    t403 = (t388 & ~ 0xff1fffa9) | (0xff1fffa9 & ~ t388) ^ (t388 & ~ 0xac5c0000) | (0xac5c0000 & ~ t388) | ~ 0xffffffffffbfffff;  /* 0x1014d655c */
    t404 = (t403 & 0x84410000) + (sp + (*(uint32_t *)(0xfa010000))) - (t403 & 0x84410000) & (sp + (*(uint32_t *)(0xfa010000)));  /* 0x1014d6574 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2ad0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d65d8 */
    return 0;  /* 0x1014d65d8 */
    _nanosleep(*(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint32_t *)(0xfa010000));  /* 0x1014d65e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2ac0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6648 */
    return 0;  /* 0x1014d6648 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2ab0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d66a4 */
    return 0;  /* 0x1014d66a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2aa0)) + ((0 == (*(uint32_t *)(t401)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d66c4 */
    return 0;  /* 0x1014d66c4 */
    t405 = (uint64_t)___error(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint32_t *)(0xfa010000));  /* 0x1014d66c8 */
    /* decoy store removed: slot never read */
    t406 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2a90)) + (((*(uint32_t *)(t405)) == (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d66e4 */
    ax_indirect_jump(t406);  /* runtime-computed target */  /* 0x1014d66ec */
    return 0;  /* 0x1014d66ec */
    /* decoy store removed: slot never read */
    t407 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2b80)) + ((((((0x3969649f / 0x1159150b) & 0x7d880000) - 0xe4c0000) + 0x1337b0000) > 0xffa80000 ? 1 : 0)));  /* 0x1014d6754 */
    ax_indirect_jump(t407);  /* runtime-computed target */  /* 0x1014d675c */
    return 0;  /* 0x1014d675c */
    goto L_1014d6278;  /* 0x1014d6768 */
L_1014d676c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2a40)) + (*(uint32_t *)(t264))));  /* runtime-computed target */  /* 0x1014d6788 */
    return 0;  /* 0x1014d6788 */
L_1014d678c:;
    t408 = sub_1001badf4(t405, *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d678c */
    t409 = sub_101551628(*(uint32_t *)(t401) + 0x101fd2000, *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d6798 */
L_1014d679c:;
    t410 = (((sp + (*(uint32_t *)(t401)) + 0xeec43a55) + 0xffffffffb9bff5fe) + 0x710f0000) + (t405 | ~ (((sp + (*(uint32_t *)(t401)) + 0xeec43a55) + 0xffffffffb9bff5fe) + 0x710f0000));  /* 0x1014d67c8 */
    t411 = sub_1001badf4(t409, *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d67e0 */
    t412 = sub_101551628(*(uint32_t *)(t401) + 0x101fd2000, *(uint64_t *)(((uint64_t)ax_frame) + 0xe0), *(uint32_t *)(0xfa010000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d67ec */
    /* decoy store removed: slot never read */
    t413 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x1c30)) + (((t410 + (*(uint32_t *)(t401))) < 0xd3b90000 ? 1 : 0)));  /* 0x1014d67fc */
    ax_indirect_jump(t413);  /* runtime-computed target */  /* 0x1014d6804 */
    return 0;  /* 0x1014d6804 */
L_1014d6808:;
    /* decoy store removed: slot never read */
    t414 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x1c20)) + ((t412 == (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d681c */
    ax_indirect_jump(t414);  /* runtime-computed target */  /* 0x1014d6824 */
    return 0;  /* 0x1014d6824 */
L_1014d6828:;
    t415 = (uint64_t)_dispatch_time(*(uint32_t *)(t401), 0x165a00000, *(uint32_t *)(0xfa010000));  /* 0x1014d6838 */
    t416 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t401), *(uint32_t *)(t401), *(uint32_t *)(0xfa010000));  /* 0x1014d6848 */
    t417 = (uint64_t)_objc_retainAutoreleasedReturnValue(t416);  /* 0x1014d6850 */
    t418 = (uint64_t)_dispatch_after(t415, t417, *(uint32_t *)(t401) + 0x101934000);  /* 0x1014d6868 */
    _objc_release(t417);  /* 0x1014d6870 */
    t419 = sub_100af9a94(*(uint32_t *)(t401) + 0x101fd2000, *(uint32_t *)(t401), *(uint32_t *)(t401) + 0x101934000, *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d6880 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = 0;  /* 0x1014d6884 */
    goto L_1014d6898;  /* 0x1014d6888 */
L_1014d688c:;
    _objc_begin_catch(t419, *(uint32_t *)(t401), *(uint32_t *)(t401) + 0x101934000);  /* 0x1014d688c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(t401);  /* 0x1014d6894 */
L_1014d6898:;
    t420 = (((0xd010a050 << (*(uint32_t *)(t401))) - 0xd054ecf8) | 0x8b7d0000) + ((((0xd010a050 << (*(uint32_t *)(t401))) - 0xd054ecf8) | 0x8b7d0000) & 0xe8c00000 - 0xe8c00000);  /* 0x1014d691c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x1c10)) + ((t420 == 0xecb20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d6944 */
    return 0;  /* 0x1014d6944 */
L_1014d6948:;
    /* 0x1014d6950: svc #0x80 */
    /* 0x1014d6958: svc #0x80 */
    if (((*(uint32_t *)(t401)) <= (*(uint32_t *)(t401)))) goto L_1014d6974;  /* 0x1014d6960 */
L_1014d6964:;
    /* 0x1014d6970: svc #0x80 */
L_1014d6974:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) = *(uint32_t *)(t401) + 0x101552000;  /* 0x1014d6984 */
L_1014d6988:;
    /* 0x1014d69f0: svc #0x80 */
    /* 0x1014d69f8: svc #0x80 */
    if (((*(uint32_t *)(t401)) <= (*(uint32_t *)(t401)))) goto L_1014d6a14;  /* 0x1014d6a00 */
L_1014d6a04:;
    /* 0x1014d6a10: svc #0x80 */
L_1014d6a14:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x110)) = *(uint32_t *)(t401) + 0x101552000;  /* 0x1014d6a24 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x1c00)) + (0x1)));  /* runtime-computed target */  /* 0x1014d6a3c */
    return 0;  /* 0x1014d6a3c */
L_1014d6a40:;
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) */  /* 0x1014d6a48 */
    t421 = (uint64_t)_getpid();  /* 0x1014d6a4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d90)) + ((t421 > (*(uint32_t *)(t401)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d6a68 */
    return 0;  /* 0x1014d6a68 */
L_1014d6a6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d80)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6ae8 */
    return 0;  /* 0x1014d6ae8 */
L_1014d6aec:;
    _kill(t421, *(uint32_t *)(t401), *(uint32_t *)(t401));  /* 0x1014d6af4 */
L_1014d6af8:;
    /* 0x1014d6b20: umull x8, w8, w9 */
    t422 = (((0xcc0bb4e3 / 0x1bc79883) + 0x6add0000) >> (*(uint32_t *)(t401)) + 0xdcd40000) - (((0xcc0bb4e3 / 0x1bc79883) + 0x6add0000) >> (*(uint32_t *)(t401)) & 0xdcd40000);  /* 0x1014d6b38 */
    _kill(t421, *(uint32_t *)(t401), *(uint32_t *)(t401));  /* 0x1014d6b54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d70)) + ((t422 < 0x4b0e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d6b68 */
    return 0;  /* 0x1014d6b68 */
L_1014d6b6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d50)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6bbc */
    return 0;  /* 0x1014d6bbc */
L_1014d6bc0:;
    *(uint64_t *)((t422 < 0x4b0e0000 ? 1 : 0)) = *(uint32_t *)(t401);  /* 0x1014d6bc4 */
L_1014d6bc8:;
    *(uint64_t *)((t422 < 0x4b0e0000 ? 1 : 0)) = *(uint32_t *)(t401);  /* 0x1014d6c14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d40)) + (0x1)));  /* runtime-computed target */  /* 0x1014d6c28 */
    return 0;  /* 0x1014d6c28 */
L_1014d6c2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d20)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6c88 */
    return 0;  /* 0x1014d6c88 */
L_1014d6c8c:;
    _nanosleep((t422 < 0x4b0e0000 ? 1 : 0), (t422 < 0x4b0e0000 ? 1 : 0), *(uint32_t *)(t401));  /* 0x1014d6c94 */
L_1014d6c98:;
    t423 = (*(uint32_t *)(0x1 + 0x7e8)) - (*(uint32_t *)(0x1 + 0x7e8)) & ~ (*(uint32_t *)(0xa33a0000 + 0x7e4)) ^ (*(uint32_t *)(0x1 + 0x7e8));  /* 0x1014d6ca8 */
    /* 0x1014d6cc0: eon w9, w23, w9 */
    t424 = ((((*(uint32_t *)(0xa33a0000 + 0x7e4)) + t423) | ~ 0xce600000) | ~ 0xffa0000) & ~ ((((*(uint32_t *)(0xa33a0000 + 0x7e4)) + t423) | ~ 0xce600000) | ~ 0xffa0000);  /* 0x1014d6cc4 */
    _nanosleep((t422 < 0x4b0e0000 ? 1 : 0), (t422 < 0x4b0e0000 ? 1 : 0), *(uint32_t *)(t401));  /* 0x1014d6cd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d10)) + ((t424 > 0xe6b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d6cec */
    return 0;  /* 0x1014d6cec */
L_1014d6cf0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1d00)) + ((0 == (*(uint32_t *)(t401)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d6d08 */
    return 0;  /* 0x1014d6d08 */
L_1014d6d0c:;
    t425 = (uint64_t)___error(0, (t422 < 0x4b0e0000 ? 1 : 0), *(uint32_t *)(t401));  /* 0x1014d6d0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1cf0)) + (((*(uint32_t *)(t425)) == (*(uint32_t *)(t401)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d6d2c */
    return 0;  /* 0x1014d6d2c */
L_1014d6d30:;
    t426 = (0x59b0000 & ((0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000)) | (((0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000) & ~ 0x59b0000) ^ 0xa2ce0000;  /* 0x1014d6d80 */
    /* 0x1014d6d84: eon w8, w8, w9 */
    t427 = (0x59b0000 & ((0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000)) | (((0xbdc5f84e / 0x477745dd) | ~ 0xbbcf0000) & ~ 0x59b0000) | ~ 0x8eda0000;  /* 0x1014d6db4 */
    /* decoy store removed: slot never read */
L_1014d6df8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7a3f0000 + 0x1cd0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6e3c */
    return 0;  /* 0x1014d6e3c */
    /* decoy store removed: slot never read */
    t428 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x13e0)) + ((0xe6b0000 == (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d6e58 */
    ax_indirect_jump(t428);  /* runtime-computed target */  /* 0x1014d6e60 */
    return 0;  /* 0x1014d6e60 */
    /* decoy store removed: slot never read */
    t429 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2120)) + ((t428 == (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d6e80 */
    ax_indirect_jump(t429);  /* runtime-computed target */  /* 0x1014d6e88 */
    return 0;  /* 0x1014d6e88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2110)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6f24 */
    return 0;  /* 0x1014d6f24 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) */  /* 0x1014d6f34 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x58)) */  /* 0x1014d6f88 */
    /* 0x1014d6f94: ccmp x8, #0, #4, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2100)) + (0x0)));  /* runtime-computed target */  /* 0x1014d6fb0 */
    return 0;  /* 0x1014d6fb0 */
    /* decoy store removed: slot never read */
    t430 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x20f0)) + ((t428 != (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d6fc0 */
    ax_indirect_jump(t430);  /* runtime-computed target */  /* 0x1014d6fc8 */
    return 0;  /* 0x1014d6fc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x20e0)) + 0x8));  /* runtime-computed target */  /* 0x1014d6ff4 */
    return 0;  /* 0x1014d6ff4 */
    t431 = ((0x94be0000 & ~ (0xd9f2864d / 0x2fcd98ee)) | ((0xd9f2864d / 0x2fcd98ee) & ~ 0x94be0000) ^ 0x76dd0000) | ~ ((0xd9f2864d / 0x2fcd98ee) | ~ 0xe2630000);  /* 0x1014d7030 */
    /* decoy store removed: slot never read */
    t432 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x20d0)) + ((((t431 ^ 0x13770000) + 0x82630000) < 0x9c470000 ? 1 : 0)));  /* 0x1014d7070 */
    ax_indirect_jump(t432);  /* runtime-computed target */  /* 0x1014d7078 */
    return 0;  /* 0x1014d7078 */
    /* decoy store removed: slot never read */
    t433 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x20c0)) + (((*(uint64_t *)(0xe27f0000)) == (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d70bc */
    ax_indirect_jump(t433);  /* runtime-computed target */  /* 0x1014d70c8 */
    return 0;  /* 0x1014d70c8 */
    t434 = sub_101551628(*(uint32_t *)(t401) + 0x101fd2000, 0x52cf0000, *(uint32_t *)(t401), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d70d4 */
    /* decoy store removed: slot never read */
    t435 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t401))) + 0x2010)) + ((t434 == (*(uint32_t *)(t401)) ? 1 : 0)));  /* 0x1014d70ec */
    ax_indirect_jump(t435);  /* runtime-computed target */  /* 0x1014d70f4 */
    return 0;  /* 0x1014d70f4 */
    /* 0x1014d7118: svc #0x80 */
    /* 0x1014d7120: svc #0x80 */
    if (((*(uint32_t *)(t401)) <= (*(uint32_t *)(t401)))) goto L_1014d713c;  /* 0x1014d7128 */
L_1014d712c:;
    /* 0x1014d7138: svc #0x80 */
L_1014d713c:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x140)) = *(uint32_t *)(t401) + 0x101552000;  /* 0x1014d714c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d715c */
    goto L_1014d6a40;  /* 0x1014d7174 */
L_1014d7178:;
    /* 0x1014d71b0: umull x8, w8, w9 */
    t436 = ((0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) | ~ 0x5a320000) * ((0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) & ~ 0x5a320000);  /* 0x1014d71cc */
    t437 = (0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d71d0 */
    t438 = 0x5d820000 & ~ (((0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) | 0x5a320000) * t437 + t436);  /* 0x1014d71e4 */
    t439 = (((0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) | 0x5a320000) * t437 + t436) & ~ 0x5d820000;  /* 0x1014d71e8 */
    t440 = (((0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) | 0x5a320000) * t437 + t436) & 0x5d820000;  /* 0x1014d71f0 */
    t441 = (((0x81b71dc342a35a >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) | 0x5a320000) * t437 + t436) | 0x5d820000;  /* 0x1014d71f4 */
    /* decoy store removed: slot never read */
    t442 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x13d0)) + (((t441 * t440 + (t439 * t438)) < 0x48f90000 ? 1 : 0)));  /* 0x1014d7218 */
    ax_indirect_jump(t442);  /* runtime-computed target */  /* 0x1014d7220 */
    return 0;  /* 0x1014d7220 */
    _CFRelease(0xdd7d0000, *(uint32_t *)(t401), *(uint32_t *)(t401));  /* 0x1014d7228 */
    /* 0x1014d7260: umull x8, w8, w9 */
    _CFRelease(0xdd7d0000, *(uint32_t *)(t401), *(uint32_t *)(t401));  /* 0x1014d727c */
    /* decoy store removed: slot never read */
    t443 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x13c0)) + (((0x1860fd86b >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) != 0xa96d0000 ? 1 : 0)));  /* 0x1014d7290 */
    ax_indirect_jump(t443);  /* runtime-computed target */  /* 0x1014d7298 */
    return 0;  /* 0x1014d7298 */
L_1014d729c:;
    /* decoy store removed: slot never read */
    t444 = *(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33f0)) + ((0xde250000 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d72b0 */
    ax_indirect_jump(t444);  /* runtime-computed target */  /* 0x1014d72b8 */
    return 0;  /* 0x1014d72b8 */
L_1014d72bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33e0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d734c */
    return 0;  /* 0x1014d734c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1330)) + (0x1)));  /* runtime-computed target */  /* 0x1014d73d4 */
    return 0;  /* 0x1014d73d4 */
    _CFRelease(0xdcb60000, *(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33e0)) + (0x0)), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d73dc */
    _CFRelease(0xdcb60000, *(uint64_t *)((*(uint64_t *)(0xdd7d0000 + 0x33e0)) + (0x0)), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d7440 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1320)) + (0x1)));  /* runtime-computed target */  /* 0x1014d745c */
    return 0;  /* 0x1014d745c */
    /* 0x1014d74a0: svc #0x80 */
    /* 0x1014d74a8: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)))) goto L_1014d74c4;  /* 0x1014d74b0 */
L_1014d74b4:;
    /* 0x1014d74c0: svc #0x80 */
L_1014d74c4:;
    *(uint64_t *)(0xdcb60000) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101552000;  /* 0x1014d74d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x25b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d752c */
    return 0;  /* 0x1014d752c */
    /* decoy store removed: slot never read */
    t445 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2da0)) + ((((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x602ffff) + 0xc4480000) > 0x598a0000 ? 1 : 0)));  /* 0x1014d75cc */
    ax_indirect_jump(t445);  /* runtime-computed target */  /* 0x1014d75d4 */
    return 0;  /* 0x1014d75d4 */
    /* 0x1014d75e0: svc #0x80 */
    /* 0x1014d75e8: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)))) goto L_1014d7604;  /* 0x1014d75f0 */
L_1014d75f4:;
    /* 0x1014d7600: svc #0x80 */
L_1014d7604:;
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101552000;  /* 0x1014d7614 */
    t446 = (0xbd2d3090 / 0xd7d0a3a6) + (0xbb4a0000 | ~ (0xbd2d3090 / 0xd7d0a3a6)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d763c */
    t447 = ((((t446 & 0x70ab0000) - 0xbd9f0000) + 0x18d240000) >= (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0xc34f0000) ? 1 : 0);  /* 0x1014d7660 */
    /* 0x1014d766c: svc #0x80 */
    /* 0x1014d7674: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)))) goto L_1014d7690;  /* 0x1014d767c */
L_1014d7680:;
    /* 0x1014d768c: svc #0x80 */
L_1014d7690:;
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101552000;  /* 0x1014d76a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2d90)) + (t447)));  /* runtime-computed target */  /* 0x1014d76b4 */
    return 0;  /* 0x1014d76b4 */
    t448 = ((((0xc4860fd0 / 0x44bb7470) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) | 0x2b80000) & 0x3f90000) < 0x66250000 ? 1 : 0);  /* 0x1014d76f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2790)) + (t448)));  /* runtime-computed target */  /* 0x1014d770c */
    return 0;  /* 0x1014d770c */
    t449 = sub_1001badf4(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d7710 */
    t450 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d771c */
    t451 = sub_1001badf4(t450, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d7720 */
    t452 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d772c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2780)) + 0x8));  /* runtime-computed target */  /* 0x1014d7748 */
    return 0;  /* 0x1014d7748 */
    /* decoy store removed: slot never read */
    t453 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2770)) + ((t452 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d7760 */
    ax_indirect_jump(t453);  /* runtime-computed target */  /* 0x1014d7768 */
    return 0;  /* 0x1014d7768 */
    t454 = (uint64_t)_dispatch_time(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), 0x165a00000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d777c */
    t455 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d778c */
    t456 = (uint64_t)_objc_retainAutoreleasedReturnValue(t455);  /* 0x1014d7794 */
    t457 = (uint64_t)_dispatch_after(t454, t456, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101934000);  /* 0x1014d77ac */
    _objc_release(t456);  /* 0x1014d77b4 */
    t458 = sub_100af9a94(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101934000, *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d77c4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = 0;  /* 0x1014d77c8 */
    goto L_1014d77dc;  /* 0x1014d77cc */
L_1014d77d0:;
    _objc_begin_catch(t458, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101934000);  /* 0x1014d77d0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d77d8 */
L_1014d77dc:;
    /* 0x1014d7864: umull x8, w8, w9 */
    t459 = (0x335f85f444e00000 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d7868 */
    /* decoy store removed: slot never read */
    t460 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2760)) + ((t459 != 0x14350000 ? 1 : 0)));  /* 0x1014d7888 */
    ax_indirect_jump(t460);  /* runtime-computed target */  /* 0x1014d7890 */
    return 0;  /* 0x1014d7890 */
    /* 0x1014d78c8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t461 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x12f0)) + ((((0x24cd0cba15800000 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) | 0x161a0000) > 0xed080000 ? 1 : 0)));  /* 0x1014d78f8 */
    ax_indirect_jump(t461);  /* runtime-computed target */  /* 0x1014d7900 */
    return 0;  /* 0x1014d7900 */
L_1014d7904:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x12e0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d796c */
    return 0;  /* 0x1014d796c */
    *(uint8_t *)(0x7d10000) = 0;  /* 0x1014d7974 */
    goto L_1014d7904;  /* 0x1014d7978 */
L_1014d797c:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x38) = 0x7d10000;  /* 0x1014d7994 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x12d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d799c */
    return 0;  /* 0x1014d799c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1290)) + (0x0)));  /* runtime-computed target */  /* 0x1014d7a20 */
    return 0;  /* 0x1014d7a20 */
    /* 0x1014d7a24: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d7a2c */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d7a2c */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d7a30 */
    t462 = sub_10157f584(0x1, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101934000, *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d7a34 */
    /* 0x1014d7a74: umull x8, w8, w9 */
    /* 0x1014d7a98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d7aa0 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d7aa0 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000);  /* 0x1014d7aa4 */
    t463 = sub_10157f584(0x1, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101934000, *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d7aa8 */
    /* decoy store removed: slot never read */
    t464 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1280)) + ((((0x5fae5ac795d00000 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * 0x92300000) > 0xdd1e0000 ? 1 : 0)));  /* 0x1014d7ab8 */
    ax_indirect_jump(t464);  /* runtime-computed target */  /* 0x1014d7ac0 */
    return 0;  /* 0x1014d7ac0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1270)) + (0x54f20000)));  /* runtime-computed target */  /* 0x1014d7adc */
    return 0;  /* 0x1014d7adc */
    t465 = sub_101547480(0xcb1b0000, 0x1, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101934000, *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d7ae8 */
    goto L_1014d56d8;  /* 0x1014d7aec */
L_1014d7af0:;
    /* decoy store removed: slot never read */
    t466 = *(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x3420)) + ((0x54f20000 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d7b04 */
    ax_indirect_jump(t466);  /* runtime-computed target */  /* 0x1014d7b0c */
    return 0;  /* 0x1014d7b0c */
L_1014d7b10:;
    t467 = (((0x4221a214 << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) - 0x4f21e21c) & ~ 0xd4c80000) << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d7b50 */
    t468 = (t467 - (((0x4221a214 << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) - 0x4f21e21c) ^ 0xd4c80000)) - 0x5ea60000;  /* 0x1014d7b60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x3410)) + (((t468 + 0x9bfd0000) < 0x427e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d7b90 */
    return 0;  /* 0x1014d7b90 */
L_1014d7b94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x3400)) + (0x1)));  /* runtime-computed target */  /* 0x1014d7be4 */
    return 0;  /* 0x1014d7be4 */
    /* decoy store removed: slot never read */
    t469 = *(uint64_t *)((*(uint64_t *)(0x54f20000 + 0xd60)) + ((0x9a760000 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d7c00 */
    ax_indirect_jump(t469);  /* runtime-computed target */  /* 0x1014d7c08 */
    return 0;  /* 0x1014d7c08 */
    __ZdlPvm(0x9a760000, (*(uint64_t *)(0x9cbe0000 + 0x10)) - 0x9a760000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d7c1c */
    t470 = (*(uint64_t *)(0x9cbe0000 + 0x10)) - (((0x5fae5ac795d00000 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * 0x92300000) > 0xdd1e0000 ? 1 : 0);  /* 0x1014d7c68 */
    t471 = (t470 - 0x9a760000) + (((0x5fae5ac795d00000 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * 0x92300000) > 0xdd1e0000 ? 1 : 0);  /* 0x1014d7c70 */
    __ZdlPvm(0x9a760000, t471, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d7c78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x54f20000 + 0xd80)) + (0x1)));  /* runtime-computed target */  /* 0x1014d7c8c */
    return 0;  /* 0x1014d7c8c */
    /* decoy store removed: slot never read */
    t472 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1470)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d7ca4 */
    ax_indirect_jump(t472);  /* runtime-computed target */  /* 0x1014d7cac */
    return 0;  /* 0x1014d7cac */
    /* 0x1014d7cf4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1450)) + (0x1)));  /* runtime-computed target */  /* 0x1014d7d78 */
    return 0;  /* 0x1014d7d78 */
    /* decoy store removed: slot never read */
    t473 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1440)) + ((0xd6650000 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d7d90 */
    ax_indirect_jump(t473);  /* runtime-computed target */  /* 0x1014d7d98 */
    return 0;  /* 0x1014d7d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1430)) + (0x1)));  /* runtime-computed target */  /* 0x1014d7e34 */
    return 0;  /* 0x1014d7e34 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x13f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d7f08 */
    return 0;  /* 0x1014d7f08 */
L_1014d7f0c:;
    /* 0x1014d7f40: umull x11, w10, w11 */
    t474 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x210104c) - (0x8420000 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)));  /* 0x1014d7f48 */
    /* 0x1014d7f58: bfxil w11, w10, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x1230)) + ((((0x5c5d0f27 / 0x2dae2eb7) & 0x2c850000) == 0xf9e60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d7fd0 */
    return 0;  /* 0x1014d7fd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xd6650000 + 0x1210)) + ((((0x5c5d0f27 / 0x2dae2eb7) & 0x2c850000) == 0xf9e60000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d7ff4 */
    return 0;  /* 0x1014d7ff4 */
L_1014d7ff8:;
    /* 0x1014d8034: umull x12, w12, w13 */
    t475 = (((0x11b2a8eb / 0xf15f55dc) >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) | 0x1b2e0000) == 0x94bc0000 ? 1 : 0);  /* 0x1014d8054 */
    /* decoy store removed: slot never read */
    t476 = (0xf7010000 & ~ ((0x3816 << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) - 0x88203816)) | (((0x3816 << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) - 0x88203816) & ~ 0xf7010000);  /* 0x1014d809c */
    t477 = (t476 ^ 0xcc350000) | ~ (((0x3816 << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) - 0x88203816) | ~ 0x3b340000);  /* 0x1014d80ac */
    /* decoy store removed: slot never read */
    t478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1350)) + (((t477 + (0xe1380000 & ~ (t477 ^ 0xe1380000) - 0xe1380000)) > 0xa4940000 ? 1 : 0)));  /* 0x1014d80d4 */
    ax_indirect_jump(t478);  /* runtime-computed target */  /* 0x1014d80dc */
    return 0;  /* 0x1014d80dc */
    /* decoy store removed: slot never read */
    t479 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1340)) + ((0x1 != (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d8114 */
    ax_indirect_jump(t479);  /* runtime-computed target */  /* 0x1014d8120 */
    return 0;  /* 0x1014d8120 */
    t480 = ((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) - 0xffe50000) != (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0);  /* 0x1014d817c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x80b90000 + 0x3240)) + (t480)));  /* runtime-computed target */  /* 0x1014d8194 */
    return 0;  /* 0x1014d8194 */
L_1014d8198:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x80b90000 + 0x3430)) + (0x1)));  /* runtime-computed target */  /* 0x1014d820c */
    return 0;  /* 0x1014d820c */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x10207a000) */  /* 0x1014d821c */
    t481 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x10207a000)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8228 */
    /* 0x1014d8234: bics wzr, w9, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x18c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d8250 */
    return 0;  /* 0x1014d8250 */
L_1014d8254:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x18a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d82d0 */
    return 0;  /* 0x1014d82d0 */
    t482 = sub_1018d70b8(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x10207a000, *(uint64_t *)((*(uint64_t *)(0x80b90000 + 0x3430)) + (0x1)), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(t264), t288, 0x9faa0000);  /* 0x1014d82d4 */
    goto L_1014d8254;  /* 0x1014d82d8 */
L_1014d82dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x3120)) + (0x1)));  /* runtime-computed target */  /* 0x1014d8354 */
    return 0;  /* 0x1014d8354 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x3110)) + (0x1)));  /* runtime-computed target */  /* 0x1014d83c8 */
    return 0;  /* 0x1014d83c8 */
    /* 0x1014d8418: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t483 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2fc0)) + (((0xffffffffa122fefe >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) < 0x89d00000 ? 1 : 0)));  /* 0x1014d843c */
    ax_indirect_jump(t483);  /* runtime-computed target */  /* 0x1014d8444 */
    return 0;  /* 0x1014d8444 */
    t484 = ((0xffbf3fbf | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2fc0))) + 0x6c60000) ^ t483;  /* 0x1014d8474 */
    t485 = ((0xffbf3fbf | ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x2fc0))) + 0x6c60000) & ~ t483;  /* 0x1014d8478 */
    /* decoy store removed: slot never read */
    t486 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1950)) + ((((t485 << (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) - t484) < 0x5aba0000 ? 1 : 0)));  /* 0x1014d84b0 */
    ax_indirect_jump(t486);  /* runtime-computed target */  /* 0x1014d84b8 */
    return 0;  /* 0x1014d84b8 */
    /* decoy store removed: slot never read */
    t487 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1940)) + (((*(uint8_t *)(0xbef90000 + 0x38)) == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d84d0 */
    ax_indirect_jump(t487);  /* runtime-computed target */  /* 0x1014d84d8 */
    return 0;  /* 0x1014d84d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = (*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d84e0 */
    t488 = (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)))) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d84e8 */
    /* decoy store removed: slot never read */
    t489 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1930)) + ((t488 < (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d8500 */
    ax_indirect_jump(t489);  /* runtime-computed target */  /* 0x1014d8508 */
    return 0;  /* 0x1014d8508 */
    /* 0x1014d8558: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t490 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1920)) + (((0x126efdd37 >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) != 0x90e0000 ? 1 : 0)));  /* 0x1014d857c */
    ax_indirect_jump(t490);  /* runtime-computed target */  /* 0x1014d8584 */
    return 0;  /* 0x1014d8584 */
L_1014d8588:;
    t491 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8594 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = t491;  /* 0x1014d85a0 */
    t492 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = t492;  /* 0x1014d85b0 */
    t493 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85bc */
    t494 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = t493 & t494;  /* 0x1014d85c8 */
    t495 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85d4 */
    t496 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) - t495) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85dc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t496;  /* 0x1014d85e0 */
    t497 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85ec */
    t498 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d85f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = t497 & t498;  /* 0x1014d85f8 */
    t499 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8604 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = t499;  /* 0x1014d8608 */
    t500 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8614 */
    t501 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6));  /* 0x1014d861c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = t500 & t501;  /* 0x1014d8628 */
    t502 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8634 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t502;  /* 0x1014d8638 */
    t503 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8640 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t503;  /* 0x1014d8644 */
    t504 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d864c */
    t505 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) - t504) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8654 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = t505;  /* 0x1014d8658 */
    t506 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8664 */
    t507 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8668 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa) = t506 & t507;  /* 0x1014d8670 */
    t508 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d867c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb) = t508;  /* 0x1014d8680 */
    t509 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d868c */
    t510 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc)) - t509) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8694 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc) = t510;  /* 0x1014d8698 */
    t511 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd));  /* 0x1014d86a4 */
    t512 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d86ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd) = t511 | t512;  /* 0x1014d86b4 */
    t513 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d86bc */
    t514 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) - t513) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d86c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe) = t514;  /* 0x1014d86c8 */
    t515 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d86d0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf) = t515;  /* 0x1014d86d4 */
    t516 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d86e0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10) = t516;  /* 0x1014d86e4 */
    t517 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8700 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = t517;  /* 0x1014d8704 */
    t518 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1));  /* 0x1014d8710 */
    t519 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8718 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = (t518 | t519) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8724 */
    t520 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8730 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = t520;  /* 0x1014d8734 */
    t521 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d873c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t521;  /* 0x1014d8740 */
    t522 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d874c */
    t523 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) - t522) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8754 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = t523;  /* 0x1014d8758 */
    t524 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5));  /* 0x1014d8764 */
    t525 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d876c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = t524 | t525;  /* 0x1014d8774 */
    t526 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8780 */
    t527 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8784 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = (t526 | t527) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8790 */
    t528 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d879c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t528;  /* 0x1014d87a0 */
    t529 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t529;  /* 0x1014d87b0 */
    t530 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87b8 */
    t531 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) - t530) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87c0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = t531;  /* 0x1014d87c4 */
    t532 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87cc */
    t533 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa));  /* 0x1014d87d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa) = t532 | t533;  /* 0x1014d87e0 */
    t534 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87e8 */
    t535 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) - t534) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb) = t535;  /* 0x1014d87f4 */
    t536 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d87fc */
    t537 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc));  /* 0x1014d8804 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc) = t536 | t537;  /* 0x1014d8810 */
    t538 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d881c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd) = t538;  /* 0x1014d8820 */
    t539 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d882c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe) = t539;  /* 0x1014d8830 */
    t540 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf));  /* 0x1014d883c */
    t541 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8844 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf) = t540 | t541;  /* 0x1014d884c */
    t542 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10));  /* 0x1014d8858 */
    t543 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8860 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10) = (t542 | t543) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8870 */
    t544 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d887c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11) = t544;  /* 0x1014d8880 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12);  /* 0x1014d8888 */
    t545 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13));  /* 0x1014d8894 */
    t546 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d889c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13) = t545 | t546;  /* 0x1014d88a4 */
    t547 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14));  /* 0x1014d88b0 */
    t548 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d88b8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14) = t547 | t548;  /* 0x1014d88c0 */
    t549 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15));  /* 0x1014d88cc */
    t550 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d88d0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15) = t549 | t550;  /* 0x1014d88d8 */
    t551 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x16)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d88e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x16) = t551;  /* 0x1014d88e8 */
    t552 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d88f4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x17) = t552;  /* 0x1014d88f8 */
    t553 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x18)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8904 */
    t554 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x18));  /* 0x1014d890c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x18) = t553 & t554;  /* 0x1014d8918 */
    t555 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x19)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8924 */
    t556 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x19)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8928 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x19) = t555 | t556;  /* 0x1014d8930 */
    t557 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1a)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d893c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1a) = t557;  /* 0x1014d8940 */
    t558 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d894c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1b) = t558;  /* 0x1014d8950 */
    t559 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1c)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d895c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1c) = t559;  /* 0x1014d8960 */
    t560 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1d)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8968 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1d) = t560;  /* 0x1014d896c */
    t561 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1e)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8978 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1e) = t561;  /* 0x1014d897c */
    t562 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1f)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8984 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1f) = t562;  /* 0x1014d8988 */
    t563 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8998 */
    t564 = ((*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) - t563) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d89a0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = t564;  /* 0x1014d89ac */
    t565 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d89b8 */
    t566 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1));  /* 0x1014d89bc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = t565 | t566;  /* 0x1014d89c8 */
    t567 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2));  /* 0x1014d89d0 */
    t568 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d89d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = (t567 | t568) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d89e4 */
    t569 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d89ec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t569;  /* 0x1014d89f0 */
    t570 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4));  /* 0x1014d89fc */
    t571 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a00 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = (t570 | t571) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a10 */
    t572 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a1c */
    t573 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a20 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = (t572 | t573) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a30 */
    t574 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a3c */
    t575 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) - t574) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a44 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = t575;  /* 0x1014d8a48 */
    t576 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a54 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t576;  /* 0x1014d8a58 */
    t577 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a60 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t577;  /* 0x1014d8a64 */
    t578 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = t578;  /* 0x1014d8a78 */
    t579 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a80 */
    t580 = ((*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) - t579) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8a90 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = t580;  /* 0x1014d8a94 */
    t581 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8aa0 */
    t582 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8aa4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = (t581 | t582) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ab0 */
    t583 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8abc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = t583;  /* 0x1014d8ac0 */
    t584 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ac8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t584;  /* 0x1014d8acc */
    t585 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ad4 */
    t586 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) - t585) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8adc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = t586;  /* 0x1014d8ae0 */
    t587 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ae8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = t587;  /* 0x1014d8aec */
    t588 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6));  /* 0x1014d8af8 */
    t589 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8afc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = t588 | t589;  /* 0x1014d8b04 */
    t590 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t590;  /* 0x1014d8b14 */
    t591 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b20 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t591;  /* 0x1014d8b24 */
    t592 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b30 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = t592;  /* 0x1014d8b34 */
    t593 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b40 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa) = t593;  /* 0x1014d8b44 */
    t594 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb) = t594;  /* 0x1014d8b54 */
    t595 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b5c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc) = t595;  /* 0x1014d8b60 */
    t596 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd));  /* 0x1014d8b6c */
    t597 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b74 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd) = t596 | t597;  /* 0x1014d8b7c */
    t598 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b84 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe) = t598;  /* 0x1014d8b88 */
    t599 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b94 */
    t600 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8b98 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf) = t599 | t600;  /* 0x1014d8ba0 */
    t601 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10));  /* 0x1014d8bac */
    t602 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8bb0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10) = t601 | t602;  /* 0x1014d8bb8 */
    t603 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8bc4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11) = t603;  /* 0x1014d8bc8 */
    t604 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8bd4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12) = t604;  /* 0x1014d8bd8 */
    t605 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8be4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13) = t605;  /* 0x1014d8be8 */
    t606 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8bf4 */
    t607 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8bf8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14) = t606 & t607;  /* 0x1014d8c00 */
    t608 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15));  /* 0x1014d8c0c */
    t609 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8c14 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15) = (t608 | t609) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8c24 */
    t610 = (0x2a3df199dea80000 & ~ ((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ^ 0xcc04d9fadfb30000)) | (((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ^ 0xcc04d9fadfb30000) & ~ 0x2a3df199dea80000);  /* 0x1014d8c84 */
    t611 = ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x20)) + 0xad7126862700000) - ((*(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x20)) & 0xad7126862700000);  /* 0x1014d8cd8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x20) = t611;  /* 0x1014d8cdc */
    t612 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8cf0 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = t612;  /* 0x1014d8cfc */
    t613 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d04 */
    t614 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) - t613) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d0c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = t614;  /* 0x1014d8d10 */
    t615 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = t615;  /* 0x1014d8d20 */
    t616 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t616;  /* 0x1014d8d2c */
    t617 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d34 */
    t618 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) - t617) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = t618;  /* 0x1014d8d40 */
    t619 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d48 */
    t620 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) - t619) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = t620;  /* 0x1014d8d54 */
    t621 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6));  /* 0x1014d8d60 */
    t622 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d68 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = (t621 | t622) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d74 */
    t623 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d80 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t623;  /* 0x1014d8d84 */
    t624 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d8c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t624;  /* 0x1014d8d90 */
    t625 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8d9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = t625;  /* 0x1014d8da0 */
    t626 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8da8 */
    t627 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) - t626) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8db0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa) = t627;  /* 0x1014d8db4 */
    t628 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8dbc */
    t629 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) - t628) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8dc4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb) = t629;  /* 0x1014d8dc8 */
    t630 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8dd0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc) = t630;  /* 0x1014d8dd4 */
    t631 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ddc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd) = t631;  /* 0x1014d8de0 */
    t632 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8dec */
    t633 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8df0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe) = t632 | t633;  /* 0x1014d8df8 */
    t634 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf));  /* 0x1014d8e00 */
    t635 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e04 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf) = t634 | t635;  /* 0x1014d8e10 */
    t636 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e18 */
    t637 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10)) - t636) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e20 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10) = t637;  /* 0x1014d8e24 */
    t638 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e2c */
    t639 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11)) - t638) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e34 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11) = t639;  /* 0x1014d8e38 */
    t640 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e40 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12) = t640;  /* 0x1014d8e44 */
    t641 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13));  /* 0x1014d8e50 */
    t642 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e54 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13) = (t641 | t642) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e60 */
    t643 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e6c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14) = t643;  /* 0x1014d8e70 */
    t644 = (*(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e8c */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = t644;  /* 0x1014d8e90 */
    t645 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8e9c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = t645;  /* 0x1014d8ea0 */
    t646 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ea8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = t646;  /* 0x1014d8eac */
    t647 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8eb8 */
    t648 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) - t647) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ec0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t648;  /* 0x1014d8ec4 */
    t649 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ed0 */
    t650 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ed4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = t649 | t650;  /* 0x1014d8edc */
    t651 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ee4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = t651;  /* 0x1014d8ee8 */
    t652 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ef0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = t652;  /* 0x1014d8ef4 */
    t653 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8efc */
    t654 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) - t653) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f04 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t654;  /* 0x1014d8f08 */
    t655 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t655;  /* 0x1014d8f14 */
    t656 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f1c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = t656;  /* 0x1014d8f20 */
    t657 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f28 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xa) = t657;  /* 0x1014d8f2c */
    t658 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f38 */
    t659 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f3c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xb) = t658 & t659;  /* 0x1014d8f48 */
    t660 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f50 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xc) = t660;  /* 0x1014d8f54 */
    t661 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f60 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xd) = t661;  /* 0x1014d8f64 */
    t662 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe));  /* 0x1014d8f70 */
    t663 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f78 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xe) = (t662 | t663) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8f84 */
    t664 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf));  /* 0x1014d8f90 */
    /* 0x1014d8f94: bfxil w0, w12, #0, #1 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0xf) = t664;  /* 0x1014d8f9c */
    t665 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fa4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x10) = t665;  /* 0x1014d8fa8 */
    t666 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fb0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x11) = t666;  /* 0x1014d8fb4 */
    t667 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fbc */
    t668 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12)) - t667) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fc4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x12) = t668;  /* 0x1014d8fc8 */
    t669 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fd4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x13) = t669;  /* 0x1014d8fd8 */
    t670 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fe4 */
    t671 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14)) - t670) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8fec */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x14) = t671;  /* 0x1014d8ff0 */
    t672 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d8ff8 */
    t673 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15));  /* 0x1014d8ffc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x15) = t672 & t673;  /* 0x1014d9008 */
    t674 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x16)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9010 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x16) = t674;  /* 0x1014d9014 */
    t675 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x17)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9020 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x17) = t675;  /* 0x1014d9024 */
    t676 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x18)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d902c */
    t677 = ((*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x18)) - t676) - (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9034 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x18) = t677;  /* 0x1014d9038 */
    t678 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x19)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9044 */
    t679 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x19)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9048 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x19) = t678 & t679;  /* 0x1014d9054 */
    t680 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1a));  /* 0x1014d9060 */
    t681 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1a)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9064 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1a) = (t680 | t681) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9070 */
    t682 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1b)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d907c */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1b) = t682;  /* 0x1014d9080 */
    *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) = *(uint8_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000);  /* 0x1014d9098 */
    t683 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1));  /* 0x1014d90a4 */
    t684 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d90ac */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x1) = (t683 | t684) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d90b8 */
    t685 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d90c4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x2) = t685;  /* 0x1014d90c8 */
    t686 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d90d4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x3) = t686;  /* 0x1014d90d8 */
    t687 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d90e4 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x4) = t687;  /* 0x1014d90e8 */
    t688 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d90f0 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x5) = t688;  /* 0x1014d90f4 */
    t689 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9100 */
    t690 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9104 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x6) = t689 | t690;  /* 0x1014d910c */
    t691 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7)) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9114 */
    t692 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8)) | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9120 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x7) = t691;  /* 0x1014d9124 */
    t693 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) | ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8));  /* 0x1014d912c */
    t694 = (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9));  /* 0x1014d9138 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x8) = t693 & t692;  /* 0x1014d913c */
    t695 = (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9)) & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9144 */
    t696 = (*(uint32_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x1920)) + 0x6c)) + (*(uint32_t *)(t490 + 0x70));  /* 0x1014d9158 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000) + 0x9) = (t694 | t695) ^ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9164 */
    /* decoy store removed: slot never read */
    t697 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x34d0)) + ((((t696 ^ 0x711f0000) + 0xa8eb0000) > 0x1b010000 ? 1 : 0)));  /* 0x1014d9190 */
    ax_indirect_jump(t697);  /* runtime-computed target */  /* 0x1014d9198 */
    return 0;  /* 0x1014d9198 */
    t698 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d91a4 */
    t699 = (0x67f7b3ae & ~ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * ((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ 0x67f7b3ae);  /* 0x1014d91c4 */
    t700 = (0x67f7b3ae | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * (0x67f7b3ae & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + t699;  /* 0x1014d91d0 */
    t701 = (t700 & ~ (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * ((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) & ~ t700);  /* 0x1014d91dc */
    t702 = (t700 | (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) * (t700 & (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + t701;  /* 0x1014d91e8 */
    t703 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000), *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9210 */
    /* decoy store removed: slot never read */
    t704 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) + 0x3040)) + (((t702 & 0xdc010000) == 0xdcc30000 ? 1 : 0)));  /* 0x1014d9220 */
    ax_indirect_jump(t704);  /* runtime-computed target */  /* 0x1014d9228 */
    return 0;  /* 0x1014d9228 */
    /* decoy store removed: slot never read */
    t705 = *(uint64_t *)((*(uint64_t *)(((t702 & 0xdc010000) == 0xdcc30000 ? 1 : 0) + 0x3220)) + ((t703 == (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014d9244 */
    ax_indirect_jump(t705);  /* runtime-computed target */  /* 0x1014d924c */
    return 0;  /* 0x1014d924c */
L_1014d9250:;
    /* 0x1014d929c: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    t706 = *(uint64_t *)((*(uint64_t *)(((t702 & 0xdc010000) == 0xdcc30000 ? 1 : 0) + 0x3440)) + (((0xbb776fff >> (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000))) != 0x31980000 ? 1 : 0)));  /* 0x1014d92bc */
    ax_indirect_jump(t706);  /* runtime-computed target */  /* 0x1014d92c4 */
    return 0;  /* 0x1014d92c4 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20);  /* 0x1014d92cc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x28) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20);  /* 0x1014d92cc */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x40) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x40);  /* 0x1014d92d4 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d92dc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d92dc */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x41) = *(uint32_t *)(0x7d10000);  /* 0x1014d92e8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x51) = *(uint32_t *)(0x7d10000);  /* 0x1014d92ec */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x64) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)));  /* 0x1014d92f8 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d9304 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x94) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d9308 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x84) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d930c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x74) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d9310 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0xb8) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d9318 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20);  /* 0x1014d933c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x28) = *(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20);  /* 0x1014d933c */
    /* 0x1014d9340: umull x9, w9, w10 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x40) = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x40);  /* 0x1014d9348 */
    t707 = ((0xbde120f0 / 0x198ae8e3) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20)) & t705) | ((0xbde120f0 / 0x198ae8e3) >> (*(uint32_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x20)) & ~ t705);  /* 0x1014d935c */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9374 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d9374 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x41) = *(uint32_t *)(0x7d10000);  /* 0x1014d9380 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x51) = *(uint32_t *)(0x7d10000);  /* 0x1014d9384 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x64) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)));  /* 0x1014d9390 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0xa0) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d939c */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x94) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d93a0 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x84) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d93a4 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x74) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d93a8 */
    *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0xb8) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d93b0 */
    /* decoy store removed: slot never read */
    t708 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x1420);  /* 0x1014d93bc */
    ax_indirect_jump(*(uint64_t *)((t708) + ((t707 == 0x9d340000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d93c8 */
    return 0;  /* 0x1014d93c8 */
    _CFRelease(*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000) + 0x101fd2000, t706, *(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000));  /* 0x1014d93d0 */
    goto L_1014d7ff8;  /* 0x1014d93d4 */
L_1014d93d8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd0) = 0;  /* 0x1014d93d8 */
    /* decoy store removed: slot never read */
    t709 = *(uint64_t *)((*(uint64_t *)(t692 + 0x34f0)) + ((t705 == (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)) ? 1 : 0)));  /* 0x1014d93ec */
    ax_indirect_jump(t709);  /* runtime-computed target */  /* 0x1014d93fc */
    return 0;  /* 0x1014d93fc */
L_1014d9400:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t692 + 0x34d0)) + (0x1)));  /* runtime-computed target */  /* 0x1014d9444 */
    return 0;  /* 0x1014d9444 */
L_1014d9448:;
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c) + 0x1020f5000)) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d9454 */
    t710 = (sp - 0x3) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9460 */
    t711 = (t710 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9470 */
    t712 = (t711 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9480 */
    t713 = (t712 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9490 */
    t714 = (t713 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d94a0 */
    t715 = (t714 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d94b0 */
    t716 = (t715 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d94c0 */
    t717 = (t716 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d94d0 */
    t718 = (t717 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d94e0 */
    t719 = (t718 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d94f0 */
    t720 = (t719 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9500 */
    t721 = (t720 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9510 */
    t722 = (t721 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9520 */
    t723 = (t722 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9530 */
    t724 = (t723 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9540 */
    t725 = (t724 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9550 */
    t726 = (t725 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9560 */
    t727 = (t726 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9570 */
    t728 = (t727 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9580 */
    t729 = (t728 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9590 */
    t730 = (t729 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d95a0 */
    t731 = (t730 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d95b0 */
    t732 = (t731 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d95c0 */
    t733 = (t732 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d95d0 */
L_1014d95e0:;
    /* 0x1014d95fc: umull x8, w8, w9 */
    t734 = (0x1143d0 >> (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) * 0x28ac0000 + 0xdfe00000;  /* 0x1014d9614 */
    *(uint64_t *)((*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c) + 0x1020f5000)) = *(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c);  /* 0x1014d9634 */
    t735 = (t733 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9638 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = t735;  /* 0x1014d963c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x170) = t735 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9648 */
    t736 = (t735 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9650 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x180) = t736;  /* 0x1014d9654 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x178) = t736 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9660 */
    t737 = (t736 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9668 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe8) = t737;  /* 0x1014d966c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = t737 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9678 */
    t738 = (t737 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9680 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x190) = t738;  /* 0x1014d9684 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x188) = t738 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9690 */
    t739 = (t738 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9698 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf0) = t739;  /* 0x1014d969c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x130) = t739 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d96a8 */
    t740 = (t739 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d96b0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x158) = t740;  /* 0x1014d96b4 */
    /* decoy store removed: slot never read */
    t741 = (t740 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d96c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = t741;  /* 0x1014d96cc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x120) = t741 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d96d8 */
    t742 = (t741 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d96e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t743 = (t742 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d96f8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = t743;  /* 0x1014d96fc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x118) = t743 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9708 */
    t744 = (t743 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9710 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x108) = t744;  /* 0x1014d9714 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x148) = t744 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9720 */
    t745 = (t744 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9728 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = t745;  /* 0x1014d972c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x128) = t745 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9738 */
    t746 = (t745 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9740 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x140) = t746;  /* 0x1014d9744 */
    t747 = (t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9754 */
    t748 = (t747 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9764 */
    t749 = (t748 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9774 */
    t750 = (t749 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9784 */
    t751 = (t750 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9794 */
    t752 = (t751 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d97a4 */
    t753 = (t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d97b4 */
    t754 = (t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d97c4 */
    t755 = (t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d97d4 */
    t756 = (t755 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d97e4 */
    t757 = (t756 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d97f4 */
    t758 = (t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9804 */
    t759 = (t758 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c));  /* 0x1014d9814 */
    /* decoy store removed: slot never read */
    t760 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x34c0);  /* 0x1014d9824 */
    ax_indirect_jump(*(uint64_t *)((t760) + ((t734 > 0xcf1c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d9830 */
    return 0;  /* 0x1014d9830 */
    t761 = ((t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) == (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)) ? 1 : 0);  /* 0x1014d983c */
    /* decoy store removed: slot never read */
    t762 = *(uint64_t *)((sp + (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x28a0);  /* 0x1014d9888 */
    ax_indirect_jump(*(uint64_t *)((t762) + (t761)));  /* runtime-computed target */  /* 0x1014d9898 */
    return 0;  /* 0x1014d9898 */
    t763 = t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)) - 0xd848acde;  /* 0x1014d98b0 */
    t764 = ((t763 + (0xdec20000 & ~ (t763 ^ 0xdec20000) - 0xdec20000)) & 0x5c8b0000) | ~ ((t763 + (0xdec20000 & ~ (t763 ^ 0xdec20000) - 0xdec20000)) | 0x5c8b0000);  /* 0x1014d98cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t755 + 0x31d0)) + ((t764 >= 0x8e5f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d98fc */
    return 0;  /* 0x1014d98fc */
    /* 0x1014d9910: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014d9918: fmov x8, d0 */
    t765 = (t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) | (t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014d991c */
    t766 = ((t765 | t765) | (t765 | t765) >> (*(uint32_t *)(t758 + 0xa4)) == (*(uint32_t *)(t758 + 0xa4)) ? 1 : 0);  /* 0x1014d9930 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t755 + 0x31c0)) + (t766)));  /* runtime-computed target */  /* 0x1014d9944 */
    return 0;  /* 0x1014d9944 */
    /* 0x1014d9948: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x60)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9950 */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x68)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9950 */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x40)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9954 */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x48)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9954 */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x20)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9958 */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x28)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9958 */
    *(uint64_t *)((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)))) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d995c */
    *(uint64_t *)(((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x8)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d995c */
    *(uint64_t *)((t749 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)))) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9960 */
    *(uint64_t *)(((t749 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x8)) = *(uint32_t *)(t758 + 0xa4);  /* 0x1014d9960 */
    t767 = sub_1015a11fc(t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), *(uint64_t *)((t762) + (t761)), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9968 */
    t768 = sub_1015016dc(t749 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), *(uint64_t *)((t762) + (t761)), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9970 */
    t769 = *(uint64_t *)((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x30);  /* 0x1014d9978 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t755 + 0x3250)) + ((t769 == (*(uint32_t *)(t758 + 0xa4)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d9994 */
    return 0;  /* 0x1014d9994 */
    t770 = (*(uint64_t *)((*(uint64_t *)(t755 + 0x31d0)) + ((t764 >= 0x8e5f0000 ? 1 : 0)))) + (*(uint64_t *)(t755 + 0x3250));  /* 0x1014d99b8 */
    t771 = (0x5c8b0000 & ~ ((*(uint64_t *)(t755 + 0x3250) - 0x97ab1ebe) + t770)) | (((*(uint64_t *)(t755 + 0x3250) - 0x97ab1ebe) + t770) & ~ 0x5c8b0000);  /* 0x1014d99c8 */
    t772 = (t771 | (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) & ~ (t771 & (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014d99d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x28b0)) + ((t772 < 0x2c090000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d9a04 */
    return 0;  /* 0x1014d9a04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t754 + 0xc80)) + (0x0)));  /* runtime-computed target */  /* 0x1014d9a84 */
    return 0;  /* 0x1014d9a84 */
    __Unwind_Resume(t749 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t746 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), *(uint64_t *)((t762) + (t761)));  /* 0x1014d9a8c */
    t773 = (*(uint64_t *)((*(uint64_t *)(t754 + 0xc80)) + (0x0))) & ~ (*(uint32_t *)(t758 + 0xa4) + 0x405a3311) | (*(uint32_t *)(t758 + 0xa4) + 0x405a3311) & ~ (*(uint64_t *)((*(uint64_t *)(t754 + 0xc80)) + (0x0)));  /* 0x1014d9ab4 */
    t774 = *(uint32_t *)((t757 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x64);  /* 0x1014d9ae0 */
    /* decoy store removed: slot never read */
    t775 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x17f0)) + ((((t773 + 0x48d30000) & 0xd12f0000) == 0xabc60000 ? 1 : 0)));  /* 0x1014d9af8 */
    ax_indirect_jump(t775);  /* runtime-computed target */  /* 0x1014d9b00 */
    return 0;  /* 0x1014d9b00 */
    /* decoy store removed: slot never read */
    t776 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x17e0)) + ((t774 == (*(uint32_t *)(t738)) ? 1 : 0)));  /* 0x1014d9b18 */
    ax_indirect_jump(t776);  /* runtime-computed target */  /* 0x1014d9b20 */
    return 0;  /* 0x1014d9b20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x1fa0)) + (0x0)));  /* runtime-computed target */  /* 0x1014d9b8c */
    return 0;  /* 0x1014d9b8c */
L_1014d9b90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7da2ed24720d0000 + 0x33c0)) + ((t757 == 0x92096ef7 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014d9bac */
    return 0;  /* 0x1014d9bac */
    /* decoy store removed: slot never read */
    t777 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x2fd0)) + ((0 == (*(uint32_t *)(t758 + 0xa4)) ? 1 : 0)));  /* 0x1014d9bc4 */
    ax_indirect_jump(t777);  /* runtime-computed target */  /* 0x1014d9bcc */
    return 0;  /* 0x1014d9bcc */
    /* decoy store removed: slot never read */
    t778 = ((((((0x800050 << (*(uint32_t *)(t758 + 0xa4))) - 0x388130d2) + 0xaba20000) & 0x9a720000) + 0xbd510000) == 0x79f10000 ? 1 : 0);  /* 0x1014d9c74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0xc40)) + (t778)));  /* runtime-computed target */  /* 0x1014d9c88 */
    return 0;  /* 0x1014d9c88 */
L_1014d9c8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x2c60)) + (0x1)));  /* runtime-computed target */  /* 0x1014d9d84 */
    return 0;  /* 0x1014d9d84 */
    /* 0x1014d9d8c: fmov w10, s0 */
    /* decoy store removed: slot never read */
    t779 = *(uint64_t *)((*(uint64_t *)(0x7da2ed24720d0000 + 0x32a0)) + (((0x101fd6000 & (*(uint32_t *)(t758 + 0xa4))) > (*(uint32_t *)(t758 + 0xa4)) ? 1 : 0)));  /* 0x1014d9da8 */
    ax_indirect_jump(t779);  /* runtime-computed target */  /* 0x1014d9db0 */
    return 0;  /* 0x1014d9db0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x7da2ed24720d0000 + 0x3290)) + (0x1)));  /* runtime-computed target */  /* 0x1014d9e34 */
    return 0;  /* 0x1014d9e34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x3280)) + (0x0)));  /* runtime-computed target */  /* 0x1014d9ebc */
    return 0;  /* 0x1014d9ebc */
    /* 0x1014d9ec4: fmov w10, s1 */
    /* decoy store removed: slot never read */
    t780 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x3270)) + (((0xf8cc0000 & (*(uint32_t *)(t758 + 0x78))) > (*(uint32_t *)(t758 + 0x78)) ? 1 : 0)));  /* 0x1014d9ee0 */
    ax_indirect_jump(t780);  /* runtime-computed target */  /* 0x1014d9ee8 */
    return 0;  /* 0x1014d9ee8 */
    /* 0x1014d9ef0: fcmp s0, #0.0 */
    /* 0x1014d9ef8: fcmp s1, #0.0 */
    t781 = ((0xf8cc0000 & (*(uint32_t *)(t758 + 0x78))) != (*(uint32_t *)(t758 + 0x78)) ? 0 : ((0xf8cc0000 & (*(uint32_t *)(t758 + 0x78))) == (*(uint32_t *)(t758 + 0x78)) ? 1 : 0));  /* 0x1014d9efc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x3260)) + (t781)));  /* runtime-computed target */  /* 0x1014d9f10 */
    return 0;  /* 0x1014d9f10 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1014d9f54;  /* 0x1014d9f28 */
L_1014d9f2c:;
    return (uint64_t)*(uint32_t *)(t758 + 0x78);  /* 0x1014d9f50 */
L_1014d9f54:;
    t782 = (uint64_t)___stack_chk_fail(*(uint32_t *)(t758 + 0x78), *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x3280)) + (0x0)), *(uint32_t *)(t758 + 0x78));  /* 0x1014d9f54 */
    t783 = sub_101547480(0x1200000, t758, *(uint32_t *)(t758 + 0x78), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9f60 */
    t784 = ((0x160800000 | t759) * (0x160800000 & t759) + (0x160800000 & ~ t759) * (t759 & ~ 0x160800000) > 0x4ab20000 ? 1 : 0);  /* 0x1014d9fac */
    t785 = sub_101547480(0x1200000, t758, *(uint32_t *)(t758 + 0x78), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014d9fb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0xa4))) + 0x3230)) + (t784)));  /* runtime-computed target */  /* 0x1014d9fcc */
    return 0;  /* 0x1014d9fcc */
    /* 0x1014d9fd8: svc #0x80 */
    /* 0x1014d9fe0: svc #0x80 */
    if (((*(uint32_t *)(t758 + 0x78)) <= (*(uint32_t *)(t758 + 0x78)))) goto L_1014d9ffc;  /* 0x1014d9fe8 */
L_1014d9fec:;
    /* 0x1014d9ff8: svc #0x80 */
L_1014d9ffc:;
    *(uint64_t *)(t744) = *(uint32_t *)(t758 + 0x78) + 0x101552000;  /* 0x1014da00c */
    t786 = (t750 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) & ~ (((0xb547b4c4 / 0xd0689960) + 0x165a00000) | 0x36270000);  /* 0x1014da03c */
    t787 = (((0xb547b4c4 / 0xd0689960) + 0x165a00000) | 0x36270000) & ~ (t750 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014da040 */
    /* 0x1014da060: svc #0x80 */
    /* 0x1014da068: svc #0x80 */
    if (((*(uint32_t *)(t758 + 0x78)) <= (*(uint32_t *)(t758 + 0x78)))) goto L_1014da084;  /* 0x1014da070 */
L_1014da074:;
    /* 0x1014da080: svc #0x80 */
L_1014da084:;
    *(uint64_t *)(t744) = *(uint32_t *)(t758 + 0x78) + 0x101552000;  /* 0x1014da094 */
    /* decoy store removed: slot never read */
    t788 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1a40)) + (((t786 | t787) > 0xc6d70000 ? 1 : 0)));  /* 0x1014da0a4 */
    ax_indirect_jump(t788);  /* runtime-computed target */  /* 0x1014da0ac */
    return 0;  /* 0x1014da0ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x28d0)) + (t788)));  /* runtime-computed target */  /* 0x1014da0c4 */
    return 0;  /* 0x1014da0c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x28c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014da13c */
    return 0;  /* 0x1014da13c */
    t789 = sub_1001badf4(*(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014da140 */
    t790 = sub_101551628(*(uint32_t *)(t758 + 0x78) + 0x101fd2000, *(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014da14c */
    t791 = (((((0x7367af40 / 0xcff74e53) + t784) - t759) - t784) + 0x14780000) & ~ (0x165a00000 ^ (((((0x7367af40 / 0xcff74e53) + t784) - t759) - t784) + 0x14780000));  /* 0x1014da180 */
    t792 = sub_1001badf4(t790, *(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014da194 */
    t793 = sub_101551628(*(uint32_t *)(t758 + 0x78) + 0x101fd2000, *(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), t753 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t754 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014da1a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2fe0)) + ((t791 < 0xe61c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014da1b8 */
    return 0;  /* 0x1014da1b8 */
L_1014da1bc:;
    /* decoy store removed: slot never read */
    t794 = *(uint64_t *)((*(uint64_t *)((t791 < 0xe61c0000 ? 1 : 0) + 0x3450)) + ((0x1200000 == (*(uint32_t *)(t758 + 0x78)) ? 1 : 0)));  /* 0x1014da1d4 */
    ax_indirect_jump(t794);  /* runtime-computed target */  /* 0x1014da1dc */
    return 0;  /* 0x1014da1dc */
L_1014da1e0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t791 < 0xe61c0000 ? 1 : 0) + 0xc10)) + (0x0)));  /* runtime-computed target */  /* 0x1014da2b4 */
    return 0;  /* 0x1014da2b4 */
    /* 0x1014da2c0: svc #0x80 */
    /* 0x1014da2c8: svc #0x80 */
    if (((*(uint32_t *)(t758 + 0x78)) <= (*(uint32_t *)(t758 + 0x78)))) goto L_1014da2e4;  /* 0x1014da2d0 */
L_1014da2d4:;
    /* 0x1014da2e0: svc #0x80 */
L_1014da2e4:;
    *(uint64_t *)(0xcf230000) = *(uint32_t *)(t758 + 0x78) + 0x101552000;  /* 0x1014da2f4 */
    /* 0x1014da334: umull x9, w8, w9 */
    t795 = (0xbc00000 >> (*(uint32_t *)(t758 + 0x78))) + (0xbc00000 >> (*(uint32_t *)(t758 + 0x78)) - 0x8040000) >> (*(uint32_t *)(t758 + 0x78));  /* 0x1014da344 */
    /* 0x1014da36c: svc #0x80 */
    /* 0x1014da374: svc #0x80 */
    if (((*(uint32_t *)(t758 + 0x78)) <= (*(uint32_t *)(t758 + 0x78)))) goto L_1014da390;  /* 0x1014da37c */
L_1014da380:;
    /* 0x1014da38c: svc #0x80 */
L_1014da390:;
    *(uint64_t *)(0xcf230000) = *(uint32_t *)(t758 + 0x78) + 0x101552000;  /* 0x1014da3a0 */
    /* decoy store removed: slot never read */
    t796 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1f70)) + (((t795 * 0x656a0000) < 0x562e0000 ? 1 : 0)));  /* 0x1014da3b0 */
    ax_indirect_jump(t796);  /* runtime-computed target */  /* 0x1014da3b8 */
    return 0;  /* 0x1014da3b8 */
    /* decoy store removed: slot never read */
    t797 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1fb0)) + (((*(uint32_t *)(t758 + 0x78)) == (*(uint32_t *)(t758 + 0x78)) ? 1 : 0)));  /* 0x1014da3d0 */
    ax_indirect_jump(t797);  /* runtime-computed target */  /* 0x1014da3d8 */
    return 0;  /* 0x1014da3d8 */
    t798 = (uint64_t)_dispatch_time(*(uint32_t *)(t758 + 0x78), 0x165a00000, *(uint32_t *)(t758 + 0x78));  /* 0x1014da3e4 */
    t799 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78));  /* 0x1014da3f4 */
    t800 = (uint64_t)_objc_retainAutoreleasedReturnValue(t799);  /* 0x1014da3fc */
    t801 = (uint64_t)_dispatch_after(t798, t800, *(uint32_t *)(t758 + 0x78) + 0x101934000);  /* 0x1014da414 */
    _objc_release(t800);  /* 0x1014da41c */
    /* 0x1014da44c: umull x8, w8, w9 */
    t802 = (((0xd33a9f1 / 0x67b2fac9) ^ 0x6b320000) >> (*(uint32_t *)(t758 + 0x78)) >> (*(uint32_t *)(t758 + 0x78)) > 0x73e80000 ? 1 : 0);  /* 0x1014da460 */
    t803 = (uint64_t)_dispatch_time(*(uint32_t *)(t758 + 0x78), 0x165a00000, *(uint32_t *)(t758 + 0x78) + 0x101934000);  /* 0x1014da46c */
    t804 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78), *(uint32_t *)(t758 + 0x78) + 0x101934000);  /* 0x1014da47c */
    t805 = (uint64_t)_objc_retainAutoreleasedReturnValue(t804);  /* 0x1014da484 */
    t806 = (uint64_t)_dispatch_after(t803, t805, *(uint32_t *)(t758 + 0x78) + 0x101934000);  /* 0x1014da49c */
    _objc_release(t805);  /* 0x1014da4a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1f90)) + (t802)));  /* runtime-computed target */  /* 0x1014da4bc */
    return 0;  /* 0x1014da4bc */
    t807 = *(uint64_t *)((t756 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x10);  /* 0x1014da4c4 */
    __ZdlPvm(0x165a00000, ((t807 - t803) - 0x165a00000) + t803, *(uint32_t *)(t758 + 0x78) + 0x101934000);  /* 0x1014da4d8 */
    /* 0x1014da4fc: umull x8, w8, w9 */
    t808 = (t802 & ~ ((0x257b64d3c3c2903a >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) + 0xc3f00000)) | (((0x257b64d3c3c2903a >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) + 0xc3f00000) & ~ t802);  /* 0x1014da524 */
    t809 = (t808 ^ (t802 & ~ t805) | (t805 & ~ t802)) | ~ (((0x257b64d3c3c2903a >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) + 0xc3f00000) | ~ t805);  /* 0x1014da534 */
    t810 = *(uint64_t *)((t756 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) + 0x10);  /* 0x1014da54c */
    __ZdlPvm(0x165a00000, t810 - 0x165a00000, *(uint32_t *)(t758 + 0x78) + 0x101934000);  /* 0x1014da558 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t758 + 0xd40)) + ((t809 > 0x517f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014da56c */
    return 0;  /* 0x1014da56c */
    goto L_1014da1e0;  /* 0x1014da578 */
L_1014da57c:;
    /* 0x1014da598: umull x10, w10, w11 */
    t811 = (0xefcb97ae >> (*(uint32_t *)(t758 + 0x78))) | ~ (*(uint64_t *)((*(uint64_t *)(t758 + 0xd40)) + ((t809 > 0x517f0000 ? 1 : 0))));  /* 0x1014da5a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t805 & ~ t802) + 0xca0)) + (((t811 & ~ 0x517f0000) < 0x51580000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014da5d0 */
    return 0;  /* 0x1014da5d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t805 & ~ t802) + 0xc90)) + ((t803 == (*(uint32_t *)(t758 + 0x78)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014da5f0 */
    return 0;  /* 0x1014da5f0 */
    /* indirect call through *(uint64_t *)(t305) */  /* 0x1014da608 */
    *(uint64_t *)(t803 + 0xb0) = t802;  /* 0x1014da60c */
    /* 0x1014da630: umull x8, w8, w9 */
    t812 = (((0xa3306b46 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) | 0xf7b20000) < 0xd5ff0000 ? 1 : 0);  /* 0x1014da650 */
    /* indirect call through *(uint64_t *)(t305) */  /* 0x1014da668 */
    *(uint64_t *)(t803 + 0xb0) = t802;  /* 0x1014da66c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1640)) + (t812)));  /* runtime-computed target */  /* 0x1014da684 */
    return 0;  /* 0x1014da684 */
    t813 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* 0x1014da68c */
    /* indirect call through t813 */  /* 0x1014da69c */
    t814 = (0x5cd4b34302750000 | ~ (sp + (*(uint32_t *)(t758 + 0x78)))) * (0x5cd4b34302750000 & ~ (sp + (*(uint32_t *)(t758 + 0x78))));  /* 0x1014da6d4 */
    t815 = (0x5cd4b34302750000 | (sp + (*(uint32_t *)(t758 + 0x78)))) * (0x5cd4b34302750000 & (sp + (*(uint32_t *)(t758 + 0x78)))) + t814;  /* 0x1014da6e0 */
    t816 = *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(v8_71c) + 0x1018eb000)));  /* 0x1014da704 */
    /* indirect call through t816 */  /* 0x1014da714 */
    /* decoy store removed: slot never read */
    t817 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2c40)) + (((t815 + t802) - (t815 & t802) < 0xd94b0000 ? 1 : 0)));  /* 0x1014da724 */
    ax_indirect_jump(t817);  /* runtime-computed target */  /* 0x1014da72c */
    return 0;  /* 0x1014da72c */
    /* decoy store removed: slot never read */
    t818 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2c30)) + (((sp + (*(uint32_t *)(t758 + 0x78))) == (*(uint32_t *)(t758 + 0x78)) ? 1 : 0)));  /* 0x1014da74c */
    ax_indirect_jump(t818);  /* runtime-computed target */  /* 0x1014da754 */
    return 0;  /* 0x1014da754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3050)) + (0x1)));  /* runtime-computed target */  /* 0x1014da7c8 */
    return 0;  /* 0x1014da7c8 */
    /* decoy store removed: slot never read */
    t819 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3130)) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3050)) + (0x1))));  /* 0x1014da7d8 */
    ax_indirect_jump(t819);  /* runtime-computed target */  /* 0x1014da7e0 */
    return 0;  /* 0x1014da7e0 */
    t820 = (0x84e10000 & ~ (0x83ee5a31 / 0xa2379ece) + ((0x83ee5a31 / 0xa2379ece) & 0x2feb0000 - 0x2feb0000)) | ((0x83ee5a31 / 0xa2379ece) + ((0x83ee5a31 / 0xa2379ece) & 0x2feb0000 - 0x2feb0000) & ~ 0x84e10000);  /* 0x1014da838 */
    t821 = (t820 ^ 0x7d60000) | ~ ((0x83ee5a31 / 0xa2379ece) + ((0x83ee5a31 / 0xa2379ece) & 0x2feb0000 - 0x2feb0000) | ~ 0x83370000);  /* 0x1014da854 */
    /* decoy store removed: slot never read */
    t822 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x31e0)) + (((t821 + 0x7ae40000) == 0x69110000 ? 1 : 0)));  /* 0x1014da880 */
    ax_indirect_jump(t822);  /* runtime-computed target */  /* 0x1014da88c */
    return 0;  /* 0x1014da88c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x15e0)) + (0x1)));  /* runtime-computed target */  /* 0x1014da8f8 */
    return 0;  /* 0x1014da8f8 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) */  /* 0x1014da918 */
    t823 = (t750 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c))) | ~ 0x41000000;  /* 0x1014da93c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) */  /* 0x1014da974 */
    /* decoy store removed: slot never read */
    t824 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1480)) + (((t823 + 0x41000000) != 0xddb00000 ? 1 : 0)));  /* 0x1014da988 */
    ax_indirect_jump(t824);  /* runtime-computed target */  /* 0x1014da990 */
    return 0;  /* 0x1014da990 */
L_1014da994:;
    *(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x8) = *(uint64_t *)(sp + (*(uint32_t *)(t758 + 0x78)));  /* 0x1014da998 */
L_1014da99c:;
    t825 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x15e0)) + (0x1))) + 0xe1ae0000 + 0xffffffffdda5f7ff;  /* 0x1014da9c4 */
    t826 = ((t825 | 0xd9240000) * (t825 & 0xd9240000) + (t825 & ~ 0xd9240000) * (0xd9240000 & ~ t825) < 0xaeb50000 ? 1 : 0);  /* 0x1014da9ec */
    *(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x8) = *(uint64_t *)(sp + (*(uint32_t *)(t758 + 0x78)));  /* 0x1014da9f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t824 + 0x3490)) + (t826)));  /* runtime-computed target */  /* 0x1014daa08 */
    return 0;  /* 0x1014daa08 */
L_1014daa0c:;
    /* 0x1014daa80: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    t827 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3470)) + (((0xff8c3ed8bb100000 >> (*(uint32_t *)(t758 + 0x78))) == 0x46f80000 ? 1 : 0)));  /* 0x1014daaa0 */
    ax_indirect_jump(t827);  /* runtime-computed target */  /* 0x1014daaa8 */
    return 0;  /* 0x1014daaa8 */
L_1014daaac:;
    /* 0x1014dab08: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    t828 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3460)) + (((0x4018da6e >> (*(uint32_t *)(t758 + 0x78))) == 0xac1a0000 ? 1 : 0)));  /* 0x1014dab28 */
    ax_indirect_jump(t828);  /* runtime-computed target */  /* 0x1014dab30 */
    return 0;  /* 0x1014dab30 */
    t829 = sub_1001badf4(t812, t828, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014dab34 */
    t830 = sub_101551628(*(uint32_t *)(t758 + 0x78) + 0x101fd2000, t828, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014dab40 */
    /* 0x1014dab90: umull x8, w8, w9 */
    t831 = sub_1001badf4(t830, t828, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014daba8 */
    t832 = sub_101551628(*(uint32_t *)(t758 + 0x78) + 0x101fd2000, t828, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014dabb4 */
    /* decoy store removed: slot never read */
    t833 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1fc0)) + (((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0)));  /* 0x1014dabc4 */
    ax_indirect_jump(t833);  /* runtime-computed target */  /* 0x1014dabcc */
    return 0;  /* 0x1014dabcc */
    /* 0x1014dabd8: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014dabe0: fmov x8, d0 */
    t834 = (t833 | t833) | (t833 | t833) | (t833 | t833) | (t833 | t833) >> (*(uint32_t *)(t758 + 0x78));  /* 0x1014dabf0 */
    /* decoy store removed: slot never read */
    t835 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x31f0)) + ((t834 == (*(uint32_t *)(t758 + 0x78)) ? 1 : 0)));  /* 0x1014dac04 */
    ax_indirect_jump(t835);  /* runtime-computed target */  /* 0x1014dac0c */
    return 0;  /* 0x1014dac0c */
    /* 0x1014dac38: umull x9, w9, w10 */
    t836 = ((0xd7f7d7dc >> (*(uint32_t *)(t758 + 0x78))) | ~ t835) * ((0xd7f7d7dc >> (*(uint32_t *)(t758 + 0x78))) & ~ t835);  /* 0x1014dac4c */
    t837 = ((0xd7f7d7dc >> (*(uint32_t *)(t758 + 0x78))) | t835) * ((0xd7f7d7dc >> (*(uint32_t *)(t758 + 0x78))) & t835) + t836;  /* 0x1014dac58 */
    /* 0x1014dac64: umull x9, w9, w10 */
    t838 = *(uint64_t *)(((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0) + 0xb0);  /* 0x1014dac7c */
    /* decoy store removed: slot never read */
    t839 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x1610)) + (((t837 >> (*(uint32_t *)(t758 + 0x78))) != 0x4ca70000 ? 1 : 0)));  /* 0x1014dac8c */
    ax_indirect_jump(t839);  /* runtime-computed target */  /* 0x1014dac94 */
    return 0;  /* 0x1014dac94 */
    t840 = sub_101551628(*(uint32_t *)(t758 + 0x78) + 0x101fd2000, t828, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014daca0 */
    t841 = sub_101551628(*(uint32_t *)(t758 + 0x78) + 0x101fd2000, t828, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014dacd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* runtime-computed target */  /* 0x1014dacf0 */
    return 0;  /* 0x1014dacf0 */
    /* decoy store removed: slot never read */
    t842 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200)) + ((((((0x1d2ad27c / 0xe4115f5) ^ 0x5b9b0000) * 0x337e0000) & 0xca650000) != 0x2a450000 ? 1 : 0)));  /* 0x1014dad48 */
    ax_indirect_jump(t842);  /* runtime-computed target */  /* 0x1014dad50 */
    return 0;  /* 0x1014dad50 */
    *(uint64_t *)((0xd7f7d7dc >> (*(uint32_t *)(t758 + 0x78))) & t835) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014dad64 */
    *(uint64_t *)(t288) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014dad74 */
    /* 0x1014dad78: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe27f0000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014dad80 */
    *(uint64_t *)(0xe27f0000 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014dad80 */
    t843 = (0x1250bea1f | t842 + 0x1daf4ea1f) + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))));  /* 0x1014dadb8 */
    t844 = ((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200)) & ~ t843) | (t843 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200)));  /* 0x1014dadc4 */
    *(uint64_t *)(0x83370000) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014dadf8 */
    *(uint64_t *)(t288) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014dae08 */
    /* 0x1014dae0c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xe27f0000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014dae14 */
    *(uint64_t *)(0xe27f0000 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014dae14 */
    /* decoy store removed: slot never read */
    t845 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x2130);  /* 0x1014dae20 */
    ax_indirect_jump(*(uint64_t *)((t845) + ((t844 < 0xdd890000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014dae2c */
    return 0;  /* 0x1014dae2c */
L_1014dae30:;
    t846 = (0xda595cfb & ~ (*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200))) * ((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200)) & 0xa5a65cfb);  /* 0x1014dae64 */
    t847 = (0xda595cfb | (*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200))) * (0xda595cfb & (*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3200))) + t846;  /* 0x1014dae70 */
    /* decoy store removed: slot never read */
    t848 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x3320)) + (((t847 & 0x5fc70000) != 0xfd2d0000 ? 1 : 0)));  /* 0x1014dae9c */
    ax_indirect_jump(t848);  /* runtime-computed target */  /* 0x1014daea4 */
    return 0;  /* 0x1014daea4 */
    /* 0x1014daea8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014daeb0 */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014daeb0 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014daeb4 */
    t849 = sub_10157f584(0x1, t848, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014daeb8 */
    /* 0x1014daebc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014daec4 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014daec4 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014daec8 */
    t850 = sub_10157f584(0x1, t848, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014daecc */
    /* decoy store removed: slot never read */
    t851 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x18e0);  /* 0x1014daee0 */
    ax_indirect_jump(*(uint64_t *)(t851 + 0x8));  /* runtime-computed target */  /* 0x1014daeec */
    return 0;  /* 0x1014daeec */
    t852 = (*(uint64_t *)(t812 + 0x10)) - (sp + (*(uint32_t *)(t758 + 0x78))) - ((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0);  /* 0x1014daefc */
    __ZdlPvm(((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0), t852 + (sp + (*(uint32_t *)(t758 + 0x78))), t802);  /* 0x1014daf08 */
    t853 = (*(uint64_t *)(t812 + 0x10)) - ((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0);  /* 0x1014daf5c */
    __ZdlPvm(((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0), t853, t802);  /* 0x1014daf64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xdf2edce6 + 0xc70)) + (0x1)));  /* runtime-computed target */  /* 0x1014daf78 */
    return 0;  /* 0x1014daf78 */
    t854 = sub_100008000(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x101fd2000, t853, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014daf84 */
    t855 = (0x1 & ~ ((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0)) | (((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0) & ~ 0x1);  /* 0x1014dafb8 */
    t856 = 0x29021401 | ~ ((0x40e50000 >> (*(uint32_t *)(t758 + 0x78))) >> (*(uint32_t *)(t758 + 0x78)) > 0x5000000 ? 1 : 0);  /* 0x1014dafc0 */
    /* 0x1014dafd0: umull x8, w8, w9 */
    t857 = ((0x29021400 ^ t855) | ~ t856) >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))));  /* 0x1014dafd4 */
    t858 = sub_100008000(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x101fd2000, t853, t802, sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014daffc */
    /* decoy store removed: slot never read */
    t859 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x1ff0);  /* 0x1014db008 */
    ax_indirect_jump(*(uint64_t *)((t859) + (((t857 * 0x65280000) < 0x6c250000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014db014 */
    return 0;  /* 0x1014db014 */
    /* decoy store removed: slot never read */
    t860 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x1fd0);  /* 0x1014db02c */
    ax_indirect_jump(*(uint64_t *)(t860 + 0x8));  /* runtime-computed target */  /* 0x1014db038 */
    return 0;  /* 0x1014db038 */
    /* 0x1014db044: svc #0x80 */
    /* 0x1014db04c: svc #0x80 */
    if (((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)))) <= (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)))))) goto L_1014db068;  /* 0x1014db054 */
L_1014db058:;
    /* 0x1014db064: svc #0x80 */
L_1014db068:;
    *(uint64_t *)(t743) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x101552000;  /* 0x1014db078 */
    /* 0x1014db098: umull x8, w8, w9 */
    t861 = (0x7ecadf7c >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) | 0xc0b30000;  /* 0x1014db0a8 */
    /* 0x1014db0e0: svc #0x80 */
    /* 0x1014db0e8: svc #0x80 */
    if (((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)))) <= (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)))))) goto L_1014db104;  /* 0x1014db0f0 */
L_1014db0f4:;
    /* 0x1014db100: svc #0x80 */
L_1014db104:;
    *(uint64_t *)(t743) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x101552000;  /* 0x1014db114 */
    /* decoy store removed: slot never read */
    t862 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x2750);  /* 0x1014db120 */
    t863 = *(uint64_t *)((t862) + (((t861 | 0xaab0000) * (t861 & 0xaab0000) + (t861 | ~ 0xaab0000) * (t861 & ~ 0xaab0000) > 0x32860000 ? 1 : 0)));  /* 0x1014db124 */
    ax_indirect_jump(t863);  /* runtime-computed target */  /* 0x1014db12c */
    return 0;  /* 0x1014db12c */
L_1014db130:;
L_1014db134:;
    /* 0x1014db168: umull x8, w8, w9 */
    t864 = (0x1888ed6ef >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) * 0x51cf0000;  /* 0x1014db178 */
    /* decoy store removed: slot never read */
    t865 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((t791 < 0xe61c0000 ? 1 : 0) + 0xc10)) + 0x3500)) + ((t864 != 0x29030000 ? 1 : 0)));  /* 0x1014db198 */
    ax_indirect_jump(t865);  /* runtime-computed target */  /* 0x1014db1a0 */
    return 0;  /* 0x1014db1a0 */
    /* indirect call through *(uint64_t *)(0) */  /* 0x1014db1b0 */
    t866 = (0x3556c800 & ~ ((t857 * 0x65280000) < 0x6c250000 ? 1 : 0)) * (((t857 * 0x65280000) < 0x6c250000 ? 1 : 0) & ~ 0x3556c800);  /* 0x1014db1dc */
    t867 = (0x3556c800 | ((t857 * 0x65280000) < 0x6c250000 ? 1 : 0)) * (0x3556c800 & ((t857 * 0x65280000) < 0x6c250000 ? 1 : 0)) + t866;  /* 0x1014db1e8 */
    /* indirect call through *(uint64_t *)(0) */  /* 0x1014db218 */
    /* 0x1014db224: ccmp x8, #0, #4, ne */
    t868 = (0xdf2edce6 != (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)))) ? 1 : 0);  /* 0x1014db228 */
    /* decoy store removed: slot never read */
    t869 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x3140);  /* 0x1014db234 */
    ax_indirect_jump(*(uint64_t *)((t869) + (((t867 ^ 0xade40000) > 0xc1730000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014db240 */
    return 0;  /* 0x1014db240 */
    /* 0x1014db244: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x7d10000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014db24c */
    *(uint64_t *)(0x7d10000 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014db24c */
    t870 = sub_101548150(t812, 0x7d10000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))), sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014db254 */
    /* 0x1014db288: umull x8, w8, w9 */
    t871 = (((t867 ^ 0xade40000) > 0xc1730000 ? 1 : 0) + 0x19df0000 + 0x28088c20) >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))));  /* 0x1014db28c */
    /* 0x1014db2a0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x7d10000) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014db2a8 */
    *(uint64_t *)(0x7d10000 + 0x8) = *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)));  /* 0x1014db2a8 */
    t872 = sub_101548150(t812, 0x7d10000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))), sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014db2b0 */
    /* decoy store removed: slot never read */
    t873 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x1910);  /* 0x1014db2bc */
    ax_indirect_jump(*(uint64_t *)((t873) + ((t871 < 0xdf9b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014db2c8 */
    return 0;  /* 0x1014db2c8 */
    /* decoy store removed: slot never read */
    t874 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x1900);  /* 0x1014db2d4 */
    ax_indirect_jump(*(uint64_t *)((t874) + (t872)));  /* runtime-computed target */  /* 0x1014db2e0 */
    return 0;  /* 0x1014db2e0 */
    /* decoy store removed: slot never read */
    t875 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x1880);  /* 0x1014db300 */
    ax_indirect_jump(*(uint64_t *)((t875) + (*(uint64_t *)((*(uint64_t *)((t791 < 0xe61c0000 ? 1 : 0) + 0xc10)) + 0x3500))));  /* runtime-computed target */  /* 0x1014db30c */
    return 0;  /* 0x1014db30c */
    t876 = sub_100008000(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x101fd2000, 0x7d10000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))), sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014db318 */
    t877 = sub_100008000(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x101fd2000, 0x7d10000, *(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))), sp + (*(uint32_t *)(t758 + 0x78)), sp + (*(uint32_t *)(t758 + 0x78)), t752 - (*(uint32_t *)((*(uint64_t *)(a1)) + (*(uint32_t *)(*(uint32_t *)(t401) + 0x1018eb000)) + 0x3c)));  /* 0x1014db324 */
    /* decoy store removed: slot never read */
    t878 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x27b0);  /* 0x1014db334 */
    ax_indirect_jump(*(uint64_t *)(t878 + 0x8));  /* runtime-computed target */  /* 0x1014db340 */
    return 0;  /* 0x1014db340 */
    /* indirect call through *(uint64_t *)(0x9faa0000) */  /* 0x1014db350 */
    t879 = (((0xccbe0b25 / 0xa59c7a12) & ~ 0x1) - (0x1 & ~ (0xccbe0b25 / 0xa59c7a12)) + 0x68010000) & ~ ((t861 | 0xaab0000) * (t861 & 0xaab0000) + (t861 | ~ 0xaab0000) * (t861 & ~ 0xaab0000) > 0x32860000 ? 1 : 0);  /* 0x1014db380 */
    t880 = (((0xccbe0b25 / 0xa59c7a12) & ~ 0x1) - (0x1 & ~ (0xccbe0b25 / 0xa59c7a12)) + 0x68010000) ^ ((t861 | 0xaab0000) * (t861 & 0xaab0000) + (t861 | ~ 0xaab0000) * (t861 & ~ 0xaab0000) > 0x32860000 ? 1 : 0);  /* 0x1014db384 */
    t881 = ((((((0xccbe0b25 / 0xa59c7a12) & ~ 0x1) - (0x1 & ~ (0xccbe0b25 / 0xa59c7a12)) + 0x68010000) + t880) - t879) > 0xdb1a0000 ? 1 : 0);  /* 0x1014db39c */
    /* indirect call through *(uint64_t *)(0x9faa0000) */  /* 0x1014db3b0 */
    /* 0x1014db3bc: ccmp x8, #0, #4, ne */
    t882 = ((t871 < 0xdf9b0000 ? 1 : 0) != (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1)))) ? 1 : 0);  /* 0x1014db3c0 */
    /* decoy store removed: slot never read */
    t883 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x28e0);  /* 0x1014db3cc */
    ax_indirect_jump(*(uint64_t *)((t883) + (t881)));  /* runtime-computed target */  /* 0x1014db3d8 */
    return 0;  /* 0x1014db3d8 */
L_1014db3dc:;
    t884 = (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0xc18031cf) | 0x4a2e0000;  /* 0x1014db400 */
    /* 0x1014db40c: umull x17, w17, w1 */
    t885 = (t884 >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) * 0x373a0000;  /* 0x1014db41c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((t871 < 0xdf9b0000 ? 1 : 0) + 0x33d0)) + ((t885 > 0x30050000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014db444 */
    return 0;  /* 0x1014db444 */
    /* 0x1014db47c: umull x10, w10, w11 */
    t886 = (t882 - 0x7988d5f3) + (((*(uint64_t *)((t883) + (t881))) + t882) + 0xbf320000) >> (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))));  /* 0x1014db480 */
    t887 = *(uint64_t *)(*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x10207a000);  /* 0x1014db49c */
    /* indirect call through t887 */  /* 0x1014db4a0 */
    t888 = *(uint8_t *)((*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))) + 0x10207a000) + 0xb8);  /* 0x1014db4a4 */
    /* decoy store removed: slot never read */
    t889 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t758 + 0x78))) + 0x2470)) + (0x1))))) + 0x1890);  /* 0x1014db4b0 */
    ax_indirect_jump(*(uint64_t *)((t889) + ((t886 == 0x51e50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014db4bc */
    return 0;  /* 0x1014db4bc */
    t890 = ((0x5db8b83a / 0xd80697dc) + 0xc4460000) + (*(uint64_t *)((t889) + ((t886 == 0x51e50000 ? 1 : 0)))) | ~ (0x5db8b83a / 0xd80697dc);  /* 0x1014db4e4 */
    /* decoy store removed: slot never read */
    t891 = *(uint64_t *)((*(uint64_t *)((t871 < 0xdf9b0000 ? 1 : 0) + 0x32b0)) + (((t890 | (*(uint64_t *)(t812 + 0x30))) & ~ (t890 & ~ (*(uint64_t *)(t812 + 0x30))) < 0x6e8b0000 ? 1 : 0)));  /* 0x1014db514 */
    ax_indirect_jump(t891);  /* runtime-computed target */  /* 0x1014db51c */
    return 0;  /* 0x1014db51c */
L_1014ccd60:;  /* target 0x1014ccd60 was not a block leader */
    /* control continues at the address above */
L_1014cce90:;  /* target 0x1014cce90 was not a block leader */
    /* control continues at the address above */
L_1014ccea8:;  /* target 0x1014ccea8 was not a block leader */
    /* control continues at the address above */
L_1014ccf34:;  /* target 0x1014ccf34 was not a block leader */
    /* control continues at the address above */
L_1014cd05c:;  /* target 0x1014cd05c was not a block leader */
    /* control continues at the address above */
L_1014cd3dc:;  /* target 0x1014cd3dc was not a block leader */
    /* control continues at the address above */
L_1014cd4b8:;  /* target 0x1014cd4b8 was not a block leader */
    /* control continues at the address above */
L_1014cd53c:;  /* target 0x1014cd53c was not a block leader */
    /* control continues at the address above */
L_1014cd590:;  /* target 0x1014cd590 was not a block leader */
    /* control continues at the address above */
L_1014cd5f0:;  /* target 0x1014cd5f0 was not a block leader */
    /* control continues at the address above */
L_1014cd788:;  /* target 0x1014cd788 was not a block leader */
    /* control continues at the address above */
L_1014cd834:;  /* target 0x1014cd834 was not a block leader */
    /* control continues at the address above */
L_1014ce08c:;  /* target 0x1014ce08c was not a block leader */
    /* control continues at the address above */
L_1014d76b8:;  /* target 0x1014d76b8 was not a block leader */
    /* control continues at the address above */
}