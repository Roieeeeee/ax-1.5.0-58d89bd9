/* helpers around 0x1014e0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1014ee168(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014ee168 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001c40, 0x1));  /* table 102001c40, 64 entries */  /* 0x1014ee200 */
    return 0;  /* 0x1014ee200 */
L_1014ee204:;
    t1 = sub_1014dbd68(0x0, a0, a1, a3, a4, a5);  /* 0x1014ee210 */
L_1014ee214:;
    t2 = sub_1014dbd68(0x0, a0, a1, a3, a4, a5);  /* 0x1014ee290 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001c50, 0x0));  /* table 102001c50, 64 entries */  /* 0x1014ee2a4 */
    return 0;  /* 0x1014ee2a4 */
L_1014ee2a8:;
    return (uint64_t)t2;  /* 0x1014ee2bc */
}

uint64_t sub_1014ee2c0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1014ee2c0 */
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
    uint64_t t892 = 0;  /* reconstructed temporary */
    uint64_t t893 = 0;  /* reconstructed temporary */
    uint64_t t894 = 0;  /* reconstructed temporary */
    uint64_t t895 = 0;  /* reconstructed temporary */
    uint64_t t896 = 0;  /* reconstructed temporary */
    uint64_t t897 = 0;  /* reconstructed temporary */
    uint64_t t898 = 0;  /* reconstructed temporary */
    uint64_t t899 = 0;  /* reconstructed temporary */
    uint64_t t900 = 0;  /* reconstructed temporary */
    uint64_t t901 = 0;  /* reconstructed temporary */
    uint64_t t902 = 0;  /* reconstructed temporary */
    uint64_t t903 = 0;  /* reconstructed temporary */
    uint64_t t904 = 0;  /* reconstructed temporary */
    uint64_t t905 = 0;  /* reconstructed temporary */
    uint64_t t906 = 0;  /* reconstructed temporary */
    uint64_t t907 = 0;  /* reconstructed temporary */
    uint64_t t908 = 0;  /* reconstructed temporary */
    uint64_t t909 = 0;  /* reconstructed temporary */
    uint64_t t910 = 0;  /* reconstructed temporary */
    uint64_t t911 = 0;  /* reconstructed temporary */
    uint64_t t912 = 0;  /* reconstructed temporary */
    uint64_t t913 = 0;  /* reconstructed temporary */
    uint64_t t914 = 0;  /* reconstructed temporary */
    uint64_t t915 = 0;  /* reconstructed temporary */
    uint64_t t916 = 0;  /* reconstructed temporary */
    uint64_t t917 = 0;  /* reconstructed temporary */
    uint64_t t918 = 0;  /* reconstructed temporary */
    uint64_t t919 = 0;  /* reconstructed temporary */
    uint64_t t920 = 0;  /* reconstructed temporary */
    uint64_t t921 = 0;  /* reconstructed temporary */
    uint64_t t922 = 0;  /* reconstructed temporary */
    uint64_t t923 = 0;  /* reconstructed temporary */
    uint64_t t924 = 0;  /* reconstructed temporary */
    uint64_t t925 = 0;  /* reconstructed temporary */
    uint64_t t926 = 0;  /* reconstructed temporary */
    uint64_t t927 = 0;  /* reconstructed temporary */
    uint64_t t928 = 0;  /* reconstructed temporary */
    uint64_t t929 = 0;  /* reconstructed temporary */
    uint64_t t930 = 0;  /* reconstructed temporary */
    uint64_t t931 = 0;  /* reconstructed temporary */
    uint64_t t932 = 0;  /* reconstructed temporary */
    uint64_t t933 = 0;  /* reconstructed temporary */
    uint64_t t934 = 0;  /* reconstructed temporary */
    uint64_t t935 = 0;  /* reconstructed temporary */
    uint64_t t936 = 0;  /* reconstructed temporary */
    uint64_t t937 = 0;  /* reconstructed temporary */
    uint64_t t938 = 0;  /* reconstructed temporary */
    uint64_t t939 = 0;  /* reconstructed temporary */
    uint64_t t940 = 0;  /* reconstructed temporary */
    uint64_t t941 = 0;  /* reconstructed temporary */
    uint64_t t942 = 0;  /* reconstructed temporary */
    uint64_t t943 = 0;  /* reconstructed temporary */
    uint64_t t944 = 0;  /* reconstructed temporary */
    uint64_t t945 = 0;  /* reconstructed temporary */
    uint64_t t946 = 0;  /* reconstructed temporary */
    uint64_t t947 = 0;  /* reconstructed temporary */
    uint64_t t948 = 0;  /* reconstructed temporary */
    uint64_t t949 = 0;  /* reconstructed temporary */
    uint64_t t950 = 0;  /* reconstructed temporary */
    uint64_t t951 = 0;  /* reconstructed temporary */
    uint64_t t952 = 0;  /* reconstructed temporary */
    uint64_t t953 = 0;  /* reconstructed temporary */
    uint64_t t954 = 0;  /* reconstructed temporary */
    uint64_t t955 = 0;  /* reconstructed temporary */
    uint64_t t956 = 0;  /* reconstructed temporary */
    uint64_t t957 = 0;  /* reconstructed temporary */
    uint64_t t958 = 0;  /* reconstructed temporary */
    uint64_t t959 = 0;  /* reconstructed temporary */
    uint64_t t960 = 0;  /* reconstructed temporary */
    uint64_t t961 = 0;  /* reconstructed temporary */
    uint64_t t962 = 0;  /* reconstructed temporary */
    uint64_t t963 = 0;  /* reconstructed temporary */
    uint64_t t964 = 0;  /* reconstructed temporary */
    uint64_t t965 = 0;  /* reconstructed temporary */
    uint64_t t966 = 0;  /* reconstructed temporary */
    uint64_t t967 = 0;  /* reconstructed temporary */
    uint64_t t968 = 0;  /* reconstructed temporary */
    uint64_t t969 = 0;  /* reconstructed temporary */
    uint64_t t970 = 0;  /* reconstructed temporary */
    uint64_t t971 = 0;  /* reconstructed temporary */
    uint64_t t972 = 0;  /* reconstructed temporary */
    uint64_t t973 = 0;  /* reconstructed temporary */
    uint64_t t974 = 0;  /* reconstructed temporary */
    uint64_t t975 = 0;  /* reconstructed temporary */
    uint64_t t976 = 0;  /* reconstructed temporary */
    uint64_t t977 = 0;  /* reconstructed temporary */
    uint64_t t978 = 0;  /* reconstructed temporary */
    uint64_t t979 = 0;  /* reconstructed temporary */
    uint64_t t980 = 0;  /* reconstructed temporary */
    uint64_t t981 = 0;  /* reconstructed temporary */
    uint64_t t982 = 0;  /* reconstructed temporary */
    uint64_t t983 = 0;  /* reconstructed temporary */
    uint64_t t984 = 0;  /* reconstructed temporary */
    uint64_t t985 = 0;  /* reconstructed temporary */
    uint64_t t986 = 0;  /* reconstructed temporary */
    uint64_t t987 = 0;  /* reconstructed temporary */
    uint64_t t988 = 0;  /* reconstructed temporary */
    uint64_t t989 = 0;  /* reconstructed temporary */
    uint64_t t990 = 0;  /* reconstructed temporary */
    uint64_t t991 = 0;  /* reconstructed temporary */
    uint64_t t992 = 0;  /* reconstructed temporary */
    uint64_t t993 = 0;  /* reconstructed temporary */
    uint64_t t994 = 0;  /* reconstructed temporary */
    uint64_t t995 = 0;  /* reconstructed temporary */
    uint64_t t996 = 0;  /* reconstructed temporary */
    uint64_t t997 = 0;  /* reconstructed temporary */
    uint64_t t998 = 0;  /* reconstructed temporary */
    uint64_t t999 = 0;  /* reconstructed temporary */
    uint64_t t1000 = 0;  /* reconstructed temporary */
    uint64_t t1001 = 0;  /* reconstructed temporary */
    uint64_t t1002 = 0;  /* reconstructed temporary */
    uint64_t t1003 = 0;  /* reconstructed temporary */
    uint64_t t1004 = 0;  /* reconstructed temporary */
    uint64_t t1005 = 0;  /* reconstructed temporary */
    uint64_t t1006 = 0;  /* reconstructed temporary */
    uint64_t t1007 = 0;  /* reconstructed temporary */
    uint64_t t1008 = 0;  /* reconstructed temporary */
    uint64_t t1009 = 0;  /* reconstructed temporary */
    uint64_t t1010 = 0;  /* reconstructed temporary */
    uint64_t t1011 = 0;  /* reconstructed temporary */
    uint64_t t1012 = 0;  /* reconstructed temporary */
    uint64_t t1013 = 0;  /* reconstructed temporary */
    uint64_t t1014 = 0;  /* reconstructed temporary */
    uint64_t t1015 = 0;  /* reconstructed temporary */
    uint64_t t1016 = 0;  /* reconstructed temporary */
    uint64_t t1017 = 0;  /* reconstructed temporary */
    uint64_t t1018 = 0;  /* reconstructed temporary */
    uint64_t t1019 = 0;  /* reconstructed temporary */
    uint64_t t1020 = 0;  /* reconstructed temporary */
    uint64_t t1021 = 0;  /* reconstructed temporary */
    uint64_t t1022 = 0;  /* reconstructed temporary */
    uint64_t t1023 = 0;  /* reconstructed temporary */
    uint64_t t1024 = 0;  /* reconstructed temporary */
    uint64_t t1025 = 0;  /* reconstructed temporary */
    uint64_t t1026 = 0;  /* reconstructed temporary */
    uint64_t t1027 = 0;  /* reconstructed temporary */
    uint64_t t1028 = 0;  /* reconstructed temporary */
    uint64_t t1029 = 0;  /* reconstructed temporary */
    uint64_t t1030 = 0;  /* reconstructed temporary */
    uint64_t t1031 = 0;  /* reconstructed temporary */
    uint64_t t1032 = 0;  /* reconstructed temporary */
    uint64_t t1033 = 0;  /* reconstructed temporary */
    uint64_t t1034 = 0;  /* reconstructed temporary */
    uint64_t t1035 = 0;  /* reconstructed temporary */
    uint64_t t1036 = 0;  /* reconstructed temporary */
    uint64_t t1037 = 0;  /* reconstructed temporary */
    uint64_t t1038 = 0;  /* reconstructed temporary */
    uint64_t t1039 = 0;  /* reconstructed temporary */
    uint64_t t1040 = 0;  /* reconstructed temporary */
    uint64_t t1041 = 0;  /* reconstructed temporary */
    uint64_t t1042 = 0;  /* reconstructed temporary */
    uint64_t t1043 = 0;  /* reconstructed temporary */
    uint64_t t1044 = 0;  /* reconstructed temporary */
    uint64_t t1045 = 0;  /* reconstructed temporary */
    uint64_t t1046 = 0;  /* reconstructed temporary */
    uint64_t t1047 = 0;  /* reconstructed temporary */
    uint64_t t1048 = 0;  /* reconstructed temporary */
    uint64_t t1049 = 0;  /* reconstructed temporary */
    uint64_t t1050 = 0;  /* reconstructed temporary */
    uint64_t t1051 = 0;  /* reconstructed temporary */
    uint64_t t1052 = 0;  /* reconstructed temporary */
    uint64_t t1053 = 0;  /* reconstructed temporary */
    uint64_t t1054 = 0;  /* reconstructed temporary */
    uint64_t t1055 = 0;  /* reconstructed temporary */
    uint64_t t1056 = 0;  /* reconstructed temporary */
    uint64_t t1057 = 0;  /* reconstructed temporary */
    uint64_t t1058 = 0;  /* reconstructed temporary */
    uint64_t t1059 = 0;  /* reconstructed temporary */
    uint64_t t1060 = 0;  /* reconstructed temporary */
    uint64_t t1061 = 0;  /* reconstructed temporary */
    uint64_t t1062 = 0;  /* reconstructed temporary */
    uint64_t t1063 = 0;  /* reconstructed temporary */
    uint64_t t1064 = 0;  /* reconstructed temporary */
    uint64_t t1065 = 0;  /* reconstructed temporary */
    uint64_t t1066 = 0;  /* reconstructed temporary */
    uint64_t t1067 = 0;  /* reconstructed temporary */
    uint64_t t1068 = 0;  /* reconstructed temporary */
    uint64_t t1069 = 0;  /* reconstructed temporary */
    uint64_t t1070 = 0;  /* reconstructed temporary */
    uint64_t t1071 = 0;  /* reconstructed temporary */
    uint64_t t1072 = 0;  /* reconstructed temporary */
    uint64_t t1073 = 0;  /* reconstructed temporary */
    uint64_t t1074 = 0;  /* reconstructed temporary */
    uint64_t t1075 = 0;  /* reconstructed temporary */
    uint64_t t1076 = 0;  /* reconstructed temporary */
    uint64_t t1077 = 0;  /* reconstructed temporary */
    uint64_t t1078 = 0;  /* reconstructed temporary */
    uint64_t t1079 = 0;  /* reconstructed temporary */
    uint64_t t1080 = 0;  /* reconstructed temporary */
    uint64_t t1081 = 0;  /* reconstructed temporary */
    uint64_t t1082 = 0;  /* reconstructed temporary */
    uint64_t t1083 = 0;  /* reconstructed temporary */
    uint64_t t1084 = 0;  /* reconstructed temporary */
    uint64_t t1085 = 0;  /* reconstructed temporary */
    uint64_t t1086 = 0;  /* reconstructed temporary */
    uint64_t t1087 = 0;  /* reconstructed temporary */
    uint64_t t1088 = 0;  /* reconstructed temporary */
    uint64_t t1089 = 0;  /* reconstructed temporary */
    uint64_t t1090 = 0;  /* reconstructed temporary */
    uint64_t t1091 = 0;  /* reconstructed temporary */
    uint64_t t1092 = 0;  /* reconstructed temporary */
    uint64_t t1093 = 0;  /* reconstructed temporary */
    uint64_t t1094 = 0;  /* reconstructed temporary */
    uint64_t t1095 = 0;  /* reconstructed temporary */
    uint64_t t1096 = 0;  /* reconstructed temporary */
    uint64_t t1097 = 0;  /* reconstructed temporary */
    uint64_t t1098 = 0;  /* reconstructed temporary */
    uint64_t t1099 = 0;  /* reconstructed temporary */
    uint64_t t1100 = 0;  /* reconstructed temporary */
    uint64_t t1101 = 0;  /* reconstructed temporary */
    uint64_t t1102 = 0;  /* reconstructed temporary */
    uint64_t t1103 = 0;  /* reconstructed temporary */
    uint64_t t1104 = 0;  /* reconstructed temporary */
    uint64_t t1105 = 0;  /* reconstructed temporary */
    uint64_t t1106 = 0;  /* reconstructed temporary */
    uint64_t t1107 = 0;  /* reconstructed temporary */
    uint64_t t1108 = 0;  /* reconstructed temporary */
    uint64_t t1109 = 0;  /* reconstructed temporary */
    uint64_t t1110 = 0;  /* reconstructed temporary */
    uint64_t t1111 = 0;  /* reconstructed temporary */
    uint64_t t1112 = 0;  /* reconstructed temporary */
    uint64_t t1113 = 0;  /* reconstructed temporary */
    uint64_t t1114 = 0;  /* reconstructed temporary */
    uint64_t t1115 = 0;  /* reconstructed temporary */
    uint64_t t1116 = 0;  /* reconstructed temporary */
    uint64_t t1117 = 0;  /* reconstructed temporary */
    uint64_t t1118 = 0;  /* reconstructed temporary */
    uint64_t t1119 = 0;  /* reconstructed temporary */
    uint64_t t1120 = 0;  /* reconstructed temporary */
    uint64_t t1121 = 0;  /* reconstructed temporary */
    uint64_t t1122 = 0;  /* reconstructed temporary */
    uint64_t t1123 = 0;  /* reconstructed temporary */
    uint64_t t1124 = 0;  /* reconstructed temporary */
    uint64_t t1125 = 0;  /* reconstructed temporary */
    uint64_t t1126 = 0;  /* reconstructed temporary */
    uint64_t t1127 = 0;  /* reconstructed temporary */
    uint64_t t1128 = 0;  /* reconstructed temporary */
    uint64_t t1129 = 0;  /* reconstructed temporary */
    uint64_t t1130 = 0;  /* reconstructed temporary */
    uint64_t t1131 = 0;  /* reconstructed temporary */
    uint64_t t1132 = 0;  /* reconstructed temporary */
    uint64_t t1133 = 0;  /* reconstructed temporary */
    uint64_t t1134 = 0;  /* reconstructed temporary */
    uint64_t t1135 = 0;  /* reconstructed temporary */
    uint64_t t1136 = 0;  /* reconstructed temporary */
    uint64_t t1137 = 0;  /* reconstructed temporary */
    uint64_t t1138 = 0;  /* reconstructed temporary */
    uint64_t t1139 = 0;  /* reconstructed temporary */
    uint64_t t1140 = 0;  /* reconstructed temporary */
    uint64_t t1141 = 0;  /* reconstructed temporary */
    uint64_t t1142 = 0;  /* reconstructed temporary */
    uint64_t t1143 = 0;  /* reconstructed temporary */
    uint64_t t1144 = 0;  /* reconstructed temporary */
    uint64_t t1145 = 0;  /* reconstructed temporary */
    uint64_t t1146 = 0;  /* reconstructed temporary */
    uint64_t t1147 = 0;  /* reconstructed temporary */
    uint64_t t1148 = 0;  /* reconstructed temporary */
    uint64_t t1149 = 0;  /* reconstructed temporary */
    uint64_t t1150 = 0;  /* reconstructed temporary */
    uint64_t t1151 = 0;  /* reconstructed temporary */
    uint64_t t1152 = 0;  /* reconstructed temporary */
    uint64_t t1153 = 0;  /* reconstructed temporary */
    uint64_t t1154 = 0;  /* reconstructed temporary */
    uint64_t t1155 = 0;  /* reconstructed temporary */
    uint64_t t1156 = 0;  /* reconstructed temporary */
    uint64_t t1157 = 0;  /* reconstructed temporary */
    uint64_t t1158 = 0;  /* reconstructed temporary */
    uint64_t t1159 = 0;  /* reconstructed temporary */
    uint64_t t1160 = 0;  /* reconstructed temporary */
    uint64_t t1161 = 0;  /* reconstructed temporary */
    uint64_t t1162 = 0;  /* reconstructed temporary */
    uint64_t t1163 = 0;  /* reconstructed temporary */
    uint64_t t1164 = 0;  /* reconstructed temporary */
    uint64_t t1165 = 0;  /* reconstructed temporary */
    uint64_t t1166 = 0;  /* reconstructed temporary */
    uint64_t t1167 = 0;  /* reconstructed temporary */
    uint64_t t1168 = 0;  /* reconstructed temporary */
    uint64_t t1169 = 0;  /* reconstructed temporary */
    uint64_t t1170 = 0;  /* reconstructed temporary */
    uint64_t t1171 = 0;  /* reconstructed temporary */
    uint64_t t1172 = 0;  /* reconstructed temporary */
    uint64_t t1173 = 0;  /* reconstructed temporary */
    uint64_t t1174 = 0;  /* reconstructed temporary */
    uint64_t t1175 = 0;  /* reconstructed temporary */
    uint64_t t1176 = 0;  /* reconstructed temporary */
    uint64_t t1177 = 0;  /* reconstructed temporary */
    uint64_t t1178 = 0;  /* reconstructed temporary */
    uint64_t t1179 = 0;  /* reconstructed temporary */
    uint64_t t1180 = 0;  /* reconstructed temporary */
    uint64_t t1181 = 0;  /* reconstructed temporary */
    uint64_t t1182 = 0;  /* reconstructed temporary */
    uint64_t t1183 = 0;  /* reconstructed temporary */
    uint64_t t1184 = 0;  /* reconstructed temporary */
    uint64_t t1185 = 0;  /* reconstructed temporary */
    uint64_t t1186 = 0;  /* reconstructed temporary */
    uint64_t t1187 = 0;  /* reconstructed temporary */
    uint64_t t1188 = 0;  /* reconstructed temporary */
    uint64_t t1189 = 0;  /* reconstructed temporary */
    uint64_t t1190 = 0;  /* reconstructed temporary */
    uint64_t t1191 = 0;  /* reconstructed temporary */
    uint64_t t1192 = 0;  /* reconstructed temporary */
    uint64_t t1193 = 0;  /* reconstructed temporary */
    uint64_t t1194 = 0;  /* reconstructed temporary */
    uint64_t t1195 = 0;  /* reconstructed temporary */
    uint64_t t1196 = 0;  /* reconstructed temporary */
    uint64_t t1197 = 0;  /* reconstructed temporary */
    uint64_t t1198 = 0;  /* reconstructed temporary */
    uint64_t t1199 = 0;  /* reconstructed temporary */
    uint64_t t1200 = 0;  /* reconstructed temporary */
    uint64_t t1201 = 0;  /* reconstructed temporary */
    uint64_t t1202 = 0;  /* reconstructed temporary */
    uint64_t t1203 = 0;  /* reconstructed temporary */
    uint64_t t1204 = 0;  /* reconstructed temporary */
    uint64_t t1205 = 0;  /* reconstructed temporary */
    uint64_t t1206 = 0;  /* reconstructed temporary */
    uint64_t t1207 = 0;  /* reconstructed temporary */
    uint64_t t1208 = 0;  /* reconstructed temporary */
    uint64_t t1209 = 0;  /* reconstructed temporary */
    uint64_t t1210 = 0;  /* reconstructed temporary */
    uint64_t t1211 = 0;  /* reconstructed temporary */
    uint64_t t1212 = 0;  /* reconstructed temporary */
    uint64_t t1213 = 0;  /* reconstructed temporary */
    uint64_t t1214 = 0;  /* reconstructed temporary */
    uint64_t t1215 = 0;  /* reconstructed temporary */
    uint64_t t1216 = 0;  /* reconstructed temporary */
    uint64_t t1217 = 0;  /* reconstructed temporary */
    uint64_t t1218 = 0;  /* reconstructed temporary */
    uint64_t t1219 = 0;  /* reconstructed temporary */
    uint64_t t1220 = 0;  /* reconstructed temporary */
    uint64_t t1221 = 0;  /* reconstructed temporary */
    uint64_t t1222 = 0;  /* reconstructed temporary */
    uint64_t t1223 = 0;  /* reconstructed temporary */
    uint64_t t1224 = 0;  /* reconstructed temporary */
    uint64_t t1225 = 0;  /* reconstructed temporary */
    uint64_t t1226 = 0;  /* reconstructed temporary */
    uint64_t t1227 = 0;  /* reconstructed temporary */
    uint64_t t1228 = 0;  /* reconstructed temporary */
    uint64_t t1229 = 0;  /* reconstructed temporary */
    uint64_t t1230 = 0;  /* reconstructed temporary */
    uint64_t t1231 = 0;  /* reconstructed temporary */
    uint64_t t1232 = 0;  /* reconstructed temporary */
    uint64_t t1233 = 0;  /* reconstructed temporary */
    uint64_t t1234 = 0;  /* reconstructed temporary */
    uint64_t t1235 = 0;  /* reconstructed temporary */
    uint64_t t1236 = 0;  /* reconstructed temporary */
    uint64_t t1237 = 0;  /* reconstructed temporary */
    uint64_t t1238 = 0;  /* reconstructed temporary */
    uint64_t t1239 = 0;  /* reconstructed temporary */
    uint64_t t1240 = 0;  /* reconstructed temporary */
    uint64_t t1241 = 0;  /* reconstructed temporary */
    uint64_t t1242 = 0;  /* reconstructed temporary */
    uint64_t t1243 = 0;  /* reconstructed temporary */
    uint64_t t1244 = 0;  /* reconstructed temporary */
    uint64_t t1245 = 0;  /* reconstructed temporary */
    uint64_t t1246 = 0;  /* reconstructed temporary */
    uint64_t t1247 = 0;  /* reconstructed temporary */
    uint64_t t1248 = 0;  /* reconstructed temporary */
    uint64_t t1249 = 0;  /* reconstructed temporary */
    uint64_t t1250 = 0;  /* reconstructed temporary */
    uint64_t t1251 = 0;  /* reconstructed temporary */
    uint64_t t1252 = 0;  /* reconstructed temporary */
    uint64_t t1253 = 0;  /* reconstructed temporary */
    uint64_t t1254 = 0;  /* reconstructed temporary */
    uint64_t t1255 = 0;  /* reconstructed temporary */
    uint64_t t1256 = 0;  /* reconstructed temporary */
    uint64_t t1257 = 0;  /* reconstructed temporary */
    uint64_t t1258 = 0;  /* reconstructed temporary */
    uint64_t t1259 = 0;  /* reconstructed temporary */
    uint64_t t1260 = 0;  /* reconstructed temporary */
    uint64_t t1261 = 0;  /* reconstructed temporary */
    uint64_t t1262 = 0;  /* reconstructed temporary */
    uint64_t t1263 = 0;  /* reconstructed temporary */
    uint64_t t1264 = 0;  /* reconstructed temporary */
    uint64_t t1265 = 0;  /* reconstructed temporary */
    uint64_t t1266 = 0;  /* reconstructed temporary */
    uint64_t t1267 = 0;  /* reconstructed temporary */
    uint64_t t1268 = 0;  /* reconstructed temporary */
    uint64_t t1269 = 0;  /* reconstructed temporary */
    uint64_t t1270 = 0;  /* reconstructed temporary */
    uint64_t t1271 = 0;  /* reconstructed temporary */
    uint64_t v8_1dc = 0;  /* reconstructed temporary */
    uint64_t v8_1f4 = 0;  /* reconstructed temporary */
    uint64_t v8_304 = 0;  /* reconstructed temporary */
    uint64_t v8_314 = 0;  /* reconstructed temporary */
    uint64_t v8_340 = 0;  /* reconstructed temporary */
    uint64_t v8_484 = 0;  /* reconstructed temporary */
    uint64_t v8_4cc = 0;  /* reconstructed temporary */
    uint64_t v8_5d8 = 0;  /* reconstructed temporary */
    uint64_t v8_650 = 0;  /* reconstructed temporary */
    uint64_t v8_8c = 0;  /* reconstructed temporary */
    uint64_t v9_180 = 0;  /* reconstructed temporary */
    uint64_t v9_1c8 = 0;  /* reconstructed temporary */
    uint64_t v9_2b8 = 0;  /* reconstructed temporary */
    uint64_t v9_30c = 0;  /* reconstructed temporary */
    uint64_t v9_cc = 0;  /* reconstructed temporary */
    uint64_t v10_134 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xcb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001c60, 0x0));  /* table 102001c60, 64 entries */  /* 0x1014f0c90 */
    return 0;  /* 0x1014f0c90 */
L_1014f0c94:;
L_1014f0c98:;
    /* decoy store removed: slot never read */
    if ((((((0xff6ef6ca / 0x56ea1bdd) + 0xcc70778a) ^ 0x44021149) & 0x47ff135b) < 0x227c14e7)) goto L_1014f0cf0;  /* 0x1014f0cec */
    goto L_1014f0c98;  /* 0x1014f0cec */
L_1014f0cf0:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f5d24)) == 0x0)) {
        goto L_1014f24a0;  /* 0x1014f0d08 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087bd5014f1854);  /* runtime-computed target */  /* 0x1014f0d70 */
    return 0;  /* 0x1014f0d70 */
L_1014f0d74:;
    *(uint8_t *)(0x101fd2660) = 0x63;  /* 0x1014f0d80 */
    *(uint8_t *)(0x101fd2660 + 0x1) = 0x6f;  /* 0x1014f0da4 */
    *(uint8_t *)(0x101fd2660 + 0x2) = 0x6e;  /* 0x1014f0db0 */
    *(uint8_t *)(0x101fd2660 + 0x3) = 0x73;  /* 0x1014f0dc0 */
    *(uint8_t *)(0x101fd2660 + 0x4) = 0x75;  /* 0x1014f0dd0 */
    *(uint8_t *)(0x101fd2660 + 0x5) = 0x92;  /* 0x1014f0df0 */
    *(uint8_t *)(0x101fd2660 + 0x6) = 0x84;  /* 0x1014f0e08 */
    *(uint8_t *)(0x101fd2660 + 0x7) = 0x72;  /* 0x1014f0e14 */
    *(uint8_t *)(0x101fd2660 + 0x8) = 0x5f;  /* 0x1014f0e24 */
    *(uint8_t *)(0x101fd2660 + 0x9) = 0x64;  /* 0x1014f0e34 */
    *(uint8_t *)(0x101fd2660 + 0xa) = 0x65;  /* 0x1014f0e44 */
    *(uint8_t *)(0x101fd2660 + 0xb) = 0x70;  /* 0x1014f0e50 */
    *(uint8_t *)(0x101fd2660 + 0xc) = 0x65;  /* 0x1014f0e60 */
    *(uint8_t *)(0x101fd2660 + 0xd) = 0x6e;  /* 0x1014f0e78 */
    *(uint8_t *)(0x101fd2660 + 0xe) = 0x66;  /* 0x1014f0e8c */
    *(uint8_t *)(0x101fd2660 + 0xf) = 0x75;  /* 0x1014f0ea4 */
    *(uint8_t *)(0x101fd2660 + 0x10) = 0x6e;  /* 0x1014f0eb4 */
    *(uint8_t *)(0x101fd2660 + 0x11) = 0x63;  /* 0x1014f0ec4 */
    *(uint8_t *)(0x101fd2660 + 0x12) = 0x79;  /* 0x1014f0ed4 */
    *(uint8_t *)(0x101fd2660 + 0x13) = 0x5f;  /* 0x1014f0ee4 */
    *(uint8_t *)(0x101fd2660 + 0x14) = 0x7f;  /* 0x1014f0efc */
    *(uint8_t *)(0x101fd2660 + 0x15) = 0x6e;  /* 0x1014f0f1c */
    *(uint8_t *)(0x101fd2660 + 0x16) = 0x61;  /* 0x1014f0f2c */
    *(uint8_t *)(0x101fd2660 + 0x17) = 0x85;  /* 0x1014f0f48 */
    *(uint8_t *)(0x101fd2660 + 0x18) = 0x61;  /* 0x1014f0f58 */
    *(uint8_t *)(0x101fd2660 + 0x19) = 0x69;  /* 0x1014f0f64 */
    *(uint8_t *)(0x101fd2660 + 0x1a) = 0x6c;  /* 0x1014f0f7c */
    *(uint8_t *)(0x101fd2660 + 0x1b) = 0x61;  /* 0x1014f0f8c */
    *(uint8_t *)(0x101fd2660 + 0x1c) = 0x6c;  /* 0x1014f0fa4 */
    *(uint8_t *)(0x101fd2660 + 0x1d) = 0x6e;  /* 0x1014f0fbc */
    *(uint8_t *)(0x101fd2660 + 0x1e) = 0x65;  /* 0x1014f0fd8 */
    *(uint8_t *)(0x101fd2660 + 0x1f) = 0x0;  /* 0x1014f0fe4 */
    *(uint8_t *)(0x101fd25f0) = 0x2f;  /* 0x1014f1004 */
    *(uint8_t *)(0x101fd25f0 + 0x1) = 0x75;  /* 0x1014f1020 */
    *(uint8_t *)(0x101fd25f0 + 0x2) = 0x73;  /* 0x1014f1034 */
    *(uint8_t *)(0x101fd25f0 + 0x3) = 0x72;  /* 0x1014f1058 */
    *(uint8_t *)(0x101fd25f0 + 0x4) = 0x2f;  /* 0x1014f1068 */
    *(uint8_t *)(0x101fd25f0 + 0x5) = 0x6c;  /* 0x1014f1078 */
    *(uint8_t *)(0x101fd25f0 + 0x6) = 0x69;  /* 0x1014f1094 */
    *(uint8_t *)(0x101fd25f0 + 0x7) = 0xffffff62;  /* 0x1014f10a0 */
    *(uint8_t *)(0x101fd25f0 + 0x8) = 0x7f;  /* 0x1014f10b8 */
    *(uint8_t *)(0x101fd25f0 + 0x9) = 0x0;  /* 0x1014f10c8 */
    *(uint8_t *)(0x101fd26a0) = 0x63;  /* 0x1014f10d8 */
    *(uint8_t *)(0x101fd26a0 + 0x1) = 0x90;  /* 0x1014f10f8 */
    *(uint8_t *)(0x101fd26a0 + 0x2) = 0xa2;  /* 0x1014f1110 */
    *(uint8_t *)(0x101fd26a0 + 0x3) = 0x73;  /* 0x1014f1124 */
    *(uint8_t *)(0x101fd26a0 + 0x4) = 0x75;  /* 0x1014f1134 */
    *(uint8_t *)(0x101fd26a0 + 0x5) = 0x2222226d;  /* 0x1014f1140 */
    *(uint8_t *)(0x101fd26a0 + 0x6) = 0x65;  /* 0x1014f114c */
    *(uint8_t *)(0x101fd26a0 + 0x7) = 0x72;  /* 0x1014f1158 */
    *(uint8_t *)(0x101fd26a0 + 0x8) = 0x5f;  /* 0x1014f116c */
    *(uint8_t *)(0x101fd26a0 + 0x9) = 0x64;  /* 0x1014f117c */
    *(uint8_t *)(0x101fd26a0 + 0xa) = 0x65;  /* 0x1014f1198 */
    *(uint8_t *)(0x101fd26a0 + 0xb) = 0x70;  /* 0x1014f11a8 */
    *(uint8_t *)(0x101fd26a0 + 0xc) = 0x65;  /* 0x1014f11c0 */
    *(uint8_t *)(0x101fd26a0 + 0xd) = 0x6e;  /* 0x1014f11d0 */
    *(uint8_t *)(0x101fd26a0 + 0xe) = 0x64;  /* 0x1014f11e8 */
    *(uint8_t *)(0x101fd26a0 + 0xf) = 0x9c;  /* 0x1014f1204 */
    *(uint8_t *)(0x101fd26a0 + 0x10) = 0x6e;  /* 0x1014f1210 */
    *(uint8_t *)(0x101fd26a0 + 0x11) = 0x6b;  /* 0x1014f1228 */
    *(uint8_t *)(0x101fd26a0 + 0x12) = 0x79;  /* 0x1014f1238 */
    *(uint8_t *)(0x101fd26a0 + 0x13) = 0xffffff5f;  /* 0x1014f1244 */
    *(uint8_t *)(0x101fd26a0 + 0x14) = 0x6b;  /* 0x1014f125c */
    *(uint8_t *)(0x101fd26a0 + 0x15) = 0x68;  /* 0x1014f1280 */
    *(uint8_t *)(0x101fd26a0 + 0x16) = 0x61;  /* 0x1014f128c */
    *(uint8_t *)(0x101fd26a0 + 0x17) = 0x6e;  /* 0x1014f129c */
    *(uint8_t *)(0x101fd26a0 + 0x18) = 0x67;  /* 0x1014f12ac */
    *(uint8_t *)(0x101fd26a0 + 0x19) = 0x65;  /* 0x1014f12c4 */
    *(uint8_t *)(0x101fd26a0 + 0x1a) = 0xffffff64;  /* 0x1014f12dc */
    *(uint8_t *)(0x101fd26a0 + 0x1b) = 0x0;  /* 0x1014f12e8 */
    *(uint8_t *)(0x101fd2566) = 0x43;  /* 0x1014f1304 */
    *(uint8_t *)(0x101fd2566 + 0x1) = 0x43;  /* 0x1014f1320 */
    *(uint8_t *)(0x101fd2566 + 0x2) = 0x5f;  /* 0x1014f1330 */
    /* 0x1014f1340: bfxil w25, w0, #0, #7 */
    *(uint8_t *)(0x101fd2566 + 0x3) = 0x80;  /* 0x1014f1348 */
    *(uint8_t *)(0x101fd2566 + 0x4) = 0xffffff48;  /* 0x1014f1368 */
    *(uint8_t *)(0x101fd2566 + 0x5) = 0x5d;  /* 0x1014f137c */
    *(uint8_t *)(0x101fd2566 + 0x6) = 0xdddddd32;  /* 0x1014f1388 */
    *(uint8_t *)(0x101fd2566 + 0x7) = 0x35;  /* 0x1014f1394 */
    *(uint8_t *)(0x101fd2566 + 0x8) = 0x36;  /* 0x1014f13a4 */
    *(uint8_t *)(0x101fd2566 + 0x9) = 0xffffff00;  /* 0x1014f13b0 */
    *(uint8_t *)(0x101fd25d0) = 0x53;  /* 0x1014f13cc */
    *(uint8_t *)(0x101fd25d0 + 0x1) = 0x65;  /* 0x1014f13e8 */
    *(uint8_t *)(0x101fd25d0 + 0x2) = 0x63;  /* 0x1014f1404 */
    *(uint8_t *)(0x101fd25d0 + 0x3) = 0x4b;  /* 0x1014f1414 */
    *(uint8_t *)(0x101fd25d0 + 0x4) = 0x65;  /* 0x1014f1424 */
    *(uint8_t *)(0x101fd25d0 + 0x5) = 0xffffff79;  /* 0x1014f1430 */
    *(uint8_t *)(0x101fd25d0 + 0x6) = 0xa9;  /* 0x1014f1450 */
    *(uint8_t *)(0x101fd25d0 + 0x7) = 0x77;  /* 0x1014f1468 */
    *(uint8_t *)(0x101fd25d0 + 0x8) = 0x77;  /* 0x1014f147c */
    *(uint8_t *)(0x101fd25d0 + 0x9) = 0x69;  /* 0x1014f148c */
    *(uint8_t *)(0x101fd25d0 + 0xa) = 0x66;  /* 0x1014f14a8 */
    *(uint8_t *)(0x101fd25d0 + 0xb) = 0x79;  /* 0x1014f14b4 */
    *(uint8_t *)(0x101fd25d0 + 0xc) = 0x53;  /* 0x1014f14c4 */
    *(uint8_t *)(0x101fd25d0 + 0xd) = 0x69;  /* 0x1014f14e4 */
    *(uint8_t *)(0x101fd25d0 + 0xe) = 0x77;  /* 0x1014f14f8 */
    *(uint8_t *)(0x101fd25d0 + 0xf) = 0x6e;  /* 0x1014f1508 */
    *(uint8_t *)(0x101fd25d0 + 0x10) = 0xa2;  /* 0x1014f1524 */
    *(uint8_t *)(0x101fd25d0 + 0x11) = 0x74;  /* 0x1014f1530 */
    *(uint8_t *)(0x101fd25d0 + 0x12) = 0x75;  /* 0x1014f153c */
    *(uint8_t *)(0x101fd25d0 + 0x13) = 0x72;  /* 0x1014f154c */
    *(uint8_t *)(0x101fd25d0 + 0x14) = 0x67;  /* 0x1014f1560 */
    *(uint8_t *)(0x101fd25d0 + 0x15) = 0x4c;  /* 0x1014f1574 */
    *(uint8_t *)(0x101fd2620) = 0xb6;  /* 0x1014f1594 */
    *(uint8_t *)(0x101fd2620 + 0x1) = 0xac;  /* 0x1014f15b4 */
    *(uint8_t *)(0x101fd2620 + 0x2) = 0xffffff79;  /* 0x1014f15c0 */
    *(uint8_t *)(0x101fd2620 + 0x3) = 0x73;  /* 0x1014f15dc */
    *(uint8_t *)(0x101fd2620 + 0x4) = 0x74;  /* 0x1014f15ec */
    *(uint8_t *)(0x101fd2620 + 0x5) = 0x65;  /* 0x1014f1600 */
    *(uint8_t *)(0x101fd2620 + 0x6) = 0x6d;  /* 0x1014f1614 */
    *(uint8_t *)(0x101fd2620 + 0x7) = 0x7f;  /* 0x1014f162c */
    *(uint8_t *)(0x101fd2620 + 0x8) = 0x4c;  /* 0x1014f1648 */
    *(uint8_t *)(0x101fd2620 + 0x9) = 0x69;  /* 0x1014f1654 */
    *(uint8_t *)(0x101fd2620 + 0xa) = 0x62;  /* 0x1014f1660 */
    *(uint8_t *)(0x101fd2620 + 0xb) = 0x72;  /* 0x1014f1670 */
    *(uint8_t *)(0x101fd2620 + 0xc) = 0x61;  /* 0x1014f167c */
    *(uint8_t *)(0x101fd2620 + 0xd) = 0x81;  /* 0x1014f1694 */
    *(uint8_t *)(0x101fd2620 + 0xe) = 0x79;  /* 0x1014f16a8 */
    *(uint8_t *)(0x101fd2620 + 0xf) = 0x2f;  /* 0x1014f16b8 */
    *(uint8_t *)(0x101fd2620 + 0x10) = 0x0;  /* 0x1014f16c4 */
    *(uint8_t *)(0x101fd2590) = 0x53;  /* 0x1014f16e0 */
    *(uint8_t *)(0x101fd2590 + 0x1) = 0x65;  /* 0x1014f16ec */
    *(uint8_t *)(0x101fd2590 + 0x2) = 0x63;  /* 0x1014f16fc */
    *(uint8_t *)(0x101fd2590 + 0x3) = 0x4b;  /* 0x1014f1708 */
    *(uint8_t *)(0x101fd2590 + 0x4) = 0xa4;  /* 0x1014f1720 */
    *(uint8_t *)(0x101fd2590 + 0x5) = 0xeeeeee79;  /* 0x1014f172c */
    *(uint8_t *)(0x101fd2590 + 0x6) = 0xbc;  /* 0x1014f1748 */
    *(uint8_t *)(0x101fd2590 + 0x7) = 0x72;  /* 0x1014f175c */
    *(uint8_t *)(0x101fd2590 + 0x8) = 0x65;  /* 0x1014f1770 */
    *(uint8_t *)(0x101fd2590 + 0x9) = 0x61;  /* 0x1014f1780 */
    *(uint8_t *)(0x101fd2590 + 0xa) = 0x8b;  /* 0x1014f1798 */
    *(uint8_t *)(0x101fd2590 + 0xb) = 0x88888865;  /* 0x1014f17a4 */
    *(uint8_t *)(0x101fd2590 + 0xc) = 0x57;  /* 0x1014f17b4 */
    *(uint8_t *)(0x101fd2590 + 0xd) = 0x69;  /* 0x1014f17c8 */
    *(uint8_t *)(0x101fd2590 + 0xe) = 0x74;  /* 0x1014f17d4 */
    *(uint8_t *)(0x101fd2590 + 0xf) = 0x68;  /* 0x1014f17e0 */
    *(uint8_t *)(0x101fd2590 + 0x10) = 0x48;  /* 0x1014f17fc */
    *(uint8_t *)(0x101fd2590 + 0x11) = 0xe2;  /* 0x1014f1814 */
    *(uint8_t *)(0x101fd2590 + 0x12) = 0x8b;  /* 0x1014f1834 */
    *(uint8_t *)(0x101fd2590 + 0x13) = 0x77777761;  /* 0x1014f1840 */
    *(uint8_t *)(0x101fd2590 + 0x14) = 0x0;  /* 0x1014f1850 */
L_1014f1854:;
    *(uint8_t *)(0x101fd2660) = 0x9c;  /* 0x1014f1880 */
    *(uint8_t *)(0x101fd2660 + 0x1) = 0xffffffffffffffef;  /* 0x1014f1894 */
    *(uint8_t *)(0x101fd2660 + 0x2) = 0x6e;  /* 0x1014f18a8 */
    *(uint8_t *)(0x101fd2660 + 0x3) = 0x73;  /* 0x1014f18b8 */
    *(uint8_t *)(0x101fd2660 + 0x4) = 0x75;  /* 0x1014f18d4 */
    *(uint8_t *)(0x101fd2660 + 0x5) = 0x7f;  /* 0x1014f18ec */
    *(uint8_t *)(0x101fd2660 + 0x6) = 0xffffff65;  /* 0x1014f18fc */
    *(uint8_t *)(0x101fd2660 + 0x7) = 0x72;  /* 0x1014f1910 */
    *(uint8_t *)(0x101fd2660 + 0x8) = 0x5f;  /* 0x1014f192c */
    *(uint8_t *)(0x101fd2660 + 0x9) = 0x64;  /* 0x1014f1948 */
    *(uint8_t *)(0x101fd2660 + 0xa) = 0x65;  /* 0x1014f1964 */
    *(uint8_t *)(0x101fd2660 + 0xb) = 0x70;  /* 0x1014f1970 */
    *(uint8_t *)(0x101fd2660 + 0xc) = 0x65;  /* 0x1014f198c */
    *(uint8_t *)(0x101fd2660 + 0xd) = 0x6e;  /* 0x1014f19ac */
    *(uint8_t *)(0x101fd2660 + 0xe) = 0x66666664;  /* 0x1014f19b8 */
    *(uint8_t *)(0x101fd2660 + 0xf) = 0x65;  /* 0x1014f19d4 */
    *(uint8_t *)(0x101fd2660 + 0x10) = 0x3b;  /* 0x1014f19f4 */
    *(uint8_t *)(0x101fd2660 + 0x11) = 0x63;  /* 0x1014f1a10 */
    *(uint8_t *)(0x101fd2660 + 0x12) = 0x7b;  /* 0x1014f1a28 */
    *(uint8_t *)(0x101fd2660 + 0x13) = 0x5f;  /* 0x1014f1a3c */
    *(uint8_t *)(0x101fd2660 + 0x14) = 0x75;  /* 0x1014f1a4c */
    *(uint8_t *)(0x101fd2660 + 0x15) = 0x6e;  /* 0x1014f1a5c */
    *(uint8_t *)(0x101fd2660 + 0x16) = 0x7d;  /* 0x1014f1a74 */
    *(uint8_t *)(0x101fd2660 + 0x17) = 0xffffff76;  /* 0x1014f1a80 */
    *(uint8_t *)(0x101fd2660 + 0x18) = 0x61;  /* 0x1014f1a90 */
    *(uint8_t *)(0x101fd2660 + 0x19) = 0x6f;  /* 0x1014f1aa4 */
    *(uint8_t *)(0x101fd2660 + 0x1a) = 0x6e;  /* 0x1014f1ac0 */
    *(uint8_t *)(0x101fd2660 + 0x1b) = 0x7d;  /* 0x1014f1ad4 */
    *(uint8_t *)(0x101fd2660 + 0x1c) = 0x6e;  /* 0x1014f1ae8 */
    *(uint8_t *)(0x101fd2660 + 0x1d) = 0x93;  /* 0x1014f1b08 */
    *(uint8_t *)(0x101fd2660 + 0x1e) = 0x65;  /* 0x1014f1b24 */
    *(uint8_t *)(0x101fd2660 + 0x1f) = 0x0;  /* 0x1014f1b40 */
    *(uint8_t *)(0x101fd25f0) = 0x2f;  /* 0x1014f1b74 */
    *(uint8_t *)(0x101fd25f0 + 0x1) = 0x75;  /* 0x1014f1b84 */
    *(uint8_t *)(0x101fd25f0 + 0x2) = 0x8c;  /* 0x1014f1ba4 */
    *(uint8_t *)(0x101fd25f0 + 0x3) = 0x72;  /* 0x1014f1bc0 */
    *(uint8_t *)(0x101fd25f0 + 0x4) = 0xd0;  /* 0x1014f1be0 */
    *(uint8_t *)(0x101fd25f0 + 0x5) = 0x6c;  /* 0x1014f1bf8 */
    *(uint8_t *)(0x101fd25f0 + 0x6) = 0x69;  /* 0x1014f1c0c */
    *(uint8_t *)(0x101fd25f0 + 0x7) = 0xffffff62;  /* 0x1014f1c28 */
    *(uint8_t *)(0x101fd25f0 + 0x8) = 0x2f;  /* 0x1014f1c38 */
    *(uint8_t *)(0x101fd25f0 + 0x9) = 0x10;  /* 0x1014f1c4c */
    *(uint8_t *)(0x101fd26a0) = 0x63;  /* 0x1014f1c58 */
    *(uint8_t *)(0x101fd26a0 + 0x1) = 0x6f;  /* 0x1014f1c68 */
    *(uint8_t *)(0x101fd26a0 + 0x2) = 0xffffffffffffffee;  /* 0x1014f1c7c */
    *(uint8_t *)(0x101fd26a0 + 0x3) = 0x73;  /* 0x1014f1c8c */
    *(uint8_t *)(0x101fd26a0 + 0x4) = 0x8a;  /* 0x1014f1cac */
    *(uint8_t *)(0x101fd26a0 + 0x5) = 0x4f;  /* 0x1014f1cc4 */
    *(uint8_t *)(0x101fd26a0 + 0x6) = 0x65;  /* 0x1014f1cd0 */
    *(uint8_t *)(0x101fd26a0 + 0x7) = 0x72;  /* 0x1014f1ce4 */
    *(uint8_t *)(0x101fd26a0 + 0x8) = 0x5f;  /* 0x1014f1cf4 */
    *(uint8_t *)(0x101fd26a0 + 0x9) = 0x64;  /* 0x1014f1d04 */
    *(uint8_t *)(0x101fd26a0 + 0xa) = 0x65;  /* 0x1014f1d20 */
    *(uint8_t *)(0x101fd26a0 + 0xb) = 0x70;  /* 0x1014f1d30 */
    *(uint8_t *)(0x101fd26a0 + 0xc) = 0x77;  /* 0x1014f1d48 */
    *(uint8_t *)(0x101fd26a0 + 0xd) = 0x91;  /* 0x1014f1d68 */
    *(uint8_t *)(0x101fd26a0 + 0xe) = 0x6e;  /* 0x1014f1d80 */
    *(uint8_t *)(0x101fd26a0 + 0xf) = 0x56;  /* 0x1014f1da0 */
    *(uint8_t *)(0x101fd26a0 + 0x10) = 0x6e;  /* 0x1014f1dac */
    *(uint8_t *)(0x101fd26a0 + 0x11) = 0x6b;  /* 0x1014f1dc4 */
    *(uint8_t *)(0x101fd26a0 + 0x12) = 0x79;  /* 0x1014f1de8 */
    *(uint8_t *)(0x101fd26a0 + 0x13) = 0xffffff5f;  /* 0x1014f1df4 */
    *(uint8_t *)(0x101fd26a0 + 0x14) = 0x63;  /* 0x1014f1e00 */
    *(uint8_t *)(0x101fd26a0 + 0x15) = 0x68;  /* 0x1014f1e10 */
    *(uint8_t *)(0x101fd26a0 + 0x16) = 0x61;  /* 0x1014f1e1c */
    *(uint8_t *)(0x101fd26a0 + 0x17) = 0x6f;  /* 0x1014f1e30 */
    *(uint8_t *)(0x101fd26a0 + 0x18) = 0x67;  /* 0x1014f1e4c */
    *(uint8_t *)(0x101fd26a0 + 0x19) = 0x65;  /* 0x1014f1e58 */
    *(uint8_t *)(0x101fd26a0 + 0x1a) = 0x76;  /* 0x1014f1e6c */
    *(uint8_t *)(0x101fd26a0 + 0x1b) = 0xff;  /* 0x1014f1e8c */
    *(uint8_t *)(0x101fd2566) = 0x43;  /* 0x1014f1ea8 */
    *(uint8_t *)(0x101fd2566 + 0x1) = 0x43;  /* 0x1014f1ec4 */
    *(uint8_t *)(0x101fd2566 + 0x2) = 0x5f;  /* 0x1014f1ee4 */
    *(uint8_t *)(0x101fd2566 + 0x3) = 0x53;  /* 0x1014f1ef0 */
    *(uint8_t *)(0x101fd2566 + 0x4) = 0x48;  /* 0x1014f1f0c */
    *(uint8_t *)(0x101fd2566 + 0x5) = 0x5d;  /* 0x1014f1f20 */
    *(uint8_t *)(0x101fd2566 + 0x6) = 0xdddddd32;  /* 0x1014f1f2c */
    *(uint8_t *)(0x101fd2566 + 0x7) = 0x35;  /* 0x1014f1f44 */
    *(uint8_t *)(0x101fd2566 + 0x8) = 0x36;  /* 0x1014f1f60 */
    *(uint8_t *)(0x101fd2566 + 0x9) = 0x8f;  /* 0x1014f1f78 */
    *(uint8_t *)(0x101fd25d0) = 0x77;  /* 0x1014f1f90 */
    *(uint8_t *)(0x101fd25d0 + 0x1) = 0x65;  /* 0x1014f1fac */
    *(uint8_t *)(0x101fd25d0 + 0x2) = 0x63;  /* 0x1014f1fcc */
    *(uint8_t *)(0x101fd25d0 + 0x3) = 0x4b;  /* 0x1014f1fe8 */
    *(uint8_t *)(0x101fd25d0 + 0x4) = 0x9a;  /* 0x1014f2000 */
    *(uint8_t *)(0x101fd25d0 + 0x5) = 0xffffff79;  /* 0x1014f200c */
    *(uint8_t *)(0x101fd25d0 + 0x6) = 0x56;  /* 0x1014f2030 */
    *(uint8_t *)(0x101fd25d0 + 0x7) = 0x9a;  /* 0x1014f204c */
    *(uint8_t *)(0x101fd25d0 + 0x8) = 0x72;  /* 0x1014f206c */
    *(uint8_t *)(0x101fd25d0 + 0x9) = 0x69;  /* 0x1014f2088 */
    *(uint8_t *)(0x101fd25d0 + 0xa) = 0x66;  /* 0x1014f20a4 */
    *(uint8_t *)(0x101fd25d0 + 0xb) = 0x79;  /* 0x1014f20b0 */
    *(uint8_t *)(0x101fd25d0 + 0xc) = 0x53;  /* 0x1014f20bc */
    *(uint8_t *)(0x101fd25d0 + 0xd) = 0x7b;  /* 0x1014f20d4 */
    *(uint8_t *)(0x101fd25d0 + 0xe) = 0x67;  /* 0x1014f20ec */
    *(uint8_t *)(0x101fd25d0 + 0xf) = 0x6e;  /* 0x1014f2110 */
    *(uint8_t *)(0x101fd25d0 + 0x10) = 0xa2;  /* 0x1014f2128 */
    *(uint8_t *)(0x101fd25d0 + 0x11) = 0x74;  /* 0x1014f2138 */
    *(uint8_t *)(0x101fd25d0 + 0x12) = 0x75;  /* 0x1014f214c */
    *(uint8_t *)(0x101fd25d0 + 0x13) = 0x72;  /* 0x1014f2158 */
    *(uint8_t *)(0x101fd25d0 + 0x14) = 0x67;  /* 0x1014f216c */
    *(uint8_t *)(0x101fd25d0 + 0x15) = 0x0;  /* 0x1014f217c */
    *(uint8_t *)(0x101fd2620) = 0x9999992f;  /* 0x1014f2190 */
    *(uint8_t *)(0x101fd2620 + 0x1) = 0x53;  /* 0x1014f21a0 */
    *(uint8_t *)(0x101fd2620 + 0x2) = 0x79;  /* 0x1014f21c0 */
    *(uint8_t *)(0x101fd2620 + 0x3) = 0xffffff73;  /* 0x1014f21dc */
    *(uint8_t *)(0x101fd2620 + 0x4) = 0x74;  /* 0x1014f21f0 */
    *(uint8_t *)(0x101fd2620 + 0x5) = 0x65;  /* 0x1014f2200 */
    *(uint8_t *)(0x101fd2620 + 0x6) = 0x6d;  /* 0x1014f2220 */
    *(uint8_t *)(0x101fd2620 + 0x7) = 0x2f;  /* 0x1014f2234 */
    *(uint8_t *)(0x101fd2620 + 0x8) = 0x4c;  /* 0x1014f2244 */
    *(uint8_t *)(0x101fd2620 + 0x9) = 0x69;  /* 0x1014f2250 */
    *(uint8_t *)(0x101fd2620 + 0xa) = 0x72;  /* 0x1014f2264 */
    *(uint8_t *)(0x101fd2620 + 0xb) = 0x72;  /* 0x1014f2274 */
    *(uint8_t *)(0x101fd2620 + 0xc) = 0x61;  /* 0x1014f2288 */
    *(uint8_t *)(0x101fd2620 + 0xd) = 0xfffffffffffffff3;  /* 0x1014f229c */
    *(uint8_t *)(0x101fd2620 + 0xe) = 0x79;  /* 0x1014f22a8 */
    *(uint8_t *)(0x101fd2620 + 0xf) = 0x2f;  /* 0x1014f22b8 */
    *(uint8_t *)(0x101fd2620 + 0x10) = 0x0;  /* 0x1014f22c4 */
    *(uint8_t *)(0x101fd2590) = 0x53;  /* 0x1014f22d4 */
    *(uint8_t *)(0x101fd2590 + 0x1) = 0x75;  /* 0x1014f22ec */
    *(uint8_t *)(0x101fd2590 + 0x2) = 0x9c;  /* 0x1014f2304 */
    *(uint8_t *)(0x101fd2590 + 0x3) = 0x4b;  /* 0x1014f231c */
    *(uint8_t *)(0x101fd2590 + 0x4) = 0xa4;  /* 0x1014f2334 */
    *(uint8_t *)(0x101fd2590 + 0x5) = 0x97;  /* 0x1014f234c */
    *(uint8_t *)(0x101fd2590 + 0x6) = 0x43;  /* 0x1014f2364 */
    *(uint8_t *)(0x101fd2590 + 0x7) = 0x72;  /* 0x1014f237c */
    *(uint8_t *)(0x101fd2590 + 0x8) = 0x65;  /* 0x1014f2388 */
    *(uint8_t *)(0x101fd2590 + 0x9) = 0x71;  /* 0x1014f239c */
    *(uint8_t *)(0x101fd2590 + 0xa) = 0x74;  /* 0x1014f23ac */
    *(uint8_t *)(0x101fd2590 + 0xb) = 0x6d;  /* 0x1014f23c0 */
    *(uint8_t *)(0x101fd2590 + 0xc) = 0xa8;  /* 0x1014f23e0 */
    *(uint8_t *)(0x101fd2590 + 0xd) = 0x69;  /* 0x1014f23ec */
    *(uint8_t *)(0x101fd2590 + 0xe) = 0x75;  /* 0x1014f2400 */
    *(uint8_t *)(0x101fd2590 + 0xf) = 0x79;  /* 0x1014f2414 */
    *(uint8_t *)(0x101fd2590 + 0x10) = 0x4c;  /* 0x1014f2428 */
    *(uint8_t *)(0x101fd2590 + 0x11) = 0x7;  /* 0x1014f2448 */
    *(uint8_t *)(0x101fd2590 + 0x12) = 0x74;  /* 0x1014f2460 */
    *(uint8_t *)(0x101fd2590 + 0x13) = 0x77777761;  /* 0x1014f246c */
    *(uint8_t *)(0x101fd2590 + 0x14) = 0x69;  /* 0x1014f2488 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001ca0, 0x1));  /* table 102001ca0, 64 entries */  /* 0x1014f249c */
    return 0;  /* 0x1014f249c */
L_1014f24a0:;
    /* decoy store removed: slot never read */
    if ((((((0x747cc2f6 / 0x23060c56) + 0x86506c8b) ^ 0x3d3938a2) + 0x30724e7d) > 0xb215818a)) {
    L_1014f24fc:;
        *(uint64_t *)(0x1020f5d24) = 0x1;  /* 0x1014f2508 */
        t1 = (((((((((((((sp - 0x3) - 0xe0) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014f256c */
        t2 = ((((((((((((t1 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20;  /* 0x1014f25d4 */
        t3 = ((((((((((((t2 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10;  /* 0x1014f263c */
    }
    /* 0x1014f26a8: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5d24) = 0x1;  /* 0x1014f26fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t4 = ((((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) - 0x10) - 0x10) - 0x10;  /* 0x1014f2724 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t5 = ((((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014f27c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = ((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) - 0x10;  /* 0x1014f2840 */
    t7 = ((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) - 0x30;  /* 0x1014f28a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001cc0, 0x1));  /* table 102001cc0, 64 entries */  /* 0x1014f28ec */
    return 0;  /* 0x1014f28ec */
L_1014f28f0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_1014ff7b8;  /* 0x1014f2950 */
L_1014f2954:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102001ce0, 0x0));  /* table 102001ce0, 64 entries */  /* 0x1014f29b0 */
    return 0;  /* 0x1014f29b0 */
    /* 0x1014f29b8: fmov w11, s0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x33e0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f29dc */
    return 0;  /* 0x1014f29dc */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x33d0)) + (((((0x29801000 & ~ (0x510c09fd / 0xec7a3299)) | ~ 0xb9a89208) * 0x8e69ef4a) > 0xe90ad5f6 ? 1 : 0)));  /* 0x1014f2a44 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x1014f2a4c */
    return 0;  /* 0x1014f2a4c */
    t9 = ((0x3651803c / 0xa2911410) & ~ (0x144a6edc ^ (0x3651803c / 0xa2911410)) | 0x4ce498ce) & ~ ((0x3651803c / 0xa2911410) & ~ (0x144a6edc ^ (0x3651803c / 0xa2911410)) ^ 0x4ce498ce);  /* 0x1014f2a74 */
    /* decoy store removed: slot never read */
    t10 = *(uint64_t *)((*(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x33c0)) + (((t9 ^ 0x6bdc12cf) > 0x6325e724 ? 1 : 0)));  /* 0x1014f2aa0 */
    t11 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2aa4 */
    ax_indirect_jump(t10);  /* runtime-computed target */  /* 0x1014f2aa8 */
    return 0;  /* 0x1014f2aa8 */
    t12 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2aac */
    /* 0x1014f2ab0: fmov w11, s1 */
    t13 = 0x4ce498ce & (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2ab4 */
    t14 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2ab8 */
    /* decoy store removed: slot never read */
    t15 = *(uint64_t *)((*(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x33b0)) + ((t13 > t14 ? 1 : 0)));  /* 0x1014f2acc */
    t16 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2ad0 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1014f2ad4 */
    return 0;  /* 0x1014f2ad4 */
    t17 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2ad8 */
    t18 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2ae0 */
    t19 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2ae8 */
    t20 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2b00 */
    t21 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2b24 */
    t22 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2b44 */
    /* 0x1014f2b4c: umull x17, w17, w4 */
    t23 = 0x85454fa3f3a0000 >> (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2b50 */
    t24 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2b54 */
    t25 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2b60 */
    /* decoy store removed: slot never read */
    t26 = sp + (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2b74 */
    t27 = *(uint64_t *)((*(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x33a0)) + (((t23 | 0x76460000) < 0x3a8d0000 ? 1 : 0)));  /* 0x1014f2b7c */
    t28 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2b80 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x1014f2b84 */
    return 0;  /* 0x1014f2b84 */
    t29 = *(uint64_t *)((((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1014f2b8c */
    /* indirect call through t29 */  /* 0x1014f2b90 */
    _getpid();  /* 0x1014f2b94 */
    t30 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2bac */
    t31 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2bbc */
    t32 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2bc8 */
    /* decoy store removed: slot never read */
    t33 = sp + (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2bdc */
    t34 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2be8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t33 + 0x2930)) + (0x1)));  /* runtime-computed target */  /* 0x1014f2bec */
    return 0;  /* 0x1014f2bec */
    t35 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c04 */
    t36 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c10 */
    t37 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c24 */
    /* 0x1014f2c2c: umull x8, w8, w9 */
    t38 = 0xfffb06e2 >> (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2c30 */
    t39 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c34 */
    /* decoy store removed: slot never read */
    t40 = sp + (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2c48 */
    t41 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t40 + 0x2920)) + ((t38 > 0xa3510000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f2c58 */
    return 0;  /* 0x1014f2c58 */
    t42 = (0 > (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78)) ? 1 : 0);  /* 0x1014f2c60 */
    /* decoy store removed: slot never read */
    t43 = sp + (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2c68 */
    t44 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c74 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t43 + 0x2910)) + (t42)));  /* runtime-computed target */  /* 0x1014f2c78 */
    return 0;  /* 0x1014f2c78 */
    t45 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2c90 */
    /* 0x1014f2c98: umull x8, w8, w9 */
    t46 = 0x12d2940d2 >> (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2c9c */
    t47 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2ca0 */
    t48 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2cb0 */
    t49 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2cc4 */
    /* decoy store removed: slot never read */
    t50 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2cf4 */
    t51 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d00 */
    t52 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d0c */
    t53 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d18 */
    /* decoy store removed: slot never read */
    t54 = sp + (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2d2c */
    t55 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t54 + 0x28f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f2d3c */
    return 0;  /* 0x1014f2d3c */
    t56 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d40 */
    _kill(0, t56, 0x5a0e0000);  /* 0x1014f2d44 */
    t57 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d48 */
    /* decoy store removed: slot never read */
    t58 = sp + (*(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78));  /* 0x1014f2d50 */
    t59 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78);  /* 0x1014f2d5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t58 + 0x28e0)) + 0x8));  /* runtime-computed target */  /* 0x1014f2d60 */
    return 0;  /* 0x1014f2d60 */
    t60 = *(uint32_t *)(((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10) + 0x78) + 0x1018eb000;  /* 0x1014f2d68 */
    *(uint64_t *)(t5) = *(uint32_t *)(t60);  /* 0x1014f2d74 */
    t61 = (((*(uint32_t *)(t60) + 0x13ffff) + 0x896b0000) - ((*(uint32_t *)(t60) + 0x13ffff) & 0x896b0000) - 0xe04f0000) + 0x11f180000;  /* 0x1014f2dcc */
    *(uint64_t *)(t5) = *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000);  /* 0x1014f2df0 */
    /* decoy store removed: slot never read */
    t62 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x28d0)) + ((t61 > 0x3fcd0000 ? 1 : 0)));  /* 0x1014f2e00 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x1014f2e08 */
    return 0;  /* 0x1014f2e08 */
    t63 = (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) & ~ 0xffffffff6a6f471d) | (0xffffffff6a6f471d & ~ ((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x1014f2e4c */
    t64 = (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) & ~ 0xc5160000) | (0xc5160000 & ~ ((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10));  /* 0x1014f2e50 */
    /* decoy store removed: slot never read */
    t65 = ((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) + (0x145cc0d5a & ~ ((t6 - 0x10) - 0x10)) - (((t6 - 0x10) - 0x10) & ~ 0x145cc0d5a);  /* 0x1014f2eac */
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x28a0)) + ((t65 > 0xb4f80000 ? 1 : 0)));  /* 0x1014f2ecc */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x1014f2ed4 */
    return 0;  /* 0x1014f2ed4 */
    _nanosleep(t5, t5, 0x5a0e0000);  /* 0x1014f2ee0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2890)) + (0x0)));  /* runtime-computed target */  /* 0x1014f2f50 */
    return 0;  /* 0x1014f2f50 */
    t67 = (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) & ~ (0x75b29990 / 0x7ba0ca0) | (0x75b29990 / 0x7ba0ca0) & ~ (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1014f2f78 */
    t68 = (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) & ~ (t6 - 0x10) | (t6 - 0x10) & ~ (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10);  /* 0x1014f2f7c */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2880)) + (((0x15700000 | ~ (t6 & ~ (t67 ^ t68)) & ~ ((t67 ^ t68) & ~ t6)) > 0xc2bb0000 ? 1 : 0)));  /* 0x1014f2fbc */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x1014f2fc4 */
    return 0;  /* 0x1014f2fc4 */
    /* decoy store removed: slot never read */
    t70 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2870)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f2fdc */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x1014f2fe4 */
    return 0;  /* 0x1014f2fe4 */
    ___error(0, t5, 0x5a0e0000);  /* 0x1014f2fe8 */
    /* 0x1014f3028: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t71 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2860)) + (((0x8b84933a >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) != 0x827f0000 ? 1 : 0)));  /* 0x1014f304c */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x1014f3054 */
    return 0;  /* 0x1014f3054 */
    t72 = (((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) & ~ 0xf057c320;  /* 0x1014f306c */
    t73 = 0xf057c320 & ~ (((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10);  /* 0x1014f3070 */
    t74 = (((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) & ~ 0xc4d5f5e6;  /* 0x1014f3074 */
    t75 = 0xc4d5f5e6 & ~ (((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10);  /* 0x1014f3078 */
    t76 = ((((((t72 | t73) ^ (t74 | t75) | ~ 0xfffffffffb7fcb39) + 0x702b0000) | 0xdbf00000) + 0x5d430000) < 0x8acf0000 ? 1 : 0);  /* 0x1014f30c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2850)) + (t76)));  /* runtime-computed target */  /* 0x1014f30dc */
    return 0;  /* 0x1014f30dc */
    /* decoy store removed: slot never read */
    t77 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2840)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f30f4 */
    ax_indirect_jump(t77);  /* runtime-computed target */  /* 0x1014f30fc */
    return 0;  /* 0x1014f30fc */
    /* decoy store removed: slot never read */
    t78 = 0x174f7c30a4fc1cde ^ ((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10);  /* 0x1014f3168 */
    t79 = 0x174f7c30a4fc1cde | ((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x10);  /* 0x1014f316c */
    /* decoy store removed: slot never read */
    t80 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2820)) + (((((((t79 & ~ t78) & 0x773c0000) + t12) - 0x35290000) - t12) > 0x2e860000 ? 1 : 0)));  /* 0x1014f31b0 */
    ax_indirect_jump(t80);  /* runtime-computed target */  /* 0x1014f31b8 */
    return 0;  /* 0x1014f31b8 */
L_1014f31c0:;
    /* decoy store removed: slot never read */
    /* 0x1014f3200: umull x14, w14, w12 */
    t81 = ((0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) & ~ 0x221e0000) * (0x221e0000 & ~ (0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3210 */
    t82 = ((0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) | 0x221e0000) * ((0xfbbdb94a / 0xaae930e0) >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) & 0x221e0000) + t81;  /* 0x1014f321c */
    t83 = ((t82 | 0x899c0000) * (t82 & 0x899c0000) + (t82 | ~ 0x899c0000) * (t82 & ~ 0x899c0000) > 0xc0a90000 ? 1 : 0);  /* 0x1014f3240 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x27c0)) + (t83)));  /* runtime-computed target */  /* 0x1014f3258 */
    return 0;  /* 0x1014f3258 */
    /* decoy store removed: slot never read */
    t84 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x27b0)) + ((((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) - 0x10) - 0x10));  /* 0x1014f326c */
    ax_indirect_jump(t84);  /* runtime-computed target */  /* 0x1014f3274 */
    return 0;  /* 0x1014f3274 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790)) + (0x1)));  /* runtime-computed target */  /* 0x1014f331c */
    return 0;  /* 0x1014f331c */
    _objc_end_catch(0, t5, 0x5a0e0000);  /* 0x1014f3320 */
    goto L_1014ff5d0;  /* 0x1014f3324 */
L_1014f3328:;
    t85 = sub_1001850e0(0, t5, 0x5a0e0000, 0x18280000, t27, 0x2d62af6ae00000);  /* 0x1014f3328 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1660)));  /* runtime-computed target */  /* 0x1014f3358 */
    return 0;  /* 0x1014f3358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x3230)) + (0x1)));  /* runtime-computed target */  /* 0x1014f33c0 */
    return 0;  /* 0x1014f33c0 */
    t86 = (t85 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790) - 0x102738182)) | ((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790) - 0x102738182) & ~ t85);  /* 0x1014f33dc */
    /* decoy store removed: slot never read */
    t87 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x3220)) + (((t86 | 0xc4040000) < 0xad410000 ? 1 : 0)));  /* 0x1014f3408 */
    ax_indirect_jump(t87);  /* runtime-computed target */  /* 0x1014f3410 */
    return 0;  /* 0x1014f3410 */
    t88 = (t85 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790) - 0x102738182)) | ((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790) - 0x102738182) & ~ t85);  /* 0x1014f342c */
    /* decoy store removed: slot never read */
    t89 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x3220)) + (((t88 | 0xc4040000) < 0xad410000 ? 1 : 0)));  /* 0x1014f3458 */
    ax_indirect_jump(t89);  /* runtime-computed target */  /* 0x1014f3460 */
    return 0;  /* 0x1014f3460 */
    t90 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790)) + (0x1))) == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3468 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x3210)) + (t90)));  /* runtime-computed target */  /* 0x1014f3480 */
    return 0;  /* 0x1014f3480 */
    /* decoy store removed: slot never read */
    t91 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x3200)) + (((((0xb8b010b0 / 0x4fcabad7) - 0x4914b028) & ~ (t82 & 0x899c0000) + 0x39840000) > 0x2dce0000 ? 1 : 0)));  /* 0x1014f34d0 */
    ax_indirect_jump(t91);  /* runtime-computed target */  /* 0x1014f34d8 */
    return 0;  /* 0x1014f34d8 */
    t92 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790)) + (0x1))));  /* 0x1014f3544 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f3560 */
    return 0;  /* 0x1014f3560 */
    t93 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2790)) + (0x1))) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000));  /* 0x1014f3568 */
    /* decoy store removed: slot never read */
    t94 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31e0)) + ((0x2d62af6ae00000 == t92 ? 1 : 0)));  /* 0x1014f357c */
    ax_indirect_jump(t94);  /* runtime-computed target */  /* 0x1014f3588 */
    return 0;  /* 0x1014f3588 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f35e0 */
    return 0;  /* 0x1014f35e0 */
    t95 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f35ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31b0)) + 0x8));  /* runtime-computed target */  /* 0x1014f3614 */
    return 0;  /* 0x1014f3614 */
    t96 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3620 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31b0)) + 0x8));  /* runtime-computed target */  /* 0x1014f3648 */
    return 0;  /* 0x1014f3648 */
    /* decoy store removed: slot never read */
    t97 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31a0)) + ((0x4914b028 == t96 ? 1 : 0)));  /* 0x1014f3660 */
    ax_indirect_jump(t97);  /* runtime-computed target */  /* 0x1014f3670 */
    return 0;  /* 0x1014f3670 */
    t98 = ((*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3678 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x31d0)) + (t98)));  /* runtime-computed target */  /* 0x1014f3690 */
    return 0;  /* 0x1014f3690 */
    /* indirect call through *(uint64_t *)(((t6 - 0x10) - 0x10) - 0x10) */  /* 0x1014f36a8 */
    t99 = ((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f36b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2e70)) + (t99)));  /* runtime-computed target */  /* 0x1014f36d0 */
    return 0;  /* 0x1014f36d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2e60)) + (0x1)));  /* runtime-computed target */  /* 0x1014f3744 */
    return 0;  /* 0x1014f3744 */
    t100 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000, (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f3750 */
    /* 0x1014f3780: umull x8, w8, w9 */
    t101 = sub_101551628(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000, *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x101fd2000, (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f37a0 */
    /* decoy store removed: slot never read */
    t102 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2e50)) + (((0x99bea84868600000 >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) == 0x28470000 ? 1 : 0)));  /* 0x1014f37b0 */
    ax_indirect_jump(t102);  /* runtime-computed target */  /* 0x1014f37b8 */
    return 0;  /* 0x1014f37b8 */
    /* decoy store removed: slot never read */
    t103 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2e40)) + ((t101 == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f37d0 */
    ax_indirect_jump(t103);  /* runtime-computed target */  /* 0x1014f37d8 */
    return 0;  /* 0x1014f37d8 */
    /* 0x1014f381c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2e30)) + (((0x1c40bff6f >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) < 0x668c0000 ? 1 : 0)));  /* 0x1014f3840 */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x1014f3848 */
    return 0;  /* 0x1014f3848 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2b00)) + (0x1)));  /* runtime-computed target */  /* 0x1014f3918 */
    return 0;  /* 0x1014f3918 */
    *(uint64_t *)(((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f392c */
    *(uint64_t *)((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f3940 */
    /* 0x1014f3944: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) = *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000);  /* 0x1014f394c */
    *(uint64_t *)((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000);  /* 0x1014f394c */
    *(uint64_t *)(0x27329cb5) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f39b0 */
    *(uint64_t *)((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f39c0 */
    /* 0x1014f39c4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) = *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000);  /* 0x1014f39cc */
    *(uint64_t *)((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000);  /* 0x1014f39cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2af0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f39e4 */
    return 0;  /* 0x1014f39e4 */
    /* decoy store removed: slot never read */
    t105 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2ae0)) + (((*(uint64_t *)(0x101930000 + 0xdd0)) == (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f3a04 */
    ax_indirect_jump(t105);  /* runtime-computed target */  /* 0x1014f3a0c */
    return 0;  /* 0x1014f3a0c */
    /* 0x1014f3a70: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t106 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2ad0)) + (((0xffffffff56b1ffff >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) == 0x80470000 ? 1 : 0)));  /* 0x1014f3a94 */
    ax_indirect_jump(t106);  /* runtime-computed target */  /* 0x1014f3a9c */
    return 0;  /* 0x1014f3a9c */
    /* 0x1014f3ac4: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    t107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2aa0)) + ((((0x1ee25444f >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) * 0xdc6d0000) > 0xeee00000 ? 1 : 0)));  /* 0x1014f3af4 */
    ax_indirect_jump(t107);  /* runtime-computed target */  /* 0x1014f3afc */
    return 0;  /* 0x1014f3afc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x2ab0)) + (t107)));  /* runtime-computed target */  /* 0x1014f3b14 */
    return 0;  /* 0x1014f3b14 */
    /* 0x1014f3b40: umull x8, w8, w9 */
    t108 = (0x158f22ebb948f6db >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000));  /* 0x1014f3b44 */
    /* decoy store removed: slot never read */
    t109 = *(uint64_t *)((*(uint64_t *)((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) + 0x1f70)) + (((t108 | 0x90b40000) == 0x2a650000 ? 1 : 0)));  /* 0x1014f3b70 */
    ax_indirect_jump(t109);  /* runtime-computed target */  /* 0x1014f3b78 */
    return 0;  /* 0x1014f3b78 */
L_1014f3b7c:;
    /* 0x1014f3ba4: umull x8, w8, w9 */
    t110 = (((0xaffdecf5 >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) * 0x815e0000) & 0xc9690000) + (((0xaffdecf5 >> (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) * 0x815e0000) | 0xc9690000);  /* 0x1014f3bc8 */
    /* indirect call through *(uint64_t *)(((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014f3be4 */
    _getpid();  /* 0x1014f3be8 */
    /* decoy store removed: slot never read */
    t111 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1f60)) + ((t110 != 0xd4b90000 ? 1 : 0)));  /* 0x1014f3bf4 */
    ax_indirect_jump(t111);  /* runtime-computed target */  /* 0x1014f3bfc */
    return 0;  /* 0x1014f3bfc */
    /* indirect call through *(uint64_t *)(((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014f3c08 */
    _getpid();  /* 0x1014f3c0c */
    goto L_1014f3b7c;  /* 0x1014f3c10 */
L_1014f3c14:;
    /* decoy store removed: slot never read */
    t112 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1f50)) + ((0 > (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f3c24 */
    ax_indirect_jump(t112);  /* runtime-computed target */  /* 0x1014f3c2c */
    return 0;  /* 0x1014f3c2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1f30)));  /* runtime-computed target */  /* 0x1014f3c48 */
    return 0;  /* 0x1014f3c48 */
    _kill(0, *(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3c50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1f30)));  /* runtime-computed target */  /* 0x1014f3c6c */
    return 0;  /* 0x1014f3c6c */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f3c7c */
    t113 = 0x345cc889b8dc0000 ^ (((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10);  /* 0x1014f3cb8 */
    t114 = (((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - ((((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) & ~ t113);  /* 0x1014f3cc0 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f3ce4 */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1f20)) + (((t114 + 0x345cc889b8dc0000) == 0xa01f0000 ? 1 : 0)));  /* 0x1014f3cf0 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x1014f3cf8 */
    return 0;  /* 0x1014f3cf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1f00)) + (0x1)));  /* runtime-computed target */  /* 0x1014f3d74 */
    return 0;  /* 0x1014f3d74 */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3d80 */
    /* 0x1014f3da0: umull x8, w8, w9 */
    t116 = 0xffffffff69ee531e >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f3da4 */
    _nanosleep(sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3dd4 */
    /* decoy store removed: slot never read */
    t117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1ef0)) + (((t116 * 0xbb2e0000 + 0xf1650000) > 0x8e600000 ? 1 : 0)));  /* 0x1014f3de0 */
    ax_indirect_jump(t117);  /* runtime-computed target */  /* 0x1014f3de8 */
    return 0;  /* 0x1014f3de8 */
    t118 = (0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3df0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1ee0)) + (t118)));  /* runtime-computed target */  /* 0x1014f3e04 */
    return 0;  /* 0x1014f3e04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1ed0)));  /* runtime-computed target */  /* 0x1014f3e18 */
    return 0;  /* 0x1014f3e18 */
    ___error(0, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3e1c */
    t119 = (0x920e5660 / 0x3808c5ea) + ((0x920e5660 / 0x3808c5ea) ^ 0xfdd30000) - ((0x920e5660 / 0x3808c5ea) & ~ 0xfdd30000) | ~ (*(uint64_t *)(0x101930000 + 0xdd0));  /* 0x1014f3e48 */
    t120 = (uint64_t)___error(0, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)));  /* 0x1014f3e6c */
    /* decoy store removed: slot never read */
    t121 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1ec0)) + (((t119 + 0x36be0000) < 0x5cee0000 ? 1 : 0)));  /* 0x1014f3e7c */
    ax_indirect_jump(t121);  /* runtime-computed target */  /* 0x1014f3e84 */
    return 0;  /* 0x1014f3e84 */
    t122 = ((*(uint32_t *)(t120)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3e8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1eb0)) + (t122)));  /* runtime-computed target */  /* 0x1014f3ea0 */
    return 0;  /* 0x1014f3ea0 */
    /* 0x1014f3eec: umull x8, w8, w9 */
    t123 = 0xac828ceef33d0000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f3ef0 */
    /* decoy store removed: slot never read */
    /* 0x1014f3f44: umull x8, w8, w9 */
    t124 = 0x2fc4b247 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f3f48 */
    /* decoy store removed: slot never read */
    t125 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) + 0x1e90)) + (((t124 ^ 0x4e260000) < 0x83be0000 ? 1 : 0)));  /* 0x1014f3f70 */
    ax_indirect_jump(t125);  /* runtime-computed target */  /* 0x1014f3f78 */
    return 0;  /* 0x1014f3f78 */
    t126 = (t120 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f3f80 */
    /* decoy store removed: slot never read */
    t127 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25e0);  /* 0x1014f3f8c */
    ax_indirect_jump(*(uint64_t *)((t127) + (t126)));  /* runtime-computed target */  /* 0x1014f3f98 */
    return 0;  /* 0x1014f3f98 */
    t128 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014f3fa0 */
    t129 = sub_100008000(t128, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f3fa4 */
    t130 = ((0x1632c9d5 / 0xcbf10c44) + 0xbd990000) + (((0x1632c9d5 / 0xcbf10c44) + 0xbd990000) & 0x342f0000 - 0x342f0000) | 0x48f40000;  /* 0x1014f3fe4 */
    /* decoy store removed: slot never read */
    t131 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25c0);  /* 0x1014f4000 */
    ax_indirect_jump(*(uint64_t *)((t131) + ((t130 > 0x41c20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f400c */
    return 0;  /* 0x1014f400c */
    t132 = sub_1001badf4(t129, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f4010 */
    t133 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014f4018 */
    t134 = sub_101551628(t133, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f401c */
    t135 = sub_1001badf4(t134, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f4020 */
    t136 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000;  /* 0x1014f4028 */
    t137 = sub_101551628(t136, sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000)), t5, t94, 0x2d62af6ae00000);  /* 0x1014f402c */
    /* decoy store removed: slot never read */
    t138 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25b0);  /* 0x1014f403c */
    ax_indirect_jump(*(uint64_t *)(t138 + 0x8));  /* runtime-computed target */  /* 0x1014f4048 */
    return 0;  /* 0x1014f4048 */
    t139 = (t137 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4050 */
    /* decoy store removed: slot never read */
    t140 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000))) + 0x25a0);  /* 0x1014f405c */
    ax_indirect_jump(*(uint64_t *)((t140) + (t139)));  /* runtime-computed target */  /* 0x1014f4068 */
    return 0;  /* 0x1014f4068 */
    /* 0x1014f4074: svc #0x80 */
    /* 0x1014f407c: svc #0x80 */
    if (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)) <= (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000)))) {
    L_1014f4088:;
        /* 0x1014f4094: svc #0x80 */
    }
    t141 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x101552000;  /* 0x1014f409c */
    *(uint64_t *)((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = t141;  /* 0x1014f40a8 */
    t142 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014f40b0 */
    /* decoy store removed: slot never read */
L_1014f40e4:;
    /* 0x1014f4100: umull x8, w8, w9 */
    t143 = (((0x68c05030 / 0x1169b612) >> (*(uint32_t *)(t142)) | 0x21620000) & ~ 0x1b0d0000) - (0x1b0d0000 & ~ ((0x68c05030 / 0x1169b612) >> (*(uint32_t *)(t142)) | 0x21620000));  /* 0x1014f4124 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x23e0)) + ((t143 > 0xcda30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f4150 */
    return 0;  /* 0x1014f4150 */
L_1014f4154:;
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) */  /* 0x1014f41bc */
    _getpid();  /* 0x1014f41c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x23d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f41d8 */
    return 0;  /* 0x1014f41d8 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000))) */  /* 0x1014f41e0 */
    _getpid();  /* 0x1014f41e4 */
    goto L_1014f4154;  /* 0x1014f41e8 */
L_1014f41ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x23c0)) + ((0 > (*(uint32_t *)(t142)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f420c */
    return 0;  /* 0x1014f420c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x23b0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f4274 */
    return 0;  /* 0x1014f4274 */
    _kill(0, *(uint32_t *)(t142), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4280 */
    _kill(0, *(uint32_t *)(t142), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f42a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x23a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f42bc */
    return 0;  /* 0x1014f42bc */
    *(uint64_t *)(0) = *(uint32_t *)(t142);  /* 0x1014f42c8 */
    t144 = (uint64_t)_nanosleep(0, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f42d4 */
    /* decoy store removed: slot never read */
    t145 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2370)) + ((t144 == (*(uint32_t *)(t142)) ? 1 : 0)));  /* 0x1014f42e8 */
    ax_indirect_jump(t145);  /* runtime-computed target */  /* 0x1014f42f0 */
    return 0;  /* 0x1014f42f0 */
    t146 = (uint64_t)___error(t144, 0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f42f4 */
    /* decoy store removed: slot never read */
    t147 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2360)) + (((*(uint32_t *)(t146)) == (*(uint32_t *)(t142)) ? 1 : 0)));  /* 0x1014f430c */
    ax_indirect_jump(t147);  /* runtime-computed target */  /* 0x1014f4314 */
    return 0;  /* 0x1014f4314 */
    goto L_1014f40e4;  /* 0x1014f4318 */
L_1014f431c:;
    t148 = (uint64_t)_dispatch_time(*(uint32_t *)(t142), 0x165a00000, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f432c */
    t149 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t142), *(uint32_t *)(t142), *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t60) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f433c */
    t150 = (uint64_t)_objc_retainAutoreleasedReturnValue(t149);  /* 0x1014f4344 */
    t151 = (uint64_t)_dispatch_after(t148, t150, *(uint32_t *)(t142) + 0x101934000);  /* 0x1014f435c */
    _objc_release(t150);  /* 0x1014f4364 */
    t152 = sub_100af9a94(*(uint32_t *)(t142) + 0x101fd2000, *(uint32_t *)(t142), *(uint32_t *)(t142) + 0x101934000, t5, t94, 0x2d62af6ae00000);  /* 0x1014f4374 */
    /* decoy store removed: slot never read */
    goto L_1014f438c;  /* 0x1014f437c */
L_1014f4380:;
    _objc_begin_catch(t152, *(uint32_t *)(t142), *(uint32_t *)(t142) + 0x101934000);  /* 0x1014f4380 */
    /* decoy store removed: slot never read */
L_1014f438c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2590)) + (0x0)));  /* runtime-computed target */  /* 0x1014f4440 */
    return 0;  /* 0x1014f4440 */
    /* 0x1014f444c: svc #0x80 */
    /* 0x1014f4454: svc #0x80 */
    if (((*(uint32_t *)(t142)) <= (*(uint32_t *)(t142)))) {
    L_1014f4460:;
        /* 0x1014f446c: svc #0x80 */
    }
    *(uint64_t *)((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t142) + 0x101552000;  /* 0x1014f4480 */
    t153 = ((0x2e90b669 / 0xcac49b54) | 0xa2dd0000) * ((0x2e90b669 / 0xcac49b54) & 0xa2dd0000) + ((0x2e90b669 / 0xcac49b54) | ~ 0xa2dd0000) * ((0x2e90b669 / 0xcac49b54) & ~ 0xa2dd0000);  /* 0x1014f44b0 */
    /* 0x1014f44cc: umull x8, w8, w9 */
    /* 0x1014f44ec: svc #0x80 */
    /* 0x1014f44f4: svc #0x80 */
    if (((*(uint32_t *)(t142)) <= (*(uint32_t *)(t142)))) {
    L_1014f4500:;
        /* 0x1014f450c: svc #0x80 */
    }
    *(uint64_t *)((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t142) + 0x101552000;  /* 0x1014f4520 */
    /* decoy store removed: slot never read */
    t154 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2580)) + (((t153 + (0xf5560000 & ~ (t153 ^ 0xf5560000) - 0xf5560000)) >> (*(uint32_t *)(t142)) > 0x23cf0000 ? 1 : 0)));  /* 0x1014f4530 */
    ax_indirect_jump(t154);  /* runtime-computed target */  /* 0x1014f4538 */
    return 0;  /* 0x1014f4538 */
L_1014f453c:;
    /* indirect call through *(uint64_t *)((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014f4544 */
    _getpid();  /* 0x1014f4548 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2560)) + (0x0)));  /* runtime-computed target */  /* 0x1014f45c4 */
    return 0;  /* 0x1014f45c4 */
    /* 0x1014f45e8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t155 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2550)) + (((((0xe2e96b12 / 0xdb26fcfd) + 0xeca80000) >> (*(uint32_t *)(t142)) * 0xf1d10000) > 0xa5770000 ? 1 : 0)));  /* 0x1014f4618 */
    ax_indirect_jump(t155);  /* runtime-computed target */  /* 0x1014f4620 */
    return 0;  /* 0x1014f4620 */
    /* 0x1014f4644: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t156 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2550)) + (((((0xe2e96b12 / 0xdb26fcfd) + 0xeca80000) >> (*(uint32_t *)(t142)) * 0xf1d10000) > 0xa5770000 ? 1 : 0)));  /* 0x1014f4674 */
    ax_indirect_jump(t156);  /* runtime-computed target */  /* 0x1014f467c */
    return 0;  /* 0x1014f467c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2540)) + ((0 > (*(uint32_t *)(t142)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f469c */
    return 0;  /* 0x1014f469c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2520)) + (0x0)));  /* runtime-computed target */  /* 0x1014f476c */
    return 0;  /* 0x1014f476c */
    _kill(0, *(uint32_t *)(t142), *(uint32_t *)(t142));  /* 0x1014f4774 */
    t157 = ((((0x4d83d9f3 / 0xbdfec43e) | 0x706a0000) & ~ ((0x4d83d9f3 / 0xbdfec43e) & 0x706a0000) + 0xd5820000) & ~ 0xde380000) * (0xde380000 & ~ (((0x4d83d9f3 / 0xbdfec43e) | 0x706a0000) & ~ ((0x4d83d9f3 / 0xbdfec43e) & 0x706a0000) + 0xd5820000));  /* 0x1014f47bc */
    t158 = ((((0x4d83d9f3 / 0xbdfec43e) | 0x706a0000) & ~ ((0x4d83d9f3 / 0xbdfec43e) & 0x706a0000) + 0xd5820000) | 0xde380000) * ((((0x4d83d9f3 / 0xbdfec43e) | 0x706a0000) & ~ ((0x4d83d9f3 / 0xbdfec43e) & 0x706a0000) + 0xd5820000) & 0xde380000) + t157;  /* 0x1014f47c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t142))) + 0x2510)) + ((t158 < 0x3f090000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f47f0 */
    return 0;  /* 0x1014f47f0 */
    *(uint64_t *)(((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000);  /* 0x1014f4804 */
    *(uint64_t *)(((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f486c */
    /* decoy store removed: slot never read */
    t159 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x2500)) + (0x1));  /* 0x1014f487c */
    ax_indirect_jump(t159);  /* runtime-computed target */  /* 0x1014f4884 */
    return 0;  /* 0x1014f4884 */
    _nanosleep(((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t142));  /* 0x1014f4890 */
    /* decoy store removed: slot never read */
    t160 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x24e0)) + (0x1));  /* 0x1014f48e8 */
    ax_indirect_jump(t160);  /* runtime-computed target */  /* 0x1014f48f0 */
    return 0;  /* 0x1014f48f0 */
    /* 0x1014f4928: umull x8, w8, w9 */
    t161 = (0xf262f850 / 0xac0666fd + 0x1b65e0000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f492c */
    /* decoy store removed: slot never read */
    t162 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x24d0)) + ((t161 > 0xfb30000 ? 1 : 0)));  /* 0x1014f494c */
    ax_indirect_jump(t162);  /* runtime-computed target */  /* 0x1014f4954 */
    return 0;  /* 0x1014f4954 */
    /* decoy store removed: slot never read */
    t163 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x24c0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f496c */
    ax_indirect_jump(t163);  /* runtime-computed target */  /* 0x1014f4974 */
    return 0;  /* 0x1014f4974 */
    /* 0x1014f49a4: umull x8, w8, w9 */
    t164 = ((0x78a40000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) != 0x55bc0000 ? 1 : 0);  /* 0x1014f49b8 */
    /* decoy store removed: slot never read */
    /* 0x1014f49e0: umull x8, w8, w9 */
    t165 = (0x26409e0 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f49e4 */
    t166 = (t165 & ~ 0xbc4d0000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) - (t165 ^ 0xbc4d0000);  /* 0x1014f49f4 */
    t167 = ((t166 | 0xef430000) * (t166 & 0xef430000) + (t166 | ~ 0xef430000) * (t166 & ~ 0xef430000) > 0x64ca0000 ? 1 : 0);  /* 0x1014f4a20 */
    /* decoy store removed: slot never read */
    t168 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x24a0)) + (t167));  /* 0x1014f4a30 */
    ax_indirect_jump(t168);  /* runtime-computed target */  /* 0x1014f4a38 */
    return 0;  /* 0x1014f4a38 */
    t169 = (uint64_t)___error(0, ((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t142));  /* 0x1014f4a3c */
    /* decoy store removed: slot never read */
    t170 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x2490)) + (((*(uint32_t *)(t169)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f4a58 */
    ax_indirect_jump(t170);  /* runtime-computed target */  /* 0x1014f4a60 */
    return 0;  /* 0x1014f4a60 */
    goto L_1014f453c;  /* 0x1014f4a64 */
L_1014f4a68:;
L_1014f4a6c:;
    /* decoy store removed: slot never read */
    t171 = (((0xea7c129b / 0x3fa948da) | 0xdd3d0000) | 0x21a50000) * (((0xea7c129b / 0x3fa948da) | 0xdd3d0000) & 0x21a50000) + (((0xea7c129b / 0x3fa948da) | 0xdd3d0000) | ~ 0x21a50000) * (((0xea7c129b / 0x3fa948da) | 0xdd3d0000) & ~ 0x21a50000);  /* 0x1014f4b0c */
    /* decoy store removed: slot never read */
    t172 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x2430)) + (((t171 + 0xdc220000) > 0x90eb0000 ? 1 : 0)));  /* 0x1014f4b28 */
    ax_indirect_jump(t172);  /* runtime-computed target */  /* 0x1014f4b30 */
    return 0;  /* 0x1014f4b30 */
    /* decoy store removed: slot never read */
    t173 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x2420)) + (*(uint32_t *)(t142)));  /* 0x1014f4b44 */
    ax_indirect_jump(t173);  /* runtime-computed target */  /* 0x1014f4b4c */
    return 0;  /* 0x1014f4b4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t174 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x2400)) + (0x0));  /* 0x1014f4c00 */
    ax_indirect_jump(t174);  /* runtime-computed target */  /* 0x1014f4c08 */
    return 0;  /* 0x1014f4c08 */
    _objc_end_catch(t169, ((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t142));  /* 0x1014f4c0c */
    goto L_1014ff5d0;  /* 0x1014f4c10 */
L_1014f4c14:;
    t175 = sub_1001850e0(0, ((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(t142), t5, t94, 0x2d62af6ae00000);  /* 0x1014f4c14 */
    t176 = (((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4c20 */
    /* decoy store removed: slot never read */
    switch (t176) {  /* table 0xd3af12969670c5e1 */  /* 0x1014f4c34 */
    }
    /* 0x1014f4c68: umull x9, w9, w10 */
    t177 = (((0x19f4c1fff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) & ~ 0x14680000) != 0x1c1c0000 ? 1 : 0);  /* 0x1014f4c8c */
    /* decoy store removed: slot never read */
    switch (t177) {  /* table 0x3747e7cb5ead7a71 */  /* 0x1014f4ca4 */
    }
    /* decoy store removed: slot never read */
    t178 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1a60)) + (0x0));  /* 0x1014f4d10 */
    ax_indirect_jump(t178);  /* runtime-computed target */  /* 0x1014f4d18 */
    return 0;  /* 0x1014f4d18 */
    /* decoy store removed: slot never read */
    t179 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1590)) + (0x1));  /* 0x1014f4d88 */
    ax_indirect_jump(t179);  /* runtime-computed target */  /* 0x1014f4d90 */
    return 0;  /* 0x1014f4d90 */
    t180 = ((0x8338f5db << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) - 0x9738f5db) & 0xcb100000;  /* 0x1014f4dc8 */
    t181 = (t180 & ~ 0x9e290000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) - (t180 ^ 0x9e290000);  /* 0x1014f4de0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xef430000 + 0x11e0)) + ((t181 < 0x5fb90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f4e08 */
    return 0;  /* 0x1014f4e08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0xef430000 + 0x11d0)));  /* runtime-computed target */  /* 0x1014f4e20 */
    return 0;  /* 0x1014f4e20 */
    /* decoy store removed: slot never read */
    t182 = *(uint64_t *)((*(uint64_t *)(0xef430000 + 0x11c0)) + ((0x9f5c0000 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f4e34 */
    ax_indirect_jump(t182);  /* runtime-computed target */  /* 0x1014f4e3c */
    return 0;  /* 0x1014f4e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xef430000 + 0x11b0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f4eac */
    return 0;  /* 0x1014f4eac */
L_1014f4eb0:;
    *(uint64_t *)(((t7 - 0xa0) - 0x20) - 0x10) = 0;  /* 0x1014f4f0c */
    /* decoy store removed: slot never read */
    t183 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x11a0)) + (0x1));  /* 0x1014f4f18 */
    ax_indirect_jump(t183);  /* runtime-computed target */  /* 0x1014f4f20 */
    return 0;  /* 0x1014f4f20 */
    *(uint64_t *)(((t7 - 0xa0) - 0x20) - 0x10) = 0;  /* 0x1014f4f24 */
    goto L_1014f4eb0;  /* 0x1014f4f28 */
L_1014f4f2c:;
    t184 = (((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f4f34 */
    /* decoy store removed: slot never read */
    t185 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1190)) + (t184));  /* 0x1014f4f44 */
    ax_indirect_jump(t185);  /* runtime-computed target */  /* 0x1014f4f4c */
    return 0;  /* 0x1014f4f4c */
    /* 0x1014f4f6c: umull x8, w8, w9 */
    /* 0x1014f4f88: umull x8, w8, w9 */
    t186 = ((0x2b0b27d92baff313 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) - 0x1d980000) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4f8c */
    /* decoy store removed: slot never read */
    t187 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1180)) + ((t186 == 0x57930000 ? 1 : 0)));  /* 0x1014f4fa8 */
    ax_indirect_jump(t187);  /* runtime-computed target */  /* 0x1014f4fb8 */
    return 0;  /* 0x1014f4fb8 */
    t188 = (((0x91e78020 / 0x72e1b6b7) | 0xf7770000) & ~ 0x7570000) << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f4fe4 */
    /* decoy store removed: slot never read */
    t189 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1170)) + (((t188 - (((0x91e78020 / 0x72e1b6b7) | 0xf7770000) ^ 0x7570000)) == 0xe1c60000 ? 1 : 0)));  /* 0x1014f500c */
    ax_indirect_jump(t189);  /* runtime-computed target */  /* 0x1014f5014 */
    return 0;  /* 0x1014f5014 */
    /* decoy store removed: slot never read */
    t190 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1160)) + (((*(uint64_t *)(0x477c0000 + 0x2a8)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0)));  /* 0x1014f5028 */
    ax_indirect_jump(t190);  /* runtime-computed target */  /* 0x1014f5040 */
    return 0;  /* 0x1014f5040 */
    /* 0x1014f5080: umull x10, w10, w11 */
    t191 = (0xffffffffff3affff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5084 */
    /* decoy store removed: slot never read */
    t192 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1150)) + ((t191 > 0xf9430000 ? 1 : 0)));  /* 0x1014f50a0 */
    ax_indirect_jump(t192);  /* runtime-computed target */  /* 0x1014f50a8 */
    return 0;  /* 0x1014f50a8 */
L_1014f50ac:;
    /* decoy store removed: slot never read */
    t193 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1140)) + (0x0));  /* 0x1014f5100 */
    ax_indirect_jump(t193);  /* runtime-computed target */  /* 0x1014f5108 */
    return 0;  /* 0x1014f5108 */
    /* decoy store removed: slot never read */
    t194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1130)) + (((*(uint64_t *)(*(uint64_t *)(0x477c0000 + 0x2a8))) == 0x9f5c0000 ? 1 : 0)));  /* 0x1014f511c */
    ax_indirect_jump(t194);  /* runtime-computed target */  /* 0x1014f5124 */
    return 0;  /* 0x1014f5124 */
    /* 0x1014f515c: umull x10, w10, w11 */
    t195 = ((0x1912b57f9b7ba64d >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) > 0x4f0d0000 ? 1 : 0);  /* 0x1014f5170 */
    /* decoy store removed: slot never read */
    t196 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1120)) + (t195));  /* 0x1014f517c */
    ax_indirect_jump(t196);  /* runtime-computed target */  /* 0x1014f5184 */
    return 0;  /* 0x1014f5184 */
    t197 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x1c0b1204a) & ((t153 + (0xf5560000 & ~ (t153 ^ 0xf5560000) - 0xf5560000)) >> (*(uint32_t *)(t142)) > 0x23cf0000 ? 1 : 0);  /* 0x1014f51c0 */
    t198 = (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x1c0b1204a) | ((t153 + (0xf5560000 & ~ (t153 ^ 0xf5560000) - 0xf5560000)) >> (*(uint32_t *)(t142)) > 0x23cf0000 ? 1 : 0);  /* 0x1014f51c4 */
    /* decoy store removed: slot never read */
    t199 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1110)) + (((t197 | ~ t198) >= 0xb07c0000 ? 1 : 0)));  /* 0x1014f51e4 */
    ax_indirect_jump(t199);  /* runtime-computed target */  /* 0x1014f51ec */
    return 0;  /* 0x1014f51ec */
    t200 = ((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0);  /* 0x1014f51f8 */
    /* decoy store removed: slot never read */
    t201 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1100)) + (t200));  /* 0x1014f5204 */
    ax_indirect_jump(t201);  /* runtime-computed target */  /* 0x1014f520c */
    return 0;  /* 0x1014f520c */
    goto L_1014f50ac;  /* 0x1014f5210 */
L_1014f5214:;
    /* 0x1014f5250: umull x10, w10, w11 */
    t202 = ((0x99b0fdff << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) - 0xf9b6fdff) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5254 */
    /* decoy store removed: slot never read */
    t203 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x10f0)) + (((0x8e980000 & ~ t202) | ~ (0x8e980000 | ~ t202) == 0x7e950000 ? 1 : 0)));  /* 0x1014f5284 */
    ax_indirect_jump(t203);  /* runtime-computed target */  /* 0x1014f5294 */
    return 0;  /* 0x1014f5294 */
    /* decoy store removed: slot never read */
    t204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x10e0)) + (0x1));  /* 0x1014f52d0 */
    ax_indirect_jump(t204);  /* runtime-computed target */  /* 0x1014f52d8 */
    return 0;  /* 0x1014f52d8 */
    t205 = ((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) == (*(uint64_t *)(0x477c0000 + 0x2b0)) ? 1 : 0);  /* 0x1014f52e0 */
    /* decoy store removed: slot never read */
    t206 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x10d0)) + (t205));  /* 0x1014f52ec */
    ax_indirect_jump(t206);  /* runtime-computed target */  /* 0x1014f52f4 */
    return 0;  /* 0x1014f52f4 */
    /* decoy store removed: slot never read */
    t207 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x10c0)) + (0x0));  /* 0x1014f5354 */
    ax_indirect_jump(t207);  /* runtime-computed target */  /* 0x1014f5360 */
    return 0;  /* 0x1014f5360 */
    t208 = *(uint32_t *)((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) + 0xc);  /* 0x1014f5364 */
    *(uint64_t *)(((t7 - 0xa0) - 0x20) - 0x10) = t208;  /* 0x1014f5368 */
    t209 = *(uint32_t *)((*(uint64_t *)(0x477c0000 + 0x2a8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) + 0xc);  /* 0x1014f53b0 */
    *(uint64_t *)(((t7 - 0xa0) - 0x20) - 0x10) = t209;  /* 0x1014f53b4 */
    /* decoy store removed: slot never read */
    t210 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x10b0)) + (0x1));  /* 0x1014f53c0 */
    ax_indirect_jump(t210);  /* runtime-computed target */  /* 0x1014f53c8 */
    return 0;  /* 0x1014f53c8 */
    /* decoy store removed: slot never read */
    t211 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1090)) + (0x0));  /* 0x1014f5424 */
    ax_indirect_jump(t211);  /* runtime-computed target */  /* 0x1014f5438 */
    return 0;  /* 0x1014f5438 */
L_1014f543c:;
    *(uint64_t *)((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) = 0;  /* 0x1014f545c */
    *(uint64_t *)(((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) = 0;  /* 0x1014f546c */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) = 0;  /* 0x1014f5474 */
    /* 0x1014f5478: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f547c */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f547c */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5480 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5480 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5484 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5484 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5488 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5488 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x80) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f548c */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x88) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f548c */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0xa0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5490 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0xa8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5490 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0xc0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5494 */
    *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0xc8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5494 */
    /* decoy store removed: slot never read */
    t212 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1080)) + (0x0));  /* 0x1014f54a4 */
    ax_indirect_jump(t212);  /* runtime-computed target */  /* 0x1014f54ac */
    return 0;  /* 0x1014f54ac */
    t213 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, (((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000), t5, t94, 0x2d62af6ae00000);  /* 0x1014f54b8 */
    /* 0x1014f54d8: umull x9, w8, w9 */
    t214 = (0x4a790000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + (0x4a790000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) - 0x27088c00);  /* 0x1014f54e4 */
    t215 = ((t214 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) & ~ 0x2bd00000) - (0x2bd00000 & ~ t214);  /* 0x1014f54fc */
    t216 = ((t215 | 0xafc60000) * (t215 & 0xafc60000) + (t215 | ~ 0xafc60000) * (t215 & ~ 0xafc60000) == 0x9a110000 ? 1 : 0);  /* 0x1014f5530 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t217 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1060)) + (0x0));  /* 0x1014f55a4 */
    ax_indirect_jump(t217);  /* runtime-computed target */  /* 0x1014f55ac */
    return 0;  /* 0x1014f55ac */
    /* decoy store removed: slot never read */
    t218 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1050)) + (t213));  /* 0x1014f55b8 */
    ax_indirect_jump(t218);  /* runtime-computed target */  /* 0x1014f55c0 */
    return 0;  /* 0x1014f55c0 */
    t219 = (((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f55cc */
    /* decoy store removed: slot never read */
    t220 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xfd0)) + (t219));  /* 0x1014f55dc */
    ax_indirect_jump(t220);  /* runtime-computed target */  /* 0x1014f55e4 */
    return 0;  /* 0x1014f55e4 */
    t221 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, ((t7 - 0xa0) - 0x20) - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000), t5, t94, 0x2d62af6ae00000);  /* 0x1014f55f4 */
    /* decoy store removed: slot never read */
    /* 0x1014f56b0: umull x8, w8, w9 */
    t222 = (0xffffffff6f01ffff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f56b4 */
    /* decoy store removed: slot never read */
    t223 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xfb0)) + ((t222 < 0x413f0000 ? 1 : 0)));  /* 0x1014f56d0 */
    ax_indirect_jump(t223);  /* runtime-computed target */  /* 0x1014f56d8 */
    return 0;  /* 0x1014f56d8 */
    /* decoy store removed: slot never read */
    t224 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xfa0)) + (t221));  /* 0x1014f56e4 */
    ax_indirect_jump(t224);  /* runtime-computed target */  /* 0x1014f56ec */
    return 0;  /* 0x1014f56ec */
    /* decoy store removed: slot never read */
    /* 0x1014f5770: umull x8, w8, w9 */
    t225 = (0x1479d6010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) & ~ (0x9d480000 ^ (0x1479d6010 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))));  /* 0x1014f577c */
    /* decoy store removed: slot never read */
    t226 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf80)) + ((t225 == 0xcfe90000 ? 1 : 0)));  /* 0x1014f5798 */
    ax_indirect_jump(t226);  /* runtime-computed target */  /* 0x1014f57a0 */
    return 0;  /* 0x1014f57a0 */
    t227 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, (((t7 - 0xa0) - 0x20) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000), t5, t94, 0x2d62af6ae00000);  /* 0x1014f57b0 */
    /* decoy store removed: slot never read */
    t228 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf70)) + (t227));  /* 0x1014f57c0 */
    ax_indirect_jump(t228);  /* runtime-computed target */  /* 0x1014f57c8 */
    return 0;  /* 0x1014f57c8 */
    /* decoy store removed: slot never read */
    t229 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf60)) + (((*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x426ffff) > 0x744a0000 ? 1 : 0)));  /* 0x1014f5838 */
    ax_indirect_jump(t229);  /* runtime-computed target */  /* 0x1014f5840 */
    return 0;  /* 0x1014f5840 */
    /* decoy store removed: slot never read */
    t230 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf50)) + 0x8);  /* 0x1014f5850 */
    ax_indirect_jump(t230);  /* runtime-computed target */  /* 0x1014f5858 */
    return 0;  /* 0x1014f5858 */
    t231 = sub_1014a2d34(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0x9f5c0000, ((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000), t5, t94, 0x2d62af6ae00000);  /* 0x1014f5868 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t232 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf30)) + (0x0));  /* 0x1014f592c */
    ax_indirect_jump(t232);  /* runtime-computed target */  /* 0x1014f5934 */
    return 0;  /* 0x1014f5934 */
    /* decoy store removed: slot never read */
    t233 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf20)) + (t231));  /* 0x1014f5944 */
    ax_indirect_jump(t233);  /* runtime-computed target */  /* 0x1014f594c */
    return 0;  /* 0x1014f594c */
    /* decoy store removed: slot never read */
    /* 0x1014f59c0: umull x8, w8, w9 */
    t234 = ((0x805800e2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) * 0xfe840000) & 0xe9c60000;  /* 0x1014f59d4 */
    t235 = ((0x805800e2 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) * 0xfe840000) + 0xe9c60000;  /* 0x1014f59d8 */
    /* decoy store removed: slot never read */
    t236 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xf00)) + (((t235 - t234) < 0xe69f0000 ? 1 : 0)));  /* 0x1014f59f8 */
    ax_indirect_jump(t236);  /* runtime-computed target */  /* 0x1014f5a00 */
    return 0;  /* 0x1014f5a00 */
    *(uint64_t *)(0xe9c60000) = 0;  /* 0x1014f5a04 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) = 0;  /* 0x1014f5a08 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x8) = 0;  /* 0x1014f5a0c */
    /* 0x1014f5a10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a14 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a14 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x20) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a18 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x28) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a18 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x40) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a1c */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x48) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a1c */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x60) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a20 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x68) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a20 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x80) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a24 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x88) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a24 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0xa0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a28 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0xa8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a28 */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0xc0) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a2c */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0xc8) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f5a2c */
    goto L_1014f543c;  /* 0x1014f5a30 */
L_1014f5a34:;
    t237 = (((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f5a3c */
    *(uint64_t *)((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) = *(uint32_t *)((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0);  /* 0x1014f5a4c */
    *(uint64_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) = *(uint32_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0xdc);  /* 0x1014f5a58 */
    *(uint64_t *)(((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) = *(uint64_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0xd4);  /* 0x1014f5a60 */
    /* decoy store removed: slot never read */
    t238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1040)) + (t237));  /* 0x1014f5a70 */
    ax_indirect_jump(t238);  /* runtime-computed target */  /* 0x1014f5a88 */
    return 0;  /* 0x1014f5a88 */
    /* decoy store removed: slot never read */
    t239 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1030)) + (((((((0x95b5c7dc / 0xf8e2c703) | 0xdcfd0000) + 0x5e7e0000) - 0x2ffd0000) - 0x5e7e0000) > 0x8e310000 ? 1 : 0)));  /* 0x1014f5aec */
    ax_indirect_jump(t239);  /* runtime-computed target */  /* 0x1014f5af4 */
    return 0;  /* 0x1014f5af4 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x5c);  /* 0x1014f5afc */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) = *(uint32_t *)(((((((((((t3 - 0x20) - 0x80) - 0x20) - 0x30) - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) - 0xe0) + 0x5c);  /* 0x1014f5b5c */
    /* decoy store removed: slot never read */
    t240 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1020)) + (0x1));  /* 0x1014f5b68 */
    ax_indirect_jump(t240);  /* runtime-computed target */  /* 0x1014f5b70 */
    return 0;  /* 0x1014f5b70 */
    /* 0x1014f5b9c: umull x8, w8, w9 */
    t241 = ((0x4000e225 << (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) - 0xc3c6e2ad) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5ba0 */
    t242 = (((t241 | 0x5a0000) * (t241 & 0x5a0000) + (t241 | ~ 0x5a0000) * (t241 & ~ 0x5a0000) - 0xbcd70000) < 0x57fd0000 ? 1 : 0);  /* 0x1014f5be0 */
    /* decoy store removed: slot never read */
    t243 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x1000)) + (t242));  /* 0x1014f5bec */
    ax_indirect_jump(t243);  /* runtime-computed target */  /* 0x1014f5c00 */
    return 0;  /* 0x1014f5c00 */
    /* 0x1014f5c20: umull x8, w8, w9 */
    t244 = (0xed1d5229 / 0x3270069) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)) + 0x78d50000;  /* 0x1014f5c30 */
    t245 = (*(uint32_t *)(((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10)) & (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5c58 */
    t246 = (*(uint32_t *)(((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10)) ^ (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5c5c */
    t247 = (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5c6c */
    /* 0x1014f5c70: ccmp w8, w13, #2, lo */
    /* decoy store removed: slot never read */
    t248 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xff0)) + (((t244 & 0x8d40000) == 0x88de0000 ? 1 : 0)));  /* 0x1014f5c80 */
    ax_indirect_jump(t248);  /* runtime-computed target */  /* 0x1014f5c88 */
    return 0;  /* 0x1014f5c88 */
    /* decoy store removed: slot never read */
    t249 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xfe0)) + (((t246 + t245) < 0x10000 ? 1 : 0)));  /* 0x1014f5c94 */
    ax_indirect_jump(t249);  /* runtime-computed target */  /* 0x1014f5c9c */
    return 0;  /* 0x1014f5c9c */
    /* 0x1014f5cbc: umull x8, w8, w9 */
    t250 = ((0x898addff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x545e0000) & 0xefca0000;  /* 0x1014f5ce4 */
    t251 = ((0x898addff >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0x545e0000) & ~ 0xefca0000;  /* 0x1014f5ce8 */
    t252 = ((t250 | t251) > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000) + 0xa2ae0000) ? 1 : 0);  /* 0x1014f5d04 */
    /* decoy store removed: slot never read */
    t253 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xea0)) + (t252));  /* 0x1014f5d10 */
    ax_indirect_jump(t253);  /* runtime-computed target */  /* 0x1014f5d24 */
    return 0;  /* 0x1014f5d24 */
    __ZNSt3__16chrono12steady_clock3nowEv(t231, ((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5d28 */
    /* 0x1014f5d50: umull x8, w8, w9 */
    t254 = (0x7b50000 & ~ (0x71315511 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000)))) | ~ 0x55f60000;  /* 0x1014f5d64 */
    __ZNSt3__16chrono12steady_clock3nowEv(0, ((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000));  /* 0x1014f5d78 */
    /* decoy store removed: slot never read */
    t255 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t142) + 0x1018eb000) + 0x1018eb000))) + 0xe90)) + ((t254 != 0xf6cf0000 ? 1 : 0)));  /* 0x1014f5d8c */
    ax_indirect_jump(t255);  /* runtime-computed target */  /* 0x1014f5d94 */
    return 0;  /* 0x1014f5d94 */
    /* 0x1014f5d98: scvtf d0, x0 */
    /* 0x1014f5da4: fdiv d0, d0, d1 */
    t256 = sub_1015d0a58(0x1020f5000, 0x9f5c0000, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f5db4 */
    /* 0x1014f5dd4: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe80)) + (0x1)));  /* runtime-computed target */  /* 0x1014f5e44 */
    return 0;  /* 0x1014f5e44 */
    /* decoy store removed: slot never read */
    t257 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe70)) + ((((0x726b1f68 / 0xd01b9ebb) ^ 0x4e540000 + 0xa3ea0000) == 0x7d490000 ? 1 : 0)));  /* 0x1014f5e88 */
    ax_indirect_jump(t257);  /* runtime-computed target */  /* 0x1014f5e90 */
    return 0;  /* 0x1014f5e90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xe60)) + (t256 & 0x0)));  /* runtime-computed target */  /* 0x1014f5eb0 */
    return 0;  /* 0x1014f5eb0 */
    *(uint8_t *)(0x0) = 0x0;  /* 0x1014f5ec8 */
    /* decoy store removed: slot never read */
    /* 0x1014f5ee0: scvtf s0, s0 */
    /* 0x1014f5ee8: fmov s1, w9 */
    /* 0x1014f5eec: fdiv s0, s0, s1 */
    /* 0x1014f5ef4: scvtf s2, s2 */
    /* 0x1014f5ef8: fdiv s1, s2, s1 */
    *(uint64_t *)(0x0 + 0x10) = *(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8);  /* 0x1014f5efc */
    *(uint64_t *)(0x0 + 0x18) = *(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8);  /* 0x1014f5efc */
    *(uint64_t *)(0x0 + 0x8) = t256 >> (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8));  /* 0x1014f5f04 */
    *(uint64_t *)(0x0 + 0x10) = 0x9f5c0000;  /* 0x1014f5f04 */
    *(uint8_t *)(0x0 + 0x1) = /* ubfx */ 0;  /* 0x1014f5f0c */
    goto L_1014f6038;  /* 0x1014f5f10 */
L_1014f5f14:;
    /* decoy store removed: slot never read */
    t258 = *(uint64_t *)((*(uint64_t *)(0x46720000 + 0xee0)) + (((*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x15ba80000) > 0xa7e0000 ? 1 : 0)));  /* 0x1014f5f6c */
    ax_indirect_jump(t258);  /* runtime-computed target */  /* 0x1014f5f74 */
    return 0;  /* 0x1014f5f74 */
    t259 = (*(uint32_t *)(((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10)) + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8));  /* 0x1014f5fec */
    t260 = (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)) + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8));  /* 0x1014f6000 */
    /* 0x1014f6004: ccmp w8, w13, #2, lo */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x46720000 + 0xed0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f601c */
    return 0;  /* 0x1014f601c */
    /* decoy store removed: slot never read */
    t261 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xec0)) + ((t259 < 0x10000 ? 1 : 0)));  /* 0x1014f602c */
    ax_indirect_jump(t261);  /* runtime-computed target */  /* 0x1014f6034 */
    return 0;  /* 0x1014f6034 */
L_1014f6038:;
    /* decoy store removed: slot never read */
    t262 = (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x231ffff) + (0x92100000 | ~ (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x231ffff));  /* 0x1014f60d8 */
    /* decoy store removed: slot never read */
    t263 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xe10)) + (((t262 + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) > 0xa8210000 ? 1 : 0)));  /* 0x1014f60f8 */
    ax_indirect_jump(t263);  /* runtime-computed target */  /* 0x1014f6100 */
    return 0;  /* 0x1014f6100 */
    /* decoy store removed: slot never read */
    t264 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xdf0)) + (((*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x40bfffff) < 0x3d5e0000 ? 1 : 0)));  /* 0x1014f616c */
    ax_indirect_jump(t264);  /* runtime-computed target */  /* 0x1014f6184 */
    return 0;  /* 0x1014f6184 */
    /* decoy store removed: slot never read */
    t265 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xde0)) + (0x1));  /* 0x1014f61e8 */
    ax_indirect_jump(t265);  /* runtime-computed target */  /* 0x1014f61f0 */
    return 0;  /* 0x1014f61f0 */
    t266 = ((0xce10000 + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) == (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x1014f6204 */
    /* decoy store removed: slot never read */
    t267 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xdd0)) + (t266));  /* 0x1014f6214 */
    ax_indirect_jump(t267);  /* runtime-computed target */  /* 0x1014f621c */
    return 0;  /* 0x1014f621c */
    /* 0x1014f6288: umull x11, w11, w12 */
    t268 = ((0x8a4d06e707c00000 >> (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) < 0xf30d0000 ? 1 : 0);  /* 0x1014f629c */
    /* decoy store removed: slot never read */
    t269 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x1210)) + (t268));  /* 0x1014f62ac */
    ax_indirect_jump(t269);  /* runtime-computed target */  /* 0x1014f62b4 */
    return 0;  /* 0x1014f62b4 */
    t270 = ((0x8d3c0e30d7ab40c << (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) - 0x8d3c0e30d7ab40c) ^ 0xa5e40000;  /* 0x1014f62ec */
    t271 = ((0x8d3c0e30d7ab40c << (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) - 0x8d3c0e30d7ab40c) + (0xa5e40000 & ~ t270 - 0xa5e40000);  /* 0x1014f62f8 */
    t272 = (((*(uint32_t *)(t142)) + 0x0) != (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x1014f6314 */
    /* decoy store removed: slot never read */
    t273 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x1200)) + ((t271 == 0x5da90000 ? 1 : 0)));  /* 0x1014f6320 */
    ax_indirect_jump(t273);  /* runtime-computed target */  /* 0x1014f6328 */
    return 0;  /* 0x1014f6328 */
    t274 = (((*(uint32_t *)(t142)) + 0x0) != (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0);  /* 0x1014f6334 */
    /* decoy store removed: slot never read */
    t275 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x11f0)) + (t274));  /* 0x1014f6340 */
    ax_indirect_jump(t275);  /* runtime-computed target */  /* 0x1014f6348 */
    return 0;  /* 0x1014f6348 */
    /* decoy store removed: slot never read */
    t276 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xd30)) + 0x8);  /* 0x1014f6358 */
    ax_indirect_jump(t276);  /* runtime-computed target */  /* 0x1014f6360 */
    return 0;  /* 0x1014f6360 */
L_1014f6368:;
    /* decoy store removed: slot never read */
    t277 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xdc0)) + (0x1));  /* 0x1014f63f0 */
    ax_indirect_jump(t277);  /* runtime-computed target */  /* 0x1014f63f8 */
    return 0;  /* 0x1014f63f8 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) */  /* 0x1014f6400 */
    t278 = (uint64_t)_getpid();  /* 0x1014f6404 */
    /* decoy store removed: slot never read */
    t279 = *(uint64_t *)((*(uint64_t *)(t272 + 0x2f30)) + ((t278 > (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)) ? 1 : 0)));  /* 0x1014f6418 */
    ax_indirect_jump(t279);  /* runtime-computed target */  /* 0x1014f6424 */
    return 0;  /* 0x1014f6424 */
    _kill(t278, *(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8), *(uint32_t *)(0xd8bd0000));  /* 0x1014f642c */
    *(uint64_t *)((t254 != 0xf6cf0000 ? 1 : 0)) = *(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000);  /* 0x1014f643c */
    t280 = (t256 - 0xd1674ce7) + (t256 + 0x5c8a3748) & (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f645c */
    t281 = (t256 - 0xd1674ce7) + (t256 + 0x5c8a3748) | (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f6460 */
    t282 = ((t280 + t281) & 0x22db0000) - (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000) - 0x9f5c0000);  /* 0x1014f6478 */
    t283 = *(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000) - 0x9f5c0000 + 0x477c0000;  /* 0x1014f647c */
    /* decoy store removed: slot never read */
    t284 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2f00)) + (((t282 + t283) == 0x63f30000 ? 1 : 0)));  /* 0x1014f649c */
    ax_indirect_jump(t284);  /* runtime-computed target */  /* 0x1014f64a4 */
    return 0;  /* 0x1014f64a4 */
L_1014f64a8:;
    /* 0x1014f64dc: umull x8, w8, w9 */
    t285 = ((0x218e9d32e >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) > 0x39a80000 ? 1 : 0);  /* 0x1014f64f0 */
    _nanosleep((t254 != 0xf6cf0000 ? 1 : 0), (t254 != 0xf6cf0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f64fc */
    /* decoy store removed: slot never read */
    t286 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2ef0)) + (t285));  /* 0x1014f6508 */
    ax_indirect_jump(t286);  /* runtime-computed target */  /* 0x1014f6510 */
    return 0;  /* 0x1014f6510 */
    /* decoy store removed: slot never read */
    t287 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2ee0)) + ((0 == (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f6524 */
    ax_indirect_jump(t287);  /* runtime-computed target */  /* 0x1014f652c */
    return 0;  /* 0x1014f652c */
    t288 = (uint64_t)___error(0, (t254 != 0xf6cf0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f6530 */
    t289 = ((*(uint32_t *)(t288)) == (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f653c */
    /* decoy store removed: slot never read */
    t290 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2ed0)) + (t289));  /* 0x1014f6548 */
    ax_indirect_jump(t290);  /* runtime-computed target */  /* 0x1014f6550 */
    return 0;  /* 0x1014f6550 */
    _nanosleep((t254 != 0xf6cf0000 ? 1 : 0), (t254 != 0xf6cf0000 ? 1 : 0), *(uint32_t *)(0xd8bd0000));  /* 0x1014f655c */
    goto L_1014f64a8;  /* 0x1014f6560 */
L_1014f6564:;
    /* decoy store removed: slot never read */
    /* 0x1014f65d4: umull x8, w8, w9 */
    t291 = (0x9d7eff4f >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) | 0x55f60000;  /* 0x1014f65dc */
    /* decoy store removed: slot never read */
    t292 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x2eb0);  /* 0x1014f6600 */
    ax_indirect_jump(*(uint64_t *)((t292) + (((t291 & 0x67220000) < 0xacb20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f660c */
    return 0;  /* 0x1014f660c */
    t293 = ((0xe6fb2e3 / 0x637e00d0) | 0x7ffc0000) * ((0xe6fb2e3 / 0x637e00d0) & 0x7ffc0000) + ((0xe6fb2e3 / 0x637e00d0) | ~ 0x7ffc0000) * ((0xe6fb2e3 / 0x637e00d0) & ~ 0x7ffc0000);  /* 0x1014f664c */
    t294 = (((t293 | 0x78f60000) * (t293 & 0x78f60000) + (t293 & ~ 0x78f60000) * (0x78f60000 & ~ t293) * 0x62d00000) > 0x72ce0000 ? 1 : 0);  /* 0x1014f6688 */
    /* decoy store removed: slot never read */
    t295 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x3260);  /* 0x1014f6694 */
    ax_indirect_jump(*(uint64_t *)((t295) + (t294)));  /* runtime-computed target */  /* 0x1014f66a0 */
    return 0;  /* 0x1014f66a0 */
L_1014f66a4:;
    /* 0x1014f66e8: umull x8, w8, w9 */
    t296 = (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000) + 0x23ffffff) >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000));  /* 0x1014f66ec */
    /* decoy store removed: slot never read */
    t297 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x1db0);  /* 0x1014f6724 */
    ax_indirect_jump(*(uint64_t *)((t297) + (((((t296 - 0xfcb50000) - 0xd9530000) + 0xfcb50000) > 0xe3870000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f6730 */
    return 0;  /* 0x1014f6730 */
    /* decoy store removed: slot never read */
    t298 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x22f0);  /* 0x1014f673c */
    t299 = *(uint64_t *)((t298) + (*(uint64_t *)((t297) + (((((t296 - 0xfcb50000) - 0xd9530000) + 0xfcb50000) > 0xe3870000 ? 1 : 0)))));  /* 0x1014f6740 */
    ax_indirect_jump(t299);  /* runtime-computed target */  /* 0x1014f6748 */
    return 0;  /* 0x1014f6748 */
    /* decoy store removed: slot never read */
    t300 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x22e0);  /* 0x1014f67ac */
    ax_indirect_jump(*(uint64_t *)((t300) + (0x1)));  /* runtime-computed target */  /* 0x1014f67b8 */
    return 0;  /* 0x1014f67b8 */
    /* 0x1014f6800: umull x8, w8, w9 */
    t301 = (0xfffdd9fd >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000));  /* 0x1014f6804 */
    /* decoy store removed: slot never read */
    t302 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x3360);  /* 0x1014f6834 */
    ax_indirect_jump(*(uint64_t *)((t302) + (((t301 | 0x140d0000) & ~ (t301 ^ 0x140d0000) > 0x50dd0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f6844 */
    return 0;  /* 0x1014f6844 */
    t303 = sub_101547480(0xa5670000, sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f6850 */
    /* 0x1014f688c: umull x8, w8, w9 */
    t304 = (0xaa810000 >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) >> (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000));  /* 0x1014f6890 */
    t305 = sub_101547480(0xa5670000, sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f68b8 */
    /* decoy store removed: slot never read */
    t306 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x3350);  /* 0x1014f68c0 */
    ax_indirect_jump(*(uint64_t *)((t306) + ((((t304 - 0x41a30000) + 0xa81f0000) > 0x8f3e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f68cc */
    return 0;  /* 0x1014f68cc */
    t307 = (t305 == (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f68dc */
    /* decoy store removed: slot never read */
    t308 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x3340);  /* 0x1014f68e8 */
    ax_indirect_jump(*(uint64_t *)((t308) + (t307)));  /* runtime-computed target */  /* 0x1014f68f4 */
    return 0;  /* 0x1014f68f4 */
    /* 0x1014f690c: movi v4.16b, #0xcd */
    /* 0x1014f6910: bit v1.16b, v2.16b, v4.16b */
    /* 0x1014f6914: bif v3.16b, v0.16b, v4.16b */
    /* 0x1014f6924: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014f692c: fmov x8, d0 */
    t309 = ((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) | ((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f6930 */
    t310 = t309 >> (*(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20));  /* 0x1014f6934 */
    t311 = ((t309 | t310) | (t309 | t310) == (*(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20)) ? 1 : 0);  /* 0x1014f6944 */
    /* decoy store removed: slot never read */
    t312 = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) + 0x3330);  /* 0x1014f694c */
    t313 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f6954 */
    ax_indirect_jump(*(uint64_t *)((t312) + (t311)));  /* runtime-computed target */  /* 0x1014f6958 */
    return 0;  /* 0x1014f6958 */
    t314 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f695c */
    t315 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f6978 */
    t316 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f6984 */
    t317 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f6990 */
    t318 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f69a4 */
    /* decoy store removed: slot never read */
    t319 = sp + (*(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20));  /* 0x1014f69b8 */
    t320 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f69c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t319 + 0x3320)) + (0x1)));  /* runtime-computed target */  /* 0x1014f69cc */
    return 0;  /* 0x1014f69cc */
    t321 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f69e4 */
    t322 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f69ec */
    t323 = *(uint32_t *)((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20);  /* 0x1014f6a04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t319 + 0x3310)) + (0x0)));  /* runtime-computed target */  /* 0x1014f6a30 */
    return 0;  /* 0x1014f6a30 */
    /* 0x1014f6a58: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014f6a60: fmov x8, d0 */
    t324 = 0xba7f0000 | (0xba7f0000 >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)));  /* 0x1014f6a70 */
    t325 = (t324 == (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t319 + 0x3300)) + (t325)));  /* runtime-computed target */  /* 0x1014f6a8c */
    return 0;  /* 0x1014f6a8c */
    /* 0x1014f6ac0: umull x8, w8, w9 */
    t326 = (0x4100000 >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) & (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4));  /* 0x1014f6ac8 */
    t327 = (0x4100000 >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x5bb60000;  /* 0x1014f6ad4 */
    /* decoy store removed: slot never read */
    t328 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x32f0);  /* 0x1014f6af4 */
    ax_indirect_jump(*(uint64_t *)((t328) + (((t327 - t326) > 0x7e950000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f6b00 */
    return 0;  /* 0x1014f6b00 */
    t329 = sub_1015aeff0(sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f6b08 */
    t330 = sub_1015aeff0(sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f6b20 */
    /* decoy store removed: slot never read */
    t331 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x32e0);  /* 0x1014f6b28 */
    ax_indirect_jump(*(uint64_t *)((t331) + (0x0)));  /* runtime-computed target */  /* 0x1014f6b34 */
    return 0;  /* 0x1014f6b34 */
    /* decoy store removed: slot never read */
    t332 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x32d0);  /* 0x1014f6b44 */
    ax_indirect_jump(*(uint64_t *)((t332) + (t330)));  /* runtime-computed target */  /* 0x1014f6b50 */
    return 0;  /* 0x1014f6b50 */
    /* 0x1014f6b8c: umull x8, w8, w11 */
    t333 = 0x2356fe96f >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4));  /* 0x1014f6b90 */
    /* decoy store removed: slot never read */
    t334 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x32c0);  /* 0x1014f6bbc */
    ax_indirect_jump(*(uint64_t *)((t334) + (((t333 & ~ 0x2fb90000) < 0x4e370000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f6bd4 */
    return 0;  /* 0x1014f6bd4 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f6be4 */
    *(uint64_t *)(((t6 - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f6bf4 */
    /* 0x1014f6bf8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((t6 - 0x10) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f6bfc */
    *(uint64_t *)(((((t6 - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f6bfc */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f6c80 */
    *(uint64_t *)(((t6 - 0x10) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f6c90 */
    /* 0x1014f6c94: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((t6 - 0x10) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f6c98 */
    *(uint64_t *)(((((t6 - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f6c98 */
    /* decoy store removed: slot never read */
    t335 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x32b0);  /* 0x1014f6ca4 */
    ax_indirect_jump(*(uint64_t *)((t335) + (0x1)));  /* runtime-computed target */  /* 0x1014f6cb0 */
    return 0;  /* 0x1014f6cb0 */
    t336 = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6cc0 */
    /* decoy store removed: slot never read */
    t337 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x32a0);  /* 0x1014f6ccc */
    ax_indirect_jump(*(uint64_t *)((t337) + (t336)));  /* runtime-computed target */  /* 0x1014f6cd8 */
    return 0;  /* 0x1014f6cd8 */
    /* 0x1014f6d38: umull x8, w8, w9 */
    t338 = ((0x78e00000 >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) > 0x516d0000 ? 1 : 0);  /* 0x1014f6d4c */
    /* decoy store removed: slot never read */
    t339 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3290);  /* 0x1014f6d58 */
    ax_indirect_jump(*(uint64_t *)((t339) + (t338)));  /* runtime-computed target */  /* 0x1014f6d64 */
    return 0;  /* 0x1014f6d64 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) */  /* 0x1014f6d78 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) */  /* 0x1014f6dd0 */
    /* 0x1014f6ddc: ccmp x8, #0, #4, ne */
    t340 = ((*(uint64_t *)(0x101930000 + 0xdd8)) != (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6de0 */
    /* decoy store removed: slot never read */
    t341 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3280);  /* 0x1014f6dec */
    ax_indirect_jump(*(uint64_t *)((t341) + (0x0)));  /* runtime-computed target */  /* 0x1014f6df8 */
    return 0;  /* 0x1014f6df8 */
    /* decoy store removed: slot never read */
    t342 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3270);  /* 0x1014f6e04 */
    ax_indirect_jump(*(uint64_t *)((t342) + (t340)));  /* runtime-computed target */  /* 0x1014f6e10 */
    return 0;  /* 0x1014f6e10 */
    /* decoy store removed: slot never read */
    t343 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x2c40);  /* 0x1014f6e24 */
    ax_indirect_jump(*(uint64_t *)((t343) + ((*(uint32_t *)(t142)) + 0x0)));  /* runtime-computed target */  /* 0x1014f6e30 */
    return 0;  /* 0x1014f6e30 */
    /* 0x1014f6e50: umull x8, w8, w9 */
    t344 = (0x25609dc4 / 0x42e0d0c6) >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4));  /* 0x1014f6e54 */
    /* 0x1014f6e7c: umull x8, w8, w9 */
    t345 = (((t344 - 0x175e0000) - 0xdc8b0000) + 0x175e0000) >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4));  /* 0x1014f6e80 */
    /* decoy store removed: slot never read */
    t346 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1790);  /* 0x1014f6e9c */
    ax_indirect_jump(*(uint64_t *)((t346) + ((t345 < 0x16240000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f6eb0 */
    return 0;  /* 0x1014f6eb0 */
    /* decoy store removed: slot never read */
    t347 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1780);  /* 0x1014f6efc */
    ax_indirect_jump(*(uint64_t *)((t347) + (0x1)));  /* runtime-computed target */  /* 0x1014f6f08 */
    return 0;  /* 0x1014f6f08 */
    /* decoy store removed: slot never read */
    t348 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1780);  /* 0x1014f6f54 */
    ax_indirect_jump(*(uint64_t *)((t348) + (0x1)));  /* runtime-computed target */  /* 0x1014f6f60 */
    return 0;  /* 0x1014f6f60 */
    t349 = ((*(uint64_t *)(0x101930000 + 0xdd8)) == (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f6f68 */
    /* decoy store removed: slot never read */
    t350 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1770);  /* 0x1014f6f74 */
    ax_indirect_jump(*(uint64_t *)((t350) + (t349)));  /* runtime-computed target */  /* 0x1014f6f80 */
    return 0;  /* 0x1014f6f80 */
    t351 = (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) - 0xc49bdca) - (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4));  /* 0x1014f6fb0 */
    /* decoy store removed: slot never read */
    t352 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1760);  /* 0x1014f6fd8 */
    ax_indirect_jump(*(uint64_t *)((t352) + (((t351 | 0xc7610000) != 0x39f50000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f6fe4 */
    return 0;  /* 0x1014f6fe4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t353 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1ad0);  /* 0x1014f706c */
    ax_indirect_jump(*(uint64_t *)((t353) + (0x1)));  /* runtime-computed target */  /* 0x1014f7078 */
    return 0;  /* 0x1014f7078 */
    t354 = *(uint32_t *)(t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)));  /* 0x1014f70c0 */
    /* decoy store removed: slot never read */
    t355 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1ac0);  /* 0x1014f70cc */
    ax_indirect_jump(*(uint64_t *)((t355) + (0x0)));  /* runtime-computed target */  /* 0x1014f70d8 */
    return 0;  /* 0x1014f70d8 */
    t356 = ((t354 - (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) < (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f70e4 */
    /* decoy store removed: slot never read */
    t357 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1ab0);  /* 0x1014f70f0 */
    ax_indirect_jump(*(uint64_t *)((t357) + (t356)));  /* runtime-computed target */  /* 0x1014f70fc */
    return 0;  /* 0x1014f70fc */
    /* 0x1014f7100: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f7108 */
    *(uint64_t *)((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f7108 */
    t358 = sub_101548150(sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)), ((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f7110 */
    /* decoy store removed: slot never read */
    t359 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1aa0);  /* 0x1014f711c */
    ax_indirect_jump(*(uint64_t *)((t359) + (t358)));  /* runtime-computed target */  /* 0x1014f7128 */
    return 0;  /* 0x1014f7128 */
    /* decoy store removed: slot never read */
    t360 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1a90);  /* 0x1014f7194 */
    ax_indirect_jump(*(uint64_t *)((t360) + (0x1)));  /* runtime-computed target */  /* 0x1014f71a0 */
    return 0;  /* 0x1014f71a0 */
    /* 0x1014f71a4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7 + 0x10) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f71ac */
    *(uint64_t *)(t7 + 0x18) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f71ac */
    *(uint64_t *)(t7) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f71b0 */
    t361 = sub_10157f584(t7, ((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f71b4 */
    /* 0x1014f71fc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f7204 */
    *(uint64_t *)(t7 + 0x8) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f7204 */
    *(uint64_t *)(t7 + 0x20) = *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4);  /* 0x1014f7208 */
    t362 = sub_10157f584(t7, ((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f720c */
    /* decoy store removed: slot never read */
    t363 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1a80);  /* 0x1014f721c */
    t364 = *(uint64_t *)((t363) + ((((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0)));  /* 0x1014f7220 */
    ax_indirect_jump(t364);  /* runtime-computed target */  /* 0x1014f7228 */
    return 0;  /* 0x1014f7228 */
L_1014f722c:;
    /* decoy store removed: slot never read */
    t365 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1d80);  /* 0x1014f7294 */
    ax_indirect_jump(*(uint64_t *)((t365) + (0x1)));  /* runtime-computed target */  /* 0x1014f72a0 */
    return 0;  /* 0x1014f72a0 */
L_1014f72a4:;
L_1014f72ac:;
    /* 0x1014f72e0: umull x8, w8, w9 */
    t366 = 0x95a10000 ^ (0x3b6f02bb >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)));  /* 0x1014f72f0 */
    t367 = (0x3b6f02bb >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) & ~ t366;  /* 0x1014f72f4 */
    /* decoy store removed: slot never read */
    t368 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1d70);  /* 0x1014f7318 */
    ax_indirect_jump(*(uint64_t *)((t368) + ((t367 < 0x71610000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f7324 */
    return 0;  /* 0x1014f7324 */
L_1014f7328:;
    /* indirect call through *(uint64_t *)(((t5 - 0x10) - 0x10) - 0x10) */  /* 0x1014f7328 */
    /* 0x1014f7370: umull x8, w8, w9 */
    t369 = 0xffd5bfab7eae0000 >> (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4));  /* 0x1014f7374 */
    /* decoy store removed: slot never read */
L_1014f7398:;
    /* decoy store removed: slot never read */
    t370 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1d50);  /* 0x1014f73dc */
    ax_indirect_jump(*(uint64_t *)((t370) + (0x0)));  /* runtime-computed target */  /* 0x1014f73e8 */
    return 0;  /* 0x1014f73e8 */
L_1014f73ec:;
    t371 = (uint64_t)_getpid();  /* 0x1014f73ec */
    t372 = (t371 > (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)) ? 1 : 0);  /* 0x1014f73f4 */
    /* decoy store removed: slot never read */
    t373 = *(uint64_t *)((sp + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x1d40);  /* 0x1014f7400 */
    ax_indirect_jump(*(uint64_t *)((t373) + (t372)));  /* runtime-computed target */  /* 0x1014f740c */
    return 0;  /* 0x1014f740c */
L_1014f7410:;
    _kill(t371, *(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4), *(uint32_t *)(0xd8bd0000));  /* 0x1014f7414 */
L_1014f7418:;
    *(uint64_t *)((((t5 - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7428 */
L_1014f742c:;
    _nanosleep((((t5 - 0x10) - 0x10) - 0x10) - 0x10, (((t5 - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7434 */
    t374 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f744c */
    t375 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7458 */
    t376 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7470 */
    t377 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f747c */
    /* decoy store removed: slot never read */
    t378 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7490 */
    t379 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f749c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t378 + 0x1d20)) + (0x0)));  /* runtime-computed target */  /* 0x1014f74a0 */
    return 0;  /* 0x1014f74a0 */
L_1014f74a4:;
    t380 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f74b8 */
    t381 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f74c4 */
    t382 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f74d0 */
    t383 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f74dc */
    /* decoy store removed: slot never read */
    t384 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f74f0 */
    t385 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f74fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t384 + 0x1d10)) + (0x1)));  /* runtime-computed target */  /* 0x1014f7500 */
    return 0;  /* 0x1014f7500 */
L_1014f7504:;
    t386 = (0 == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f7508 */
    /* decoy store removed: slot never read */
    t387 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7510 */
    t388 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f751c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t387 + 0x1d00)) + (t386)));  /* runtime-computed target */  /* 0x1014f7520 */
    return 0;  /* 0x1014f7520 */
L_1014f7524:;
    t389 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7538 */
    t390 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7548 */
    t391 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7564 */
    /* 0x1014f756c: umull x8, w8, w9 */
    t392 = ((0x41840000 & ~ (0xa9387c05 / 0x82c27eea)) | ((0xa9387c05 / 0x82c27eea) & ~ 0x41840000) ^ 0x2e730000) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7570 */
    t393 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7574 */
    t394 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7580 */
    /* decoy store removed: slot never read */
L_1014f7594:;
    t395 = 0x81800947 << (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f75ac */
    t396 = (t395 - 0x89904b57) & ~ (t254 != 0xf6cf0000 ? 1 : 0) | ~ (t395 - 0x89904b57) | (t254 != 0xf6cf0000 ? 1 : 0) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f75c8 */
    t397 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f75cc */
    /* 0x1014f75d4: umull x8, w8, w9 */
    t398 = t396 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f75d8 */
    t399 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f75e8 */
    /* decoy store removed: slot never read */
    t400 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f75fc */
    t401 = *(uint64_t *)((*(uint64_t *)(t400 + 0x1ce0)) + (((t398 + (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)))) != 0xa90000 ? 1 : 0)));  /* 0x1014f7604 */
    t402 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7608 */
    ax_indirect_jump(t401);  /* runtime-computed target */  /* 0x1014f760c */
    return 0;  /* 0x1014f760c */
L_1014f7610:;
    ___error(0, (((t5 - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7610 */
    t403 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7628 */
    t404 = 0x3117ef97 << (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7638 */
    t405 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7640 */
    t406 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f764c */
    t407 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f765c */
    /* decoy store removed: slot never read */
    t408 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7670 */
    t409 = *(uint64_t *)((*(uint64_t *)(t408 + 0x1cd0)) + ((((t404 - 0x751fef97) + 0xc06e0000) & ~ (0x4cf80000 ^ ((t404 - 0x751fef97) + 0xc06e0000)) != 0x5b610000 ? 1 : 0)));  /* 0x1014f7678 */
    t410 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f767c */
    ax_indirect_jump(t409);  /* runtime-computed target */  /* 0x1014f7680 */
    return 0;  /* 0x1014f7680 */
L_1014f7684:;
    t411 = (*(uint32_t *)(0x0 + 0x2d8)) & (*(uint32_t *)((((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0) + 0x2d4));  /* 0x1014f768c */
    t412 = (*(uint32_t *)((((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0) + 0x2d4)) + (*(uint32_t *)(0x0 + 0x2d8));  /* 0x1014f7690 */
    /* 0x1014f7698: umull x8, w8, w20 */
    t413 = (t412 - t411) >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f769c */
    t414 = (sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) & ~ t413;  /* 0x1014f76a0 */
    t415 = t413 & ~ (sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000)));  /* 0x1014f76a4 */
    t416 = (sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000))) & ~ (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f76a8 */
    t417 = (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) & ~ (sp + (*(uint32_t *)(*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8) + 0x1018eb000)));  /* 0x1014f76ac */
    /* decoy store removed: slot never read */
    t418 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f76d0 */
    t419 = *(uint64_t *)((*(uint64_t *)(t418 + 0x1cc0)) + ((((t414 | t415) ^ (t416 | t417) + 0x7d8f0000) < 0x93320000 ? 1 : 0)));  /* 0x1014f76d8 */
    t420 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f76dc */
    ax_indirect_jump(t419);  /* runtime-computed target */  /* 0x1014f76e0 */
    return 0;  /* 0x1014f76e0 */
L_1014f76e4:;
    t421 = ((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f76e8 */
    /* decoy store removed: slot never read */
    t422 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f76f0 */
    t423 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f76fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t422 + 0x1cb0)) + (t421)));  /* runtime-computed target */  /* 0x1014f7700 */
    return 0;  /* 0x1014f7700 */
L_1014f7704:;
    t424 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7718 */
    t425 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f772c */
    t426 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7738 */
    /* decoy store removed: slot never read */
L_1014f774c:;
    t427 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7760 */
    t428 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f778c */
    t429 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7798 */
    t430 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f77a4 */
    t431 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f77b0 */
    /* decoy store removed: slot never read */
    t432 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f77c4 */
    t433 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f77d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t432 + 0x1c90)) + (0x0)));  /* runtime-computed target */  /* 0x1014f77d4 */
    return 0;  /* 0x1014f77d4 */
L_1014f77dc:;
    t434 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f77e0 */
    t435 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f77e8 */
    t436 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7804 */
    t437 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7810 */
    t438 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f781c */
    t439 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7840 */
    /* decoy store removed: slot never read */
    t440 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f785c */
    t441 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7868 */
L_1014f7870:;
    t442 = (0xe349a41c / 0x942d358d + 0x16d000000) + (0x71160000 | ~ (0xe349a41c / 0x942d358d + 0x16d000000)) + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7888 */
    /* decoy store removed: slot never read */
    t443 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7898 */
    t444 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f78a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t443 + 0x1c30)) + ((t442 > 0xff880000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f78a8 */
    return 0;  /* 0x1014f78a8 */
L_1014f78ac:;
    /* decoy store removed: slot never read */
    t445 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f78b4 */
    t446 = *(uint64_t *)((*(uint64_t *)(t445 + 0x1c20)) + (t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))));  /* 0x1014f78bc */
    t447 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f78c0 */
    ax_indirect_jump(t446);  /* runtime-computed target */  /* 0x1014f78c4 */
    return 0;  /* 0x1014f78c4 */
L_1014f78c8:;
    t448 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f78dc */
    t449 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f78e8 */
    t450 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f78fc */
    t451 = (((0x8eac50ab / 0x7f32c913) ^ 0xce920000) + 0xaf3c0000) - (((0x8eac50ab / 0x7f32c913) ^ 0xce920000) & 0xaf3c0000) * 0xc50000;  /* 0x1014f7904 */
    t452 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7908 */
    /* decoy store removed: slot never read */
    t453 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7924 */
    t454 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f792c */
    t455 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7934 */
    t456 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f793c */
L_1014f7944:;
    /* 0x1014f7954: umull x14, w14, w11 */
    t457 = 0x77868f00 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f7958 */
    /* decoy store removed: slot never read */
    t458 = sp + (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f796c */
    t459 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7978 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t458 + 0x1c00)) + (((t457 + 0x4d480000) > 0xbfda0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f797c */
    return 0;  /* 0x1014f797c */
    _objc_end_catch(0, (((t5 - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7980 */
    goto L_1014ff5d0;  /* 0x1014f7984 */
L_1014f7988:;
    t460 = sub_1001850e0(0, (((t5 - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f7988 */
    /* indirect call through *(uint64_t *)(sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) */  /* 0x1014f7990 */
    t461 = (uint64_t)_getpid();  /* 0x1014f7994 */
    t462 = (t461 > (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000)) ? 1 : 0);  /* 0x1014f799c */
    /* decoy store removed: slot never read */
    t463 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2be0)) + (t462));  /* 0x1014f79a8 */
    t464 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f79ac */
    ax_indirect_jump(t463);  /* runtime-computed target */  /* 0x1014f79b0 */
    return 0;  /* 0x1014f79b0 */
    t465 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f79cc */
    t466 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f79d8 */
    /* 0x1014f79e0: umull x8, w8, w9 */
    t467 = 0x13f405f93 >> (*(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000));  /* 0x1014f79e4 */
    t468 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f79e8 */
    t469 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f79f4 */
    /* decoy store removed: slot never read */
    t470 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2bd0)) + (((t467 ^ 0x22080000) < 0x93fe0000 ? 1 : 0)));  /* 0x1014f7a0c */
    t471 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a10 */
    ax_indirect_jump(t470);  /* runtime-computed target */  /* 0x1014f7a14 */
    return 0;  /* 0x1014f7a14 */
    t472 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a1c */
    _kill(t461, t472, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7a20 */
    t473 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a38 */
    t474 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a5c */
    t475 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a6c */
    t476 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a78 */
    t477 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7a8c */
    _kill(t461, t477, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7a90 */
    /* decoy store removed: slot never read */
    t478 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2bc0)) + (0x0));  /* 0x1014f7a9c */
    t479 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7aa0 */
    ax_indirect_jump(t478);  /* runtime-computed target */  /* 0x1014f7aa4 */
    return 0;  /* 0x1014f7aa4 */
    t480 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7ad4 */
    t481 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7ae4 */
    t482 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7af4 */
    t483 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7b00 */
    /* decoy store removed: slot never read */
    t484 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2ba0)) + (0x0));  /* 0x1014f7b18 */
    t485 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000) + 0x1018eb000;  /* 0x1014f7b20 */
    t486 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7b28 */
    ax_indirect_jump(t484);  /* runtime-computed target */  /* 0x1014f7b2c */
    return 0;  /* 0x1014f7b2c */
L_1014f7b30:;
    t487 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7b58 */
    t488 = (t254 != 0xf6cf0000 ? 1 : 0) - (t254 != 0xf6cf0000 ? 1 : 0) & ~ (0x41f1e7fe8b152dc ^ (t254 != 0xf6cf0000 ? 1 : 0));  /* 0x1014f7b6c */
    t489 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7b74 */
    t490 = *(uint32_t *)(*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4) + 0x1018eb000);  /* 0x1014f7b80 */
    *(uint64_t *)(0x0) = *(uint32_t *)(t485);  /* 0x1014f7b94 */
    /* decoy store removed: slot never read */
    t491 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2b90)) + ((((t488 + 0x41f1e7fe8b152dc) ^ 0xad4d0000) < 0xd3be0000 ? 1 : 0)));  /* 0x1014f7ba0 */
    ax_indirect_jump(t491);  /* runtime-computed target */  /* 0x1014f7ba8 */
    return 0;  /* 0x1014f7ba8 */
    *(uint64_t *)(0x0) = *(uint32_t *)(t485);  /* 0x1014f7bb0 */
    goto L_1014f7b30;  /* 0x1014f7bb4 */
L_1014f7bb8:;
    /* 0x1014f7bdc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t492 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2b70)) + ((((0x2bd0ce40aa7a3f40 >> (*(uint32_t *)(t485))) | 0xf0620000) == 0x87240000 ? 1 : 0)));  /* 0x1014f7c08 */
    ax_indirect_jump(t492);  /* runtime-computed target */  /* 0x1014f7c10 */
    return 0;  /* 0x1014f7c10 */
L_1014f7c14:;
    t493 = (0x9858e80e28290000 & ~ (((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0)) * ((((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0) & ~ 0x9858e80e28290000);  /* 0x1014f7c48 */
    t494 = (0x9858e80e28290000 | (((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0)) * (0x9858e80e28290000 & (((((0x2f9e25a3 / 0x9bcf80ff) ^ 0xf45c0000) | ~ 0xf4270000) + 0x98d00000) < 0xe89c0000 ? 1 : 0)) + t493;  /* 0x1014f7c54 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7c70 */
    /* decoy store removed: slot never read */
    t495 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2b60)) + ((t494 < 0x460c0000 ? 1 : 0)));  /* 0x1014f7c7c */
    ax_indirect_jump(t495);  /* runtime-computed target */  /* 0x1014f7c84 */
    return 0;  /* 0x1014f7c84 */
    /* decoy store removed: slot never read */
    t496 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2b50)) + ((0 == (*(uint32_t *)(t485)) ? 1 : 0)));  /* 0x1014f7c98 */
    ax_indirect_jump(t496);  /* runtime-computed target */  /* 0x1014f7ca0 */
    return 0;  /* 0x1014f7ca0 */
    t497 = (uint64_t)___error(0, 0x0, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7ca4 */
    /* decoy store removed: slot never read */
    t498 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2b40)) + (((*(uint32_t *)(t497)) == (*(uint32_t *)(t485)) ? 1 : 0)));  /* 0x1014f7cbc */
    ax_indirect_jump(t498);  /* runtime-computed target */  /* 0x1014f7cc4 */
    return 0;  /* 0x1014f7cc4 */
    _nanosleep(0x0, 0x0, *(uint32_t *)(0xd8bd0000));  /* 0x1014f7cd0 */
    goto L_1014f7c14;  /* 0x1014f7cd4 */
L_1014f7cd8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t499 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0x2b20)) + ((((0xfbb5f174 << (*(uint32_t *)(t485))) - 0xfbb5f174) != 0xce50000 ? 1 : 0)));  /* 0x1014f7d84 */
    ax_indirect_jump(t499);  /* runtime-computed target */  /* 0x1014f7d8c */
    return 0;  /* 0x1014f7d8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xea290000)) + 0x1330)) + (0)));  /* runtime-computed target */  /* 0x1014f7dac */
    return 0;  /* 0x1014f7dac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x1320)) + (0x1)));  /* runtime-computed target */  /* 0x1014f7e38 */
    return 0;  /* 0x1014f7e38 */
    /* 0x1014f7e64: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    t500 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x1310)) + ((((((0x1cc4e8964 >> (*(uint32_t *)(t485))) - 0x9e080000) - 0xaa730000) + 0x9e080000) < 0xaa7d0000 ? 1 : 0)));  /* 0x1014f7e94 */
    ax_indirect_jump(t500);  /* runtime-computed target */  /* 0x1014f7e9c */
    return 0;  /* 0x1014f7e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x1300)) + ((a0 == (*(uint32_t *)(t485)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f7ec4 */
    return 0;  /* 0x1014f7ec4 */
    t501 = sub_1015d6dbc(*(uint32_t *)(t485) + 0x1020f5000, 0x0, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f7ed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x12f0)) + (t501)));  /* runtime-computed target */  /* 0x1014f7ee8 */
    return 0;  /* 0x1014f7ee8 */
    /* 0x1014f7f50: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    t502 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x12e0)) + ((0x60360000 == (0x40630000 >> (*(uint32_t *)(t485))) + (0x40630000 >> (*(uint32_t *)(t485)) - 0x0) ? 1 : 0)));  /* 0x1014f7f78 */
    ax_indirect_jump(t502);  /* runtime-computed target */  /* 0x1014f7f84 */
    return 0;  /* 0x1014f7f84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x2150)) + (0x0)));  /* runtime-computed target */  /* 0x1014f801c */
    return 0;  /* 0x1014f801c */
    t503 = (0x2fa8bea1 | (*(uint32_t *)(t485))) & ~ (0x2fa8bea1 ^ (*(uint32_t *)(t485))) & ~ (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f8048 */
    t504 = (0x2fa8bea1 | (*(uint32_t *)(t485))) & ~ (0x2fa8bea1 ^ (*(uint32_t *)(t485))) | ~ (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f804c */
    t505 = (0x2fa8bea1 | (*(uint32_t *)(t485))) & ~ (0x2fa8bea1 ^ (*(uint32_t *)(t485))) & (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f8058 */
    t506 = (0x2fa8bea1 | (*(uint32_t *)(t485))) & ~ (0x2fa8bea1 ^ (*(uint32_t *)(t485))) | (sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8)));  /* 0x1014f805c */
    /* decoy store removed: slot never read */
    t507 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x2140)) + ((((t506 * t505 + (t504 * t503)) & 0xae730000) != 0x73b30000 ? 1 : 0)));  /* 0x1014f8094 */
    ax_indirect_jump(t507);  /* runtime-computed target */  /* 0x1014f809c */
    return 0;  /* 0x1014f809c */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) */  /* 0x1014f80a0 */
    _getpid();  /* 0x1014f80a4 */
    /* 0x1014f80dc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t508 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x2130)) + (((0xeecb6fc9 >> (*(uint32_t *)(t485))) == 0x4ec70000 ? 1 : 0)));  /* 0x1014f8100 */
    ax_indirect_jump(t508);  /* runtime-computed target */  /* 0x1014f8108 */
    return 0;  /* 0x1014f8108 */
L_1014f810c:;
    /* 0x1014f8128: umull x8, w8, w9 */
    t509 = (((0xb6cc6a52 >> (*(uint32_t *)(t485))) + 0x82ef0000) & ~ 0x3e840000) * (0x3e840000 & ~ ((0xb6cc6a52 >> (*(uint32_t *)(t485))) + 0x82ef0000));  /* 0x1014f814c */
    t510 = (((0xb6cc6a52 >> (*(uint32_t *)(t485))) + 0x82ef0000) | 0x3e840000) * (((0xb6cc6a52 >> (*(uint32_t *)(t485))) + 0x82ef0000) & 0x3e840000) + t509;  /* 0x1014f8158 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x2120)) + ((t510 == 0xfcbe0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f8180 */
    return 0;  /* 0x1014f8180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x2110)) + ((0 > (*(uint32_t *)(t485)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f81a0 */
    return 0;  /* 0x1014f81a0 */
    /* 0x1014f81e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x20f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f8234 */
    return 0;  /* 0x1014f8234 */
    _kill(0, *(uint32_t *)(t485), *(uint32_t *)(0xd8bd0000));  /* 0x1014f823c */
    /* decoy store removed: slot never read */
    t511 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t485))) + 0x20e0)) + (((*(uint32_t *)(t485) + 0x3287ffff) < 0x9a1d0000 ? 1 : 0)));  /* 0x1014f82cc */
    ax_indirect_jump(t511);  /* runtime-computed target */  /* 0x1014f82d4 */
    return 0;  /* 0x1014f82d4 */
    goto L_1014f810c;  /* 0x1014f82d8 */
L_1014f82dc:;
    /* 0x1014f831c: umull x8, w8, w9 */
    *(uint64_t *)((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000);  /* 0x1014f8350 */
    /* decoy store removed: slot never read */
    t512 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000))) + 0x20d0)) + ((((0x128eb6ef05b80000 >> (*(uint32_t *)(t485))) | 0x889b0000) < 0xbd0a0000 ? 1 : 0)));  /* 0x1014f8360 */
    ax_indirect_jump(t512);  /* runtime-computed target */  /* 0x1014f8368 */
    return 0;  /* 0x1014f8368 */
    *(uint64_t *)((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000);  /* 0x1014f837c */
    goto L_1014f82dc;  /* 0x1014f8380 */
L_1014f8384:;
    /* 0x1014f83c0: umull x8, w8, w9 */
    t513 = ((0xfffffffffddfd822 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) > 0x52e30000 ? 1 : 0);  /* 0x1014f83d4 */
    /* decoy store removed: slot never read */
    /* 0x1014f83f8: umull x8, w8, w9 */
    t514 = (0x9422d9f3 / 0x8be3b367) >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000)) | 0x37060000;  /* 0x1014f8408 */
    /* decoy store removed: slot never read */
    t515 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x20a0)) + (((t514 * 0x8fe90000) < 0x604d0000 ? 1 : 0)));  /* 0x1014f8434 */
    ax_indirect_jump(t515);  /* runtime-computed target */  /* 0x1014f843c */
    return 0;  /* 0x1014f843c */
    t516 = (uint64_t)_nanosleep((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f8448 */
    /* decoy store removed: slot never read */
    t517 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2090)) + ((t516 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f8460 */
    ax_indirect_jump(t517);  /* runtime-computed target */  /* 0x1014f8468 */
    return 0;  /* 0x1014f8468 */
    t518 = (0x64bbbdf9 | (sp + (*(uint32_t *)(t485)))) * (0x64bbbdf9 & (sp + (*(uint32_t *)(t485)))) + (0x64bbbdf9 & ~ (sp + (*(uint32_t *)(t485)))) * ((sp + (*(uint32_t *)(t485))) & ~ 0x64bbbdf9);  /* 0x1014f84a0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t519 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2070)) + (0x0));  /* 0x1014f8528 */
    ax_indirect_jump(t519);  /* runtime-computed target */  /* 0x1014f8530 */
    return 0;  /* 0x1014f8530 */
    ___error(t516, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f8534 */
    t520 = (0x40b200 | (sp + (*(uint32_t *)(t485)))) * (0x40b200 & (sp + (*(uint32_t *)(t485)))) + (0x40b200 | ~ (sp + (*(uint32_t *)(t485)))) * (0x40b200 & ~ (sp + (*(uint32_t *)(t485))));  /* 0x1014f8568 */
    t521 = ((t520 + 0x75880000) | 0x93320000) * ((t520 + 0x75880000) & 0x93320000) + ((t520 + 0x75880000) | ~ 0x93320000) * ((t520 + 0x75880000) & ~ 0x93320000);  /* 0x1014f8590 */
    /* decoy store removed: slot never read */
    t522 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2060)) + ((t521 != 0x7b20000 ? 1 : 0)));  /* 0x1014f85b0 */
    ax_indirect_jump(t522);  /* runtime-computed target */  /* 0x1014f85c0 */
    return 0;  /* 0x1014f85c0 */
    /* decoy store removed: slot never read */
    t523 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2050)) + (0x0));  /* 0x1014f8610 */
    ax_indirect_jump(t523);  /* runtime-computed target */  /* 0x1014f8618 */
    return 0;  /* 0x1014f8618 */
    /* decoy store removed: slot never read */
    t524 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2050)) + (0x0));  /* 0x1014f8668 */
    ax_indirect_jump(t524);  /* runtime-computed target */  /* 0x1014f8670 */
    return 0;  /* 0x1014f8670 */
    /* decoy store removed: slot never read */
    t525 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2040)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f8688 */
    ax_indirect_jump(t525);  /* runtime-computed target */  /* 0x1014f8690 */
    return 0;  /* 0x1014f8690 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t526 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2020)) + (0x0));  /* 0x1014f8774 */
    ax_indirect_jump(t526);  /* runtime-computed target */  /* 0x1014f877c */
    return 0;  /* 0x1014f877c */
L_1014f8784:;
    /* decoy store removed: slot never read */
    /* 0x1014f8848: umull x14, w14, w11 */
    t527 = (((0x6200000 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) | 0xe5960000) < 0x89e90000 ? 1 : 0);  /* 0x1014f8858 */
    /* decoy store removed: slot never read */
    t528 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x1fc0)) + (t527));  /* 0x1014f8868 */
    ax_indirect_jump(t528);  /* runtime-computed target */  /* 0x1014f8870 */
    return 0;  /* 0x1014f8870 */
    /* decoy store removed: slot never read */
    t529 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x1fb0)) + (t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))));  /* 0x1014f8884 */
    ax_indirect_jump(t529);  /* runtime-computed target */  /* 0x1014f888c */
    return 0;  /* 0x1014f888c */
    _objc_end_catch(0, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000));  /* 0x1014f8890 */
    goto L_1014ff5d0;  /* 0x1014f8894 */
L_1014f8898:;
    t530 = sub_1001850e0(0, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f8898 */
    t531 = sub_101551628(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000) + 0x101fd2000, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, *(uint32_t *)(0xd8bd0000), *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f88a4 */
    /* decoy store removed: slot never read */
    t532 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2210)) + ((t531 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014f88bc */
    ax_indirect_jump(t532);  /* runtime-computed target */  /* 0x1014f88c4 */
    return 0;  /* 0x1014f88c4 */
    /* decoy store removed: slot never read */
    t533 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t485) + 0x1018eb000) + 0x1018eb000))) + 0x2200)) + (0x1));  /* 0x1014f8958 */
    ax_indirect_jump(t533);  /* runtime-computed target */  /* 0x1014f8960 */
    return 0;  /* 0x1014f8960 */
    /* decoy store removed: slot never read */
    t534 = *(uint64_t *)((*(uint64_t *)(0xf5560000 + 0x33f0)) + ((((((0x14bb1d85 / 0xa9a9d888) ^ 0x1a620000) + 0x3dbc0000) | ~ 0x16670000) != 0xa7ca0000 ? 1 : 0)));  /* 0x1014f89b4 */
    ax_indirect_jump(t534);  /* runtime-computed target */  /* 0x1014f89bc */
    return 0;  /* 0x1014f89bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1430)) + (0x52c40000)));  /* runtime-computed target */  /* 0x1014f89d8 */
    return 0;  /* 0x1014f89d8 */
    t535 = ((((0xe10492eb / 0xf2f58ea4) & 0x56de0000) | ~ ((0xe10492eb / 0xf2f58ea4) | ~ 0x56de0000) + 0xc9550000) > 0x403e0000 ? 1 : 0);  /* 0x1014f8a28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1420)) + (t535)));  /* runtime-computed target */  /* 0x1014f8a40 */
    return 0;  /* 0x1014f8a40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x14b0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f8aa0 */
    return 0;  /* 0x1014f8aa0 */
    *(uint8_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = 0;  /* 0x1014f8aa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x14a0)) + (0x1)));  /* runtime-computed target */  /* 0x1014f8b0c */
    return 0;  /* 0x1014f8b0c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1490)) + (0x0)));  /* runtime-computed target */  /* 0x1014f8b30 */
    return 0;  /* 0x1014f8b30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1450)) + (0x1)));  /* runtime-computed target */  /* 0x1014f8ba8 */
    return 0;  /* 0x1014f8ba8 */
    /* 0x1014f8bac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7 + 0x10) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8bb4 */
    *(uint64_t *)(t7 + 0x18) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8bb4 */
    *(uint64_t *)(t7) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8bb8 */
    t536 = sub_10157f584(t7, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t534, *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f8bbc */
    /* 0x1014f8bf8: umull x8, w8, w9 */
    /* 0x1014f8c10: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8c18 */
    *(uint64_t *)(t7 + 0x8) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8c18 */
    *(uint64_t *)(t7 + 0x20) = *(uint32_t *)(0x96b80000 + 0x50);  /* 0x1014f8c1c */
    t537 = sub_10157f584(t7, (((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t534, *(uint32_t *)(0xea290000), t94, 0x2d62af6ae00000);  /* 0x1014f8c20 */
    /* decoy store removed: slot never read */
    t538 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1440)) + (((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0)));  /* 0x1014f8c30 */
    ax_indirect_jump(t538);  /* runtime-computed target */  /* 0x1014f8c38 */
    return 0;  /* 0x1014f8c38 */
    /* 0x1014f8c74: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t539 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1630)) + ((((0x299051f2 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0x5fd40000) < 0xaa640000 ? 1 : 0)));  /* 0x1014f8ca4 */
    ax_indirect_jump(t539);  /* runtime-computed target */  /* 0x1014f8cac */
    return 0;  /* 0x1014f8cac */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) */  /* 0x1014f8cd4 */
    /* 0x1014f8cf4: umull x8, w8, w9 */
    t540 = (0xcd6a0000 & ~ ((0xffffffff47f78d88 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0xdf3a0000)) | (((0xffffffff47f78d88 >> (*(uint32_t *)(0x96b80000 + 0x50))) | 0xdf3a0000) & ~ 0xcd6a0000);  /* 0x1014f8d18 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) */  /* 0x1014f8d5c */
    /* decoy store removed: slot never read */
    t541 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1620)) + (((t540 ^ 0x545e0000) < 0xd23e0000 ? 1 : 0)));  /* 0x1014f8d70 */
    ax_indirect_jump(t541);  /* runtime-computed target */  /* 0x1014f8d78 */
    return 0;  /* 0x1014f8d78 */
    /* decoy store removed: slot never read */
    t542 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x1610)) + ((0x52c40000 == (*(uint32_t *)(0x96b80000 + 0x50)) ? 1 : 0)));  /* 0x1014f8d90 */
    ax_indirect_jump(t542);  /* runtime-computed target */  /* 0x1014f8d98 */
    return 0;  /* 0x1014f8d98 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x15f0)) + 0x8));  /* runtime-computed target */  /* 0x1014f8e48 */
    return 0;  /* 0x1014f8e48 */
    /* decoy store removed: slot never read */
    t543 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x15e0)) + ((0xa1470000 == (*(uint32_t *)(0x96b80000 + 0x50)) ? 1 : 0)));  /* 0x1014f8e60 */
    ax_indirect_jump(t543);  /* runtime-computed target */  /* 0x1014f8e68 */
    return 0;  /* 0x1014f8e68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x96b80000 + 0x50))) + 0x15d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014f8ee0 */
    return 0;  /* 0x1014f8ee0 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x20) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8ee8 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x28) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8ee8 */
    *(uint8_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x40) = *(uint8_t *)(0x70980000 + 0x40);  /* 0x1014f8ef0 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0)) = *(uint32_t *)(0x70980000);  /* 0x1014f8ef8 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x8) = *(uint32_t *)(0x70980000);  /* 0x1014f8ef8 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x41) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014f8f04 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x51) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014f8f08 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x64) = *(uint32_t *)(t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)));  /* 0x1014f8f14 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0xa0) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8f20 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x94) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8f24 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x84) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8f28 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x74) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8f2c */
    t544 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8f30 */
    *(uint8_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0xb8) = t544;  /* 0x1014f8f34 */
    t545 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8f50 */
    /* 0x1014f8f58: umull x9, w9, w10 */
    t546 = 0x183221024 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f8f5c */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x20) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8f7c */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x28) = *(uint32_t *)(0x70980000 + 0x20);  /* 0x1014f8f7c */
    *(uint8_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x40) = *(uint8_t *)(0x70980000 + 0x40);  /* 0x1014f8f88 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0)) = *(uint32_t *)(0x70980000);  /* 0x1014f8f90 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x8) = *(uint32_t *)(0x70980000);  /* 0x1014f8f90 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x41) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014f8f9c */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x51) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014f8fa0 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x64) = *(uint32_t *)(t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)));  /* 0x1014f8fac */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0xa0) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fb8 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x94) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fbc */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x84) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fc0 */
    *(uint64_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0x74) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fc4 */
    t547 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fc8 */
    *(uint8_t *)(((0xffffffff8fefffff >> (*(uint32_t *)(0x96b80000 + 0x50))) > 0x20900000 ? 1 : 0) + 0xb8) = t547;  /* 0x1014f8fcc */
    /* decoy store removed: slot never read */
    t548 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f8fd4 */
    t549 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fe0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t548 + 0x15c0)) + (((t546 * 0xb5a00000) > 0x91620000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f8fe4 */
    return 0;  /* 0x1014f8fe4 */
    t550 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f8fe8 */
    t551 = (0xa1470000 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f8ff0 */
    /* decoy store removed: slot never read */
    t552 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f8ff8 */
    t553 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9004 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t552 + 0x15a0)) + (t551)));  /* runtime-computed target */  /* 0x1014f9008 */
    return 0;  /* 0x1014f9008 */
    t554 = (0xa1470000 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9014 */
    /* decoy store removed: slot never read */
    t555 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9024 */
    t556 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9028 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1390)) + (t554)));  /* runtime-computed target */  /* 0x1014f902c */
    return 0;  /* 0x1014f902c */
    t557 = (*(uint64_t *)((*(uint64_t *)(t552 + 0x15a0)) + (t551))) & ~ (0xb62cd7e7 ^ (*(uint64_t *)((*(uint64_t *)(t552 + 0x15a0)) + (t551))));  /* 0x1014f9048 */
    t558 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9054 */
    t559 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9060 */
    /* 0x1014f9068: umull x13, w13, w14 */
    t560 = (((*(uint64_t *)((*(uint64_t *)(t552 + 0x15a0)) + (t551))) - t557 + 0xb62cd7e7) | 0x9cf90000) >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f906c */
    t561 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9070 */
    /* decoy store removed: slot never read */
    t562 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f908c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1380)) + ((t560 == 0xbee0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9090 */
    return 0;  /* 0x1014f9090 */
    *(uint8_t *)(0x400000) = 0;  /* 0x1014f9094 */
    t563 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f90bc */
    t564 = ((*(uint64_t *)(t548 + 0x15c0) - 0x109a8401) - (*(uint64_t *)(t552 + 0x15a0)) + (*(uint64_t *)(t548 + 0x15c0)) == 0xd68a0000 ? 1 : 0);  /* 0x1014f90c8 */
    /* decoy store removed: slot never read */
    t565 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f90e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1370)) + (t564)));  /* runtime-computed target */  /* 0x1014f90e4 */
    return 0;  /* 0x1014f90e4 */
    t566 = ((*(uint64_t *)(t548 + 0x15c0) - 0x109a8401) - (*(uint64_t *)(t552 + 0x15a0)) + (*(uint64_t *)(t548 + 0x15c0)) == 0xd68a0000 ? 1 : 0);  /* 0x1014f90ec */
    /* decoy store removed: slot never read */
    t567 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9100 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1360)) + (t566)));  /* runtime-computed target */  /* 0x1014f9104 */
    return 0;  /* 0x1014f9104 */
    t568 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9108 */
    t569 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9124 */
    t570 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f913c */
    t571 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9144 */
    t572 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9150 */
    /* decoy store removed: slot never read */
    t573 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f916c */
    t574 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9174 */
    t575 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f917c */
    /* decoy store removed: slot never read */
    t576 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f91cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + (0x1)));  /* runtime-computed target */  /* 0x1014f91d0 */
    return 0;  /* 0x1014f91d0 */
    t577 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f91d4 */
    t578 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f91e4 */
    t579 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f91ec */
    t580 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9208 */
    t581 = ((0xb1085a93 / 0xb318a628) | 0x3bfa0000) * ((0xb1085a93 / 0xb318a628) & 0x3bfa0000) + ((0xb1085a93 / 0xb318a628) | ~ 0x3bfa0000) * ((0xb1085a93 / 0xb318a628) & ~ 0x3bfa0000);  /* 0x1014f9228 */
    t582 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f922c */
    t583 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9238 */
    /* 0x1014f9240: umull x8, w8, w9 */
    t584 = (t581 + 0x4b430000) >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9244 */
    t585 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9248 */
    /* decoy store removed: slot never read */
    t586 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9264 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t550 + 0xcd0)) + ((t584 > 0x6fdb0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9268 */
    return 0;  /* 0x1014f9268 */
    __ZdlPvm(0x70980000, (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10)) - 0x70980000, 0x98500000);  /* 0x1014f9280 */
    t587 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x684affff;  /* 0x1014f92a0 */
    t588 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f92a4 */
    /* 0x1014f92ac: umull x8, w8, w9 */
    t589 = t587 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f92b0 */
    t590 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f92c4 */
    __ZdlPvm(0x70980000, (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10)) + 0x166903684f1b0000) - 0x70980000) - 0x166903684f1b0000, 0x98500000);  /* 0x1014f92f0 */
    /* decoy store removed: slot never read */
    t591 = *(uint64_t *)((*(uint64_t *)(t550 + 0xcc0)) + (((t589 + (t589 ^ 0x46a80000)) - (t589 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0)));  /* 0x1014f92fc */
    t592 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9300 */
    ax_indirect_jump(t591);  /* runtime-computed target */  /* 0x1014f9304 */
    return 0;  /* 0x1014f9304 */
L_1014f9308:;
    /* decoy store removed: slot never read */
    t593 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f931c */
    t594 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9328 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t593 + 0x1e50)) + ((0x70980000 == 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f932c */
    return 0;  /* 0x1014f932c */
L_1014f9330:;
    t595 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9330 */
    t596 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9338 */
    t597 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9354 */
    t598 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9360 */
    t599 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f936c */
    t600 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9380 */
    /* decoy store removed: slot never read */
    t601 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9394 */
    t602 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f93a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t601 + 0x1e40)) + (0x0)));  /* runtime-computed target */  /* 0x1014f93a4 */
    return 0;  /* 0x1014f93a4 */
L_1014f93a8:;
    t603 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f93ac */
    t604 = sub_101551628(t603, (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10)) + 0x166903684f1b0000) - 0x70980000) - 0x166903684f1b0000, 0x98500000, 0x96b80000, 0xa1470000, 0x2d62af6ae00000);  /* 0x1014f93b0 */
L_1014f93b4:;
    t605 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f93d4 */
    t606 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f93ec */
    t607 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f9400 */
    t608 = sub_101551628(t607, (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10)) + 0x166903684f1b0000) - 0x70980000) - 0x166903684f1b0000, 0x98500000, 0x96b80000, 0xa1470000, 0x2d62af6ae00000);  /* 0x1014f9404 */
    /* decoy store removed: slot never read */
    t609 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f940c */
    t610 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9418 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t609 + 0x1e30)) + (0x0)));  /* runtime-computed target */  /* 0x1014f941c */
    return 0;  /* 0x1014f941c */
L_1014f9420:;
    t611 = (t608 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9424 */
    /* decoy store removed: slot never read */
    t612 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f942c */
    t613 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9438 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t612 + 0x1e20)) + (t611)));  /* runtime-computed target */  /* 0x1014f943c */
    return 0;  /* 0x1014f943c */
L_1014f9440:;
    t614 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9440 */
    t615 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9448 */
    t616 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9450 */
    t617 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9474 */
    t618 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9480 */
    t619 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9494 */
    t620 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f94a0 */
    /* decoy store removed: slot never read */
    t621 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f94b4 */
    t622 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f94c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t621 + 0x1e10)) + (0x0)));  /* runtime-computed target */  /* 0x1014f94c4 */
    return 0;  /* 0x1014f94c4 */
L_1014f94c8:;
    t623 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f94c8 */
    t624 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f94d0 */
    t625 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9500 */
    t626 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9510 */
    t627 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9524 */
    t628 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9530 */
    t629 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9540 */
    /* decoy store removed: slot never read */
    t630 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9554 */
    t631 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9560 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t630 + 0x1b00)) + (0x1)));  /* runtime-computed target */  /* 0x1014f9564 */
    return 0;  /* 0x1014f9564 */
    t632 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9568 */
    t633 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9584 */
    t634 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9590 */
    t635 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f959c */
    /* 0x1014f95a4: umull x9, w8, w9 */
    t636 = 0x42110000 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f95a8 */
    t637 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f95b4 */
    /* decoy store removed: slot never read */
    t638 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f95c8 */
    t639 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f95d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t638 + 0x3190)) + ((0x91bf0000 < (t636 + (t636 - 0xd5bd1422)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f95d8 */
    return 0;  /* 0x1014f95d8 */
    t640 = ((*(uint64_t *)(0x96b80000 + 0x1340)) & ~ 0xffffffff616bb905) | (0xffffffff616bb905 & ~ (*(uint64_t *)(0x96b80000 + 0x1340)));  /* 0x1014f960c */
    t641 = (t640 ^ ((*(uint64_t *)(0x96b80000 + 0x1340)) & ~ t608) | (t608 & ~ (*(uint64_t *)(0x96b80000 + 0x1340)))) | ~ (0xffffffff616bb905 | ~ t608);  /* 0x1014f961c */
    t642 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9620 */
    t643 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f962c */
    t644 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9638 */
    /* decoy store removed: slot never read */
    t645 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f964c */
    t646 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9660 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t645 + 0x2a70)) + ((((t641 + 0xb540000) | 0x2dd50000) > 0x867f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9664 */
    return 0;  /* 0x1014f9664 */
    t647 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9674 */
    t648 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9680 */
    t649 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f968c */
    /* 0x1014f9694: umull x17, w17, w6 */
    t650 = 0xea8d0000 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9698 */
    t651 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f969c */
    /* decoy store removed: slot never read */
    t652 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f96b0 */
    t653 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f96bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t652 + 0x2a60)) + ((t650 == 0x4eca0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f96c0 */
    return 0;  /* 0x1014f96c0 */
    t654 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f96d0 */
    t655 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f96dc */
    t656 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f96e8 */
    /* 0x1014f96f0: umull x17, w17, w6 */
    t657 = 0xea8d0000 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f96f4 */
    t658 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f96f8 */
    /* decoy store removed: slot never read */
    t659 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f970c */
    t660 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9718 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t659 + 0x2a60)) + ((t657 == 0x4eca0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f971c */
    return 0;  /* 0x1014f971c */
    t661 = (0x20400000 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9724 */
    /* decoy store removed: slot never read */
    t662 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f972c */
    t663 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9738 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t662 + 0x2a50)) + (t661)));  /* runtime-computed target */  /* 0x1014f973c */
    return 0;  /* 0x1014f973c */
    t664 = (0xfffffffff7bfffff | ~ (*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + (0x1)))) * (0xfffffffff7bfffff & ~ (*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + (0x1))));  /* 0x1014f9790 */
    t665 = ((*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + (0x1))) | ~ 0xfffffffff7bfffff) * ((*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + (0x1))) & ~ 0xfffffffff7bfffff) + t664;  /* 0x1014f979c */
    t666 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f97a0 */
    /* decoy store removed: slot never read */
    t667 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f97b4 */
    t668 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f97c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t667 + 0x2a40)) + ((t665 == 0x86e80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f97c4 */
    return 0;  /* 0x1014f97c4 */
    t669 = ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10)) + 0x166903684f1b0000) - 0x70980000) - 0x166903684f1b0000) & ~ 0x2017808;  /* 0x1014f97e0 */
    t670 = 0x2017808 & ~ ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10)) + 0x166903684f1b0000) - 0x70980000) - 0x166903684f1b0000);  /* 0x1014f97e4 */
    t671 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f97ec */
    t672 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f97f4 */
    t673 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9800 */
    t674 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f9814 */
    /* decoy store removed: slot never read */
    t675 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9828 */
    t676 = *(uint64_t *)((*(uint64_t *)(t675 + 0x2a30)) + ((((t669 | t670) * 0x439a0000 + 0xa8860000) > 0x36f0000 ? 1 : 0)));  /* 0x1014f9830 */
    t677 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9834 */
    ax_indirect_jump(t676);  /* runtime-computed target */  /* 0x1014f9838 */
    return 0;  /* 0x1014f9838 */
    t678 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f983c */
    t679 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x20400000;  /* 0x1014f9840 */
    /* decoy store removed: slot never read */
    t680 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9850 */
    t681 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9860 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t680 + 0x2a20)) + ((0x46c40000 == (*(uint8_t *)((t674) + (0x20400000))) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9864 */
    return 0;  /* 0x1014f9864 */
    t682 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f986c */
    t683 = t678 + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9878 */
    /* decoy store removed: slot never read */
    t684 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9888 */
    t685 = *(uint64_t *)((*(uint64_t *)(t684 + 0x29e0)) + (((*(uint64_t *)((*(uint64_t *)(0x96b80000 + 0x1340)) + (0x1))) == (*(uint8_t *)((t682) + (t678))) ? 1 : 0)));  /* 0x1014f9890 */
    t686 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9894 */
    ax_indirect_jump(t685);  /* runtime-computed target */  /* 0x1014f9898 */
    return 0;  /* 0x1014f9898 */
    t687 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f98b8 */
    /* 0x1014f98c0: umull x13, w13, w14 */
    t688 = 0xf4fff6df >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f98c4 */
    t689 = (t688 | (*(uint64_t *)(t638 + 0x3190))) * (t688 & (*(uint64_t *)(t638 + 0x3190))) + (t688 & ~ (*(uint64_t *)(t638 + 0x3190))) * ((*(uint64_t *)(t638 + 0x3190)) & ~ t688);  /* 0x1014f98dc */
    t690 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f98e0 */
    /* 0x1014f98e8: umull x13, w13, w14 */
    t691 = t689 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f98ec */
    t692 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f98f0 */
    /* decoy store removed: slot never read */
    t693 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9904 */
    t694 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9910 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t693 + 0x2a10)) + ((t691 < 0x2db80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9914 */
    return 0;  /* 0x1014f9914 */
    t695 = (0x73d32700 | ~ (*(uint64_t *)((*(uint64_t *)(t630 + 0x1b00)) + (0x1)))) * (0x73d32700 & ~ (*(uint64_t *)((*(uint64_t *)(t630 + 0x1b00)) + (0x1))));  /* 0x1014f9940 */
    t696 = (0x73d32700 | (*(uint64_t *)((*(uint64_t *)(t630 + 0x1b00)) + (0x1)))) * (0x73d32700 & (*(uint64_t *)((*(uint64_t *)(t630 + 0x1b00)) + (0x1)))) + t695;  /* 0x1014f994c */
    t697 = (*(uint64_t *)(t630 + 0x1b00)) - (*(uint64_t *)(t630 + 0x1b00)) & ~ (t696 ^ (*(uint64_t *)(t630 + 0x1b00)));  /* 0x1014f9958 */
    t698 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9960 */
    /* decoy store removed: slot never read */
    t699 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9974 */
    t700 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9980 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t699 + 0x2a00)) + (((t696 + t697) < 0x7fe90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9984 */
    return 0;  /* 0x1014f9984 */
    t701 = (t683 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f998c */
    /* decoy store removed: slot never read */
    t702 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9994 */
    t703 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f99a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t702 + 0x29f0)) + (t701)));  /* runtime-computed target */  /* 0x1014f99a4 */
    return 0;  /* 0x1014f99a4 */
    t704 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f99a8 */
    t705 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f99c4 */
    t706 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f99e4 */
    t707 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a08 */
    t708 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a14 */
    /* decoy store removed: slot never read */
    t709 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9a28 */
    t710 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t709 + 0x2630)) + (0x1)));  /* runtime-computed target */  /* 0x1014f9a38 */
    return 0;  /* 0x1014f9a38 */
    t711 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f9a48 */
    t712 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a4c */
    /* indirect call through *(uint64_t *)((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) */  /* 0x1014f9a50 */
    t713 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a68 */
    t714 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a74 */
    t715 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a84 */
    t716 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9a9c */
    t717 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f9ab8 */
    t718 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9abc */
    /* indirect call through *(uint64_t *)((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) */  /* 0x1014f9ac0 */
    /* decoy store removed: slot never read */
    t719 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9ac8 */
    t720 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9ad4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t719 + 0x2620)) + (0x1)));  /* runtime-computed target */  /* 0x1014f9ad8 */
    return 0;  /* 0x1014f9ad8 */
    /* decoy store removed: slot never read */
    t721 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9af0 */
    t722 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9afc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t721 + 0x2610)) + ((0xb1b00000 == t718 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9b00 */
    return 0;  /* 0x1014f9b00 */
    t723 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b04 */
    t724 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b20 */
    t725 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b44 */
    t726 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b58 */
    t727 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b64 */
    t728 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b74 */
    /* decoy store removed: slot never read */
    t729 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9b88 */
    t730 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9b94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t729 + 0x2600)) + (0x0)));  /* runtime-computed target */  /* 0x1014f9b98 */
    return 0;  /* 0x1014f9b98 */
    t731 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f9ba0 */
    t732 = sub_101551628(t731, t717, 0x98500000, 0x96b80000, t683, 0x96b80000);  /* 0x1014f9ba4 */
    t733 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9bd4 */
    /* 0x1014f9bdc: umull x8, w8, w9 */
    t734 = 0xa78841c8985959f1 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9be0 */
    t735 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9be8 */
    t736 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9bf4 */
    t737 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c) + 0x101fd2000;  /* 0x1014f9c08 */
    t738 = sub_101551628(t737, t717, 0x98500000, 0x96b80000, t683, 0x96b80000);  /* 0x1014f9c0c */
    /* decoy store removed: slot never read */
    t739 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9c14 */
    t740 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t739 + 0x25f0)) + ((((t734 + 0x98550000) & 0xe6800000) != 0x3d050000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9c24 */
    return 0;  /* 0x1014f9c24 */
    t741 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c28 */
    t742 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c30 */
    t743 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c54 */
    t744 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c60 */
    t745 = 0xffffffffc57ce6ed >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9c6c */
    t746 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c70 */
    /* 0x1014f9c78: umull x8, w8, w11 */
    t747 = t745 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9c7c */
    t748 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9c80 */
    /* decoy store removed: slot never read */
    t749 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9c94 */
    t750 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9ca0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t749 + 0x2340)) + ((t747 < 0x147a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9ca4 */
    return 0;  /* 0x1014f9ca4 */
    *(uint64_t *)(*(uint64_t *)(t749 + 0x2340)) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f9cb8 */
    *(uint64_t *)(((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f9cc8 */
    /* 0x1014f9ccc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9cd4 */
    *(uint64_t *)(((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9cd4 */
    t751 = 0x685210ac << (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9cf0 */
    t752 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9cf8 */
    t753 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9d0c */
    t754 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9d1c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t702 + 0x29f0)) + (t701)))) = *(uint64_t *)(0x101930000 + 0xf10);  /* 0x1014f9d4c */
    *(uint64_t *)(((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) = *(uint64_t *)(0x101930000 + 0xf18);  /* 0x1014f9d5c */
    /* 0x1014f9d60: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9d68 */
    *(uint64_t *)(((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) + 0x8) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9d68 */
    /* decoy store removed: slot never read */
    t755 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9d70 */
    t756 = *(uint64_t *)((*(uint64_t *)(t755 + 0x2330)) + ((((((t751 - 0xe8f710ee) * 0x466e0000 + 0x2aa70000) - 0x1d320000) + 0x94680000) < 0xc8530000 ? 1 : 0)));  /* 0x1014f9d78 */
    t757 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9d7c */
    ax_indirect_jump(t756);  /* runtime-computed target */  /* 0x1014f9d80 */
    return 0;  /* 0x1014f9d80 */
    t758 = ((*(uint64_t *)(0x101930000 + 0xcf0)) == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9d90 */
    /* decoy store removed: slot never read */
    t759 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9d98 */
    t760 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9da4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t759 + 0x2320)) + (t758)));  /* runtime-computed target */  /* 0x1014f9da8 */
    return 0;  /* 0x1014f9da8 */
    t761 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9dac */
    t762 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9db4 */
    t763 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9dd4 */
    t764 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9de0 */
    t765 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9dec */
    /* decoy store removed: slot never read */
    t766 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9e00 */
    t767 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9e0c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t766 + 0x2310)) + (0x0)));  /* runtime-computed target */  /* 0x1014f9e10 */
    return 0;  /* 0x1014f9e10 */
    /* indirect call through *(uint64_t *)((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) */  /* 0x1014f9e20 */
    t768 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9e54 */
    t769 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9e60 */
    /* indirect call through *(uint64_t *)((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) */  /* 0x1014f9e80 */
    /* 0x1014f9e8c: ccmp x8, #0, #4, ne */
    t770 = ((*(uint64_t *)(0x101930000 + 0xcf0)) != (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9e90 */
    /* decoy store removed: slot never read */
    t771 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9e98 */
    t772 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9ea4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t771 + 0x2300)) + (0x1)));  /* runtime-computed target */  /* 0x1014f9ea8 */
    return 0;  /* 0x1014f9ea8 */
    t773 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9ecc */
    /* 0x1014f9ed4: umull x14, w14, w15 */
    t774 = 0x9e0f5cfc >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9ed8 */
    t775 = (t774 | (*(uint64_t *)((*(uint64_t *)(t702 + 0x29f0)) + (t701)))) & ~ (t774 ^ (*(uint64_t *)((*(uint64_t *)(t702 + 0x29f0)) + (t701))));  /* 0x1014f9ee4 */
    t776 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9ee8 */
    /* decoy store removed: slot never read */
    t777 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9efc */
    t778 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9f08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t777 + 0x1860)) + ((t775 < 0x8f90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9f0c */
    return 0;  /* 0x1014f9f0c */
    t779 = 0x884804 << (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9f28 */
    t780 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9f30 */
    t781 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9f3c */
    t782 = ((t779 - 0xc4e85b25) ^ 0x631d0000) & (*(uint64_t *)(t755 + 0x2330)) | ((t779 - 0xc4e85b25) ^ 0x9ce20000) & ~ (*(uint64_t *)(t755 + 0x2330));  /* 0x1014f9f58 */
    t783 = (t782 ^ ((*(uint64_t *)(t755 + 0x2330)) & ~ t756) | (t756 & ~ (*(uint64_t *)(t755 + 0x2330)))) | ~ (((t779 - 0xc4e85b25) ^ 0x631d0000) | ~ t756);  /* 0x1014f9f68 */
    t784 = t783 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9f6c */
    t785 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9f70 */
    /* 0x1014f9f78: umull x14, w14, w15 */
    t786 = t784 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9f7c */
    t787 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9f80 */
    /* decoy store removed: slot never read */
    t788 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9f9c */
    t789 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9fa8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t788 + 0x1850)) + ((t786 > 0x5b7b0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014f9fac */
    return 0;  /* 0x1014f9fac */
    t790 = (*(uint8_t *)((0xa3570000) + (*(uint64_t *)((*(uint64_t *)(t771 + 0x2300)) + (0x1))))) & ~ (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xcf0)) + (*(uint64_t *)((*(uint64_t *)(t771 + 0x2300)) + (0x1)))));  /* 0x1014f9fb0 */
    t791 = (*(uint8_t *)((*(uint64_t *)(0x101930000 + 0xcf0)) + (*(uint64_t *)((*(uint64_t *)(t771 + 0x2300)) + (0x1))))) & ~ (*(uint8_t *)((0xa3570000) + (*(uint64_t *)((*(uint64_t *)(t771 + 0x2300)) + (0x1)))));  /* 0x1014f9fb4 */
    t792 = (*(uint64_t *)((*(uint64_t *)(t771 + 0x2300)) + (0x1))) + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9fc0 */
    t793 = (t792 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9fc8 */
    /* decoy store removed: slot never read */
    t794 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9fd0 */
    t795 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9fdc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t794 + 0x1840)) + (t793)));  /* runtime-computed target */  /* 0x1014f9fe0 */
    return 0;  /* 0x1014f9fe0 */
    t796 = (((t790 | t791) | t770) == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014f9fe8 */
    /* decoy store removed: slot never read */
    t797 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014f9ff0 */
    t798 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014f9ffc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t797 + 0x1830)) + (t796)));  /* runtime-computed target */  /* 0x1014fa000 */
    return 0;  /* 0x1014fa000 */
    _CFRelease(*(uint64_t *)(0x101930000 + 0xcf0), *(uint64_t *)((*(uint64_t *)(t788 + 0x1850)) + ((t786 > 0x5b7b0000 ? 1 : 0))), 0x98500000);  /* 0x1014fa004 */
    goto L_1014fb310;  /* 0x1014fa008 */
L_1014fa00c:;
    /* decoy store removed: slot never read */
    t799 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa014 */
    t800 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa01c */
    t801 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa024 */
    /* decoy store removed: slot never read */
    t802 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa030 */
    t803 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa03c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(t802 + 0x1660)));  /* runtime-computed target */  /* 0x1014fa040 */
    return 0;  /* 0x1014fa040 */
    t804 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa050 */
    t805 = (uint64_t)_CFDataCreate(0x1, ((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, t804);  /* 0x1014fa054 */
    _CFDataCreate(0x1, t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)), t804);  /* 0x1014fa064 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1014fa06c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014fa080 */
    t806 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa0c4 */
    t807 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa0e0 */
    t808 = (uint64_t)_CFDataCreate(((t589 + (t589 ^ 0x46a80000)) - (t589 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0), ((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20, t807);  /* 0x1014fa0e4 */
    _CFDataCreate(((t589 + (t589 ^ 0x46a80000)) - (t589 & ~ 0x46a80000) == 0x1dcc0000 ? 1 : 0), t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4)), t807);  /* 0x1014fa0f8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x38)) = 0;  /* 0x1014fa100 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x18)) = *(uint64_t *)(0x101930000 + 0xdd8);  /* 0x1014fa114 */
    /* 0x1014fa120: ccmp x23, #0, #4, ne */
    /* 0x1014fa124: ccmp x0, #0, #4, ne */
    t809 = (t550 != (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa128 */
    /* decoy store removed: slot never read */
    t810 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa130 */
    t811 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa13c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t810 + 0x1650)) + (0x1)));  /* runtime-computed target */  /* 0x1014fa140 */
    return 0;  /* 0x1014fa140 */
    /* decoy store removed: slot never read */
    t812 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa14c */
    t813 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa158 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t812 + 0x1640)) + (t809)));  /* runtime-computed target */  /* 0x1014fa15c */
    return 0;  /* 0x1014fa15c */
    t814 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa174 */
    t815 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1a0 */
    t816 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1a8 */
    t817 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1b4 */
    t818 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1cc */
    /* decoy store removed: slot never read */
    t819 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1e8 */
    t820 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1f0 */
    t821 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa1f8 */
    t822 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa200 */
    /* decoy store removed: slot never read */
    t823 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa234 */
    t824 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa240 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t823 + 0x1550)) + (0x1)));  /* runtime-computed target */  /* 0x1014fa244 */
    return 0;  /* 0x1014fa244 */
    t825 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa248 */
    t826 = (0 != (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa250 */
    /* decoy store removed: slot never read */
    t827 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa258 */
    t828 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa264 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t827 + 0x1540)) + (t826)));  /* runtime-computed target */  /* 0x1014fa268 */
    return 0;  /* 0x1014fa268 */
    t829 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa26c */
    goto L_1014fcd3c;  /* 0x1014fa270 */
L_1014fa274:;
    *(uint64_t *)(0x1 + 0x90) = 0;  /* 0x1014fa274 */
    /* 0x1014fa278: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1 + 0x70) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa27c */
    *(uint64_t *)(0x1 + 0x78) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa27c */
    *(uint64_t *)(0x1 + 0x50) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa280 */
    *(uint64_t *)(0x1 + 0x58) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa280 */
    *(uint64_t *)(0x1 + 0x30) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa284 */
    *(uint64_t *)(0x1 + 0x38) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa284 */
    *(uint64_t *)(0x1 + 0x10) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa288 */
    *(uint64_t *)(0x1 + 0x18) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa288 */
    *(uint64_t *)(0x1) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa28c */
    t830 = sub_10150065c(0x1, *(uint64_t *)((*(uint64_t *)(t829)) + 0x40), t807, 0x96b80000, t683, 0x96b80000);  /* 0x1014fa29c */
    t831 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2c0 */
    t832 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2d0 */
    t833 = (((*(uint64_t *)(0x101930000 + 0xcf0) + 0x852ed5e5) - ((*(uint64_t *)(0x101930000 + 0xcf0)) & 0x852ed5e5) + 0x16c090000) < 0xed190000 ? 1 : 0);  /* 0x1014fa2dc */
    /* 0x1014fa2e0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2e4 */
    *(uint64_t *)(0x1 + 0x8) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2e4 */
    *(uint64_t *)(0x1 + 0x20) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2e8 */
    *(uint64_t *)(0x1 + 0x28) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2e8 */
    *(uint64_t *)(0x1 + 0x40) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2ec */
    *(uint64_t *)(0x1 + 0x48) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2ec */
    *(uint64_t *)(0x1 + 0x60) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2f0 */
    *(uint64_t *)(0x1 + 0x68) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2f0 */
    *(uint64_t *)(0x1 + 0x80) = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa2f4 */
    *(uint64_t *)(0x1 + 0x90) = 0;  /* 0x1014fa2f8 */
    t834 = sub_10150065c(0x1, *(uint64_t *)((*(uint64_t *)(t829)) + 0x40), t807, 0x96b80000, t683, 0x96b80000);  /* 0x1014fa308 */
    /* decoy store removed: slot never read */
    t835 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa318 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x1260)) + (t833)));  /* runtime-computed target */  /* 0x1014fa31c */
    return 0;  /* 0x1014fa31c */
    t836 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa320 */
    /* decoy store removed: slot never read */
    t837 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa330 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0x1250)) + (t834)));  /* runtime-computed target */  /* 0x1014fa334 */
    return 0;  /* 0x1014fa334 */
    t838 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa34c */
    t839 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa360 */
    t840 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa36c */
    t841 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa378 */
    /* decoy store removed: slot never read */
    t842 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa38c */
    t843 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa398 */
    t844 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa3a0 */
    t845 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa3a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t842 + 0x1240)) + (0x0)));  /* runtime-computed target */  /* 0x1014fa3ac */
    return 0;  /* 0x1014fa3ac */
    t846 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa3b4 */
    t847 = sub_10154f6e8(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0), t846, t807, 0x96b80000, t683, 0x96b80000);  /* 0x1014fa3b8 */
    t848 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa3e0 */
    t849 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa3f4 */
    t850 = sub_10154f6e8(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0), t849, t807, 0x96b80000, t683, 0x96b80000);  /* 0x1014fa3f8 */
    /* decoy store removed: slot never read */
    t851 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa400 */
    /* decoy store removed: slot never read */
    t852 = *(uint64_t *)((*(uint64_t *)(t842 + 0x1230)) + ((((0x69b6092e / 0xc3f91c87) | 0x20bf0000) & ~ ((0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000) != 0x93710000 ? 1 : 0)));  /* 0x1014fa40c */
    t853 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa410 */
    ax_indirect_jump(t852);  /* runtime-computed target */  /* 0x1014fa414 */
    return 0;  /* 0x1014fa414 */
    t854 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa418 */
    t855 = ((t807 + t807) < (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa428 */
    /* decoy store removed: slot never read */
    t856 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa438 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xf5560000 + 0x3410)) + (t855)));  /* runtime-computed target */  /* 0x1014fa43c */
    return 0;  /* 0x1014fa43c */
    t857 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa440 */
    t858 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa464 */
    t859 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa470 */
    t860 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa47c */
    t861 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa49c */
    t862 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa4a8 */
    /* decoy store removed: slot never read */
    t863 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa4c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xf5560000 + 0x3400)) + (0x0)));  /* runtime-computed target */  /* 0x1014fa4c8 */
    return 0;  /* 0x1014fa4c8 */
    t864 = (0x20bf0000 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa4d0 */
    /* decoy store removed: slot never read */
    t865 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa4d8 */
    t866 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa4e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t865 + 0xda0)) + (t864)));  /* runtime-computed target */  /* 0x1014fa4ec */
    return 0;  /* 0x1014fa4ec */
    t867 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa504 */
    /* 0x1014fa50c: umull x8, w8, w9 */
    t868 = (0x7f329e95 / 0xb7b70632) >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa510 */
    t869 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa518 */
    t870 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa524 */
    t871 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa534 */
    /* decoy store removed: slot never read */
    t872 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa548 */
    t873 = *(uint64_t *)((*(uint64_t *)(t872 + 0xd90)) + ((((t868 & ~ 0xd7fc0000) | 0x439d0000) - (t868 & ~ 0xd7fc0000) > 0xa6880000 ? 1 : 0)));  /* 0x1014fa550 */
    t874 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa554 */
    ax_indirect_jump(t873);  /* runtime-computed target */  /* 0x1014fa558 */
    return 0;  /* 0x1014fa558 */
    t875 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa55c */
    t876 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa580 */
    t877 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa588 */
    t878 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa598 */
    t879 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa5b8 */
    /* decoy store removed: slot never read */
    t880 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa5cc */
    t881 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa5d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t880 + 0x29d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fa5dc */
    return 0;  /* 0x1014fa5dc */
L_1014fa5e0:;
    t882 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa5e0 */
    t883 = (a1 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa5ec */
    /* decoy store removed: slot never read */
    t884 = sp + (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa5f4 */
    t885 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa600 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3590)) + (t883)));  /* runtime-computed target */  /* 0x1014fa604 */
    return 0;  /* 0x1014fa604 */
L_1014fa608:;
    t886 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa608 */
    t887 = (t842 == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa614 */
    /* decoy store removed: slot never read */
    t888 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa624 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3580)) + (t887)));  /* runtime-computed target */  /* 0x1014fa628 */
    return 0;  /* 0x1014fa628 */
L_1014fa62c:;
    t889 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa640 */
    t890 = 0xf401768b << (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa650 */
    t891 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa658 */
    t892 = ((t890 - 0xf639768b) + 0x44e70000) - ((t890 - 0xf639768b) & 0x44e70000) >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa66c */
    t893 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa670 */
    /* 0x1014fa678: umull x11, w11, w17 */
    t894 = t892 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa67c */
    t895 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa680 */
    /* decoy store removed: slot never read */
    t896 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa69c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3570)) + ((t894 > 0xbd0f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fa6a0 */
    return 0;  /* 0x1014fa6a0 */
L_1014fa6a4:;
    t897 = 0x5bf909d2a5b908f3 | (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa6b8 */
    t898 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa6bc */
    t899 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa6c8 */
    t900 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa6d4 */
    /* decoy store removed: slot never read */
    t901 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa6f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3560)) + ((((t897 & 0x7be00000) + 0x48290000) < 0x66870000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fa6f8 */
    return 0;  /* 0x1014fa6f8 */
L_1014fa6fc:;
    t902 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa6fc */
    t903 = ((*(uint64_t *)(a1 + 0x8)) == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa704 */
    /* decoy store removed: slot never read */
    t904 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa714 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3550)) + (t903)));  /* runtime-computed target */  /* 0x1014fa718 */
    return 0;  /* 0x1014fa718 */
L_1014fa71c:;
    t905 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa71c */
    t906 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa750 */
    t907 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa75c */
    t908 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa768 */
    t909 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa774 */
    /* decoy store removed: slot never read */
    t910 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa790 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3540)) + (0x0)));  /* runtime-computed target */  /* 0x1014fa794 */
    return 0;  /* 0x1014fa794 */
L_1014fa798:;
    t911 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa7ac */
    t912 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa7c0 */
    /* 0x1014fa7c8: umull x17, w17, w3 */
    t913 = 0x40040000 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa7cc */
    t914 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa7d0 */
    /* decoy store removed: slot never read */
    t915 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa7f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3530)) + ((t913 < 0x16090000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fa7f4 */
    return 0;  /* 0x1014fa7f4 */
L_1014fa7f8:;
    t916 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa7f8 */
    /* decoy store removed: slot never read */
    t917 = *(uint64_t *)((*(uint64_t *)(t884 + 0x3520)) + (((*(uint64_t *)(t842 + 0x30)) == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0)));  /* 0x1014fa80c */
    t918 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa810 */
    ax_indirect_jump(t917);  /* runtime-computed target */  /* 0x1014fa814 */
    return 0;  /* 0x1014fa814 */
L_1014fa818:;
    t919 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa818 */
    t920 = ((*(uint64_t *)(t842)) == (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa824 */
    /* decoy store removed: slot never read */
    t921 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa834 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3510)) + (t920)));  /* runtime-computed target */  /* 0x1014fa838 */
    return 0;  /* 0x1014fa838 */
L_1014fa83c:;
    t922 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa83c */
    t923 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa844 */
    t924 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa84c */
    /* 0x1014fa864: eon w17, w17, w4 */
    t925 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa868 */
    t926 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa878 */
    t927 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa884 */
    t928 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa890 */
    /* decoy store removed: slot never read */
    t929 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa8ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3500)) + (0x0)));  /* runtime-computed target */  /* 0x1014fa8b0 */
    return 0;  /* 0x1014fa8b0 */
L_1014fa8b4:;
    t930 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa8c8 */
    /* 0x1014fa8d0: umull x17, w17, w4 */
    t931 = 0x61e83d6 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa8d4 */
    t932 = (((0x939d0000 & ~ t931) | (t931 & ~ 0x939d0000) ^ 0xd15f0000) | ~ (t931 | ~ 0x42c20000) + 0xb9f00000) - (((0x939d0000 & ~ t931) | (t931 & ~ 0x939d0000) ^ 0xd15f0000) | ~ (t931 | ~ 0x42c20000) & 0xb9f00000);  /* 0x1014fa908 */
    t933 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa90c */
    /* decoy store removed: slot never read */
    t934 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa92c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x34f0)) + ((t932 < 0x43ba0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fa930 */
    return 0;  /* 0x1014fa930 */
L_1014fa934:;
    t935 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa934 */
    t936 = ((*(uint64_t *)(t842 + 0x8)) > (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c)) ? 1 : 0);  /* 0x1014fa93c */
    /* decoy store removed: slot never read */
    t937 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa94c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x34e0)) + (t936)));  /* runtime-computed target */  /* 0x1014fa950 */
    return 0;  /* 0x1014fa950 */
L_1014fa954:;
    t938 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa954 */
    t939 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa96c */
    t940 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa980 */
    /* 0x1014fa988: umull x11, w11, w17 */
    t941 = 0x5052a559 >> (*(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c));  /* 0x1014fa98c */
    t942 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa990 */
    t943 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa9ac */
    /* decoy store removed: slot never read */
    t944 = *(uint64_t *)((*(uint64_t *)(t884 + 0x34d0)) + ((((t941 | ~ 0x3030000) & (0x3030000 | ~ t941) - 0xa2ae0000) < 0xac280000 ? 1 : 0)));  /* 0x1014fa9c4 */
    t945 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa9c8 */
    ax_indirect_jump(t944);  /* runtime-computed target */  /* 0x1014fa9cc */
    return 0;  /* 0x1014fa9cc */
L_1014fa9d0:;
    t946 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa9e4 */
    t947 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa9f0 */
    t948 = *(uint32_t *)((t352 + (*(uint32_t *)((sp + (*(uint32_t *)((((((t7 - 0xa0) - 0x20) - 0x10) - 0x10) - 0x10) + 0x8))) + 0xa4))) + 0x3c);  /* 0x1014fa9fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x34c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014faa20 */
    return 0;  /* 0x1014faa20 */
L_1014faa24:;
    /* 0x1014faa2c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014faa34: fmov x11, d0 */
    t949 = (*(uint64_t *)((*(uint64_t *)(t884 + 0x34c0)) + (0x1))) | (*(uint64_t *)((*(uint64_t *)(t884 + 0x34c0)) + (0x1)));  /* 0x1014faa38 */
    t950 = ((t949 | t949) | (t949 | t949) >> (*(uint32_t *)(t842 + 0x10)) == (*(uint32_t *)(t842 + 0x10)) ? 1 : 0);  /* 0x1014faa4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x34b0)) + (t950)));  /* runtime-computed target */  /* 0x1014faa60 */
    return 0;  /* 0x1014faa60 */
L_1014faa64:;
    /* decoy store removed: slot never read */
    t951 = *(uint64_t *)((*(uint64_t *)(t884 + 0x34a0)) + (((*(uint64_t *)(t842 + 0x38)) == (*(uint32_t *)(t842 + 0x10)) ? 1 : 0)));  /* 0x1014faa7c */
    ax_indirect_jump(t951);  /* runtime-computed target */  /* 0x1014faa84 */
    return 0;  /* 0x1014faa84 */
L_1014faa88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3490)) + (0x0)));  /* runtime-computed target */  /* 0x1014fab08 */
    return 0;  /* 0x1014fab08 */
L_1014fab0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3480)) + (0x0)));  /* runtime-computed target */  /* 0x1014fab30 */
    return 0;  /* 0x1014fab30 */
L_1014fab34:;
    /* decoy store removed: slot never read */
    t952 = *(uint64_t *)((*(uint64_t *)(t884 + 0x3470)) + (((*(uint64_t *)(t842 + 0x40)) == (*(uint32_t *)(t842 + 0x10)) ? 1 : 0)));  /* 0x1014fab48 */
    ax_indirect_jump(t952);  /* runtime-computed target */  /* 0x1014fab50 */
    return 0;  /* 0x1014fab50 */
L_1014fab54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* runtime-computed target */  /* 0x1014fabc0 */
    return 0;  /* 0x1014fabc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t842 + 0x10))) + 0x2c40)) + (0)));  /* runtime-computed target */  /* 0x1014fabe0 */
    return 0;  /* 0x1014fabe0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t842 + 0x10))) + 0x2c20)) + (0x0)));  /* runtime-computed target */  /* 0x1014fac80 */
    return 0;  /* 0x1014fac80 */
    _objc_end_catch(t850, t849, *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014fac84 */
    goto L_1014ff5d0;  /* 0x1014fac88 */
L_1014fac8c:;
    t953 = sub_1001850e0(0, t849, *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)), 0x40030000, sp + (*(uint32_t *)(t842 + 0x10)), *(uint64_t *)((*(uint64_t *)(t884 + 0x34f0)) + ((t932 < 0x43ba0000 ? 1 : 0))));  /* 0x1014fac8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2750)) + (0x0)));  /* runtime-computed target */  /* 0x1014fad20 */
    return 0;  /* 0x1014fad20 */
    /* indirect call through *(uint64_t *)(0x39b30000) */  /* 0x1014fad28 */
    _getpid();  /* 0x1014fad2c */
    /* indirect call through *(uint64_t *)(0x39b30000) */  /* 0x1014fad94 */
    _getpid();  /* 0x1014fad98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2740)) + (0x1)));  /* runtime-computed target */  /* 0x1014fadac */
    return 0;  /* 0x1014fadac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2730)) + ((0 > (*(uint32_t *)(t842 + 0x10)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fadd0 */
    return 0;  /* 0x1014fadd0 */
    t954 = ((((0x701877d4 / 0xbe56b8f4) * 0xa1070000) & ~ (0x1f400000 ^ ((0x701877d4 / 0xbe56b8f4) * 0xa1070000)) | 0x696b0000) == 0x762e0000 ? 1 : 0);  /* 0x1014fae1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2720)) + (t954)));  /* runtime-computed target */  /* 0x1014fae30 */
    return 0;  /* 0x1014fae30 */
L_1014fae34:;
    _kill(0, *(uint32_t *)(t842 + 0x10), *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014faeb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2710)) + (0x1)));  /* runtime-computed target */  /* 0x1014faec4 */
    return 0;  /* 0x1014faec4 */
    _kill(0, *(uint32_t *)(t842 + 0x10), *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014faed0 */
    goto L_1014fae34;  /* 0x1014faed4 */
L_1014faed8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014faf50 */
    return 0;  /* 0x1014faf50 */
    *(uint64_t *)(0x39b30000) = *(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000);  /* 0x1014faf58 */
    /* 0x1014faf90: umull x8, w8, w9 */
    *(uint64_t *)(0x39b30000) = *(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000);  /* 0x1014fafac */
    /* decoy store removed: slot never read */
    t955 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26e0)) + (((0x173f08814 >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) < 0xf8a10000 ? 1 : 0)));  /* 0x1014fafb8 */
    ax_indirect_jump(t955);  /* runtime-computed target */  /* 0x1014fafc0 */
    return 0;  /* 0x1014fafc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26c0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fb020 */
    return 0;  /* 0x1014fb020 */
L_1014fb024:;
    _nanosleep(0x39b30000, 0x39b30000, *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014fb06c */
    /* decoy store removed: slot never read */
    t956 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26b0)) + (((((t842 + 0xdd05b94e) | 0x55480000) & 0xfffe0000) > 0x6b00000 ? 1 : 0)));  /* 0x1014fb078 */
    ax_indirect_jump(t956);  /* runtime-computed target */  /* 0x1014fb080 */
    return 0;  /* 0x1014fb080 */
    _nanosleep(0x39b30000, 0x39b30000, *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014fb08c */
    goto L_1014fb024;  /* 0x1014fb090 */
L_1014fb094:;
    /* decoy store removed: slot never read */
    t957 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x26a0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fb0a4 */
    ax_indirect_jump(t957);  /* runtime-computed target */  /* 0x1014fb0ac */
    return 0;  /* 0x1014fb0ac */
    t958 = (0x1b7b2ee316e80000 | t833) * (0x1b7b2ee316e80000 & t833) + (0x1b7b2ee316e80000 | ~ t833) * (0x1b7b2ee316e80000 & ~ t833);  /* 0x1014fb100 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2690)) + (((t958 * 0xdb8b0000) > 0x7d7c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fb130 */
    return 0;  /* 0x1014fb130 */
L_1014fb134:;
    t959 = ((0xdaa40000 | t829) * (0xdaa40000 & t829) + (0xdaa40000 | ~ t829) * (0xdaa40000 & ~ t829) < 0x21eb0000 ? 1 : 0);  /* 0x1014fb190 */
    t960 = (uint64_t)___error(0, 0x39b30000, *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014fb194 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2680)) + (t959)));  /* runtime-computed target */  /* 0x1014fb1ac */
    return 0;  /* 0x1014fb1ac */
    ___error(t960, 0x39b30000, *(uint64_t *)((*(uint64_t *)(t884 + 0x3460)) + (0x1)));  /* 0x1014fb1b0 */
    goto L_1014fb134;  /* 0x1014fb1b4 */
L_1014fb1b8:;
    /* decoy store removed: slot never read */
    t961 = *(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2670)) + (((*(uint32_t *)(t960)) == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fb1c8 */
    ax_indirect_jump(t961);  /* runtime-computed target */  /* 0x1014fb1d0 */
    return 0;  /* 0x1014fb1d0 */
    /* decoy store removed: slot never read */
    /* 0x1014fb274: umull x8, w8, w9 */
    t962 = ((0x40011002 >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) | 0xf9da0000) & (((0x69b6092e / 0xc3f91c87) | 0x20bf0000) & ~ ((0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000) != 0x93710000 ? 1 : 0);  /* 0x1014fb280 */
    t963 = ((0x40011002 >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) | 0xf9da0000) & ~ (((0x69b6092e / 0xc3f91c87) | 0x20bf0000) & ~ ((0x69b6092e / 0xc3f91c87) & ~ 0x20bf0000) != 0x93710000 ? 1 : 0);  /* 0x1014fb288 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x73270000 + 0x2650)) + (((t962 & ~ t963) < 0x751c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fb2b4 */
    return 0;  /* 0x1014fb2b4 */
    *(uint8_t *)(0x20bf0000 + 0xb8) = 0;  /* 0x1014fb2e0 */
    /* decoy store removed: slot never read */
    t964 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1870)) + (((*(uint64_t *)(0x20bf0000 + 0xb0)) == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fb2fc */
    ax_indirect_jump(t964);  /* runtime-computed target */  /* 0x1014fb30c */
    return 0;  /* 0x1014fb30c */
L_1014fb310:;
    *(uint64_t *)(0x20bf0000 + 0xb0) = 0;  /* 0x1014fb310 */
    t965 = (uint64_t)_CFDataCreate(0x101930000, t959, *(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb324 */
    *(uint64_t *)((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xff8));  /* 0x1014fb348 */
    *(uint64_t *)(((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfd8));  /* 0x1014fb348 */
    *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) = *(uint64_t *)(*(uint64_t *)(0x101931000));  /* 0x1014fb364 */
    *(uint64_t *)((*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xfe8));  /* 0x1014fb364 */
    t966 = (uint64_t)_CFDictionaryCreate(0x101930000, (((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10, *(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb384 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) = *(uint64_t *)(0x101930000 + 0xdd0);  /* 0x1014fb39c */
    /* 0x1014fb3a4: ccmp x0, #0, #4, ne */
    /* decoy store removed: slot never read */
    t967 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1800)) + ((t965 != (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fb3b8 */
    ax_indirect_jump(t967);  /* runtime-computed target */  /* 0x1014fb3c0 */
    return 0;  /* 0x1014fb3c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x17c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014fb430 */
    return 0;  /* 0x1014fb430 */
    /* 0x1014fb468: umull x9, w9, w10 */
    t968 = (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0xa20fffff) >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb46c */
    /* decoy store removed: slot never read */
    t969 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x17b0)) + ((t968 > 0xd09d0000 ? 1 : 0)));  /* 0x1014fb490 */
    ax_indirect_jump(t969);  /* runtime-computed target */  /* 0x1014fb498 */
    return 0;  /* 0x1014fb498 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x17f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fb520 */
    return 0;  /* 0x1014fb520 */
    t970 = (*(uint64_t *)(0x101930000 + 0xdd0) + 0x272ecb001073da5c) - (*(uint64_t *)(0x20bf0000 + 0xb0)) - (*(uint64_t *)(0x101930000 + 0xdd0));  /* 0x1014fb554 */
    t971 = (t970 & ~ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1870))) | ~ (t970 | (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1870)));  /* 0x1014fb564 */
    /* decoy store removed: slot never read */
    t972 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x22b0)) + (((t971 * 0x7e880000) > 0x4cb40000 ? 1 : 0)));  /* 0x1014fb594 */
    ax_indirect_jump(t972);  /* runtime-computed target */  /* 0x1014fb59c */
    return 0;  /* 0x1014fb59c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x22a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fb60c */
    return 0;  /* 0x1014fb60c */
    /* decoy store removed: slot never read */
    t973 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2290)) + ((0x10000 == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fb624 */
    ax_indirect_jump(t973);  /* runtime-computed target */  /* 0x1014fb62c */
    return 0;  /* 0x1014fb62c */
    /* 0x1014fb640: eon w17, w17, w5 */
    t974 = ((0x2f4d2a89 | ~ ((((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) - 0x10)) != 0x87cc0000 ? 1 : 0);  /* 0x1014fb654 */
    /* decoy store removed: slot never read */
    t975 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2280)) + (t974));  /* 0x1014fb664 */
    ax_indirect_jump(t975);  /* runtime-computed target */  /* 0x1014fb66c */
    return 0;  /* 0x1014fb66c */
    t976 = (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0x1f9216e12) - (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb694 */
    /* decoy store removed: slot never read */
    t977 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2270)) + ((((t976 - (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + t964) != 0x3ddb0000 ? 1 : 0)));  /* 0x1014fb6d8 */
    ax_indirect_jump(t977);  /* runtime-computed target */  /* 0x1014fb6e0 */
    return 0;  /* 0x1014fb6e0 */
    t978 = (0x20bf0000 == (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0x101fd2000) + (0x10000))) ? 1 : 0);  /* 0x1014fb6f0 */
    /* decoy store removed: slot never read */
    t979 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2260)) + (t978));  /* 0x1014fb700 */
    ax_indirect_jump(t979);  /* runtime-computed target */  /* 0x1014fb70c */
    return 0;  /* 0x1014fb70c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2240)) + 0x8));  /* runtime-computed target */  /* 0x1014fb728 */
    return 0;  /* 0x1014fb728 */
    t980 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x17f0) - 0xfa11260b) + ((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x17f0) + 0x11e60000) + 0x82040000);  /* 0x1014fb74c */
    t981 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0x101fd2000) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)));  /* 0x1014fb770 */
    /* decoy store removed: slot never read */
    t982 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2230)) + ((((t980 - 0xf358e757716922e1) - 0x82040000) == 0xec1d0000 ? 1 : 0)));  /* 0x1014fb788 */
    ax_indirect_jump(t982);  /* runtime-computed target */  /* 0x1014fb790 */
    return 0;  /* 0x1014fb790 */
    t983 = (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb794 */
    /* decoy store removed: slot never read */
    t984 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2220)) + (((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1870)) == t981 ? 1 : 0)));  /* 0x1014fb7ac */
    ax_indirect_jump(t984);  /* runtime-computed target */  /* 0x1014fb7b8 */
    return 0;  /* 0x1014fb7b8 */
    /* decoy store removed: slot never read */
    t985 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x2250)) + ((t983 == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fb7d0 */
    ax_indirect_jump(t985);  /* runtime-computed target */  /* 0x1014fb7d8 */
    return 0;  /* 0x1014fb7d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)));  /* runtime-computed target */  /* 0x1014fb83c */
    return 0;  /* 0x1014fb83c */
    t986 = ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0))) == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0);  /* 0x1014fb848 */
    /* decoy store removed: slot never read */
    t987 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x22c0)) + (t986));  /* 0x1014fb8b0 */
    ax_indirect_jump(t987);  /* runtime-computed target */  /* 0x1014fb8bc */
    return 0;  /* 0x1014fb8bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1a00)) + (0x0)));  /* runtime-computed target */  /* 0x1014fb93c */
    return 0;  /* 0x1014fb93c */
    /* 0x1014fb974: umull x12, w11, w12 */
    t988 = (0x2d400000 >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + (0x2d400000 >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) - 0x165030cc);  /* 0x1014fb980 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0x10207a000) */  /* 0x1014fb9a0 */
    /* decoy store removed: slot never read */
    t989 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x19f0)) + ((0x6ef20000 != t988 ? 1 : 0)));  /* 0x1014fb9b4 */
    ax_indirect_jump(t989);  /* runtime-computed target */  /* 0x1014fb9bc */
    return 0;  /* 0x1014fb9bc */
    /* decoy store removed: slot never read */
    t990 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x19e0)) + (*(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0x10207a000) + 0xb8)));  /* 0x1014fb9d8 */
    ax_indirect_jump(t990);  /* runtime-computed target */  /* 0x1014fb9e0 */
    return 0;  /* 0x1014fb9e0 */
    t991 = *(uint8_t *)((*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000) + 0x10207a000) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)));  /* 0x1014fb9e4 */
    t992 = (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) & ((*(uint8_t *)((t959) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)))) ^ t991);  /* 0x1014fb9f0 */
    t993 = ((*(uint8_t *)((t959) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)))) ^ t991) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb9f4 */
    t994 = (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fb9fc */
    /* decoy store removed: slot never read */
    t995 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x19d0)) + ((t994 == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fba14 */
    ax_indirect_jump(t995);  /* runtime-computed target */  /* 0x1014fba1c */
    return 0;  /* 0x1014fba1c */
    /* decoy store removed: slot never read */
    t996 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x19c0)) + (((t993 - t992) == (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fba34 */
    ax_indirect_jump(t996);  /* runtime-computed target */  /* 0x1014fba3c */
    return 0;  /* 0x1014fba3c */
    /* 0x1014fba74: umull x10, w10, w11 */
    t997 = (0xfffffffffb9affef >> (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) | (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000));  /* 0x1014fba7c */
    /* decoy store removed: slot never read */
    t998 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x19b0)) + (((t997 & 0xa1010000) < 0x3ad10000 ? 1 : 0)));  /* 0x1014fbaa8 */
    ax_indirect_jump(t998);  /* runtime-computed target */  /* 0x1014fbab0 */
    return 0;  /* 0x1014fbab0 */
    /* decoy store removed: slot never read */
    t999 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x19a0);  /* 0x1014fbb1c */
    ax_indirect_jump(*(uint64_t *)((t999) + (0x0)));  /* runtime-computed target */  /* 0x1014fbb28 */
    return 0;  /* 0x1014fbb28 */
    /* 0x1014fbb44: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014fbb4c: fmov x8, d0 */
    t1000 = 0x60a10000 | (0x60a10000 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)));  /* 0x1014fbb5c */
    t1001 = (t1000 == (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) ? 1 : 0);  /* 0x1014fbb64 */
    /* decoy store removed: slot never read */
    t1002 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1990);  /* 0x1014fbb70 */
    ax_indirect_jump(*(uint64_t *)((t1002) + (t1001)));  /* runtime-computed target */  /* 0x1014fbb7c */
    return 0;  /* 0x1014fbb7c */
    /* decoy store removed: slot never read */
    t1003 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1980);  /* 0x1014fbb98 */
    ax_indirect_jump(*(uint64_t *)(t1003));  /* runtime-computed target */  /* 0x1014fbba4 */
    return 0;  /* 0x1014fbba4 */
    /* decoy store removed: slot never read */
    t1004 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1480);  /* 0x1014fbc4c */
    ax_indirect_jump(*(uint64_t *)((t1004) + (0x1)));  /* runtime-computed target */  /* 0x1014fbc58 */
    return 0;  /* 0x1014fbc58 */
    t1005 = (((t1004 | ~ 0x3f7eeff1 + 0x3f7eeff1) - (*(uint64_t *)((t1004) + (0x1))) * 0x65740000 + 0x65740000) < 0x8ba70000 ? 1 : 0);  /* 0x1014fbc9c */
    /* decoy store removed: slot never read */
    t1006 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x18d0);  /* 0x1014fbca8 */
    ax_indirect_jump(*(uint64_t *)((t1006) + (t1005)));  /* runtime-computed target */  /* 0x1014fbcb4 */
    return 0;  /* 0x1014fbcb4 */
    *(uint8_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) = 0;  /* 0x1014fbcbc */
    /* 0x1014fbce4: umull x10, w10, w11 */
    t1007 = 0xffffffff865d0e54 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x1014fbce8 */
    /* decoy store removed: slot never read */
    t1008 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x18c0);  /* 0x1014fbd24 */
    ax_indirect_jump(*(uint64_t *)((t1008) + ((((t1007 + 0xe40e0000) & 0x200c0000) > 0xa5ec0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fbd30 */
    return 0;  /* 0x1014fbd30 */
    /* decoy store removed: slot never read */
    t1009 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x18b0);  /* 0x1014fbd44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((t1009) + ((((t1007 + 0xe40e0000) & 0x200c0000) == 0xa5ec0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fbd54 */
    return 0;  /* 0x1014fbd54 */
    /* 0x1014fbdac: umull x8, w8, w9 */
    t1010 = ((0xffffe810 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) < 0x3fc0000 ? 1 : 0);  /* 0x1014fbdc0 */
    /* decoy store removed: slot never read */
    t1011 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x18a0);  /* 0x1014fbdcc */
    ax_indirect_jump(*(uint64_t *)((t1011) + (t1010)));  /* runtime-computed target */  /* 0x1014fbdd8 */
    return 0;  /* 0x1014fbdd8 */
    /* 0x1014fbddc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7 + 0x10) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbde4 */
    *(uint64_t *)(t7 + 0x18) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbde4 */
    *(uint64_t *)(t7) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbde8 */
    t1012 = sub_10157f584(t7, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fbdec */
    t1013 = ((0xd568d62c / 0x3e877419) | 0xe5520000) * ((0xd568d62c / 0x3e877419) & 0xe5520000) + ((0xd568d62c / 0x3e877419) & ~ 0xe5520000) * (0xe5520000 & ~ (0xd568d62c / 0x3e877419));  /* 0x1014fbe18 */
    t1014 = (0x98de0000 & ~ (t1013 | ~ 0x971c0000) & ~ (t1013 & ~ 0x971c0000)) | ((t1013 | ~ 0x971c0000) & ~ (t1013 & ~ 0x971c0000) & ~ 0x98de0000);  /* 0x1014fbe34 */
    /* 0x1014fbe48: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbe50 */
    *(uint64_t *)(t7 + 0x8) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbe50 */
    *(uint64_t *)(t7 + 0x20) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbe54 */
    t1015 = sub_10157f584(t7, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fbe58 */
    /* decoy store removed: slot never read */
    t1016 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1890);  /* 0x1014fbe64 */
    ax_indirect_jump(*(uint64_t *)((t1016) + ((t1014 == 0xffc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fbe70 */
    return 0;  /* 0x1014fbe70 */
    t1017 = sub_1001850e0(t1015, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fbe74 */
    /* 0x1014fbe78: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7 + 0x10) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbe80 */
    *(uint64_t *)(t7 + 0x18) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbe80 */
    *(uint64_t *)(t7) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbe84 */
    t1018 = sub_10157f584(t7, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fbe88 */
    t1019 = (0x1188545d1 << (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) - 0x1fc9745d1;  /* 0x1014fbeac */
    t1020 = ((t1019 & 0xbc440000) | 0x98de0000) * ((t1019 & 0xbc440000) & 0x98de0000) + ((t1019 & 0xbc440000) | ~ 0x98de0000) * ((t1019 & 0xbc440000) & ~ 0x98de0000);  /* 0x1014fbed4 */
    /* 0x1014fbee8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t7) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbef0 */
    *(uint64_t *)(t7 + 0x8) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbef0 */
    *(uint64_t *)(t7 + 0x20) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20);  /* 0x1014fbef4 */
    t1021 = sub_10157f584(t7, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fbef8 */
    /* decoy store removed: slot never read */
    t1022 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1470);  /* 0x1014fbf08 */
    ax_indirect_jump(*(uint64_t *)((t1022) + ((t1020 > 0xfd8f0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fbf14 */
    return 0;  /* 0x1014fbf14 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1023 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x13e0);  /* 0x1014fbfc0 */
    ax_indirect_jump(*(uint64_t *)((t1023) + (0x0)));  /* runtime-computed target */  /* 0x1014fbfcc */
    return 0;  /* 0x1014fbfcc */
    t1024 = sub_100008000(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fbfd8 */
    t1025 = (t966 + 0xe5520000 + 0x218b0000) + ((((t1014 == 0xffc0000 ? 1 : 0) - 0xe9038fc2) - 0xcc6205f6) + (t1014 == 0xffc0000 ? 1 : 0) - t966);  /* 0x1014fc004 */
    t1026 = ((t1020 > 0xfd8f0000 ? 1 : 0) & ~ t1025) | (t1025 & ~ (t1020 > 0xfd8f0000 ? 1 : 0)) ^ ((t1020 > 0xfd8f0000 ? 1 : 0) & ~ 0x98de0000) | (0x98de0000 & ~ (t1020 > 0xfd8f0000 ? 1 : 0));  /* 0x1014fc024 */
    t1027 = sub_100008000(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fc048 */
    /* decoy store removed: slot never read */
    t1028 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x21f0);  /* 0x1014fc054 */
    ax_indirect_jump(*(uint64_t *)((t1028) + (((t1026 | ~ (t1025 | ~ 0x98de0000)) > 0xbd850000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fc060 */
    return 0;  /* 0x1014fc060 */
    /* decoy store removed: slot never read */
    t1029 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x21d0);  /* 0x1014fc0cc */
    ax_indirect_jump(*(uint64_t *)((t1029) + (0x0)));  /* runtime-computed target */  /* 0x1014fc0d8 */
    return 0;  /* 0x1014fc0d8 */
    t1030 = sub_1001badf4(t1027, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fc0dc */
    t1031 = sub_101551628(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fc0e8 */
    t1032 = sub_1001badf4(t1031, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fc128 */
    t1033 = sub_101551628(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x101fd2000, 0x19b80000, 0x9a00000, 0x3f90000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(t842 + 0x10) + 0x1018eb000))) + 0x1e70)) + (0x0)), t987);  /* 0x1014fc134 */
    /* decoy store removed: slot never read */
    t1034 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x21c0);  /* 0x1014fc140 */
    ax_indirect_jump(*(uint64_t *)((t1034) + (0x0)));  /* runtime-computed target */  /* 0x1014fc14c */
    return 0;  /* 0x1014fc14c */
    t1035 = (t1033 == (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) ? 1 : 0);  /* 0x1014fc154 */
    /* decoy store removed: slot never read */
    t1036 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x21b0);  /* 0x1014fc160 */
    ax_indirect_jump(*(uint64_t *)((t1036) + (t1035)));  /* runtime-computed target */  /* 0x1014fc16c */
    return 0;  /* 0x1014fc16c */
    /* decoy store removed: slot never read */
    t1037 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1fa0);  /* 0x1014fc210 */
    ax_indirect_jump(*(uint64_t *)((t1037) + (0x1)));  /* runtime-computed target */  /* 0x1014fc21c */
    return 0;  /* 0x1014fc21c */
    /* 0x1014fc228: svc #0x80 */
    /* 0x1014fc230: svc #0x80 */
    if (((*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) <= (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)))) {
    L_1014fc23c:;
        /* 0x1014fc248: svc #0x80 */
    }
    *(uint64_t *)(((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x101552000;  /* 0x1014fc25c */
    t1038 = (((((0x421001c0 / 0xe3e618da) - 0x36f80000) - 0xe65c0000) + 0x36f80000) | 0xf7cc0000) & ~ (((((0x421001c0 / 0xe3e618da) - 0x36f80000) - 0xe65c0000) + 0x36f80000) & ~ 0xf7cc0000);  /* 0x1014fc294 */
    /* 0x1014fc2bc: svc #0x80 */
    /* 0x1014fc2c4: svc #0x80 */
    if (((*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) <= (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)))) goto L_1014fc2e0;  /* 0x1014fc2cc */
L_1014fc2d0:;
    /* 0x1014fc2dc: svc #0x80 */
L_1014fc2e0:;
    *(uint64_t *)(((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x101552000;  /* 0x1014fc2f0 */
    /* decoy store removed: slot never read */
    t1039 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1f90);  /* 0x1014fc2f8 */
    ax_indirect_jump(*(uint64_t *)((t1039) + (((t1038 & 0xadad0000) > 0xe79c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fc304 */
    return 0;  /* 0x1014fc304 */
    /* decoy store removed: slot never read */
    t1040 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x21a0);  /* 0x1014fc37c */
    ax_indirect_jump(*(uint64_t *)((t1040) + (0x0)));  /* runtime-computed target */  /* 0x1014fc388 */
    return 0;  /* 0x1014fc388 */
    /* decoy store removed: slot never read */
    t1041 = ((*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) == (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) ? 1 : 0);  /* 0x1014fc398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x5050000 + 0x12c0)) + (t1041)));  /* runtime-computed target */  /* 0x1014fc3b4 */
    return 0;  /* 0x1014fc3b4 */
    /* decoy store removed: slot never read */
    t1042 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x1270);  /* 0x1014fc41c */
    ax_indirect_jump(*(uint64_t *)((t1042) + (0x1)));  /* runtime-computed target */  /* 0x1014fc430 */
    return 0;  /* 0x1014fc430 */
    t1043 = (*(uint64_t *)((t1042) + (0x1))) | ~ ((*(uint32_t *)(t1042 + 0x794)) / (*(uint32_t *)(0xffffffffc5f6ffff + 0x798)) + 0x75400000);  /* 0x1014fc44c */
    t1044 = ((((*(uint32_t *)(t1042 + 0x794)) / (*(uint32_t *)(0xffffffffc5f6ffff + 0x798)) + 0x75400000) + t1043) != 0x37950000 ? 1 : 0);  /* 0x1014fc460 */
    /* decoy store removed: slot never read */
    t1045 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0xcf0);  /* 0x1014fc470 */
    ax_indirect_jump(*(uint64_t *)((t1045) + (t1044)));  /* runtime-computed target */  /* 0x1014fc47c */
    return 0;  /* 0x1014fc47c */
    t1046 = ((*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) == (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) ? 1 : 0);  /* 0x1014fc488 */
    /* decoy store removed: slot never read */
    t1047 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x3440);  /* 0x1014fc494 */
    ax_indirect_jump(*(uint64_t *)((t1047) + (t1046)));  /* runtime-computed target */  /* 0x1014fc4a0 */
    return 0;  /* 0x1014fc4a0 */
    /* decoy store removed: slot never read */
    t1048 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x3430);  /* 0x1014fc50c */
    ax_indirect_jump(*(uint64_t *)((t1048) + (0x1)));  /* runtime-computed target */  /* 0x1014fc518 */
    return 0;  /* 0x1014fc518 */
    t1049 = ((0xd0e7157f / 0xf0518c5a) & ~ 0xdab40000) << (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x1014fc538 */
    t1050 = (t1049 - ((0xd0e7157f / 0xf0518c5a) ^ 0xdab40000)) >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x1014fc540 */
    /* 0x1014fc54c: umull x17, w17, w2 */
    t1051 = (t1050 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x7ba70000;  /* 0x1014fc55c */
    t1052 = *(uint32_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x90);  /* 0x1014fc570 */
    /* decoy store removed: slot never read */
    t1053 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x3420);  /* 0x1014fc578 */
    ax_indirect_jump(*(uint64_t *)((t1053) + ((t1051 < 0x916a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fc584 */
    return 0;  /* 0x1014fc584 */
    /* decoy store removed: slot never read */
    t1054 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x2dc0);  /* 0x1014fc5fc */
    ax_indirect_jump(*(uint64_t *)((t1054) + (0x0)));  /* runtime-computed target */  /* 0x1014fc608 */
    return 0;  /* 0x1014fc608 */
    /* decoy store removed: slot never read */
    t1055 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x2db0);  /* 0x1014fc680 */
    ax_indirect_jump(*(uint64_t *)((t1055) + (0x1)));  /* runtime-computed target */  /* 0x1014fc68c */
    return 0;  /* 0x1014fc68c */
    /* indirect call through *(uint64_t *)(t4) */  /* 0x1014fc690 */
    t1056 = (uint64_t)_getpid();  /* 0x1014fc694 */
    t1057 = (t1056 > (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) ? 1 : 0);  /* 0x1014fc69c */
    /* decoy store removed: slot never read */
    t1058 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x2da0);  /* 0x1014fc6a8 */
    ax_indirect_jump(*(uint64_t *)((t1058) + (t1057)));  /* runtime-computed target */  /* 0x1014fc6b4 */
    return 0;  /* 0x1014fc6b4 */
    t1059 = (0x18c80000 | ~ ((0x4b4f6a7c / 0x4c7ce405) | 0x16050000) & ~ ((0x4b4f6a7c / 0x4c7ce405) ^ 0x16050000)) & ~ (0x18c80000 & ~ ((0x4b4f6a7c / 0x4c7ce405) | 0x16050000) & ~ ((0x4b4f6a7c / 0x4c7ce405) ^ 0x16050000));  /* 0x1014fc6f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1060 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x2d80);  /* 0x1014fc768 */
    ax_indirect_jump(*(uint64_t *)((t1060) + (0x1)));  /* runtime-computed target */  /* 0x1014fc774 */
    return 0;  /* 0x1014fc774 */
    _kill(t1056, *(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20), t1052);  /* 0x1014fc77c */
    /* 0x1014fc79c: umull x8, w8, w9 */
    t1061 = (0x163080981 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) & ~ 0xf6d0000;  /* 0x1014fc7ac */
    t1062 = (0x163080981 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) | ~ 0xf6d0000;  /* 0x1014fc7b0 */
    t1063 = (0x163080981 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) & 0xf6d0000;  /* 0x1014fc7bc */
    t1064 = (0x163080981 >> (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) | 0xf6d0000;  /* 0x1014fc7c0 */
    t1065 = (t1064 * t1063 + (t1062 * t1061)) + ((t1064 * t1063 + (t1062 * t1061)) ^ 0xa00000) - ((t1064 * t1063 + (t1062 * t1061)) & ~ 0xa00000);  /* 0x1014fc7dc */
    /* decoy store removed: slot never read */
    t1066 = *(uint64_t *)((sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) + 0x2d70);  /* 0x1014fc7f8 */
    ax_indirect_jump(*(uint64_t *)((t1066) + ((t1065 < 0x750000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fc804 */
    return 0;  /* 0x1014fc804 */
    *(uint64_t *)(t4 - 0x10) = *(uint32_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x1018eb000);  /* 0x1014fc818 */
    t1067 = *(uint32_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x1018eb000);  /* 0x1014fc830 */
    t1068 = *(uint32_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x1018eb000);  /* 0x1014fc83c */
    t1069 = *(uint32_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x1018eb000);  /* 0x1014fc848 */
    t1070 = *(uint32_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x1018eb000);  /* 0x1014fc854 */
    t1071 = *(uint32_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20) + 0x1018eb000) + 0x1018eb000;  /* 0x1014fc868 */
    *(uint64_t *)(t4 - 0x10) = *(uint32_t *)(t1071);  /* 0x1014fc874 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2d60)) + (0x1)));  /* runtime-computed target */  /* 0x1014fc88c */
    return 0;  /* 0x1014fc88c */
    /* decoy store removed: slot never read */
    t1072 = (sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) - 0xc1260000;  /* 0x1014fc8fc */
    t1073 = ((t1072 + 0xffffffff66ccebfd) | 0x70000000) * ((t1072 + 0xffffffff66ccebfd) & 0x70000000) + ((t1072 + 0xffffffff66ccebfd) | ~ 0x70000000) * ((t1072 + 0xffffffff66ccebfd) & ~ 0x70000000);  /* 0x1014fc920 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2d30)) + ((t1073 > 0x33970000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fc948 */
    return 0;  /* 0x1014fc948 */
    _nanosleep(t4 - 0x10, t4 - 0x10, t1052);  /* 0x1014fc954 */
    /* 0x1014fc98c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1074 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2d20)) + (((0xd1f50000 >> (*(uint32_t *)(t1071))) != 0x63c90000 ? 1 : 0)));  /* 0x1014fc9b0 */
    ax_indirect_jump(t1074);  /* runtime-computed target */  /* 0x1014fc9b8 */
    return 0;  /* 0x1014fc9b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2d10)) + (0x0)));  /* runtime-computed target */  /* 0x1014fca1c */
    return 0;  /* 0x1014fca1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2d00)) + ((0 == (*(uint32_t *)(t1071)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fca3c */
    return 0;  /* 0x1014fca3c */
    t1075 = (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) & ~ 0xa168594209700000;  /* 0x1014fca6c */
    t1076 = 0xa168594209700000 & ~ (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x1014fca70 */
    t1077 = 0xa168594209700000 & (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x1014fca78 */
    t1078 = 0xa168594209700000 | (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x1014fca7c */
    /* 0x1014fca8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1079 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2ce0)) + ((((((0xf4dbc1a1 / 0x55c55ac9) | 0x3290000) * 0xb53b0000) | 0x30e80000) < 0x661f0000 ? 1 : 0)));  /* 0x1014fcafc */
    ax_indirect_jump(t1079);  /* runtime-computed target */  /* 0x1014fcb04 */
    return 0;  /* 0x1014fcb04 */
    ___error(0, t4 - 0x10, t1052);  /* 0x1014fcb08 */
    /* 0x1014fcb3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1080 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2cd0)) + ((((0xffffffff1deaffff >> (*(uint32_t *)(t1071))) ^ 0x376a0000) > 0x9c7a0000 ? 1 : 0)));  /* 0x1014fcb6c */
    ax_indirect_jump(t1080);  /* runtime-computed target */  /* 0x1014fcb74 */
    return 0;  /* 0x1014fcb74 */
    t1081 = (0x8d549250 / 0x5038303d) - (sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)));  /* 0x1014fcb8c */
    /* decoy store removed: slot never read */
    t1082 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2cc0)) + (((t1081 * 0xfaf50000) > 0x204a0000 ? 1 : 0)));  /* 0x1014fcbbc */
    ax_indirect_jump(t1082);  /* runtime-computed target */  /* 0x1014fcbc4 */
    return 0;  /* 0x1014fcbc4 */
    /* decoy store removed: slot never read */
    t1083 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2cb0)) + (((*(uint32_t *)(0)) == (*(uint32_t *)(t1071)) ? 1 : 0)));  /* 0x1014fcbdc */
    ax_indirect_jump(t1083);  /* runtime-computed target */  /* 0x1014fcbe4 */
    return 0;  /* 0x1014fcbe4 */
    /* decoy store removed: slot never read */
    /* 0x1014fcc84: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1084 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x2c90)) + ((((0xfffffffff43efefd >> (*(uint32_t *)(t1071))) >> (*(uint32_t *)(t1071)) + 0xf4f70000) < 0xfe870000 ? 1 : 0)));  /* 0x1014fccb4 */
    ax_indirect_jump(t1084);  /* runtime-computed target */  /* 0x1014fccbc */
    return 0;  /* 0x1014fccbc */
    _CFRelease(0xe0e80000, t4 - 0x10, t1052);  /* 0x1014fccc4 */
    t1085 = (0x7ff817b0 & ~ (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20))) << (*(uint32_t *)(t1071));  /* 0x1014fccf0 */
    t1086 = t1085 - (0x7ff817b0 ^ (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)));  /* 0x1014fccf4 */
    _CFRelease(0xe0e80000, t4 - 0x10, t1052);  /* 0x1014fcd14 */
    /* decoy store removed: slot never read */
    t1087 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x1580)) + (((t1086 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)));  /* 0x1014fcd28 */
    ax_indirect_jump(t1087);  /* runtime-computed target */  /* 0x1014fcd30 */
    return 0;  /* 0x1014fcd30 */
    _CFRelease(sp + (*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)), t4 - 0x10, t1052);  /* 0x1014fcd38 */
L_1014fcd3c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x1510)) + 0x8));  /* runtime-computed target */  /* 0x1014fcdcc */
    return 0;  /* 0x1014fcdcc */
    /* decoy store removed: slot never read */
    t1088 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x1500)) + ((0xc1030000 != (*(uint32_t *)(t1071)) ? 1 : 0)));  /* 0x1014fce04 */
    ax_indirect_jump(t1088);  /* runtime-computed target */  /* 0x1014fce10 */
    return 0;  /* 0x1014fce10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x14f0)) + (0x1)));  /* runtime-computed target */  /* 0x1014fce88 */
    return 0;  /* 0x1014fce88 */
L_1014fce8c:;
    t1089 = ((0xd89f5fa8 | t1052) * (0xd89f5fa8 & t1052) + (0xd89f5fa8 & ~ t1052) * (t1052 & ~ 0xd89f5fa8) & 0x4820000) | ~ ((0xd89f5fa8 | t1052) * (0xd89f5fa8 & t1052) + (0xd89f5fa8 & ~ t1052) * (t1052 & ~ 0xd89f5fa8) | ~ 0x4820000);  /* 0x1014fcec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t987 + 0x35a0)) + (((t1089 + 0x54f30000) > 0xcad10000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fcef4 */
    return 0;  /* 0x1014fcef4 */
L_1014fcef8:;
    /* 0x1014fcf1c: umull x9, w8, w9 */
    t1090 = (0x6af20000 >> (*(uint32_t *)(t1071))) + (*(uint32_t *)(t1071) + 0x1ffff) - (0x6af20000 >> (*(uint32_t *)(t1071))) + 0xf35b0000;  /* 0x1014fcf34 */
    /* 0x1014fcf40: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1091 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x30d0)) + (((t1090 >> (*(uint32_t *)(t1071))) < 0xef60000 ? 1 : 0)));  /* 0x1014fcf64 */
    ax_indirect_jump(t1091);  /* runtime-computed target */  /* 0x1014fcf6c */
    return 0;  /* 0x1014fcf6c */
    t1092 = ((((((0xc200110 << (*(uint32_t *)(t1071))) - 0x3de1097b) ^ 0x226c0000) + 0xa2480000) | 0xc11f0000) != 0xecb20000 ? 1 : 0);  /* 0x1014fcfc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x30c0)) + (t1092)));  /* runtime-computed target */  /* 0x1014fcfe8 */
    return 0;  /* 0x1014fcfe8 */
    /* indirect call through *(uint64_t *)((((t4 - 0x10) - 0x10) - 0x10) - 0x10) */  /* 0x1014fcfec */
    _getpid();  /* 0x1014fcff0 */
    /* 0x1014fd01c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1093 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x30b0)) + (((((0x568ff60f / 0x77f03c85) ^ 0x9f3d0000) >> (*(uint32_t *)(t1071)) | 0xf14d0000) < 0xaf6f0000 ? 1 : 0)));  /* 0x1014fd04c */
    ax_indirect_jump(t1093);  /* runtime-computed target */  /* 0x1014fd054 */
    return 0;  /* 0x1014fd054 */
L_1014fd058:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x30a0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fd0d4 */
    return 0;  /* 0x1014fd0d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x3090)) + ((0 > (*(uint32_t *)(t1071)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fd0f4 */
    return 0;  /* 0x1014fd0f4 */
    /* decoy store removed: slot never read */
    /* 0x1014fd148: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1094 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x3070)) + (((0xbfca11f1e3dbc000 >> (*(uint32_t *)(t1071))) > 0x363a0000 ? 1 : 0)));  /* 0x1014fd16c */
    ax_indirect_jump(t1094);  /* runtime-computed target */  /* 0x1014fd174 */
    return 0;  /* 0x1014fd174 */
    _kill(0, *(uint32_t *)(t1071), t1052);  /* 0x1014fd17c */
    t1095 = (((0x17c987e9 / 0x2bef0580) + 0x6ed20000) | 0x4e3b0000) * (((0x17c987e9 / 0x2bef0580) + 0x6ed20000) & 0x4e3b0000) + (((0x17c987e9 / 0x2bef0580) + 0x6ed20000) & ~ 0x4e3b0000) * (0x4e3b0000 & ~ ((0x17c987e9 / 0x2bef0580) + 0x6ed20000));  /* 0x1014fd1bc */
    /* decoy store removed: slot never read */
    t1096 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1071))) + 0x3060)) + (((t1095 | 0x89e30000) != 0x849b0000 ? 1 : 0)));  /* 0x1014fd1e8 */
    ax_indirect_jump(t1096);  /* runtime-computed target */  /* 0x1014fd1f0 */
    return 0;  /* 0x1014fd1f0 */
    goto L_1014fd058;  /* 0x1014fd1f4 */
L_1014fd1f8:;
    *(uint64_t *)(((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000);  /* 0x1014fd208 */
    /* 0x1014fd234: umull x9, w8, w9 */
    t1097 = (0xd620000 >> (*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000))) + ((0x7ebfe7ba / 0xcd3ece10) + 0x5e390000) - (0xd620000 >> (*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000)));  /* 0x1014fd240 */
    t1098 = ((t1097 >> (*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000))) & ~ 0x5fa80000) << (*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000));  /* 0x1014fd258 */
    *(uint64_t *)(((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000);  /* 0x1014fd280 */
    /* decoy store removed: slot never read */
    t1099 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x3050)) + (((t1098 - (0x5fa80000 ^ t1097)) > 0x77c70000 ? 1 : 0)));  /* 0x1014fd290 */
    ax_indirect_jump(t1099);  /* runtime-computed target */  /* 0x1014fd298 */
    return 0;  /* 0x1014fd298 */
    t1100 = (((0x1c63304 & ((t1086 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) ^ 0x4c700000) & 0x27430000) | (((0x1c63304 & ((t1086 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) ^ 0xb38f0000) & ~ 0x27430000);  /* 0x1014fd2dc */
    t1101 = ((t1100 ^ 0x6f260000) | ~ (((0x1c63304 & ((t1086 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) ^ 0x4c700000) | ~ 0x48650000) > 0x86190000 ? 1 : 0);  /* 0x1014fd2fc */
    /* decoy store removed: slot never read */
    t1102 = (((((0x4a0d63a3 / 0x83abb0ab) & 0x2d810000) + ((0x4a0d63a3 / 0x83abb0ab) | 0x2d810000) & 0xe8cd0000) + 0x357f0000) < 0xb8c50000 ? 1 : 0);  /* 0x1014fd348 */
    /* decoy store removed: slot never read */
    t1103 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x3020)) + (t1102));  /* 0x1014fd358 */
    ax_indirect_jump(t1103);  /* runtime-computed target */  /* 0x1014fd360 */
    return 0;  /* 0x1014fd360 */
    _nanosleep(((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, ((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1052);  /* 0x1014fd36c */
    /* 0x1014fd3c0: umull x8, w8, w9 */
    t1104 = ((0xb8e951b61007819 >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) > 0xa6a0000 ? 1 : 0);  /* 0x1014fd3d4 */
    /* decoy store removed: slot never read */
    t1105 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x3010)) + (t1104));  /* 0x1014fd3e4 */
    ax_indirect_jump(t1105);  /* runtime-computed target */  /* 0x1014fd3ec */
    return 0;  /* 0x1014fd3ec */
    /* decoy store removed: slot never read */
    t1106 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x3000)) + (0x0));  /* 0x1014fd43c */
    ax_indirect_jump(t1106);  /* runtime-computed target */  /* 0x1014fd444 */
    return 0;  /* 0x1014fd444 */
    /* decoy store removed: slot never read */
    t1107 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x2ff0)) + ((0 == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fd45c */
    ax_indirect_jump(t1107);  /* runtime-computed target */  /* 0x1014fd464 */
    return 0;  /* 0x1014fd464 */
    t1108 = (uint64_t)___error(0, ((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1052);  /* 0x1014fd468 */
    /* decoy store removed: slot never read */
    t1109 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x2fe0)) + (((*(uint32_t *)(t1108)) == (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fd484 */
    ax_indirect_jump(t1109);  /* runtime-computed target */  /* 0x1014fd48c */
    return 0;  /* 0x1014fd48c */
    goto L_1014fcef8;  /* 0x1014fd490 */
L_1014fd494:;
L_1014fd498:;
    /* decoy store removed: slot never read */
    /* 0x1014fd530: umull x14, w14, w11 */
    t1110 = (((0xf7f8882a >> (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) | 0x37690000) > 0x8f9f0000 ? 1 : 0);  /* 0x1014fd540 */
    /* decoy store removed: slot never read */
    t1111 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x2f80)) + (t1110));  /* 0x1014fd550 */
    ax_indirect_jump(t1111);  /* runtime-computed target */  /* 0x1014fd558 */
    return 0;  /* 0x1014fd558 */
    /* decoy store removed: slot never read */
    t1112 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x2f70)) + (0));  /* 0x1014fd56c */
    ax_indirect_jump(t1112);  /* runtime-computed target */  /* 0x1014fd574 */
    return 0;  /* 0x1014fd574 */
    _objc_end_catch(t1108, ((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10, t1052);  /* 0x1014fd578 */
    goto L_1014ff5d0;  /* 0x1014fd57c */
L_1014fd580:;
    t1113 = (0x6e0f6f3 / 0x860ff35e) + (*(uint32_t *)(t1071)) | ~ (0x6e0f6f3 / 0x860ff35e) + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000));  /* 0x1014fd59c */
    /* decoy store removed: slot never read */
    t1114 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x1bc0)) + (((t1113 | 0x5bff0000) < 0x34f70000 ? 1 : 0)));  /* 0x1014fd5cc */
    ax_indirect_jump(t1114);  /* runtime-computed target */  /* 0x1014fd5d4 */
    return 0;  /* 0x1014fd5d4 */
L_1014fd5d8:;
    /* indirect call through *(uint64_t *)(t5 - 0x10) */  /* 0x1014fd5e0 */
    _getpid();  /* 0x1014fd5e4 */
    /* decoy store removed: slot never read */
    t1115 = *(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x1bb0));  /* 0x1014fd5f4 */
    ax_indirect_jump(t1115);  /* runtime-computed target */  /* 0x1014fd5fc */
    return 0;  /* 0x1014fd5fc */
    /* decoy store removed: slot never read */
    t1116 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x1ba0)) + ((0 > (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000)) ? 1 : 0)));  /* 0x1014fd614 */
    ax_indirect_jump(t1116);  /* runtime-computed target */  /* 0x1014fd61c */
    return 0;  /* 0x1014fd61c */
    _kill(0, *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000), t1052);  /* 0x1014fd624 */
    /* decoy store removed: slot never read */
    t1117 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000))) + 0x1b80)) + (0x1));  /* 0x1014fd690 */
    ax_indirect_jump(t1117);  /* runtime-computed target */  /* 0x1014fd698 */
    return 0;  /* 0x1014fd698 */
    *(uint64_t *)((t5 - 0x10) - 0x10) = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000);  /* 0x1014fd6ac */
    t1118 = *(uint32_t *)(*(uint32_t *)(*(uint32_t *)(*(uint32_t *)(t1071) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000) + 0x1018eb000;  /* 0x1014fd6b4 */
    *(uint64_t *)((t5 - 0x10) - 0x10) = *(uint32_t *)(t1118);  /* 0x1014fd6c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1b70)) + 0x8));  /* runtime-computed target */  /* 0x1014fd6dc */
    return 0;  /* 0x1014fd6dc */
    t1119 = (uint64_t)_nanosleep((t5 - 0x10) - 0x10, (t5 - 0x10) - 0x10, t1052);  /* 0x1014fd6e8 */
    /* decoy store removed: slot never read */
    t1120 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1b50)) + ((t1119 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fd700 */
    ax_indirect_jump(t1120);  /* runtime-computed target */  /* 0x1014fd708 */
    return 0;  /* 0x1014fd708 */
    t1121 = (uint64_t)___error(t1119, (t5 - 0x10) - 0x10, t1052);  /* 0x1014fd70c */
    /* decoy store removed: slot never read */
    t1122 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1b40)) + (((*(uint32_t *)(t1121)) == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fd728 */
    ax_indirect_jump(t1122);  /* runtime-computed target */  /* 0x1014fd730 */
    return 0;  /* 0x1014fd730 */
    t1123 = (0x74195df07905c3c | ~ ((t1086 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0)) | ~ (((t1086 | ~ 0xc1260000) > 0x4c520000 ? 1 : 0) | ~ 0x74195df07905c3c);  /* 0x1014fd760 */
    /* decoy store removed: slot never read */
    /* 0x1014fd7a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1124 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1b20)) + (((0xe4ed8f3f >> (*(uint32_t *)(t1118))) != 0xb9100000 ? 1 : 0)));  /* 0x1014fd7cc */
    ax_indirect_jump(t1124);  /* runtime-computed target */  /* 0x1014fd7d4 */
    return 0;  /* 0x1014fd7d4 */
    /* indirect call through *(uint64_t *)(t5 - 0x10) */  /* 0x1014fd7e0 */
    _getpid();  /* 0x1014fd7e4 */
    goto L_1014fd5d8;  /* 0x1014fd7e8 */
L_1014fd7ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x16a0)) + (0x1)));  /* runtime-computed target */  /* 0x1014fd884 */
    return 0;  /* 0x1014fd884 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1720)) + (0x0)));  /* runtime-computed target */  /* 0x1014fd960 */
    return 0;  /* 0x1014fd960 */
    /* decoy store removed: slot never read */
    t1125 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1710)) + ((0xbd7a0000 != (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fd978 */
    ax_indirect_jump(t1125);  /* runtime-computed target */  /* 0x1014fd980 */
    return 0;  /* 0x1014fd980 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1700)));  /* runtime-computed target */  /* 0x1014fd9b0 */
    return 0;  /* 0x1014fd9b0 */
    _CFRelease(0xbd7a0000, (t5 - 0x10) - 0x10, t1052);  /* 0x1014fd9b8 */
    t1126 = ((((0x700e342 / 0xe6ffb12f) | 0x41570000) & ~ ((0x700e342 / 0xe6ffb12f) ^ 0x41570000) - 0x589c0000) & ~ 0xc3a70000) << (*(uint32_t *)(t1118));  /* 0x1014fd9e8 */
    t1127 = t1126 - ((((0x700e342 / 0xe6ffb12f) | 0x41570000) & ~ ((0x700e342 / 0xe6ffb12f) ^ 0x41570000) - 0x589c0000) ^ 0xc3a70000);  /* 0x1014fd9ec */
    _CFRelease(0xbd7a0000, (t5 - 0x10) - 0x10, t1052);  /* 0x1014fda04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x16f0)) + ((t1127 != 0xff190000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fda1c */
    return 0;  /* 0x1014fda1c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x16c0)) + (0x1)));  /* runtime-computed target */  /* 0x1014fdae8 */
    return 0;  /* 0x1014fdae8 */
    /* decoy store removed: slot never read */
    t1128 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x16b0)) + ((0xc1030000 != (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fdb00 */
    ax_indirect_jump(t1128);  /* runtime-computed target */  /* 0x1014fdb08 */
    return 0;  /* 0x1014fdb08 */
    /* 0x1014fdb68: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1129 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3120)) + (((0x1502ab3bc >> (*(uint32_t *)(t1118))) != 0x59490000 ? 1 : 0)));  /* 0x1014fdb8c */
    ax_indirect_jump(t1129);  /* runtime-computed target */  /* 0x1014fdb94 */
    return 0;  /* 0x1014fdb94 */
    t1130 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0x165a00000, t1052);  /* 0x1014fdba0 */
    t1131 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), t1052);  /* 0x1014fdbb0 */
    t1132 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1131);  /* 0x1014fdbb8 */
    t1133 = (uint64_t)_dispatch_after(t1130, t1132, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fdbd0 */
    _objc_release(t1132);  /* 0x1014fdbd8 */
    /* 0x1014fdbf8: umull x8, w8, w9 */
    /* 0x1014fdc14: umull x8, w8, w9 */
    t1134 = (((0xdd920147 / 0xf576dbff) >> (*(uint32_t *)(t1118)) & ~ 0x77e90000) >> (*(uint32_t *)(t1118)) > 0x24c60000 ? 1 : 0);  /* 0x1014fdc28 */
    t1135 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0x165a00000, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fdc34 */
    t1136 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fdc44 */
    t1137 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1136);  /* 0x1014fdc4c */
    t1138 = (uint64_t)_dispatch_after(t1135, t1137, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fdc64 */
    _objc_release(t1137);  /* 0x1014fdc6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3110)) + (t1134)));  /* runtime-computed target */  /* 0x1014fdc84 */
    return 0;  /* 0x1014fdc84 */
    t1139 = sub_100af9a94(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, *(uint64_t *)((*(uint64_t *)(t987 + 0x35a0)) + (((t1089 + 0x54f30000) > 0xcad10000 ? 1 : 0))), 0xd89f5fa8 & t1052, t987);  /* 0x1014fdc94 */
    /* decoy store removed: slot never read */
    goto L_1014fdcac;  /* 0x1014fdc9c */
L_1014fdca0:;
    _objc_begin_catch(t1139, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fdca0 */
    /* decoy store removed: slot never read */
L_1014fdcac:;
    t1140 = ((0x28b93d2c / 0x9db320b4) | 0x6c700000) * ((0x28b93d2c / 0x9db320b4) & 0x6c700000) + ((0x28b93d2c / 0x9db320b4) | ~ 0x6c700000) * ((0x28b93d2c / 0x9db320b4) & ~ 0x6c700000);  /* 0x1014fdd10 */
    /* 0x1014fdd1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1141 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3100)) + (((t1140 >> (*(uint32_t *)(t1118))) < 0xfea60000 ? 1 : 0)));  /* 0x1014fdd40 */
    ax_indirect_jump(t1141);  /* runtime-computed target */  /* 0x1014fdd50 */
    return 0;  /* 0x1014fdd50 */
    /* 0x1014fdd84: svc #0x80 */
    /* 0x1014fdd8c: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fdda8;  /* 0x1014fdd94 */
L_1014fdd98:;
    /* 0x1014fdda4: svc #0x80 */
L_1014fdda8:;
    *(uint64_t *)((((t4 - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fddb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x30f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fddd0 */
    return 0;  /* 0x1014fddd0 */
    /* 0x1014fdddc: svc #0x80 */
    /* 0x1014fdde4: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fde00;  /* 0x1014fddec */
L_1014fddf0:;
    /* 0x1014fddfc: svc #0x80 */
L_1014fde00:;
    *(uint64_t *)(0x589c0000) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fde10 */
    /* 0x1014fde44: svc #0x80 */
    /* 0x1014fde4c: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fde68;  /* 0x1014fde54 */
L_1014fde58:;
    /* 0x1014fde64: svc #0x80 */
L_1014fde68:;
    *(uint64_t *)(0x589c0000) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fde74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x30f0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fde8c */
    return 0;  /* 0x1014fde8c */
L_1014fde90:;
    t1142 = sub_1001badf4(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(t987 + 0x35a0)) + (((t1089 + 0x54f30000) > 0xcad10000 ? 1 : 0))), 0xd89f5fa8 & t1052, t987);  /* 0x1014fde90 */
    t1143 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(t987 + 0x35a0)) + (((t1089 + 0x54f30000) > 0xcad10000 ? 1 : 0))), 0xd89f5fa8 & t1052, t987);  /* 0x1014fde9c */
L_1014fdea0:;
    /* 0x1014fdecc: umull x8, w8, w9 */
    t1144 = sub_1001badf4(t1143, *(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(t987 + 0x35a0)) + (((t1089 + 0x54f30000) > 0xcad10000 ? 1 : 0))), 0xd89f5fa8 & t1052, t987);  /* 0x1014fdee4 */
    t1145 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(t987 + 0x35a0)) + (((t1089 + 0x54f30000) > 0xcad10000 ? 1 : 0))), 0xd89f5fa8 & t1052, t987);  /* 0x1014fdef0 */
    /* decoy store removed: slot never read */
    t1146 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1dd0)) + ((((0x4626d932 / 0x9621b6d6) ^ 0x91040000 + 0x101fd7000) >> (*(uint32_t *)(t1118)) == 0x86110000 ? 1 : 0)));  /* 0x1014fdf00 */
    ax_indirect_jump(t1146);  /* runtime-computed target */  /* 0x1014fdf08 */
    return 0;  /* 0x1014fdf08 */
L_1014fdf0c:;
    /* decoy store removed: slot never read */
    t1147 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1dc0)) + ((t1145 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fdf20 */
    ax_indirect_jump(t1147);  /* runtime-computed target */  /* 0x1014fdf28 */
    return 0;  /* 0x1014fdf28 */
L_1014fdf2c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1bf0)) + (0x1)));  /* runtime-computed target */  /* 0x1014fdff8 */
    return 0;  /* 0x1014fdff8 */
    /* 0x1014fe004: svc #0x80 */
    /* 0x1014fe00c: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fe028;  /* 0x1014fe014 */
L_1014fe018:;
    /* 0x1014fe024: svc #0x80 */
L_1014fe028:;
    *(uint64_t *)(t5 - 0x10) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fe038 */
    /* 0x1014fe090: svc #0x80 */
    /* 0x1014fe098: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fe0b4;  /* 0x1014fe0a0 */
L_1014fe0a4:;
    /* 0x1014fe0b0: svc #0x80 */
L_1014fe0b4:;
    *(uint64_t *)(t5 - 0x10) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fe0c4 */
    /* decoy store removed: slot never read */
    t1148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1be0)) + ((((0x40020000 | ~ ((0xc377ff8f / 0x124d78b7) | ~ 0x7d670000)) & 0x62220000) > 0xa7190000 ? 1 : 0)));  /* 0x1014fe0d4 */
    ax_indirect_jump(t1148);  /* runtime-computed target */  /* 0x1014fe0dc */
    return 0;  /* 0x1014fe0dc */
    /* decoy store removed: slot never read */
    t1149 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2a80)) + ((t1148 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fe148 */
    ax_indirect_jump(t1149);  /* runtime-computed target */  /* 0x1014fe154 */
    return 0;  /* 0x1014fe154 */
    t1150 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0x165a00000, 0x7810000);  /* 0x1014fe168 */
    t1151 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), 0x7810000);  /* 0x1014fe178 */
    t1152 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1151);  /* 0x1014fe180 */
    t1153 = (uint64_t)_dispatch_after(t1150, t1152, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe198 */
    _objc_release(t1152);  /* 0x1014fe1a0 */
    t1154 = sub_100af9a94(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014fe1b0 */
    /* decoy store removed: slot never read */
    goto L_1014fe1c8;  /* 0x1014fe1b8 */
L_1014fe1bc:;
    _objc_begin_catch(t1154, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe1bc */
    /* decoy store removed: slot never read */
L_1014fe1c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2df0)) + (0x0)));  /* runtime-computed target */  /* 0x1014fe274 */
    return 0;  /* 0x1014fe274 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3130)) + ((0 == (*(uint32_t *)(t1118)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fe294 */
    return 0;  /* 0x1014fe294 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2f60)));  /* runtime-computed target */  /* 0x1014fe2e0 */
    return 0;  /* 0x1014fe2e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xce0)) + ((0xc7070000 == (*(uint32_t *)(t1118)) ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fe2fc */
    return 0;  /* 0x1014fe2fc */
    /* 0x1014fe33c: umull x10, w10, w11 */
    t1155 = (((0x873bbe06 >> (*(uint32_t *)(t1118))) + 0x4b290000) | ~ 0xb90e0000) * (((0x873bbe06 >> (*(uint32_t *)(t1118))) + 0x4b290000) & ~ 0xb90e0000);  /* 0x1014fe364 */
    t1156 = (((0x873bbe06 >> (*(uint32_t *)(t1118))) + 0x4b290000) | 0xb90e0000) * (((0x873bbe06 >> (*(uint32_t *)(t1118))) + 0x4b290000) & 0xb90e0000) + t1155;  /* 0x1014fe370 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1157 = *(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xc90)) + ((((*(uint32_t *)(t1118) + 0x3d72f7ff) | ~ 0xae440000) != 0x6b590000 ? 1 : 0)));  /* 0x1014fe3d4 */
    ax_indirect_jump(t1157);  /* runtime-computed target */  /* 0x1014fe3dc */
    return 0;  /* 0x1014fe3dc */
    goto L_1014fead8;  /* 0x1014fe3e0 */
L_1014fe3e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1940)) + (0x1)));  /* runtime-computed target */  /* 0x1014fe430 */
    return 0;  /* 0x1014fe430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1930)) + (0x1)));  /* runtime-computed target */  /* 0x1014fe4a0 */
    return 0;  /* 0x1014fe4a0 */
    t1158 = (*(uint8_t *)((*(uint64_t *)(0xcb570000 + 0xc90)) + (0xf87a0000))) + (*(uint8_t *)((t1157) + (0xf87a0000))) - (*(uint8_t *)((*(uint64_t *)(0xcb570000 + 0xc90)) + (0xf87a0000))) & (*(uint8_t *)((t1157) + (0xf87a0000)));  /* 0x1014fe4ac */
    /* decoy store removed: slot never read */
    t1159 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1920)) + (((*(uint32_t *)(t1118) + 0xf87a0000) == 0x101fd8000 ? 1 : 0)));  /* 0x1014fe4cc */
    ax_indirect_jump(t1159);  /* runtime-computed target */  /* 0x1014fe4d4 */
    return 0;  /* 0x1014fe4d4 */
    /* 0x1014fe500: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    t1160 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1910)) + ((((0x1b7d6496d >> (*(uint32_t *)(t1118))) >> (*(uint32_t *)(t1118)) * 0x170d0000 + 0xe8af0000) < 0x9f30000 ? 1 : 0)));  /* 0x1014fe538 */
    ax_indirect_jump(t1160);  /* runtime-computed target */  /* 0x1014fe548 */
    return 0;  /* 0x1014fe548 */
    t1161 = (((0xf870000 & ~ (0x2bf134e6 / 0xf2bd706d)) | ((0x2bf134e6 / 0xf2bd706d) & ~ 0xf870000) + 0xcf620000) < 0x96ce0000 ? 1 : 0);  /* 0x1014fe57c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1900)) + (t1161)));  /* runtime-computed target */  /* 0x1014fe594 */
    return 0;  /* 0x1014fe594 */
    t1162 = (((0xf870000 & ~ (0x2bf134e6 / 0xf2bd706d)) | ((0x2bf134e6 / 0xf2bd706d) & ~ 0xf870000) + 0xcf620000) < 0x96ce0000 ? 1 : 0);  /* 0x1014fe5c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1900)) + (t1162)));  /* runtime-computed target */  /* 0x1014fe5e0 */
    return 0;  /* 0x1014fe5e0 */
    /* decoy store removed: slot never read */
    t1163 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x18f0)) + (((t1158 | 0x101fd8000) == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fe5f8 */
    ax_indirect_jump(t1163);  /* runtime-computed target */  /* 0x1014fe604 */
    return 0;  /* 0x1014fe604 */
L_1014fe608:;
    /* 0x1014fe644: umull x8, w8, w9 */
    t1164 = ((0xd7aa0000 & ~ (0x12212821a >> (*(uint32_t *)(t1118)))) | ((0x12212821a >> (*(uint32_t *)(t1118))) & ~ 0xd7aa0000) == 0xb6370000 ? 1 : 0);  /* 0x1014fe66c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1de0)) + (t1164)));  /* runtime-computed target */  /* 0x1014fe684 */
    return 0;  /* 0x1014fe684 */
    t1165 = sub_100008000(*(uint32_t *)(t1118) + 0x101fd2000, *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1930)) + (0x1)), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014fe690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3150)));  /* runtime-computed target */  /* 0x1014fe6b0 */
    return 0;  /* 0x1014fe6b0 */
    /* 0x1014fe6bc: svc #0x80 */
    /* 0x1014fe6c4: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fe6e0;  /* 0x1014fe6cc */
L_1014fe6d0:;
    /* 0x1014fe6dc: svc #0x80 */
L_1014fe6e0:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fe6f0 */
    t1166 = (((0x1e899376 / 0x78d111c7) | 0x9b890000) + 0x2e40000) + (0x5e9a0000 & ~ ((((0x1e899376 / 0x78d111c7) | 0x9b890000) + 0x2e40000) ^ 0x5e9a0000) - 0x5e9a0000);  /* 0x1014fe724 */
    /* 0x1014fe740: svc #0x80 */
    /* 0x1014fe748: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fe764;  /* 0x1014fe750 */
L_1014fe754:;
    /* 0x1014fe760: svc #0x80 */
L_1014fe764:;
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x8)) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fe774 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2170)) + ((t1166 < 0xd9760000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fe78c */
    return 0;  /* 0x1014fe78c */
    /* 0x1014fe7f0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t1167 = *(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xd00)) + (((0x5600dc8bd6e00000 >> (*(uint32_t *)(t1118))) == 0x79b10000 ? 1 : 0)));  /* 0x1014fe810 */
    ax_indirect_jump(t1167);  /* runtime-computed target */  /* 0x1014fe820 */
    return 0;  /* 0x1014fe820 */
    t1168 = (((0x5ee88a0a / 0x142b5e11) + 0x75400000) + (0xda080000 | ~ ((0x5ee88a0a / 0x142b5e11) + 0x75400000)) != 0x37950000 ? 1 : 0);  /* 0x1014fe850 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xcb570000 + 0xcf0)) + (t1168)));  /* runtime-computed target */  /* 0x1014fe86c */
    return 0;  /* 0x1014fe86c */
    t1169 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0xe5f80000, *(uint32_t *)(t1118));  /* 0x1014fe878 */
    t1170 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118));  /* 0x1014fe888 */
    t1171 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1170);  /* 0x1014fe890 */
    t1172 = (uint64_t)_dispatch_after(t1169, t1171, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe8a8 */
    _objc_release(t1171);  /* 0x1014fe8b0 */
    t1173 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0xe5f80000, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe914 */
    t1174 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe924 */
    t1175 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1174);  /* 0x1014fe92c */
    t1176 = (uint64_t)_dispatch_after(t1173, t1175, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe944 */
    _objc_release(t1175);  /* 0x1014fe94c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2970)) + (0x0)));  /* runtime-computed target */  /* 0x1014fe964 */
    return 0;  /* 0x1014fe964 */
    t1177 = sub_100af9a94(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014fe974 */
    /* decoy store removed: slot never read */
    goto L_1014fe98c;  /* 0x1014fe97c */
L_1014fe980:;
    _objc_begin_catch(t1177, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fe980 */
    /* decoy store removed: slot never read */
L_1014fe98c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2960)) + (0x0)));  /* runtime-computed target */  /* 0x1014fea38 */
    return 0;  /* 0x1014fea38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3150)));  /* runtime-computed target */  /* 0x1014fea58 */
    return 0;  /* 0x1014fea58 */
    t1178 = sub_1001badf4(0, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014fea5c */
    t1179 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014fea68 */
    t1180 = sub_1001badf4(t1179, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014feab0 */
    t1181 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014feabc */
    /* decoy store removed: slot never read */
    t1182 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3140)) + ((((0xb8050000 & ~ ((0x6b42a8d3 / 0x2283b751) | ~ 0xe5f80000)) + 0x5aa90000) < 0x36a00000 ? 1 : 0)));  /* 0x1014feacc */
    ax_indirect_jump(t1182);  /* runtime-computed target */  /* 0x1014fead4 */
    return 0;  /* 0x1014fead4 */
L_1014fead8:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_1014feb14;  /* 0x1014feaec */
L_1014feaf0:;
    return (uint64_t)0x33860000;  /* 0x1014feb10 */
L_1014feb14:;
    t1183 = (uint64_t)___stack_chk_fail(0x33860000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014feb14 */
    /* 0x1014feb20: svc #0x80 */
    /* 0x1014feb28: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014feb44;  /* 0x1014feb30 */
L_1014feb34:;
    /* 0x1014feb40: svc #0x80 */
L_1014feb44:;
    *(uint64_t *)((((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014feb54 */
    /* 0x1014febb0: svc #0x80 */
    /* 0x1014febb8: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014febd4;  /* 0x1014febc0 */
L_1014febc4:;
    /* 0x1014febd0: svc #0x80 */
L_1014febd4:;
    *(uint64_t *)((((((((((((t4 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014febe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2950)) + (0x0)));  /* runtime-computed target */  /* 0x1014febfc */
    return 0;  /* 0x1014febfc */
    /* decoy store removed: slot never read */
    t1184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3240)) + (((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2950)) + (0x0))) == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014fec58 */
    ax_indirect_jump(t1184);  /* runtime-computed target */  /* 0x1014fec64 */
    return 0;  /* 0x1014fec64 */
    t1185 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0xe5f80000, t1184);  /* 0x1014fec70 */
    t1186 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), t1184);  /* 0x1014fec80 */
    t1187 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1186);  /* 0x1014fec88 */
    t1188 = (uint64_t)_dispatch_after(t1185, t1187, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014feca0 */
    _objc_release(t1187);  /* 0x1014feca8 */
    /* 0x1014fecd4: umull x9, w8, w9 */
    t1189 = (0x468a0000 >> (*(uint32_t *)(t1118))) + ((0x79c28a5f / 0xf80b908f) & 0x97510000) - (0x468a0000 >> (*(uint32_t *)(t1118)));  /* 0x1014fece0 */
    t1190 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0xe5f80000, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fed0c */
    t1191 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fed1c */
    t1192 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1191);  /* 0x1014fed24 */
    t1193 = (uint64_t)_dispatch_after(t1190, t1192, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fed3c */
    _objc_release(t1192);  /* 0x1014fed44 */
    /* decoy store removed: slot never read */
    t1194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2190)) + ((((((t1189 >> (*(uint32_t *)(t1118))) - 0x7c830000) - 0xdb310000) + 0x7c830000) == 0xa6170000 ? 1 : 0)));  /* 0x1014fed54 */
    ax_indirect_jump(t1194);  /* runtime-computed target */  /* 0x1014fed5c */
    return 0;  /* 0x1014fed5c */
    t1195 = sub_100af9a94(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, t1148, t1149, t987);  /* 0x1014fed6c */
    /* decoy store removed: slot never read */
    goto L_1014fed84;  /* 0x1014fed74 */
L_1014fed78:;
    _objc_begin_catch(t1195, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fed78 */
    /* decoy store removed: slot never read */
L_1014fed84:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2180)));  /* runtime-computed target */  /* 0x1014fede0 */
    return 0;  /* 0x1014fede0 */
    __Unwind_Resume(0x2d6b0000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fede8 */
    _objc_begin_catch(0, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014fedec */
    /* decoy store removed: slot never read */
L_1014fedf8:;
    /* 0x1014fee20: svc #0x80 */
    /* 0x1014fee28: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fee44;  /* 0x1014fee30 */
L_1014fee34:;
    /* 0x1014fee40: svc #0x80 */
L_1014fee44:;
    *(uint64_t *)(((t5 - 0x10) - 0x10) - 0x10) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fee54 */
    goto L_1014f722c;  /* 0x1014fee78 */
L_1014fee7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x22d0)) + (0x1)));  /* runtime-computed target */  /* 0x1014fef08 */
    return 0;  /* 0x1014fef08 */
    t1196 = (*(uint64_t *)((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20)) & ~ 0x5de6ebdc;  /* 0x1014fef28 */
    t1197 = 0x5de6ebdc & ~ (*(uint64_t *)((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20));  /* 0x1014fef2c */
    t1198 = 0x5de6ebdc & (*(uint64_t *)((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20));  /* 0x1014fef34 */
    t1199 = 0x5de6ebdc | (*(uint64_t *)((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20));  /* 0x1014fef38 */
    /* decoy store removed: slot never read */
    t1200 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x22d0)) + 0x1290)) + (((((t1199 * t1198 + (t1197 * t1196)) + 0xf2ca0000) ^ 0x6d7b0000) < 0x8f740000 ? 1 : 0)));  /* 0x1014fef74 */
    ax_indirect_jump(t1200);  /* runtime-computed target */  /* 0x1014fef7c */
    return 0;  /* 0x1014fef7c */
    /* decoy store removed: slot never read */
    t1201 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x22d0)) + 0x1280)) + (*(uint8_t *)(0x4bd90000 + 0x129)));  /* 0x1014fef8c */
    ax_indirect_jump(t1201);  /* runtime-computed target */  /* 0x1014fef9c */
    return 0;  /* 0x1014fef9c */
    t1202 = (0xc562fc7472540db | (sp + (*(uint32_t *)(t1118)))) & ~ (0xc562fc7472540db & (sp + (*(uint32_t *)(t1118)))) - (*(uint32_t *)(t1118));  /* 0x1014fefd8 */
    /* 0x1014feff8: fcmp s1, #0.0 */
    /* 0x1014feffc: movi d2, #0000000000000000 */
    /* 0x1014ff000: fccmp s0, s2, #0, eq */
    /* decoy store removed: slot never read */
    t1203 = *(uint64_t *)((*(uint64_t *)(t979 + 0x3390)) + (((t1202 | t1148) & ~ (t1202 ^ t1148) < 0xe5710000 ? 1 : 0)));  /* 0x1014ff010 */
    ax_indirect_jump(t1203);  /* runtime-computed target */  /* 0x1014ff018 */
    return 0;  /* 0x1014ff018 */
    /* decoy store removed: slot never read */
    t1204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3380)) + (((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0) & (*(uint32_t *)(t1118))));  /* 0x1014ff034 */
    ax_indirect_jump(t1204);  /* runtime-computed target */  /* 0x1014ff03c */
    return 0;  /* 0x1014ff03c */
    /* 0x1014ff040: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101fd8000 + 0x60) = *(uint32_t *)(t1118);  /* 0x1014ff048 */
    *(uint64_t *)(0x101fd8000 + 0x68) = *(uint32_t *)(t1118);  /* 0x1014ff048 */
    *(uint64_t *)(0x101fd8000 + 0x40) = *(uint32_t *)(t1118);  /* 0x1014ff04c */
    *(uint64_t *)(0x101fd8000 + 0x48) = *(uint32_t *)(t1118);  /* 0x1014ff04c */
    *(uint64_t *)(0x101fd8000 + 0x20) = *(uint32_t *)(t1118);  /* 0x1014ff050 */
    *(uint64_t *)(0x101fd8000 + 0x28) = *(uint32_t *)(t1118);  /* 0x1014ff050 */
    *(uint64_t *)(0x101fd8000) = *(uint32_t *)(t1118);  /* 0x1014ff054 */
    *(uint64_t *)(0x101fd8000 + 0x8) = *(uint32_t *)(t1118);  /* 0x1014ff054 */
    *(uint64_t *)(0x4bd90000) = *(uint32_t *)(t1118);  /* 0x1014ff058 */
    *(uint64_t *)(0x4bd90000 + 0x8) = *(uint32_t *)(t1118);  /* 0x1014ff058 */
    t1205 = sub_1015a11fc(0x101fd8000, *(uint32_t *)(t1118), *(uint32_t *)(t1118), t1148, ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff060 */
    t1206 = sub_1015016dc(0x4bd90000, *(uint32_t *)(t1118), *(uint32_t *)(t1118), t1148, ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff068 */
    /* decoy store removed: slot never read */
    t1207 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3370)) + ((0x7658e976fb1bb89c == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014ff084 */
    ax_indirect_jump(t1207);  /* runtime-computed target */  /* 0x1014ff08c */
    return 0;  /* 0x1014ff08c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x13b0)) + (0x0)));  /* runtime-computed target */  /* 0x1014ff188 */
    return 0;  /* 0x1014ff188 */
    t1208 = (((((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80) - 0x20) == (*(uint32_t *)(t1118)) ? 1 : 0);  /* 0x1014ff190 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1ae0)) + (t1208)));  /* runtime-computed target */  /* 0x1014ff1a8 */
    return 0;  /* 0x1014ff1a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2780)) + (0x0)));  /* runtime-computed target */  /* 0x1014ff260 */
    return 0;  /* 0x1014ff260 */
    /* 0x1014ff26c: svc #0x80 */
    /* 0x1014ff274: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014ff290;  /* 0x1014ff27c */
L_1014ff280:;
    /* 0x1014ff28c: svc #0x80 */
L_1014ff290:;
    *(uint64_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014ff2a0 */
    /* 0x1014ff2e4: umull x8, w8, w9 */
    /* 0x1014ff304: svc #0x80 */
    /* 0x1014ff30c: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014ff328;  /* 0x1014ff314 */
L_1014ff318:;
    /* 0x1014ff324: svc #0x80 */
L_1014ff328:;
    *(uint64_t *)(*(uint32_t *)(((((((((t5 - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x10) - 0x20)) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014ff338 */
    /* decoy store removed: slot never read */
    t1209 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2770)) + (((0x184f40ea18cae358 >> (*(uint32_t *)(t1118))) >> (*(uint32_t *)(t1118)) != 0x962a0000 ? 1 : 0)));  /* 0x1014ff344 */
    ax_indirect_jump(t1209);  /* runtime-computed target */  /* 0x1014ff34c */
    return 0;  /* 0x1014ff34c */
    t1210 = sub_1001badf4(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118), sp + (*(uint32_t *)(t1118)), ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff350 */
    t1211 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118), sp + (*(uint32_t *)(t1118)), ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff35c */
    /* decoy store removed: slot never read */
    t1212 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2e00)) + ((t1211 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014ff374 */
    ax_indirect_jump(t1212);  /* runtime-computed target */  /* 0x1014ff37c */
    return 0;  /* 0x1014ff37c */
    /* 0x1014ff3d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t1213 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2c10)) + (((0x1c6589cb58b82914 >> (*(uint32_t *)(t1118))) == 0x5e040000 ? 1 : 0)));  /* 0x1014ff3f8 */
    ax_indirect_jump(t1213);  /* runtime-computed target */  /* 0x1014ff404 */
    return 0;  /* 0x1014ff404 */
    t1214 = sub_10148f018(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), *(uint32_t *)(t1118), sp + (*(uint32_t *)(t1118)), ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff410 */
    t1215 = sub_10148f018(a0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), *(uint32_t *)(t1118), sp + (*(uint32_t *)(t1118)), ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff464 */
    /* decoy store removed: slot never read */
    t1216 = *(uint64_t *)((*(uint64_t *)(0xb85d0000 + 0xd20)) + ((((((0x63cb881 / 0x82123bab) & 0xa1040000) | 0xe3b0000) * 0x43030000) == 0xcde60000 ? 1 : 0)));  /* 0x1014ff470 */
    ax_indirect_jump(t1216);  /* runtime-computed target */  /* 0x1014ff478 */
    return 0;  /* 0x1014ff478 */
    t1217 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), *(uint32_t *)(t1118), sp + (*(uint32_t *)(t1118)), ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff484 */
    t1218 = ((((((0x63cb881 / 0x82123bab) & 0xa1040000) | 0xe3b0000) * 0x43030000) == 0xcde60000 ? 1 : 0) + 0xffffffffc9871afb) & 0xce470000;  /* 0x1014ff4a8 */
    t1219 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), *(uint32_t *)(t1118), sp + (*(uint32_t *)(t1118)), ((t1202 | t1148) & ~ (t1202 ^ t1148) == 0xe5710000 ? 1 : 0), t1203);  /* 0x1014ff4c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3180)) + ((t1218 != 0xfce30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ff4dc */
    return 0;  /* 0x1014ff4dc */
    /* decoy store removed: slot never read */
    t1220 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3170)) + ((t1219 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014ff4f4 */
    ax_indirect_jump(t1220);  /* runtime-computed target */  /* 0x1014ff4fc */
    return 0;  /* 0x1014ff4fc */
    t1221 = ((0x88ca5db1 / 0xf0363579) | 0x31430000) * ((0x88ca5db1 / 0xf0363579) & 0x31430000) + ((0x88ca5db1 / 0xf0363579) & ~ 0x31430000) * (0x31430000 & ~ (0x88ca5db1 / 0xf0363579));  /* 0x1014ff538 */
    /* decoy store removed: slot never read */
    /* 0x1014ff5a8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t1222 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0xd50)) + (((0xdd35c009 >> (*(uint32_t *)(t1118))) < 0xb4990000 ? 1 : 0)));  /* 0x1014ff5c4 */
    ax_indirect_jump(t1222);  /* runtime-computed target */  /* 0x1014ff5cc */
    return 0;  /* 0x1014ff5cc */
L_1014ff5d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2e80)) + (0x1)));  /* runtime-computed target */  /* 0x1014ff69c */
    return 0;  /* 0x1014ff69c */
    __ZdlPvm((t1218 != 0xfce30000 ? 1 : 0), (*(uint64_t *)(0x4e9e0000 + 0x10)) - (t1218 != 0xfce30000 ? 1 : 0), *(uint32_t *)(t1118));  /* 0x1014ff6b0 */
    /* 0x1014ff6e4: umull x8, w8, w9 */
    t1223 = (*(uint64_t *)(0x4e9e0000 + 0x10)) & ~ (t1218 != 0xfce30000 ? 1 : 0) << (*(uint32_t *)(t1118)) - (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0);  /* 0x1014ff71c */
    __ZdlPvm((t1218 != 0xfce30000 ? 1 : 0), t1223, *(uint32_t *)(t1118));  /* 0x1014ff724 */
    /* decoy store removed: slot never read */
    t1224 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0xd80)) + ((((0x11c6bbfeb >> (*(uint32_t *)(t1118))) | 0xa1b20000) < 0xe4730000 ? 1 : 0)));  /* 0x1014ff734 */
    ax_indirect_jump(t1224);  /* runtime-computed target */  /* 0x1014ff73c */
    return 0;  /* 0x1014ff73c */
L_1014ff740:;
    *(uint64_t *)(0x11009a25 + 0x8) = *(uint64_t *)(0x11009a25);  /* 0x1014ff744 */
L_1014ff748:;
    *(uint64_t *)(0x11009a25 + 0x8) = *(uint64_t *)(0x11009a25);  /* 0x1014ff7a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t1203 + 0x35d0)) + (0x0)));  /* runtime-computed target */  /* 0x1014ff7b4 */
    return 0;  /* 0x1014ff7b4 */
L_1014ff7b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)));  /* runtime-computed target */  /* 0x1014ff7d8 */
    return 0;  /* 0x1014ff7d8 */
    t1225 = (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0) & ~ (0x7644f13 ^ (*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0));  /* 0x1014ff800 */
    t1226 = (((*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0) - t1225 + 0x7644f13) & ~ t1224) * (t1224 & ~ ((*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0) - t1225 + 0x7644f13));  /* 0x1014ff814 */
    t1227 = (((*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0) - t1225 + 0x7644f13) | t1224) * (((*(uint64_t *)(0x4e9e0000 + 0x10)) ^ (t1218 != 0xfce30000 ? 1 : 0) - t1225 + 0x7644f13) & t1224) + t1226;  /* 0x1014ff820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0xdb0)) + ((t1227 < 0xa2010000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ff850 */
    return 0;  /* 0x1014ff850 */
L_1014ff854:;
    /* indirect call through *(uint64_t *)(((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) */  /* 0x1014ff868 */
L_1014ff86c:;
    t1228 = (0x6aaf0424 | (t1218 != 0xfce30000 ? 1 : 0)) * (0x6aaf0424 & (t1218 != 0xfce30000 ? 1 : 0)) + (0x6aaf0424 & ~ (t1218 != 0xfce30000 ? 1 : 0)) * ((t1218 != 0xfce30000 ? 1 : 0) & ~ 0x6aaf0424);  /* 0x1014ff8a0 */
    /* indirect call through *(uint64_t *)(((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) */  /* 0x1014ff8d4 */
    /* decoy store removed: slot never read */
    t1229 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1e60)) + (((t1228 & 0x47c90000) < 0x6b820000 ? 1 : 0)));  /* 0x1014ff8e4 */
    ax_indirect_jump(t1229);  /* runtime-computed target */  /* 0x1014ff8ec */
    return 0;  /* 0x1014ff8ec */
    /* indirect call through *(uint64_t *)(((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) */  /* 0x1014ff8fc */
    t1230 = (0x4e9e0000 & ~ ((0x332db539 / 0xdf57e438) * 0xbd9d0000)) | (((0x332db539 / 0xdf57e438) * 0xbd9d0000) & ~ 0x4e9e0000) & ~ ((t1228 & 0x47c90000) < 0x6b820000 ? 1 : 0);  /* 0x1014ff930 */
    /* indirect call through *(uint64_t *)(((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) */  /* 0x1014ff954 */
    /* 0x1014ff960: ccmp x8, #0, #4, ne */
    t1231 = ((((((0x63cb881 / 0x82123bab) & 0xa1040000) | 0xe3b0000) * 0x43030000) == 0xcde60000 ? 1 : 0) != (*(uint32_t *)(t1118)) ? 1 : 0);  /* 0x1014ff964 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2ac0)) + ((t1230 != 0x28e40000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ff97c */
    return 0;  /* 0x1014ff97c */
    t1232 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ff988 */
    /* 0x1014ff9b4: umull x8, w8, w9 */
    t1233 = (0xb2950000 >> (*(uint32_t *)(t1118))) ^ (((((0x63cb881 / 0x82123bab) & 0xa1040000) | 0xe3b0000) * 0x43030000) == 0xcde60000 ? 1 : 0);  /* 0x1014ff9bc */
    t1234 = (0xb2950000 >> (*(uint32_t *)(t1118))) | (((((0x63cb881 / 0x82123bab) & 0xa1040000) | 0xe3b0000) * 0x43030000) == 0xcde60000 ? 1 : 0);  /* 0x1014ff9c0 */
    t1235 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ff9e0 */
    /* decoy store removed: slot never read */
    t1236 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x29c0)) + (((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0)));  /* 0x1014ff9f0 */
    ax_indirect_jump(t1236);  /* runtime-computed target */  /* 0x1014ff9f8 */
    return 0;  /* 0x1014ff9f8 */
    /* decoy store removed: slot never read */
    t1237 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x29b0)) + ((t1235 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014ffa10 */
    ax_indirect_jump(t1237);  /* runtime-computed target */  /* 0x1014ffa18 */
    return 0;  /* 0x1014ffa18 */
    t1238 = sub_100008000(*(uint32_t *)(t1118) + 0x101fd2000, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ffa24 */
    t1239 = sub_1001badf4(t1238, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ffa28 */
    t1240 = sub_101551628(*(uint32_t *)(t1118) + 0x101fd2000, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ffa34 */
    /* decoy store removed: slot never read */
    t1241 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2990)) + ((t1240 == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014ffa4c */
    ax_indirect_jump(t1241);  /* runtime-computed target */  /* 0x1014ffa54 */
    return 0;  /* 0x1014ffa54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x2980)) + (0x0)));  /* runtime-computed target */  /* 0x1014ffae4 */
    return 0;  /* 0x1014ffae4 */
    t1242 = sub_1015d6c8c(*(uint32_t *)(t1118) + 0x1020f5000, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ffaf0 */
    t1243 = (0x11b777aa / 0xf0259ab) | ((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0) & ~ (0x11b777aa / 0xf0259ab) ^ ((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0);  /* 0x1014ffb10 */
    t1244 = sub_1015d6c8c(*(uint32_t *)(t1118) + 0x1020f5000, (t1218 != 0xfce30000 ? 1 : 0), 0x62380000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ffb3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ffb50 */
    return 0;  /* 0x1014ffb50 */
    t1245 = (0xb1cdfb06 / 0xb66090b8) & ~ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* 0x1014ffb68 */
    t1246 = (0xb1cdfb06 / 0xb66090b8) | ~ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* 0x1014ffb6c */
    t1247 = (0xb1cdfb06 / 0xb66090b8) & (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* 0x1014ffb78 */
    t1248 = (0xb1cdfb06 / 0xb66090b8) | (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* 0x1014ffb7c */
    t1249 = (((t1248 * t1247 + (t1246 * t1245)) + 0xfa520000) | ~ 0x4de0000) * (((t1248 * t1247 + (t1246 * t1245)) + 0xfa520000) & ~ 0x4de0000);  /* 0x1014ffb9c */
    t1250 = (((t1248 * t1247 + (t1246 * t1245)) + 0xfa520000) | 0x4de0000) * (((t1248 * t1247 + (t1246 * t1245)) + 0xfa520000) & 0x4de0000) + t1249;  /* 0x1014ffba8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1af0)) + ((t1250 == 0x80ad0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ffbe0 */
    return 0;  /* 0x1014ffbe0 */
    t1251 = 0xb6400 & ~ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* 0x1014ffbf8 */
    t1252 = 0xb6400 ^ (*(uint64_t *)((*(uint64_t *)(0x19cb0000 + 0x12d0)) + ((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0))));  /* 0x1014ffbfc */
    /* decoy store removed: slot never read */
    t1253 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1970)) + ((((((t1252 + 0xb6400) - t1251) * 0x5f8c0000) & ~ 0x4de0000) > 0x3ffd0000 ? 1 : 0)));  /* 0x1014ffc44 */
    ax_indirect_jump(t1253);  /* runtime-computed target */  /* 0x1014ffc4c */
    return 0;  /* 0x1014ffc4c */
    t1254 = ((*(uint32_t *)(((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0) + 0x64)) == (*(uint32_t *)(*(uint32_t *)(t1118))) ? 1 : 0);  /* 0x1014ffc54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1960)) + (t1254)));  /* runtime-computed target */  /* 0x1014ffc6c */
    return 0;  /* 0x1014ffc6c */
    /* decoy store removed: slot never read */
    t1255 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1950)) + (((*(uint32_t *)(((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0) + 0x64)) == (*(uint32_t *)(t1118)) ? 1 : 0)));  /* 0x1014ffcb0 */
    ax_indirect_jump(t1255);  /* runtime-computed target */  /* 0x1014ffcbc */
    return 0;  /* 0x1014ffcbc */
L_1014ffcc0:;
    t1256 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0x165a00000, 0x62380000);  /* 0x1014ffcc8 */
    t1257 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), 0x62380000);  /* 0x1014ffcd8 */
    t1258 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1257);  /* 0x1014ffce0 */
    t1259 = (uint64_t)_dispatch_after(t1256, t1258, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014ffcf8 */
    _objc_release(t1258);  /* 0x1014ffd00 */
L_1014ffd04:;
    t1260 = (uint64_t)_dispatch_time(*(uint32_t *)(t1118), 0x165a00000, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014ffd38 */
    t1261 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(t1118), *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014ffd48 */
    t1262 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1261);  /* 0x1014ffd50 */
    t1263 = (uint64_t)_dispatch_after(t1260, t1262, *(uint32_t *)(t1118) + 0x101934000);  /* 0x1014ffd68 */
    _objc_release(t1262);  /* 0x1014ffd70 */
    /* decoy store removed: slot never read */
    t1264 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1da0)) + ((((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0)));  /* 0x1014ffd80 */
    ax_indirect_jump(t1264);  /* runtime-computed target */  /* 0x1014ffd88 */
    return 0;  /* 0x1014ffd88 */
L_1014ffd8c:;
    t1265 = sub_100af9a94(*(uint32_t *)(t1118) + 0x101fd2000, *(uint32_t *)(t1118), *(uint32_t *)(t1118) + 0x101934000, *(uint64_t *)(*(uint64_t *)(t1203 + 0x35b0)), 0x80c1900d, t1203);  /* 0x1014ffd98 */
    /* decoy store removed: slot never read */
    goto L_1014fedf8;  /* 0x1014ffda0 */
L_1014ffda4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1a30)));  /* runtime-computed target */  /* 0x1014ffdc8 */
    return 0;  /* 0x1014ffdc8 */
L_1014ffdcc:;
    t1266 = (*(uint32_t *)(((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0) + 0x64) + 0x21172fa3) - ((*(uint32_t *)(((t1234 & ~ t1233) == 0xfceb0000 ? 1 : 0) + 0x64)) & 0x21172fa3);  /* 0x1014ffdf4 */
    t1267 = *(uint64_t *)((((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0) + 0x48);  /* 0x1014ffe14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014ffe28 */
    return 0;  /* 0x1014ffe28 */
    /* 0x1014ffe34: svc #0x80 */
    /* 0x1014ffe3c: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014ffe58;  /* 0x1014ffe44 */
L_1014ffe48:;
    /* 0x1014ffe54: svc #0x80 */
L_1014ffe58:;
    *(uint64_t *)(sp + (*(uint32_t *)(t1118))) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014ffe64 */
    /* 0x1014ffeb8: svc #0x80 */
    /* 0x1014ffec0: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014ffedc;  /* 0x1014ffec8 */
L_1014ffecc:;
    /* 0x1014ffed8: svc #0x80 */
L_1014ffedc:;
    *(uint64_t *)(sp + (*(uint32_t *)(t1118))) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014ffee8 */
    /* decoy store removed: slot never read */
    t1268 = *(uint64_t *)((((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0) + 0x2c00);  /* 0x1014ffef0 */
    ax_indirect_jump(*(uint64_t *)((t1268) + (0x0)));  /* runtime-computed target */  /* 0x1014ffefc */
    return 0;  /* 0x1014ffefc */
    /* 0x1014fff08: svc #0x80 */
    /* 0x1014fff10: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fff2c;  /* 0x1014fff18 */
L_1014fff1c:;
    /* 0x1014fff28: svc #0x80 */
L_1014fff2c:;
    *(uint64_t *)((t1230 != 0x28e40000 ? 1 : 0)) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fff38 */
    /* 0x1014fff58: umull x8, w8, w9 */
    t1269 = (sp + (*(uint32_t *)(t1118))) & ~ ((0x9274dd75 >> (*(uint32_t *)(t1118))) & 0xebbd0000) + ((0x9274dd75 >> (*(uint32_t *)(t1118))) | 0xebbd0000);  /* 0x1014fff74 */
    t1270 = (sp + (*(uint32_t *)(t1118))) | ~ ((0x9274dd75 >> (*(uint32_t *)(t1118))) & 0xebbd0000) + ((0x9274dd75 >> (*(uint32_t *)(t1118))) | 0xebbd0000);  /* 0x1014fff78 */
    /* 0x1014fff98: svc #0x80 */
    /* 0x1014fffa0: svc #0x80 */
    if (((*(uint32_t *)(t1118)) <= (*(uint32_t *)(t1118)))) goto L_1014fffbc;  /* 0x1014fffa8 */
L_1014fffac:;
    /* 0x1014fffb8: svc #0x80 */
L_1014fffbc:;
    *(uint64_t *)((t1230 != 0x28e40000 ? 1 : 0)) = *(uint32_t *)(t1118) + 0x101552000;  /* 0x1014fffc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x2f50)) + (((t1269 | ~ t1270) < 0x1a570000 ? 1 : 0))));  /* runtime-computed target */  /* 0x1014fffdc */
    return 0;  /* 0x1014fffdc */
    t1271 = sub_101547480(((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80, t7, *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x1014fffe8 */
    uint64_t t_40 = sub_101547480(((((((((((t6 - 0x10) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x10) - 0x10) - 0x20) - 0x80, t7, *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x101500040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x1410)) + (0x0)));  /* runtime-computed target */  /* 0x101500058 */
    return 0;  /* 0x101500058 */
    _CFRelease((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0), t7, *(uint32_t *)(t1118));  /* 0x101500060 */
    v8_8c = ((0xffbf0e9e / 0x8131dcc7) | 0x0) * ((0xffbf0e9e / 0x8131dcc7) & 0x0) + ((0xffbf0e9e / 0x8131dcc7) & ~ 0x0) * (0x0 & ~ (0xffbf0e9e / 0x8131dcc7));  /* 0x10150008c */
    _CFRelease((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0), t7, *(uint32_t *)(t1118));  /* 0x1015000bc */
    /* decoy store removed: slot never read */
    v9_cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x14e0)) + ((((v8_8c | 0x15740000) + 0xc640000) < 0xa37b0000 ? 1 : 0)));  /* 0x1015000cc */
    ax_indirect_jump(v9_cc);  /* runtime-computed target */  /* 0x1015000d8 */
    return 0;  /* 0x1015000d8 */
    /* 0x101500108: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    v10_134 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t1118))) + 0x3250)) + ((((v9_cc - 0xb1aff606) + 0xdc0a0000) >> (*(uint32_t *)(t1118)) > 0xebdd0000 ? 1 : 0)));  /* 0x101500134 */
    ax_indirect_jump(v10_134);  /* runtime-computed target */  /* 0x10150013c */
    return 0;  /* 0x10150013c */
    *(uint64_t *)(0x0 + 0x20) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x101500144 */
    *(uint64_t *)(0x0 + 0x28) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x101500144 */
    *(uint8_t *)(0x0 + 0x40) = *(uint8_t *)(0x165a00000 + 0x40);  /* 0x10150014c */
    *(uint64_t *)(0x0) = *(uint32_t *)(0x165a00000);  /* 0x101500154 */
    *(uint64_t *)(0x0 + 0x8) = *(uint32_t *)(0x165a00000);  /* 0x101500154 */
    v9_180 = (*(uint64_t *)((((t6 - 0x10) - 0x10) - 0x10) - 0x20)) & ~ ((0xf8090486 / 0x99c1152d) + 0x5d70000) | ((0xf8090486 / 0x99c1152d) + 0x5d70000) & ~ (*(uint64_t *)((((t6 - 0x10) - 0x10) - 0x10) - 0x20));  /* 0x101500180 */
    /* 0x10150018c: umull x9, w9, w10 */
    *(uint8_t *)(0x0 + 0x40) = *(uint8_t *)(0x165a00000 + 0x40);  /* 0x1015001a8 */
    *(uint64_t *)(0x0 + 0x20) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x1015001b0 */
    *(uint64_t *)(0x0 + 0x28) = *(uint32_t *)(0x165a00000 + 0x20);  /* 0x1015001b0 */
    *(uint64_t *)(0x0) = *(uint32_t *)(0x165a00000);  /* 0x1015001b8 */
    *(uint64_t *)(0x0 + 0x8) = *(uint32_t *)(0x165a00000);  /* 0x1015001b8 */
    /* decoy store removed: slot never read */
    v9_1c8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1750)) + (((v9_180 >> (*(uint32_t *)(0x165a00000))) < 0x99290000 ? 1 : 0)));  /* 0x1015001c8 */
    ax_indirect_jump(v9_1c8);  /* runtime-computed target */  /* 0x1015001d0 */
    return 0;  /* 0x1015001d0 */
    v8_1dc = (*(uint64_t *)((((t6 - 0x10) - 0x10) - 0x10) - 0x20)) | (*(uint32_t *)(0x165a00000)) & (*(uint64_t *)((((t6 - 0x10) - 0x10) - 0x10) - 0x20)) ^ (*(uint32_t *)(0x165a00000));  /* 0x1015001dc */
    /* decoy store removed: slot never read */
    v8_1f4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1a40)) + ((v8_1dc == (*(uint32_t *)(0x165a00000)) ? 1 : 0)));  /* 0x1015001f4 */
    ax_indirect_jump(v8_1f4);  /* runtime-computed target */  /* 0x1015001fc */
    return 0;  /* 0x1015001fc */
    uint64_t t_208 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, t7, *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x101500208 */
    uint64_t t_214 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, t7, *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x101500214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x2e20)) + 0x8));  /* runtime-computed target */  /* 0x101500230 */
    return 0;  /* 0x101500230 */
    /* 0x101500280: umull x8, w8, w9 */
    /* indirect call through *(uint64_t *)(*(uint32_t *)(0x165a00000) + 0x10207a000) */  /* 0x1015002a4 */
    /* decoy store removed: slot never read */
    v9_2b8 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1a50)) + (((0x17bd438e6f78000 >> (*(uint32_t *)(0x165a00000))) > 0xe1780000 ? 1 : 0)));  /* 0x1015002b8 */
    ax_indirect_jump(v9_2b8);  /* runtime-computed target */  /* 0x1015002c0 */
    return 0;  /* 0x1015002c0 */
    _CFRelease((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0), t7, *(uint32_t *)(t1118));  /* 0x1015002c8 */
    v8_304 = (0xd8d0d6e02cd363d0 & ~ (t1230 != 0x28e40000 ? 1 : 0)) << (*(uint32_t *)(0x165a00000)) - (0xd8d0d6e02cd363d0 ^ (t1230 != 0x28e40000 ? 1 : 0));  /* 0x101500304 */
    v9_30c = 0x1b890000 & ~ (v8_304 | (((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0));  /* 0x10150030c */
    v8_314 = (v8_304 | (((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0)) & ~ 0x1b890000;  /* 0x101500314 */
    _CFRelease((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0), t7, *(uint32_t *)(t1118));  /* 0x101500330 */
    /* decoy store removed: slot never read */
    v8_340 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1690)) + (((v9_30c & ~ v8_314) != 0x394d0000 ? 1 : 0)));  /* 0x101500340 */
    ax_indirect_jump(v8_340);  /* runtime-computed target */  /* 0x101500348 */
    return 0;  /* 0x101500348 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x2a90)) + (0x0)));  /* runtime-computed target */  /* 0x1015003bc */
    return 0;  /* 0x1015003bc */
    uint64_t t_3c0 = sub_1018d7310(0, t7, *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x1015003c0 */
    uint64_t t_40c = sub_1018d7310(t_3c0, t7, *(uint32_t *)(t1118), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x10150040c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1a20)) + (0x1)));  /* runtime-computed target */  /* 0x101500424 */
    return 0;  /* 0x101500424 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) */  /* 0x10150043c */
    *(uint64_t *)(0x0 + 0xb0) = 0x1;  /* 0x101500440 */
    /* 0x101500480: umull x8, w8, w9 */
    v8_484 = (0xae70a4ca4804fb10 & ~ (t1230 != 0x28e40000 ? 1 : 0)) - ((t1230 != 0x28e40000 ? 1 : 0) & ~ 0xae70a4ca4804fb10) >> (*(uint32_t *)(0x165a00000));  /* 0x101500484 */
    /* indirect call through *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x10)) */  /* 0x1015004b8 */
    *(uint64_t *)(0x0 + 0xb0) = 0x1;  /* 0x1015004bc */
    /* decoy store removed: slot never read */
    v8_4cc = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x17e0)) + (((0x1b890000 & ~ v8_484) | (v8_484 & ~ 0x1b890000) > 0xf5180000 ? 1 : 0)));  /* 0x1015004cc */
    ax_indirect_jump(v8_4cc);  /* runtime-computed target */  /* 0x1015004d4 */
    return 0;  /* 0x1015004d4 */
L_1015004d8:;
    uint64_t t_4e0 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, (((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0), *(uint32_t *)(0x165a00000), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x1015004e0 */
L_1015004e4:;
    uint64_t t_560 = sub_100008000(*(uint32_t *)(0x165a00000) + 0x101fd2000, (((((t1243 ^ 0x39cd0000) | ~ 0x165a00000) == 0x4de0000 ? 1 : 0) - 0xe1830648) == 0x7a0c0000 ? 1 : 0), *(uint32_t *)(0x165a00000), *(uint64_t *)((*(uint64_t *)(0x80c1900d + 0x3450)) + (((t1266 * 0x9c9f0000) != 0xd4640000 ? 1 : 0))), 0x80c1900d, t1203);  /* 0x101500560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x1e00)) + (0x1)));  /* runtime-computed target */  /* 0x101500578 */
    return 0;  /* 0x101500578 */
    /* 0x101500584: svc #0x80 */
    /* 0x10150058c: svc #0x80 */
    if (((*(uint32_t *)(0x165a00000)) <= (*(uint32_t *)(0x165a00000)))) goto L_1015005a8;  /* 0x101500594 */
L_101500598:;
    /* 0x1015005a4: svc #0x80 */
L_1015005a8:;
    *(uint64_t *)(t4) = *(uint32_t *)(0x165a00000) + 0x101552000;  /* 0x1015005b8 */
    v8_5d8 = (((t1269 | ~ t1270) < 0x1a570000 ? 1 : 0) + 0x1c59b2774) - (((t1269 | ~ t1270) < 0x1a570000 ? 1 : 0) & 0x1c59b2774);  /* 0x1015005d8 */
    /* 0x10150060c: svc #0x80 */
    /* 0x101500614: svc #0x80 */
    if (((*(uint32_t *)(0x165a00000)) <= (*(uint32_t *)(0x165a00000)))) goto L_101500630;  /* 0x10150061c */
L_101500620:;
    /* 0x10150062c: svc #0x80 */
L_101500630:;
    *(uint64_t *)(t4) = *(uint32_t *)(0x165a00000) + 0x101552000;  /* 0x101500640 */
    /* decoy store removed: slot never read */
    v8_650 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x165a00000))) + 0x2de0)) + ((((v8_5d8 & 0x9eb90000) + 0xc5010000) > 0xb5f60000 ? 1 : 0)));  /* 0x101500650 */
    ax_indirect_jump(v8_650);  /* runtime-computed target */  /* 0x101500658 */
    return 0;  /* 0x101500658 */
}