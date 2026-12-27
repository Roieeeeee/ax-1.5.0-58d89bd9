/* helpers around 0x100e50000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100e552f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100e552f0 */
{
    uint64_t r_1f0 = 0;  /* reconstructed temporary */
    uint64_t r_20c = 0;  /* reconstructed temporary */
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t1_2 = 0;  /* reconstructed temporary */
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
    uint64_t v8_41c = 0;  /* reconstructed temporary */
    uint64_t v8_d14 = 0;  /* reconstructed temporary */
    uint64_t v8_f64 = 0;  /* reconstructed temporary */
    uint64_t v8_fdc = 0;  /* reconstructed temporary */
    uint64_t v9_3b0 = 0;  /* reconstructed temporary */
    uint64_t v11_efc = 0;  /* reconstructed temporary */
    uint64_t v14_91c = 0;  /* reconstructed temporary */
    uint64_t v14_ea8 = 0;  /* reconstructed temporary */
    uint64_t v15_1a0 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t fp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w4 = AX_UNKNOWN_REG;  /* register value not traced */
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
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd20];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x101e16938, ((((0xb58cef63 / 0xe8a2c8f6) & 0x3b7b976) + ((0xb58cef63 / 0xe8a2c8f6) | 0x3b7b976) * 0x780c175f) == 0x4fa2ff29 ? 1 : 0));  /* 0x100e55390 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x100e57c94 */
    return 0;  /* 0x100e57c94 */
L_100e57c98:;
    *(uint64_t *)((x25 + t1) + 0x148) = q0;  /* 0x100e57ca0 */
    *(uint64_t *)((x25 + t1) + 0x158) = 0x10edde24;  /* 0x100e57ca4 */
    *(uint64_t *)((x25 + t1) + 0x160) = w20;  /* 0x100e57cac */
    *(uint64_t *)(0xef122892 + 0xc0) = q1;  /* 0x100e57cb0 */
    *(uint64_t *)(0xef122892 + 0xc8) = q1;  /* 0x100e57cb0 */
    *(uint64_t *)(0xef122892 + 0xa0) = q1;  /* 0x100e57cb4 */
    *(uint64_t *)(0xef122892 + 0xa8) = q1;  /* 0x100e57cb4 */
    *(uint64_t *)(0xef122892 + 0x80) = q1;  /* 0x100e57cb8 */
    *(uint64_t *)(0xef122892 + 0x88) = q1;  /* 0x100e57cb8 */
    *(uint64_t *)(0xef122892 + 0x60) = q1;  /* 0x100e57cbc */
    *(uint64_t *)(0xef122892 + 0x68) = q1;  /* 0x100e57cbc */
    *(uint64_t *)(0xef122892 + 0x40) = q1;  /* 0x100e57cc0 */
    *(uint64_t *)(0xef122892 + 0x48) = q1;  /* 0x100e57cc0 */
    *(uint64_t *)(0xef122892 + 0x20) = q1;  /* 0x100e57cc4 */
    *(uint64_t *)(0xef122892 + 0x28) = q1;  /* 0x100e57cc4 */
    *(uint64_t *)(0xef122892) = q1;  /* 0x100e57cc8 */
    *(uint64_t *)(0xef122892 + 0x8) = q1;  /* 0x100e57cc8 */
    /* decoy store removed: slot never read */
    /* ldr x13, [x22 + 0x36a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((t1 == 0x700 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e57ce4 */
    return 0;  /* 0x100e57ce4 */
L_100e57ce8:;
    goto L_100e57c98;  /* 0x100e57cf8 */
L_100e57cfc:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x22 + 0x3690] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e57d90 */
    return 0;  /* 0x100e57d90 */
L_100e57d94:;
    t2 = ((*(uint32_t *)(x0 + 0x750)) / (*(uint32_t *)(0xc005adeeedea000 + 0x754)) ^ 0xa80000) | (*(uint64_t *)((x0) + (0x0))) & ~ ((*(uint32_t *)(x0 + 0x750)) / (*(uint32_t *)(0xc005adeeedea000 + 0x754)) ^ 0xa80000) & (*(uint64_t *)((x0) + (0x0)));  /* 0x100e57db4 */
    /* decoy store removed: slot never read */
    /* ldr x15, [x28 + 0x1dd0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (((t2 + 0x1) > x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e57ddc */
    return 0;  /* 0x100e57ddc */
L_100e57de0:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x17e0] (untracked base) */
    t3 = *(uint64_t *)((x0) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x48))) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38)) ? 1 : 0)));  /* 0x100e57e00 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100e57e08 */
    return 0;  /* 0x100e57e08 */
L_100e57e0c:;
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x17d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e57e84 */
    return 0;  /* 0x100e57e84 */
L_100e57e88:;
    /* decoy store removed: slot never read */
    /* ldr x13, [x21 + 0x17c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e57f08 */
    return 0;  /* 0x100e57f08 */
L_100e57f0c:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x17b0] (untracked base) */
    t4 = *(uint64_t *)((x0) + (((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x50)) == (*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x50)) ? 1 : 0)));  /* 0x100e57f1c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100e57f24 */
    return 0;  /* 0x100e57f24 */
L_100e57f28:;
    /* decoy store removed: slot never read */
    /* ldr x9, [x21 + 0x17a0] (untracked base) */
    t5 = *(uint64_t *)((x0) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x40)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x40)) ? 1 : 0)));  /* 0x100e57f48 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x100e57f50 */
    return 0;  /* 0x100e57f50 */
L_100e57f54:;
    /* decoy store removed: slot never read */
    /* ldr x11, [x21 + 0x1790] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x100e57f80 */
    return 0;  /* 0x100e57f80 */
L_100e57f84:;
    /* decoy store removed: slot never read */
    /* ldr x14, [x21 + 0x1780] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e57ff0 */
    return 0;  /* 0x100e57ff0 */
L_100e57ff4:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1770] (untracked base) */
    t6 = *(uint64_t *)((x0) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x48)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x48)) ? 1 : 0)));  /* 0x100e58040 */
    ax_indirect_jump(t6);  /* runtime-computed target */  /* 0x100e58048 */
    return 0;  /* 0x100e58048 */
L_100e5804c:;
    /* decoy store removed: slot never read */
    /* ldr x16, [x21 + 0x1730] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e5805c */
    return 0;  /* 0x100e5805c */
L_100e58060:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1720] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e58090 */
    return 0;  /* 0x100e58090 */
L_100e58094:;
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x1710] (untracked base) */
    t7 = *(uint64_t *)((x0) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0)) == (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0)) ? 1 : 0)));  /* 0x100e580a4 */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x100e580ac */
    return 0;  /* 0x100e580ac */
L_100e580b0:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1700] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x100e580c4 */
    return 0;  /* 0x100e580c4 */
L_100e580c8:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x16f0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x100e580e0 */
    return 0;  /* 0x100e580e0 */
L_100e580e4:;
    t8 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0) + 0x8)) == (*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x8)) ? 1 : 0);  /* 0x100e580e8 */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x16e0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t8)));  /* runtime-computed target */  /* 0x100e580fc */
    return 0;  /* 0x100e580fc */
L_100e58100:;
    t9 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0) + 0x10)) == (*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x10)) ? 1 : 0);  /* 0x100e5810c */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x16d0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t9)));  /* runtime-computed target */  /* 0x100e58120 */
    return 0;  /* 0x100e58120 */
L_100e58124:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x16c0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e58134 */
    return 0;  /* 0x100e58134 */
L_100e58138:;
    /* decoy store removed: slot never read */
    /* ldr x3, [x21 + 0x16b0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e581b8 */
    return 0;  /* 0x100e581b8 */
L_100e581bc:;
    t10 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0) + 0x18)) == (*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x18)) ? 1 : 0);  /* 0x100e581c0 */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x16a0] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t10)));  /* runtime-computed target */  /* 0x100e581d4 */
    return 0;  /* 0x100e581d4 */
L_100e581d8:;
    /* 0x100e58200: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x1690] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + ((((((0xc055ef4c / 0x41f1b0de) + 0xc671cc02) >> 0x3e) | 0x1abca0be) < 0x5e6b5c28 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e58234 */
    return 0;  /* 0x100e58234 */
L_100e58238:;
    /* decoy store removed: slot never read */
    /* ldr x3, [x21 + 0x1680] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e582ac */
    return 0;  /* 0x100e582ac */
L_100e582b0:;
    t11 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0) + 0x20)) == (*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x20)) ? 1 : 0);  /* 0x100e582b4 */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x1670] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t11)));  /* runtime-computed target */  /* 0x100e582c8 */
    return 0;  /* 0x100e582c8 */
L_100e582cc:;
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x1660] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e58338 */
    return 0;  /* 0x100e58338 */
L_100e5833c:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1650] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e58354 */
    return 0;  /* 0x100e58354 */
L_100e58358:;
    t12 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0) + 0x28)) == (*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x28)) ? 1 : 0);  /* 0x100e5835c */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x1640] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t12)));  /* runtime-computed target */  /* 0x100e58370 */
    return 0;  /* 0x100e58370 */
    /* decoy store removed: slot never read */
    /* ldr x1, [x21 + 0x1630] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e583bc */
    return 0;  /* 0x100e583bc */
    /* 0x100e583dc: umull x17, w17, w1 */
    /* decoy store removed: slot never read */
    /* ldr x3, [x21 + 0x1620] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e58428 */
    return 0;  /* 0x100e58428 */
    t13 = ((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x40)) + 0x0) + 0x30)) == (*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) ? 1 : 0);  /* 0x100e58430 */
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1610] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (t13)));  /* runtime-computed target */  /* 0x100e58444 */
    return 0;  /* 0x100e58444 */
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1760] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x1)));  /* runtime-computed target */  /* 0x100e5849c */
    return 0;  /* 0x100e5849c */
L_100e584a0:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1750] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e584ec */
    return 0;  /* 0x100e584ec */
L_100e584f0:;
    /* decoy store removed: slot never read */
    /* ldr x17, [x21 + 0x1740] (untracked base) */
    ax_indirect_jump(*(uint64_t *)((x0) + (0x0)));  /* runtime-computed target */  /* 0x100e5850c */
    return 0;  /* 0x100e5850c */
L_100e58510:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* ldr x8, [x28 + 0x1da0] (untracked base) */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = *(uint64_t *)((x0) + (0x0));  /* 0x100e5853c */
    ax_indirect_jump(*(uint64_t *)(x0));  /* runtime-computed target */  /* 0x100e58544 */
    return 0;  /* 0x100e58544 */
L_100e58548:;
    *(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) = 0;  /* 0x100e58548 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x8) = 0;  /* 0x100e58548 */
    *(uint8_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x18) = 0;  /* 0x100e5854c */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x10) = 0;  /* 0x100e58550 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x28) = 0;  /* 0x100e58554 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x30) = 0;  /* 0x100e58554 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x20) = q0 + 0x101e00000;  /* 0x100e58558 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x38) = q0;  /* 0x100e5855c */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x48) = q0;  /* 0x100e58564 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x50) = q0;  /* 0x100e5856c */
    /* 0x100e58570: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((x0) + (0x0)))) = q0;  /* 0x100e58574 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x8)) = q0;  /* 0x100e58574 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x20)) = q0;  /* 0x100e58578 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x28)) = q0;  /* 0x100e58578 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x40)) = q0;  /* 0x100e5857c */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x48)) = q0;  /* 0x100e5857c */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x60)) = q0;  /* 0x100e58580 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x68)) = q0;  /* 0x100e58580 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x80)) = q0;  /* 0x100e58584 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x88)) = q0;  /* 0x100e58584 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xa0)) = q0;  /* 0x100e58588 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xa8)) = q0;  /* 0x100e58588 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xc0)) = q0;  /* 0x100e5858c */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xc8)) = q0;  /* 0x100e5858c */
L_100e58590:;
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x8) = 0;  /* 0x100e58590 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x10) = 0;  /* 0x100e58590 */
    *(uint64_t *)(*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) = 0;  /* 0x100e58594 */
    *(uint8_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x18) = 0;  /* 0x100e58598 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x28) = 0;  /* 0x100e5859c */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x30) = 0;  /* 0x100e5859c */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x20) = q0 + 0x101e00000;  /* 0x100e585a0 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x38) = q0;  /* 0x100e585a4 */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x48) = q0;  /* 0x100e585ac */
    *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30)) + 0x50) = q0;  /* 0x100e585b4 */
    /* 0x100e585b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)((x0) + (0x0)))) = q0;  /* 0x100e585bc */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x8)) = q0;  /* 0x100e585bc */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x20)) = q0;  /* 0x100e585c0 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x28)) = q0;  /* 0x100e585c0 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x40)) = q0;  /* 0x100e585c4 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x48)) = q0;  /* 0x100e585c4 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x60)) = q0;  /* 0x100e585c8 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x68)) = q0;  /* 0x100e585c8 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x80)) = q0;  /* 0x100e585cc */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0x88)) = q0;  /* 0x100e585cc */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xa0)) = q0;  /* 0x100e585d0 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xa8)) = q0;  /* 0x100e585d0 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xc0)) = q0;  /* 0x100e585d4 */
    *(uint64_t *)(((*(uint64_t *)((x0) + (0x0))) + 0xc8)) = q0;  /* 0x100e585d4 */
    /* decoy store removed: slot never read */
    /* ldr x8, [x28 + 0x1d90] (untracked base) */
    ax_indirect_jump(*(uint64_t *)(x0 + 0x8));  /* runtime-computed target */  /* 0x100e585e8 */
    return 0;  /* 0x100e585e8 */
L_100e585ec:;
    /* decoy store removed: slot never read */
    t14 = sub_100ea0380(*(uint64_t *)(((uint64_t)ax_frame) + 0xc0), x25, *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30), 0x30aaffb8, *(uint64_t *)(x0 + 0x8), 0x101e18608);  /* 0x100e58600 */
    /* decoy store removed: slot never read */
L_100e5861c:;
    t15 = ((0xeb9d9425 / 0x14a9344c) | 0x736d0000) * ((0xeb9d9425 / 0x14a9344c) & 0x736d0000) + ((0xeb9d9425 / 0x14a9344c) | 0x8c920000) * ((0xeb9d9425 / 0x14a9344c) & 0x8c920000);  /* 0x100e58648 */
    t16 = (0xe9180000 | ~ (0xfbab0000 | ~ t15)) * (0xe9180000 & ~ (0xfbab0000 | ~ t15)) + ((0xfbab0000 | ~ t15) & q0) * (0xe9180000 & (0xfbab0000 | ~ t15));  /* 0x100e58670 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1d70)) + ((t16 < 0x46730000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e58694 */
    return 0;  /* 0x100e58694 */
L_100e58698:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1d60)) + (t14)));  /* runtime-computed target */  /* 0x100e586c0 */
    return 0;  /* 0x100e586c0 */
L_100e586c4:;
    t17 = sub_100ea89b4(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), x25, *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30), 0x30aaffb8, *(uint64_t *)(x0 + 0x8), 0x101e18608);  /* 0x100e586c8 */
    /* decoy store removed: slot never read */
L_100e586f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1d10)) + 0x8));  /* runtime-computed target */  /* 0x100e5870c */
    return 0;  /* 0x100e5870c */
L_100e58710:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1d00)) + (t17)));  /* runtime-computed target */  /* 0x100e58720 */
    return 0;  /* 0x100e58720 */
L_100e58724:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1cf0)) + 0x8));  /* runtime-computed target */  /* 0x100e58738 */
    return 0;  /* 0x100e58738 */
L_100e5873c:;
    t18 = sub_100e758dc((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + q0, x25, *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30), 0x30aaffb8, *(uint64_t *)(x0 + 0x8), 0x101e18608);  /* 0x100e58744 */
L_100e58748:;
    /* 0x100e58770: umull x8, w8, w9 */
    t19 = sub_100e758dc((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + q0, x25, *(uint64_t *)(((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x0) + 0x30), 0x30aaffb8, *(uint64_t *)(x0 + 0x8), 0x101e18608);  /* 0x100e5879c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ce0)) + ((((0x6ffed0d8 >> q0) | 0x1aed0000) < 0x60990000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e587b0 */
    return 0;  /* 0x100e587b0 */
L_100e587b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1cd0)) + (t19)));  /* runtime-computed target */  /* 0x100e587cc */
    return 0;  /* 0x100e587cc */
L_100e587d0:;
    /* 0x100e587f0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t20 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1cc0)) + (((0xfd2f0000 & ~ (((0x51fbfedf / 0xecc1e9ad) >> q0) >> q0)) > 0x995a0000 ? 1 : 0)));  /* 0x100e5881c */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x100e5882c */
    return 0;  /* 0x100e5882c */
L_100e58830:;
    t21 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) | (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x30)) & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) ^ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x30));  /* 0x100e58870 */
    /* 0x100e58878: ccmp x10, x13, #4, ne */
    /* 0x100e5887c: ccmp x12, x8, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1cb0)) + (0x0)));  /* runtime-computed target */  /* 0x100e588a4 */
    return 0;  /* 0x100e588a4 */
L_100e588a8:;
    t22 = ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x30)) == q0 ? 1 : 0) ^ (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) != q0 ? 1 : 0) ^ q0);  /* 0x100e588a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ca0)) + ((/* csinc */ 0) & (t22 ^ q0))));  /* runtime-computed target */  /* 0x100e588c4 */
    return 0;  /* 0x100e588c4 */
L_100e588c8:;
    /* 0x100e588d4: ccmp x8, #0, #4, eq */
    /* decoy store removed: slot never read */
    t23 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c90)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) != q0 ? 1 : 0)));  /* 0x100e588e4 */
    ax_indirect_jump(t23);  /* runtime-computed target */  /* 0x100e588ec */
    return 0;  /* 0x100e588ec */
L_100e588f0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1c80)));  /* runtime-computed target */  /* 0x100e58900 */
    return 0;  /* 0x100e58900 */
L_100e58904:;
    t24 = ((0x60a9cd3f / 0xfcd5625b) | 0xd1b00000) * ((0x60a9cd3f / 0xfcd5625b) & 0xd1b00000) + ((0x60a9cd3f / 0xfcd5625b) & 0x2e4f0000) * (0xd1b00000 & ~ (0x60a9cd3f / 0xfcd5625b));  /* 0x100e5893c */
    /* 0x100e5897c: ccmp x9, x11, #2, eq */
    /* 0x100e58984: ccmp x11, x9, #0, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c70)) + ((((t24 | 0x9a310000) + 0x3e690000) > 0xbc6a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5899c */
    return 0;  /* 0x100e5899c */
L_100e589a0:;
    goto L_100e58904;  /* 0x100e589a0 */
L_100e589a4:;
    /* decoy store removed: slot never read */
    t25 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c60)) + ((((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) >> q0) < q0 ? 1 : 0)));  /* 0x100e589ac */
    ax_indirect_jump(t25);  /* runtime-computed target */  /* 0x100e589b4 */
    return 0;  /* 0x100e589b4 */
L_100e589b8:;
    /* 0x100e589d4: umull x8, w8, w9 */
    t26 = ((0x77663b3ac936ed >> q0) | 0x60560000) * ((0x77663b3ac936ed >> q0) & 0x60560000) + ((0x77663b3ac936ed >> q0) & q0) * (0x60560000 & ~ (0x77663b3ac936ed >> q0));  /* 0x100e589f8 */
    /* decoy store removed: slot never read */
    t27 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c50)) + (((t26 + (t26 ^ 0xc7da0000)) - (t26 & 0x38250000) == 0x1b200000 ? 1 : 0)));  /* 0x100e58a34 */
    ax_indirect_jump(t27);  /* runtime-computed target */  /* 0x100e58a3c */
    return 0;  /* 0x100e58a3c */
L_100e58a40:;
    /* 0x100e58ac0: ccmp x8, #0x10, #0, hi */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c40)) + (0x1)));  /* runtime-computed target */  /* 0x100e58ad8 */
    return 0;  /* 0x100e58ad8 */
L_100e58adc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c30)) + (0x0)));  /* runtime-computed target */  /* 0x100e58aec */
    return 0;  /* 0x100e58aec */
    /* 0x100e58b04: umaddl x0, w8, w9, x10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c10)) + 0x8));  /* runtime-computed target */  /* 0x100e58b28 */
    return 0;  /* 0x100e58b28 */
L_100e58b2c:;
    goto L_100e58a40;  /* 0x100e58b2c */
L_100e58b30:;
    *(uint64_t *)(0xd1b00000) = 0;  /* 0x100e58b30 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = 0;  /* 0x100e58b34 */
L_100e58b38:;
    t28 = (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c10)) + 0x8)) & (q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8))) >> (*(uint64_t *)(t19 + 0x10));  /* 0x100e58b44 */
    *(uint64_t *)(0xd1b00000) = 0;  /* 0x100e58b48 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8)) = 0;  /* 0x100e58b4c */
    /* 0x100e58b60: ccmp x11, x10, #2, ls */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1c00)));  /* runtime-computed target */  /* 0x100e58b78 */
    return 0;  /* 0x100e58b78 */
L_100e58b7c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1bf0)) + ((q0 > (q0 ^ t28) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e58b90 */
    return 0;  /* 0x100e58b90 */
L_100e58b94:;
    /* ldr x3, [x25 + 0xb50] (untracked base) */
    t29 = sub_1013e63c0(((q0 - 0x678aaf94fdce0000) + 0x678aaf94fdce0000) + (t28 << q0), *(uint64_t *)(((uint64_t)ax_frame) + 0xb0), q0, x0, *(uint64_t *)(x0 + 0x8), 0x101e18608);  /* 0x100e58bc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1be0)) + (t29)));  /* runtime-computed target */  /* 0x100e58bd8 */
    return 0;  /* 0x100e58bd8 */
L_100e58bdc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1bd0)) + (0x0)));  /* runtime-computed target */  /* 0x100e58c44 */
    return 0;  /* 0x100e58c44 */
L_100e58c48:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1bc0)) + (0x1)));  /* runtime-computed target */  /* 0x100e58cc4 */
    return 0;  /* 0x100e58cc4 */
L_100e58cc8:;
    /* decoy store removed: slot never read */
    t30 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ba0)) + (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + 0x10)) == q0 ? 1 : 0)));  /* 0x100e58cdc */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x100e58ce4 */
    return 0;  /* 0x100e58ce4 */
L_100e58ce8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b90)) + 0x8));  /* runtime-computed target */  /* 0x100e58d04 */
    return 0;  /* 0x100e58d04 */
L_100e58d08:;
    t31 = ((q0 + 0xa0880102) | 0x961a0000) * ((q0 + 0xa0880102) & 0x961a0000) + ((q0 + 0xa0880102) | w23) * ((q0 + 0xa0880102) & w23);  /* 0x100e58d3c */
    t32 = ((t31 & 0x3f190000) | w27) * ((t31 & 0x3f190000) & w27) + (t31 & 0x2b100000) * (w27 & ~ (t31 & 0x3f190000));  /* 0x100e58d68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b80)) + ((t32 < 0x9bcf0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e58d90 */
    return 0;  /* 0x100e58d90 */
L_100e58d94:;
    t33 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130))) > (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) ? 1 : 0);  /* 0x100e58d98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b70)) + (t33)));  /* runtime-computed target */  /* 0x100e58dac */
    return 0;  /* 0x100e58dac */
L_100e58db0:;
    t34 = (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130))) & ~ (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28));  /* 0x100e58db0 */
    t35 = (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) & ~ (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x130)));  /* 0x100e58db4 */
    /* decoy store removed: slot never read */
    t36 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b60)) + (((t35 - t34) > ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x130)) + 0x10)) - q0) ? 1 : 0)));  /* 0x100e58dd0 */
    ax_indirect_jump(t36);  /* runtime-computed target */  /* 0x100e58dd8 */
    return 0;  /* 0x100e58dd8 */
L_100e58ddc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1b40)));  /* runtime-computed target */  /* 0x100e58dec */
    return 0;  /* 0x100e58dec */
L_100e58df0:;
    /* decoy store removed: slot never read */
    t37 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b30)) + (((0x50acc07fdcfaa8 | w22) * (0x50acc07fdcfaa8 & w22) + (0x25800000 * (w22 & ~ 0x50acc07fdcfaa8)) < 0xb70d0000 ? 1 : 0)));  /* 0x100e58e68 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100e58e70 */
    return 0;  /* 0x100e58e70 */
L_100e58e74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b20)) + (((q0 + q0) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e58e98 */
    return 0;  /* 0x100e58e98 */
L_100e58e9c:;
    /* 0x100e58ec0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t38 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b10)) + (((((0x7db5fbfd >> q0) + 0x49f70000) | 0xa5970000) > 0xc76d0000 ? 1 : 0)));  /* 0x100e58f00 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100e58f0c */
    return 0;  /* 0x100e58f0c */
L_100e58f10:;
    /* 0x100e58f3c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b00)) + ((((0x76d178a2 >> q0) + 0xdbce0000) < 0xb1e30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e58f74 */
    return 0;  /* 0x100e58f74 */
L_100e58f78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1af0)) + (*(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x28))));  /* runtime-computed target */  /* 0x100e58f88 */
    return 0;  /* 0x100e58f88 */
L_100e58f8c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1ae0)));  /* runtime-computed target */  /* 0x100e58f9c */
    return 0;  /* 0x100e58f9c */
L_100e58fa0:;
    /* 0x100e58fc4: ccmp x9, #8, #0, ls */
    t39 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0))) < (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) ? 1 : 0);  /* 0x100e58fc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ad0)) + (0x1)));  /* runtime-computed target */  /* 0x100e58fdc */
    return 0;  /* 0x100e58fdc */
L_100e58fe0:;
    /* 0x100e59004: ccmp x9, #8, #0, ls */
    t40 = ((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0))) < (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) ? 1 : 0);  /* 0x100e59008 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ad0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5901c */
    return 0;  /* 0x100e5901c */
L_100e59020:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ac0)) + (t40)));  /* runtime-computed target */  /* 0x100e59030 */
    return 0;  /* 0x100e59030 */
L_100e59034:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ab0)) + 0x8));  /* runtime-computed target */  /* 0x100e59048 */
    return 0;  /* 0x100e59048 */
L_100e5904c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1aa0)) + 0x8));  /* runtime-computed target */  /* 0x100e5905c */
    return 0;  /* 0x100e5905c */
L_100e59060:;
    t41 = ((t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)) - 0xaf2fb442bb4a0000) - (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)));  /* 0x100e59074 */
    /* decoy store removed: slot never read */
    t42 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a90)) + (((t41 + 0xaf2fb442bb4a0000) > ((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) - q0) ? 1 : 0)));  /* 0x100e59090 */
    ax_indirect_jump(t42);  /* runtime-computed target */  /* 0x100e59098 */
    return 0;  /* 0x100e59098 */
L_100e5909c:;
    /* decoy store removed: slot never read */
    t43 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a70)) + (((((q0 + 0x82a0ffff) & 0xdad90000) ^ 0x36410000) > 0xde0b0000 ? 1 : 0)));  /* 0x100e59100 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x100e59118 */
    return 0;  /* 0x100e59118 */
L_100e5911c:;
    /* 0x100e59124: ccmp x8, #0, #4, hs */
    /* 0x100e59128: ccmp x11, x9, #2, ne */
    /* decoy store removed: slot never read */
    t44 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1b50)) + (((((q0 + 0x82a0ffff) & 0xdad90000) ^ 0x36410000) > 0xde0b0000 ? 1 : 0)));  /* 0x100e59138 */
    ax_indirect_jump(t44);  /* runtime-computed target */  /* 0x100e59140 */
    return 0;  /* 0x100e59140 */
L_100e59144:;
    /* decoy store removed: slot never read */
    t45 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a70)) + (((((q0 + 0x82a0ffff) & 0xdad90000) ^ 0x36410000) > 0xde0b0000 ? 1 : 0)));  /* 0x100e591a0 */
    ax_indirect_jump(t45);  /* runtime-computed target */  /* 0x100e591b8 */
    return 0;  /* 0x100e591b8 */
L_100e591bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a60)) + (0x0)));  /* runtime-computed target */  /* 0x100e5923c */
    return 0;  /* 0x100e5923c */
L_100e59240:;
    /* decoy store removed: slot never read */
    t46 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a50)) + ((((*(uint64_t *)(t43 + 0x8)) + 0xaf2fb442bb4a0000) == q0 ? 1 : 0)));  /* 0x100e59250 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x100e59258 */
    return 0;  /* 0x100e59258 */
L_100e5925c:;
    t47 = sub_100eb2a1c(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)), *(uint64_t *)(((uint64_t)ax_frame) + 0xa8), q0, x25, 0x101e18608);  /* 0x100e5926c */
    /* decoy store removed: slot never read */
L_100e59288:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a30)) + (0x0)));  /* runtime-computed target */  /* 0x100e592f0 */
    return 0;  /* 0x100e592f0 */
L_100e592f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a20)) + (t47)));  /* runtime-computed target */  /* 0x100e59304 */
    return 0;  /* 0x100e59304 */
L_100e59308:;
    t48 = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a20)) + (t47)))) == (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa8))) ? 1 : 0);  /* 0x100e59318 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a10)) + (t48)));  /* runtime-computed target */  /* 0x100e5932c */
    return 0;  /* 0x100e5932c */
L_100e59330:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1a00)) + (0x0)));  /* runtime-computed target */  /* 0x100e593ac */
    return 0;  /* 0x100e593ac */
L_100e593b0:;
    /* 0x100e593cc: umull x8, w8, w9 */
    t49 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38)) | ~ (q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8))) ^ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38));  /* 0x100e5940c */
    t50 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38)) & (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38)) | ~ (q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)));  /* 0x100e59410 */
    /* decoy store removed: slot never read */
    t51 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x19f0)) + (((((0x39d2c16c / 0x691eb585) >> q0) + 0xf7a00000) > 0xb7c40000 ? 1 : 0)));  /* 0x100e5942c */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100e59434 */
    return 0;  /* 0x100e59434 */
L_100e59438:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x19e0)) + ((((/* csinc */ 0) + q0) > q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5945c */
    return 0;  /* 0x100e5945c */
L_100e59460:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1c10)) + 0x8));  /* runtime-computed target */  /* 0x100e5947c */
    return 0;  /* 0x100e5947c */
