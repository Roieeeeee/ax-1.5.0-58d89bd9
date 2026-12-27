// Wg6nTp4rLs9cVm - implementation (3 methods, every body lifted)
#import "Wg6nTp4rLs9cVm.h"

@implementation Wg6nTp4rLs9cVm

- (void)URLSession:(id)URLSession didReceiveChallenge:(id)didReceiveChallenge completionHandler:(id /* block */)completionHandler
{
    uint8_t frame[0x1c0];
    uint64_t t_22ec;
    uint64_t t_22f4;
    uint64_t t_2300;
    uint64_t t_2368;
    uint64_t t_2370;
    uint64_t t_237c;
    uint64_t t_2590;
    uint64_t t_25dc;
    uint64_t v10_2548;
    uint64_t v10_2554;
    uint64_t v10_2560;
    uint64_t v10_256c;
    uint64_t v10_2638;
    uint64_t v10_265c;
    uint64_t v10_266c;
    uint64_t v10_2678;
    uint64_t v10_2754;
    uint64_t v10_2768;
    uint64_t v10_2774;
    uint64_t v11_21c8;
    uint64_t v11_23fc;
    uint64_t v11_264c;
    uint64_t v11_275c;
    uint64_t v12_23f8;
    uint64_t v12_24d0;
    uint64_t v12_24e0;
    uint64_t v13_24c4;
    uint64_t v13_24d4;
    uint64_t v13_24e4;
    uint64_t v17_251c;
    uint64_t v17_2588;
    uint64_t v17_25ec;
    uint64_t v17_2608;
    uint64_t v17_269c;
    uint64_t v17_2728;
    uint64_t v17_2790;
    uint64_t v22_270c;
    uint64_t v8_25e8;
    uint64_t v8_25f8;
    uint64_t v8_2610;
    uint64_t v8_26a4;
    uint64_t v8_26dc;
    uint64_t v8_26ec;
    uint64_t v8_26f8;
    uint64_t v9_2584;
    uint64_t v9_25a8;
    uint64_t v9_25b4;
    uint64_t v9_25c0;
    uint64_t v9_25cc;
    uint64_t v9_2668;
    uint64_t v9_26e0;
    uint64_t v9_26fc;
    uint64_t v9_278c;
L_100922004:;
    *(uint64_t *)(frame + 0x1a4) = 0x101ce4208;  /* 0x100922040 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x100922048 */
    *(uint64_t *)(frame + 0x194) = 0x101ce4218;  /* 0x100922058 */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100922064 */
    *(uint64_t *)(frame + 0x180) = 0x246;  /* 0x10092206c */
    *(uint64_t *)(frame + 0x174) = 0x101c73840;  /* 0x100922078 */
    *(uint64_t *)(frame + 0x170) = 0x247;  /* 0x100922080 */
    *(uint64_t *)(frame + 0x164) = 0x101ce4228;  /* 0x10092208c */
    *(uint64_t *)(frame + 0x154) = 0x101ce4238;  /* 0x100922098 */
    *(uint64_t *)(frame + 0x144) = 0x101ce4248;  /* 0x1009220a4 */
    *(uint64_t *)(frame + 0x134) = 0x101ce4258;  /* 0x1009220b0 */
    *(uint64_t *)(frame + 0x124) = 0x101ce4268;  /* 0x1009220bc */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x1009220c0 */
    *(uint64_t *)(frame + 0x110) = 0x24d;  /* 0x1009220c8 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x1009220cc */
    *(uint64_t *)(frame + 0x100) = 0x250;  /* 0x1009220d4 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x1009220d8 */
    *(uint64_t *)(frame + 0xf0) = 0x24f;  /* 0x1009220e0 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x1009220e4 */
    *(uint64_t *)(frame + 0xe0) = 0x250;  /* 0x1009220e8 */
    *(uint64_t *)(frame + 0xd4) = 0x101ce4278;  /* 0x1009220f4 */
    *(uint64_t *)(frame + 0xc4) = 0x101ce4288;  /* 0x100922100 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100922104 */
    *(uint64_t *)(frame + 0xb0) = 0x253;  /* 0x10092210c */
    *(uint64_t *)(frame + 0xa4) = 0x101ce4298;  /* 0x100922118 */
    *(uint64_t *)(frame + 0x94) = 0x101ce42a8;  /* 0x100922124 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100922128 */
    *(uint64_t *)(frame + 0x80) = 0x256;  /* 0x100922130 */
    *(uint64_t *)(frame + 0x74) = 0x101ce42b8;  /* 0x10092213c */
    *(uint64_t *)(frame + 0x64) = 0x101ce42c8;  /* 0x100922148 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x10092214c */
    *(uint64_t *)(frame + 0x50) = 0x244;  /* 0x100922154 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100922158 */
    *(uint64_t *)(frame + 0x40) = 0x248;  /* 0x100922160 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100922164 */
    *(uint64_t *)(frame + 0x30) = 0x24b;  /* 0x10092216c */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100922170 */
    *(uint64_t *)(frame + 0x20) = 0x251;  /* 0x100922178 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x10092217c */
    *(uint64_t *)(frame + 0x10) = 0x254;  /* 0x100922184 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100922188 */
    *(uint64_t *)(frame + 0x0) = 0x257;  /* 0x100922190 */
    goto *(0x8008cc0a009226b4);  /* unresolved indirect jump */  /* 0x100922198 */
    uint64_t v11_21c8 = (*(uint32_t *)(0x257 + 0xcb0)) * (*(uint32_t *)(0x254 + 0xcb4)) | 0x9eff720e ^ 0x46d32fec & ~ 0x8008cc0a009226b4 | ~ (*(uint32_t *)(0x257 + 0xcb0)) * (*(uint32_t *)(0x254 + 0xcb4)) | 0x9eff720e ^ 0x46d32fec | ~ 0x8008cc0a009226b4;  /* 0x1009221c8 */
    *(uint64_t *)(frame + 0xc0) = (v11_21c8 > 0xdcdac060 ? 1 : 0);  /* 0x1009221dc */
    if ((v11_21c8 > 0xdcdac060 ) goto L_10092219c;  /* 0x1009221ec */
    goto L_1009221f0;  /* 0x1009221ec */
    /* 0x10092222c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xa0) = 0x1;  /* 0x10092224c */
    goto L_1009224a8;  /* dispatch[1] */  /* 0x100922268 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x1009222c4 */
    goto L_100922324;  /* dispatch[1] */  /* 0x1009222dc */
    uint64_t t_22ec = (uint64_t)_objc_retain(completionHandler);  /* 0x1009222ec */
    uint64_t t_22f4 = (uint64_t)_objc_retain(didReceiveChallenge);  /* 0x1009222f4 */
    uint64_t t_2300 = (uint64_t)_dispatch_async(0x4bc1d780, x22, URLSession);  /* 0x100922300 */
    /* ldr x0, [x22 + 0x28] (untracked base) */
    _objc_release(x0);  /* 0x100922308 */
    /* ldr x0, [x22 + 0x20] (untracked base) */
    _objc_release(x0);  /* 0x100922310 */
    _objc_release(completionHandler);  /* 0x100922318 */
    _objc_release(didReceiveChallenge);  /* 0x100922320 */
    uint64_t t_2368 = (uint64_t)_objc_retain(completionHandler);  /* 0x100922368 */
    uint64_t t_2370 = (uint64_t)_objc_retain(didReceiveChallenge);  /* 0x100922370 */
    uint64_t t_237c = (uint64_t)_dispatch_async(0x4bc1d780, x22, URLSession);  /* 0x10092237c */
    /* ldr x0, [x22 + 0x28] (untracked base) */
    _objc_release(x0);  /* 0x100922384 */
    /* ldr x0, [x22 + 0x20] (untracked base) */
    _objc_release(x0);  /* 0x10092238c */
    _objc_release(completionHandler);  /* 0x100922394 */
    _objc_release(didReceiveChallenge);  /* 0x10092239c */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x1009223a0 */
    goto L_100922324;  /* dispatch[0] */  /* 0x1009223b0 */
    return 0;  /* 0x1009223d0 */
    uint64_t v12_23f8 = (*(uint32_t *)(0xc630535f + 0xcb0)) * (*(uint32_t *)(0xc5a72e6a + 0xcb4)) | 0x9eff720e ^ 0x46d32fec | ~ dispatch_table_101ce42c8[0x0];  /* 0x1009223f8 */
    uint64_t v11_23fc = (*(uint32_t *)(0xc630535f + 0xcb0)) * (*(uint32_t *)(0xc5a72e6a + 0xcb4)) | 0x9eff720e ^ 0x46d32fec & ~ dispatch_table_101ce42c8[0x0];  /* 0x1009223fc */
    *(uint64_t *)(frame + 0xc0) = ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0);  /* 0x100922414 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100922424 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x100922480 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x100923158 + 0xb0)) + 0x0));  /* unresolved indirect jump */  /* 0x100922490 */
    /* 0x100922498: pacda x12, x9 */
    /* [x22 + 0x0] = 0x8c37dcde; (untracked base) */  /* 0x10092249c */
    /* [x22 + 0x8] = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60); (untracked base) */  /* 0x1009224a4 */
    uint64_t v13_24c4 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009224c4 */
    uint64_t v12_24d0 = (0x86bfbecd | ~ 0x56dc89b9) & ~ (0x86bfbecd & ~ 0x56dc89b9) ^ 0x91f00000 - (*(uint64_t *)((*(uint64_t *)(0x100923158 + 0xb0)) + 0x0));  /* 0x1009224d0 */
    uint64_t v13_24d4 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009224d4 */
    /* 0x1009224dc: umull x12, w12, w13 */
    uint64_t v12_24e0 = v12_24d0 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x1009224e0 */
    uint64_t v13_24e4 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009224e4 */
    /* 0x100922500: pacda x13, x9 */
    /* [x22 + 0x0] = 0x8c37dcde; (untracked base) */  /* 0x100922504 */
    /* [x22 + 0x8] = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60); (untracked base) */  /* 0x10092250c */
    *(uint64_t *)(frame + 0x90) = (v12_24e0 > 0xbdfc0000 ? 1 : 0);  /* 0x100922510 */
    uint64_t v17_251c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x10092251c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x10)) + (v12_24e0 > 0xbdfc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100922520 */
    _objc_retain(completionHandler);  /* 0x100922528 */
    uint64_t v10_2548 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922548 */
    uint64_t v10_2554 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922554 */
    /* 0x10092255c: umull x10, w9, w10 */
    uint64_t v10_2560 = 0x19800000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x100922560 */
    uint64_t v10_256c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x10092256c */
    *(uint64_t *)(frame + 0x160) = (0x32cc0000 < (v10_2560 + (0xbd2c8d5d / 0xb5f16f3b) | 0xcbfc0000 - v10_2560) ? 1 : 0);  /* 0x10092257c */
    uint64_t v9_2584 = *(uint64_t *)((*(uint64_t *)(0x100923158 + 0xe0)) + (0x32cc0000 < (v10_2560 + (0xbd2c8d5d / 0xb5f16f3b) | 0xcbfc0000 - v10_2560) ? 1 : 0));  /* 0x100922584 */
    uint64_t v17_2588 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922588 */
    goto *(v9_2584);  /* unresolved indirect jump */  /* 0x10092258c */
    uint64_t t_2590 = sub_10171aef8(0, x22, URLSession, didReceiveChallenge, completionHandler, a5);  /* 0x100922590 */
    uint64_t v9_25a8 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009225a8 */
    uint64_t v9_25b4 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009225b4 */
    uint64_t v9_25c0 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009225c0 */
    uint64_t v9_25cc = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009225cc */
    uint64_t t_25dc = sub_10171aef8(t_2590, x22, URLSession, didReceiveChallenge, completionHandler, a5);  /* 0x1009225dc */
    *(uint64_t *)(frame + 0x120) = ((0x9ca98e90 / 0x9107fcbb) + 0xb7430000 ^ 0x2120000 & 0x43120000 == 0x9a630000 ? 1 : 0);  /* 0x1009225e0 */
    uint64_t v8_25e8 = *(uint64_t *)((*(uint64_t *)(0x100923158 + 0xa0)) + ((0x9ca98e90 / 0x9107fcbb) + 0xb7430000 ^ 0x2120000 & 0x43120000 == 0x9a630000 ? 1 : 0));  /* 0x1009225e8 */
    uint64_t v17_25ec = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009225ec */
    goto *(v8_25e8);  /* unresolved indirect jump */  /* 0x1009225f0 */
    uint64_t v8_25f8 = (v8_25e8 == (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60)) ? 1 : 0);  /* 0x1009225f8 */
    *(uint64_t *)(frame + 0x140) = v8_25f8;  /* 0x1009225fc */
    uint64_t v17_2608 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922608 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x100923158 + 0xc0)) + v8_25f8));  /* unresolved indirect jump */  /* 0x10092260c */
    uint64_t v8_2610 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922610 */
    uint64_t v10_2638 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922638 */
    uint64_t v11_264c = (0x802bb039 | ~ (0x812bf17b | ~ 0xba7fb039)) | ~ 0x72b90000 * (0x802bb039 | ~ (0x812bf17b | ~ 0xba7fb039)) & ~ 0x72b90000;  /* 0x10092264c */
    uint64_t v10_265c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x10092265c */
    /* 0x100922664: umull x9, w9, w10 */
    uint64_t v9_2668 = (0x802bb039 | ~ (0x812bf17b | ~ 0xba7fb039)) | 0x72b90000 madd (0x802bb039 | ~ (0x812bf17b | ~ 0xba7fb039)) & 0x72b90000 >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x100922668 */
    uint64_t v10_266c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x10092266c */
    uint64_t v10_2678 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922678 */
    *(uint64_t *)(frame + 0xd0) = ((0x21830000 & ~ v9_2668) < 0x9e8a0000 ? 1 : 0);  /* 0x100922688 */
    uint64_t v17_269c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x10092269c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x50)) + ((0x21830000 & ~ v9_2668) < 0x9e8a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1009226a0 */
    uint64_t v8_26a4 = (frame + 0x1ac) - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x1009226a4 */
    _objc_retain(didReceiveChallenge);  /* 0x1009226b0 */
    uint64_t v8_26dc = 0x780bdf77cad53c6b >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x1009226dc */
    uint64_t v9_26e0 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009226e0 */
    /* 0x1009226e8: umull x8, w8, w9 */
    uint64_t v8_26ec = v8_26dc >> (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x1009226ec */
    uint64_t v8_26f8 = (v8_26ec & ~ ((0x9ca98e90 / 0x9107fcbb) + 0xb7430000 ^ 0x2120000 & 0x43120000 == 0x9a630000 ? 1 : 0)) | ~ (v8_26ec | ~ ((0x9ca98e90 / 0x9107fcbb) + 0xb7430000 ^ 0x2120000 & 0x43120000 == 0x9a630000 ? 1 : 0));  /* 0x1009226f8 */
    uint64_t v9_26fc = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x1009226fc */
    uint64_t v22_270c = v8_26a4 - (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60));  /* 0x10092270c */
    _objc_retain(didReceiveChallenge);  /* 0x100922718 */
    *(uint64_t *)(frame + 0x190) = (v8_26f8 != 0x9ccb0000 ? 1 : 0);  /* 0x10092271c */
    uint64_t v17_2728 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922728 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x110)) + (v8_26f8 != 0x9ccb0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10092272c */
    uint64_t v10_2754 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922754 */
    uint64_t v11_275c = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x10092275c */
    uint64_t v10_2768 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922768 */
    uint64_t v10_2774 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922774 */
    *(uint64_t *)(frame + 0x150) = ((0x12114de0 & ~ (0x96315df3 & ~ 0x73974fe4)) madd 0xd0b00000 & 0x2c3e0000 > 0x7150000 ? 1 : 0);  /* 0x100922784 */
    uint64_t v9_278c = *(uint64_t *)((*(uint64_t *)(0x100923158 + 0xd0)) + ((0x12114de0 & ~ (0x96315df3 & ~ 0x73974fe4)) madd 0xd0b00000 & 0x2c3e0000 > 0x7150000 ? 1 : 0));  /* 0x10092278c */
    uint64_t v17_2790 = *(uint32_t *)((*(uint64_t *)((*(uint64_t *)(0x100923158 + 0x40)) + ((v11_23fc | ~ v12_23f8) > 0xdcdac060 ? 1 : 0))) + 0xd60);  /* 0x100922790 */
    goto *(v9_278c);  /* unresolved indirect jump */  /* 0x100922794 */
}