L_100e59480:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x19c0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5951c */
    return 0;  /* 0x100e5951c */
    /* 0x100e59520: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = q0;  /* 0x100e59528 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x8) = q0;  /* 0x100e59528 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x20) = q0;  /* 0x100e5952c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x28) = q0;  /* 0x100e5952c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x19b0)) + 0x8));  /* runtime-computed target */  /* 0x100e59548 */
    return 0;  /* 0x100e59548 */
    /* 0x100e5954c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x20) = q0;  /* 0x100e59554 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x28) = q0;  /* 0x100e59554 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = q0;  /* 0x100e59558 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x8) = q0;  /* 0x100e59558 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) = q0;  /* 0x100e5955c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x8) = q0;  /* 0x100e5955c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x20) = q0;  /* 0x100e59560 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + 0x28) = q0;  /* 0x100e59560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x19b0)) + 0x8));  /* runtime-computed target */  /* 0x100e5957c */
    return 0;  /* 0x100e5957c */
    t52 = sub_100ea89b4(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)), *(uint64_t *)(((uint64_t)ax_frame) + 0xa8), q0, x25, 0x101e18608);  /* 0x100e59584 */
    /* 0x100e595b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1990)) + 0x8));  /* runtime-computed target */  /* 0x100e595f8 */
    return 0;  /* 0x100e595f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1980)) + (t52)));  /* runtime-computed target */  /* 0x100e5960c */
    return 0;  /* 0x100e5960c */
    t53 = sub_100e758dc((t28 << q0) + q0, (t28 << q0) + (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x28)), *(uint64_t *)(((uint64_t)ax_frame) + 0xa8), q0, x25, 0x101e18608);  /* 0x100e59618 */
    /* decoy store removed: slot never read */
    t54 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1970)) + (((*(uint64_t *)((t28 << q0) + 0x40)) > (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)) ? 0 : t53)));  /* 0x100e59634 */
    ax_indirect_jump(t54);  /* runtime-computed target */  /* 0x100e5963c */
    return 0;  /* 0x100e5963c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1960)) + 0x8));  /* runtime-computed target */  /* 0x100e59664 */
    return 0;  /* 0x100e59664 */
    /* 0x100e59684: umull x8, w8, w9 */
    /* 0x100e596bc: ccmp x9, #0xf, #0, ls */
    /* decoy store removed: slot never read */
    t55 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1950)) + (((((0xcb8375f >> q0) + 0x1310000) - ((0xcb8375f >> q0) & 0x1310000) * 0x432a0000) != 0xad400000 ? 1 : 0)));  /* 0x100e596d4 */
    ax_indirect_jump(t55);  /* runtime-computed target */  /* 0x100e596dc */
    return 0;  /* 0x100e596dc */
    t56 = ((/* subs */ 0) < q0 ? 1 : 0) - ((((0xcb8375f >> q0) + 0x1310000) - ((0xcb8375f >> q0) & 0x1310000) * 0x432a0000) > 0xad400000 ? 1 : 0);  /* 0x100e596e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1940)) + (t56 & q0)));  /* runtime-computed target */  /* 0x100e59700 */
    return 0;  /* 0x100e59700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1920)) + ((((0x9040000 << q0) - 0x47762ca21d0e9dac) < 0x13ab0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59768 */
    return 0;  /* 0x100e59768 */
    t57 = (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38)) - ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + 0x38)) - q0) & (q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)));  /* 0x100e59784 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1910)) + 0x8));  /* runtime-computed target */  /* 0x100e597a4 */
    return 0;  /* 0x100e597a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t58 = sub_100eb37a8(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + q0, q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)), x25, q0, 0x101e18608);  /* 0x100e597c0 */
    /* decoy store removed: slot never read */
    t59 = ((0x8e157113 / 0xa9657541) | 0x6e280000) * ((0x8e157113 / 0xa9657541) & 0x6e280000) + ((0x8e157113 / 0xa9657541) & 0x91d70000) * (0x6e280000 & ~ (0x8e157113 / 0xa9657541));  /* 0x100e59800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1900)) + ((((t59 ^ 0x52200000) & t59) == 0x8daa0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59838 */
    return 0;  /* 0x100e59838 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x18f0)) + 0x8));  /* runtime-computed target */  /* 0x100e59850 */
    return 0;  /* 0x100e59850 */
    /* decoy store removed: slot never read */
    t60 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x18e0)) + (((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x18f0)) + 0x8)) == q0 ? 1 : 0)));  /* 0x100e59868 */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100e59870 */
    return 0;  /* 0x100e59870 */
    t61 = sub_100eb2a1c(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), t58, (*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) + q0, (t57 < (q0 - q0) ? t57 : q0 - q0), x25, 0x101e18608);  /* 0x100e59888 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x18d0)) + (t61)));  /* runtime-computed target */  /* 0x100e598a0 */
    return 0;  /* 0x100e598a0 */
    /* decoy store removed: slot never read */
    /* 0x100e59928: umull x8, w8, w9 */
    t62 = (((((0x28865e0c / 0x9f6ed359) + 0x290d0000) >> q0) >> q0) + 0x84a70000) - (0x84a70000 & ((((0x28865e0c / 0x9f6ed359) + 0x290d0000) >> q0) >> q0));  /* 0x100e59938 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x18b0)) + ((t62 > 0xbe680000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5995c */
    return 0;  /* 0x100e5995c */
    t63 = sub_100eb37a8(t61, (*(uint64_t *)(((uint64_t)ax_frame) + 0xd8)) + q0, q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)), x25, q0, 0x101e18608);  /* 0x100e59974 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x18a0)) + 0x8));  /* runtime-computed target */  /* 0x100e59990 */
    return 0;  /* 0x100e59990 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1890)) + (0x1)));  /* runtime-computed target */  /* 0x100e599fc */
    return 0;  /* 0x100e599fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1880)) + ((t63 == t58 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59a20 */
    return 0;  /* 0x100e59a20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1930)) + (((q0 + (t57 < (q0 - q0) ? t57 : q0 - q0)) > q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59a40 */
    return 0;  /* 0x100e59a40 */
    /* 0x100e59a60: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1840)) + ((((0x1624e5388 >> q0) ^ 0x7eab0000) > 0x3ff00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59a98 */
    return 0;  /* 0x100e59a98 */
L_100e59a9c:;
    t64 = (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x90))) ^ (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xa0))) | (*(uint64_t *)(((uint64_t)ax_frame) + 0x90)) ^ (*(uint64_t *)(((uint64_t)ax_frame) + 0xa0));  /* 0x100e59b38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1830)) + (((q0 + 0x7fffffff) > 0x94d70000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59b58 */
    return 0;  /* 0x100e59b58 */
L_100e59b5c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1820)) + (q0 & (t64 == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59b94 */
    return 0;  /* 0x100e59b94 */
L_100e59b98:;
    /* decoy store removed: slot never read */
L_100e59bb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1d40)) + (0x1)));  /* runtime-computed target */  /* 0x100e59c1c */
    return 0;  /* 0x100e59c1c */
L_100e59c20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1d30)) + (((t64 != q0 ? 1 : 0) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59c44 */
    return 0;  /* 0x100e59c44 */
L_100e59c48:;
L_100e59c50:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x15d0)) + (0x0)));  /* runtime-computed target */  /* 0x100e59cbc */
    return 0;  /* 0x100e59cbc */
    t65 = (((0xea6cb613 / 0x5b27df8a) & 0xeafc0000) - (0x15030000 & ~ (0xea6cb613 / 0x5b27df8a)) + 0x1fe80000) + (0x51d50000 | ~ (((0xea6cb613 / 0x5b27df8a) & 0xeafc0000) - (0x15030000 & ~ (0xea6cb613 / 0x5b27df8a)) + 0x1fe80000));  /* 0x100e59d08 */
    /* ldr w8, [x25 + 0x144] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x15c0)) + (((t65 + q0) > 0x6cb30000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59d34 */
    return 0;  /* 0x100e59d34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x15b0)) + (((q0 + 0x0) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59d58 */
    return 0;  /* 0x100e59d58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1da0)));  /* runtime-computed target */  /* 0x100e59d80 */
    return 0;  /* 0x100e59d80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1860)));  /* runtime-computed target */  /* 0x100e59da4 */
    return 0;  /* 0x100e59da4 */
L_100e59da8:;
    /* decoy store removed: slot never read */
L_100e59e1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1800)) + (0x0)));  /* runtime-computed target */  /* 0x100e59e98 */
    return 0;  /* 0x100e59e98 */
L_100e59e9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x17f0)) + (0x87500047 & q0)));  /* runtime-computed target */  /* 0x100e59eb8 */
    return 0;  /* 0x100e59eb8 */
L_100e59ebc:;
    /* 0x100e59ee0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x15a0)) + ((((0x4280531628efa6ed >> q0) + 0x4a750000) < 0x419a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59f14 */
    return 0;  /* 0x100e59f14 */
    t66 = (uint64_t)_memcpy(*(uint64_t *)(((uint64_t)ax_frame) + 0x98), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), q0);  /* 0x100e59f24 */
    _memcpy(*(uint64_t *)(((uint64_t)ax_frame) + 0x98), *(uint64_t *)(((uint64_t)ax_frame) + 0xd8), q0);  /* 0x100e59f34 */
    /* ldr w8, [x25 + 0x144] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1590)));  /* runtime-computed target */  /* 0x100e59f4c */
    return 0;  /* 0x100e59f4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1580)) + (((q0 + 0x0) < x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e59f84 */
    return 0;  /* 0x100e59f84 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1560)) + (0x1)));  /* runtime-computed target */  /* 0x100e59fe8 */
    return 0;  /* 0x100e59fe8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1550)) + (0x87500047 & q0)));  /* runtime-computed target */  /* 0x100e5a008 */
    return 0;  /* 0x100e5a008 */
L_100e5a00c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1600)) + (0x1)));  /* runtime-computed target */  /* 0x100e5a068 */
    return 0;  /* 0x100e5a068 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20) = q0 + 0x101e00000;  /* 0x100e5a078 */
    /* 0x100e5a098: umull x8, w8, w9 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20) = q0 + 0x101e00000;  /* 0x100e5a0d4 */
    /* decoy store removed: slot never read */
    t67 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x15f0)) + (((((0x9058a0c4 >> q0) ^ 0x51240000) + 0xe2600000) > 0xc74a0000 ? 1 : 0)));  /* 0x100e5a0e0 */
    ax_indirect_jump(t67);  /* runtime-computed target */  /* 0x100e5a0e8 */
    return 0;  /* 0x100e5a0e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e5a10c */
    return 0;  /* 0x100e5a10c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e5a130 */
    return 0;  /* 0x100e5a130 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e5a154 */
    return 0;  /* 0x100e5a154 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e5a178 */
    return 0;  /* 0x100e5a178 */
L_100e5a17c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2f60)) + (0x1)));  /* runtime-computed target */  /* 0x100e5a1fc */
    return 0;  /* 0x100e5a1fc */
    t68 = (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2f60)) + (0x1))) + 0x290)) / (*(uint32_t *)((*(uint64_t *)((sp + q0) + 0x2f60)) + 0x294));  /* 0x100e5a208 */
    /* [x23 + 0x30] = *(uint64_t *)((x0) + (0x0)); (untracked base) */  /* 0x100e5a240 */
    /* decoy store removed: slot never read */
    t69 = *(uint64_t *)((*(uint64_t *)(0x65100000 + 0x3210)) + (((((t68 ^ 0x2020000) | 0xdd650000) + 0x16a60000) < 0xa3630000 ? 1 : 0)));  /* 0x100e5a24c */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100e5a254 */
    return 0;  /* 0x100e5a254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x14d0)));  /* runtime-computed target */  /* 0x100e5a270 */
    return 0;  /* 0x100e5a270 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = 0;  /* 0x100e5a274 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)) = 0;  /* 0x100e5a2e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x14c0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5a2fc */
    return 0;  /* 0x100e5a2fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x14b0)) + (*(uint64_t *)((x0) + (0x0)))));  /* runtime-computed target */  /* 0x100e5a314 */
    return 0;  /* 0x100e5a314 */
    t70 = ((((0x1b98373c / 0x4897e4bd) & 0xe750000) + 0x3c4b0000) & ~ 0xaffc0000) * ((((0x1b98373c / 0x4897e4bd) & 0xe750000) + 0x3c4b0000) & 0xaffc0000);  /* 0x100e5a358 */
    t71 = ((((0x1b98373c / 0x4897e4bd) & 0xe750000) + 0x3c4b0000) | 0x50030000) * ((((0x1b98373c / 0x4897e4bd) & 0xe750000) + 0x3c4b0000) & 0x50030000) + t70;  /* 0x100e5a36c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1450)) + (0x0)));  /* runtime-computed target */  /* 0x100e5a408 */
    return 0;  /* 0x100e5a408 */
    _posix_memalign(*(uint64_t *)(((uint64_t)ax_frame) + 0x80), q0, q0);  /* 0x100e5a418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1440)) + 0x8));  /* runtime-computed target */  /* 0x100e5a464 */
    return 0;  /* 0x100e5a464 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1430)) + (0x0)));  /* runtime-computed target */  /* 0x100e5a4a0 */
    return 0;  /* 0x100e5a4a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1420)) + ((0 == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5a4c0 */
    return 0;  /* 0x100e5a4c0 */
    t72 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1410)) + (((0xdc0a84da / 0x2802822b) + (0xa0000 | ~ (0xdc0a84da / 0x2802822b)) != 0xb5d80000 ? 1 : 0)));  /* 0x100e5a528 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t72);  /* runtime-computed target */  /* 0x100e5a560 */
    return 0;  /* 0x100e5a560 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1400)) + (0x1)));  /* runtime-computed target */  /* 0x100e5a59c */
    return 0;  /* 0x100e5a59c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x13a0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5a5f4 */
    return 0;  /* 0x100e5a5f4 */
L_100e5a5f8:;
    t73 = (0x16945c97cad90000 & ~ (q0 * q0)) | ((q0 * q0) & 0xe96ba36835260000) ^ (0x16945c97cad90000 & ~ (q0 >> q0)) | ((q0 >> q0) & 0xe96ba36835260000);  /* 0x100e5a618 */
    *(uint8_t *)(((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80))) + (q0))) = (t73 - (t73 & q0)) - q0;  /* 0x100e5a62c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1390)) + 0x8));  /* runtime-computed target */  /* 0x100e5a644 */
    return 0;  /* 0x100e5a644 */
    t74 = (q0 | q0) * (q0 & q0) + (q0 & q0) * (q0 & ~ q0) + (q0 >> q0) - (q0 | q0) * (q0 & q0) + (q0 & q0) * (q0 & ~ q0) & (q0 >> q0);  /* 0x100e5a670 */
    *(uint8_t *)(((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80))) + (q0))) = t74 ^ q0;  /* 0x100e5a67c */
    goto L_100e5a5f8;  /* 0x100e5a680 */
L_100e5a684:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1380)) + (((q0 + q0) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5a6a0 */
    return 0;  /* 0x100e5a6a0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x130) = *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80));  /* 0x100e5a764 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x13e0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5a76c */
    return 0;  /* 0x100e5a76c */
    goto L_100e5fd00;  /* 0x100e5a778 */
L_100e5a77c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((q0 >> q0) & 0xe96ba36835260000) + 0x2bd0)) + ((0x29400000 > q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5a794 */
    return 0;  /* 0x100e5a794 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2b90)) + 0x8));  /* runtime-computed target */  /* 0x100e5a7fc */
    return 0;  /* 0x100e5a7fc */
    t75 = objc_msgSend(t58, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5a808 */
    t76 = ((((0x146b6226 / 0xbd4473b7) ^ 0x5050000) | 0xea820000) & 0xc50000) * (0xab3a0000 & ~ (((0x146b6226 / 0xbd4473b7) ^ 0x5050000) | 0xea820000));  /* 0x100e5a850 */
    t77 = ((((0x146b6226 / 0xbd4473b7) ^ 0x5050000) | 0xea820000) | 0xab3a0000) * ((((0x146b6226 / 0xbd4473b7) ^ 0x5050000) | 0xea820000) & 0xab3a0000) + t76;  /* 0x100e5a85c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2b80)) + ((t77 > 0xb1f20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5a88c */
    return 0;  /* 0x100e5a88c */
    *(uint64_t *)(0x101dff000 + 0xeb8) = t75;  /* 0x100e5a890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2b70)));  /* runtime-computed target */  /* 0x100e5a8a8 */
    return 0;  /* 0x100e5a8a8 */
    *(uint64_t *)(0x101dff000 + 0xeb8) = t75;  /* 0x100e5a8ac */
    *(uint64_t *)(0x101dff000 + 0xeb8) = t75;  /* 0x100e5a8b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2b70)));  /* runtime-computed target */  /* 0x100e5a8c8 */
    return 0;  /* 0x100e5a8c8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = ax_selector("objectAtIndexedSubscript:");  /* 0x100e5a8cc */
    /* decoy store removed: slot never read */
L_100e5a8ec:;
    t78 = objc_msgSend(t58, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5a8f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2b50)) + ((0 < t78 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5a918 */
    return 0;  /* 0x100e5a918 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t79 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2b20)) + (((((0x1736f666 / 0x8913f56f) & q0) | 0x1a8c0000) < 0x6a970000 ? 1 : 0)));  /* 0x100e5a958 */
    ax_indirect_jump(t79);  /* runtime-computed target */  /* 0x100e5a960 */
    return 0;  /* 0x100e5a960 */
    t80 = ax_msg(t78, "objectAtIndexedSubscript:", 1, 0);  /* 0x100e5a968 */
    t81 = (uint64_t)_objc_retainAutoreleasedReturnValue(t80);  /* 0x100e5a970 */
    t82 = objc_msgSend(0x4008000000000213, 0);  /* 0x100e5a984 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2b00)));  /* runtime-computed target */  /* 0x100e5a9e8 */
    return 0;  /* 0x100e5a9e8 */
    t83 = objc_msgSend(t81, *(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x100e5a9f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2af0)) + 0x8));  /* runtime-computed target */  /* 0x100e5aa10 */
    return 0;  /* 0x100e5aa10 */
    _objc_release(t81);  /* 0x100e5aa18 */
    _objc_release(t81);  /* 0x100e5aa20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2ae0)) + 0x8));  /* runtime-computed target */  /* 0x100e5aa34 */
    return 0;  /* 0x100e5aa34 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2ad0)) + (t83)));  /* runtime-computed target */  /* 0x100e5aa4c */
    return 0;  /* 0x100e5aa4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2aa0)) + 0x8));  /* runtime-computed target */  /* 0x100e5aa6c */
    return 0;  /* 0x100e5aa6c */
    t84 = ax_msg(0, "objectAtIndexedSubscript:", 1, 0);  /* 0x100e5aa74 */
    t85 = (uint64_t)_objc_retainAutoreleasedReturnValue(t84);  /* 0x100e5aa7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2a80)) + 0x8));  /* runtime-computed target */  /* 0x100e5aa9c */
    return 0;  /* 0x100e5aa9c */
    t86 = objc_msgSend(t85, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100e5aaa8 */
    *(uint64_t *)(((q0 + 0x101dff000) + t83) + 0x948) = t86;  /* 0x100e5aabc */
    _objc_release(t85);  /* 0x100e5aac4 */
    goto L_100e5a8ec;  /* 0x100e5aad0 */
L_100e5aad4:;
    t87 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x40), sp + q0);  /* 0x100e5aae4 */
    t88 = (uint64_t)_objc_retainAutoreleasedReturnValue(t87);  /* 0x100e5aaec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2a50)));  /* runtime-computed target */  /* 0x100e5ab0c */
    return 0;  /* 0x100e5ab0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2a40)));  /* runtime-computed target */  /* 0x100e5ab24 */
    return 0;  /* 0x100e5ab24 */
    t89 = objc_msgSend(0x4008000000000216, 0);  /* 0x100e5ab2c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2a20)));  /* runtime-computed target */  /* 0x100e5abc8 */
    return 0;  /* 0x100e5abc8 */
    t90 = objc_msgSend(t88, *(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x100e5abd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2a10)) + (t90)));  /* runtime-computed target */  /* 0x100e5abf0 */
    return 0;  /* 0x100e5abf0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x29f0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5accc */
    return 0;  /* 0x100e5accc */
    t91 = objc_msgSend(t88, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5acd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x29e0)) + ((t91 == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5acfc */
    return 0;  /* 0x100e5acfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x29d0)));  /* runtime-computed target */  /* 0x100e5ad58 */
    return 0;  /* 0x100e5ad58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x29c0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5ada4 */
    return 0;  /* 0x100e5ada4 */
L_100e5adb4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2970)) + 0x8));  /* runtime-computed target */  /* 0x100e5adcc */
    return 0;  /* 0x100e5adcc */
    t92 = objc_msgSend(t88, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5add8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2960)) + ((q0 < t92 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5adf8 */
    return 0;  /* 0x100e5adf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2930)) + 0x8));  /* runtime-computed target */  /* 0x100e5ae90 */
    return 0;  /* 0x100e5ae90 */
    t93 = objc_msgSend(t88, 0x30aaffb8);  /* 0x100e5aea0 */
    t94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t93);  /* 0x100e5aea8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2920)));  /* runtime-computed target */  /* 0x100e5aef0 */
    return 0;  /* 0x100e5aef0 */
    /* decoy store removed: slot never read */
    t95 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2910)) + (((((0x4860000 << q0) - 0x48600a0) * 0x66960000) < 0x93940000 ? 1 : 0)));  /* 0x100e5af34 */
    ax_indirect_jump(t95);  /* runtime-computed target */  /* 0x100e5af3c */
    return 0;  /* 0x100e5af3c */
    t96 = objc_msgSend(0x4008000000000212, 0);  /* 0x100e5af44 */
    t97 = objc_msgSend(t94, *(uint64_t *)(((uint64_t)ax_frame) + 0x50));  /* 0x100e5af54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x28f0)));  /* runtime-computed target */  /* 0x100e5afa0 */
    return 0;  /* 0x100e5afa0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x28e0)) + (t97)));  /* runtime-computed target */  /* 0x100e5afb4 */
    return 0;  /* 0x100e5afb4 */
    /* 0x100e5afe8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x28a0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5b06c */
    return 0;  /* 0x100e5b06c */
    t98 = objc_msgSend(t94, *(uint64_t *)(((uint64_t)ax_frame) + 0x48));  /* 0x100e5b080 */
    t99 = (uint64_t)_objc_retainAutoreleasedReturnValue(t98);  /* 0x100e5b088 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = t99;  /* 0x100e5b08c */
    /* 0x100e5b0ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2880)));  /* runtime-computed target */  /* 0x100e5b0ec */
    return 0;  /* 0x100e5b0ec */
    t100 = objc_msgSend(t99, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100e5b0f8 */
    /* decoy store removed: slot never read */
    t101 = objc_msgSend(t94, *(uint64_t *)(((uint64_t)ax_frame) + 0x48));  /* 0x100e5b110 */
    t102 = (uint64_t)_objc_retainAutoreleasedReturnValue(t101);  /* 0x100e5b118 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2860)));  /* runtime-computed target */  /* 0x100e5b138 */
    return 0;  /* 0x100e5b138 */
    t103 = objc_msgSend(t102, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100e5b144 */
    *(uint64_t *)(((q0 + 0x101dff000) + q0) + 0x40) = t100;  /* 0x100e5b158 */
    *(uint64_t *)(((q0 + 0x101dff000) + q0) + 0x48) = t103;  /* 0x100e5b158 */
    _objc_release(t102);  /* 0x100e5b160 */
    _objc_release(t99);  /* 0x100e5b168 */
    _objc_release(t94);  /* 0x100e5b170 */
    goto L_100e5adb4;  /* 0x100e5b178 */
L_100e5b17c:;
    /* decoy store removed: slot never read */
    t104 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2780)) + (((0xad250000 & ~ ((0x67f24ac6 / 0xa328f095) + 0xc7b70000)) > 0xffc50000 ? 1 : 0)));  /* 0x100e5b1c4 */
    ax_indirect_jump(t104);  /* runtime-computed target */  /* 0x100e5b1d8 */
    return 0;  /* 0x100e5b1d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x27b0)) + 0x8));  /* runtime-computed target */  /* 0x100e5b1f8 */
    return 0;  /* 0x100e5b1f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2720)) + (0x0)));  /* runtime-computed target */  /* 0x100e5b254 */
    return 0;  /* 0x100e5b254 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2750)));  /* runtime-computed target */  /* 0x100e5b27c */
    return 0;  /* 0x100e5b27c */
    goto L_100e5b354;  /* 0x100e5b280 */
L_100e5b284:;
    _objc_release(t102);  /* 0x100e5b290 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2810)) + 0x8));  /* runtime-computed target */  /* 0x100e5b2ac */
    return 0;  /* 0x100e5b2ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2750)));  /* runtime-computed target */  /* 0x100e5b2d4 */
    return 0;  /* 0x100e5b2d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2750)));  /* runtime-computed target */  /* 0x100e5b2fc */
    return 0;  /* 0x100e5b2fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2810)) + 0x8));  /* runtime-computed target */  /* 0x100e5b320 */
    return 0;  /* 0x100e5b320 */
    _objc_release(t99);  /* 0x100e5b328 */
    _objc_release(t99);  /* 0x100e5b330 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2800)) + 0x8));  /* runtime-computed target */  /* 0x100e5b34c */
    return 0;  /* 0x100e5b34c */
    goto L_100e5b35c;  /* 0x100e5b350 */
L_100e5b354:;
L_100e5b35c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x27e0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5b3ec */
    return 0;  /* 0x100e5b3ec */
    _objc_release(t94);  /* 0x100e5b3f4 */
    _objc_release(t94);  /* 0x100e5b3fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x27d0)) + 0x8));  /* runtime-computed target */  /* 0x100e5b418 */
    return 0;  /* 0x100e5b418 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2750)));  /* runtime-computed target */  /* 0x100e5b438 */
    return 0;  /* 0x100e5b438 */
    _objc_release(0xa37d0000);  /* 0x100e5b448 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2720)) + (0x0)));  /* runtime-computed target */  /* 0x100e5b49c */
    return 0;  /* 0x100e5b49c */
    _objc_release(0xa37d0000);  /* 0x100e5b4ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2720)) + (0x0)));  /* runtime-computed target */  /* 0x100e5b500 */
    return 0;  /* 0x100e5b500 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2720)) + (0x0)));  /* runtime-computed target */  /* 0x100e5b55c */
    return 0;  /* 0x100e5b55c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x10e0)) + 0x8));  /* runtime-computed target */  /* 0x100e5b57c */
    return 0;  /* 0x100e5b57c */
    __ZdlPvm(t94, q0, q0 + 0x101e00000);  /* 0x100e5b588 */
    __ZdlPvm(t94, q0, q0 + 0x101e00000);  /* 0x100e5b5ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x10d0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5b604 */
    return 0;  /* 0x100e5b604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087aee00e5b620);  /* runtime-computed target */  /* 0x100e5b61c */
    return 0;  /* 0x100e5b61c */
    /* decoy store removed: slot never read */
    if (((((0xc4e1a0a3 / 0x88cc09b9) | 0x1d90000) + 0xd0a30000) > 0xc30f0000)) goto L_100e5b678;  /* 0x100e5b674 */
    goto L_100e5b620;  /* 0x100e5b674 */
    t105 = sub_1013e63c0((*(uint64_t *)(0 + 0x10)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)), (*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5b690 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2490)));  /* runtime-computed target */  /* 0x100e5b700 */
    return 0;  /* 0x100e5b700 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2480)) + (t105)));  /* runtime-computed target */  /* 0x100e5b714 */
    return 0;  /* 0x100e5b714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2470)) + (0x1)));  /* runtime-computed target */  /* 0x100e5b788 */
    return 0;  /* 0x100e5b788 */
    /* 0x100e5b7a0: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2460)) + (((((0xbdf93090 >> q0) >> q0) + 0xb48e0000) > 0xeac80000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5b7cc */
    return 0;  /* 0x100e5b7cc */
    t106 = sub_1013e63c0((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (*(uint64_t *)(0 + 0x18)), (*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5b7e8 */
    /* 0x100e5b818: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2440)));  /* runtime-computed target */  /* 0x100e5b854 */
    return 0;  /* 0x100e5b854 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2430)) + (t106)));  /* runtime-computed target */  /* 0x100e5b868 */
    return 0;  /* 0x100e5b868 */
    t107 = sub_1013e63c0((*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)) + (*(uint64_t *)(0 + 0x20)), q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5b888 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2420)) + (t107)));  /* runtime-computed target */  /* 0x100e5b8a0 */
    return 0;  /* 0x100e5b8a0 */
    /* decoy store removed: slot never read */
    t108 = ((((q0 + 0x7890ffff) + 0x6df60000) | 0xb2ad0000) & ~ (((q0 + 0x7890ffff) + 0x6df60000) ^ 0xb2ad0000) == 0xc5b0000 ? 1 : 0);  /* 0x100e5b904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1f50)) + (t108)));  /* runtime-computed target */  /* 0x100e5b918 */
    return 0;  /* 0x100e5b918 */
    t109 = sub_100ea89b4(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5b924 */
    t110 = (((0x164c0000 & ~ (0x9c03469f / 0x913012f5)) | ((0x9c03469f / 0x913012f5) & 0x9b30000) ^ 0x1a4d0000) + 0xfa130000) & 0x17170000;  /* 0x100e5b978 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1f30)));  /* runtime-computed target */  /* 0x100e5b9a4 */
    return 0;  /* 0x100e5b9a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1f20)) + (t109)));  /* runtime-computed target */  /* 0x100e5b9b8 */
    return 0;  /* 0x100e5b9b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1f00)) + (0x0)));  /* runtime-computed target */  /* 0x100e5b9f8 */
    return 0;  /* 0x100e5b9f8 */
    t111 = sub_1013e718c(t109, q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5ba00 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = t111;  /* 0x100e5ba04 */
    /* 0x100e5ba28: ccmp x10, x11, #4, ne */
    /* 0x100e5ba38: ccmp x9, x8, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ef0)) + (((*(uint64_t *)(0 + 0xb50)) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5ba54 */
    return 0;  /* 0x100e5ba54 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ed0)) + 0x8));  /* runtime-computed target */  /* 0x100e5baf8 */
    return 0;  /* 0x100e5baf8 */
    _getpid();  /* 0x100e5bb00 */
    /* decoy store removed: slot never read */
    /* 0x100e5bb40: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1eb0)) + (((0x1b3d31a967ebbe78 >> q0) > 0x1f9a0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5bb60 */
    return 0;  /* 0x100e5bb60 */
    t112 = sub_101415fe4(0, q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5bb68 */
    t113 = sub_101417e30(t112, q0, q0, *(uint64_t *)(0 + 0xb50), *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), 0x101e18608);  /* 0x100e5bb70 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = t113;  /* 0x100e5bb74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1ea0)) + 0x8));  /* runtime-computed target */  /* 0x100e5bb9c */
    return 0;  /* 0x100e5bb9c */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = 0;  /* 0x100e5bba0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x8) = 0;  /* 0x100e5bba0 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x18) = 0;  /* 0x100e5bba4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x10) = 0;  /* 0x100e5bba8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x28) = 0;  /* 0x100e5bbb4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x30) = 0;  /* 0x100e5bbb4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20) = q0 + 0x101e00000;  /* 0x100e5bbb8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x38) = q0;  /* 0x100e5bbbc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x48) = q0;  /* 0x100e5bbc4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x50) = q0;  /* 0x100e5bbc8 */
    /* 0x100e5bbcc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x68) = q0;  /* 0x100e5bbd0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x78) = q0;  /* 0x100e5bbd4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x88) = q0;  /* 0x100e5bbd8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x98) = q0;  /* 0x100e5bbdc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xa8) = q0;  /* 0x100e5bbe0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xb8) = q0;  /* 0x100e5bbe4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xc8) = q0;  /* 0x100e5bbe8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xd8) = q0;  /* 0x100e5bbec */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xe8) = q0;  /* 0x100e5bbf0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xf8) = q0;  /* 0x100e5bbf4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x58) = q0;  /* 0x100e5bbfc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xb0) = q0;  /* 0x100e5bc00 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xb8) = q0;  /* 0x100e5bc00 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xd0) = q0;  /* 0x100e5bc04 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bc14 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x8) = 0;  /* 0x100e5bc60 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x10) = 0;  /* 0x100e5bc60 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) = 0;  /* 0x100e5bc64 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x18) = 0;  /* 0x100e5bc68 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x28) = 0;  /* 0x100e5bc78 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x38) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bc80 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20) = *(uint32_t *)(q0 + 0x101e00000) + 0x101e00000;  /* 0x100e5bc84 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x30) = 0;  /* 0x100e5bc88 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x48) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bc90 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x50) = q0;  /* 0x100e5bc94 */
    /* 0x100e5bc98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x58) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bca0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x68) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bca4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x78) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bca8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x88) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcac */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x98) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcb0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xa8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcb4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xb8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcb8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xc8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcbc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xd8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcc0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xe8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcc4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xf8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcc8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xb0) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bccc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xb8) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bccc */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0xd0) = *(uint32_t *)(q0 + 0x101e00000);  /* 0x100e5bcd0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5bce0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1e90)) + (0x1)));  /* runtime-computed target */  /* 0x100e5bcf4 */
    return 0;  /* 0x100e5bcf4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x40) = *(uint64_t *)(((uint64_t)ax_frame) + 0x98);  /* 0x100e5bcf8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = *(uint64_t *)(((uint64_t)ax_frame) + 0x98);  /* 0x100e5bcf8 */
    /* decoy store removed: slot never read */
    t114 = (uint64_t)__Znwm(*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), q0, q0);  /* 0x100e5bd08 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t114;  /* 0x100e5bd0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1e80)) + (0x1)));  /* runtime-computed target */  /* 0x100e5bdbc */
    return 0;  /* 0x100e5bdbc */
    /* decoy store removed: slot never read */
    t115 = *(uint64_t *)((*(uint64_t *)(t114 + 0x3090)) + ((t114 > (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0)));  /* 0x100e5bdd0 */
    ax_indirect_jump(t115);  /* runtime-computed target */  /* 0x100e5bdd8 */
    return 0;  /* 0x100e5bdd8 */
    t116 = (((((0x261550cc / 0x53397787) + 0x37910000) - ((0x261550cc / 0x53397787) & 0x37910000) + 0xb0f50000) | 0x9d90000) < 0x70550000 ? 1 : 0);  /* 0x100e5be28 */
    /* decoy store removed: slot never read */
    t117 = ((((0x12000000 << (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) - 0x56037605) + 0x78af0000) < 0x6fd80000 ? 1 : 0);  /* 0x100e5be8c */
    /* decoy store removed: slot never read */
    t118 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2e60)) + (t117));  /* 0x100e5be98 */
    ax_indirect_jump(t118);  /* runtime-computed target */  /* 0x100e5bea0 */
    return 0;  /* 0x100e5bea0 */
    t119 = objc_msgSend(t94, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5beac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2e50)));  /* runtime-computed target */  /* 0x100e5bee8 */
    return 0;  /* 0x100e5bee8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x85680000 + 0xf10)));  /* runtime-computed target */  /* 0x100e5bf00 */
    return 0;  /* 0x100e5bf00 */
    t120 = objc_msgSend(*(uint64_t *)(0x76a60000 + 0x7b0), *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5bf04 */
    t121 = (uint64_t)_objc_retainAutoreleasedReturnValue(t120);  /* 0x100e5bf0c */
    t122 = (0x5ebc0000 & ~ ((0x7b0d0418 / 0xb5398def) * 0x727b0000)) | (((0x7b0d0418 / 0xb5398def) * 0x727b0000) & 0xa1430000) ^ 0x96470000;  /* 0x100e5bf58 */
    /* decoy store removed: slot never read */
    t123 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xf00)) + ((((t122 | (((0x7b0d0418 / 0xb5398def) * 0x727b0000) & 0xc8fb0000)) * 0xd54b0000) != 0xb9a30000 ? 1 : 0)));  /* 0x100e5bf94 */
    ax_indirect_jump(t123);  /* runtime-computed target */  /* 0x100e5bfa4 */
    return 0;  /* 0x100e5bfa4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xef0)));  /* runtime-computed target */  /* 0x100e5bfb8 */
    return 0;  /* 0x100e5bfb8 */
    ax_msg(t121, "removeObjectForKey:", 1, *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x101e00000);  /* 0x100e5bfc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xee0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5c040 */
    return 0;  /* 0x100e5c040 */
    _objc_release(t121);  /* 0x100e5c048 */
    *(uint8_t *)(0x102082000 + 0x239) = 0;  /* 0x100e5c04c */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e5c050 */
    *(uint64_t *)(0x102082000 + 0x240) = 0;  /* 0x100e5c054 */
    _objc_release(t121);  /* 0x100e5c05c */
    *(uint8_t *)(0x102082000 + 0x239) = 0;  /* 0x100e5c060 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e5c064 */
    *(uint64_t *)(0x102082000 + 0x240) = 0;  /* 0x100e5c068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xed0)));  /* runtime-computed target */  /* 0x100e5c07c */
    return 0;  /* 0x100e5c07c */
    _objc_release(t121);  /* 0x100e5c08c */
    goto L_100e60a4c;  /* 0x100e5c090 */
L_100e5c094:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xf20)) + (0x0)));  /* runtime-computed target */  /* 0x100e5c13c */
    return 0;  /* 0x100e5c13c */
L_100e5c140:;
    /* decoy store removed: slot never read */
    t124 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2e60)) + 0x1e40)) + (0));  /* 0x100e5c14c */
    ax_indirect_jump(t124);  /* runtime-computed target */  /* 0x100e5c154 */
    return 0;  /* 0x100e5c154 */
L_100e5c158:;
    t125 = (uint64_t)_strcmp(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x101e00000);  /* 0x100e5c168 */
    /* decoy store removed: slot never read */
    t126 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1e20)) + ((t125 == (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0)));  /* 0x100e5c17c */
    ax_indirect_jump(t126);  /* runtime-computed target */  /* 0x100e5c184 */
    return 0;  /* 0x100e5c184 */
L_100e5c188:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1110)) + 0x8));  /* runtime-computed target */  /* 0x100e5c1a4 */
    return 0;  /* 0x100e5c1a4 */
L_100e5c1a8:;
L_100e5c1c4:;
    t127 = sub_100e9f1cc(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x101e00000, *(uint64_t *)(((uint64_t)ax_frame) + 0xa0), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5c1d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x14a0)) + 0x8));  /* runtime-computed target */  /* 0x100e5c1ec */
    return 0;  /* 0x100e5c1ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1490)) + 0x8));  /* runtime-computed target */  /* 0x100e5c200 */
    return 0;  /* 0x100e5c200 */
    t128 = (t127 ^ (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) ^ (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c208 */
    t129 = (t128 & (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) & (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c210 */
    /* decoy store removed: slot never read */
    t130 = (t128 & (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) & (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c21c */
    t131 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1480)) + (t130));  /* 0x100e5c220 */
    ax_indirect_jump(t131);  /* runtime-computed target */  /* 0x100e5c228 */
    return 0;  /* 0x100e5c228 */
    goto L_100e5c1c4;  /* 0x100e5c238 */
L_100e5c23c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1e10)) + (0x1)));  /* runtime-computed target */  /* 0x100e5c294 */
    return 0;  /* 0x100e5c294 */
L_100e5c298:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1e00)));  /* runtime-computed target */  /* 0x100e5c2ac */
    return 0;  /* 0x100e5c2ac */
L_100e5c2b0:;
    /* decoy store removed: slot never read */
    t132 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1df0)) + (((*(uint32_t *)(0 + 0x144)) == (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0)));  /* 0x100e5c2c0 */
    ax_indirect_jump(t132);  /* runtime-computed target */  /* 0x100e5c2cc */
    return 0;  /* 0x100e5c2cc */
L_100e5c2d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1de0)) + 0x8));  /* runtime-computed target */  /* 0x100e5c32c */
    return 0;  /* 0x100e5c32c */
L_100e5c330:;
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x20) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x101e00000;  /* 0x100e5c33c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1110)) + 0x8));  /* runtime-computed target */  /* 0x100e5c358 */
    return 0;  /* 0x100e5c358 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e5c37c */
    return 0;  /* 0x100e5c37c */
    t133 = (((((*(uint32_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x98)) + 0x650)) + 0x913edbc4) + 0x7e6d0000) | 0x6d00000) > 0x758c0000 ? 1 : 0);  /* 0x100e5c398 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2200)) + (t133)));  /* runtime-computed target */  /* 0x100e5c3b0 */
    return 0;  /* 0x100e5c3b0 */
    t134 = ((*(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)))) > (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1de0)) + 0x8)) ? 1 : 0);  /* 0x100e5c3b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x21f0)) + (t134)));  /* runtime-computed target */  /* 0x100e5c3d0 */
    return 0;  /* 0x100e5c3d0 */
    /* decoy store removed: slot never read */
    t135 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1150)) + 0x8)) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x1150)) + 0x8));  /* 0x100e5c3e0 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x21e0)));  /* runtime-computed target */  /* 0x100e5c3ec */
    return 0;  /* 0x100e5c3ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x21d0)));  /* runtime-computed target */  /* 0x100e5c404 */
    return 0;  /* 0x100e5c404 */
    t136 = sub_1013e63c0(*(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))), t113, t135 << (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)), *(uint64_t *)(t127 + 0xb50), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5c414 */
    /* decoy store removed: slot never read */
    t137 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x21c0)) + (t136));  /* 0x100e5c424 */
    ax_indirect_jump(t137);  /* runtime-computed target */  /* 0x100e5c42c */
    return 0;  /* 0x100e5c42c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x21b0)));  /* runtime-computed target */  /* 0x100e5c474 */
    return 0;  /* 0x100e5c474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x21a0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5c4cc */
    return 0;  /* 0x100e5c4cc */
    /* decoy store removed: slot never read */
    t138 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2190)) + (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) == (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0)));  /* 0x100e5c4e4 */
    ax_indirect_jump(t138);  /* runtime-computed target */  /* 0x100e5c4ec */
    return 0;  /* 0x100e5c4ec */
    /* decoy store removed: slot never read */
    t139 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c504 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2150)) + 0x8));  /* runtime-computed target */  /* 0x100e5c514 */
    return 0;  /* 0x100e5c514 */
    /* 0x100e5c538: ccmp x13, x14, #4, ne */
    /* 0x100e5c544: ccmn x14, #1, #4, eq */
    t140 = ((*(uint64_t *)(t127 + 0xb50)) & (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) == (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 0 : *(uint64_t *)(t127 + 0xb50));  /* 0x100e5c548 */
    *(uint64_t *)(t139 + 0x948d0000) = *(uint64_t *)(t113 + t139);  /* 0x100e5c558 */
    *(uint64_t *)((t139 + 0x948d0000) + 0x8) = t140 | 0x84980000;  /* 0x100e5c558 */
    *(uint64_t *)((t139 + 0x948d0000) + 0x10) = (*(uint32_t *)((t113 + t139) + 0x10)) << (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c55c */
    /* 0x100e5c5c8: ccmp x14, x15, #4, ne */
    t141 = ((*(uint64_t *)(t127 + 0xb50)) == (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0) ^ (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c5d0 */
    t142 = ((/* csinc */ 0) != (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 0 : *(uint64_t *)(t127 + 0xb50)) | (t140 | 0x84980000);  /* 0x100e5c5e4 */
    *(uint64_t *)(t139 + 0x948d0000) = *(uint64_t *)(t113 + t139);  /* 0x100e5c5f0 */
    *(uint64_t *)((t139 + 0x948d0000) + 0x8) = t142;  /* 0x100e5c5f0 */
    *(uint64_t *)((t139 + 0x948d0000) + 0x10) = (*(uint32_t *)((t113 + t139) + 0x10)) << (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c5f4 */
    /* 0x100e5c608: ccmn x11, #1, #0, eq */
    /* 0x100e5c60c: ccmp x9, #0, #4, eq */
    t143 = ((*(uint64_t *)(t113 + t139)) ^ (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) != (*(uint64_t *)(t113 + t139)) ? 1 : 0);  /* 0x100e5c610 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2140)) + (0x0)));  /* runtime-computed target */  /* 0x100e5c624 */
    return 0;  /* 0x100e5c624 */
    /* decoy store removed: slot never read */
    t144 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2130)) + (t143));  /* 0x100e5c630 */
    ax_indirect_jump(t144);  /* runtime-computed target */  /* 0x100e5c63c */
    return 0;  /* 0x100e5c63c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2120)));  /* runtime-computed target */  /* 0x100e5c654 */
    return 0;  /* 0x100e5c654 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2110)) + 0x8));  /* runtime-computed target */  /* 0x100e5c670 */
    return 0;  /* 0x100e5c670 */
    t145 = sub_100ea9a98(t139 + 0x948d0000, *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), *(uint64_t *)(t127 + 0xb50), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5c678 */
    /* 0x100e5c69c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t146 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2100)) + ((((0x10a40062 >> (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) | 0x11f70000) < 0xf8aa0000 ? 1 : 0)));  /* 0x100e5c6cc */
    ax_indirect_jump(t146);  /* runtime-computed target */  /* 0x100e5c6d4 */
    return 0;  /* 0x100e5c6d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20f0)) + 0x8));  /* runtime-computed target */  /* 0x100e5c6f0 */
    return 0;  /* 0x100e5c6f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20f0)) + 0x8));  /* runtime-computed target */  /* 0x100e5c70c */
    return 0;  /* 0x100e5c70c */
    t147 = ((t145 - (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) < (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0);  /* 0x100e5c714 */
    /* decoy store removed: slot never read */
    t148 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20e0)) + (t147));  /* 0x100e5c720 */
    ax_indirect_jump(t148);  /* runtime-computed target */  /* 0x100e5c72c */
    return 0;  /* 0x100e5c72c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2180)) + 0x8));  /* runtime-computed target */  /* 0x100e5c744 */
    return 0;  /* 0x100e5c744 */
    t149 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c748 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2170)) + 0x8));  /* runtime-computed target */  /* 0x100e5c764 */
    return 0;  /* 0x100e5c764 */
    t150 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c768 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2170)) + 0x8));  /* runtime-computed target */  /* 0x100e5c784 */
    return 0;  /* 0x100e5c784 */
    /* decoy store removed: slot never read */
    t151 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2160)) + ((t150 < (*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) ? 1 : 0)));  /* 0x100e5c798 */
    ax_indirect_jump(t151);  /* runtime-computed target */  /* 0x100e5c7a4 */
    return 0;  /* 0x100e5c7a4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20c0)) + 0x8));  /* runtime-computed target */  /* 0x100e5c7c4 */
    return 0;  /* 0x100e5c7c4 */
    t152 = sub_100ea89b4(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), *(uint64_t *)(t127 + 0xb50), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5c7d0 */
    /* decoy store removed: slot never read */
    /* 0x100e5c860: eon w14, w14, w8 */
    /* 0x100e5c870: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    t153 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20a0)) + ((((0xb4cb7ef6 >> (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x68970000) > 0x249f0000 ? 1 : 0)));  /* 0x100e5c88c */
    ax_indirect_jump(t153);  /* runtime-computed target */  /* 0x100e5c894 */
    return 0;  /* 0x100e5c894 */
    /* decoy store removed: slot never read */
    t154 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2090)) + (t152));  /* 0x100e5c8a0 */
    ax_indirect_jump(t154);  /* runtime-computed target */  /* 0x100e5c8ac */
    return 0;  /* 0x100e5c8ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2080)) + (0x0)));  /* runtime-computed target */  /* 0x100e5c938 */
    return 0;  /* 0x100e5c938 */
L_100e5c944:;
    goto L_100e60a4c;  /* 0x100e5c948 */
L_100e5c94c:;
    *(uint64_t *)(0xce090000 + 0x4b4) = t152;  /* 0x100e5c94c */
    t155 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2080)) + (0x0)) - 0x706db663;  /* 0x100e5c964 */
    t156 = (t155 - 0xddc335a5) + (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2080)) + (0x0)));  /* 0x100e5c96c */
    t157 = (t156 | 0xbbdc0000) ^ (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2080));  /* 0x100e5c980 */
    t158 = (*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2080)) - ((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2080)) & ~ t157);  /* 0x100e5c988 */
    *(uint64_t *)(0xce090000 + 0x4b4) = t152;  /* 0x100e5c9a0 */
    /* decoy store removed: slot never read */
    t159 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2e40)) + ((((t156 | 0xbbdc0000) + t158) == 0x5ce30000 ? 1 : 0)));  /* 0x100e5c9c0 */
    t160 = (sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5c9c4 */
    ax_indirect_jump(t159);  /* runtime-computed target */  /* 0x100e5c9cc */
    return 0;  /* 0x100e5c9cc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2db0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5cabc */
    return 0;  /* 0x100e5cabc */
    t161 = objc_msgSend(0x5a5c0000, *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20));  /* 0x100e5cac8 */
    _objc_retainAutoreleasedReturnValue(t161);  /* 0x100e5cad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2da0)));  /* runtime-computed target */  /* 0x100e5cafc */
    return 0;  /* 0x100e5cafc */
    _objc_retain(0);  /* 0x100e5cb04 */
    /* 0x100e5cb08: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xe0) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb0c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xe8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb0c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xc0) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb10 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xc8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb10 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xa0) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb14 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xa8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb14 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x80) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb18 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x88) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb18 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x60) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb1c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x68) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb1c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x40) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb20 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x48) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb20 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb24 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x28) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb24 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb28 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb28 */
    _objc_retain(0);  /* 0x100e5cb68 */
    /* 0x100e5cb6c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xe0) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb70 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xe8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb70 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xc0) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb74 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xc8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb74 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xa0) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb78 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0xa8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb78 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x80) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb7c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x88) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb7c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x60) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb80 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x68) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb80 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x40) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb84 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x48) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb84 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x20) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb88 */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x28) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb88 */
    *(uint64_t *)(sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb8c */
    *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x8) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5cb8c */
    /* decoy store removed: slot never read */
    t162 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d90)) + (((((0x3488f4d2 / 0x94ea373b) & 0xad6d0000) | 0xe33d0000) > 0x6a3b0000 ? 1 : 0)));  /* 0x100e5cba0 */
    ax_indirect_jump(t162);  /* runtime-computed target */  /* 0x100e5cbb0 */
    return 0;  /* 0x100e5cbb0 */
    t163 = objc_msgSend(0x4008000000000211, 0);  /* 0x100e5cbb8 */
    t164 = ((*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x101dff000) + t99) + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5cbd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d70)));  /* runtime-computed target */  /* 0x100e5cc68 */
    return 0;  /* 0x100e5cc68 */
    t165 = objc_msgSend(0, t114);  /* 0x100e5cc74 */
    /* decoy store removed: slot never read */
    t166 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d60)) + (t165));  /* 0x100e5cc84 */
    ax_indirect_jump(t166);  /* runtime-computed target */  /* 0x100e5cc8c */
    return 0;  /* 0x100e5cc8c */
    t167 = (((0xae4a2a4a / 0x38304801) + 0xadfb0000) & 0xc4880000) | (0x3b770000 & ~ ((0xae4a2a4a / 0x38304801) + 0xadfb0000)) ^ 0xd3e90000;  /* 0x100e5ccd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d40)));  /* runtime-computed target */  /* 0x100e5cd00 */
    return 0;  /* 0x100e5cd00 */
    t168 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x28));  /* 0x100e5cd0c */
    /* decoy store removed: slot never read */
    t169 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d30)) + ((t168 == (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0)));  /* 0x100e5cd24 */
    ax_indirect_jump(t169);  /* runtime-computed target */  /* 0x100e5cd2c */
    return 0;  /* 0x100e5cd2c */
    t170 = objc_msgSend(0, 0xe11d0000);  /* 0x100e5cd40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d10)));  /* runtime-computed target */  /* 0x100e5cd58 */
    return 0;  /* 0x100e5cd58 */
    t171 = ((*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x12c4ffff) & 0x55240000) << (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000));  /* 0x100e5cdb0 */
    t172 = ((t171 - ((*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000) + 0x12c4ffff) ^ 0xaacb0000)) < 0x7eb20000 ? 1 : 0);  /* 0x100e5cdc4 */
    /* decoy store removed: slot never read */
    t173 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2d00)) + (t172));  /* 0x100e5cdd4 */
    ax_indirect_jump(t173);  /* runtime-computed target */  /* 0x100e5cddc */
    return 0;  /* 0x100e5cddc */
    t174 = ((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x18)) > (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) ? 1 : 0);  /* 0x100e5cde4 */
    /* decoy store removed: slot never read */
    t175 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2cf0)) + (t174));  /* 0x100e5cdf0 */
    ax_indirect_jump(t175);  /* runtime-computed target */  /* 0x100e5cdf8 */
    return 0;  /* 0x100e5cdf8 */
    *(uint64_t *)(t164 + 0x10) = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x10);  /* 0x100e5ce04 */
    /* 0x100e5ce08: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t58 + 0x4) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce10 */
    *(uint64_t *)(t58 + 0x14) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce14 */
    *(uint64_t *)(t58 + 0x24) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce18 */
    *(uint64_t *)(t58 + 0x34) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce1c */
    *(uint64_t *)(t58 + 0x44) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce20 */
    *(uint64_t *)(t58 + 0x54) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce24 */
    *(uint64_t *)(t58 + 0x64) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce28 */
    *(uint64_t *)(t58 + 0x74) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce2c */
    *(uint64_t *)(t58 + 0x84) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce30 */
    *(uint64_t *)(t58 + 0x94) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce34 */
    *(uint64_t *)(t58 + 0xa4) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce38 */
    *(uint64_t *)(t58 + 0xb4) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce3c */
    *(uint64_t *)(t58 + 0xc4) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce40 */
    *(uint64_t *)(t58 + 0xd4) = *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000);  /* 0x100e5ce44 */
    *(uint64_t *)(t164) = *(uint32_t *)(sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)));  /* 0x100e5ce4c */
    *(uint64_t *)(t164 + 0x18) = *(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x18);  /* 0x100e5ce50 */
    *(uint64_t *)(t164 + 0x3c) = *(uint32_t *)(t58 + 0x20);  /* 0x100e5ce5c */
    *(uint64_t *)(t164 + 0x2c) = *(uint32_t *)(t58 + 0x20);  /* 0x100e5ce60 */
    *(uint64_t *)(t164 + 0x1c) = *(uint32_t *)(t58 + 0x20);  /* 0x100e5ce64 */
    *(uint64_t *)(t164 + 0x7c) = *(uint32_t *)(t58 + 0x60);  /* 0x100e5ce6c */
    *(uint64_t *)(t164 + 0x6c) = *(uint32_t *)(t58 + 0x40);  /* 0x100e5ce74 */
    *(uint64_t *)(t164 + 0x5c) = *(uint32_t *)(t58 + 0x40);  /* 0x100e5ce78 */
    *(uint64_t *)(t164 + 0x4c) = *(uint32_t *)(t58 + 0x40);  /* 0x100e5ce7c */
    *(uint64_t *)(t164 + 0xbc) = *(uint32_t *)(t58 + 0xa0);  /* 0x100e5ce84 */
    *(uint64_t *)(t164 + 0xac) = *(uint32_t *)(t58 + 0x80);  /* 0x100e5ce8c */
    *(uint64_t *)(t164 + 0x9c) = *(uint32_t *)(t58 + 0x80);  /* 0x100e5ce90 */
    *(uint64_t *)(t164 + 0x8c) = *(uint32_t *)(t58 + 0x80);  /* 0x100e5ce94 */
    *(uint64_t *)(t164 + 0xfc) = *(uint32_t *)(t58 + 0xe0);  /* 0x100e5cea0 */
    *(uint64_t *)(t164 + 0xec) = *(uint32_t *)(t58 + 0xc0);  /* 0x100e5cea4 */
    *(uint64_t *)(t164 + 0xdc) = *(uint32_t *)(t58 + 0xc0);  /* 0x100e5cea8 */
    *(uint64_t *)(t164 + 0xcc) = *(uint32_t *)(t58 + 0xc0);  /* 0x100e5ceb0 */
L_100e5ceb4:;
    /* 0x100e5cedc: umull x11, w10, w11 */
    t176 = (((0x2850000 >> (*(uint32_t *)(t58 + 0xc0))) + (0x2850000 >> (*(uint32_t *)(t58 + 0xc0)) - 0x0) + 0x78b0000) > 0x96ae0000 ? 1 : 0);  /* 0x100e5cf04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t58 + 0xc0))) + 0x2cd0)) + (t176)));  /* runtime-computed target */  /* 0x100e5cf1c */
    return 0;  /* 0x100e5cf1c */
    t177 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) & (*(uint32_t *)(t58 + 0xc0)) * (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) & (*(uint32_t *)(t58 + 0xc0));  /* 0x100e5cf2c */
    t178 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) | (*(uint32_t *)(t58 + 0xc0)) * (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) & (*(uint32_t *)(t58 + 0xc0)) + t177;  /* 0x100e5cf38 */
    t179 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) * (*(uint32_t *)(t58 + 0xc0)) + (t164 + (*(uint32_t *)(t58 + 0xc0)));  /* 0x100e5cf48 */
    *(uint64_t *)(t179) = *(uint32_t *)(t160 + t178);  /* 0x100e5cf50 */
    *(uint64_t *)(t179 + 0x8) = *(uint32_t *)(t160 + t178);  /* 0x100e5cf50 */
    *(uint64_t *)(t179 + 0x20) = *(uint32_t *)((t160 + t178) + 0x20);  /* 0x100e5cf58 */
    *(uint64_t *)(t179 + 0x30) = *(uint64_t *)((t160 + t178) + 0x30);  /* 0x100e5cf5c */
    /* 0x100e5cf94: umull x10, w10, w11 */
    t180 = (0x7ea0000 & ~ (0x102df5c43e93efe >> (*(uint32_t *)((t160 + t178) + 0x20)))) | (0x102df5c43e93efe >> (*(uint32_t *)((t160 + t178) + 0x20))) & (*(uint32_t *)((t160 + t178) + 0x20));  /* 0x100e5cfac */
    t181 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) & (*(uint32_t *)((t160 + t178) + 0x20)) * (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) & (*(uint32_t *)((t160 + t178) + 0x20));  /* 0x100e5cfe8 */
    t182 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) | (*(uint32_t *)((t160 + t178) + 0x20)) * (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) & (*(uint32_t *)((t160 + t178) + 0x20)) + t181;  /* 0x100e5cff4 */
    t183 = (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) * (*(uint32_t *)((t160 + t178) + 0x20)) + (t164 + (*(uint32_t *)(t58 + 0xc0)));  /* 0x100e5d004 */
    *(uint64_t *)(t183) = *(uint32_t *)(t160 + t182);  /* 0x100e5d00c */
    *(uint64_t *)(t183 + 0x8) = *(uint32_t *)(t160 + t182);  /* 0x100e5d00c */
    *(uint64_t *)(t183 + 0x20) = *(uint32_t *)((t160 + t182) + 0x20);  /* 0x100e5d014 */
    *(uint64_t *)(t183 + 0x30) = *(uint64_t *)((t160 + t182) + 0x30);  /* 0x100e5d018 */
    /* decoy store removed: slot never read */
    t184 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t58 + 0xc0))) + 0x2cc0)) + (((t180 ^ 0x2c590000) + (t180 ^ 0xe30c0000) != 0x1f020000 ? 1 : 0)));  /* 0x100e5d024 */
    ax_indirect_jump(t184);  /* runtime-computed target */  /* 0x100e5d02c */
    return 0;  /* 0x100e5d02c */
    t185 = ((*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)) + (*(uint32_t *)((t160 + t182) + 0x20)) == (*(uint32_t *)((t160 + t182) + 0x20)) ? 1 : 0);  /* 0x100e5d038 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t58 + 0xc0))) + 0x2cb0)) + (t185)));  /* runtime-computed target */  /* 0x100e5d04c */
    return 0;  /* 0x100e5d04c */
    goto L_100e5ceb4;  /* 0x100e5d050 */