- (void)URLSession:(id)URLSession task:(id)task didFinishCollectingMetrics:(id)didFinishCollectingMetrics
{
    uint8_t frame[0x60];
    uint64_t t_2140;
    uint64_t t_214c;
    uint64_t v8_20fc;
L_100992080:;
    *(uint64_t *)(frame + 0x34) = 0x101cf4738;  /* 0x1009920a4 */
    uint64_t v8_20fc = dispatch_table_101cf4738[((0x873f656a & ~ 0x59d480d7) ^ 0x73d51c3e + (0x873f656a & ~ 0x59d480d7) & 0x73d51c3e < 0x6a82b164 ? 1 : 0)];  /* 0x1009920fc */
    *(uint64_t *)(frame + 0x30) = ((0x873f656a & ~ 0x59d480d7) ^ 0x73d51c3e + (0x873f656a & ~ 0x59d480d7) & 0x73d51c3e < 0x6a82b164 ? 1 : 0);  /* 0x100992100 */
    *(uint64_t *)(frame + 0x24) = 0x101cf4748;  /* 0x10099210c */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100992118 */
    *(uint64_t *)(frame + 0x10) = 0x227f;  /* 0x100992120 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100992124 */
    *(uint64_t *)(frame + 0x0) = 0x227d;  /* 0x10099212c */
    goto *(v8_20fc);  /* unresolved indirect jump */  /* 0x100992134 */
    uint64_t t_2140 = sub_100992178(task, didFinishCollectingMetrics, URLSession, task, didFinishCollectingMetrics, a5);  /* 0x100992140 */
    uint64_t t_214c = sub_100992178(task, didFinishCollectingMetrics, URLSession, task, didFinishCollectingMetrics, a5);  /* 0x10099214c */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x100992154 */
    goto *(0x8008820d00992168);  /* unresolved indirect jump */  /* 0x100992164 */
    return t_214c;  /* 0x100992174 */
}