L_100e5d054:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c90)));  /* runtime-computed target */  /* 0x100e5d068 */
    return 0;  /* 0x100e5d068 */
    t186 = sub_100e758dc(t164, 0xe11d0000, sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5d070 */
    _objc_release(0);  /* 0x100e5d078 */
    _objc_release(0);  /* 0x100e5d080 */
    t187 = sub_100e758dc(t164, 0xe11d0000, sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000)), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5d088 */
    _objc_release(0);  /* 0x100e5d094 */
    _objc_release(0);  /* 0x100e5d09c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c80)) + 0x8));  /* runtime-computed target */  /* 0x100e5d0b4 */
    return 0;  /* 0x100e5d0b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c70)) + (t187)));  /* runtime-computed target */  /* 0x100e5d0e8 */
    return 0;  /* 0x100e5d0e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = (sp + (*(uint32_t *)(t58 + 0xc0))) + (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5d0f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2e10)) + 0x8));  /* runtime-computed target */  /* 0x100e5d110 */
    return 0;  /* 0x100e5d110 */
    t188 = objc_msgSend(sp + (*(uint32_t *)((t160 + t182) + 0x20)), *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5d11c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2e00)) + (0x1)));  /* runtime-computed target */  /* 0x100e5d19c */
    return 0;  /* 0x100e5d19c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2df0)));  /* runtime-computed target */  /* 0x100e5d1b0 */
    return 0;  /* 0x100e5d1b0 */
    /* decoy store removed: slot never read */
    t189 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2de0)) + (((*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2df0))) < t188 ? 1 : 0)));  /* 0x100e5d1c8 */
    ax_indirect_jump(t189);  /* runtime-computed target */  /* 0x100e5d1d0 */
    return 0;  /* 0x100e5d1d0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c50)) + (0x0)));  /* runtime-computed target */  /* 0x100e5d274 */
    return 0;  /* 0x100e5d274 */
    t190 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x98), t187);  /* 0x100e5d288 */
    t191 = (uint64_t)_objc_retainAutoreleasedReturnValue(t190);  /* 0x100e5d290 */
    /* 0x100e5d2c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t192 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c40)) + ((((0x7b3e6481 >> (*(uint32_t *)((t160 + t182) + 0x20))) ^ 0x0) > 0xb3b90000 ? 1 : 0)));  /* 0x100e5d2f8 */
    ax_indirect_jump(t192);  /* runtime-computed target */  /* 0x100e5d300 */
    return 0;  /* 0x100e5d300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c30)));  /* runtime-computed target */  /* 0x100e5d318 */
    return 0;  /* 0x100e5d318 */
    t193 = objc_msgSend(0x4008000000000216, 0);  /* 0x100e5d324 */
    /* decoy store removed: slot never read */
    /* 0x100e5d3cc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    t194 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c10)) + (((/* ubfx */ 0) + (0x19410000 & ~ ((/* ubfx */ 0) ^ 0x19410000) - 0x19410000) < 0xf7c10000 ? 1 : 0)));  /* 0x100e5d3f4 */
    ax_indirect_jump(t194);  /* runtime-computed target */  /* 0x100e5d3fc */
    return 0;  /* 0x100e5d3fc */
    t195 = objc_msgSend(t191, t114);  /* 0x100e5d408 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2c00)) + (t195)));  /* runtime-computed target */  /* 0x100e5d420 */
    return 0;  /* 0x100e5d420 */
    t196 = objc_msgSend(t58, *(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x100e5d42c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2bf0)));  /* runtime-computed target */  /* 0x100e5d46c */
    return 0;  /* 0x100e5d46c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2be0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5d4a8 */
    return 0;  /* 0x100e5d4a8 */
    /* 0x100e5d4e8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t197 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2670)) + ((((0x1254137fe8000000 >> (*(uint32_t *)((t160 + t182) + 0x20))) | 0xa3d00000) > 0xbe8d0000 ? 1 : 0)));  /* 0x100e5d518 */
    ax_indirect_jump(t197);  /* runtime-computed target */  /* 0x100e5d520 */
    return 0;  /* 0x100e5d520 */
    goto L_100e5ec34;  /* 0x100e5d524 */
L_100e5d528:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2720)) + (0x0)));  /* runtime-computed target */  /* 0x100e5d580 */
    return 0;  /* 0x100e5d580 */
    goto L_100e5ec34;  /* 0x100e5d584 */
L_100e5d588:;
    _objc_release(0x85680000);  /* 0x100e5d594 */
    _objc_release(0x85680000);  /* 0x100e5d59c */
    goto L_100e61034;  /* 0x100e5d5a0 */
L_100e5d5a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2020)));  /* runtime-computed target */  /* 0x100e5d5bc */
    return 0;  /* 0x100e5d5bc */
L_100e5d5c0:;
    /* 0x100e5d5e8: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t198 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2010)) + ((((0xffffffff0e5118f1 >> (*(uint32_t *)((t160 + t182) + 0x20))) * 0xd55e0000) > 0xda110000 ? 1 : 0)));  /* 0x100e5d614 */
    ax_indirect_jump(t198);  /* runtime-computed target */  /* 0x100e5d61c */
    return 0;  /* 0x100e5d61c */
    t199 = (*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2720)) + (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5d620 */
    t200 = (t199 == (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2720)) + (0x0))) ? 1 : 0);  /* 0x100e5d628 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2000)) + (t200)));  /* runtime-computed target */  /* 0x100e5d63c */
    return 0;  /* 0x100e5d63c */
    goto L_100e5d5c0;  /* 0x100e5d640 */
L_100e5d644:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x1ff0)) + 0x8));  /* runtime-computed target */  /* 0x100e5d660 */
    return 0;  /* 0x100e5d660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x1fe0)) + 0x8));  /* runtime-computed target */  /* 0x100e5d680 */
    return 0;  /* 0x100e5d680 */
    t201 = (((*(uint32_t *)((t160 + t182) + 0x20)) - 0xe5950000) < (*(uint64_t *)((t199 * (*(uint32_t *)((t160 + t182) + 0x20)) + t164) + -0x8)) ? 1 : 0);  /* 0x100e5d68c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x1fd0)) + (t201)));  /* runtime-computed target */  /* 0x100e5d6a4 */
    return 0;  /* 0x100e5d6a4 */
    /* 0x100e5d6d0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t202 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000))) + 0x2410)) + ((((0xffffffff58665cf7 >> (*(uint32_t *)((t160 + t182) + 0x20))) | 0xe97b0000) > 0xba340000 ? 1 : 0)));  /* 0x100e5d6fc */
    ax_indirect_jump(t202);  /* runtime-computed target */  /* 0x100e5d70c */
    return 0;  /* 0x100e5d70c */
    /* decoy store removed: slot never read */
    t203 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x23e0)) + (((sp + (*(uint32_t *)((t160 + t182) + 0x20))) < (*(uint32_t *)((t160 + t182) + 0x20)) ? 1 : 0)));  /* 0x100e5d72c */
    ax_indirect_jump(t203);  /* runtime-computed target */  /* 0x100e5d734 */
    return 0;  /* 0x100e5d734 */
    /* decoy store removed: slot never read */
    t204 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x23d0)) + (((sp + (*(uint32_t *)((t160 + t182) + 0x20))) < (*(uint32_t *)((t160 + t182) + 0x20)) ? 1 : 0)));  /* 0x100e5d74c */
    ax_indirect_jump(t204);  /* runtime-computed target */  /* 0x100e5d758 */
    return 0;  /* 0x100e5d758 */
    /* decoy store removed: slot never read */
    t205 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x23c0)) + (((sp + (*(uint32_t *)((t160 + t182) + 0x20))) == (*(uint32_t *)((t160 + t182) + 0x20)) ? 1 : 0)));  /* 0x100e5d76c */
    ax_indirect_jump(t205);  /* runtime-computed target */  /* 0x100e5d774 */
    return 0;  /* 0x100e5d774 */
    /* decoy store removed: slot never read */
    t206 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x23a0)) + (((sp + (*(uint32_t *)((t160 + t182) + 0x20))) == (*(uint32_t *)((t160 + t182) + 0x20)) ? 1 : 0)));  /* 0x100e5d78c */
    ax_indirect_jump(t206);  /* runtime-computed target */  /* 0x100e5d798 */
    return 0;  /* 0x100e5d798 */
    /* decoy store removed: slot never read */
    t207 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x23b0)) + (((sp + (*(uint32_t *)((t160 + t182) + 0x20))) == (*(uint32_t *)((t160 + t182) + 0x20)) ? 1 : 0)));  /* 0x100e5d7b0 */
    ax_indirect_jump(t207);  /* runtime-computed target */  /* 0x100e5d7b8 */
    return 0;  /* 0x100e5d7b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2390)));  /* runtime-computed target */  /* 0x100e5d7e4 */
    return 0;  /* 0x100e5d7e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2380)) + (0x0)));  /* runtime-computed target */  /* 0x100e5d810 */
    return 0;  /* 0x100e5d810 */
    t208 = sub_1013e63c0(0xc17c0000 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)), 0x0, *(uint32_t *)((t160 + t182) + 0x20), sp + (*(uint32_t *)((t160 + t182) + 0x20)), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5d834 */
    /* decoy store removed: slot never read */
    /* 0x100e5d8ec: umull x16, w16, w12 */
    /* decoy store removed: slot never read */
    t209 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2360)) + (((((0x406a0000 >> (*(uint32_t *)((t160 + t182) + 0x20))) ^ 0x54080000) | 0xab840000) > 0xbfbd0000 ? 1 : 0)));  /* 0x100e5d90c */
    ax_indirect_jump(t209);  /* runtime-computed target */  /* 0x100e5d914 */
    return 0;  /* 0x100e5d914 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2350)) + (t208)));  /* runtime-computed target */  /* 0x100e5d92c */
    return 0;  /* 0x100e5d92c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2340)) + 0x8));  /* runtime-computed target */  /* 0x100e5d96c */
    return 0;  /* 0x100e5d96c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2330)) + (0x1)));  /* runtime-computed target */  /* 0x100e5d9b4 */
    return 0;  /* 0x100e5d9b4 */
    t210 = sub_1013e63c0(*(uint64_t *)(((uint64_t)ax_frame) + 0xe0) + 0xfcb60000, q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)), *(uint32_t *)((t160 + t182) + 0x20), *(uint64_t *)(t196 + 0xb50), *(uint32_t *)(*(uint32_t *)(q0 + 0x101e00000) + 0x101e00000), 0);  /* 0x100e5d9c8 */
    /* 0x100e5da00: umull x8, w8, w9 */
    t211 = (((0x1fd86f297a81cb31 >> (*(uint32_t *)((t160 + t182) + 0x20))) + 0xa7030000) & 0x25010000) << (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5da2c */
    t212 = ((t211 - (((0x1fd86f297a81cb31 >> (*(uint32_t *)((t160 + t182) + 0x20))) + 0xa7030000) ^ 0x2de0000)) > 0xd86f0000 ? 1 : 0);  /* 0x100e5da40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2310)) + 0x8));  /* runtime-computed target */  /* 0x100e5da60 */
    return 0;  /* 0x100e5da60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2300)) + (t210)));  /* runtime-computed target */  /* 0x100e5da78 */
    return 0;  /* 0x100e5da78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x22f0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5dae8 */
    return 0;  /* 0x100e5dae8 */
    goto L_100e60a6c;  /* 0x100e5daf8 */
L_100e5dafc:;
    /* 0x100e5db18: umull x8, w8, w9 */
    t213 = (((0x7560000 | ~ (0xb26f539 / 0x843f9321) >> (*(uint32_t *)((t160 + t182) + 0x20))) ^ 0xe8460000) > 0xf58e0000 ? 1 : 0);  /* 0x100e5db44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x25e0)) + (t213)));  /* runtime-computed target */  /* 0x100e5db80 */
    return 0;  /* 0x100e5db80 */
L_100e5db84:;
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc0) = a2;  /* 0x100e5db88 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xd8) = sp + (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5db8c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x90) = q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8));  /* 0x100e5db90 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa0) = *(uint64_t *)(t196 + 0xb50);  /* 0x100e5db94 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xa8) = 0x0;  /* 0x100e5db94 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xb0) = sp + (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5db98 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x98) = *(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2330);  /* 0x100e5db9c */
    t214 = (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x25e0)) + (t213))) - (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5dba4 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x78) = t214;  /* 0x100e5dba8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x80) = q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8));  /* 0x100e5dba8 */
    _pthread_mutex_lock(*(uint32_t *)((t160 + t182) + 0x20) + 0x101dfe000, q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)), sp + (*(uint32_t *)((t160 + t182) + 0x20)));  /* 0x100e5dbb4 */
    *(uint64_t *)(0x101930000) = 0;  /* 0x100e5dbb8 */
    /* 0x100e5dbbc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x101930000 + 0x8) = *(uint32_t *)((t160 + t182) + 0x20);  /* 0x100e5dbc4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x101930000 + 0x18) = *(uint32_t *)((t160 + t182) + 0x20);  /* 0x100e5dbcc */
    *(uint64_t *)(0x101930000 + 0x28) = *(uint32_t *)((t160 + t182) + 0x20);  /* 0x100e5dbd0 */
    *(uint8_t *)(0x101930000 + 0x38) = 0;  /* 0x100e5dbd4 */
    _bzero(*(uint32_t *)((t160 + t182) + 0x20) + 0x101930000, *(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5dbe0 */
    /* 0x100e5dbe4: movi v1.2d, #0000000000000000 */
    goto L_100e57c98;  /* 0x100e5dc00 */
L_100e5dc04:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x35c0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5dc90 */
    return 0;  /* 0x100e5dc90 */
    t215 = (*(uint32_t *)(0x41314000 + 0x520)) | ~ (*(uint32_t *)(0xa7069ba1dfd84000 + 0x524)) * (*(uint32_t *)(0x41314000 + 0x520)) & ~ (*(uint32_t *)(0xa7069ba1dfd84000 + 0x524));  /* 0x100e5dca8 */
    t216 = (*(uint32_t *)(0x41314000 + 0x520)) | (*(uint32_t *)(0xa7069ba1dfd84000 + 0x524)) * (*(uint32_t *)(0x41314000 + 0x520)) & (*(uint32_t *)(0xa7069ba1dfd84000 + 0x524)) + t215;  /* 0x100e5dcb4 */
    t217 = (t216 + 0x58f9645e20274000) ^ (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x35c0)) + (0x1)));  /* 0x100e5dcbc */
    t218 = (t216 + 0x58f9645e20274000) | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x35c0)) + (0x1)));  /* 0x100e5dcc0 */
    t219 = ((t218 & ~ t217) + (*(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x35c0)) != 0xb300000 ? 1 : 0);  /* 0x100e5dcd8 */
    /* 0x100e5dce4: ccmp x14, x1, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)((t160 + t182) + 0x20)) + 0x25a0)) + (t219)));  /* runtime-computed target */  /* 0x100e5dcfc */
    return 0;  /* 0x100e5dcfc */
    /* decoy store removed: slot never read */
    t220 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)((t160 + t182) + 0x20)) + 0x2590)) + (((*(uint64_t *)(0 + 0x230)) == 0x4000 ? 1 : 0)));  /* 0x100e5dd08 */
    ax_indirect_jump(t220);  /* runtime-computed target */  /* 0x100e5dd10 */
    return 0;  /* 0x100e5dd10 */
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)((t160 + t182) + 0x20), sp + (*(uint32_t *)((t160 + t182) + 0x20)));  /* 0x100e5dd18 */
    /* 0x100e5dd28: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    t221 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2580)) + (((*(uint64_t *)(0 + 0x230)) < 0 ? 1 : 0)));  /* 0x100e5dd3c */
    ax_indirect_jump(t221);  /* runtime-computed target */  /* 0x100e5dd44 */
    return 0;  /* 0x100e5dd44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2560)) + (0x0)));  /* runtime-computed target */  /* 0x100e5ddb4 */
    return 0;  /* 0x100e5ddb4 */
    _CFAbsoluteTimeGetCurrent(0, *(uint32_t *)((t160 + t182) + 0x20), sp + (*(uint32_t *)((t160 + t182) + 0x20)));  /* 0x100e5ddbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2550)) + (0x0)));  /* runtime-computed target */  /* 0x100e5de5c */
    return 0;  /* 0x100e5de5c */
    /* 0x100e5de60: fmov d1, #5.00000000 */
    /* 0x100e5de64: fadd d1, d0, d1 */
    *(uint64_t *)(0x102082000 + 0x260) = *(uint32_t *)(0x102082000 + 0x260);  /* 0x100e5de68 */
    /* 0x100e5de94: umull x11, w11, w12 */
    t222 = (0x14867972c >> (*(uint32_t *)(0x102082000 + 0x260))) >> (*(uint32_t *)(0x102082000 + 0x260)) & (*(uint32_t *)(0x102082000 + 0x260));  /* 0x100e5dea0 */
    t223 = t222 * (0xb8130000 & ~ (0x14867972c >> (*(uint32_t *)(0x102082000 + 0x260))) >> (*(uint32_t *)(0x102082000 + 0x260)));  /* 0x100e5dea4 */
    t224 = ((0x14867972c >> (*(uint32_t *)(0x102082000 + 0x260))) >> (*(uint32_t *)(0x102082000 + 0x260)) | 0xb8130000) * ((0x14867972c >> (*(uint32_t *)(0x102082000 + 0x260))) >> (*(uint32_t *)(0x102082000 + 0x260)) & 0xb8130000) + t223;  /* 0x100e5deb0 */
    t225 = ((t224 | 0xc25c0000) * (t224 & 0xc25c0000) + (t224 & 0x3da30000) * (0xc25c0000 & ~ t224) < 0x43a90000 ? 1 : 0);  /* 0x100e5dee0 */
    /* 0x100e5dee4: fmov d1, #5.00000000 */
    /* 0x100e5dee8: fadd d1, d0, d1 */
    *(uint64_t *)(0x102082000 + 0x260) = *(uint32_t *)(0x102082000 + 0x260);  /* 0x100e5deec */
    /* 0x100e5df04: ccmp x11, x13, #4, ne */
    /* 0x100e5df14: ccmp x11, x22, #0, eq */
    /* 0x100e5df1c: ccmp x14, x11, #2, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2540)) + (t225)));  /* runtime-computed target */  /* 0x100e5df40 */
    return 0;  /* 0x100e5df40 */
    /* decoy store removed: slot never read */
    t226 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2530)) + ((/* cinc */ 0) + (*(uint32_t *)(0x102082000 + 0x260)) & (*(uint32_t *)(0x102082000 + 0x260))));  /* 0x100e5df5c */
    ax_indirect_jump(t226);  /* runtime-computed target */  /* 0x100e5df64 */
    return 0;  /* 0x100e5df64 */
    /* 0x100e5df8c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t227 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2520)) + ((((0x8486bd89 >> (*(uint32_t *)(0x102082000 + 0x260))) | 0x3f5b0000) > 0x9e530000 ? 1 : 0)));  /* 0x100e5dfb8 */
    ax_indirect_jump(t227);  /* runtime-computed target */  /* 0x100e5dfc4 */
    return 0;  /* 0x100e5dfc4 */
    *(uint64_t *)(0x85680000) = 0;  /* 0x100e5dfc8 */
    *(uint64_t *)(0x85680000 + 0x8) = 0;  /* 0x100e5dfc8 */
    *(uint64_t *)(0x85680000 + 0x10) = 0;  /* 0x100e5dfcc */
    *(uint8_t *)(0x85680000 + 0x28) = 0;  /* 0x100e5dfd0 */
    _bzero(*(uint32_t *)(0x102082000 + 0x260) + 0x85680000, *(uint32_t *)(0x102082000 + 0x260));  /* 0x100e5dfdc */
    *(uint64_t *)(0x85680000 + 0x18) = *(uint32_t *)(0x102082000 + 0x260);  /* 0x100e5dfe4 */
    *(uint64_t *)(0x85680000 + 0x20) = sp + (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5dfe4 */
    *(uint64_t *)(0x85680000 + 0x8) = 0;  /* 0x100e5e028 */
    *(uint64_t *)(0x85680000 + 0x10) = 0;  /* 0x100e5e028 */
    *(uint64_t *)(0x85680000) = 0;  /* 0x100e5e034 */
    *(uint8_t *)(0x85680000 + 0x28) = 0;  /* 0x100e5e038 */
    _bzero(*(uint32_t *)(0x102082000 + 0x260) + 0x85680000, *(uint32_t *)(0x102082000 + 0x260));  /* 0x100e5e048 */
    *(uint64_t *)(0x85680000 + 0x18) = *(uint32_t *)(0x102082000 + 0x260);  /* 0x100e5e050 */
    *(uint64_t *)(0x85680000 + 0x20) = sp + (*(uint32_t *)((t160 + t182) + 0x20));  /* 0x100e5e050 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2510)) + (0x0)));  /* runtime-computed target */  /* 0x100e5e068 */
    return 0;  /* 0x100e5e068 */
    /* decoy store removed: slot never read */
    t228 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2500)) + (*(uint8_t *)(0x101930000 + 0x38)));  /* 0x100e5e074 */
    ax_indirect_jump(t228);  /* runtime-computed target */  /* 0x100e5e07c */
    return 0;  /* 0x100e5e07c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x24f0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5e114 */
    return 0;  /* 0x100e5e114 */
    /* 0x100e5e12c: umull x14, w14, w10 */
    t229 = (0xa0bb0000 & ~ (0xffffffff7bfb6f8e >> (*(uint32_t *)(0x102082000 + 0x260)))) | (0xffffffff7bfb6f8e >> (*(uint32_t *)(0x102082000 + 0x260))) & (*(uint32_t *)(0x102082000 + 0x260));  /* 0x100e5e13c */
    /* decoy store removed: slot never read */
    t230 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x24e0)) + (((t229 ^ 0x19b80000) > 0x61640000 ? 1 : 0)));  /* 0x100e5e158 */
    ax_indirect_jump(t230);  /* runtime-computed target */  /* 0x100e5e160 */
    return 0;  /* 0x100e5e160 */
    t231 = sub_1013e63c0((*(uint64_t *)(0x101930000)) + (*(uint64_t *)(((uint64_t)ax_frame) + 0xe0)), *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(0x102082000 + 0x260), sp + (*(uint32_t *)((t160 + t182) + 0x20)), 0x0, q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)));  /* 0x100e5e180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x24d0)) + (t231)));  /* runtime-computed target */  /* 0x100e5e198 */
    return 0;  /* 0x100e5e198 */
L_100e5e19c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2ed0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5e214 */
    return 0;  /* 0x100e5e214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e5e230 */
    return 0;  /* 0x100e5e230 */
L_100e5e234:;
    /* 0x100e5e274: umull x8, w8, w9 */
    t232 = (*(uint32_t *)(0x102082000 + 0x260) + 0x20ffff) >> (*(uint32_t *)(0x102082000 + 0x260)) + ((*(uint32_t *)(0x102082000 + 0x260) + 0x20ffff) >> (*(uint32_t *)(0x102082000 + 0x260)) ^ 0xf8a30000);  /* 0x100e5e288 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0xd20)) + (0x1)));  /* runtime-computed target */  /* 0x100e5e2fc */
    return 0;  /* 0x100e5e2fc */
    _objc_end_catch(t231, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(0x102082000 + 0x260));  /* 0x100e5e300 */
    goto L_100e5e7e8;  /* 0x100e5e304 */
L_100e5e308:;
    t233 = sub_1001850e0(0, *(uint64_t *)(((uint64_t)ax_frame) + 0xf0), *(uint32_t *)(0x102082000 + 0x260), sp + (*(uint32_t *)((t160 + t182) + 0x20)), 0x0, q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)));  /* 0x100e5e308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xf50)) + 0x8));  /* runtime-computed target */  /* 0x100e5e368 */
    return 0;  /* 0x100e5e368 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xf40)) + (0x0)));  /* runtime-computed target */  /* 0x100e5e3d8 */
    return 0;  /* 0x100e5e3d8 */
    /* decoy store removed: slot never read */
    t234 = *(uint64_t *)((*(uint64_t *)(0x85680000 + 0xf30)) + (*(uint8_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x238)));  /* 0x100e5e3e4 */
    ax_indirect_jump(t234);  /* runtime-computed target */  /* 0x100e5e3ec */
    return 0;  /* 0x100e5e3ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x34b0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5e470 */
    return 0;  /* 0x100e5e470 */
    goto L_100e5e19c;  /* 0x100e5e47c */
L_100e5e480:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xe90)) + (0x0)));  /* runtime-computed target */  /* 0x100e5e550 */
    return 0;  /* 0x100e5e550 */
    /* 0x100e5e584: umull x9, w8, w9 */
    t235 = (0x31179818 / 0x3999cdad) + (0xb8dd0000 | ~ (0x31179818 / 0x3999cdad)) + (*(uint32_t *)(0x102082000 + 0x260)) - (0x630000 >> (*(uint32_t *)(0x102082000 + 0x260)));  /* 0x100e5e58c */
    /* 0x100e5e59c: bfxil w9, w8, #0x1f, #1 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t236 = *(uint64_t *)((*(uint64_t *)(0x85680000 + 0xe60)) + (((((0x2ffe4579 / 0x8e7d7364) & 0x91040000) + 0xde2f0000) > 0xfcbc0000 ? 1 : 0)));  /* 0x100e5e5f8 */
    ax_indirect_jump(t236);  /* runtime-computed target */  /* 0x100e5e600 */
    return 0;  /* 0x100e5e600 */
    _pthread_mutex_unlock(*(uint32_t *)(0x102082000 + 0x260) + 0x101dfe000, *(uint8_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x238), *(uint64_t *)((*(uint64_t *)(0x85680000 + 0xf40)) + (0x0)));  /* 0x100e5e60c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xe50)) + (*(uint32_t *)(0x102082000 + 0x260))));  /* runtime-computed target */  /* 0x100e5e620 */
    return 0;  /* 0x100e5e620 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x85680000 + 0xe00)));  /* runtime-computed target */  /* 0x100e5e6a8 */
    return 0;  /* 0x100e5e6a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xdf0)) + (*(uint32_t *)(0x102082000 + 0x260))));  /* runtime-computed target */  /* 0x100e5e6c8 */
    return 0;  /* 0x100e5e6c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0xde0)));  /* runtime-computed target */  /* 0x100e5e6dc */
    return 0;  /* 0x100e5e6dc */
    _bzero(*(uint32_t *)(0x102082000 + 0x260), sp + (*(uint32_t *)(0x102082000 + 0x260)));  /* 0x100e5e6e8 */
    _bzero(*(uint32_t *)(0x102082000 + 0x260), sp + (*(uint32_t *)(0x102082000 + 0x260)));  /* 0x100e5e6f4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0xdd0)));  /* runtime-computed target */  /* 0x100e5e70c */
    return 0;  /* 0x100e5e70c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xe30)) + (0x1)));  /* runtime-computed target */  /* 0x100e5e7bc */
    return 0;  /* 0x100e5e7bc */
    _objc_exception_rethrow(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xe30)) + (0x1)), 0xcea0000, 0x40220000);  /* 0x100e5e7c0 */
    __builtin_trap();  /* brk ##1 */  /* 0x100e5e7c4 */
L_100e5e7c8:;
    goto L_100e5e234;  /* 0x100e5e7cc */
L_100e5e7d0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xd40)) + (*(uint32_t *)(0x102082000 + 0x260))));  /* runtime-computed target */  /* 0x100e5e7e4 */
    return 0;  /* 0x100e5e7e4 */
L_100e5e7e8:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0xd00)) + (0x0)));  /* runtime-computed target */  /* 0x100e5e898 */
    return 0;  /* 0x100e5e898 */
    t237 = (uint64_t)__Unwind_Resume(0, 0xcea0000, 0x40220000);  /* 0x100e5e8a0 */
    _objc_release(0);  /* 0x100e5e8ac */
    /* 0x100e5e8e0: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100e5e90c */
    /* decoy store removed: slot never read */
    t238 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3130)) + ((((0x5076cd3fd5ec63e >> (*(uint32_t *)(0x102082000 + 0x260))) | 0x45e0000) < 0x87d30000 ? 1 : 0)));  /* 0x100e5e91c */
    ax_indirect_jump(t238);  /* runtime-computed target */  /* 0x100e5e924 */
    return 0;  /* 0x100e5e924 */
    t239 = objc_msgSend(*(uint64_t *)(((uint64_t)ax_frame) + 0x98), 0);  /* 0x100e5e938 */
    t240 = (uint64_t)_objc_retainAutoreleasedReturnValue(t239);  /* 0x100e5e940 */
    /* 0x100e5e96c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t241 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3120)) + ((((0xfffffffff7bffeff >> (*(uint32_t *)(0x102082000 + 0x260))) * 0xd80e0000) > 0x535d0000 ? 1 : 0)));  /* 0x100e5e99c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t241);  /* runtime-computed target */  /* 0x100e5e9b4 */
    return 0;  /* 0x100e5e9b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3110)));  /* runtime-computed target */  /* 0x100e5e9cc */
    return 0;  /* 0x100e5e9cc */
    t242 = ax_msg(0x4008000000000216, "class", 1, *(uint32_t *)(0x102082000 + 0x260) + 0x101e00000);  /* 0x100e5e9dc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = ax_selector("isKindOfClass:");  /* 0x100e5ea54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3100)) + (0x0)));  /* runtime-computed target */  /* 0x100e5ea5c */
    return 0;  /* 0x100e5ea5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x30f0)));  /* runtime-computed target */  /* 0x100e5ea70 */
    return 0;  /* 0x100e5ea70 */
    ax_msg(t240, "isKindOfClass:", 1, t242);  /* 0x100e5ea7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x30d0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5eb18 */
    return 0;  /* 0x100e5eb18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x30c0)) + (0)));  /* runtime-computed target */  /* 0x100e5eb2c */
    return 0;  /* 0x100e5eb2c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = ax_selector("count");  /* 0x100e5eb3c */
    ax_msg(t240, "count", 1, sp + (*(uint32_t *)(0x102082000 + 0x260)));  /* 0x100e5eb40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x30b0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5ebe0 */
    return 0;  /* 0x100e5ebe0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x30a0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5ec0c */
    return 0;  /* 0x100e5ec0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e5ec30 */
    return 0;  /* 0x100e5ec30 */
L_100e5ec34:;
    goto L_100e61034;  /* 0x100e5ec3c */
L_100e5ec40:;
    /* decoy store removed: slot never read */
    t243 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3540)) + ((0x18f80000 == (*(uint32_t *)(0x102082000 + 0x260)) ? 1 : 0)));  /* 0x100e5ec50 */
    ax_indirect_jump(t243);  /* runtime-computed target */  /* 0x100e5ec58 */
    return 0;  /* 0x100e5ec58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x102082000 + 0x260)) + 0x2050)) + 0x8));  /* runtime-computed target */  /* 0x100e5ecb8 */
    return 0;  /* 0x100e5ecb8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x102082000 + 0x260)) + 0x2040)) + (0x0)));  /* runtime-computed target */  /* 0x100e5ed0c */
    return 0;  /* 0x100e5ed0c */
    t244 = sub_1001850e0(0x7d130000, 0xec7c0000, 0x6e900000, 0x2d7b0000, *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x102082000 + 0x260)) + 0x2040)) + (0x0)), q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)));  /* 0x100e5ed10 */
    _objc_end_catch(t244, 0xec7c0000, 0x6e900000);  /* 0x100e5ed14 */
    _objc_end_catch(0, 0xec7c0000, 0x6e900000);  /* 0x100e5ed18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x85680000 + 0xd60)) + 0x8));  /* runtime-computed target */  /* 0x100e5ed38 */
    return 0;  /* 0x100e5ed38 */
    _objc_release(0);  /* 0x100e5ed4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e5ed68 */
    return 0;  /* 0x100e5ed68 */
    _objc_release(t88);  /* 0x100e5ed70 */
    _objc_release(t88);  /* 0x100e5edc0 */
    /* decoy store removed: slot never read */
    t245 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2740)) + (((0x17ec20000 & 0) + (0x17ec20000 | 0) > 0x1a820000 ? 1 : 0)));  /* 0x100e5edd0 */
    ax_indirect_jump(t245);  /* runtime-computed target */  /* 0x100e5edd8 */
    return 0;  /* 0x100e5edd8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x2720)) + (0x0)));  /* runtime-computed target */  /* 0x100e5ee2c */
    return 0;  /* 0x100e5ee2c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x34d0)) + 0x8));  /* runtime-computed target */  /* 0x100e5ee44 */
    return 0;  /* 0x100e5ee44 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x34c0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5ee58 */
    return 0;  /* 0x100e5ee58 */
    /* decoy store removed: slot never read */
    t246 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3480)) + (*(uint8_t *)(0x102082000 + 0x25a)));  /* 0x100e5ee6c */
    ax_indirect_jump(t246);  /* runtime-computed target */  /* 0x100e5ee74 */
    return 0;  /* 0x100e5ee74 */
    t247 = (uint64_t)_CFAbsoluteTimeGetCurrent(0, 0xec7c0000, 0x6e900000);  /* 0x100e5ee7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3470)) + 0x8));  /* runtime-computed target */  /* 0x100e5eec4 */
    return 0;  /* 0x100e5eec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3460)) + (0x1)));  /* runtime-computed target */  /* 0x100e5ef0c */
    return 0;  /* 0x100e5ef0c */
    /* 0x100e5ef10: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x260))) + 0x3450)) + ((0xa07b0000 < 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5ef28 */
    return 0;  /* 0x100e5ef28 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3430)) + 0x8));  /* runtime-computed target */  /* 0x100e5ef48 */
    return 0;  /* 0x100e5ef48 */
    t248 = sub_100e7754c(sp + (*(uint32_t *)(0x102082000 + 0x260)), 0x102082000, 0x6e900000, 0x2d7b0000, *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0x102082000 + 0x260)) + 0x2040)) + (0x0)), q0 + (*(uint64_t *)(((uint64_t)ax_frame) + 0xf8)));  /* 0x100e5ef50 */
    t249 = (uint64_t)_objc_retainAutoreleasedReturnValue(t248);  /* 0x100e5ef58 */
    t250 = (uint64_t)_objc_retain(t249);  /* 0x100e5ef60 */
    t251 = ax_msg(0x4008000000000239, "standardUserDefaults", 1, 0x6e900000);  /* 0x100e5ef74 */
    t252 = (uint64_t)_objc_retainAutoreleasedReturnValue(t251);  /* 0x100e5ef7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3420)) + (0x0)));  /* runtime-computed target */  /* 0x100e5f02c */
    return 0;  /* 0x100e5f02c */
    /* decoy store removed: slot never read */
    t253 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3410)) + ((((0x0 << (*(uint32_t *)(0x102082000 + 0x240))) - 0xcfef0000) > 0x36c80000 ? 1 : 0)));  /* 0x100e5f094 */
    ax_indirect_jump(t253);  /* runtime-computed target */  /* 0x100e5f09c */
    return 0;  /* 0x100e5f09c */
    t254 = ax_msg(t252, "dictionaryForKey:", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f0ac */
    t255 = (uint64_t)_objc_retainAutoreleasedReturnValue(t254);  /* 0x100e5f0b4 */
    _objc_release(t252);  /* 0x100e5f0c0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x28) = ax_selector("length");  /* 0x100e5f0d0 */
    ax_msg(t249, "length", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f0d4 */
    /* 0x100e5f10c: umull x11, w11, w12 */
    t256 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3400)) + ((((0x98800000 & ~ (0x26e36e43 >> (*(uint32_t *)(0x102082000 + 0x240)))) + 0xae570000) < 0xf42d0000 ? 1 : 0)));  /* 0x100e5f144 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t256);  /* runtime-computed target */  /* 0x100e5f170 */
    return 0;  /* 0x100e5f170 */
    /* 0x100e5f1a4: umull x16, w16, w13 */
    /* decoy store removed: slot never read */
    t257 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x33f0)) + ((((0x10180000 >> (*(uint32_t *)(0x102082000 + 0x240))) + 0xb73a0000) > 0xc7c70000 ? 1 : 0)));  /* 0x100e5f1c0 */
    ax_indirect_jump(t257);  /* runtime-computed target */  /* 0x100e5f1c8 */
    return 0;  /* 0x100e5f1c8 */
    /* decoy store removed: slot never read */
    t258 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x33e0)) + ((0 == (*(uint32_t *)(0x102082000 + 0x240)) ? 1 : 0)));  /* 0x100e5f1dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t258);  /* runtime-computed target */  /* 0x100e5f1f0 */
    return 0;  /* 0x100e5f1f0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x48) = ax_selector("objectForKeyedSubscript:");  /* 0x100e5f208 */
    t259 = ax_msg(t255, "objectForKeyedSubscript:", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f20c */
    t260 = (uint64_t)_objc_retainAutoreleasedReturnValue(t259);  /* 0x100e5f214 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x33d0)) + 0x8));  /* runtime-computed target */  /* 0x100e5f264 */
    return 0;  /* 0x100e5f264 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x33c0)) + (0x1)));  /* runtime-computed target */  /* 0x100e5f298 */
    return 0;  /* 0x100e5f298 */
    t261 = ax_msg(t260, "isEqualToString:", 1, t249);  /* 0x100e5f2ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x33b0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5f308 */
    return 0;  /* 0x100e5f308 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x2630)));  /* runtime-computed target */  /* 0x100e5f328 */
    return 0;  /* 0x100e5f328 */
    _objc_release(t260);  /* 0x100e5f33c */
    goto L_100e60d20;  /* 0x100e5f340 */
L_100e5f344:;
    goto L_100e60d20;  /* 0x100e5f350 */
L_100e5f354:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(t261 + 0x31a0)));  /* runtime-computed target */  /* 0x100e5f370 */
    return 0;  /* 0x100e5f370 */
    *(uint64_t *)(0x85680000 + 0xb50) = 0;  /* 0x100e5f374 */
    _bzero(*(uint32_t *)(0x102082000 + 0x240) + 0x85680000, *(uint32_t *)(0x102082000 + 0x240));  /* 0x100e5f380 */
    t262 = (uint64_t)_memcpy(*(uint32_t *)(0x102082000 + 0x240) + 0x101dff000, 0x85680000, *(uint32_t *)(0x102082000 + 0x240));  /* 0x100e5f394 */
    _objc_release(ax_selector("isKindOfClass:"));  /* 0x100e5f39c */
    _objc_release(0x30aaffb8);  /* 0x100e5f3a4 */
    _objc_release(t260);  /* 0x100e5f3ac */
    _objc_release(t100);  /* 0x100e5f3b4 */
    _objc_release(t261);  /* 0x100e5f3bc */
    _objc_release(t249);  /* 0x100e5f3c4 */
    _objc_release(ax_selector("class"));  /* 0x100e5f3cc */
    _objc_release((sp + (*(uint32_t *)(t58 + 0xc0))) + (*(uint32_t *)((t160 + t182) + 0x20)));  /* 0x100e5f3d4 */
    t263 = ((((0x89c41e79 / 0xb3798250) & 0xdaa90000) + ((0x89c41e79 / 0xb3798250) | 0xdaa90000) * 0xad790000 + 0x3da50000) > 0x10340000 ? 1 : 0);  /* 0x100e5f420 */
    *(uint64_t *)(0x85680000 + 0xb50) = 0;  /* 0x100e5f424 */
    _bzero(*(uint32_t *)(0x102082000 + 0x240) + 0x85680000, *(uint32_t *)(0x102082000 + 0x240));  /* 0x100e5f430 */
    t264 = (uint64_t)_memcpy(*(uint32_t *)(0x102082000 + 0x240) + 0x101dff000, 0x85680000, *(uint32_t *)(0x102082000 + 0x240));  /* 0x100e5f444 */
    _objc_release(ax_selector("isKindOfClass:"));  /* 0x100e5f44c */
    _objc_release(0x30aaffb8);  /* 0x100e5f454 */
    _objc_release(t260);  /* 0x100e5f45c */
    _objc_release(t100);  /* 0x100e5f464 */
    _objc_release(t261);  /* 0x100e5f46c */
    _objc_release(t249);  /* 0x100e5f474 */
    _objc_release(ax_selector("class"));  /* 0x100e5f47c */
    _objc_release((sp + (*(uint32_t *)(t58 + 0xc0))) + (*(uint32_t *)((t160 + t182) + 0x20)));  /* 0x100e5f484 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3190)) + (t263)));  /* runtime-computed target */  /* 0x100e5f49c */
    return 0;  /* 0x100e5f49c */
    t265 = objc_msgSend(t263, t249);  /* 0x100e5f4b8 */
    t266 = (uint64_t)_objc_retainAutoreleasedReturnValue(t265);  /* 0x100e5f4c0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3170)) + (0x0)));  /* runtime-computed target */  /* 0x100e5f524 */
    return 0;  /* 0x100e5f524 */
    t267 = objc_msgSend(t266, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100e5f530 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3160)) + (0x0)));  /* runtime-computed target */  /* 0x100e5f594 */
    return 0;  /* 0x100e5f594 */
    _objc_release(t266);  /* 0x100e5f5a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e5f5c0 */
    return 0;  /* 0x100e5f5c0 */
    /* decoy store removed: slot never read */
    t268 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100e5f5cc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3280)));  /* runtime-computed target */  /* 0x100e5f5f4 */
    return 0;  /* 0x100e5f5f4 */
    *(uint64_t *)(t267 + 0x20) = t268;  /* 0x100e5f5f8 */
    *(uint64_t *)(t267 + 0x20) = t268;  /* 0x100e5f664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3270)) + (0x1)));  /* runtime-computed target */  /* 0x100e5f678 */
    return 0;  /* 0x100e5f678 */
    t269 = ax_msg(0x101dff000, "objectForKeyedSubscript:", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f68c */
    t270 = (uint64_t)_objc_retainAutoreleasedReturnValue(t269);  /* 0x100e5f694 */
    /* decoy store removed: slot never read */
    t271 = objc_msgSend(t270, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100e5f6a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3260)));  /* runtime-computed target */  /* 0x100e5f6b8 */
    return 0;  /* 0x100e5f6b8 */
    *(uint64_t *)(t267 + 0x28) = t271;  /* 0x100e5f6bc */
    *(uint64_t *)(t267 + 0x28) = t271;  /* 0x100e5f6c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3250)));  /* runtime-computed target */  /* 0x100e5f6d4 */
    return 0;  /* 0x100e5f6d4 */
    ax_msg(0x101dff000, "objectForKeyedSubscript:", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f6e8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e5f6f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3230)));  /* runtime-computed target */  /* 0x100e5f758 */
    return 0;  /* 0x100e5f758 */
    /* decoy store removed: slot never read */
    t272 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x30));  /* 0x100e5f764 */
    t273 = (((0x1c6ad96d | (*(uint32_t *)(0x102082000 + 0x240))) & 0x81b50000) & 0xfde40000) + (((0x1c6ad96d | (*(uint32_t *)(0x102082000 + 0x240))) & 0x81b50000) | 0xfde40000);  /* 0x100e5f7a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3220)) + ((t273 > 0xc5910000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5f7d4 */
    return 0;  /* 0x100e5f7d4 */
    *(uint64_t *)(t267 + 0x30) = t272;  /* 0x100e5f7d8 */
    *(uint64_t *)(t267 + 0x30) = t272;  /* 0x100e5f81c */
    /* decoy store removed: slot never read */
    t274 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3210)) + ((((((0xc81d7788 / 0x72e19b53) ^ 0x2020000) | 0xdd650000) + 0x16a60000) < 0xa3630000 ? 1 : 0)));  /* 0x100e5f828 */
    ax_indirect_jump(t274);  /* runtime-computed target */  /* 0x100e5f830 */
    return 0;  /* 0x100e5f830 */
    ax_msg(0x101dff000, "objectForKeyedSubscript:", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f844 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e5f84c */
    t275 = (((0xa0d475b1 / 0xbf211e34) * 0x49580000 + 0x3a4a0000) & 0x20d20000) + (((0xa0d475b1 / 0xbf211e34) * 0x49580000 + 0x3a4a0000) | 0x20d20000);  /* 0x100e5f8a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x3200)) + ((t275 < 0xce8d0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5f8e0 */
    return 0;  /* 0x100e5f8e0 */
    t276 = (0x4fc70000 | ~ (0x370c0000 | ~ (0xa1fe7f05 / 0xd8990da7))) + (0xbf670000 & ~ ((0x4fc70000 | ~ (0x370c0000 | ~ (0xa1fe7f05 / 0xd8990da7))) ^ 0xbf670000) - 0xbf670000);  /* 0x100e5f904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x31f0)) + ((t276 < 0xdcd00000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5f920 */
    return 0;  /* 0x100e5f920 */
    t277 = ax_msg(0, "boolValue", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5f928 */
    /* 0x100e5f94c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t278 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x31e0)) + (((((0xffffffffd1fc0412 >> (*(uint32_t *)(0x102082000 + 0x240))) | 0x71280000) + 0x523c0000) > 0x57c80000 ? 1 : 0)));  /* 0x100e5f988 */
    ax_indirect_jump(t278);  /* runtime-computed target */  /* 0x100e5f990 */
    return 0;  /* 0x100e5f990 */
    *(uint8_t *)(t267 + 0x38) = t277;  /* 0x100e5f994 */
    _bzero(t267 + (*(uint32_t *)(0x102082000 + 0x240)), *(uint32_t *)(0x102082000 + 0x240));  /* 0x100e5f9a0 */
    *(uint8_t *)(t267 + 0x38) = t277;  /* 0x100e5f9a4 */
    _bzero(t267 + (*(uint32_t *)(0x102082000 + 0x240)), *(uint32_t *)(0x102082000 + 0x240));  /* 0x100e5f9b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x31d0)));  /* runtime-computed target */  /* 0x100e5f9d0 */
    return 0;  /* 0x100e5f9d0 */
    *(uint64_t *)(t267 + (*(uint32_t *)(0x102082000 + 0x240))) = q0;  /* 0x100e5f9dc */
    *(uint64_t *)((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + 0x10) = q0;  /* 0x100e5f9e4 */
    *(uint64_t *)((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + 0x18) = q0;  /* 0x100e5f9f0 */
    /* 0x100e5f9f4: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0xc0)) = q0;  /* 0x100e5f9f8 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0xc8)) = q0;  /* 0x100e5f9f8 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0xa0)) = q0;  /* 0x100e5f9fc */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0xa8)) = q0;  /* 0x100e5f9fc */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x80)) = q0;  /* 0x100e5fa00 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x88)) = q0;  /* 0x100e5fa00 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x60)) = q0;  /* 0x100e5fa04 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x68)) = q0;  /* 0x100e5fa04 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x40)) = q0;  /* 0x100e5fa08 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x48)) = q0;  /* 0x100e5fa08 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x20)) = q0;  /* 0x100e5fa0c */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x28)) = q0;  /* 0x100e5fa0c */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)))) = q0;  /* 0x100e5fa10 */
    *(uint64_t *)(((t267 + (*(uint32_t *)(0x102082000 + 0x240))) + (*(uint32_t *)(0x102082000 + 0x240)) + 0x8)) = q0;  /* 0x100e5fa10 */
    /* decoy store removed: slot never read */
    t279 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0x102082000 + 0x240))) + 0x31b0)) + ((((*(uint32_t *)(0x102082000 + 0x240)) + q0) == q0 ? 1 : 0)));  /* 0x100e5fa2c */
    ax_indirect_jump(t279);  /* runtime-computed target */  /* 0x100e5fa34 */
    return 0;  /* 0x100e5fa34 */
    _objc_release(0);  /* 0x100e5fa44 */
    goto L_100e5fa54;  /* 0x100e5fa48 */
L_100e5fa4c:;
L_100e5fa54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2ff0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5fabc */
    return 0;  /* 0x100e5fabc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2fc0)) + (0x0)));  /* runtime-computed target */  /* 0x100e5fb20 */
    return 0;  /* 0x100e5fb20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2f90)) + 0x8));  /* runtime-computed target */  /* 0x100e5fb44 */
    return 0;  /* 0x100e5fb44 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100e5fb60:;
        return (uint64_t)0;  /* 0x100e5fb7c */
    }
    t280 = (uint64_t)___stack_chk_fail(0, *(uint32_t *)(0x102082000 + 0x240), *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5fb80 */
    _objc_release(t277);  /* 0x100e5fb90 */
    goto L_100e5c944;  /* 0x100e5fb94 */
L_100e5fb98:;
    ax_msg(t277, "operatingSystemVersion", 1, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5fba8 */
L_100e5fbac:;
    /* 0x100e5fbd0: umull x8, w8, w9 */
    t281 = ((0x804e0e92 >> q0) | 0xee20000) + (((0x804e0e92 >> q0) | 0xee20000) ^ 0x37370000) - (((0x804e0e92 >> q0) | 0xee20000) & 0x8c00000);  /* 0x100e5fc00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3610)) + ((t281 < 0xed320000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5fc28 */
    return 0;  /* 0x100e5fc28 */
L_100e5fc2c:;
    _objc_release(t277);  /* 0x100e5fc30 */
L_100e5fc34:;
    _objc_release(t277);  /* 0x100e5fc74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3600)) + (0x0)));  /* runtime-computed target */  /* 0x100e5fc88 */
    return 0;  /* 0x100e5fc88 */
L_100e5fc8c:;
    t282 = sub_101038d94(0, ax_selector("operatingSystemVersion"), *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000, 0x0, 0x140000, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e5fc90 */
    /* decoy store removed: slot never read */
L_100e5fca0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x35e0)));  /* runtime-computed target */  /* 0x100e5fcb0 */
    return 0;  /* 0x100e5fcb0 */
L_100e5fcb4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x35d0)) + (t282)));  /* runtime-computed target */  /* 0x100e5fcc8 */
    return 0;  /* 0x100e5fcc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1320)) + (((*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80))) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5fcf4 */
    return 0;  /* 0x100e5fcf4 */
    _free(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)));  /* 0x100e5fcfc */
L_100e5fd00:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1170)) + (0x1)));  /* runtime-computed target */  /* 0x100e5fdbc */
    return 0;  /* 0x100e5fdbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e5fdd8 */
    return 0;  /* 0x100e5fdd8 */
    __ZdlPvm(ax_selector("isKindOfClass:"), q0, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5fde4 */
    __ZdlPvm(ax_selector("isKindOfClass:"), q0, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000);  /* 0x100e5fe14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1140)) + (((0x5c74a749 / 0xba40ecaf) == 0xc5dc0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5fe30 */
    return 0;  /* 0x100e5fe30 */
L_100e5fe34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3550)) + ((0x126c0000 == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e5fe4c */
    return 0;  /* 0x100e5fe4c */
L_100e5fe50:;
    /* 0x100e5fe58: ccmp x8, #0, #0, eq */
    /* 0x100e5fe5c: ccmp x9, #1, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x34f0)) + ((0x126c0000 > q0 ? 1 : 0) ^ q0)));  /* runtime-computed target */  /* 0x100e5fe78 */
    return 0;  /* 0x100e5fe78 */
L_100e5fe7c:;
    /* decoy store removed: slot never read */
    t283 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3530)) + (((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x34f0)) + ((0x126c0000 > q0 ? 1 : 0) ^ q0))) < q0 ? 1 : 0)));  /* 0x100e5fe8c */
    ax_indirect_jump(t283);  /* runtime-computed target */  /* 0x100e5fe94 */
    return 0;  /* 0x100e5fe94 */
L_100e5fe98:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3520)) + (0x1)));  /* runtime-computed target */  /* 0x100e5fefc */
    return 0;  /* 0x100e5fefc */
    t284 = sub_100e7d664(q0 + 0x101dff000, q0, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000, 0x0, 0x140000, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e5ff08 */
    _objc_release(t267);  /* 0x100e5ff10 */
    _objc_release(sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e5ff18 */
    _objc_release(q0);  /* 0x100e5ff20 */
    _objc_release(sp + q0);  /* 0x100e5ff28 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x100e5ff30 */
    t285 = sub_100e7d664(q0 + 0x101dff000, q0, *(uint32_t *)(0x102082000 + 0x240) + 0x101e00000, 0x0, 0x140000, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e5ffa8 */
    _objc_release(t267);  /* 0x100e5ffb4 */
    _objc_release(sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e5ffbc */
    _objc_release(q0);  /* 0x100e5ffc4 */
    _objc_release(sp + q0);  /* 0x100e5ffcc */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x100e5ffd4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2770)) + (0x1)));  /* runtime-computed target */  /* 0x100e5ffec */
    return 0;  /* 0x100e5ffec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2760)) + (t285)));  /* runtime-computed target */  /* 0x100e60004 */
    return 0;  /* 0x100e60004 */
    *(uint8_t *)(0x102082000 + 0x239) = q0;  /* 0x100e60010 */
    *(uint8_t *)(0x102082000 + 0x238) = q0;  /* 0x100e60018 */
    uint64_t t_2c = (uint64_t)_memcpy(t282, q0 + 0x101dff000, q0);  /* 0x100e6002c */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x100e60034 */
    goto L_100e65bc8;  /* 0x100e60038 */
L_100e6003c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3500)) + (0xd0000000)));  /* runtime-computed target */  /* 0x100e60054 */
    return 0;  /* 0x100e60054 */
L_100e60058:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x34e0)) + (0x0)));  /* runtime-computed target */  /* 0x100e600e4 */
    return 0;  /* 0x100e600e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3390)) + (sp + (*(uint32_t *)(0x102082000 + 0x240)))));  /* runtime-computed target */  /* 0x100e60104 */
    return 0;  /* 0x100e60104 */
    /* 0x100e6012c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100e60188: umull x15, w15, w11 */
    v15_1a0 = (((0x2da40000 & ~ (0xc01b2cc2 >> q0)) ^ 0xc0ff0000) | 0x3640000) & ~ (((0x2da40000 & ~ (0xc01b2cc2 >> q0)) ^ 0xc0ff0000) ^ 0x3640000);  /* 0x100e601a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3330)) + ((v15_1a0 < 0x9de20000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e601bc */
    return 0;  /* 0x100e601bc */
    ax_msg(q0, "objectForKeyedSubscript:", 1, q0 + 0x101e00000);  /* 0x100e601d4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e601dc */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = ax_selector("unsignedIntValue");  /* 0x100e601e8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x70) = 0;  /* 0x100e601ec */
    r_1f0 = ax_msg(0, "unsignedIntValue", 1, q0 + 0x101e00000);  /* 0x100e601f0 */
    *(uint64_t *)(t267) = r_1f0;  /* 0x100e601f8 */
    r_20c = ax_msg(q0, "objectForKeyedSubscript:", 1, q0 + 0x101e00000);  /* 0x100e6020c */
    uint64_t t_214 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_20c);  /* 0x100e60214 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x30) = ax_selector("unsignedLongLongValue");  /* 0x100e60224 */
    ax_msg(t_214, "unsignedLongLongValue", 1, q0 + 0x101e00000);  /* 0x100e60228 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3320)) + 0x8));  /* runtime-computed target */  /* 0x100e60244 */
    return 0;  /* 0x100e60244 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2f10)) + 0x8));  /* runtime-computed target */  /* 0x100e60268 */
    return 0;  /* 0x100e60268 */
    uint64_t t_274 = (uint64_t)__ZdlPvm(t285, q0, q0 + 0x101e00000);  /* 0x100e60274 */
    __ZdlPvm(t285, q0, q0 + 0x101e00000);  /* 0x100e60280 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1100)) + 0x8));  /* runtime-computed target */  /* 0x100e6029c */
    return 0;  /* 0x100e6029c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1270)) + (0)));  /* runtime-computed target */  /* 0x100e602b4 */
    return 0;  /* 0x100e602b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x1260)));  /* runtime-computed target */  /* 0x100e602e4 */
    return 0;  /* 0x100e602e4 */
    *(uint64_t *)(0x1) = 0;  /* 0x100e602e8 */
    *(uint64_t *)(x30) = 0;  /* 0x100e602f0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x100e602f8 */
    _bzero(t267, q0);  /* 0x100e60304 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x28) = q0;  /* 0x100e60310 */
    _bzero(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), q0);  /* 0x100e6031c */
    v9_3b0 = (0x31c10000 & ~ ((0x48000000 << q0) - 0x54ba8916ead50000)) | (((0x48000000 << q0) - 0x54ba8916ead50000) & 0xce3e0000) ^ 0x524d0000;  /* 0x100e603b0 */
    *(uint64_t *)(0x1) = 0;  /* 0x100e603d4 */
    *(uint64_t *)(x30) = 0;  /* 0x100e603e0 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) = 0;  /* 0x100e603e8 */
    _bzero(t267, q0);  /* 0x100e603f4 */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x28) = q0;  /* 0x100e60400 */
    _bzero(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x80)), q0);  /* 0x100e6040c */
    /* decoy store removed: slot never read */
    v8_41c = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2400)) + (((v9_3b0 | (((0x48000000 << q0) - 0x54ba8916ead50000) & 0x638c0000)) < 0x13360000 ? 1 : 0)));  /* 0x100e6041c */
    ax_indirect_jump(v8_41c);  /* runtime-computed target */  /* 0x100e60424 */
    return 0;  /* 0x100e60424 */
    _objc_release(t285);  /* 0x100e6042c */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e60434 */
    uint64_t t_440 = (uint64_t)__ZdlPvm(t_214, q0, q0 + 0x101e00000);  /* 0x100e60440 */
    _objc_release(t285);  /* 0x100e60448 */
    *(uint8_t *)(0x102082000 + 0x238) = 0;  /* 0x100e60450 */
    __ZdlPvm(t_214, q0, q0 + 0x101e00000);  /* 0x100e6045c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(q0 + 0x10a0)));  /* runtime-computed target */  /* 0x100e60470 */
    return 0;  /* 0x100e60470 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(q0 + 0x1080)) + (0x1)));  /* runtime-computed target */  /* 0x100e604d4 */
    return 0;  /* 0x100e604d4 */
    /* 0x100e604d8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xd4) = q0;  /* 0x100e604dc */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xc4) = q0;  /* 0x100e604e0 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xb4) = q0;  /* 0x100e604e4 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xa4) = q0;  /* 0x100e604e8 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x94) = q0;  /* 0x100e604ec */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x84) = q0;  /* 0x100e604f0 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x74) = q0;  /* 0x100e604f4 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x64) = q0;  /* 0x100e604f8 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x54) = q0;  /* 0x100e604fc */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x44) = q0;  /* 0x100e60500 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x34) = q0;  /* 0x100e60504 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x24) = q0;  /* 0x100e60508 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x14) = q0;  /* 0x100e6050c */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x4) = q0;  /* 0x100e60510 */
    *(uint64_t *)(0x1018eb000 + 0xfc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xc0);  /* 0x100e60518 */
    *(uint64_t *)(0x1018eb000 + 0xec) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xc0);  /* 0x100e6051c */
    *(uint64_t *)(0x1018eb000 + 0xdc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xa0);  /* 0x100e60524 */
    *(uint64_t *)(0x1018eb000 + 0xcc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xa0);  /* 0x100e60528 */
    *(uint64_t *)(0x1018eb000 + 0xbc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x80);  /* 0x100e60530 */
    *(uint64_t *)(0x1018eb000 + 0xac) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x80);  /* 0x100e60534 */
    *(uint64_t *)(0x1018eb000 + 0x9c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x60);  /* 0x100e6053c */
    *(uint64_t *)(0x1018eb000 + 0x8c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x60);  /* 0x100e60540 */
    *(uint64_t *)(0x1018eb000 + 0x7c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x40);  /* 0x100e60548 */
    *(uint64_t *)(0x1018eb000 + 0x6c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x40);  /* 0x100e6054c */
    *(uint64_t *)(0x1018eb000 + 0x5c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x20);  /* 0x100e60554 */
    *(uint64_t *)(0x1018eb000 + 0x4c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x20);  /* 0x100e60558 */
    *(uint64_t *)(0x1018eb000 + 0x3c) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60560 */
    *(uint64_t *)(0x1018eb000) = 0;  /* 0x100e60564 */
    *(uint64_t *)(0x1018eb000 + 0x8) = 0;  /* 0x100e60564 */
    *(uint64_t *)(0x1018eb000 + 0x10) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60568 */
    *(uint64_t *)(0x1018eb000 + 0x20) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60570 */
    *(uint64_t *)(0x1018eb000 + 0x28) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60578 */
    *(uint64_t *)(0x1018eb000 + 0x10c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xe0);  /* 0x100e60580 */
    *(uint64_t *)(0x1018eb000 + 0x2c) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60584 */
    /* 0x100e60588: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x4) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e6058c */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x14) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60590 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x24) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60594 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x34) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60598 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x44) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e6059c */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x54) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605a0 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x64) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605a4 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x74) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605a8 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x84) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605ac */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0x94) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605b0 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xa4) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605b4 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xb4) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605b8 */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xc4) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605bc */
    *(uint64_t *)((ax_selector("unsignedLongLongValue")) + 0xd4) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e605c0 */
    *(uint64_t *)(0x1018eb000 + 0xdc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xa0);  /* 0x100e605c8 */
    *(uint64_t *)(0x1018eb000 + 0xec) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xc0);  /* 0x100e605d0 */
    *(uint64_t *)(0x1018eb000 + 0xfc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xc0);  /* 0x100e605d4 */
    *(uint64_t *)(0x1018eb000 + 0x9c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x60);  /* 0x100e605dc */
    *(uint64_t *)(0x1018eb000 + 0xac) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x80);  /* 0x100e605e4 */
    *(uint64_t *)(0x1018eb000 + 0xbc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x80);  /* 0x100e605e8 */
    *(uint64_t *)(0x1018eb000 + 0xcc) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x80);  /* 0x100e605ec */
    *(uint64_t *)(0x1018eb000 + 0x5c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x20);  /* 0x100e605f4 */
    *(uint64_t *)(0x1018eb000 + 0x6c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x40);  /* 0x100e605fc */
    *(uint64_t *)(0x1018eb000 + 0x7c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x40);  /* 0x100e60600 */
    *(uint64_t *)(0x1018eb000 + 0x8c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0x40);  /* 0x100e60604 */
    *(uint64_t *)(0x1018eb000 + 0x2c) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e6060c */
    *(uint64_t *)(0x1018eb000 + 0x3c) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60610 */
    *(uint64_t *)(0x1018eb000) = 0;  /* 0x100e60670 */
    *(uint64_t *)(0x1018eb000 + 0x8) = 0;  /* 0x100e60670 */
    *(uint64_t *)(0x1018eb000 + 0x10) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60674 */
    *(uint64_t *)(0x1018eb000 + 0x20) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e6067c */
    *(uint64_t *)(0x1018eb000 + 0x28) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60684 */
    *(uint64_t *)(0x1018eb000 + 0x10c) = *(uint32_t *)((ax_selector("unsignedLongLongValue")) + 0xe0);  /* 0x100e6068c */
    *(uint64_t *)(0x1018eb000 + 0x4c) = *(uint32_t *)(ax_selector("unsignedLongLongValue"));  /* 0x100e60690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(q0 + 0x1070)) + (0x1)));  /* runtime-computed target */  /* 0x100e606ac */
    return 0;  /* 0x100e606ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(q0 + 0x1060)) + ((0x0 == (*(uint32_t *)(ax_selector("unsignedLongLongValue"))) ? 1 : 0))));  /* runtime-computed target */  /* 0x100e606c8 */
    return 0;  /* 0x100e606c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(ax_selector("unsignedLongLongValue")))) + 0x1050)));  /* runtime-computed target */  /* 0x100e606e8 */
    return 0;  /* 0x100e606e8 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = 0;  /* 0x100e606ec */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x8) = 0;  /* 0x100e606ec */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x18) = 0;  /* 0x100e606f0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10) = 0;  /* 0x100e606f4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x28) = 0;  /* 0x100e60700 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x30) = 0;  /* 0x100e60700 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x20) = q0 + 0x101e00000;  /* 0x100e60704 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x38) = q0;  /* 0x100e60708 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x48) = q0;  /* 0x100e60710 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x50) = q0;  /* 0x100e60718 */
    /* 0x100e6071c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x68) = q0;  /* 0x100e60720 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x78) = q0;  /* 0x100e60724 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x88) = q0;  /* 0x100e60728 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x98) = q0;  /* 0x100e6072c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xa8) = q0;  /* 0x100e60730 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xb8) = q0;  /* 0x100e60734 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xc8) = q0;  /* 0x100e60738 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xd8) = q0;  /* 0x100e6073c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xe8) = q0;  /* 0x100e60740 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xf8) = q0;  /* 0x100e60744 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x58) = q0;  /* 0x100e6074c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xb0) = q0;  /* 0x100e60750 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xb8) = q0;  /* 0x100e60750 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xd0) = q0;  /* 0x100e60754 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x8) = 0;  /* 0x100e60758 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x10) = 0;  /* 0x100e60758 */
    *(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) = 0;  /* 0x100e6075c */
    *(uint8_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x18) = 0;  /* 0x100e60760 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x20) = q0 + 0x101e00000;  /* 0x100e6076c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x28) = 0;  /* 0x100e60774 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x30) = 0;  /* 0x100e60778 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x38) = q0;  /* 0x100e6077c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x48) = q0;  /* 0x100e60784 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x50) = q0;  /* 0x100e6078c */
    /* 0x100e60790: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x68) = q0;  /* 0x100e60794 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x78) = q0;  /* 0x100e60798 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x88) = q0;  /* 0x100e6079c */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x98) = q0;  /* 0x100e607a0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xa8) = q0;  /* 0x100e607a4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xb8) = q0;  /* 0x100e607a8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xc8) = q0;  /* 0x100e607ac */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xd8) = q0;  /* 0x100e607b0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xe8) = q0;  /* 0x100e607b4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xf8) = q0;  /* 0x100e607b8 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0x58) = q0;  /* 0x100e607c0 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xb0) = q0;  /* 0x100e607c4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xb8) = q0;  /* 0x100e607c4 */
    *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xd0)) + 0xd0) = q0;  /* 0x100e607c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(ax_selector("unsignedLongLongValue")))) + 0x1040)) + 0x8));  /* runtime-computed target */  /* 0x100e607dc */
    return 0;  /* 0x100e607dc */
    uint64_t t_7f4 = sub_100ea0380(a0, 0, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), q0, 0x140000, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e607f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1020)) + (0x0)));  /* runtime-computed target */  /* 0x100e608a8 */
    return 0;  /* 0x100e608a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1010)) + (t_7f4)));  /* runtime-computed target */  /* 0x100e608bc */
    return 0;  /* 0x100e608bc */
    /* decoy store removed: slot never read */
    v14_91c = (((0xe78a30d7 / 0x45f671d5) + 0xdd980000) | 0x6edf0000) * (((0xe78a30d7 / 0x45f671d5) + 0xdd980000) & 0x6edf0000) + (((0xe78a30d7 / 0x45f671d5) + 0xdd980000) | 0x91200000) * (((0xe78a30d7 / 0x45f671d5) + 0xdd980000) & 0x91200000);  /* 0x100e6091c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xfe0)) + ((v14_91c == 0x2d8c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e60938 */
    return 0;  /* 0x100e60938 */
    _memcpy(q0 + 0x101dff000, *(uint64_t *)(((uint64_t)ax_frame) + 0xd0), q0);  /* 0x100e60950 */
    *(uint64_t *)((q0 + 0x101dff000) + 0x8) = 0;  /* 0x100e60954 */
    uint64_t t_968 = (uint64_t)_memcpy(0x1018eb000, q0 + 0x101dff000, q0);  /* 0x100e60968 */
    uint64_t t_984 = sub_100e66618(0x1018eb000, a1, *(uint64_t *)(((uint64_t)ax_frame) + 0x138), t267, 0, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e60984 */
L_100e60990:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xf80)) + 0x8));  /* runtime-computed target */  /* 0x100e609b0 */
    return 0;  /* 0x100e609b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xf70)) + (0x1)));  /* runtime-computed target */  /* 0x100e60a14 */
    return 0;  /* 0x100e60a14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xf60)) + (((*(uint64_t *)(0x102082000 + 0x230)) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e60a34 */
    return 0;  /* 0x100e60a34 */
    goto L_100e5a17c;  /* 0x100e60a40 */