- (void)URLSession:(id)URLSession task:(id)task willPerformHTTPRedirection:(id)willPerformHTTPRedirection newRequest:(id)newRequest completionHandler:(id /* block */)completionHandler
{
    uint8_t frame[0x140];
    uint64_t v13_6274;
    uint64_t v13_62ac;
L_10099608c:;
    *(uint64_t *)(frame + 0xa4) = 0x101cf4f08;  /* 0x1009960b8 */
    *(uint64_t *)(frame + 0xa0) = ((0xc6725c56 & ~ 0x60379a90) | ~ 0xf17aa299 < 0xb83f2de4 ? 1 : 0);  /* 0x100996108 */
    *(uint64_t *)(frame + 0x94) = 0x101cf4f18;  /* 0x100996120 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100996124 */
    *(uint64_t *)(frame + 0x80) = 0x2399;  /* 0x10099612c */
    *(uint64_t *)(frame + 0x74) = 0x101cf4f28;  /* 0x100996138 */
    *(uint64_t *)(frame + 0x64) = 0x101cf4f38;  /* 0x100996144 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100996148 */
    *(uint64_t *)(frame + 0x50) = 0x239c;  /* 0x100996150 */
    *(uint64_t *)(frame + 0x44) = 0x101cf4f48;  /* 0x10099615c */
    *(uint64_t *)(frame + 0x34) = 0x101cf4f58;  /* 0x100996168 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x10099616c */
    *(uint64_t *)(frame + 0x20) = 0x2397;  /* 0x100996174 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100996188 */
    *(uint64_t *)(frame + 0x10) = 0x239a;  /* 0x100996190 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100996194 */
    *(uint64_t *)(frame + 0x0) = 0x239d;  /* 0x10099619c */
    if (((0xc6725c56 & ~ 0x60379a90) | ~ 0xf17aa299 < 0xb83f2de4 ) goto L_1009961a8;  /* 0x1009961a4 */
    goto L_1009961a8;  /* 0x1009961a4 */
    *(uint64_t *)(frame + 0x90) = ((0xce6fd398 & ~ 0x1b2d12f1) & ~ 0xd3c82d4f - 0x9ff39522 + 0x7bbd9bdc > 0x83f0e021 ? 1 : 0);  /* 0x1009961e8 */
    if (((0xce6fd398 & ~ 0x1b2d12f1) & ~ 0xd3c82d4f - 0x9ff39522 + 0x7bbd9bdc > 0x83f0e021 ) goto L_1009961fc;  /* 0x1009961f8 */
    goto L_1009961a8;  /* 0x1009961f8 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10099622c */
    goto *(0x80085e8d00996240);  /* unresolved indirect jump */  /* 0x10099623c */
    uint64_t v13_6274 = (0xffbc7564 & ~ 0x3e9cea5f) | (0x3e9cea5f & ~ 0xffbc7564) ^ (0xffbc7564 & ~ 0x8ccee718) | (0x8ccee718 & ~ 0xffbc7564) | ~ (0x3e9cea5f | ~ 0x8ccee718);  /* 0x100996274 */
    *(uint64_t *)(frame + 0x60) = ((v13_6274 + 0x8bbdc54d) - 0xf2456c56 - 0x8bbdc54d - 0x7cfe31ea + 0x9cebeb7d != 0xbe6dec86 ? 1 : 0);  /* 0x1009962a4 */
    uint64_t v13_62ac = dispatch_table_101cf4f38[((v13_6274 + 0x8bbdc54d) - 0xf2456c56 - 0x8bbdc54d - 0x7cfe31ea + 0x9cebeb7d != 0xbe6dec86 ? 1 : 0)];  /* 0x1009962ac */
    goto *(v13_62ac);  /* unresolved indirect jump */  /* 0x1009962b4 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x100996338 */
    goto L_100996364;  /* dispatch[1] */  /* 0x100996348 */
    return 0x8ccee718 & ~ 0xffbc7564;  /* 0x100996360 */
    /* indirect call through blraa x21, x20 */  /* 0x10099636c */
    /* indirect call through blraa x21, x20 */  /* 0x1009963b8 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1009963bc */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x124)) + 0x0));  /* unresolved indirect jump */  /* 0x1009963cc */
}

@end