L_100e60a44:;
L_100e60a4c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xda0)) + 0x8));  /* runtime-computed target */  /* 0x100e60a68 */
    return 0;  /* 0x100e60a68 */
L_100e60a6c:;
    _objc_begin_catch(t_984, a1, *(uint64_t *)(((uint64_t)ax_frame) + 0x138));  /* 0x100e60a78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xd80)) + ((a1 == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e60a98 */
    return 0;  /* 0x100e60a98 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0xd70)));  /* runtime-computed target */  /* 0x100e60aac */
    return 0;  /* 0x100e60aac */
    _objc_release((a1 == q0 ? 1 : 0));  /* 0x100e60abc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e60ad8 */
    return 0;  /* 0x100e60ad8 */
    *(uint64_t *)((sp + q0) + 0x10) = 0;  /* 0x100e60adc */
    *(uint64_t *)((sp + q0) + 0x10) = 0;  /* 0x100e60ae0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xf70)) + 0x32f0)));  /* runtime-computed target */  /* 0x100e60af4 */
    return 0;  /* 0x100e60af4 */
    ax_msg(t_984, "objectForKeyedSubscript:", 1, q0 + 0x101e00000);  /* 0x100e60b08 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e60b10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x32d0)) + (0x0)));  /* runtime-computed target */  /* 0x100e60b80 */
    return 0;  /* 0x100e60b80 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x18) = 0;  /* 0x100e60b84 */
    ax_msg(0, "unsignedLongLongValue", 1, q0 + 0x101e00000);  /* 0x100e60b8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x32c0)) + (0x1)));  /* runtime-computed target */  /* 0x100e60c20 */
    return 0;  /* 0x100e60c20 */
    *(uint64_t *)((sp + q0) + 0x18) = 0;  /* 0x100e60c24 */
    *(uint64_t *)((sp + q0) + 0x18) = 0;  /* 0x100e60c58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x32b0)) + (0x1)));  /* runtime-computed target */  /* 0x100e60c6c */
    return 0;  /* 0x100e60c6c */
    ax_msg(t_984, "objectForKeyedSubscript:", 1, q0 + 0x101e00000);  /* 0x100e60c80 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100e60c88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x3290)));  /* runtime-computed target */  /* 0x100e60ca8 */
    return 0;  /* 0x100e60ca8 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x98));  /* 0x100e60cb0 */
    /* 0x100e60cd0: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0x98));  /* 0x100e60d04 */
    /* decoy store removed: slot never read */
    v8_d14 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26d0)) + (((((0x1b2772ed5 >> q0) | 0xdc250000) + 0xdb4d0000) > 0x75a50000 ? 1 : 0)));  /* 0x100e60d14 */
    ax_indirect_jump(v8_d14);  /* runtime-computed target */  /* 0x100e60d1c */
    return 0;  /* 0x100e60d1c */
L_100e60d20:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26b0)) + (0x0)));  /* runtime-computed target */  /* 0x100e60d90 */
    return 0;  /* 0x100e60d90 */
    /* 0x100e60d9c: umaddl x1, w8, w9, x23 */
    uint64_t t_da4 = sub_100eaa280(sp + q0, ax_selector("objectForKeyedSubscript:"), q0 + 0x101e00000, 0x102082000, 0, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e60da4 */
    /* 0x100e60e08: umaddl x1, w8, w9, x23 */
    uint64_t t_e10 = sub_100eaa280(sp + q0, ax_selector("objectForKeyedSubscript:"), q0 + 0x101e00000, 0x102082000, 0, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e60e10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t_984 + 0x2070)) + (0x1)));  /* runtime-computed target */  /* 0x100e60e28 */
    return 0;  /* 0x100e60e28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t_984 + 0x2060)) + (((*(uint32_t *)(q0)) < q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e60e44 */
    return 0;  /* 0x100e60e44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    v14_ea8 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1f80)) + (((((0x6c050000 << q0) - 0xec87991a) + 0xe8d10000) < 0x5cea0000 ? 1 : 0)));  /* 0x100e60ea8 */
    ax_indirect_jump(v14_ea8);  /* runtime-computed target */  /* 0x100e60eb0 */
    return 0;  /* 0x100e60eb0 */
L_100e60eb4:;
    v11_efc = (((((0xfc9c788b / 0x89638817) | 0x75e70000) ^ 0xe5ad0000) & ((0xfc9c788b / 0x89638817) | 0x75e70000) + 0x60f90000) > 0xbd2f0000 ? 1 : 0);  /* 0x100e60efc */
    /* 0x100e60f04: ccmp x9, #2, #0, eq */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x5cea0000 + 0x3510)) + (v11_efc)));  /* runtime-computed target */  /* 0x100e60f1c */
    return 0;  /* 0x100e60f1c */
    _objc_release(q0);  /* 0x100e60f24 */
    v8_f64 = (0x261a8573 / 0xd4022af8) + ((0x261a8573 / 0xd4022af8) ^ 0x9e9c0000) - ((0x261a8573 / 0xd4022af8) & 0x61630000) & 0xa0000000;  /* 0x100e60f64 */
    _objc_release(q0);  /* 0x100e60f7c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x27a0)) + ((v8_f64 > 0x5580000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e60f94 */
    return 0;  /* 0x100e60f94 */
    _objc_release(t58);  /* 0x100e60f9c */
    /* 0x100e60fbc: umull x9, w8, w9 */
    v8_fdc = (0x13120000 ^ (0x1edc0000 >> q0) + (0x1edc0000 >> q0 - 0x516be64a)) + (0x1edc0000 >> q0) + (0x1edc0000 >> q0 - 0x516be64a);  /* 0x100e60fdc */
    t286 = ((v8_fdc - (/* ubfx */ 0)) + ((v8_fdc - (/* ubfx */ 0)) ^ 0x225f0000) - ((v8_fdc - (/* ubfx */ 0)) & 0x11000000) > 0xec740000 ? 1 : 0);  /* 0x100e61010 */
    _objc_release(t58);  /* 0x100e61018 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2710)) + (t286)));  /* runtime-computed target */  /* 0x100e61030 */
    return 0;  /* 0x100e61030 */
L_100e61034:;
    _objc_release(t270);  /* 0x100e61038 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e61054 */
    return 0;  /* 0x100e61054 */
    /* 0x100e61078: ccmp x13, x14, #4, ne */
    *(uint64_t *)(0) = ((/* csinc */ 0) != q0 ? 0 : *(uint64_t *)(0 + 0xb50)) | (*(uint64_t *)(0));  /* 0x100e61098 */
    t287 = (((*(uint64_t *)(0 + 0xb50)) == q0 ? 1 : 0) != (((*(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240)))) | q0) != q0 ? 1 : 0) ? *(uint64_t *)(0 + 0xb50) : 0);  /* 0x100e610b4 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240))) = t287 | (*(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240))));  /* 0x100e610bc */
    t288 = (((0x1791689d4 + (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8))) | 0x2d5e0000) | 0xec740000) * (((0x1791689d4 + (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8))) | 0x2d5e0000) & 0xec740000);  /* 0x100e610f8 */
    t289 = ((0x1791689d4 + (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8))) | 0x2d5e0000) & ((v8_fdc - (/* ubfx */ 0)) ^ 0x225f0000);  /* 0x100e610fc */
    t290 = ((0x1791689d4 + (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8))) | 0x2d5e0000) | ((v8_fdc - (/* ubfx */ 0)) ^ 0x225f0000);  /* 0x100e61100 */
    t291 = ((*(uint64_t *)(0 + 0xb50)) != q0 ? 1 : 0) & ~ (((*(uint64_t *)(0 + 0xb50)) & q0) != q0 ? 1 : 0) ^ ((*(uint64_t *)(0 + 0xb50)) != q0 ? 1 : 0);  /* 0x100e61140 */
    t292 = ((/* csinc */ 0) != q0 ? 0 : *(uint64_t *)(0 + 0xb50)) + (*(uint64_t *)(0)) - (*(uint64_t *)(0)) & ((/* csinc */ 0) != q0 ? 0 : *(uint64_t *)(0 + 0xb50));  /* 0x100e61164 */
    *(uint64_t *)(0) = t292;  /* 0x100e61168 */
    *(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240))) = ((/* csinc */ 0) != q0 ? 0 : *(uint64_t *)(0 + 0xb50)) | (*(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240))));  /* 0x100e61184 */
    t293 = (((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) ^ q0) & (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) == q0 ? 1 : 0);  /* 0x100e6119c */
    /* 0x100e611a8: bics xzr, x17, x15 */
    /* 0x100e611b8: bics xzr, x17, x0 */
    t294 = (((/* csinc */ 0) != q0 ? 0 : *(uint64_t *)(0 + 0xb50)) | (*(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240)))) == q0 ? 1 : 0);  /* 0x100e611c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((q0 + 0x101e00000) + 0x22e0)) + (((t290 * t289 + t288) != 0x2eef0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e611d8 */
    return 0;  /* 0x100e611d8 */
    t295 = (t292 == q0 ? 1 : 0) & ~ (t294 ^ (t292 == q0 ? 1 : 0)) & ~ (t292 != q0 ? 1 : 0) | ((*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xf0)) + 0x20)) != q0 ? 1 : 0) | ~ (/* cinc */ 0);  /* 0x100e611ec */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x22d0)) + (t295)));  /* runtime-computed target */  /* 0x100e61204 */
    return 0;  /* 0x100e61204 */
    /* 0x100e6124c: umull x8, w8, w9 */
    t296 = ((((0x67880000 >> q0) * 0x26a80000) & 0x337e0000) - (0xcc810000 & ~ ((0x67880000 >> q0) * 0x26a80000)) > 0xf1790000 ? 1 : 0);  /* 0x100e61288 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x22b0)) + (0x1)));  /* runtime-computed target */  /* 0x100e61314 */
    return 0;  /* 0x100e61314 */
    t297 = sub_1013e63c0(((/* csinc */ 0) != q0 ? 0 : *(uint64_t *)(0 + 0xb50)) | (*(uint64_t *)(sp + (*(uint32_t *)(0x102082000 + 0x240)))), *(uint64_t *)(((uint64_t)ax_frame) + 0x50), q0, *(uint64_t *)(0 + 0xb50), 0, sp + (*(uint32_t *)(0x102082000 + 0x240)));  /* 0x100e61324 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2290)) + (0x0)));  /* runtime-computed target */  /* 0x100e613b8 */
    return 0;  /* 0x100e613b8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2280)) + (t297)));  /* runtime-computed target */  /* 0x100e613cc */
    return 0;  /* 0x100e613cc */
    /* 0x100e61424: umull x8, w8, w15 */
    /* decoy store removed: slot never read */
    t298 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2270)) + ((((((q0 + 0xc000ffff) >> q0) | q0) & 0x60000000) < 0x54ae0000 ? 1 : 0)));  /* 0x100e61454 */
    ax_indirect_jump(t298);  /* runtime-computed target */  /* 0x100e61478 */
    return 0;  /* 0x100e61478 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2260)) + (0x0)));  /* runtime-computed target */  /* 0x100e61500 */
    return 0;  /* 0x100e61500 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2250)) + (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e6151c */
    return 0;  /* 0x100e6151c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x2240)));  /* runtime-computed target */  /* 0x100e61550 */
    return 0;  /* 0x100e61550 */
    /* 0x100e61564: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2230)) + (((0x14000000 >> q0) > 0x7b750000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e61584 */
    return 0;  /* 0x100e61584 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2220)) + (((*(uint32_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0x50))) > q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e615a4 */
    return 0;  /* 0x100e615a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2210)) + 0x8));  /* runtime-computed target */  /* 0x100e615ec */
    return 0;  /* 0x100e615ec */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1fb0)) + (0x0)));  /* runtime-computed target */  /* 0x100e6166c */
    return 0;  /* 0x100e6166c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xf80)) + 0x8));  /* runtime-computed target */  /* 0x100e61690 */
    return 0;  /* 0x100e61690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2fc0)) + (0x0)));  /* runtime-computed target */  /* 0x100e616ec */
    return 0;  /* 0x100e616ec */
    _objc_release(t270);  /* 0x100e616f4 */
    _objc_release(t270);  /* 0x100e61714 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2fb0)) + (0x0)));  /* runtime-computed target */  /* 0x100e6172c */
    return 0;  /* 0x100e6172c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2f90)) + 0x8));  /* runtime-computed target */  /* 0x100e61748 */
    return 0;  /* 0x100e61748 */
L_100e6174c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1fb0)) + (0x0))) + 0x35b0)) + (0x1)));  /* runtime-computed target */  /* 0x100e617d0 */
    return 0;  /* 0x100e617d0 */
L_100e617d4:;
    t299 = ((0x102082000 & ~ (*(uint64_t *)(0x1 + 0x10))) | ((*(uint64_t *)(0x1 + 0x10)) & 0x3b0000) ^ 0x102192000) | ~ ((*(uint64_t *)(0x1 + 0x10)) | ~ 0x8cd90000);  /* 0x100e617fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x35a0)) + ((t299 >> q0) ^ q0)));  /* runtime-computed target */  /* 0x100e6181c */
    return 0;  /* 0x100e6181c */
L_100e61820:;
    /* decoy store removed: slot never read */
L_100e61828:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3580)) + 0x8));  /* runtime-computed target */  /* 0x100e61838 */
    return 0;  /* 0x100e61838 */
L_100e6183c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3560)) + (((*(uint64_t *)(0x1)) < q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e61854 */
    return 0;  /* 0x100e61854 */
L_100e61858:;
L_100e6185c:;
    t300 = ((*(uint64_t *)((sp + q0) + 0x3560) - 0x9af8eb9d) + (*(uint64_t *)((sp + q0) + 0x3560) + 0xb4455bb5) ^ 0x62c10000) & ((*(uint64_t *)((sp + q0) + 0x3560) - 0x9af8eb9d) + (*(uint64_t *)((sp + q0) + 0x3560) + 0xb4455bb5) & 0x73e30000);  /* 0x100e61890 */
    t301 = (t300 | (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3560)) + (((*(uint64_t *)(0x1)) < q0 ? 1 : 0))))) * (t300 & (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3560)) + (((*(uint64_t *)(0x1)) < q0 ? 1 : 0)))));  /* 0x100e618a0 */
    /* decoy store removed: slot never read */
    t302 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3710)) + ((((t300 | (*(uint64_t *)(0x1))) * (t300 & (*(uint64_t *)(0x1))) + t301) == 0x2b550000 ? 1 : 0)));  /* 0x100e618cc */
    ax_indirect_jump(t302);  /* runtime-computed target */  /* 0x100e618d4 */
    return 0;  /* 0x100e618d4 */
L_100e618d8:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x138) = *(uint64_t *)(((uint64_t)ax_frame) + 0x50);  /* 0x100e618d8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3700)) + (((*(uint32_t *)(*(uint64_t *)(0x1 + 0x10))) == q0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e618f4 */
    return 0;  /* 0x100e618f4 */
L_100e618f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x36f0)) + 0x8));  /* runtime-computed target */  /* 0x100e61924 */
    return 0;  /* 0x100e61924 */
L_100e61928:;
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e6193c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e61958 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) ^ q0;  /* 0x100e6197c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) ^ q0;  /* 0x100e619a0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = *(uint8_t *)((q0 + 0x101e00000) + 0x4);  /* 0x100e619ac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) + q0;  /* 0x100e619c0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e619dc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0) + q0;  /* 0x100e619f0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0) ^ q0;  /* 0x100e61a18 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e61a24 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e61a34 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb)));  /* 0x100e61a50 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e61a60 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) ^ q0;  /* 0x100e61a84 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e61a98 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e61aa8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x10))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0) ^ q0;  /* 0x100e61acc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) ^ q0;  /* 0x100e61ad8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x12))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x12)) | q0);  /* 0x100e61af4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x13)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x13)));  /* 0x100e61b14 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (*(uint8_t *)((q0 + 0x101e00000) + 0x14)) ^ q0;  /* 0x100e61b24 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x15))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x15)) & q0) ^ q0;  /* 0x100e61b48 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (*(uint8_t *)((q0 + 0x101e00000) + 0x16)) ^ q0;  /* 0x100e61b54 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (*(uint8_t *)((q0 + 0x101e00000) + 0x17)) ^ q0;  /* 0x100e61b60 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x18)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x18)) & q0);  /* 0x100e61b78 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = (*(uint8_t *)((q0 + 0x101e00000) + 0x19)) ^ q0;  /* 0x100e61b88 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1a) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) ^ q0;  /* 0x100e61b94 */
    /* 0x100e61ba0: bfxil w17, w15, #0, #7 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1b) = *(uint8_t *)((q0 + 0x101e00000) + 0x1b);  /* 0x100e61ba4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1c) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1c)) ^ q0;  /* 0x100e61bb4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1d) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1d)) ^ q0;  /* 0x100e61bc4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1e) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1e))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1e)) & q0);  /* 0x100e61be4 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e61c10 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) + q0;  /* 0x100e61c28 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2)));  /* 0x100e61c48 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) + q0;  /* 0x100e61c5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e61c6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e61c7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e61c98 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e61ca8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0) + q0;  /* 0x100e61cbc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e61ccc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e61cd8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e61ce8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) | q0);  /* 0x100e61d00 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e61d10 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xe))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0);  /* 0x100e61d2c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xf)) & q0) + q0;  /* 0x100e61d44 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) ^ q0;  /* 0x100e61d58 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x11)) & q0) + q0;  /* 0x100e61d6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = (*(uint8_t *)((q0 + 0x101e00000) + 0x12)) ^ q0;  /* 0x100e61d7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x13)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x13)) | q0);  /* 0x100e61d94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (*(uint8_t *)((q0 + 0x101e00000) + 0x14)) ^ q0;  /* 0x100e61da4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x15)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x15)) & q0);  /* 0x100e61dbc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x16))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x16)) | q0);  /* 0x100e61dd8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x17))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) & q0);  /* 0x100e61df4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (*(uint8_t *)((q0 + 0x101e00000) + 0x18)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x18)) & q0) + q0;  /* 0x100e61e0c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = (*(uint8_t *)((q0 + 0x101e00000) + 0x19)) ^ q0;  /* 0x100e61e18 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1a) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1a))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) & q0);  /* 0x100e61e30 */
    t303 = (0x987af899519a0000 & ~ (*(uint64_t *)(q0 + 0x101e00000))) | ((*(uint64_t *)(q0 + 0x101e00000)) & 0x67850766ae650000) ^ 0x25f18ff7a71d0000;  /* 0x100e61e7c */
    *(uint64_t *)(q0 + 0x101e00000) = t303;  /* 0x100e61e9c */
    *(uint64_t *)((q0 + 0x101e00000) + 0x8) = (q0 + 0x101e00000) ^ 0x47644da8e8580000;  /* 0x100e61e9c */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) + q0;  /* 0x100e61ec4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e61ee0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) - q0;  /* 0x100e61ef8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e61f04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e61f14 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0);  /* 0x100e61f2c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e61f38 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e61f48 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e61f54 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = *(uint8_t *)((q0 + 0x101e00000) + 0x9);  /* 0x100e61f5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xa)));  /* 0x100e61f7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) - q0;  /* 0x100e61f90 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e61f9c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd)));  /* 0x100e61fb8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) | q0);  /* 0x100e61fd4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e61fe4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) ^ q0;  /* 0x100e61ff4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x11))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x11)) & q0);  /* 0x100e62010 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) + q0;  /* 0x100e62038 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) | q0);  /* 0x100e62050 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2)));  /* 0x100e6206c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) - q0;  /* 0x100e62080 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e6208c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62098 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e620a8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e620b4 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) - q0;  /* 0x100e620d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e620f4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = *(uint8_t *)((q0 + 0x101e00000) + 0x2);  /* 0x100e620fc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) | q0);  /* 0x100e62110 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) + q0;  /* 0x100e62124 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) - q0;  /* 0x100e62138 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) ^ q0;  /* 0x100e62158 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e62168 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e62178 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x9))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) | q0);  /* 0x100e62194 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e621a4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e621b0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xc))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0);  /* 0x100e621c8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) + q0;  /* 0x100e621e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0) + q0;  /* 0x100e621f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xf))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xf)) & q0);  /* 0x100e6220c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x10))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0);  /* 0x100e6222c */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e62248 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62258 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0);  /* 0x100e62270 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e6227c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e6228c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62298 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e622b0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0) - q0;  /* 0x100e622c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0);  /* 0x100e622d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) - q0;  /* 0x100e622ec */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e622f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e62308 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0) + q0;  /* 0x100e6231c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd)));  /* 0x100e6233c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e62348 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xf)) & q0) + q0;  /* 0x100e62360 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e6238c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) - q0;  /* 0x100e623a0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e623ac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0);  /* 0x100e623c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e623d0 */
    *(uint8_t *)(q0 + 0x101e00000) = ((*(uint8_t *)(q0 + 0x101e00000)) | q0) & (q0 | ~ (*(uint8_t *)(q0 + 0x101e00000)));  /* 0x100e623f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1)));  /* 0x100e62418 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e62428 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e62438 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) ^ q0;  /* 0x100e62454 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62460 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6)));  /* 0x100e6247c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e62488 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e62494 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x9)));  /* 0x100e624b4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) | q0);  /* 0x100e624cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) + q0;  /* 0x100e624e0 */
    /* 0x100e624f0: bfxil w0, w4, #0, #6 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0) ^ q0;  /* 0x100e624f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e62504 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xe))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) | q0);  /* 0x100e6251c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e62528 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0) + q0;  /* 0x100e62540 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x11))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x11)) | q0);  /* 0x100e62554 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x12)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x12)) | q0);  /* 0x100e62570 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = (*(uint8_t *)((q0 + 0x101e00000) + 0x13)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x13)) & q0) - q0;  /* 0x100e62588 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (*(uint8_t *)((q0 + 0x101e00000) + 0x14)) ^ q0;  /* 0x100e62598 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = (*(uint8_t *)((q0 + 0x101e00000) + 0x15)) ^ q0;  /* 0x100e625a4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x16))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x16)) & q0) ^ q0;  /* 0x100e625c8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x17))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) & q0);  /* 0x100e625e4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (*(uint8_t *)((q0 + 0x101e00000) + 0x18)) ^ q0;  /* 0x100e625f0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x19))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x19)) & q0);  /* 0x100e6260c */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0) ^ q0;  /* 0x100e62638 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62648 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) - q0;  /* 0x100e6265c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e62668 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e62678 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62684 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) + q0;  /* 0x100e62698 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e626a8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e626b4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e626c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) - q0;  /* 0x100e626dc */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e626fc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) | q0);  /* 0x100e62714 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e62720 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e6272c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4)));  /* 0x100e6274c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) + q0;  /* 0x100e62760 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e6277c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x7)));  /* 0x100e62794 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0);  /* 0x100e627b0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x9))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0);  /* 0x100e627c8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) - q0;  /* 0x100e627e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e627ec */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0) - q0;  /* 0x100e62804 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) + q0;  /* 0x100e6281c */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e62844 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62854 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e62860 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e62870 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) - q0;  /* 0x100e62884 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62890 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e628a0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x7))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0) ^ q0;  /* 0x100e628c0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0);  /* 0x100e628d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e628e8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) + q0;  /* 0x100e628fc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb)));  /* 0x100e6291c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e6292c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e6293c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e6294c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e6295c */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e62978 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62988 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e62994 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) | q0);  /* 0x100e629a8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e629b8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) | q0);  /* 0x100e629d4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e629e4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e629f4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e62a04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) ^ q0;  /* 0x100e62a20 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) - q0;  /* 0x100e62a38 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e62a44 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) | q0);  /* 0x100e62a5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e62a6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xe))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0);  /* 0x100e62a88 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e62aa8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62ab4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) + q0;  /* 0x100e62ac8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0);  /* 0x100e62adc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e62ae8 */
    /* 0x100e62af8: bfxil w15, w16, #0, #4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) ^ q0;  /* 0x100e62b04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) - q0;  /* 0x100e62b18 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e62b28 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0);  /* 0x100e62b40 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) - q0;  /* 0x100e62b54 */
    /* 0x100e62b60: bfxil w15, w14, #0, #5 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = *(uint8_t *)((q0 + 0x101e00000) + 0xa);  /* 0x100e62b64 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e62b74 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xc))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0);  /* 0x100e62b8c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e62b9c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e62ba8 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) - q0;  /* 0x100e62bcc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62bd8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) - q0;  /* 0x100e62bec */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) + q0;  /* 0x100e62c00 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) + q0;  /* 0x100e62c14 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62c24 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) ^ q0;  /* 0x100e62c44 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e62c54 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0);  /* 0x100e62c6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e62c78 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xa))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0);  /* 0x100e62c94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) ^ q0;  /* 0x100e62cb4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e62cc4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0);  /* 0x100e62cdc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e62cec */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e62cfc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0) - q0;  /* 0x100e62d10 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) - q0;  /* 0x100e62d38 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62d48 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) + q0;  /* 0x100e62d5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e62d6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) | q0);  /* 0x100e62d84 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x5))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) ^ q0;  /* 0x100e62da4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e62db0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e62dc0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0) - q0;  /* 0x100e62dd4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) - q0;  /* 0x100e62dec */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e62e0c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62e1c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e62e2c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e62e38 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e62e44 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) + q0;  /* 0x100e62e6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62e78 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) | q0);  /* 0x100e62e94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) - q0;  /* 0x100e62eac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e62eb8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e62ec8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e62ee0 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) + q0;  /* 0x100e62f08 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e62f14 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0);  /* 0x100e62f30 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) - q0;  /* 0x100e62f48 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e62f58 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) + q0;  /* 0x100e62f6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) ^ q0;  /* 0x100e62f84 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e62f90 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e62f9c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) | q0);  /* 0x100e62fb8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e62fc8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) ^ q0;  /* 0x100e62fe4 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e63004 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e63020 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e63030 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0);  /* 0x100e63050 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e6305c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) + q0;  /* 0x100e63070 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e63080 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e6308c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e63098 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e630a8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e630c0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0);  /* 0x100e630cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e630dc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e630f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e63104 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e63120 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63130 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e63140 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e63154 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0);  /* 0x100e63168 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0) ^ q0;  /* 0x100e6317c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63188 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) ^ q0;  /* 0x100e631a8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) + q0;  /* 0x100e631bc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) ^ q0;  /* 0x100e631d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e631e8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6)));  /* 0x100e63204 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) | q0);  /* 0x100e6321c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e63228 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e63234 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e63244 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) ^ q0;  /* 0x100e63260 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e6326c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e63280 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xe))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0) ^ q0;  /* 0x100e63298 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = *(uint8_t *)((q0 + 0x101e00000) + 0xf);  /* 0x100e632a4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x10)));  /* 0x100e632bc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) ^ q0;  /* 0x100e632cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = (*(uint8_t *)((q0 + 0x101e00000) + 0x12)) ^ q0;  /* 0x100e632d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = (*(uint8_t *)((q0 + 0x101e00000) + 0x13)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x13)) & q0) + q0;  /* 0x100e632ec */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (*(uint8_t *)((q0 + 0x101e00000) + 0x14)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x14)) & q0) - q0;  /* 0x100e63300 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = (*(uint8_t *)((q0 + 0x101e00000) + 0x15)) ^ q0;  /* 0x100e63310 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (*(uint8_t *)((q0 + 0x101e00000) + 0x16)) ^ q0;  /* 0x100e63320 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x17))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) & q0) ^ q0;  /* 0x100e63348 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (*(uint8_t *)((q0 + 0x101e00000) + 0x18)) ^ q0;  /* 0x100e63358 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x19)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x19)) & q0);  /* 0x100e63368 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1a) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) & q0) + q0;  /* 0x100e63384 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1b) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1b)) ^ q0;  /* 0x100e63394 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1c) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1c)) ^ q0;  /* 0x100e633a4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1d) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1d)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x1d)) | q0);  /* 0x100e633b4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1e) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1e)) ^ q0;  /* 0x100e633e8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1f) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1f)) ^ q0;  /* 0x100e633ec */
    *(uint8_t *)((q0 + 0x101e00000) + 0x20) = (*(uint8_t *)((q0 + 0x101e00000) + 0x20)) ^ q0;  /* 0x100e633fc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x21) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x21)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x21)) | q0);  /* 0x100e63400 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x22) = (*(uint8_t *)((q0 + 0x101e00000) + 0x22)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x22)) & q0) - q0;  /* 0x100e63414 */
L_100e63418:;
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0) ^ q0;  /* 0x100e63440 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63450 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e63460 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e63474 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = *(uint8_t *)((q0 + 0x101e00000) + 0x4);  /* 0x100e63480 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) | q0);  /* 0x100e63498 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) - q0;  /* 0x100e634b0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e634bc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0);  /* 0x100e634d4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e634e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e634f0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e63500 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e63510 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) | q0);  /* 0x100e63530 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0) - q0;  /* 0x100e63548 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xf))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xf)) & q0);  /* 0x100e63568 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) ^ q0;  /* 0x100e63578 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x11)) & q0) - q0;  /* 0x100e6358c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = (*(uint8_t *)((q0 + 0x101e00000) + 0x12)) ^ q0;  /* 0x100e6359c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = (*(uint8_t *)((q0 + 0x101e00000) + 0x13)) ^ q0;  /* 0x100e635ac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x14))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x14)) & q0);  /* 0x100e635c8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = (*(uint8_t *)((q0 + 0x101e00000) + 0x15)) ^ q0;  /* 0x100e635d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x16))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x16)) & q0) ^ q0;  /* 0x100e63600 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x17))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) | q0);  /* 0x100e63614 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (*(uint8_t *)((q0 + 0x101e00000) + 0x18)) ^ q0;  /* 0x100e63620 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = (*(uint8_t *)((q0 + 0x101e00000) + 0x19)) ^ q0;  /* 0x100e63630 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1a) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1a))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) | q0);  /* 0x100e63654 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1b) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1b))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1b)) & q0) ^ q0;  /* 0x100e63670 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1c) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1c)) ^ q0;  /* 0x100e63680 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1d) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1d)) ^ q0;  /* 0x100e63690 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1e) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1e))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1e)) & q0);  /* 0x100e636a4 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e636c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e636e4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e636f4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e63704 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0);  /* 0x100e63724 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e63734 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e63740 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x7))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) | q0);  /* 0x100e6375c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0);  /* 0x100e63778 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e63788 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e63794 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e637a4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e637b0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0);  /* 0x100e637cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e637dc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xf)) & q0) + q0;  /* 0x100e637f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x10))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0);  /* 0x100e63814 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) ^ q0;  /* 0x100e63820 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = (*(uint8_t *)((q0 + 0x101e00000) + 0x12)) ^ q0;  /* 0x100e63830 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = (*(uint8_t *)((q0 + 0x101e00000) + 0x13)) ^ q0;  /* 0x100e6383c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x14))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x14)) & q0);  /* 0x100e63858 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x15)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x15)) & q0);  /* 0x100e63870 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (*(uint8_t *)((q0 + 0x101e00000) + 0x16)) ^ q0;  /* 0x100e63880 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x17))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) & q0);  /* 0x100e6389c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x18))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x18)) & q0) ^ q0;  /* 0x100e638c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x19))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x19)) & q0);  /* 0x100e638d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1a) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) ^ q0;  /* 0x100e638e8 */
    *(uint64_t *)(q0 + 0x101e00000) = (0xbd8b776ef6870000 & ~ (*(uint64_t *)(q0 + 0x101e00000))) | ((*(uint64_t *)(q0 + 0x101e00000)) & 0x4274889109780000);  /* 0x100e63940 */
    *(uint64_t *)((q0 + 0x101e00000) + 0x8) = (q0 + 0x101e00000) ^ 0x47644da8e8580000;  /* 0x100e63940 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e63960 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63970 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e6397c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) ^ q0;  /* 0x100e639a0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e639ac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e639b8 */
    /* 0x100e639c8: bfxil w16, w9, #0, #7 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) ^ q0;  /* 0x100e639d0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e639e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e639f0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = *(uint8_t *)((q0 + 0x101e00000) + 0x9);  /* 0x100e639f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xa))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) ^ q0;  /* 0x100e63a14 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) ^ q0;  /* 0x100e63a30 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e63a3c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0);  /* 0x100e63a50 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) | q0);  /* 0x100e63a6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e63a7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0) + q0;  /* 0x100e63a94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) ^ q0;  /* 0x100e63aa4 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e63ac4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63ad0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2)));  /* 0x100e63aec */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) - q0;  /* 0x100e63b00 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0);  /* 0x100e63b18 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e63b24 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) + q0;  /* 0x100e63b3c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e63b48 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e63b68 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) + q0;  /* 0x100e63b7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = *(uint8_t *)((q0 + 0x101e00000) + 0x2);  /* 0x100e63b84 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e63b94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4)));  /* 0x100e63bb4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e63bc0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e63bd0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e63be0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0) ^ q0;  /* 0x100e63bfc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e63c08 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xa)));  /* 0x100e63c28 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0);  /* 0x100e63c40 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xc))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0);  /* 0x100e63c58 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd)));  /* 0x100e63c7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e63c8c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e63c9c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x10))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x10)) & q0);  /* 0x100e63cbc */
    *(uint8_t *)(q0 + 0x101e00000) = ((*(uint8_t *)(q0 + 0x101e00000)) & q0) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e63ce4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e63cfc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e63d0c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0);  /* 0x100e63d28 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0);  /* 0x100e63d40 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x5))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) ^ q0;  /* 0x100e63d5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) + q0;  /* 0x100e63d70 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e63d7c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e63d88 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e63d98 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e63da8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0);  /* 0x100e63dc4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e63dd0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0);  /* 0x100e63dec */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0) - q0;  /* 0x100e63e00 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e63e10 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) - ((*(uint8_t *)(q0 + 0x101e00000)) & q0) - q0;  /* 0x100e63e38 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63e44 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0);  /* 0x100e63e5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e63e6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e63e78 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e63e98 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e63ea8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) - q0;  /* 0x100e63ebc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e63ec8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0);  /* 0x100e63ee4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e63ef0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e63f04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e63f10 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e63f1c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e63f28 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xa))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0);  /* 0x100e63f40 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) | q0);  /* 0x100e63f5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e63f6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e63f78 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e63f84 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e63f94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) ^ q0;  /* 0x100e63fa4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) ^ q0;  /* 0x100e63fb0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = (*(uint8_t *)((q0 + 0x101e00000) + 0x12)) ^ q0;  /* 0x100e63fbc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x13))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x13)) & q0) ^ q0;  /* 0x100e63fe4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x14))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x14)) & q0) ^ q0;  /* 0x100e64004 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = (*(uint8_t *)((q0 + 0x101e00000) + 0x15)) ^ q0;  /* 0x100e64010 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (*(uint8_t *)((q0 + 0x101e00000) + 0x16)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x16)) & q0) + q0;  /* 0x100e64024 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (*(uint8_t *)((q0 + 0x101e00000) + 0x17)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) & q0) - q0;  /* 0x100e64038 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (*(uint8_t *)((q0 + 0x101e00000) + 0x18)) ^ q0;  /* 0x100e64044 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = (*(uint8_t *)((q0 + 0x101e00000) + 0x19)) ^ q0;  /* 0x100e64054 */
    *(uint8_t *)(q0 + 0x101e00000) = ((*(uint8_t *)(q0 + 0x101e00000)) | q0) & ((*(uint8_t *)(q0 + 0x101e00000)) | q0);  /* 0x100e64080 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) ^ q0;  /* 0x100e640a0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) - q0;  /* 0x100e640b4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e640c0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e640cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x5))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0);  /* 0x100e640e4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e640fc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e6410c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e64118 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e64128 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e64138 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e64154 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) ^ q0;  /* 0x100e64178 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) + q0;  /* 0x100e6418c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e6419c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) | q0);  /* 0x100e641b4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) + q0;  /* 0x100e641c8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e641d4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e641e4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e641f0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x9))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) | q0);  /* 0x100e64208 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) - q0;  /* 0x100e64220 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) - q0;  /* 0x100e64238 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xc))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0);  /* 0x100e64254 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) ^ q0;  /* 0x100e6426c */
    *(uint8_t *)(q0 + 0x101e00000) = ((*(uint8_t *)(q0 + 0x101e00000)) | q0) & (q0 | ~ (*(uint8_t *)(q0 + 0x101e00000)));  /* 0x100e64298 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e642a8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0);  /* 0x100e642c0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e642d0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e642e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x5)));  /* 0x100e642fc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e6430c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e6431c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e6432c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x9))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) | q0);  /* 0x100e64344 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e64350 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0);  /* 0x100e6436c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e64378 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) + q0;  /* 0x100e6438c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e6439c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xf)) & q0) - q0;  /* 0x100e643b0 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0) ^ q0;  /* 0x100e643dc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e643ec */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) + q0;  /* 0x100e64400 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) + q0;  /* 0x100e64414 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e64424 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e64430 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e64440 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e64450 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) & q0) - q0;  /* 0x100e64468 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) + q0;  /* 0x100e64480 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e6448c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb)));  /* 0x100e644ac */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) | q0);  /* 0x100e644c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) ^ q0;  /* 0x100e644e4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xe))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0);  /* 0x100e64500 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e6451c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e64528 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) + q0;  /* 0x100e6453c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) ^ q0;  /* 0x100e64558 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) + q0;  /* 0x100e6456c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e6457c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e64598 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0) - q0;  /* 0x100e645ac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e645b8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) - q0;  /* 0x100e645cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) - q0;  /* 0x100e645e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) ^ q0;  /* 0x100e645f0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0) ^ q0;  /* 0x100e6460c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) ^ q0;  /* 0x100e6461c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0) - q0;  /* 0x100e64630 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e6465c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) - q0;  /* 0x100e64670 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e6467c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e64688 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) + q0;  /* 0x100e6469c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x5))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0);  /* 0x100e646b8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) | q0);  /* 0x100e646d4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e646e0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e646ec */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e646f8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) + q0;  /* 0x100e64710 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) - q0;  /* 0x100e64724 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e64734 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd)));  /* 0x100e6474c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xe))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0);  /* 0x100e64768 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = (*(uint8_t *)((q0 + 0x101e00000) + 0xf)) ^ q0;  /* 0x100e64774 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) ^ q0;  /* 0x100e64784 */
    *(uint8_t *)(q0 + 0x101e00000) = ((*(uint8_t *)(q0 + 0x101e00000)) & q0) | (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000)));  /* 0x100e647b0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e647c4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e647d4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0) - q0;  /* 0x100e647e8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0);  /* 0x100e64804 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e64814 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e64830 */
    /* 0x100e64840: bfxil w17, w6, #0, #7 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0) ^ q0;  /* 0x100e6484c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x8))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0);  /* 0x100e64864 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e64870 */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e6489c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1)));  /* 0x100e648bc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e648c8 */
    /* 0x100e648d4: bfxil w16, w17, #0, #7 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = *(uint8_t *)((q0 + 0x101e00000) + 0x3);  /* 0x100e648d8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) + q0;  /* 0x100e648ec */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0) ^ q0;  /* 0x100e64920 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e64934 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e64940 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e64950 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e6495c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e6496c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0) - q0;  /* 0x100e64980 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e649a0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1)));  /* 0x100e649bc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e649cc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e649dc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e649e8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x5))) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) | q0);  /* 0x100e64a08 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e64a18 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (*(uint8_t *)((q0 + 0x101e00000) + 0x7)) ^ q0;  /* 0x100e64a24 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x8)) | q0);  /* 0x100e64a34 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e64a40 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) | q0) & (q0 | ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xa)));  /* 0x100e64a58 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) + q0;  /* 0x100e64a6c */
    *(uint8_t *)(q0 + 0x101e00000) = (q0 & ~ (*(uint8_t *)(q0 + 0x101e00000))) | ((*(uint8_t *)(q0 + 0x101e00000)) & q0);  /* 0x100e64a98 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e64aa4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0) + q0;  /* 0x100e64abc */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x3))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x3)) & q0);  /* 0x100e64ad8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e64ae4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x5)) & q0) + q0;  /* 0x100e64af8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (*(uint8_t *)((q0 + 0x101e00000) + 0x6)) ^ q0;  /* 0x100e64b04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x7))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0);  /* 0x100e64b28 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e64b34 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x9))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x9)) & q0) ^ q0;  /* 0x100e64b48 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xa)) & q0) - q0;  /* 0x100e64b5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (*(uint8_t *)((q0 + 0x101e00000) + 0xb)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0) - q0;  /* 0x100e64b70 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = (*(uint8_t *)((q0 + 0x101e00000) + 0xc)) ^ q0;  /* 0x100e64b84 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xd))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0);  /* 0x100e64b98 */
    /* 0x100e64ba0: bfxil w15, w17, #0, #6 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) & q0;  /* 0x100e64ba8 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e64bc4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1)) & q0);  /* 0x100e64be0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x2))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x2)) & q0);  /* 0x100e64bf8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e64c04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = (*(uint8_t *)((q0 + 0x101e00000) + 0x4)) ^ q0;  /* 0x100e64c10 */
    *(uint8_t *)(q0 + 0x101e00000) = (*(uint8_t *)(q0 + 0x101e00000)) ^ q0;  /* 0x100e64c20 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1)) ^ q0;  /* 0x100e64c2c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x2) = (*(uint8_t *)((q0 + 0x101e00000) + 0x2)) ^ q0;  /* 0x100e64c38 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x3) = (*(uint8_t *)((q0 + 0x101e00000) + 0x3)) ^ q0;  /* 0x100e64c44 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x4) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x4)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x4)));  /* 0x100e64c60 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x5) = (*(uint8_t *)((q0 + 0x101e00000) + 0x5)) ^ q0;  /* 0x100e64c74 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x6) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x6))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x6)) & q0);  /* 0x100e64c90 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x7) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x7)) & q0);  /* 0x100e64ca8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x8) = (*(uint8_t *)((q0 + 0x101e00000) + 0x8)) ^ q0;  /* 0x100e64cb4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x9) = (*(uint8_t *)((q0 + 0x101e00000) + 0x9)) ^ q0;  /* 0x100e64cc4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xa) = (*(uint8_t *)((q0 + 0x101e00000) + 0xa)) ^ q0;  /* 0x100e64cdc */
    *(uint8_t *)((q0 + 0x101e00000) + 0xb) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xb))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0xb)) & q0);  /* 0x100e64cf8 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xc) = ((*(uint8_t *)((q0 + 0x101e00000) + 0xc)) & q0) | (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0xc)));  /* 0x100e64d08 */
    *(uint8_t *)((q0 + 0x101e00000) + 0xd) = (*(uint8_t *)((q0 + 0x101e00000) + 0xd)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0xd)) & q0) - q0;  /* 0x100e64d1c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xe) = (*(uint8_t *)((q0 + 0x101e00000) + 0xe)) ^ q0;  /* 0x100e64d2c */
    *(uint8_t *)((q0 + 0x101e00000) + 0xf) = *(uint8_t *)((q0 + 0x101e00000) + 0xf);  /* 0x100e64d40 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x10) = (*(uint8_t *)((q0 + 0x101e00000) + 0x10)) ^ q0;  /* 0x100e64d4c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x11) = (*(uint8_t *)((q0 + 0x101e00000) + 0x11)) ^ q0;  /* 0x100e64d58 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x12) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x12)) | q0) & ((*(uint8_t *)((q0 + 0x101e00000) + 0x12)) | q0);  /* 0x100e64d6c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x13) = (*(uint8_t *)((q0 + 0x101e00000) + 0x13)) ^ q0;  /* 0x100e64d78 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x14) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x14))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x14)) & q0) ^ q0;  /* 0x100e64d94 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x15) = (*(uint8_t *)((q0 + 0x101e00000) + 0x15)) ^ q0;  /* 0x100e64da4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x16) = (*(uint8_t *)((q0 + 0x101e00000) + 0x16)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x16)) & q0) - q0;  /* 0x100e64dc0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x17) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x17))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x17)) & q0) ^ q0;  /* 0x100e64de0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x18) = (*(uint8_t *)((q0 + 0x101e00000) + 0x18)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x18)) & q0) - q0;  /* 0x100e64df4 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x19) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x19)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x19)) & q0);  /* 0x100e64e04 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1a) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1a)) ^ q0;  /* 0x100e64e10 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1b) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1b))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1b)) & q0);  /* 0x100e64e34 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1c) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1c)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1c)) & q0) - q0;  /* 0x100e64e4c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1d) = ((*(uint8_t *)((q0 + 0x101e00000) + 0x1d)) & q0) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1d)) & q0);  /* 0x100e64e5c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1e) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x1e))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x1e)) & q0) ^ q0;  /* 0x100e64e80 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x1f) = (*(uint8_t *)((q0 + 0x101e00000) + 0x1f)) - ((*(uint8_t *)((q0 + 0x101e00000) + 0x1f)) & q0) + q0;  /* 0x100e64e9c */
    *(uint8_t *)((q0 + 0x101e00000) + 0x20) = (*(uint8_t *)((q0 + 0x101e00000) + 0x20)) ^ q0;  /* 0x100e64eac */
    *(uint8_t *)((q0 + 0x101e00000) + 0x21) = (q0 & ~ (*(uint8_t *)((q0 + 0x101e00000) + 0x21))) | ((*(uint8_t *)((q0 + 0x101e00000) + 0x21)) & q0) ^ q0;  /* 0x100e64ec0 */
    *(uint8_t *)((q0 + 0x101e00000) + 0x22) = (*(uint8_t *)((q0 + 0x101e00000) + 0x22)) ^ q0;  /* 0x100e64ed0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x36e0)));  /* runtime-computed target */  /* 0x100e64ee8 */
    return 0;  /* 0x100e64ee8 */
L_100e64eec:;
    *(uint64_t *)(q0 + 0x102082000) = q0;  /* 0x100e64ef8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xf8) = (((((((((((((fp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0;  /* 0x100e64f64 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x130) = (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0;  /* 0x100e64fb8 */
    /* decoy store removed: slot never read */
    t304 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x36c0)) + (((*(uint64_t *)(((uint64_t)ax_frame) + 0x50)) == q0 ? 1 : 0) ^ ((q0 + q0) < q0 ? 1 : 0) | ((/* csinc */ 0) ^ q0)));  /* 0x100e6501c */
    ax_indirect_jump(t304);  /* runtime-computed target */  /* 0x100e65024 */
    return 0;  /* 0x100e65024 */
L_100e65028:;
    t305 = (((0x1b55d19 / 0x8c211f20) + 0x23340000) | 0xbd800000) & (0x427f0000 | ~ ((0x1b55d19 / 0x8c211f20) + 0x23340000)) + 0x52430000;  /* 0x100e65078 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0xce0)) + (0x1)));  /* runtime-computed target */  /* 0x100e650e4 */
    return 0;  /* 0x100e650e4 */
    t306 = sub_100e7754c(q0, (sp - q0) - q0, (((fp - q0) - q0) - q0) - q0, sp - q0, ((((fp - q0) - q0) - q0) - q0) - q0, (((((fp - q0) - q0) - q0) - q0) - q0) - q0);  /* 0x100e650e8 */
    t307 = (uint64_t)_objc_retainAutoreleasedReturnValue(t306);  /* 0x100e650f0 */
    /* 0x100e6513c: umull x8, w8, w9 */
    t308 = ((0x32e2961558d80000 >> q0) | 0xc9940000) * ((0x32e2961558d80000 >> q0) & q0) + ((0x32e2961558d80000 >> q0) & ~ 0x366b0000) * ((0x32e2961558d80000 >> q0) & q0);  /* 0x100e6516c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x11d0)) + 0x8));  /* runtime-computed target */  /* 0x100e6519c */
    return 0;  /* 0x100e6519c */
    t309 = sub_100ea30d4(t307, ((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, (((fp - q0) - q0) - q0) - q0, sp - q0, ((((fp - q0) - q0) - q0) - q0) - q0, (((((fp - q0) - q0) - q0) - q0) - q0) - q0);  /* 0x100e651a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + q0) + 0x10b0)));  /* runtime-computed target */  /* 0x100e651c8 */
    return 0;  /* 0x100e651c8 */
    _objc_release(t307);  /* 0x100e651d8 */
    goto L_100e65698;  /* 0x100e651dc */
L_100e651e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1370)) + 0x8));  /* runtime-computed target */  /* 0x100e651fc */
    return 0;  /* 0x100e651fc */
    /* 0x100e65230: umull x8, w8, w9 */
    t310 = (((0x35370000 & ~ (((sp + q0 - 0x9c7af853) + (sp + q0 + 0x7553c819) + 0xa6f50000) >> q0)) ^ 0xd8190000) > 0x3e5b0000 ? 1 : 0);  /* 0x100e6525c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1360)) + (t310)));  /* runtime-computed target */  /* 0x100e65274 */
    return 0;  /* 0x100e65274 */
    t311 = (((((fp - q0) - q0) - q0) - q0) - q0) + (*(uint64_t *)((((sp - q0) - q0) - q0) + (((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0)));  /* 0x100e65278 */
    t312 = (((((fp - q0) - q0) - q0) - q0) - q0) + (*(uint64_t *)((((sp - q0) - q0) - q0) + (((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0)));  /* 0x100e6527c */
    t313 = sub_100e9f1cc(*(uint64_t *)(((uint64_t)ax_frame) + 0xf0), 0x101930000, t311, t312, q0, t309);  /* 0x100e65290 */
    /* 0x100e65314: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1350)) + ((((0xda9d0000 >> q0) | 0x2ec70000) < 0xd0540000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e6534c */
    return 0;  /* 0x100e6534c */
    t314 = ((0xc0dc8709 / 0xae3157ec) + 0x8f90000) | (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) * ((0xc0dc8709 / 0xae3157ec) + 0x8f90000) & (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0);  /* 0x100e6537c */
    t315 = ((((((((((((fp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) & ((((0xc0dc8709 / 0xae3157ec) + 0x8f90000) | t307) * (((0xc0dc8709 / 0xae3157ec) + 0x8f90000) & t307) + t314);  /* 0x100e6538c */
    t1_2 = ((((0xc0dc8709 / 0xae3157ec) + 0x8f90000) | t307) * (((0xc0dc8709 / 0xae3157ec) + 0x8f90000) & t307) + t314) + ((((((((((((fp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0);  /* 0x100e65390 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1340)) + (((t1_2 - t315) != 0xa3b90000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e653c4 */
    return 0;  /* 0x100e653c4 */
    /* decoy store removed: slot never read */
    t316 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1330)) + ((((((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0) == q0 ? 0 : t313)));  /* 0x100e653d4 */
    ax_indirect_jump(t316);  /* runtime-computed target */  /* 0x100e653e4 */
    return 0;  /* 0x100e653e4 */
    /* decoy store removed: slot never read */
    t317 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1310)) + ((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) == q0 ? 1 : 0)));  /* 0x100e653f8 */
    ax_indirect_jump(t317);  /* runtime-computed target */  /* 0x100e65400 */
    return 0;  /* 0x100e65400 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x12f0)) + 0x8));  /* runtime-computed target */  /* 0x100e65420 */
    return 0;  /* 0x100e65420 */
    _free((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0);  /* 0x100e65428 */
    /* decoy store removed: slot never read */
    t318 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x12e0)) + ((((((0xb9dc09ac / 0xd9e722c9) & 0x47ee0000) + 0xe04f0000) & 0x8f800000) < 0x55490000 ? 1 : 0)));  /* 0x100e65488 */
    ax_indirect_jump(t318);  /* runtime-computed target */  /* 0x100e654a0 */
    return 0;  /* 0x100e654a0 */
    *(uint64_t *)(0x146a2002) = 0;  /* 0x100e654a4 */
    *(uint64_t *)(0x146a2002 + 0x8) = 0;  /* 0x100e654a4 */
    *(uint8_t *)(0x146a2002 + 0x18) = 0;  /* 0x100e654a8 */
    *(uint64_t *)(0x146a2002 + 0x10) = 0;  /* 0x100e654ac */
    *(uint64_t *)(0x146a2002 + 0x28) = 0;  /* 0x100e654b0 */
    *(uint64_t *)(0x146a2002 + 0x30) = 0;  /* 0x100e654b0 */
    *(uint64_t *)(0x146a2002 + 0x20) = q0 + 0x101e00000;  /* 0x100e654b4 */
    *(uint64_t *)(0x146a2002 + 0x38) = q0;  /* 0x100e654b8 */
    *(uint64_t *)(0x146a2002 + 0x48) = q0;  /* 0x100e654c0 */
    *(uint64_t *)(0x146a2002 + 0x50) = q0;  /* 0x100e654c8 */
    /* 0x100e654cc: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x146a2002 + 0x68) = q0;  /* 0x100e654d0 */
    *(uint64_t *)(0x146a2002 + 0x78) = q0;  /* 0x100e654d4 */
    *(uint64_t *)(0x146a2002 + 0x88) = q0;  /* 0x100e654d8 */
    *(uint64_t *)(0x146a2002 + 0x98) = q0;  /* 0x100e654dc */
    *(uint64_t *)(0x146a2002 + 0xa8) = q0;  /* 0x100e654e0 */
    *(uint64_t *)(0x146a2002 + 0xb8) = q0;  /* 0x100e654e4 */
    *(uint64_t *)(0x146a2002 + 0xc8) = q0;  /* 0x100e654e8 */
    *(uint64_t *)(0x146a2002 + 0xd8) = q0;  /* 0x100e654ec */
    *(uint64_t *)(0x146a2002 + 0xe8) = q0;  /* 0x100e654f0 */
    *(uint64_t *)(0x146a2002 + 0xf8) = q0;  /* 0x100e654f4 */
    *(uint64_t *)(0x146a2002 + 0x58) = q0;  /* 0x100e654fc */
    *(uint64_t *)(0x146a2002 + 0xb0) = q0;  /* 0x100e65500 */
    *(uint64_t *)(0x146a2002 + 0xb8) = q0;  /* 0x100e65500 */
    *(uint64_t *)(0x146a2002 + 0xd0) = q0;  /* 0x100e65504 */
    *(uint64_t *)(0x146a2002 + 0x8) = 0;  /* 0x100e65528 */
    *(uint64_t *)(0x146a2002 + 0x10) = 0;  /* 0x100e65528 */
    *(uint64_t *)(0x146a2002) = 0;  /* 0x100e65540 */
    *(uint8_t *)(0x146a2002 + 0x18) = 0;  /* 0x100e65550 */
    *(uint64_t *)(0x146a2002 + 0x28) = 0;  /* 0x100e6555c */
    *(uint64_t *)(0x146a2002 + 0x30) = 0;  /* 0x100e6555c */
    *(uint64_t *)(0x146a2002 + 0x20) = q0 + 0x101e00000;  /* 0x100e65570 */
    *(uint64_t *)(0x146a2002 + 0x38) = q0;  /* 0x100e65574 */
    *(uint64_t *)(0x146a2002 + 0x48) = q0;  /* 0x100e6557c */
    *(uint64_t *)(0x146a2002 + 0x50) = q0;  /* 0x100e65584 */
    /* 0x100e65588: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x146a2002 + 0x68) = q0;  /* 0x100e6558c */
    *(uint64_t *)(0x146a2002 + 0x78) = q0;  /* 0x100e65590 */
    *(uint64_t *)(0x146a2002 + 0x88) = q0;  /* 0x100e65594 */
    *(uint64_t *)(0x146a2002 + 0x98) = q0;  /* 0x100e65598 */
    *(uint64_t *)(0x146a2002 + 0xa8) = q0;  /* 0x100e6559c */
    *(uint64_t *)(0x146a2002 + 0xb8) = q0;  /* 0x100e655a0 */
    *(uint64_t *)(0x146a2002 + 0xc8) = q0;  /* 0x100e655a4 */
    *(uint64_t *)(0x146a2002 + 0xd8) = q0;  /* 0x100e655a8 */
    *(uint64_t *)(0x146a2002 + 0xe8) = q0;  /* 0x100e655ac */
    *(uint64_t *)(0x146a2002 + 0xf8) = q0;  /* 0x100e655b0 */
    *(uint64_t *)(0x146a2002 + 0x58) = q0;  /* 0x100e655b8 */
    *(uint64_t *)(0x146a2002 + 0xb0) = q0;  /* 0x100e655bc */
    *(uint64_t *)(0x146a2002 + 0xb8) = q0;  /* 0x100e655bc */
    *(uint64_t *)(0x146a2002 + 0xd0) = q0;  /* 0x100e655c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x12d0)) + (0x0)));  /* runtime-computed target */  /* 0x100e655d4 */
    return 0;  /* 0x100e655d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x12c0)) + (t313)));  /* runtime-computed target */  /* 0x100e655e8 */
    return 0;  /* 0x100e655e8 */
    t319 = sub_100ea0380(a2, t309, 0x146a2002, ax_selector("objectForKeyedSubscript:"), (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, t309);  /* 0x100e655fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x12b0)) + (t319)));  /* runtime-computed target */  /* 0x100e65614 */
    return 0;  /* 0x100e65614 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x1290)) + (0x0)));  /* runtime-computed target */  /* 0x100e65688 */
    return 0;  /* 0x100e65688 */
    t320 = sub_1001850e0(t319, t309, 0x146a2002, ax_selector("objectForKeyedSubscript:"), (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, t309);  /* 0x100e6568c */
L_100e65698:;
    /* 0x100e656c4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100e65730: umull x13, w13, w10 */
    /* decoy store removed: slot never read */
    t321 = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x11a0)) + (((((0xc0166e3d >> q0) ^ q0) & (0xc0166e3d >> q0) + 0x85df0000) < 0xdd910000 ? 1 : 0)));  /* 0x100e65758 */
    ax_indirect_jump(t321);  /* runtime-computed target */  /* 0x100e65760 */
    return 0;  /* 0x100e65760 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8));  /* runtime-computed target */  /* 0x100e6578c */
    return 0;  /* 0x100e6578c */
L_100e65790:;
    *(uint64_t *)(*(uint64_t *)((sp + q0) + 0xce0)) = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8);  /* 0x100e65790 */
    *(uint64_t *)((*(uint64_t *)((sp + q0) + 0xce0)) + 0x8) = 0x101e02000;  /* 0x100e65794 */
    *(uint64_t *)(*(uint64_t *)((sp + q0) + 0x11a0)) = *(uint64_t *)(t321);  /* 0x100e6579c */
    *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x11a0)) + 0x8) = *(uint64_t *)(t321 + 0x8);  /* 0x100e657a4 */
    *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x11a0)) + 0x10) = *(uint32_t *)(0xc8630000 + 0xe20);  /* 0x100e657ac */
    *(uint64_t *)(*(uint64_t *)((sp + q0) + 0xce0)) = *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x26e0)) + 0x8);  /* 0x100e657ec */
    *(uint64_t *)((*(uint64_t *)((sp + q0) + 0xce0)) + 0x8) = 0x101e02000;  /* 0x100e657f0 */
    *(uint64_t *)(*(uint64_t *)((sp + q0) + 0x11a0)) = *(uint64_t *)(t321);  /* 0x100e657f8 */
    *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x11a0)) + 0x8) = *(uint64_t *)(t321 + 0x8);  /* 0x100e65800 */
    *(uint64_t *)((*(uint64_t *)((sp + q0) + 0x11a0)) + 0x10) = *(uint32_t *)(0xc8630000 + 0xe20);  /* 0x100e65808 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1e70)) + (0x0)));  /* runtime-computed target */  /* 0x100e65820 */
    return 0;  /* 0x100e65820 */
L_100e65824:;
    t322 = sub_100ea0380(a2, t320, *(uint64_t *)((sp + (*(uint32_t *)((t160 + t182) + 0x20))) + 0x2330), *(uint32_t *)(0xc8630000 + 0xe20), (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, t309);  /* 0x100e65834 */
    /* decoy store removed: slot never read */
L_100e658cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1e50)) + (0x0)));  /* runtime-computed target */  /* 0x100e65900 */
    return 0;  /* 0x100e65900 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1150)) + 0x8));  /* runtime-computed target */  /* 0x100e65924 */
    return 0;  /* 0x100e65924 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1240)) + (0x1020000)));  /* runtime-computed target */  /* 0x100e65940 */
    return 0;  /* 0x100e65940 */
    t323 = (0x12210000 & ~ ((0x5494401 << (*(uint32_t *)(0xc8630000 + 0xe20))) - 0x8d4d4607)) | (((0x5494401 << (*(uint32_t *)(0xc8630000 + 0xe20))) - 0x8d4d4607) & 0xedde0000);  /* 0x100e6597c */
    /* decoy store removed: slot never read */
    t324 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1230)) + (((((t323 ^ 0x23000000) & t323) | 0x94d30000) == 0xa27f0000 ? 1 : 0)));  /* 0x100e659b8 */
    ax_indirect_jump(t324);  /* runtime-computed target */  /* 0x100e659c8 */
    return 0;  /* 0x100e659c8 */
    _objc_release(0x2b4e0000);  /* 0x100e659d0 */
    _objc_release(0x2b4e0000);  /* 0x100e65a20 */
    /* decoy store removed: slot never read */
    t325 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x33a0)) + (((((0xda81551c | (*(uint32_t *)(0xc8630000 + 0xe20))) & 0x14e20000) - 0x1040000) == 0x4f630000 ? 1 : 0)));  /* 0x100e65a30 */
    ax_indirect_jump(t325);  /* runtime-computed target */  /* 0x100e65a38 */
    return 0;  /* 0x100e65a38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1200)));  /* runtime-computed target */  /* 0x100e65a68 */
    return 0;  /* 0x100e65a68 */
    _memcpy(*(uint32_t *)(0xc8630000 + 0xe20) + 0x101dfe000, (((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0, *(uint32_t *)(0xc8630000 + 0xe20));  /* 0x100e65a7c */
    *(uint64_t *)(0x102082000 + 0x260) = 0;  /* 0x100e65a84 */
    _memcpy(*(uint32_t *)(0xc8630000 + 0xe20) + 0x101dfe000, (((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0, *(uint32_t *)(0xc8630000 + 0xe20));  /* 0x100e65ae8 */
    *(uint64_t *)(0x102082000 + 0x260) = 0;  /* 0x100e65af0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x11f0)) + (0x1)));  /* runtime-computed target */  /* 0x100e65b08 */
    return 0;  /* 0x100e65b08 */
L_100e65b0c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((ax_selector("objectForKeyedSubscript:")) + 0x3660)));  /* runtime-computed target */  /* 0x100e65b20 */
    return 0;  /* 0x100e65b20 */
L_100e65b24:;
    t326 = objc_msgSend(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x11f0)) + (0x1))) + 0x7a8), (((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0);  /* 0x100e65b28 */
    t327 = (uint64_t)_objc_retainAutoreleasedReturnValue(t326);  /* 0x100e65b30 */
    /* decoy store removed: slot never read */
    t328 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x3650)) + ((t327 == (*(uint32_t *)(0xc8630000 + 0xe20)) ? 1 : 0)));  /* 0x100e65b4c */
    ax_indirect_jump(t328);  /* runtime-computed target */  /* 0x100e65b54 */
    return 0;  /* 0x100e65b54 */
L_100e65b58:;
    /* decoy store removed: slot never read */
    t329 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x3640)) + (((((*(uint32_t *)(0xc8630000 + 0xe20) + 0x20fffff) ^ 0xe0880000) | 0x12760000) < 0x33c10000 ? 1 : 0)));  /* 0x100e65bbc */
    ax_indirect_jump(t329);  /* runtime-computed target */  /* 0x100e65bc4 */
    return 0;  /* 0x100e65bc4 */
L_100e65bc8:;
    t330 = (((0xaceefe88 / 0xf287f144) + 0x36860000) | 0x22090000) * (((0xaceefe88 / 0xf287f144) + 0x36860000) & 0x22090000) + (((0xaceefe88 / 0xf287f144) + 0x36860000) & 0xddf60000) * (0x22090000 & ~ ((0xaceefe88 / 0xf287f144) + 0x36860000));  /* 0x100e65c14 */
    t331 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x25b0)) + (((t330 + 0x3ddd0000) < 0x36790000 ? 1 : 0)));  /* 0x100e65c3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(t331);  /* runtime-computed target */  /* 0x100e65c74 */
    return 0;  /* 0x100e65c74 */
    _objc_release(t327);  /* 0x100e65c80 */
    _objc_release(t327);  /* 0x100e65c88 */
    _objc_release(t327);  /* 0x100e65c94 */
    _objc_release(t327);  /* 0x100e65c9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x26a0)));  /* runtime-computed target */  /* 0x100e65cb8 */
    return 0;  /* 0x100e65cb8 */
    *(uint64_t *)((*(uint32_t *)(0xc8630000 + 0xe20)) + 0x4b0) = 0x102082000;  /* 0x100e65cbc */
    _objc_release(t327);  /* 0x100e65cc4 */
    *(uint64_t *)((*(uint32_t *)(0xc8630000 + 0xe20)) + 0x4b0) = 0x102082000;  /* 0x100e65cc8 */
    _objc_release(t327);  /* 0x100e65cd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x3150)));  /* runtime-computed target */  /* 0x100e65ce8 */
    return 0;  /* 0x100e65ce8 */
    t332 = objc_msgSend(*(uint32_t *)(0xc8630000 + 0xe20), 0x102082000);  /* 0x100e65d00 */
    t333 = (uint64_t)_objc_retainAutoreleasedReturnValue(t332);  /* 0x100e65d08 */
    t334 = ax_msg(t333, "unsignedLongLongValue", 1, *(uint32_t *)(0xc8630000 + 0xe20) + 0x101e00000);  /* 0x100e65d14 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x3140)) + 0x8));  /* runtime-computed target */  /* 0x100e65d38 */
    return 0;  /* 0x100e65d38 */
    _objc_release((((((sp - q0) - q0) - q0) - q0) - q0) - q0);  /* 0x100e65d40 */
    _objc_release(0x102082000);  /* 0x100e65d50 */
    _objc_release(0x101dff000);  /* 0x100e65d60 */
    _objc_release((((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0);  /* 0x100e65d68 */
    /* 0x100e65d88: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t335 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x25e0)) + ((((0x7560000 | ~ (0xb26f539 / 0x843f9321) >> (*(uint32_t *)(0xc8630000 + 0xe20))) ^ 0xe8460000) > 0xf58e0000 ? 1 : 0)));  /* 0x100e65dc0 */
    ax_indirect_jump(t335);  /* runtime-computed target */  /* 0x100e65dec */
    return 0;  /* 0x100e65dec */
    *(uint8_t *)(0x102082000 + 0x25a) = *(uint32_t *)(0xc8630000 + 0xe20);  /* 0x100e65df8 */
    t336 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(0xc8630000 + 0xe20), *(uint32_t *)(0xc8630000 + 0xe20), *(uint32_t *)(0xc8630000 + 0xe20) + 0x101e00000);  /* 0x100e65e04 */
    t337 = (uint64_t)_objc_retainAutoreleasedReturnValue(t336);  /* 0x100e65e0c */
    /* 0x100e65e18: pacda x8, x23 */
    *(uint64_t *)(0x101dff000) = 0x101930000;  /* 0x100e65e20 */
    *(uint64_t *)(0x101dff000 + 0x8) = 0xc2000000;  /* 0x100e65e28 */
    *(uint64_t *)(0x101dff000 + 0x10) = *(uint32_t *)(0xc8630000 + 0xe20) + 0x100e77000;  /* 0x100e65e38 */
    *(uint64_t *)(0x101dff000 + 0x18) = *(uint32_t *)(0xc8630000 + 0xe20) + 0x101931000;  /* 0x100e65e38 */
    t338 = (uint64_t)_objc_retain((((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0);  /* 0x100e65e44 */
    t339 = (uint64_t)_dispatch_async(t337, 0x101dff000, *(uint32_t *)(0xc8630000 + 0xe20) + 0x101e00000);  /* 0x100e65e50 */
    _objc_release(t337);  /* 0x100e65e58 */
    _objc_release(0x0);  /* 0x100e65e60 */
    _objc_release((((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0);  /* 0x100e65e68 */
    *(uint8_t *)(0x102082000 + 0x25a) = 0xc2000000;  /* 0x100e65e74 */
    t340 = (uint64_t)_dispatch_get_global_queue(0xc2000000, 0xc2000000, *(uint32_t *)(0xc8630000 + 0xe20) + 0x101e00000);  /* 0x100e65e80 */
    t341 = (uint64_t)_objc_retainAutoreleasedReturnValue(t340);  /* 0x100e65e88 */
    /* 0x100e65e94: pacda x8, x23 */
    *(uint64_t *)(0x101dff000) = 0x101930000;  /* 0x100e65e9c */
    *(uint64_t *)(0x101dff000 + 0x8) = 0xc2000000;  /* 0x100e65ea4 */
    *(uint64_t *)(0x101dff000 + 0x10) = *(uint32_t *)(0xc8630000 + 0xe20) + 0x100e77000;  /* 0x100e65eb4 */
    *(uint64_t *)(0x101dff000 + 0x18) = *(uint32_t *)(0xc8630000 + 0xe20) + 0x101931000;  /* 0x100e65eb4 */
    t342 = (uint64_t)_objc_retain((((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0);  /* 0x100e65ec0 */
    t343 = (uint64_t)_dispatch_async(t341, 0x101dff000, *(uint32_t *)(0xc8630000 + 0xe20) + 0x101e00000);  /* 0x100e65ecc */
    _objc_release(t341);  /* 0x100e65ed4 */
    _objc_release(0x0);  /* 0x100e65edc */
    _objc_release((((((((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0) + q0);  /* 0x100e65ee4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x25d0)));  /* runtime-computed target */  /* 0x100e65efc */
    return 0;  /* 0x100e65efc */
    _objc_release(0);  /* 0x100e65f04 */
    _objc_release(0);  /* 0x100e65f0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc2002ef8)));  /* runtime-computed target */  /* 0x100e65f24 */
    return 0;  /* 0x100e65f24 */
    *(uint64_t *)(((sp - q0) - q0) - q0) = 0x4f72d306;  /* 0x100e65f34 */
    *(uint64_t *)((((sp - q0) - q0) - q0) + 0x8) = 0x4f72d306;  /* 0x100e65f34 */
    *(uint64_t *)((((sp - q0) - q0) - q0) + 0x20) = 0x4f72d306;  /* 0x100e65f3c */
    t344 = (0x165727998 | (*(uint32_t *)(0xc8630000 + 0xe20) + 0x100e77000)) * (0x165727998 & (*(uint32_t *)(0xc8630000 + 0xe20) + 0x100e77000));  /* 0x100e65f70 */
    t345 = (0x165727998 | (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc2002ef8)))) * (0x165727998 & (*(uint64_t *)(*(uint64_t *)(((uint64_t)ax_frame) + 0xc2002ef8)))) + t344;  /* 0x100e65f7c */
    *(uint64_t *)(((sp - q0) - q0) - q0) = 0x4f72d306;  /* 0x100e65fa8 */
    *(uint64_t *)((((sp - q0) - q0) - q0) + 0x8) = 0x4f72d306;  /* 0x100e65fa8 */
    *(uint64_t *)((((sp - q0) - q0) - q0) + 0x20) = 0x4f72d306;  /* 0x100e65fb0 */
    /* decoy store removed: slot never read */
    t346 = *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xc8630000 + 0xe20))) + 0x1e50)) + 0x13d0)) + (((t345 * 0x8a93d306) > 0x8c4dd306 ? 1 : 0)));  /* 0x100e65fbc */
    ax_indirect_jump(t346);  /* runtime-computed target */  /* 0x100e65fc4 */
    return 0;  /* 0x100e65fc4 */
    goto L_100e66504;  /* 0x100e65fd0 */
L_100e65fd4:;
    _objc_release(0);  /* 0x100e65fd8 */
    /* 0x100e66014: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100e6603c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4f73027e)) + ((((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e66054 */
    return 0;  /* 0x100e66054 */
L_100e66058:;
    *(uint64_t *)(0 + 0xb50) = 0;  /* 0x100e66058 */
    _bzero(0 + 0x4f72d306, 0x4f72d306);  /* 0x100e66064 */
    *(uint64_t *)(0x1018eb000) = 0;  /* 0x100e66068 */
    *(uint64_t *)(0x1018eb000 + 0x8) = 0;  /* 0x100e66068 */
    *(uint64_t *)(0x1018eb000 + 0x10) = q0;  /* 0x100e66070 */
    *(uint64_t *)(0x1018eb000 + 0x20) = q0;  /* 0x100e66078 */
    *(uint64_t *)(0x1018eb000 + 0x28) = q0;  /* 0x100e66080 */
    /* 0x100e66084: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1018eb000 + 0x30) = q0;  /* 0x100e66088 */
    *(uint64_t *)(0x1018eb000 + 0x38) = q0;  /* 0x100e66088 */
    *(uint64_t *)(0x1018eb000 + 0x50) = q0;  /* 0x100e6608c */
    *(uint64_t *)(0x1018eb000 + 0x58) = q0;  /* 0x100e6608c */
    *(uint64_t *)(0x1018eb000 + 0x70) = q0;  /* 0x100e66090 */
    *(uint64_t *)(0x1018eb000 + 0x78) = q0;  /* 0x100e66090 */
    *(uint64_t *)(0x1018eb000 + 0x90) = q0;  /* 0x100e66094 */
    *(uint64_t *)(0x1018eb000 + 0x98) = q0;  /* 0x100e66094 */
    *(uint64_t *)(0x1018eb000 + 0xb0) = q0;  /* 0x100e66098 */
    *(uint64_t *)(0x1018eb000 + 0xb8) = q0;  /* 0x100e66098 */
    *(uint64_t *)(0x1018eb000 + 0xd0) = q0;  /* 0x100e6609c */
    *(uint64_t *)(0x1018eb000 + 0xd8) = q0;  /* 0x100e6609c */
    *(uint64_t *)(0x1018eb000 + 0xf0) = q0;  /* 0x100e660a0 */
    *(uint64_t *)(0x1018eb000 + 0xf8) = q0;  /* 0x100e660a0 */
L_100e660a4:;
    t347 = ((((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0) + 0x1a5770663) - ((((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0) & 0x1a5770663);  /* 0x100e660e0 */
    *(uint64_t *)(0 + 0xb50) = 0;  /* 0x100e660f4 */
    _bzero(0 + q0, q0);  /* 0x100e66100 */
    *(uint64_t *)(0x1018eb000) = 0;  /* 0x100e66104 */
    *(uint64_t *)(0x1018eb000 + 0x8) = 0;  /* 0x100e66104 */
    *(uint64_t *)(0x1018eb000 + 0x10) = q0;  /* 0x100e6610c */
    *(uint64_t *)(0x1018eb000 + 0x20) = q0;  /* 0x100e66114 */
    *(uint64_t *)(0x1018eb000 + 0x28) = q0;  /* 0x100e6611c */
    /* 0x100e66120: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x1018eb000 + 0x30) = q0;  /* 0x100e66124 */
    *(uint64_t *)(0x1018eb000 + 0x38) = q0;  /* 0x100e66124 */
    *(uint64_t *)(0x1018eb000 + 0x50) = q0;  /* 0x100e66128 */
    *(uint64_t *)(0x1018eb000 + 0x58) = q0;  /* 0x100e66128 */
    *(uint64_t *)(0x1018eb000 + 0x70) = q0;  /* 0x100e6612c */
    *(uint64_t *)(0x1018eb000 + 0x78) = q0;  /* 0x100e6612c */
    *(uint64_t *)(0x1018eb000 + 0x90) = q0;  /* 0x100e66130 */
    *(uint64_t *)(0x1018eb000 + 0x98) = q0;  /* 0x100e66130 */
    *(uint64_t *)(0x1018eb000 + 0xb0) = q0;  /* 0x100e66134 */
    *(uint64_t *)(0x1018eb000 + 0xb8) = q0;  /* 0x100e66134 */
    *(uint64_t *)(0x1018eb000 + 0xd0) = q0;  /* 0x100e66138 */
    *(uint64_t *)(0x1018eb000 + 0xd8) = q0;  /* 0x100e66138 */
    *(uint64_t *)(0x1018eb000 + 0xf0) = q0;  /* 0x100e6613c */
    *(uint64_t *)(0x1018eb000 + 0xf8) = q0;  /* 0x100e6613c */
    /* decoy store removed: slot never read */
    t348 = *(uint64_t *)((*(uint64_t *)((*(uint32_t *)(0xc8630000 + 0xe20) + 0x101931000) + 0x3680)) + ((t347 > 0xe0430000 ? 1 : 0)));  /* 0x100e66148 */
    ax_indirect_jump(t348);  /* runtime-computed target */  /* 0x100e66150 */
    return 0;  /* 0x100e66150 */
L_100e66154:;
    t349 = sub_1013e5c88(0, q0, *(uint32_t *)(0xc8630000 + 0xe20) + 0x101e00000, *(uint32_t *)(0xc8630000 + 0xe20), (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, t309);  /* 0x100e66154 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xe0) = t349;  /* 0x100e66158 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x3670)) + 0x8));  /* runtime-computed target */  /* 0x100e66184 */
    return 0;  /* 0x100e66184 */
    _objc_release(t334);  /* 0x100e6618c */
    t350 = (t347 > 0xe0430000 ? 1 : 0) & ~ (((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0) | ~ ((0x94801e0 << q0) - 0xf4cb1f2);  /* 0x100e661b8 */
    t351 = (((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0) | ~ ((0x94801e0 << q0) - 0xf4cb1f2) + (t347 > 0xe0430000 ? 1 : 0);  /* 0x100e661bc */
    _objc_release(t334);  /* 0x100e661e4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x100e661fc */
    return 0;  /* 0x100e661fc */
L_100e66200:;
    *(uint64_t *)(0x4f72d306) = 0;  /* 0x100e66200 */
    *(uint64_t *)(0x4f72d306 + 0x8) = 0;  /* 0x100e66200 */
    *(uint64_t *)(0x4f72d306 + 0x10) = 0;  /* 0x100e66204 */
L_100e66208:;
    t352 = (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) & ~ 0x2ea2011a;  /* 0x100e66238 */
    t353 = 0x2ea2011a & (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0))));  /* 0x100e6624c */
    t354 = 0x2ea2011a | (*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0))));  /* 0x100e66250 */
    *(uint64_t *)(0x4f72d306 + 0x8) = 0;  /* 0x100e66268 */
    *(uint64_t *)(0x4f72d306 + 0x10) = 0;  /* 0x100e66268 */
    *(uint64_t *)(0x4f72d306) = 0;  /* 0x100e6626c */
    /* decoy store removed: slot never read */
    t355 = *(uint64_t *)((*(uint64_t *)(t346 + 0x3630)) + (((t354 * t353 + (0x2a00000 * t352)) > 0x2f140000 ? 1 : 0)));  /* 0x100e66278 */
    ax_indirect_jump(t355);  /* runtime-computed target */  /* 0x100e66280 */
    return 0;  /* 0x100e66280 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xc0)) = *(uint32_t *)(t353 + 0xc0);  /* 0x100e66288 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xc8)) = *(uint32_t *)(t353 + 0xc0);  /* 0x100e66288 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xe0)) = *(uint32_t *)(t353 + 0xe0);  /* 0x100e66290 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xe8)) = *(uint32_t *)(t353 + 0xe0);  /* 0x100e66290 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x80)) = *(uint32_t *)(t353 + 0x80);  /* 0x100e66298 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x88)) = *(uint32_t *)(t353 + 0x80);  /* 0x100e66298 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xa0)) = *(uint32_t *)(t353 + 0xa0);  /* 0x100e662a0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xa8)) = *(uint32_t *)(t353 + 0xa0);  /* 0x100e662a0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x40)) = *(uint32_t *)(t353 + 0x40);  /* 0x100e662a8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x48)) = *(uint32_t *)(t353 + 0x40);  /* 0x100e662a8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x60)) = *(uint32_t *)(t353 + 0x60);  /* 0x100e662b0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x68)) = *(uint32_t *)(t353 + 0x60);  /* 0x100e662b0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0))))) = *(uint32_t *)(t353);  /* 0x100e662b8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x8)) = *(uint32_t *)(t353);  /* 0x100e662b8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x20)) = *(uint32_t *)(t353 + 0x20);  /* 0x100e662c0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x28)) = *(uint32_t *)(t353 + 0x20);  /* 0x100e662c0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xc0)) = *(uint32_t *)(t353 + 0xc0);  /* 0x100e662c8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xc8)) = *(uint32_t *)(t353 + 0xc0);  /* 0x100e662c8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xe0)) = *(uint32_t *)(t353 + 0xe0);  /* 0x100e662d0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xe8)) = *(uint32_t *)(t353 + 0xe0);  /* 0x100e662d0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x80)) = *(uint32_t *)(t353 + 0x80);  /* 0x100e662d8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x88)) = *(uint32_t *)(t353 + 0x80);  /* 0x100e662d8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xa0)) = *(uint32_t *)(t353 + 0xa0);  /* 0x100e662e0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0xa8)) = *(uint32_t *)(t353 + 0xa0);  /* 0x100e662e0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x40)) = *(uint32_t *)(t353 + 0x40);  /* 0x100e662e8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x48)) = *(uint32_t *)(t353 + 0x40);  /* 0x100e662e8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x60)) = *(uint32_t *)(t353 + 0x60);  /* 0x100e662f0 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x68)) = *(uint32_t *)(t353 + 0x60);  /* 0x100e662f0 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0))))) = *(uint32_t *)(t353);  /* 0x100e662f8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x8)) = *(uint32_t *)(t353);  /* 0x100e662f8 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x20)) = *(uint32_t *)(t353 + 0x20);  /* 0x100e66300 */
    *(uint64_t *)(((*(uint64_t *)((*(uint64_t *)((sp + q0) + 0x2660)) + ((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0)))) + 0x28)) = *(uint32_t *)(t353 + 0x20);  /* 0x100e66300 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x1220)));  /* runtime-computed target */  /* 0x100e66318 */
    return 0;  /* 0x100e66318 */
    t356 = (uint64_t)_memcpy(0, *(uint32_t *)(t353 + 0x20) + 0x101dff000, *(uint32_t *)(t353 + 0x20));  /* 0x100e6632c */
    _memcpy(0, *(uint32_t *)(t353 + 0x20) + 0x101dff000, *(uint32_t *)(t353 + 0x20));  /* 0x100e66340 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0) + 0x34a0)) + 0x8));  /* runtime-computed target */  /* 0x100e66358 */
    return 0;  /* 0x100e66358 */
    *(uint64_t *)(t334 + 0x8) = 0;  /* 0x100e6635c */
    /* 0x100e6639c: umull x8, w8, w9 */
    *(uint64_t *)(t334 + 0x8) = 0;  /* 0x100e663c0 */
    /* decoy store removed: slot never read */
    t357 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x3310)) + ((((0xabf96894 >> (*(uint32_t *)(t353 + 0x20))) | 0x59d90000) > 0x4cef0000 ? 1 : 0)));  /* 0x100e663d0 */
    ax_indirect_jump(t357);  /* runtime-computed target */  /* 0x100e663d8 */
    return 0;  /* 0x100e663d8 */
    t358 = ax_msg((t347 > 0xe0430000 ? 1 : 0), "objectForKeyedSubscript:", 1, *(uint32_t *)(t353 + 0x20) + 0x101e00000);  /* 0x100e663ec */
    t359 = (uint64_t)_objc_retainAutoreleasedReturnValue(t358);  /* 0x100e663f4 */
    /* decoy store removed: slot never read */
    ax_msg(t359, "unsignedLongLongValue", 1, *(uint32_t *)(t353 + 0x20) + 0x101e00000);  /* 0x100e66400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x3300)) + (0x1)));  /* runtime-computed target */  /* 0x100e66448 */
    return 0;  /* 0x100e66448 */
L_100e66454:;
    _objc_release((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0));  /* 0x100e66458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x2f10)) + 0x8));  /* runtime-computed target */  /* 0x100e66474 */
    return 0;  /* 0x100e66474 */
    t360 = sub_100ea2b4c((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0), t334, *(uint32_t *)(t353 + 0x20) + 0x101e00000, *(uint32_t *)(0xc8630000 + 0xe20), (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, t309);  /* 0x100e66480 */
    t361 = (0xce5feacc / 0x7edb5455) & (((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0) + (0xce5feacc / 0x7edb5455) | (((0x8f8dd306 >> 0x4f72d306) * 0xc54dd306) < 0x7975d306 ? 1 : 0);  /* 0x100e664a0 */
    t362 = (((t361 | 0xb04c0000) & 0x585c0000) << (*(uint32_t *)(t353 + 0x20)) - ((t361 | 0xb04c0000) ^ 0x27a30000) > 0xd14a0000 ? 1 : 0);  /* 0x100e664dc */
    t363 = sub_100ea2b4c((((t351 - t350) + 0x34250000) < 0x151e0000 ? 1 : 0), t334, *(uint32_t *)(t353 + 0x20) + 0x101e00000, *(uint32_t *)(0xc8630000 + 0xe20), (((((((sp - q0) - q0) - q0) - q0) - q0) - q0) - q0) - q0, t309);  /* 0x100e664e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x1280)) + (t362)));  /* runtime-computed target */  /* 0x100e66500 */
    return 0;  /* 0x100e66500 */
L_100e66504:;
    _objc_release(t359);  /* 0x100e66508 */
    goto L_100e66454;  /* 0x100e6650c */
L_100e66510:;
    *(uint64_t *)(0x585c0000 + 0x268) = /* cinc */ 0;  /* 0x100e66520 */
    t364 = (0x5222f7ff | (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x1280)) + (t362)))) * (0x5222f7ff & (*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x1280)) + (t362)))) + (0x0 * ((*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x1280)) + (t362))) & ~ 0x5222f7ff));  /* 0x100e66564 */
    t365 = ((t364 | 0xd14a0000) * (t364 & 0xd14a0000) + (t364 & 0x64960000) * (0xd14a0000 & ~ t364) > 0xe0f30000 ? 1 : 0);  /* 0x100e66594 */
    *(uint64_t *)(0x585c0000 + 0x268) = /* cinc */ 0;  /* 0x100e665a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x1250)) + (t365)));  /* runtime-computed target */  /* 0x100e665c0 */
    return 0;  /* 0x100e665c0 */
    _objc_release(0);  /* 0x100e665c8 */
    _objc_release(0);  /* 0x100e665d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x2fe0)));  /* runtime-computed target */  /* 0x100e665e8 */
    return 0;  /* 0x100e665e8 */
    _objc_release(0);  /* 0x100e665f0 */
    _objc_release(0);  /* 0x100e665f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(t353 + 0x20))) + 0x2f50)) + 0x8));  /* runtime-computed target */  /* 0x100e66614 */
    return 0;  /* 0x100e66614 */
L_100e5b620:;  /* target 0x100e5b620 was not a block leader */
    /* control continues at the address above */
L_100e5b678:;  /* target 0x100e5b678 was not a block leader */
    /* control continues at the address above */
}