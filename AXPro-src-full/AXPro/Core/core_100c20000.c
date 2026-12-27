// C / non-method helpers around 0x100c20000 (9 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100c237d4..0x100c23a7c (170 insns) ----
uint64_t sub_100c237d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_38ec;
    uint64_t t_394c;
    uint64_t t_3954;
    uint64_t t_3a10;
    uint64_t t_3a54;
L_100c237d4:;
    *(uint64_t *)(frame + 0x74) = 0x101d4d4c8;  /* 0x100c23800 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x100c23878 */
    *(uint64_t *)(frame + 0x64) = 0x101d4d4d8;  /* 0x100c2387c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c23888 */
    *(uint64_t *)(frame + 0x50) = 0xd8e0;  /* 0x100c23890 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100c23894 */
    *(uint64_t *)(frame + 0x40) = 0xd8e1;  /* 0x100c2389c */
    *(uint64_t *)(frame + 0x34) = 0x101d4d4e8;  /* 0x100c238a8 */
    *(uint64_t *)(frame + 0x24) = 0x101d4d4f8;  /* 0x100c238b4 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c238c8 */
    *(uint64_t *)(frame + 0x10) = 0xd8de;  /* 0x100c238d0 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c238d4 */
    *(uint64_t *)(frame + 0x0) = 0xd8e2;  /* 0x100c238dc */
    goto L_100c238e8;  /* dispatch[0] */  /* 0x100c238e4 */
    uint64_t t_38ec = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100c238ec */
    _objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100c238f4 */
    /* 0x100c23918: umull x8, w8, w9 */
    uint64_t t_394c = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100c2394c */
    uint64_t t_3954 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100c23954 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100c2395c */
    goto L_100c23970;  /* dispatch[0] */  /* 0x100c2396c */
    _objc_retain(*(uint64_t *)(a1 + 0x30));  /* 0x100c23970 */
    *(uint64_t *)(frame + 0x30) = ((0x389b7418 | (0xfe9f7ddd & ~ 0xb9dbf638)) + 0xe9c470e2 & 0x56d48c9b == 0x45fd44b3 ? 1 : 0);  /* 0x100c239e0 */
    if (((0x389b7418 | (0xfe9f7ddd & ~ 0xb9dbf638)) + 0xe9c470e2 & 0x56d48c9b == 0x45fd44b3 ) goto L_100c23a0c;  /* 0x100c239f0 */
    goto L_100c23a24;  /* 0x100c239f0 */
    return 0;  /* 0x100c23a08 */
    uint64_t t_3a10 = (uint64_t)_objc_retain(0xbff9fc07);  /* 0x100c23a10 */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x7);  /* 0x100c23a20 */
    uint64_t t_3a54 = (uint64_t)_objc_retain(0xbff9fc07);  /* 0x100c23a54 */
    __Block_object_assign(a0 + 0x40, *(uint64_t *)(a1 + 0x40), 0x7);  /* 0x100c23a64 */
    *(uint64_t *)(frame + 0xe0) = ((0x4946adc3 | ~ 0xce728d2f) & 0xfefbdf3f >= 0xc9f79509 ? 1 : 0);  /* 0x100c23a68 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + ((0x4946adc3 | ~ 0xce728d2f) & 0xfefbdf3f >= 0xc9f79509 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c23a78 */
}

// ---- 0x100c23a7c..0x100c23d4c (180 insns) ----
uint64_t sub_100c23a7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t v9_3afc;
    uint64_t v9_3bb8;
L_100c23a7c:;
    *(uint64_t *)(frame + 0x74) = 0x101d4d508;  /* 0x100c23aa4 */
    uint64_t v9_3afc = (0x48e29df6 | ~ 0x4c8f63f1) * 0x8bd4c2c6 | 0x9f310fbb madd (0x48e29df6 | ~ 0x4c8f63f1) * 0x8bd4c2c6 & 0x9f310fbb + 0x88e94106;  /* 0x100c23afc */
    *(uint64_t *)(frame + 0x70) = (v9_3afc < 0x26d7cd53 ? 1 : 0);  /* 0x100c23b10 */
    *(uint64_t *)(frame + 0x64) = 0x101d4d518;  /* 0x100c23b20 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c23b2c */
    *(uint64_t *)(frame + 0x50) = 0xd8e8;  /* 0x100c23b34 */
    *(uint64_t *)(frame + 0x44) = 0x101d4d528;  /* 0x100c23b48 */
    *(uint64_t *)(frame + 0x34) = 0x101d4d538;  /* 0x100c23b4c */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100c23b50 */
    *(uint64_t *)(frame + 0x20) = 0xd8eb;  /* 0x100c23b58 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c23b64 */
    *(uint64_t *)(frame + 0x10) = 0xd8e6;  /* 0x100c23b6c */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c23b70 */
    *(uint64_t *)(frame + 0x0) = 0xd8e9;  /* 0x100c23b78 */
    if ((v9_3afc < 0x26d7cd53 ) goto L_100c23b84;  /* 0x100c23b80 */
    goto L_100c23b84;  /* 0x100c23b80 */
    uint64_t v9_3bb8 = (0x1349f7a4 & ~ 0xc03de698) | (0xc03de698 & ~ 0x1349f7a4) ^ (0x1349f7a4 & ~ 0xc8a5a9) | (0xc8a5a9 & ~ 0x1349f7a4) | ~ (0xc03de698 | ~ 0xc8a5a9);  /* 0x100c23bb8 */
    /* 0x100c23bd0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x60) = ((v9_3bb8 + 0x1a62957) >> 0x3f > 0xdbeee4ad ? 1 : 0);  /* 0x100c23bec */
    if (((v9_3bb8 + 0x1a62957) >> 0x3f > 0xdbeee4ad ) goto L_100c23b84;  /* 0x100c23bfc */
    goto L_100c23c00;  /* 0x100c23bfc */
    /* 0x100c23c2c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100c23c74 */
    goto L_100c23c98;  /* dispatch[0] */  /* 0x100c23c84 */
    _objc_release(x20);  /* 0x100c23c8c */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100c23c94 */
    /* 0x100c23cc8: umull x8, w8, w9 */
    _objc_release(x20);  /* 0x100c23cf0 */
    _objc_release(*(uint64_t *)(a0 + 0x38));  /* 0x100c23cf8 */
    *(uint64_t *)(frame + 0x30) = ((0xf1b07df8 & ~ 0xf1b07df8) > 0x36493ed9 ? 1 : 0);  /* 0x100c23d00 */
    if (((0xf1b07df8 & ~ 0xf1b07df8) > 0x36493ed9 ) goto L_100c23c98;  /* 0x100c23d10 */
    goto L_100c23d14;  /* 0x100c23d10 */
    _objc_release(*(uint64_t *)(a0 + 0x30));  /* 0x100c23d14 */
    _objc_release(*(uint64_t *)(a0 + 0x28));  /* 0x100c23d1c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100c23d48;  /* 0x100c23d40 */
L_100c23d44:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100c23d44 */
L_100c23d48:;
    goto L_1018dae94;  /* 0x100c23d48 */
}

// ---- 0x100c23d4c..0x100c248b4 (730 insns) ----
uint64_t sub_100c23d4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t r_41dc;
    uint64_t r_43ac;
    uint64_t v10_4058;
    uint64_t v10_40e0;
    uint64_t v11_47b8;
    uint64_t v12_404c;
    uint64_t v12_4310;
    uint64_t v12_47b4;
    uint64_t v14_42f4;
    uint64_t v15_4364;
    uint64_t v15_4694;
    uint64_t v15_46b8;
    uint64_t v8_472c;
    uint64_t v9_4720;
L_100c23d4c:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x100c23d78 */
    *(uint64_t *)(frame + 0x280) = 0x101d4d548;  /* 0x100c23d88 */
    *(uint64_t *)(frame + 0x27c) = ((0x9ccf9a97 | ~ (0x3f7f9f7f | ~ 0xf047e87a)) * 0x8812e9a9 < 0x67281569 ? 1 : 0);  /* 0x100c23de0 */
    *(uint64_t *)(frame + 0x270) = 0x101d4d558;  /* 0x100c23df0 */
    *(uint64_t *)(frame + 0x260) = 0x101c73840;  /* 0x100c23dfc */
    *(uint64_t *)(frame + 0x25c) = 0xd8f0;  /* 0x100c23e0c */
    *(uint64_t *)(frame + 0x250) = 0x101d4d568;  /* 0x100c23e10 */
    *(uint64_t *)(frame + 0x240) = 0x101d4d578;  /* 0x100c23e1c */
    *(uint64_t *)(frame + 0x230) = 0x101c73840;  /* 0x100c23e20 */
    *(uint64_t *)(frame + 0x22c) = 0xd8f3;  /* 0x100c23e28 */
    *(uint64_t *)(frame + 0x220) = 0x101d4d588;  /* 0x100c23e3c */
    *(uint64_t *)(frame + 0x210) = 0x101d4d598;  /* 0x100c23e40 */
    *(uint64_t *)(frame + 0x200) = 0x101c73840;  /* 0x100c23e44 */
    *(uint64_t *)(frame + 0x1fc) = 0xd8f7;  /* 0x100c23e54 */
    *(uint64_t *)(frame + 0x1f0) = 0x101d4d5a8;  /* 0x100c23e58 */
    *(uint64_t *)(frame + 0x1e0) = 0x101d4d5b8;  /* 0x100c23e64 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c73840;  /* 0x100c23e68 */
    *(uint64_t *)(frame + 0x1cc) = 0xd8fa;  /* 0x100c23e70 */
    *(uint64_t *)(frame + 0x1c0) = 0x101d4d5c8;  /* 0x100c23e84 */
    *(uint64_t *)(frame + 0x1b0) = 0x101d4d5d8;  /* 0x100c23e88 */
    *(uint64_t *)(frame + 0x1a0) = 0x101c73840;  /* 0x100c23e8c */
    *(uint64_t *)(frame + 0x19c) = 0xd8fe;  /* 0x100c23e94 */
    *(uint64_t *)(frame + 0x190) = 0x101c73840;  /* 0x100c23ea8 */
    *(uint64_t *)(frame + 0x18c) = 0xd8ff;  /* 0x100c23eb0 */
    *(uint64_t *)(frame + 0x180) = 0x101d4d5e8;  /* 0x100c23ec4 */
    *(uint64_t *)(frame + 0x170) = 0x101d4d5f8;  /* 0x100c23ed0 */
    *(uint64_t *)(frame + 0x160) = 0x101c73840;  /* 0x100c23ed4 */
    *(uint64_t *)(frame + 0x15c) = 0xd903;  /* 0x100c23edc */
    *(uint64_t *)(frame + 0x150) = 0x101d4d608;  /* 0x100c23ef0 */
    *(uint64_t *)(frame + 0x140) = 0x101d4d618;  /* 0x100c23ef4 */
    *(uint64_t *)(frame + 0x130) = 0x101c73840;  /* 0x100c23ef8 */
    *(uint64_t *)(frame + 0x12c) = 0xd906;  /* 0x100c23f08 */
    *(uint64_t *)(frame + 0x120) = 0x101d4d628;  /* 0x100c23f0c */
    *(uint64_t *)(frame + 0x110) = 0x101d4d638;  /* 0x100c23f18 */
    *(uint64_t *)(frame + 0x100) = 0x101c73840;  /* 0x100c23f1c */
    *(uint64_t *)(frame + 0xfc) = 0xd90a;  /* 0x100c23f24 */
    *(uint64_t *)(frame + 0xf0) = 0x101d4d648;  /* 0x100c23f38 */
    *(uint64_t *)(frame + 0xe0) = 0x101d4d658;  /* 0x100c23f3c */
    *(uint64_t *)(frame + 0xd0) = 0x101c73840;  /* 0x100c23f40 */
    *(uint64_t *)(frame + 0xcc) = 0xd90d;  /* 0x100c23f50 */
    *(uint64_t *)(frame + 0xc0) = 0x101d4d668;  /* 0x100c23f54 */
    *(uint64_t *)(frame + 0xb0) = 0x101d4d678;  /* 0x100c23f60 */
    *(uint64_t *)(frame + 0xa0) = 0x101c73840;  /* 0x100c23f64 */
    *(uint64_t *)(frame + 0x9c) = 0xd8ee;  /* 0x100c23f6c */
    *(uint64_t *)(frame + 0x90) = 0x101c73840;  /* 0x100c23f70 */
    *(uint64_t *)(frame + 0x8c) = 0xd8f1;  /* 0x100c23f78 */
    *(uint64_t *)(frame + 0x80) = 0x101c73840;  /* 0x100c23f7c */
    *(uint64_t *)(frame + 0x7c) = 0xd8f4;  /* 0x100c23f84 */
    *(uint64_t *)(frame + 0x70) = 0x101c73840;  /* 0x100c23f88 */
    *(uint64_t *)(frame + 0x6c) = 0xd8f8;  /* 0x100c23f90 */
    *(uint64_t *)(frame + 0x60) = 0x101c73840;  /* 0x100c23f94 */
    *(uint64_t *)(frame + 0x5c) = 0xd8fb;  /* 0x100c23f9c */
    *(uint64_t *)(frame + 0x50) = 0x101c73840;  /* 0x100c23fa0 */
    *(uint64_t *)(frame + 0x4c) = 0xd901;  /* 0x100c23fa8 */
    *(uint64_t *)(frame + 0x40) = 0x101c73840;  /* 0x100c23fac */
    *(uint64_t *)(frame + 0x3c) = 0xd904;  /* 0x100c23fb4 */
    *(uint64_t *)(frame + 0x30) = 0x101c73840;  /* 0x100c23fb8 */
    *(uint64_t *)(frame + 0x2c) = 0xd907;  /* 0x100c23fc0 */
    *(uint64_t *)(frame + 0x20) = 0x101c73840;  /* 0x100c23fc4 */
    *(uint64_t *)(frame + 0x1c) = 0xd90b;  /* 0x100c23fcc */
    *(uint64_t *)(frame + 0x10) = 0x101c73840;  /* 0x100c23fd0 */
    *(uint64_t *)(frame + 0xc) = 0xd90e;  /* 0x100c23fdc */
    if (((0x9ccf9a97 | ~ (0x3f7f9f7f | ~ 0xf047e87a)) * 0x8812e9a9 < 0x67281569 ) goto L_100c246c4;  /* 0x100c23fe4 */
    goto L_100c246e4;  /* 0x100c23fe4 */
    uint64_t v12_404c = (0xb933f3c2 | ~ 0x3c6c470ac2c2e594 + 0x3c6c470ac2c2e594) + 0x1 & ~ 0x7a5ab36b * (0x7a5ab36b & ~ (0xb933f3c2 | ~ 0x3c6c470ac2c2e594 + 0x3c6c470ac2c2e594) + 0x1);  /* 0x100c2404c */
    uint64_t v10_4058 = (0xb933f3c2 | ~ 0x3c6c470ac2c2e594 + 0x3c6c470ac2c2e594) + 0x1 | 0x7a5ab36b madd (0xb933f3c2 | ~ 0x3c6c470ac2c2e594 + 0x3c6c470ac2c2e594) + 0x1 & 0x7a5ab36b;  /* 0x100c24058 */
    /* 0x100c24068: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x24c) = ((v10_4058 >> 0x2) >> 0x37 != 0x9168af29 ? 1 : 0);  /* 0x100c24080 */
    if (((v10_4058 >> 0x2) >> 0x37 != 0x9168af29 ) goto L_100c24094;  /* 0x100c24090 */
    goto L_100c24094;  /* 0x100c24090 */
    *(uint64_t *)(frame + 0x23c) = ((0x7e770684 | ~ (0xac71c756 & ~ 0xa9e89953) << 0x1 - 0x5995e05) & ~ 0xac04c6c8 > 0x19791df3 ? 1 : 0);  /* 0x100c240d8 */
    uint64_t v10_40e0 = dispatch_table_101d4d578[((0x7e770684 | ~ (0xac71c756 & ~ 0xa9e89953) << 0x1 - 0x5995e05) & ~ 0xac04c6c8 > 0x19791df3 ? 1 : 0)];  /* 0x100c240e0 */
    goto *(v10_40e0);  /* unresolved indirect jump */  /* 0x100c240e8 */
    *(uint64_t *)(frame + 0x21c) = ((0xb4f9c35e / 0x96b026fc) + 0x7adeb1d1 != 0x3138ae92 ? 1 : 0);  /* 0x100c24120 */
    if (((0xb4f9c35e / 0x96b026fc) + 0x7adeb1d1 != 0x3138ae92 ) goto L_100c24140;  /* 0x100c2413c */
    goto L_100c2418c;  /* 0x100c2413c */
    *(uint64_t *)(frame + 0x20c) = 0x1;  /* 0x100c24178 */
    goto L_100c241d8;  /* dispatch[1] */  /* 0x100c24188 */
    *(uint64_t *)(frame + 0x20c) = 0x1;  /* 0x100c241c4 */
    goto L_100c241d8;  /* dispatch[1] */  /* 0x100c241d4 */
    id r_41dc = [a0 length:a2];  /* 0x100c241dc */
    *(uint64_t *)(frame + 0x1ec) = ((0xd92ad560354cf088 | ~ 0xbc37ad8) < 0x663f8d23 ? 1 : 0);  /* 0x100c2426c */
    if (((0xd92ad560354cf088 | ~ 0xbc37ad8) < 0x663f8d23 ) goto L_100c24774;  /* 0x100c2427c */
    goto L_100c24778;  /* 0x100c2427c */
    __Unwind_Resume(x20, @selector(length), a2);  /* 0x100c24284 */
    uint64_t v14_42f4 = (0x9a18121f | ~ (0x7bbafee9 & ~ 0x59ef186c)) | ~ 0x7bb2e753 * (0x9a18121f | ~ (0x7bbafee9 & ~ 0x59ef186c)) & ~ 0x7bb2e753;  /* 0x100c242f4 */
    uint64_t v12_4310 = ((0x9a18121f | ~ (0x7bbafee9 & ~ 0x59ef186c)) | 0x7bb2e753 madd (0x9a18121f | ~ (0x7bbafee9 & ~ 0x59ef186c)) & 0x7bb2e753 != 0x50ee090a ? 1 : 0);  /* 0x100c24310 */
    *(uint64_t *)(frame + 0x11c) = v12_4310;  /* 0x100c24314 */
    uint64_t v15_4364 = (0xa0871b20 | (0xa89f3feb & ~ 0xb2875b30)) ^ (0xb2875b30 & ~ 0x3262a347) | (0x3262a347 & ~ 0xb2875b30) | ~ (0xa89f3fea | ~ 0x3262a347);  /* 0x100c24364 */
    *(uint64_t *)(frame + 0x10c) = (v15_4364 == 0xc7f958b2 ? 1 : 0);  /* 0x100c24370 */
    if ((v15_4364 == 0xc7f958b2 ) goto L_100c24328;  /* 0x100c24380 */
    goto L_100c24384;  /* 0x100c24380 */
    return 0xb2875b30 & ~ 0x3262a347;  /* 0x100c243a0 */
    id r_43ac = objc_msgSend(0xb2875b30 & ~ 0x3262a347, 0x3262a347 & ~ 0xb2875b30);  /* 0x100c243ac */
    /* ldr x0, [x20 + 0x20] (untracked base) */
    [x0 appendData:a0];  /* 0x100c243c0 */
    *(uint64_t *)(frame + 0x17c) = 0x1;  /* 0x100c2442c */
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x100c24488 */
    goto L_100c2449c;  /* dispatch[1] */  /* 0x100c24498 */
    *(uint64_t *)(frame + 0x14c) = 0x1;  /* 0x100c244f4 */
    goto L_100c24510;  /* dispatch[1] */  /* 0x100c24504 */
    _objc_release(a0);  /* 0x100c2450c */
    _objc_release(a0);  /* 0x100c24514 */
    *(uint64_t *)(frame + 0x13c) = 0;  /* 0x100c24518 */
    goto *(0x80084ca900c24288);  /* unresolved indirect jump */  /* 0x100c24528 */
    *(uint64_t *)(frame + 0xec) = ((0x18dccc0b / 0x40de05fb) ^ 0x6118188 & 0xf35c1d8 * 0xe2f3570 != 0x251310d8 ? 1 : 0);  /* 0x100c24580 */
    if (((0x18dccc0b / 0x40de05fb) ^ 0x6118188 & 0xf35c1d8 * 0xe2f3570 != 0x251310d8 ) goto L_100c2459c;  /* 0x100c24590 */
    goto L_100c24594;  /* 0x100c24590 */
    _objc_release(a0);  /* 0x100c24598 */
    _objc_release(a0);  /* 0x100c245ec */
    *(uint64_t *)(frame + 0xdc) = ((0x77fcfecf & ~ 0xd5e50593) << 0x1 - 0xa219fb5c != 0xaf0666bc ? 1 : 0);  /* 0x100c245f0 */
    if (((0x77fcfecf & ~ 0xd5e50593) << 0x1 - 0xa219fb5c != 0xaf0666bc ) goto L_100c24604;  /* 0x100c24600 */
    goto L_100c2459c;  /* 0x100c24600 */
    *(uint64_t *)(frame + 0xbc) = ((0xbebe7ffb & ~ 0xb616459b) * 0x7b0656a9 == 0x7c24f07f ? 1 : 0);  /* 0x100c2464c */
    uint64_t v15_4694 = (0x30e343f4 & ~ 0x8c4ccf16) | (0x8c4ccf16 & ~ 0x30e343f4) ^ (0x30e343f4 & ~ 0x648638cf) | (0x648638cf & ~ 0x30e343f4) & 0xa8c0983;  /* 0x100c24694 */
    *(uint64_t *)(frame + 0xac) = ((v15_4694 | 0x8432f43c) + (0x5c2010e3 | ~ (v15_4694 | 0x8432f43c)) + 0x1 > 0xbaf4ed7d ? 1 : 0);  /* 0x100c246b0 */
    uint64_t v15_46b8 = dispatch_table_101d4d678[((v15_4694 | 0x8432f43c) + (0x5c2010e3 | ~ (v15_4694 | 0x8432f43c)) + 0x1 > 0xbaf4ed7d ? 1 : 0)];  /* 0x100c246b8 */
    goto *(v15_46b8);  /* unresolved indirect jump */  /* 0x100c246c0 */
    [((0x77fcfecf & ~ 0xd5e50593) << 0x1 - 0xa219fb5c != 0xaf0666bc ? 1 : 0) dataUsingEncoding:0x4];  /* 0x100c246d8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c246e0 */
    /* 0x100c24704: eon w8, w8, w26 */
    uint64_t v9_4720 = (0xbffdffff & ~ 0x8508162f) & ~ 0x7de8a1d9 << 0x1 - (0xbffdffff & ~ 0x8508162f) | ~ 0x738080b * (0xbffdffff & ~ 0x8508162f) & ~ 0x7de8a1d9 << 0x1 - (0xbffdffff & ~ 0x8508162f) & ~ 0x738080b;  /* 0x100c24720 */
    uint64_t v8_472c = (0xbffdffff & ~ 0x8508162f) & ~ 0x7de8a1d9 << 0x1 - (0xbffdffff & ~ 0x8508162f) | 0x738080b madd (0xbffdffff & ~ 0x8508162f) & ~ 0x7de8a1d9 << 0x1 - (0xbffdffff & ~ 0x8508162f) & 0x738080b;  /* 0x100c2472c */
    [((0x77fcfecf & ~ 0xd5e50593) << 0x1 - 0xa219fb5c != 0xaf0666bc ? 1 : 0) dataUsingEncoding:0x4];  /* 0x100c24754 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c2475c */
    *(uint64_t *)(frame + 0x26c) = (v8_472c > 0xfb9689ec ? 1 : 0);  /* 0x100c24760 */
    if ((v8_472c > 0xfb9689ec ) goto L_100c246c4;  /* 0x100c24770 */
    goto L_100c23fe8;  /* 0x100c24770 */
    *(uint64_t *)((frame + 0x290) - 0x10 - 0x10) = dispatch_table_101d4d558[(v8_472c > 0xfb9689ec ? 1 : 0)];  /* 0x100c24774 */
    uint64_t v12_47b4 = (0xccbd79f3 | ~ (0x308b246e9d07fb60 | ~ 0xfb9689ec)) ^ (0xbffdffff & ~ 0x8508162f) & ~ 0x7de8a1d9 << 0x1 - (0xbffdffff & ~ 0x8508162f) & 0x738080b;  /* 0x100c247b4 */
    uint64_t v11_47b8 = (0xccbd79f3 | ~ (0x308b246e9d07fb60 | ~ 0xfb9689ec)) & ~ (0xbffdffff & ~ 0x8508162f) & ~ 0x7de8a1d9 << 0x1 - (0xbffdffff & ~ 0x8508162f) & 0x738080b;  /* 0x100c247b8 */
    *(uint64_t *)((frame + 0x290) - 0x10 - 0x10) = dispatch_table_101d4d558[(v8_472c > 0xfb9689ec ? 1 : 0)];  /* 0x100c247d4 */
    *(uint64_t *)(frame + 0x1dc) = ((v11_47b8 << 0x1) - v12_47b4 > 0x8dd1c8e5 ? 1 : 0);  /* 0x100c247dc */
    if (((v11_47b8 << 0x1) - v12_47b4 > 0x8dd1c8e5 ) goto L_100c24774;  /* 0x100c247ec */
    goto L_100c247f0;  /* 0x100c247ec */
    /* 0x100c2481c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1bc) = 0x1;  /* 0x100c24840 */
    *(uint64_t *)(frame + 0x1ac) = ((0x4fcdf3889469e3a8 | ~ 0x43359153) < 0xa443822d ? 1 : 0);  /* 0x100c248a0 */
    if (((0x4fcdf3889469e3a8 | ~ 0x43359153) < 0xa443822d ) goto L_100c24864;  /* 0x100c248b0 */
    goto L_100c243a4;  /* 0x100c248b0 */
}

// ---- 0x100c248b4..0x100c25f74 (1456 insns) ----
uint64_t sub_100c248b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x990];
    uint64_t r_54bc;
    uint64_t r_56c0;
    uint64_t t_50f0;
    uint64_t t_5240;
    uint64_t t_54c4;
    uint64_t t_56c8;
    uint64_t t_5e54;
    uint64_t t_5e5c;
    uint64_t t_5ed8;
    uint64_t t_5ee0;
    uint64_t v10_4d7c;
    uint64_t v10_4fb8;
    uint64_t v10_5150;
    uint64_t v10_55fc;
    uint64_t v10_5644;
    uint64_t v10_5a0c;
    uint64_t v11_5568;
    uint64_t v11_5594;
    uint64_t v11_5a00;
    uint64_t v12_55f8;
    uint64_t v12_560c;
    uint64_t v14_5388;
    uint64_t v14_5490;
    uint64_t v14_5ba8;
    uint64_t v15_4f7c;
    uint64_t v15_5484;
    uint64_t v16_50b8;
    uint64_t v16_50c8;
    uint64_t v24_58f4;
    uint64_t v8_5c8c;
    uint64_t v8_5e24;
    uint64_t v8_5e34;
    uint64_t v8_5eb8;
    uint64_t v9_4e28;
    uint64_t v9_4e78;
    uint64_t v9_566c;
    uint64_t v9_5d68;
L_100c248b4:;
    *(uint64_t *)(frame + 0x584) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c248e4 */
    *(uint64_t *)(frame + 0x53c) = 0x101c73840;  /* 0x100c248f4 */
    *(uint64_t *)(frame + 0x538) = 0xd91a;  /* 0x100c248fc */
    *(uint64_t *)(frame + 0x524) = 0x101d4d688;  /* 0x100c24914 */
    *(uint64_t *)(frame + 0x514) = 0x101d4d698;  /* 0x100c24920 */
    *(uint64_t *)(frame + 0x504) = 0x101c73840;  /* 0x100c24924 */
    *(uint64_t *)(frame + 0x500) = 0xd91d;  /* 0x100c2492c */
    *(uint64_t *)(frame + 0x4f4) = 0x101d4d6a8;  /* 0x100c24940 */
    *(uint64_t *)(frame + 0x4e4) = 0x101d4d6b8;  /* 0x100c24944 */
    *(uint64_t *)(frame + 0x4d4) = 0x101d4d6c8;  /* 0x100c24958 */
    *(uint64_t *)(frame + 0x4c4) = 0x101d4d6d8;  /* 0x100c2495c */
    *(uint64_t *)(frame + 0x4b4) = 0x101c73840;  /* 0x100c24960 */
    *(uint64_t *)(frame + 0x4b0) = 0xd923;  /* 0x100c24968 */
    *(uint64_t *)(frame + 0x4a4) = 0x101c73840;  /* 0x100c2496c */
    *(uint64_t *)(frame + 0x4a0) = 0xd924;  /* 0x100c24974 */
    *(uint64_t *)(frame + 0x494) = 0x101d4d6e8;  /* 0x100c24988 */
    *(uint64_t *)(frame + 0x484) = 0x101d4d6f8;  /* 0x100c2498c */
    *(uint64_t *)(frame + 0x474) = 0x101d4d708;  /* 0x100c249a0 */
    *(uint64_t *)(frame + 0x464) = 0x101d4d718;  /* 0x100c249a4 */
    *(uint64_t *)(frame + 0x454) = 0x101c73840;  /* 0x100c249a8 */
    *(uint64_t *)(frame + 0x450) = 0xd92a;  /* 0x100c249b8 */
    *(uint64_t *)(frame + 0x444) = 0x101d4d728;  /* 0x100c249bc */
    *(uint64_t *)(frame + 0x434) = 0x101d4d738;  /* 0x100c249c8 */
    *(uint64_t *)(frame + 0x424) = 0x101c73840;  /* 0x100c249cc */
    *(uint64_t *)(frame + 0x420) = 0xd92d;  /* 0x100c249d4 */
    *(uint64_t *)(frame + 0x414) = 0x101d4d748;  /* 0x100c249e8 */
    *(uint64_t *)(frame + 0x404) = 0x101d4d758;  /* 0x100c249ec */
    *(uint64_t *)(frame + 0x3f4) = 0x101d4d768;  /* 0x100c24a00 */
    *(uint64_t *)(frame + 0x3e4) = 0x101d4d778;  /* 0x100c24a04 */
    *(uint64_t *)(frame + 0x3d4) = 0x101c73840;  /* 0x100c24a08 */
    *(uint64_t *)(frame + 0x3d0) = 0xd933;  /* 0x100c24a18 */
    *(uint64_t *)(frame + 0x3c4) = 0x101d4d788;  /* 0x100c24a1c */
    *(uint64_t *)(frame + 0x3b4) = 0x101d4d798;  /* 0x100c24a30 */
    *(uint64_t *)(frame + 0x3a4) = 0x101d4d7a8;  /* 0x100c24a34 */
    *(uint64_t *)(frame + 0x394) = 0x101c73840;  /* 0x100c24a38 */
    *(uint64_t *)(frame + 0x390) = 0xd937;  /* 0x100c24a48 */
    *(uint64_t *)(frame + 0x384) = 0x101d4d7b8;  /* 0x100c24a4c */
    *(uint64_t *)(frame + 0x374) = 0x101d4d7c8;  /* 0x100c24a58 */
    *(uint64_t *)(frame + 0x364) = 0x101c73840;  /* 0x100c24a5c */
    *(uint64_t *)(frame + 0x360) = 0xd953;  /* 0x100c24a64 */
    *(uint64_t *)(frame + 0x354) = 0x101c73840;  /* 0x100c24a68 */
    *(uint64_t *)(frame + 0x350) = 0xd93b;  /* 0x100c24a78 */
    *(uint64_t *)(frame + 0x344) = 0x101d4d7d8;  /* 0x100c24a7c */
    *(uint64_t *)(frame + 0x334) = 0x101d4d7e8;  /* 0x100c24a88 */
    *(uint64_t *)(frame + 0x324) = 0x101c73840;  /* 0x100c24a8c */
    *(uint64_t *)(frame + 0x320) = 0xd95d;  /* 0x100c24a94 */
    *(uint64_t *)(frame + 0x314) = 0x101c73840;  /* 0x100c24a98 */
    *(uint64_t *)(frame + 0x310) = 0xd93f;  /* 0x100c24aa0 */
    *(uint64_t *)(frame + 0x304) = 0x101c73840;  /* 0x100c24aa4 */
    *(uint64_t *)(frame + 0x300) = 0xd940;  /* 0x100c24aac */
    *(uint64_t *)(frame + 0x2f4) = 0x101c73840;  /* 0x100c24ab0 */
    *(uint64_t *)(frame + 0x2f0) = 0xd95d;  /* 0x100c24ab4 */
    *(uint64_t *)(frame + 0x2e4) = 0x101c73840;  /* 0x100c24ab8 */
    *(uint64_t *)(frame + 0x2e0) = 0xd942;  /* 0x100c24ac0 */
    *(uint64_t *)(frame + 0x2d4) = 0x101d4d7f8;  /* 0x100c24acc */
    *(uint64_t *)(frame + 0x2c4) = 0x101d4d808;  /* 0x100c24ad8 */
    *(uint64_t *)(frame + 0x2b4) = 0x101c73840;  /* 0x100c24adc */
    *(uint64_t *)(frame + 0x2b0) = 0xd945;  /* 0x100c24ae4 */
    *(uint64_t *)(frame + 0x2a4) = 0x101c73840;  /* 0x100c24ae8 */
    *(uint64_t *)(frame + 0x2a0) = 0xd95d;  /* 0x100c24aec */
    *(uint64_t *)(frame + 0x294) = 0x101d4d818;  /* 0x100c24af8 */
    *(uint64_t *)(frame + 0x284) = 0x101d4d828;  /* 0x100c24b04 */
    *(uint64_t *)(frame + 0x274) = 0x101c73840;  /* 0x100c24b08 */
    *(uint64_t *)(frame + 0x270) = 0xd94a;  /* 0x100c24b10 */
    *(uint64_t *)(frame + 0x264) = 0x101d4d838;  /* 0x100c24b1c */
    *(uint64_t *)(frame + 0x254) = 0x101d4d848;  /* 0x100c24b28 */
    *(uint64_t *)(frame + 0x244) = 0x101c73840;  /* 0x100c24b2c */
    *(uint64_t *)(frame + 0x240) = 0xd94d;  /* 0x100c24b34 */
    *(uint64_t *)(frame + 0x234) = 0x101d4d858;  /* 0x100c24b40 */
    *(uint64_t *)(frame + 0x224) = 0x101d4d868;  /* 0x100c24b4c */
    *(uint64_t *)(frame + 0x214) = 0x101d4d878;  /* 0x100c24b58 */
    *(uint64_t *)(frame + 0x204) = 0x101d4d888;  /* 0x100c24b64 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d4d898;  /* 0x100c24b70 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d4d8a8;  /* 0x100c24b7c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d4d8b8;  /* 0x100c24b88 */
    *(uint64_t *)(frame + 0x1c4) = 0x101c73840;  /* 0x100c24b8c */
    *(uint64_t *)(frame + 0x1c0) = 0xd956;  /* 0x100c24b94 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c73840;  /* 0x100c24b98 */
    *(uint64_t *)(frame + 0x1b0) = 0xd957;  /* 0x100c24ba0 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d4d8c8;  /* 0x100c24bac */
    *(uint64_t *)(frame + 0x194) = 0x101d4d8d8;  /* 0x100c24bb8 */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100c24bbc */
    *(uint64_t *)(frame + 0x180) = 0xd95a;  /* 0x100c24bc4 */
    *(uint64_t *)(frame + 0x174) = 0x101d4d8e8;  /* 0x100c24bd0 */
    *(uint64_t *)(frame + 0x164) = 0x101d4d8f8;  /* 0x100c24bdc */
    *(uint64_t *)(frame + 0x154) = 0x101d4d908;  /* 0x100c24be8 */
    *(uint64_t *)(frame + 0x144) = 0x101d4d918;  /* 0x100c24bf4 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100c24bf8 */
    *(uint64_t *)(frame + 0x130) = 0xd91b;  /* 0x100c24c00 */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100c24c04 */
    *(uint64_t *)(frame + 0x120) = 0xd91e;  /* 0x100c24c0c */
    *(uint64_t *)(frame + 0x114) = 0x101c73840;  /* 0x100c24c10 */
    *(uint64_t *)(frame + 0x110) = 0xd921;  /* 0x100c24c18 */
    *(uint64_t *)(frame + 0x104) = 0x101c73840;  /* 0x100c24c1c */
    *(uint64_t *)(frame + 0x100) = 0xd925;  /* 0x100c24c24 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100c24c28 */
    *(uint64_t *)(frame + 0xf0) = 0xd928;  /* 0x100c24c30 */
    *(uint64_t *)(frame + 0xe4) = 0x101c73840;  /* 0x100c24c34 */
    *(uint64_t *)(frame + 0xe0) = 0xd92b;  /* 0x100c24c3c */
    *(uint64_t *)(frame + 0xd4) = 0x101c73840;  /* 0x100c24c40 */
    *(uint64_t *)(frame + 0xd0) = 0xd92e;  /* 0x100c24c48 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100c24c4c */
    *(uint64_t *)(frame + 0xc0) = 0xd931;  /* 0x100c24c54 */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100c24c58 */
    *(uint64_t *)(frame + 0xb0) = 0xd935;  /* 0x100c24c60 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100c24c64 */
    *(uint64_t *)(frame + 0xa0) = 0xd938;  /* 0x100c24c6c */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100c24c70 */
    *(uint64_t *)(frame + 0x90) = 0xd93c;  /* 0x100c24c78 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100c24c7c */
    *(uint64_t *)(frame + 0x80) = 0xd943;  /* 0x100c24c84 */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100c24c88 */
    *(uint64_t *)(frame + 0x70) = 0xd947;  /* 0x100c24c90 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100c24c94 */
    *(uint64_t *)(frame + 0x60) = 0xd94b;  /* 0x100c24c9c */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c24ca0 */
    *(uint64_t *)(frame + 0x50) = 0xd94e;  /* 0x100c24ca8 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100c24cac */
    *(uint64_t *)(frame + 0x40) = 0xd951;  /* 0x100c24cb4 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100c24cb8 */
    *(uint64_t *)(frame + 0x30) = 0xd954;  /* 0x100c24cc0 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100c24cc4 */
    *(uint64_t *)(frame + 0x20) = 0xd958;  /* 0x100c24ccc */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c24cd0 */
    *(uint64_t *)(frame + 0x10) = 0xd95b;  /* 0x100c24cd8 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c24cdc */
    *(uint64_t *)(frame + 0x0) = 0xd95e;  /* 0x100c24cf8 */
    *(uint64_t *)(frame + 0x520) = ((0xd8d68c0c & ~ 0x80b16742) | (0x80b16742 & ~ 0xd8d68c0c) < 0xfbd9c2bf ? 1 : 0);  /* 0x100c24d38 */
    if (((0xd8d68c0c & ~ 0x80b16742) | (0x80b16742 & ~ 0xd8d68c0c) < 0xfbd9c2bf ) goto L_100c25e6c;  /* 0x100c24d70 */
    goto L_100c25e30;  /* 0x100c24d70 */
    __Unwind_Resume(0x101930000, a1, a2);  /* 0x100c24d78 */
    uint64_t v10_4d7c = *(uint32_t *)((dispatch_table_101d4d688[((0xd8d68c0c & ~ 0x80b16742) | (0x80b16742 & ~ 0xd8d68c0c) < 0xfbd9c2bf ? 1 : 0)]) + 0x3f0);  /* 0x100c24d7c */
    *(uint64_t *)(frame + 0x3e0) = ((v10_4d7c / 0x8008a29a) | 0x7e2f79ff ^ 0x888ac193 > 0x21012aeb ? 1 : 0);  /* 0x100c24db0 */
    if (((v10_4d7c / 0x8008a29a) | 0x7e2f79ff ^ 0x888ac193 > 0x21012aeb ) goto L_100c24fd0;  /* 0x100c24dc0 */
    goto L_100c24f88;  /* 0x100c24dc0 */
    *(uint64_t *)(frame + 0x3b0) = ((0xfffffffff19a77bb | ~ 0x417851f8) & ~ (0xfffffffff19a77bb & ~ 0x417851f8) - 0xe14720b0 == 0xd21ae281 ? 1 : 0);  /* 0x100c24e20 */
    uint64_t v9_4e28 = dispatch_table_101d4d798[((0xfffffffff19a77bb | ~ 0x417851f8) & ~ (0xfffffffff19a77bb & ~ 0x417851f8) - 0xe14720b0 == 0xd21ae281 ? 1 : 0)];  /* 0x100c24e28 */
    goto *(v9_4e28);  /* unresolved indirect jump */  /* 0x100c24e30 */
    uint64_t v9_4e78 = (0x81a5b7c6 / 0x65e5d1aa) * 0x3fbe5797 | 0xe50ddb41 madd (0x81a5b7c6 / 0x65e5d1aa) * 0x3fbe5797 & 0xe50ddb41 ^ 0x5777e4aa;  /* 0x100c24e78 */
    *(uint64_t *)(frame + 0x3a0) = (v9_4e78 > 0xf6af71bc ? 1 : 0);  /* 0x100c24e90 */
    if ((v9_4e78 > 0xf6af71bc ) goto L_100c24e34;  /* 0x100c24ea0 */
    goto L_100c24ea4;  /* 0x100c24ea0 */
    /* 0x100c24ee4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x380) = ((0x0 | ~ 0x617547db) == 0xe7733f7e ? 1 : 0);  /* 0x100c24f08 */
    /* 0x100c24f64: eon w15, w15, w16 */
    *(uint64_t *)(frame + 0x370) = ((0xdc29e31f & ~ 0x2d9b65e2c78089e) | (0x2d9b65e2c78089e & ~ 0xdc29e31f) | ~ 0x4adf4dfe == 0x4c616490 ? 1 : 0);  /* 0x100c24f74 */
    uint64_t v15_4f7c = dispatch_table_101d4d7c8[((0xdc29e31f & ~ 0x2d9b65e2c78089e) | (0x2d9b65e2c78089e & ~ 0xdc29e31f) | ~ 0x4adf4dfe == 0x4c616490 ? 1 : 0)];  /* 0x100c24f7c */
    goto *(v15_4f7c);  /* unresolved indirect jump */  /* 0x100c24f84 */
    uint64_t v10_4fb8 = ((*(uint32_t *)(0xdc29e31f + 0x3f0)) / (*(uint32_t *)(0x4adf4dfe + 0x3f4)) | 0x7e2f79ff ^ 0x888ac193 > 0x21012aeb ? 1 : 0);  /* 0x100c24fb8 */
    *(uint64_t *)(frame + 0x3e0) = v10_4fb8;  /* 0x100c24fbc */
    goto *(dispatch_101d4d778[v10_4fb8]);  /* table 101d4d778, 64 entries; first: 0x100c24f88, 0x100c24fd0, 0x100c24ff0, 0x100c24dc4, 0x100c24e34, 0x100c24e34 ... */  /* 0x100c24fcc */
    *(uint64_t *)(frame + 0x3c0) = ((*(uint64_t *)(frame + 0x52c)) == 0x0 ? 1 : 0);  /* 0x100c24fd8 */
    if (((*(uint64_t *)(frame + 0x52c)) == 0x0 ) goto L_100c24dc4;  /* 0x100c24fec */
    goto L_100c24ff0;  /* 0x100c24fec */
    /* 0x100c25020: eon w12, w12, w13 */
    *(uint64_t *)(frame + 0x290) = ((0xc566cd44 | ~ 0x8843a115) * 0xbb58a7df | ~ 0xa95e9d5b < 0xaba5afba ? 1 : 0);  /* 0x100c25060 */
    uint64_t v16_50b8 = (0xbc9355b8 & ~ (0xd46b29cb | ~ 0x176545a4) & ~ 0x14610180 + 0xb393523 - 0x6a4819b2 - 0xb393523) | (0xd46b29cb | ~ 0x176545a4) & ~ 0x14610180 + 0xb393523 - 0x6a4819b2 - 0xb393523 & ~ 0xbc9355b8;  /* 0x100c250b8 */
    uint64_t v16_50c8 = (v16_50b8 ^ (0xbc9355b8 & ~ 0xde9b152d) | (0xde9b152d & ~ 0xbc9355b8)) | ~ (0xd46b29cb | ~ 0x176545a4) & ~ 0x14610180 + 0xb393523 - 0x6a4819b2 - 0xb393523 | ~ 0xde9b152d;  /* 0x100c250c8 */
    *(uint64_t *)(frame + 0x280) = ((v16_50c8 + 0xb1729eea) > 0x38b24942 ? 1 : 0);  /* 0x100c250d8 */
    if (((v16_50c8 + 0xb1729eea) > 0x38b24942 ) goto L_100c250ec;  /* 0x100c250e8 */
    goto L_100c2507c;  /* 0x100c250e8 */
    uint64_t t_50f0 = sub_100c267b4(0x1, 0xbc9355b8 & ~ 0xde9b152d, 0xde9b152d & ~ 0xbc9355b8, a3, a4, a5);  /* 0x100c250f0 */
    *(uint64_t *)(0x10207b000 + 0x370) = t_50f0;  /* 0x100c250f4 */
    uint64_t v10_5150 = ((0x67bfca7b / 0x2dbce646) + 0x3247c14 & ~ (0x67bfca7b / 0x2dbce646) + 0x3247c14 ^ 0xa27faa3a | 0xb93ac32f != 0xb1887fff ? 1 : 0);  /* 0x100c25150 */
    *(uint64_t *)(frame + 0x260) = v10_5150;  /* 0x100c25154 */
    goto *(dispatch_101d4d838[v10_5150]);  /* table 101d4d838, 64 entries; first: 0x100c25aa8, 0x100c25aa8, 0x100c25aa8, 0x100c25b08, 0x100c25b88, 0x100c25b88 ... */  /* 0x100c25164 */
    *(uint64_t *)(frame + 0x340) = ((0xd634c024 & ~ 0xa4f661c0 - 0x148f76208) ^ 0x112b14c9 & ~ 0xe54a932 < 0x48017d3b ? 1 : 0);  /* 0x100c251c8 */
    *(uint64_t *)(frame + 0x330) = ((0xde80c31fef2fe59c & ~ 0xb53b2b07) < 0xdd266b4d ? 1 : 0);  /* 0x100c25228 */
    if (((0xde80c31fef2fe59c & ~ 0xb53b2b07) < 0xdd266b4d ) goto L_100c25828;  /* 0x100c25238 */
    goto L_100c251ec;  /* 0x100c25238 */
    uint64_t t_5240 = sub_100c267b4(0x0, 0xbc9355b8 & ~ 0xde9b152d, 0xde9b152d & ~ 0xbc9355b8, a3, a4, a5);  /* 0x100c25240 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x100c252cc */
    goto L_100c255d0;  /* dispatch[1] */  /* 0x100c252dc */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100c25328 */
    /* 0x100c25368: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0x160) = ((0x635b0268 & ~ 0x2dd58ba) - (0x2dd58ba & ~ 0x635b0268) >> 0x3e | 0x150ac2c8 ^ 0x83e1de75 < 0xbc2f2ea5 ? 1 : 0);  /* 0x100c25380 */
    uint64_t v14_5388 = dispatch_table_101d4d8f8[((0x635b0268 & ~ 0x2dd58ba) - (0x2dd58ba & ~ 0x635b0268) >> 0x3e | 0x150ac2c8 ^ 0x83e1de75 < 0xbc2f2ea5 ? 1 : 0)];  /* 0x100c25388 */
    goto *(v14_5388);  /* unresolved indirect jump */  /* 0x100c25390 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c253cc;  /* 0x100c253a8 */
L_100c253ac:;
    return t_5240;  /* 0x100c253c8 */
L_100c253cc:;
    ___stack_chk_fail(t_5240, 0xbc9355b8 & ~ 0xde9b152d, 0xde9b152d & ~ 0xbc9355b8);  /* 0x100c253cc */
    *(uint64_t *)(frame + 0xa20) = ((0x21c7e0fb69ef620 & ~ 0x21c7e0fb69e0e20) | 0xa102c181 & 0xe103d991 > 0x84687c04 ? 1 : 0);  /* 0x100c25444 */
    /* 0x100c2546c: umull x14, w14, w12 */
    uint64_t v15_5484 = (0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf | ~ 0x3ed10a14 * (0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf & ~ 0x3ed10a14;  /* 0x100c25484 */
    uint64_t v14_5490 = (0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf | 0x3ed10a14 madd (0xdbfe27d1 / 0x2fc17cd0) >> 0x3c + 0x1696fbbf & 0x3ed10a14;  /* 0x100c25490 */
    *(uint64_t *)(frame + 0xa10) = (v14_5490 < 0xc46d8459 ? 1 : 0);  /* 0x100c2549c */
    if ((v14_5490 < 0xc46d8459 ) goto L_100c254b0;  /* 0x100c254ac */
    goto L_100c25460;  /* 0x100c254ac */
    id r_54bc = [0 dictionaryWithObjects:frame + 0x564 forKeys:frame + 0x544 count:0x4];  /* 0x100c254bc */
    uint64_t t_54c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_54bc);  /* 0x100c254c4 */
    *(uint64_t *)(frame + 0xa00) = ((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0);  /* 0x100c25528 */
    if (((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ) goto L_100c258b0;  /* 0x100c25538 */
    goto L_100c258a0;  /* 0x100c25538 */
    _objc_release(0x101931000);  /* 0x100c25544 */
    goto L_100c25828;  /* 0x100c25548 */
L_100c2554c:;
    uint64_t v11_5568 = 0xffffffff5c2103e3 & ~ (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)]);  /* 0x100c25568 */
    uint64_t v11_5594 = (0x9f4cd02a & ~ (0x151fd6ea | ~ v11_5568)) | (0x151fd6ea | ~ v11_5568) & ~ 0x9f4cd02a ^ (0x9f4cd02a & ~ 0x101d4d708) | (0x101d4d708 & ~ 0x9f4cd02a);  /* 0x100c25594 */
    *(uint64_t *)(frame + 0xa50) = ((v11_5594 | ~ (0x151fd6ea | ~ v11_5568) | ~ 0x101d4d708) == 0xe2a9aa76 ? 1 : 0);  /* 0x100c255bc */
    if (((v11_5594 | ~ (0x151fd6ea | ~ v11_5568) | ~ 0x101d4d708) == 0xe2a9aa76 ) goto L_100c2554c;  /* 0x100c255cc */
    goto L_100c253d0;  /* 0x100c255cc */
    *(uint64_t *)(0x10207b000 + 0x370) = 0x4008000000000212;  /* 0x100c255d0 */
    uint64_t v12_55f8 = (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)]) & ~ 0xafdbf74354a773ba;  /* 0x100c255f8 */
    uint64_t v10_55fc = 0xafdbf74354a773ba & ~ (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)]);  /* 0x100c255fc */
    uint64_t v12_560c = (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)]) & ~ 0x101d4d708 | (0x101d4d708 & ~ (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)]));  /* 0x100c2560c */
    *(uint64_t *)(0x10207b000 + 0x370) = 0x4008000000000212;  /* 0x100c25638 */
    *(uint64_t *)(frame + 0x760) = ((v12_55f8 | v10_55fc) ^ v12_560c | ~ (0xafdbf74354a773ba | ~ 0x101d4d708) | 0x95ee79f9 < 0x26b5eadd ? 1 : 0);  /* 0x100c2563c */
    uint64_t v10_5644 = dispatch_table_101d4d8b8[((v12_55f8 | v10_55fc) ^ v12_560c | ~ (0xafdbf74354a773ba | ~ 0x101d4d708) | 0x95ee79f9 < 0x26b5eadd ? 1 : 0)];  /* 0x100c25644 */
    goto *(v10_5644);  /* unresolved indirect jump */  /* 0x100c2564c */
    uint64_t v9_566c = (0x13dd6c2b64224890 | (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)])) & ~ (0x13dd6c2b64224890 ^ (dispatch_table_101d4d708[((0x1dfcb153 & ~ 0x82b06179) << 0x1 - 0x9f4cd02a != 0x4ebb3241 ? 1 : 0)]));  /* 0x100c2566c */
    *(uint64_t *)(frame + 0x4e0) = ((v9_566c ^ 0x5e444c01) | 0xa139a17e > 0x90a33dd8 ? 1 : 0);  /* 0x100c256a0 */
    if (((v9_566c ^ 0x5e444c01) | 0xa139a17e > 0x90a33dd8 ) goto L_100c256b4;  /* 0x100c256b0 */
    goto L_100c25650;  /* 0x100c256b0 */
    id r_56c0 = [0x4008000000000213 numberWithBool:0x1];  /* 0x100c256c0 */
    uint64_t t_56c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_56c0);  /* 0x100c256c8 */
    /* 0x100c25704: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xa60) = 0x0;  /* 0x100c2574c */
    goto L_100c2554c;  /* dispatch[0] */  /* 0x100c2575c */
    *(uint64_t *)(frame + 0x860) = ((0x6697a213 | ~ 0xedd12368 + 0xedd12368) + 0x1 & ~ 0x468810e5 - 0x9a611068 & 0x595149be < 0xf92ca445 ? 1 : 0);  /* 0x100c257c4 */
    *(uint64_t *)(frame + 0x850) = ((0xeeef7fff & ~ 0xa64840b3) != 0x2cb2e610 ? 1 : 0);  /* 0x100c25810 */
    if (((0xeeef7fff & ~ 0xa64840b3) != 0x2cb2e610 ) goto L_100c25828;  /* 0x100c25824 */
    goto L_100c257e8;  /* 0x100c25824 */
L_100c25828:;
    *(uint64_t *)(frame + 0x6e0) = 0x0;  /* 0x100c2588c */
    goto L_100c25db4;  /* dispatch[0] */  /* 0x100c2589c */
    _objc_release(t_56c8);  /* 0x100c258a4 */
    _objc_release(t_54c4);  /* 0x100c258ac */
    uint64_t v24_58f4 = ((0x914efe2d / 0x23f3f988) | 0x5c6ebd38 ^ t_56c8 + (0x914efe2d / 0x23f3f988) | 0x5c6ebd38 & t_56c8 + 0x1062e183 > 0x271799a ? 1 : 0);  /* 0x100c258f4 */
    _objc_release(t_56c8);  /* 0x100c258fc */
    _objc_release(t_54c4);  /* 0x100c25904 */
    *(uint64_t *)(frame + 0x9f0) = v24_58f4;  /* 0x100c25908 */
    goto *(dispatch_101d4d718[v24_58f4]);  /* table 101d4d718, 64 entries; first: 0x100c258a0, 0x100c2591c, 0x100c25934, 0x100c25934, 0x100c25934, 0x100c25950 ... */  /* 0x100c25918 */
    *(uint64_t *)(frame + 0x9d0) = 0x1;  /* 0x100c25928 */
    *(uint64_t *)(frame + 0x9c0) = 0x1;  /* 0x100c2593c */
    goto L_100c25950;  /* dispatch[1] */  /* 0x100c2594c */
    *(uint64_t *)(frame + 0x9a0) = 0x1;  /* 0x100c259b0 */
    goto L_100c259c4;  /* dispatch[1] */  /* 0x100c259c0 */
    *(uint64_t *)(frame + 0x52c) = 0;  /* 0x100c259c4 */
    uint64_t v11_5a00 = (0x97dbd766 | ~ 0xc8d910b3 + 0xc8d910b3) + 0x1 & 0x3f886de3 | ~ 0xdad86761 * (0x97dbd766 | ~ 0xc8d910b3 + 0xc8d910b3) + 0x1 & 0x3f886de3 & ~ 0xdad86761;  /* 0x100c25a00 */
    uint64_t v10_5a0c = (0x97dbd766 | ~ 0xc8d910b3 + 0xc8d910b3) + 0x1 & 0x3f886de3 | 0xdad86761 madd (0x97dbd766 | ~ 0xc8d910b3 + 0xc8d910b3) + 0x1 & 0x3f886de3 & 0xdad86761;  /* 0x100c25a0c */
    *(uint64_t *)(frame + 0x52c) = 0;  /* 0x100c25a20 */
    *(uint64_t *)(frame + 0x990) = (v10_5a0c > 0x41557b7b ? 1 : 0);  /* 0x100c25a24 */
    if ((v10_5a0c > 0x41557b7b ) goto L_100c25a38;  /* 0x100c25a34 */
    goto L_100c259c8;  /* 0x100c25a34 */
    _SecItemCopyMatching(0xd9cafb3d, frame + 0x52c, 0x1);  /* 0x100c25a40 */
    *(uint64_t *)(frame + 0x980) = 0x1;  /* 0x100c25a8c */
    goto L_100c24d7c;  /* dispatch[1] */  /* 0x100c25aa4 */
    *(uint64_t *)(frame + 0x7e0) = 0x0;  /* 0x100c25af4 */
    goto L_100c25aa8;  /* dispatch[0] */  /* 0x100c25b04 */
    /* 0x100c25b40: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x7c0) = ((0x85af7bf6 & ~ 0xc6a83c25) + 0x97ced011 >> 0x3b | 0x3c51e02a < 0x46e6827 ? 1 : 0);  /* 0x100c25b64 */
    uint64_t v14_5ba8 = (0xb73b5131 & ~ 0xe8fa80ed - 0xb73b5131 + 0x5fc1d1dc) & 0xd7149626 + (0xb73b5131 & ~ 0xe8fa80ed - 0xb73b5131 + 0x5fc1d1dc) | 0xd7149626;  /* 0x100c25ba8 */
    *(uint64_t *)(frame + 0x7b0) = ((v14_5ba8 * 0x67e3b2d2) & 0x7f1ae278 < 0x49894fa3 ? 1 : 0);  /* 0x100c25bbc */
    if (((v14_5ba8 * 0x67e3b2d2) & 0x7f1ae278 < 0x49894fa3 ) goto L_100c25bd0;  /* 0x100c25bcc */
    goto L_100c25b88;  /* 0x100c25bcc */
    *(uint64_t *)(frame + 0x7a0) = (0 == 0x0 ? 1 : 0);  /* 0x100c25bd8 */
    if ((0 == 0x0 ) goto L_100c25c58;  /* 0x100c25be8 */
    goto L_100c25bec;  /* 0x100c25be8 */
    *(uint64_t *)(frame + 0x730) = 0x1;  /* 0x100c25c44 */
    goto L_100c25f0c;  /* dispatch[1] */  /* 0x100c25c54 */
    uint64_t v8_5c8c = (0x71bd7e6a & ~ 0x7b0c47da - 0x71bd7e6a + 0xab139b0) | 0x16e79203 & ~ (0x71bd7e6a & ~ 0x7b0c47da - 0x71bd7e6a + 0xab139b0) & ~ 0x16e79203;  /* 0x100c25c8c */
    *(uint64_t *)(frame + 0x790) = ((v8_5c8c | 0x47cc7fd9) madd (v8_5c8c & 0x47cc7fd9) == 0x4b0a262f ? 1 : 0);  /* 0x100c25cc4 */
    /* 0x100c25d04: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x780) = 0x0;  /* 0x100c25d18 */
    goto L_100c2523c;  /* dispatch[0] */  /* 0x100c25d28 */
    uint64_t v9_5d68 = (0x1628a377 & ~ 0xff6b3cca - 0x1628a377 + 0xe9439fbd) | 0x4e3b71e5 & ~ (0x1628a377 & ~ 0xff6b3cca - 0x1628a377 + 0xe9439fbd) ^ 0x4e3b71e5;  /* 0x100c25d68 */
    /* 0x100c25d80: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x4f0) = ((v9_5d68 & 0x7d66380c) >> 0x3e != 0x661f3817 ? 1 : 0);  /* 0x100c25d98 */
    if (((v9_5d68 & 0x7d66380c) >> 0x3e != 0x661f3817 ) goto L_100c25650;  /* 0x100c25da8 */
    goto L_100c25650;  /* 0x100c25da8 */
    _objc_release(0);  /* 0x100c25db0 */
    _objc_release(0);  /* 0x100c25e18 */
    *(uint64_t *)(frame + 0x6d0) = ((0x44b0229fa827f70 & ~ 0xd9cafb3d) << 0x1 - 0x44b02292348844d | 0x64a0927 * 0x48c225a0 != 0xceadabbd ? 1 : 0);  /* 0x100c25e1c */
    uint64_t v8_5e24 = dispatch_table_101d4d918[((0x44b0229fa827f70 & ~ 0xd9cafb3d) << 0x1 - 0x44b02292348844d | 0x64a0927 * 0x48c225a0 != 0xceadabbd ? 1 : 0)];  /* 0x100c25e24 */
    goto *(v8_5e24);  /* unresolved indirect jump */  /* 0x100c25e2c */
    uint64_t v8_5e34 = *(uint64_t *)(((0x44b0229fa827f70 & ~ 0xd9cafb3d) << 0x1 - 0x44b02292348844d | 0x64a0927 * 0x48c225a0 != 0xceadabbd ? 1 : 0));  /* 0x100c25e34 */
    *(uint64_t *)(frame + 0x564) = v8_5e34;  /* 0x100c25e38 */
    *(uint64_t *)(frame + 0x54c) = *(uint64_t *)(t_56c8);  /* 0x100c25e40 */
    *(uint64_t *)(frame + 0x56c) = *(uint64_t *)(v24_58f4);  /* 0x100c25e48 */
    *(uint64_t *)(frame + 0x554) = *(uint64_t *)(0x101930000);  /* 0x100c25e50 */
    uint64_t t_5e54 = sub_100c25f74(0, frame + 0x52c, 0x1, frame + 0x544, 0x4, a5);  /* 0x100c25e54 */
    uint64_t t_5e5c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5e54);  /* 0x100c25e5c */
    *(uint64_t *)(frame + 0x574) = t_5e5c;  /* 0x100c25e60 */
    *(uint64_t *)(frame + 0x55c) = *(uint64_t *)(0x101931000);  /* 0x100c25e68 */
    uint64_t v8_5eb8 = *(uint64_t *)(((0x44b0229fa827f70 & ~ 0xd9cafb3d) << 0x1 - 0x44b02292348844d | 0x64a0927 * 0x48c225a0 != 0xceadabbd ? 1 : 0));  /* 0x100c25eb8 */
    *(uint64_t *)(frame + 0x564) = v8_5eb8;  /* 0x100c25ebc */
    *(uint64_t *)(frame + 0x54c) = *(uint64_t *)(t_56c8);  /* 0x100c25ec4 */
    *(uint64_t *)(frame + 0x56c) = *(uint64_t *)(v24_58f4);  /* 0x100c25ecc */
    *(uint64_t *)(frame + 0x554) = *(uint64_t *)(0x101930000);  /* 0x100c25ed4 */
    uint64_t t_5ed8 = sub_100c25f74(t_5e5c, frame + 0x52c, 0x1, frame + 0x544, 0x4, a5);  /* 0x100c25ed8 */
    uint64_t t_5ee0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5ed8);  /* 0x100c25ee0 */
    *(uint64_t *)(frame + 0x574) = t_5ee0;  /* 0x100c25ee4 */
    *(uint64_t *)(frame + 0x55c) = *(uint64_t *)(0x101931000);  /* 0x100c25eec */
    *(uint64_t *)(frame + 0x510) = ((0x2d995686 | ~ 0x29008f64) & ~ 0x29000604 ^ 0x23c64a2e + 0x48225f1d > 0x13fd5d18 ? 1 : 0);  /* 0x100c25ef0 */
    if (((0x2d995686 | ~ 0x29008f64) & ~ 0x29000604 ^ 0x23c64a2e + 0x48225f1d > 0x13fd5d18 ) goto L_100c25d2c;  /* 0x100c25f00 */
    goto L_100c25e30;  /* 0x100c25f00 */
    _objc_release(0xd9cafb3d);  /* 0x100c25f08 */
    /* 0x100c25f34: umull x8, w8, w9 */
    _objc_release(0xd9cafb3d);  /* 0x100c25f5c */
    *(uint64_t *)(frame + 0x720) = ((0xc13a717f & ~ 0) - (0 & ~ 0xc13a717f) >> 0x3c ^ 0x8b002d31 > 0xdb1cb04e ? 1 : 0);  /* 0x100c25f60 */
    if (((0xc13a717f & ~ 0) - (0 & ~ 0xc13a717f) >> 0x3c ^ 0x8b002d31 > 0xdb1cb04e ) goto L_100c25f04;  /* 0x100c25f70 */
    goto L_100c252e0;  /* 0x100c25f70 */
}

// ---- 0x100c25f74..0x100c267b4 (528 insns) ----
uint64_t sub_100c25f74(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t r_64e0;
    uint64_t t_61dc;
    uint64_t t_644c;
    uint64_t t_64b0;
    uint64_t t_64e8;
    uint64_t v10_654c;
    uint64_t v13_6730;
    uint64_t v14_6728;
    uint64_t v16_6724;
    uint64_t v17_6794;
    uint64_t v23_6680;
    uint64_t v8_623c;
    uint64_t v8_628c;
    uint64_t v8_63f8;
    uint64_t v8_6438;
    uint64_t v8_6488;
    uint64_t v9_5ff4;
    uint64_t v9_6000;
L_100c25f74:;
    *(uint64_t *)(frame + 0x1a4) = 0x101d4d928;  /* 0x100c25fa0 */
    uint64_t v9_5ff4 = (0x8d457282 / 0x44b28c13) & ~ 0xd08568a9 - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0x2dfdf0c6 & ~ 0xeaf253a0 * (0x8d457282 / 0x44b28c13) & ~ 0xd08568a9 - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0xc2020320 & 0xeaf253a0;  /* 0x100c25ff4 */
    uint64_t v9_6000 = (0x8d457282 / 0x44b28c13) & ~ 0xd08568a9 - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0x2dfdf0c6 | 0xeaf253a0 madd (0x8d457282 / 0x44b28c13) & ~ 0xd08568a9 - (0xd08568a9 & ~ (0x8d457282 / 0x44b28c13)) ^ 0x2dfdf0c6 & 0xeaf253a0;  /* 0x100c26000 */
    *(uint64_t *)(frame + 0x1a0) = (v9_6000 < 0x3628767f ? 1 : 0);  /* 0x100c26014 */
    *(uint64_t *)(frame + 0x194) = 0x101d4d938;  /* 0x100c2602c */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100c26030 */
    *(uint64_t *)(frame + 0x180) = 0xd976;  /* 0x100c26038 */
    *(uint64_t *)(frame + 0x174) = 0x101d4d948;  /* 0x100c26044 */
    *(uint64_t *)(frame + 0x164) = 0x101d4d958;  /* 0x100c26050 */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100c26054 */
    *(uint64_t *)(frame + 0x150) = 0xd979;  /* 0x100c2605c */
    *(uint64_t *)(frame + 0x144) = 0x101d4d968;  /* 0x100c26068 */
    *(uint64_t *)(frame + 0x134) = 0x101d4d978;  /* 0x100c26074 */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100c26078 */
    *(uint64_t *)(frame + 0x120) = 0xd97d;  /* 0x100c26080 */
    *(uint64_t *)(frame + 0x114) = 0x101d4d988;  /* 0x100c2608c */
    *(uint64_t *)(frame + 0x104) = 0x101d4d998;  /* 0x100c26098 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100c2609c */
    *(uint64_t *)(frame + 0xf0) = 0xd980;  /* 0x100c260a4 */
    *(uint64_t *)(frame + 0xe4) = 0x101d4d9a8;  /* 0x100c260b0 */
    *(uint64_t *)(frame + 0xd4) = 0x101d4d9b8;  /* 0x100c260bc */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100c260c0 */
    *(uint64_t *)(frame + 0xc0) = 0xd984;  /* 0x100c260c8 */
    *(uint64_t *)(frame + 0xb4) = 0x101d4d9c8;  /* 0x100c260d4 */
    *(uint64_t *)(frame + 0xa4) = 0x101d4d9d8;  /* 0x100c260e0 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100c260e4 */
    *(uint64_t *)(frame + 0x90) = 0xd987;  /* 0x100c260ec */
    *(uint64_t *)(frame + 0x84) = 0x101d4d9e8;  /* 0x100c260f8 */
    *(uint64_t *)(frame + 0x74) = 0x101d4d9f8;  /* 0x100c26104 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100c26110 */
    *(uint64_t *)(frame + 0x60) = 0xd974;  /* 0x100c26120 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c26124 */
    *(uint64_t *)(frame + 0x50) = 0xd977;  /* 0x100c2612c */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100c26130 */
    *(uint64_t *)(frame + 0x40) = 0xd97b;  /* 0x100c26138 */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100c2613c */
    *(uint64_t *)(frame + 0x30) = 0xd97e;  /* 0x100c26144 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100c26148 */
    *(uint64_t *)(frame + 0x20) = 0xd981;  /* 0x100c26150 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c26154 */
    *(uint64_t *)(frame + 0x10) = 0xd985;  /* 0x100c2615c */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c26160 */
    *(uint64_t *)(frame + 0x0) = 0xd988;  /* 0x100c26168 */
    if ((v9_6000 < 0x3628767f ) goto L_100c26340;  /* 0x100c26170 */
    goto L_100c26340;  /* 0x100c26170 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x100c261c4 */
    goto L_100c26634;  /* dispatch[1] */  /* 0x100c261d4 */
    uint64_t t_61dc = (uint64_t)__Unwind_Resume(x20, a1, a2);  /* 0x100c261dc */
    return x20;  /* 0x100c261fc */
    _objc_release(x19);  /* 0x100c26204 */
    uint64_t v8_623c = (w23 & ~ 0xe51bc569) | (0xe51bc569 & ~ w23) ^ (w23 & ~ 0xe0c0f9a2) | (0xe0c0f9a2 & ~ w23) | ~ (0xe51bc569 | ~ 0xe0c0f9a2);  /* 0x100c2623c */
    _objc_release(x19);  /* 0x100c26280 */
    *(uint64_t *)(frame + 0x250) = ((v8_623c + 0x69ec1434) | 0x134227d4 madd (v8_623c + 0x69ec1434) & 0x134227d4 + w24 != 0x28e5de9f ? 1 : 0);  /* 0x100c26284 */
    uint64_t v8_628c = dispatch_table_101d4d9d8[((v8_623c + 0x69ec1434) | 0x134227d4 madd (v8_623c + 0x69ec1434) & 0x134227d4 + w24 != 0x28e5de9f ? 1 : 0)];  /* 0x100c2628c */
    goto *(v8_628c);  /* unresolved indirect jump */  /* 0x100c26294 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x100c262e4 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x100c2632c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2633c */
    /* 0x100c26360: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x190) = 0x1;  /* 0x100c26394 */
    goto L_100c263a8;  /* dispatch[1] */  /* 0x100c263a4 */
    uint64_t v8_63f8 = (0x697d1a8a & ~ 0x4507370c) | (0x4507370c & ~ 0x697d1a8a) ^ (0x697d1a8a & ~ 0x183de3e4) | (0x183de3e4 & ~ 0x697d1a8a) | ~ (0x4507370c | ~ 0x183de3e4);  /* 0x100c263f8 */
    *(uint64_t *)(frame + 0x170) = ((v8_63f8 + 0xe6e7ae21) & ~ 0x6e1c8447 | ~ (v8_63f8 + 0xe6e7ae21) | ~ 0x6e1c8447 < 0x589fa533 ? 1 : 0);  /* 0x100c26430 */
    uint64_t v8_6438 = dispatch_table_101d4d948[((v8_63f8 + 0xe6e7ae21) & ~ 0x6e1c8447 | ~ (v8_63f8 + 0xe6e7ae21) | ~ 0x6e1c8447 < 0x589fa533 ? 1 : 0)];  /* 0x100c26438 */
    goto *(v8_6438);  /* unresolved indirect jump */  /* 0x100c26440 */
    uint64_t t_644c = sub_100a136f4(0x1018e587a, 0x91, a2, a3, a4, a5);  /* 0x100c2644c */
    _objc_retainAutoreleasedReturnValue(t_644c);  /* 0x100c26454 */
    uint64_t v8_6488 = (0x1fb28576 | ~ 0x463560ff + 0x463560ff) + 0x1 & 0x1e8383e7 + 0x11cc4c2e - (0x11cc4c2e & (0x1fb28576 | ~ 0x463560ff + 0x463560ff) + 0x1 & 0x1e8383e7);  /* 0x100c26488 */
    uint64_t t_64b0 = sub_100a136f4(0x1018e587a, 0x91, a2, a3, a4, a5);  /* 0x100c264b0 */
    _objc_retainAutoreleasedReturnValue(t_64b0);  /* 0x100c264b8 */
    *(uint64_t *)(frame + 0x160) = ((v8_6488 + 0xf52f663a) > 0x18fb095 ? 1 : 0);  /* 0x100c264bc */
    if (((v8_6488 + 0xf52f663a) > 0x18fb095 ) goto L_100c264d0;  /* 0x100c264cc */
    goto L_100c26458;  /* 0x100c264cc */
    id r_64e0 = [0 dataUsingEncoding:0x4];  /* 0x100c264e0 */
    uint64_t t_64e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_64e0);  /* 0x100c264e8 */
    uint64_t v10_654c = ((0x4c586115 & ~ 0xffffffffc1107f2c) | (0xffffffffc1107f2c & ~ 0x4c586115) & 0x87a1c689 + 0x8f9c5803 > 0x8b0b9ce ? 1 : 0);  /* 0x100c2654c */
    *(uint64_t *)(frame + 0x140) = v10_654c;  /* 0x100c26550 */
    *(uint64_t *)(frame + 0x130) = ((0x63a97c0223752741 | ~ 0x30ad0a) & ~ (0x63a97c0223752741 & ~ 0x30ad0a) < 0xca40a095 ? 1 : 0);  /* 0x100c265a0 */
    if (((0x63a97c0223752741 | ~ 0x30ad0a) & ~ (0x63a97c0223752741 & ~ 0x30ad0a) < 0xca40a095 ) goto L_100c26174;  /* 0x100c265b0 */
    goto L_100c2656c;  /* 0x100c265b0 */
    /* 0x100c265f8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x260) = 0x1;  /* 0x100c26610 */
    goto L_100c26208;  /* dispatch[1] */  /* 0x100c26620 */
    _objc_release(0);  /* 0x100c26628 */
    _objc_autoreleaseReturnValue(t_64e8);  /* 0x100c26630 */
    uint64_t v23_6680 = ((0x3277e7ce & ~ (0x2740808 | ~ 0x7e7fff5a)) | ~ (0x2740808 | ~ 0x7e7fff5a) | ~ 0x3277e7ce | 0xcf75cf3f & 0xdffdcfbf == 0xd9136f52 ? 1 : 0);  /* 0x100c26680 */
    _objc_release(0);  /* 0x100c26688 */
    _objc_autoreleaseReturnValue(t_64e8);  /* 0x100c26690 */
    *(uint64_t *)(frame + 0x100) = v23_6680;  /* 0x100c26694 */
    goto *(dispatch_101d4d998[v23_6680]);  /* table 101d4d998, 64 entries; first: 0x100c266a8, 0x100c26624, 0x100c2675c, 0x100c2675c, 0x100c261e0, 0x100c2675c ... */  /* 0x100c266a4 */
    uint64_t v16_6724 = (0x1157a9cd / 0x5e6fc368) + 0x7dc2de02 | 0xf06b325e madd (0x1157a9cd / 0x5e6fc368) + 0x7dc2de02 & 0xf06b325e & ~ 0x9d49010f;  /* 0x100c26724 */
    uint64_t v14_6728 = (0x1157a9cd / 0x5e6fc368) + 0x7dc2de02 | 0xf06b325e madd (0x1157a9cd / 0x5e6fc368) + 0x7dc2de02 & 0xf06b325e ^ 0x9d49010f;  /* 0x100c26728 */
    uint64_t v13_6730 = (0x1157a9cd / 0x5e6fc368) + 0x7dc2de02 | 0xf06b325e madd (0x1157a9cd / 0x5e6fc368) + 0x7dc2de02 & 0xf06b325e + v14_6728 - v16_6724;  /* 0x100c26730 */
    *(uint64_t *)(frame + 0x290) = (v13_6730 != 0xed560dd4 ? 1 : 0);  /* 0x100c26744 */
    uint64_t v17_6794 = (0x26319f20 & ~ 0x4b0bf64a06be6ce9) | (0x4b0bf64a06be6ce9 & ~ 0x26319f20) ^ (0x26319f20 & ~ 0xb6013da5) | (0xb6013da5 & ~ 0x26319f20);  /* 0x100c26794 */
    *(uint64_t *)(frame + 0x280) = (v17_6794 < 0x225c1328 ? 1 : 0);  /* 0x100c267a0 */
    if ((v17_6794 < 0x225c1328 ) goto L_100c2675c;  /* 0x100c267b0 */
    goto L_100c261e0;  /* 0x100c267b0 */
}

// ---- 0x100c267b4..0x100c29eec (3534 insns) ----
uint64_t sub_100c267b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe70];
    uint64_t r_743c;
    uint64_t r_74b0;
    uint64_t r_76e8;
    uint64_t r_7904;
    uint64_t r_8054;
    uint64_t r_82cc;
    uint64_t r_8364;
    uint64_t r_85d4;
    uint64_t r_86b0;
    uint64_t t_7444;
    uint64_t t_74b8;
    uint64_t t_74e4;
    uint64_t t_74ec;
    uint64_t t_76f0;
    uint64_t t_7b44;
    uint64_t t_82d4;
    uint64_t t_85dc;
    uint64_t t_94a0;
    uint64_t v10_7324;
    uint64_t v10_7820;
    uint64_t v10_80b8;
    uint64_t v10_8db4;
    uint64_t v10_9344;
    uint64_t v10_9b0c;
    uint64_t v10_9df4;
    uint64_t v11_9004;
    uint64_t v11_91c0;
    uint64_t v11_927c;
    uint64_t v12_855c;
    uint64_t v12_91b4;
    uint64_t v13_9270;
    uint64_t v13_9570;
    uint64_t v13_9580;
    uint64_t v13_992c;
    uint64_t v13_9c30;
    uint64_t v14_7694;
    uint64_t v14_7cf8;
    uint64_t v14_8684;
    uint64_t v14_9774;
    uint64_t v14_9b48;
    uint64_t v14_9c24;
    uint64_t v15_79d4;
    uint64_t v15_7ea4;
    uint64_t v15_7ec8;
    uint64_t v15_9768;
    uint64_t v15_9a70;
    uint64_t v8_8314;
    uint64_t v8_8420;
    uint64_t v8_84a4;
    uint64_t v8_8704;
    uint64_t v8_8c30;
    uint64_t v8_9670;
    uint64_t v8_9674;
    uint64_t v8_96ec;
    uint64_t v9_7330;
    uint64_t v9_753c;
    uint64_t v9_8778;
    uint64_t v9_96e0;
L_100c267b4:;
    *(uint64_t *)(frame + 0x30) = a0;  /* 0x100c267dc */
    *(uint64_t *)(frame + 0xe50) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100c267ec */
    *(uint64_t *)(frame + 0xe48) = 0x101d4da08;  /* 0x100c267fc */
    /* 0x100c26838: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe44) = ((0xdc06761 & ~ 0x0) != 0xafff0274 ? 1 : 0);  /* 0x100c2685c */
    *(uint64_t *)(frame + 0xe38) = 0x101d4da18;  /* 0x100c2686c */
    *(uint64_t *)(frame + 0xe28) = 0x101c73840;  /* 0x100c26878 */
    *(uint64_t *)(frame + 0xe24) = 0xd993;  /* 0x100c26880 */
    *(uint64_t *)(frame + 0xe18) = 0x101c73840;  /* 0x100c26884 */
    *(uint64_t *)(frame + 0xe14) = 0xd994;  /* 0x100c2688c */
    *(uint64_t *)(frame + 0xe08) = 0x101d4da28;  /* 0x100c26898 */
    *(uint64_t *)(frame + 0xdf8) = 0x101d4da38;  /* 0x100c268a4 */
    *(uint64_t *)(frame + 0xde8) = 0x101c73840;  /* 0x100c268a8 */
    *(uint64_t *)(frame + 0xde4) = 0xd998;  /* 0x100c268b0 */
    *(uint64_t *)(frame + 0xdd8) = 0x101d4da48;  /* 0x100c268bc */
    *(uint64_t *)(frame + 0xdc8) = 0x101d4da58;  /* 0x100c268c8 */
    *(uint64_t *)(frame + 0xdb8) = 0x101c73840;  /* 0x100c268cc */
    *(uint64_t *)(frame + 0xdb4) = 0xd99b;  /* 0x100c268d4 */
    *(uint64_t *)(frame + 0xda8) = 0x101d4da68;  /* 0x100c268e0 */
    *(uint64_t *)(frame + 0xd98) = 0x101d4da78;  /* 0x100c268ec */
    *(uint64_t *)(frame + 0xd88) = 0x101c73840;  /* 0x100c268f8 */
    *(uint64_t *)(frame + 0xd84) = 0xd99f;  /* 0x100c26900 */
    *(uint64_t *)(frame + 0xd78) = 0x101c73840;  /* 0x100c26904 */
    *(uint64_t *)(frame + 0xd74) = 0xd9a0;  /* 0x100c2690c */
    *(uint64_t *)(frame + 0xd68) = 0x101d4da88;  /* 0x100c26918 */
    *(uint64_t *)(frame + 0xd58) = 0x101d4da98;  /* 0x100c26924 */
    *(uint64_t *)(frame + 0xd48) = 0x101d4daa8;  /* 0x100c26930 */
    *(uint64_t *)(frame + 0xd38) = 0x101d4dab8;  /* 0x100c2693c */
    *(uint64_t *)(frame + 0xd28) = 0x101c73840;  /* 0x100c26940 */
    *(uint64_t *)(frame + 0xd24) = 0xd9a6;  /* 0x100c26948 */
    *(uint64_t *)(frame + 0xd18) = 0x101c73840;  /* 0x100c2694c */
    *(uint64_t *)(frame + 0xd14) = 0xd9a7;  /* 0x100c26954 */
    *(uint64_t *)(frame + 0xd08) = 0x101d4dac8;  /* 0x100c26960 */
    *(uint64_t *)(frame + 0xcf8) = 0x101c73840;  /* 0x100c26964 */
    *(uint64_t *)(frame + 0xcf4) = 0xd9a9;  /* 0x100c2696c */
    *(uint64_t *)(frame + 0xce8) = 0x101d4dad8;  /* 0x100c26978 */
    *(uint64_t *)(frame + 0xcd8) = 0x101d4dae8;  /* 0x100c26984 */
    *(uint64_t *)(frame + 0xcc8) = 0x101c73840;  /* 0x100c26988 */
    *(uint64_t *)(frame + 0xcc4) = 0xd9ac;  /* 0x100c26990 */
    *(uint64_t *)(frame + 0xcb8) = 0x101d4daf8;  /* 0x100c2699c */
    *(uint64_t *)(frame + 0xca8) = 0x101d4db08;  /* 0x100c269a8 */
    *(uint64_t *)(frame + 0xc98) = 0x101d4db18;  /* 0x100c269b4 */
    *(uint64_t *)(frame + 0xc88) = 0x101d4db28;  /* 0x100c269c0 */
    *(uint64_t *)(frame + 0xc78) = 0x101c73840;  /* 0x100c269c4 */
    *(uint64_t *)(frame + 0xc74) = 0xd9b2;  /* 0x100c269cc */
    *(uint64_t *)(frame + 0xc68) = 0x101d4db38;  /* 0x100c269d8 */
    *(uint64_t *)(frame + 0xc58) = 0x101d4db48;  /* 0x100c269e4 */
    *(uint64_t *)(frame + 0xc48) = 0x101c73840;  /* 0x100c269e8 */
    *(uint64_t *)(frame + 0xc44) = 0xd9b5;  /* 0x100c269f0 */
    *(uint64_t *)(frame + 0xc38) = 0x101d4db58;  /* 0x100c269fc */
    *(uint64_t *)(frame + 0xc28) = 0x101d4db68;  /* 0x100c26a08 */
    *(uint64_t *)(frame + 0xc18) = 0x101d4db78;  /* 0x100c26a14 */
    *(uint64_t *)(frame + 0xc08) = 0x101d4db88;  /* 0x100c26a20 */
    *(uint64_t *)(frame + 0xbf8) = 0x101d4db98;  /* 0x100c26a2c */
    *(uint64_t *)(frame + 0xbe8) = 0x101c73840;  /* 0x100c26a30 */
    *(uint64_t *)(frame + 0xbe4) = 0xd9bc;  /* 0x100c26a38 */
    *(uint64_t *)(frame + 0xbd8) = 0x101d4dba8;  /* 0x100c26a44 */
    *(uint64_t *)(frame + 0xbc8) = 0x101d4dbb8;  /* 0x100c26a50 */
    *(uint64_t *)(frame + 0xbb8) = 0x101c73840;  /* 0x100c26a54 */
    *(uint64_t *)(frame + 0xbb4) = 0xda4b;  /* 0x100c26a5c */
    *(uint64_t *)(frame + 0xba8) = 0x101c73840;  /* 0x100c26a60 */
    *(uint64_t *)(frame + 0xba4) = 0xd9c0;  /* 0x100c26a68 */
    *(uint64_t *)(frame + 0xb98) = 0x101d4dbc8;  /* 0x100c26a74 */
    *(uint64_t *)(frame + 0xb88) = 0x101d4dbd8;  /* 0x100c26a80 */
    *(uint64_t *)(frame + 0xb78) = 0x101c73840;  /* 0x100c26a84 */
    *(uint64_t *)(frame + 0xb74) = 0xd9c8;  /* 0x100c26a8c */
    *(uint64_t *)(frame + 0xb68) = 0x101c73840;  /* 0x100c26a90 */
    *(uint64_t *)(frame + 0xb64) = 0xd9c4;  /* 0x100c26a98 */
    *(uint64_t *)(frame + 0xb58) = 0x101c73840;  /* 0x100c26a9c */
    *(uint64_t *)(frame + 0xb54) = 0xd9c5;  /* 0x100c26aa4 */
    *(uint64_t *)(frame + 0xb48) = 0x101d4dbe8;  /* 0x100c26ab0 */
    *(uint64_t *)(frame + 0xb38) = 0x101d4dbf8;  /* 0x100c26abc */
    *(uint64_t *)(frame + 0xb28) = 0x101c73840;  /* 0x100c26ac0 */
    *(uint64_t *)(frame + 0xb24) = 0xd9c8;  /* 0x100c26ac4 */
    *(uint64_t *)(frame + 0xb18) = 0x101d4dc08;  /* 0x100c26ad0 */
    *(uint64_t *)(frame + 0xb08) = 0x101d4dc18;  /* 0x100c26adc */
    *(uint64_t *)(frame + 0xaf8) = 0x101c73840;  /* 0x100c26ae0 */
    *(uint64_t *)(frame + 0xaf4) = 0xda4b;  /* 0x100c26ae4 */
    *(uint64_t *)(frame + 0xae8) = 0x101c73840;  /* 0x100c26ae8 */
    *(uint64_t *)(frame + 0xae4) = 0xd9cc;  /* 0x100c26af8 */
    *(uint64_t *)(frame + 0xad8) = 0x101d4dc28;  /* 0x100c26afc */
    *(uint64_t *)(frame + 0xac8) = 0x101d4dc38;  /* 0x100c26b08 */
    *(uint64_t *)(frame + 0xab8) = 0x101c73840;  /* 0x100c26b0c */
    *(uint64_t *)(frame + 0xab4) = 0xd9cf;  /* 0x100c26b14 */
    *(uint64_t *)(frame + 0xaa8) = 0x101d4dc48;  /* 0x100c26b28 */
    *(uint64_t *)(frame + 0xa98) = 0x101d4dc58;  /* 0x100c26b2c */
    *(uint64_t *)(frame + 0xa88) = 0x101c73840;  /* 0x100c26b30 */
    *(uint64_t *)(frame + 0xa84) = 0xda4b;  /* 0x100c26b34 */
    *(uint64_t *)(frame + 0xa78) = 0x101d4dc68;  /* 0x100c26b40 */
    *(uint64_t *)(frame + 0xa68) = 0x101d4dc78;  /* 0x100c26b4c */
    *(uint64_t *)(frame + 0xa58) = 0x101c73840;  /* 0x100c26b50 */
    *(uint64_t *)(frame + 0xa54) = 0xd9d5;  /* 0x100c26b58 */
    *(uint64_t *)(frame + 0xa48) = 0x101d4dc88;  /* 0x100c26b64 */
    *(uint64_t *)(frame + 0xa38) = 0x101d4dc98;  /* 0x100c26b70 */
    *(uint64_t *)(frame + 0xa28) = 0x101d4dca8;  /* 0x100c26b7c */
    *(uint64_t *)(frame + 0xa18) = 0x101d4dcb8;  /* 0x100c26b88 */
    *(uint64_t *)(frame + 0xa08) = 0x101d4dcc8;  /* 0x100c26b94 */
    *(uint64_t *)(frame + 0x9f8) = 0x101c73840;  /* 0x100c26b98 */
    *(uint64_t *)(frame + 0x9f4) = 0xd9db;  /* 0x100c26ba0 */
    *(uint64_t *)(frame + 0x9e8) = 0x101d4dcd8;  /* 0x100c26bac */
    *(uint64_t *)(frame + 0x9d8) = 0x101d4dce8;  /* 0x100c26bb8 */
    *(uint64_t *)(frame + 0x9c8) = 0x101c73840;  /* 0x100c26bbc */
    *(uint64_t *)(frame + 0x9c4) = 0xd9de;  /* 0x100c26bc4 */
    *(uint64_t *)(frame + 0x9b8) = 0x101d4dcf8;  /* 0x100c26bd0 */
    *(uint64_t *)(frame + 0x9a8) = 0x101d4dd08;  /* 0x100c26bdc */
    *(uint64_t *)(frame + 0x998) = 0x101d4dd18;  /* 0x100c26be8 */
    *(uint64_t *)(frame + 0x988) = 0x101d4dd28;  /* 0x100c26bf4 */
    *(uint64_t *)(frame + 0x978) = 0x101c73840;  /* 0x100c26bf8 */
    *(uint64_t *)(frame + 0x974) = 0xd9e4;  /* 0x100c26c00 */
    *(uint64_t *)(frame + 0x968) = 0x101d4dd38;  /* 0x100c26c0c */
    *(uint64_t *)(frame + 0x958) = 0x101d4dd48;  /* 0x100c26c18 */
    *(uint64_t *)(frame + 0x948) = 0x101c73840;  /* 0x100c26c1c */
    *(uint64_t *)(frame + 0x944) = 0xd9f0;  /* 0x100c26c24 */
    *(uint64_t *)(frame + 0x938) = 0x101c73840;  /* 0x100c26c28 */
    *(uint64_t *)(frame + 0x934) = 0xd9e8;  /* 0x100c26c30 */
    *(uint64_t *)(frame + 0x928) = 0x101d4dd58;  /* 0x100c26c3c */
    *(uint64_t *)(frame + 0x918) = 0x101d4dd68;  /* 0x100c26c48 */
    *(uint64_t *)(frame + 0x908) = 0x101c73840;  /* 0x100c26c4c */
    *(uint64_t *)(frame + 0x904) = 0xd9eb;  /* 0x100c26c54 */
    *(uint64_t *)(frame + 0x8f8) = 0x101c73840;  /* 0x100c26c58 */
    *(uint64_t *)(frame + 0x8f4) = 0xd9ed;  /* 0x100c26c60 */
    *(uint64_t *)(frame + 0x8e8) = 0x101d4dd78;  /* 0x100c26c6c */
    *(uint64_t *)(frame + 0x8d8) = 0x101d4dd88;  /* 0x100c26c78 */
    *(uint64_t *)(frame + 0x8c8) = 0x101c73840;  /* 0x100c26c7c */
    *(uint64_t *)(frame + 0x8c4) = 0xda4b;  /* 0x100c26c80 */
    *(uint64_t *)(frame + 0x8b8) = 0x101d4dd98;  /* 0x100c26c8c */
    *(uint64_t *)(frame + 0x8a8) = 0x101d4dda8;  /* 0x100c26c98 */
    *(uint64_t *)(frame + 0x898) = 0x101d4ddb8;  /* 0x100c26ca4 */
    *(uint64_t *)(frame + 0x888) = 0x101d4ddc8;  /* 0x100c26cb0 */
    *(uint64_t *)(frame + 0x878) = 0x101c73840;  /* 0x100c26cb4 */
    *(uint64_t *)(frame + 0x874) = 0xd9f6;  /* 0x100c26cbc */
    *(uint64_t *)(frame + 0x868) = 0x101d4ddd8;  /* 0x100c26cc8 */
    *(uint64_t *)(frame + 0x858) = 0x101d4dde8;  /* 0x100c26cd4 */
    *(uint64_t *)(frame + 0x848) = 0x101c73840;  /* 0x100c26cd8 */
    *(uint64_t *)(frame + 0x844) = 0xd9f9;  /* 0x100c26ce0 */
    *(uint64_t *)(frame + 0x838) = 0x101d4ddf8;  /* 0x100c26cec */
    *(uint64_t *)(frame + 0x828) = 0x101d4de08;  /* 0x100c26cf8 */
    *(uint64_t *)(frame + 0x818) = 0x101d4de18;  /* 0x100c26d04 */
    *(uint64_t *)(frame + 0x808) = 0x101d4de28;  /* 0x100c26d10 */
    *(uint64_t *)(frame + 0x7f8) = 0x101c73840;  /* 0x100c26d14 */
    *(uint64_t *)(frame + 0x7f4) = 0xd9ff;  /* 0x100c26d1c */
    *(uint64_t *)(frame + 0x7e8) = 0x101c73840;  /* 0x100c26d20 */
    *(uint64_t *)(frame + 0x7e4) = 0xda00;  /* 0x100c26d28 */
    *(uint64_t *)(frame + 0x7d8) = 0x101d4de38;  /* 0x100c26d34 */
    *(uint64_t *)(frame + 0x7c8) = 0x101d4de48;  /* 0x100c26d40 */
    *(uint64_t *)(frame + 0x7b8) = 0x101c73840;  /* 0x100c26d44 */
    *(uint64_t *)(frame + 0x7b4) = 0xda04;  /* 0x100c26d4c */
    *(uint64_t *)(frame + 0x7a8) = 0x101d4de58;  /* 0x100c26d58 */
    *(uint64_t *)(frame + 0x798) = 0x101d4de68;  /* 0x100c26d64 */
    *(uint64_t *)(frame + 0x788) = 0x101c73840;  /* 0x100c26d68 */
    *(uint64_t *)(frame + 0x784) = 0xda07;  /* 0x100c26d70 */
    *(uint64_t *)(frame + 0x778) = 0x101d4de78;  /* 0x100c26d7c */
    *(uint64_t *)(frame + 0x768) = 0x101d4de88;  /* 0x100c26d88 */
    *(uint64_t *)(frame + 0x758) = 0x101d4de98;  /* 0x100c26d94 */
    *(uint64_t *)(frame + 0x748) = 0x101d4dea8;  /* 0x100c26da0 */
    *(uint64_t *)(frame + 0x738) = 0x101d4deb8;  /* 0x100c26dac */
    *(uint64_t *)(frame + 0x728) = 0x101c73840;  /* 0x100c26db0 */
    *(uint64_t *)(frame + 0x724) = 0xda0d;  /* 0x100c26db8 */
    *(uint64_t *)(frame + 0x718) = 0x101d4dec8;  /* 0x100c26dc4 */
    *(uint64_t *)(frame + 0x708) = 0x101d4ded8;  /* 0x100c26dd0 */
    *(uint64_t *)(frame + 0x6f8) = 0x101c73840;  /* 0x100c26dd4 */
    *(uint64_t *)(frame + 0x6f4) = 0xda10;  /* 0x100c26ddc */
    *(uint64_t *)(frame + 0x6e8) = 0x101d4dee8;  /* 0x100c26de8 */
    *(uint64_t *)(frame + 0x6d8) = 0x101d4def8;  /* 0x100c26df4 */
    *(uint64_t *)(frame + 0x6c8) = 0x101c73840;  /* 0x100c26df8 */
    *(uint64_t *)(frame + 0x6c4) = 0xda14;  /* 0x100c26e00 */
    *(uint64_t *)(frame + 0x6b8) = 0x101d4df08;  /* 0x100c26e0c */
    *(uint64_t *)(frame + 0x6a8) = 0x101d4df18;  /* 0x100c26e18 */
    *(uint64_t *)(frame + 0x698) = 0x101c73840;  /* 0x100c26e1c */
    *(uint64_t *)(frame + 0x694) = 0xda4b;  /* 0x100c26e20 */
    *(uint64_t *)(frame + 0x688) = 0x101c73840;  /* 0x100c26e24 */
    *(uint64_t *)(frame + 0x684) = 0xda18;  /* 0x100c26e2c */
    *(uint64_t *)(frame + 0x678) = 0x101d4df28;  /* 0x100c26e40 */
    *(uint64_t *)(frame + 0x668) = 0x101d4df38;  /* 0x100c26e44 */
    *(uint64_t *)(frame + 0x658) = 0x101c73840;  /* 0x100c26e48 */
    *(uint64_t *)(frame + 0x654) = 0xda1e;  /* 0x100c26e50 */
    *(uint64_t *)(frame + 0x648) = 0x101c73840;  /* 0x100c26e54 */
    *(uint64_t *)(frame + 0x644) = 0xda1c;  /* 0x100c26e5c */
    *(uint64_t *)(frame + 0x638) = 0x101c73840;  /* 0x100c26e60 */
    *(uint64_t *)(frame + 0x634) = 0xda1d;  /* 0x100c26e68 */
    *(uint64_t *)(frame + 0x628) = 0x101c73840;  /* 0x100c26e6c */
    *(uint64_t *)(frame + 0x624) = 0xda1e;  /* 0x100c26e70 */
    *(uint64_t *)(frame + 0x618) = 0x101d4df48;  /* 0x100c26e7c */
    *(uint64_t *)(frame + 0x608) = 0x101d4df58;  /* 0x100c26e88 */
    *(uint64_t *)(frame + 0x5f8) = 0x101c73840;  /* 0x100c26e8c */
    *(uint64_t *)(frame + 0x5f4) = 0xda4b;  /* 0x100c26e90 */
    *(uint64_t *)(frame + 0x5e8) = 0x101c73840;  /* 0x100c26e94 */
    *(uint64_t *)(frame + 0x5e4) = 0xda22;  /* 0x100c26e9c */
    *(uint64_t *)(frame + 0x5d8) = 0x101d4df68;  /* 0x100c26ea8 */
    *(uint64_t *)(frame + 0x5c8) = 0x101d4df78;  /* 0x100c26eb4 */
    *(uint64_t *)(frame + 0x5b8) = 0x101c73840;  /* 0x100c26eb8 */
    *(uint64_t *)(frame + 0x5b4) = 0xda43;  /* 0x100c26ec0 */
    *(uint64_t *)(frame + 0x5a8) = 0x101d4df88;  /* 0x100c26ecc */
    *(uint64_t *)(frame + 0x598) = 0x101d4df98;  /* 0x100c26ed8 */
    *(uint64_t *)(frame + 0x588) = 0x101c73840;  /* 0x100c26edc */
    *(uint64_t *)(frame + 0x584) = 0xda28;  /* 0x100c26ee4 */
    *(uint64_t *)(frame + 0x578) = 0x101c73840;  /* 0x100c26ee8 */
    *(uint64_t *)(frame + 0x574) = 0xda29;  /* 0x100c26ef0 */
    *(uint64_t *)(frame + 0x568) = 0x101d4dfa8;  /* 0x100c26efc */
    *(uint64_t *)(frame + 0x558) = 0x101d4dfb8;  /* 0x100c26f08 */
    *(uint64_t *)(frame + 0x548) = 0x101d4dfc8;  /* 0x100c26f14 */
    *(uint64_t *)(frame + 0x538) = 0x101d4dfd8;  /* 0x100c26f20 */
    *(uint64_t *)(frame + 0x528) = 0x101c73840;  /* 0x100c26f24 */
    *(uint64_t *)(frame + 0x524) = 0xda2f;  /* 0x100c26f2c */
    *(uint64_t *)(frame + 0x518) = 0x101c73840;  /* 0x100c26f30 */
    *(uint64_t *)(frame + 0x514) = 0xda30;  /* 0x100c26f38 */
    *(uint64_t *)(frame + 0x508) = 0x101d4dfe8;  /* 0x100c26f44 */
    *(uint64_t *)(frame + 0x4f8) = 0x101c73840;  /* 0x100c26f48 */
    *(uint64_t *)(frame + 0x4f4) = 0xda33;  /* 0x100c26f50 */
    *(uint64_t *)(frame + 0x4e8) = 0x101d4dff8;  /* 0x100c26f5c */
    *(uint64_t *)(frame + 0x4d8) = 0x101d4e008;  /* 0x100c26f68 */
    *(uint64_t *)(frame + 0x4c8) = 0x101c73840;  /* 0x100c26f6c */
    *(uint64_t *)(frame + 0x4c4) = 0xda36;  /* 0x100c26f74 */
    *(uint64_t *)(frame + 0x4b8) = 0x101d4e018;  /* 0x100c26f80 */
    *(uint64_t *)(frame + 0x4a8) = 0x101d4e028;  /* 0x100c26f8c */
    *(uint64_t *)(frame + 0x498) = 0x101c73840;  /* 0x100c26f90 */
    *(uint64_t *)(frame + 0x494) = 0xda43;  /* 0x100c26f94 */
    *(uint64_t *)(frame + 0x488) = 0x101c73840;  /* 0x100c26f98 */
    *(uint64_t *)(frame + 0x484) = 0xda3a;  /* 0x100c26fa8 */
    *(uint64_t *)(frame + 0x478) = 0x101d4e038;  /* 0x100c26fac */
    *(uint64_t *)(frame + 0x468) = 0x101d4e048;  /* 0x100c26fc0 */
    *(uint64_t *)(frame + 0x458) = 0x101d4e058;  /* 0x100c26fc4 */
    *(uint64_t *)(frame + 0x448) = 0x101d4e068;  /* 0x100c26fd8 */
    *(uint64_t *)(frame + 0x438) = 0x101d4e078;  /* 0x100c26fdc */
    *(uint64_t *)(frame + 0x428) = 0x101c73840;  /* 0x100c26fe0 */
    *(uint64_t *)(frame + 0x424) = 0xda41;  /* 0x100c26fe8 */
    *(uint64_t *)(frame + 0x418) = 0x101c73840;  /* 0x100c26fec */
    *(uint64_t *)(frame + 0x414) = 0xda42;  /* 0x100c26ff4 */
    *(uint64_t *)(frame + 0x408) = 0x101c73840;  /* 0x100c26ff8 */
    *(uint64_t *)(frame + 0x404) = 0xda4a;  /* 0x100c27008 */
    *(uint64_t *)(frame + 0x3f8) = 0x101d4e088;  /* 0x100c2700c */
    *(uint64_t *)(frame + 0x3e8) = 0x101d4e098;  /* 0x100c27018 */
    *(uint64_t *)(frame + 0x3d8) = 0x101c73840;  /* 0x100c2701c */
    *(uint64_t *)(frame + 0x3d4) = 0xda4b;  /* 0x100c27020 */
    *(uint64_t *)(frame + 0x3c8) = 0x101c73840;  /* 0x100c27024 */
    *(uint64_t *)(frame + 0x3c4) = 0xda47;  /* 0x100c2702c */
    *(uint64_t *)(frame + 0x3b8) = 0x101d4e0a8;  /* 0x100c27038 */
    *(uint64_t *)(frame + 0x3a8) = 0x101d4e0b8;  /* 0x100c27044 */
    *(uint64_t *)(frame + 0x398) = 0x101c73840;  /* 0x100c27048 */
    *(uint64_t *)(frame + 0x394) = 0xda4a;  /* 0x100c2704c */
    *(uint64_t *)(frame + 0x388) = 0x101d4e0c8;  /* 0x100c27058 */
    *(uint64_t *)(frame + 0x378) = 0x101d4e0d8;  /* 0x100c27064 */
    *(uint64_t *)(frame + 0x368) = 0x101c73840;  /* 0x100c27068 */
    *(uint64_t *)(frame + 0x364) = 0xd991;  /* 0x100c27070 */
    *(uint64_t *)(frame + 0x358) = 0x101c73840;  /* 0x100c27074 */
    *(uint64_t *)(frame + 0x354) = 0xd995;  /* 0x100c2707c */
    *(uint64_t *)(frame + 0x348) = 0x101c73840;  /* 0x100c27080 */
    *(uint64_t *)(frame + 0x344) = 0xd999;  /* 0x100c27088 */
    *(uint64_t *)(frame + 0x338) = 0x101c73840;  /* 0x100c2708c */
    *(uint64_t *)(frame + 0x334) = 0xd99c;  /* 0x100c27094 */
    *(uint64_t *)(frame + 0x328) = 0x101c73840;  /* 0x100c27098 */
    *(uint64_t *)(frame + 0x324) = 0xd9a1;  /* 0x100c270a0 */
    *(uint64_t *)(frame + 0x318) = 0x101c73840;  /* 0x100c270a4 */
    *(uint64_t *)(frame + 0x314) = 0xd9a4;  /* 0x100c270ac */
    *(uint64_t *)(frame + 0x308) = 0x101c73840;  /* 0x100c270b0 */
    *(uint64_t *)(frame + 0x304) = 0xd9aa;  /* 0x100c270b8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101c73840;  /* 0x100c270bc */
    *(uint64_t *)(frame + 0x2f4) = 0xd9ad;  /* 0x100c270c4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101c73840;  /* 0x100c270c8 */
    *(uint64_t *)(frame + 0x2e4) = 0xd9b0;  /* 0x100c270d0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101c73840;  /* 0x100c270d4 */
    *(uint64_t *)(frame + 0x2d4) = 0xd9b3;  /* 0x100c270dc */
    *(uint64_t *)(frame + 0x2c8) = 0x101c73840;  /* 0x100c270e0 */
    *(uint64_t *)(frame + 0x2c4) = 0xd9b6;  /* 0x100c270e8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101c73840;  /* 0x100c270ec */
    *(uint64_t *)(frame + 0x2b4) = 0xd9b9;  /* 0x100c270f4 */
    *(uint64_t *)(frame + 0x2a8) = 0x101c73840;  /* 0x100c270f8 */
    *(uint64_t *)(frame + 0x2a4) = 0xd9bd;  /* 0x100c27100 */
    *(uint64_t *)(frame + 0x298) = 0x101c73840;  /* 0x100c27104 */
    *(uint64_t *)(frame + 0x294) = 0xd9c1;  /* 0x100c2710c */
    *(uint64_t *)(frame + 0x288) = 0x101c73840;  /* 0x100c27110 */
    *(uint64_t *)(frame + 0x284) = 0xd9c6;  /* 0x100c27118 */
    *(uint64_t *)(frame + 0x278) = 0x101c73840;  /* 0x100c2711c */
    *(uint64_t *)(frame + 0x274) = 0xd9c9;  /* 0x100c27124 */
    *(uint64_t *)(frame + 0x268) = 0x101c73840;  /* 0x100c27128 */
    *(uint64_t *)(frame + 0x264) = 0xd9cd;  /* 0x100c27130 */
    *(uint64_t *)(frame + 0x258) = 0x101c73840;  /* 0x100c27134 */
    *(uint64_t *)(frame + 0x254) = 0xd9d0;  /* 0x100c2713c */
    *(uint64_t *)(frame + 0x248) = 0x101c73840;  /* 0x100c27140 */
    *(uint64_t *)(frame + 0x244) = 0xd9d3;  /* 0x100c27148 */
    *(uint64_t *)(frame + 0x238) = 0x101c73840;  /* 0x100c2714c */
    *(uint64_t *)(frame + 0x234) = 0xd9d6;  /* 0x100c27154 */
    *(uint64_t *)(frame + 0x228) = 0x101c73840;  /* 0x100c27158 */
    *(uint64_t *)(frame + 0x224) = 0xd9d9;  /* 0x100c27160 */
    *(uint64_t *)(frame + 0x218) = 0x101c73840;  /* 0x100c27164 */
    *(uint64_t *)(frame + 0x214) = 0xd9dc;  /* 0x100c2716c */
    *(uint64_t *)(frame + 0x208) = 0x101c73840;  /* 0x100c27170 */
    *(uint64_t *)(frame + 0x204) = 0xd9df;  /* 0x100c27178 */
    *(uint64_t *)(frame + 0x1f8) = 0x101c73840;  /* 0x100c2717c */
    *(uint64_t *)(frame + 0x1f4) = 0xd9e2;  /* 0x100c27184 */
    *(uint64_t *)(frame + 0x1e8) = 0x101c73840;  /* 0x100c27188 */
    *(uint64_t *)(frame + 0x1e4) = 0xd9e5;  /* 0x100c27190 */
    *(uint64_t *)(frame + 0x1d8) = 0x101c73840;  /* 0x100c27194 */
    *(uint64_t *)(frame + 0x1d4) = 0xd9e9;  /* 0x100c2719c */
    *(uint64_t *)(frame + 0x1c8) = 0x101c73840;  /* 0x100c271a0 */
    *(uint64_t *)(frame + 0x1c4) = 0xd9ee;  /* 0x100c271a8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101c73840;  /* 0x100c271ac */
    *(uint64_t *)(frame + 0x1b4) = 0xd9f1;  /* 0x100c271b4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101c73840;  /* 0x100c271b8 */
    *(uint64_t *)(frame + 0x1a4) = 0xd9f4;  /* 0x100c271c0 */
    *(uint64_t *)(frame + 0x198) = 0x101c73840;  /* 0x100c271c4 */
    *(uint64_t *)(frame + 0x194) = 0xd9f7;  /* 0x100c271cc */
    *(uint64_t *)(frame + 0x188) = 0x101c73840;  /* 0x100c271d0 */
    *(uint64_t *)(frame + 0x184) = 0xd9fa;  /* 0x100c271d8 */
    *(uint64_t *)(frame + 0x178) = 0x101c73840;  /* 0x100c271dc */
    *(uint64_t *)(frame + 0x174) = 0xd9fd;  /* 0x100c271e4 */
    *(uint64_t *)(frame + 0x168) = 0x101c73840;  /* 0x100c271e8 */
    *(uint64_t *)(frame + 0x164) = 0xda02;  /* 0x100c271f0 */
    *(uint64_t *)(frame + 0x158) = 0x101c73840;  /* 0x100c271f4 */
    *(uint64_t *)(frame + 0x154) = 0xda05;  /* 0x100c271fc */
    *(uint64_t *)(frame + 0x148) = 0x101c73840;  /* 0x100c27200 */
    *(uint64_t *)(frame + 0x144) = 0xda08;  /* 0x100c27208 */
    *(uint64_t *)(frame + 0x138) = 0x101c73840;  /* 0x100c2720c */
    *(uint64_t *)(frame + 0x134) = 0xda0b;  /* 0x100c27214 */
    *(uint64_t *)(frame + 0x128) = 0x101c73840;  /* 0x100c27218 */
    *(uint64_t *)(frame + 0x124) = 0xda0e;  /* 0x100c27220 */
    *(uint64_t *)(frame + 0x118) = 0x101c73840;  /* 0x100c27224 */
    *(uint64_t *)(frame + 0x114) = 0xda11;  /* 0x100c2722c */
    *(uint64_t *)(frame + 0x108) = 0x101c73840;  /* 0x100c27230 */
    *(uint64_t *)(frame + 0x104) = 0xda15;  /* 0x100c27238 */
    *(uint64_t *)(frame + 0xf8) = 0x101c73840;  /* 0x100c2723c */
    *(uint64_t *)(frame + 0xf4) = 0xda19;  /* 0x100c27244 */
    *(uint64_t *)(frame + 0xe8) = 0x101c73840;  /* 0x100c27248 */
    *(uint64_t *)(frame + 0xe4) = 0xda1f;  /* 0x100c27250 */
    *(uint64_t *)(frame + 0xd8) = 0x101c73840;  /* 0x100c27254 */
    *(uint64_t *)(frame + 0xd4) = 0xda23;  /* 0x100c2725c */
    *(uint64_t *)(frame + 0xc8) = 0x101c73840;  /* 0x100c27260 */
    *(uint64_t *)(frame + 0xc4) = 0xda26;  /* 0x100c27268 */
    *(uint64_t *)(frame + 0xb8) = 0x101c73840;  /* 0x100c2726c */
    *(uint64_t *)(frame + 0xb4) = 0xda2a;  /* 0x100c27274 */
    *(uint64_t *)(frame + 0xa8) = 0x101c73840;  /* 0x100c27278 */
    *(uint64_t *)(frame + 0xa4) = 0xda2d;  /* 0x100c27280 */
    *(uint64_t *)(frame + 0x98) = 0x101c73840;  /* 0x100c27284 */
    *(uint64_t *)(frame + 0x94) = 0xda34;  /* 0x100c2728c */
    *(uint64_t *)(frame + 0x88) = 0x101c73840;  /* 0x100c27290 */
    *(uint64_t *)(frame + 0x84) = 0xda37;  /* 0x100c27298 */
    *(uint64_t *)(frame + 0x78) = 0x101c73840;  /* 0x100c2729c */
    *(uint64_t *)(frame + 0x74) = 0xda3c;  /* 0x100c272a4 */
    *(uint64_t *)(frame + 0x68) = 0x101c73840;  /* 0x100c272a8 */
    *(uint64_t *)(frame + 0x64) = 0xda3f;  /* 0x100c272b0 */
    *(uint64_t *)(frame + 0x58) = 0x101c73840;  /* 0x100c272b4 */
    *(uint64_t *)(frame + 0x54) = 0xda44;  /* 0x100c272bc */
    *(uint64_t *)(frame + 0x48) = 0x101c73840;  /* 0x100c272c0 */
    *(uint64_t *)(frame + 0x44) = 0xda48;  /* 0x100c272c8 */
    *(uint64_t *)(frame + 0x38) = 0x101c73840;  /* 0x100c272cc */
    *(uint64_t *)(frame + 0x34) = 0xda4c;  /* 0x100c272d4 */
    if (((0xdc06761 & ~ 0x0) != 0xafff0274 ) goto L_100c272f0;  /* 0x100c272dc */
    goto L_100c272e0;  /* 0x100c272dc */
    uint64_t v10_7324 = (0x187d8caf & ~ 0x7f5f2357) << 0x1 - 0x6722aff8 * 0x91def7c3 & ~ 0x218fe701 * (0x218fe701 & ~ (0x187d8caf & ~ 0x7f5f2357) << 0x1 - 0x6722aff8 * 0x91def7c3);  /* 0x100c27324 */
    uint64_t v9_7330 = (0x187d8caf & ~ 0x7f5f2357) << 0x1 - 0x6722aff8 * 0x91def7c3 | 0x218fe701 madd (0x187d8caf & ~ 0x7f5f2357) << 0x1 - 0x6722aff8 * 0x91def7c3 & 0x218fe701;  /* 0x100c27330 */
    *(uint64_t *)(frame + 0xe34) = ((v9_7330 + 0x826ff602) > 0x2d6d66f2 ? 1 : 0);  /* 0x100c27360 */
    if (((v9_7330 + 0x826ff602) > 0x2d6d66f2 ) goto L_100c272f0;  /* 0x100c27370 */
    goto L_100c27374;  /* 0x100c27370 */
    *(uint64_t *)(frame + 0x18) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10;  /* 0x100c27378 */
    *(uint64_t *)(frame + 0x28) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20;  /* 0x100c27384 */
    *(uint64_t *)(frame + 0x20) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20;  /* 0x100c27390 */
    *(uint64_t *)(frame + 0x10) = (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10 - 0x20 - 0x20 - 0x10;  /* 0x100c2739c */
    /* 0x100c273e4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe04) = ((0xed7bbfcb & ~ 0xa9205751) * 0xf869b58e >> 0x3e > 0x5e059134 ? 1 : 0);  /* 0x100c273fc */
    if (((0xed7bbfcb & ~ 0xa9205751) * 0xf869b58e >> 0x3e > 0x5e059134 ) goto L_100c27428;  /* 0x100c27424 */
    goto L_100c27454;  /* 0x100c27424 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000);  /* 0x100c2742c */
    id r_743c = [0x4008000000000213 numberWithBool:0x1];  /* 0x100c2743c */
    uint64_t t_7444 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_743c);  /* 0x100c27444 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = t_7444;  /* 0x100c27448 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint64_t *)(0x101930000);  /* 0x100c27450 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000);  /* 0x100c274a0 */
    id r_74b0 = [0x4008000000000213 numberWithBool:0x1];  /* 0x100c274b0 */
    uint64_t t_74b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_74b0);  /* 0x100c274b8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10) = t_74b8;  /* 0x100c274bc */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10 + 0x8) = *(uint64_t *)(0x101930000);  /* 0x100c274c4 */
    *(uint64_t *)(frame + 0xdf4) = 0x0;  /* 0x100c274c8 */
    goto L_100c274e0;  /* dispatch[0] */  /* 0x100c274dc */
    uint64_t t_74e4 = sub_100c25f74(t_74b8, @selector(numberWithBool:), 0x1, a3, a4, a5);  /* 0x100c274e4 */
    uint64_t t_74ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_74e4);  /* 0x100c274ec */
    uint64_t v9_753c = (0x468986eb & ~ 0x4b941ac) | (0x4b941ac & ~ 0x468986eb) ^ (0x468986eb & ~ 0x1865305) | (0x1865305 & ~ 0x468986eb) | ~ (0x4b941ac | ~ 0x1865305);  /* 0x100c2753c */
    *(uint64_t *)(frame + 0xdd4) = ((v9_753c ^ 0x308092a) + (0x9fff7f6f | ~ v9_753c) == 0x1ca8a88d ? 1 : 0);  /* 0x100c2756c */
    if (((v9_753c ^ 0x308092a) + (0x9fff7f6f | ~ v9_753c) == 0x1ca8a88d ) goto L_100c29034;  /* 0x100c2757c */
    goto L_100c29038;  /* 0x100c2757c */
    *(uint64_t *)(frame + 0xbd4) = ((0x16f96fe38 & ~ 0x59a145fa) | ~ (0x16f96fe38 | ~ 0x59a145fa) == 0x8ab92ce3 ? 1 : 0);  /* 0x100c275ec */
    *(uint64_t *)(frame + 0xbc4) = 0x0;  /* 0x100c27628 */
    goto L_100c28930;  /* dispatch[0] */  /* 0x100c2763c */
    _objc_release(0x10193c000);  /* 0x100c27644 */
    goto L_100c28ec4;  /* 0x100c27648 */
L_100c2764c:;
    *(uint64_t *)(0x10193c000) = *(uint64_t *)(0x79302eb8);  /* 0x100c27654 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x700ff4d0);  /* 0x100c2765c */
    *(uint64_t *)(0x0 + 0x8) = *(uint64_t *)(dispatch_table_101d4dbb8[0x0]);  /* 0x100c2765c */
    uint64_t v14_7694 = (0x9bf6de55 & ~ 0x101c72000) | ~ (0x9bf6de55 | ~ 0x101c72000) & 0x40575833 | ~ (0x9bf6de55 & ~ 0x101c72000) | ~ (0x9bf6de55 | ~ 0x101c72000) | 0x40575833;  /* 0x100c27694 */
    *(uint64_t *)(0x10193c000) = *(uint64_t *)(0x79302eb8);  /* 0x100c276b8 */
    *(uint64_t *)(0x0) = *(uint64_t *)(0x700ff4d0);  /* 0x100c276c0 */
    *(uint64_t *)(0x0 + 0x8) = *(uint64_t *)(dispatch_table_101d4dbb8[0x0]);  /* 0x100c276c0 */
    *(uint64_t *)(frame + 0x8a4) = ((v14_7694 | ~ 0x101c72000) < 0x17b011bd ? 1 : 0);  /* 0x100c276c8 */
    if (((v14_7694 | ~ 0x101c72000) < 0x17b011bd ) goto L_100c27660;  /* 0x100c276d8 */
    goto L_100c276dc;  /* 0x100c276d8 */
    id r_76e8 = [*(uint64_t *)(0x101930000 + 0x648) numberWithInt:0x100];  /* 0x100c276e8 */
    uint64_t t_76f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_76e8);  /* 0x100c276f0 */
    *(uint64_t *)(frame + 0x894) = ((0xbf27c7fa & ~ 0xaf01c74a) | 0xc211092c & 0xd6130d2f * 0x3b0c9057 < 0x1e9caab7 ? 1 : 0);  /* 0x100c27758 */
    if (((0xbf27c7fa & ~ 0xaf01c74a) | 0xc211092c & 0xd6130d2f * 0x3b0c9057 < 0x1e9caab7 ) goto L_100c2776c;  /* 0x100c27768 */
    goto L_100c27770;  /* 0x100c27768 */
    *(uint64_t *)(frame + 0x884) = 0x1;  /* 0x100c277cc */
    goto L_100c277e0;  /* dispatch[1] */  /* 0x100c277dc */
    uint64_t v10_7820 = (0xb54201de & ~ (0xbf96795e & ~ 0xcb7edbba - 0xbf96795e + 0x74e8a2e4)) | (0xbf96795e & ~ 0xcb7edbba - 0xbf96795e + 0x74e8a2e4) & ~ 0xb54201de;  /* 0x100c27820 */
    /* 0x100c2782c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x864) = ((v10_7820 >> 0x3e) + 0xd42588b2 < 0xe07ebc3 ? 1 : 0);  /* 0x100c27850 */
    if (((v10_7820 >> 0x3e) + 0xd42588b2 < 0xe07ebc3 ) goto L_100c28fcc;  /* 0x100c27868 */
    goto L_100c28fd4;  /* 0x100c27868 */
    *(uint64_t *)(frame + 0x6b4) = ((0xffffffff83f8bd96 | ~ 0x105ae4b6) madd 0x4fd896f5 > 0xaec0e67a ? 1 : 0);  /* 0x100c278bc */
    *(uint64_t *)(frame + 0x6a4) = 0x1;  /* 0x100c278e8 */
    goto L_100c28930;  /* dispatch[1] */  /* 0x100c278f8 */
    id r_7904 = objc_msgSend(0x10193c000, (frame + 0x0) - 0x10 - 0x10 - 0x10 - 0x10);  /* 0x100c27904 */
    goto L_100c279f4;  /* 0x100c27908 */
L_100c2790c:;
    *(uint64_t *)(frame + 0x5d4) = 0x1;  /* 0x100c2798c */
    /* 0x100c279c4: umull x15, w15, w13 */
    uint64_t v15_79d4 = (0xf231025a / 0xf2e8e3d5) - 0xf6116787 - 0x9d776e61 + 0xf6116787 >> 0x2 >> 0x30 + 0xed846ed3 - (0xf231025a / 0xf2e8e3d5) - 0xf6116787 - 0x9d776e61 + 0xf6116787 >> 0x2 >> 0x30 & 0xed846ed3;  /* 0x100c279d4 */
    *(uint64_t *)(frame + 0x5c4) = (v15_79d4 < 0x45565f37 ? 1 : 0);  /* 0x100c279e0 */
    if ((v15_79d4 < 0x45565f37 ) goto L_100c279a8;  /* 0x100c279f0 */
    goto L_100c27fa8;  /* 0x100c279f0 */
L_100c279f4:;
    *(uint64_t *)(frame + 0x5a4) = 0x0;  /* 0x100c27a34 */
    /* 0x100c27a74: umull x14, w14, w10 */
    /* 0x100c27a80: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x594) = ((0x769e313e & ~ 0xd4e49659) >> 0x3c + 0xf3d64c06 >> 0x3b > 0x477f6795 ? 1 : 0);  /* 0x100c27a90 */
    if (((0x769e313e & ~ 0xd4e49659) >> 0x3c + 0xf3d64c06 >> 0x3b > 0x477f6795 ) goto L_100c27a60;  /* 0x100c27aa0 */
    goto L_100c27aa4;  /* 0x100c27aa0 */
    *(uint64_t *)(0x0) = 0;  /* 0x100c27aa8 */
    *(uint64_t *)(frame + 0x564) = 0x1;  /* 0x100c27ad8 */
    *(uint64_t *)(frame + 0x554) = ((0x480a88f8 & ~ 0x6cd57748) << 0x1 - 0x24dfffb0 < 0x1bd5c7b2 ? 1 : 0);  /* 0x100c27b28 */
    if (((0x480a88f8 & ~ 0x6cd57748) << 0x1 - 0x24dfffb0 < 0x1bd5c7b2 ) goto L_100c27aec;  /* 0x100c27b38 */
    goto L_100c27b3c;  /* 0x100c27b38 */
    uint64_t t_7b44 = (uint64_t)_SecKeyCreateRandomKey(0x10193c000, 0x0, 0x100);  /* 0x100c27b44 */
    *(uint64_t *)(frame + 0x544) = 0;  /* 0x100c27b5c */
    goto *(0x8008a29a00c27b78);  /* unresolved indirect jump */  /* 0x100c27b74 */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x100c27bb0 */
    goto L_100c27c10;  /* dispatch[1] */  /* 0x100c27bc0 */
    *(uint64_t *)(frame + 0x534) = 0x1;  /* 0x100c27bfc */
    goto L_100c27c10;  /* dispatch[1] */  /* 0x100c27c0c */
    *(uint64_t *)(frame + 0x504) = ((*(uint64_t *)(0x0)) == 0x0 ? 1 : 0);  /* 0x100c27c18 */
    if (((*(uint64_t *)(0x0)) == 0x0 ) goto L_100c27c30;  /* 0x100c27c28 */
    goto L_100c27c2c;  /* 0x100c27c28 */
    _CFRelease(*(uint64_t *)(0x0), 0x0, 0x100);  /* 0x100c27c2c */
    *(uint64_t *)(frame + 0x474) = 0x0;  /* 0x100c27c38 */
    goto L_100c27c4c;  /* dispatch[0] */  /* 0x100c27c48 */
    /* 0x100c27c8c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x464) = ((0xa39ce7c9 & ~ 0xffffffff8990634c) | (0xffffffff8990634c & ~ 0xa39ce7c9) >> 0x3d != 0x6ab4af89 ? 1 : 0);  /* 0x100c27ca4 */
    *(uint64_t *)(frame + 0x454) = ((0xbfff7b45 & ~ 0x97fc3a05) & 0x89c16ea0 + (0xbfff7b45 & ~ 0x97fc3a05) | 0x89c16ea0 & 0x5997569c > 0x6155f1ac ? 1 : 0);  /* 0x100c27cf0 */
    uint64_t v14_7cf8 = dispatch_table_101d4e058[((0xbfff7b45 & ~ 0x97fc3a05) & 0x89c16ea0 + (0xbfff7b45 & ~ 0x97fc3a05) | 0x89c16ea0 & 0x5997569c > 0x6155f1ac ? 1 : 0)];  /* 0x100c27cf8 */
    goto *(v14_7cf8);  /* unresolved indirect jump */  /* 0x100c27d00 */
    _CFRelease(0x101930000, 0x0, 0x100);  /* 0x100c27d08 */
    *(uint64_t *)(frame + 0x444) = ((0x6afbdd97 & ~ 0xf4f0f14c) - (0xf4f0f14c & ~ 0x6afbdd97) + 0x972145e3 ^ 0xeed8876c + 0xdd19e87a > 0x82cacc3b ? 1 : 0);  /* 0x100c27d5c */
    *(uint64_t *)(frame + 0x434) = ((0x7e1ffdfc & ~ 0x160df1c8) + 0x879aaab7 | 0x64b5714c + 0x23e37162 < 0x2d2eea52 ? 1 : 0);  /* 0x100c27db0 */
    if (((0x7e1ffdfc & ~ 0x160df1c8) + 0x879aaab7 | 0x64b5714c + 0x23e37162 < 0x2d2eea52 ) goto L_100c27640;  /* 0x100c27dc0 */
    goto L_100c27d88;  /* 0x100c27dc0 */
    *(uint64_t *)(frame + 0x4e4) = ((0xe146a66c & ~ 0xadff44b9f8fcc7e0) | (0xadff44b9f8fcc7e0 & ~ 0xe146a66c) < 0xa86035e3 ? 1 : 0);  /* 0x100c27e5c */
    uint64_t v15_7ea4 = (0x601038f7 & ~ (0x56c33e9f / 0x49fabfd) + (0x2eafe9a9 & ~ (0x56c33e9f / 0x49fabfd) ^ 0x2eafe9a9 - 0x2eafe9a9)) | (0x56c33e9f / 0x49fabfd) + (0x2eafe9a9 & ~ (0x56c33e9f / 0x49fabfd) ^ 0x2eafe9a9 - 0x2eafe9a9) & ~ 0x601038f7;  /* 0x100c27ea4 */
    /* 0x100c27eb0: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x4d4) = ((v15_7ea4 ^ (0x601038f7 & ~ 0xab0ccf03) | (0xab0ccf03 & ~ 0x601038f7)) >> 0x3a == 0x95486e15 ? 1 : 0);  /* 0x100c27ec0 */
    uint64_t v15_7ec8 = dispatch_table_101d4e008[((v15_7ea4 ^ (0x601038f7 & ~ 0xab0ccf03) | (0xab0ccf03 & ~ 0x601038f7)) >> 0x3a == 0x95486e15 ? 1 : 0)];  /* 0x100c27ec8 */
    goto *(v15_7ec8);  /* unresolved indirect jump */  /* 0x100c27ed0 */
    *(uint64_t *)(frame + 0x4b4) = ((0xa5f17981 | ~ (0x320d8000 | ~ 0xea8280a2)) madd (0xa5f17981 & ~ (0x320d8000 | ~ 0xea8280a2)) != 0xf1782d21 ? 1 : 0);  /* 0x100c27f54 */
    *(uint64_t *)(frame + 0x4a4) = 0x0;  /* 0x100c27f94 */
    goto L_100c27fa8;  /* dispatch[0] */  /* 0x100c27fa4 */
    *(uint64_t *)(frame + 0x3f4) = 0x1;  /* 0x100c28024 */
    goto L_100c28f74;  /* dispatch[1] */  /* 0x100c28038 */
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(0x5a33410 + 0x318);  /* 0x100c28050 */
    id r_8054 = objc_msgSend(t_74b8, *(uint64_t *)(0x5a33410 + 0x318));  /* 0x100c28054 */
    goto L_100c2812c;  /* 0x100c2805c */
L_100c28060:;
    uint64_t v10_80b8 = ((0x6e6f3fed / 0xcf436dad) ^ 0xb7ae85ed & 0xd1d27c5f + (0x6e6f3fed / 0xcf436dad) ^ 0xb7ae85ed | 0xd1d27c5f & 0x831a47bd > 0x71bc85e3 ? 1 : 0);  /* 0x100c280b8 */
    *(uint64_t *)(frame + 0x8e4) = v10_80b8;  /* 0x100c280c0 */
    /* 0x100c28108: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x8d4) = ((0xff7fffdf & ~ 0x943d5bc1) >> 0x34 < 0x710aac3c ? 1 : 0);  /* 0x100c28118 */
    if (((0xff7fffdf & ~ 0x943d5bc1) >> 0x34 < 0x710aac3c ) goto L_100c28930;  /* 0x100c28128 */
    goto L_100c280e4;  /* 0x100c28128 */
L_100c2812c:;
    *(uint64_t *)(frame + 0x8b4) = ((0xbdbfd1a6 & ~ 0xb537d182) + 0xa55e9255 > 0xfd586de3 ? 1 : 0);  /* 0x100c28194 */
    if (((0xbdbfd1a6 & ~ 0xb537d182) + 0xa55e9255 > 0xfd586de3 ) goto L_100c2764c;  /* 0x100c281bc */
    goto L_100c27660;  /* 0x100c281bc */
    __Unwind_Resume(r_8054, *(uint64_t *)(0x5a33410 + 0x318), 0x100);  /* 0x100c281c4 */
    *(uint64_t *)(frame + 0x834) = 0x1;  /* 0x100c28238 */
    goto L_100c28254;  /* dispatch[1] */  /* 0x100c2824c */
    *(uint64_t *)(frame + 0x824) = 0x0;  /* 0x100c282a8 */
    goto L_100c282bc;  /* dispatch[0] */  /* 0x100c282b8 */
    id r_82cc = objc_msgSend(0x4008000000000212, 0x101930000);  /* 0x100c282cc */
    uint64_t t_82d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_82cc);  /* 0x100c282d4 */
    uint64_t v8_8314 = (0xab7c5682 | ~ 0xadd2fbf6b49dd106 + 0xadd2fbf6b49dd106) + 0x1 & ~ 0x2217fc5d | ~ (0xab7c5682 | ~ 0xadd2fbf6b49dd106 + 0xadd2fbf6b49dd106) + 0x1 | ~ 0x2217fc5d;  /* 0x100c28314 */
    /* 0x100c28324: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x814) = ((v8_8314 >> 0x3) >> 0x39 < 0x80ae3207 ? 1 : 0);  /* 0x100c2833c */
    *(uint64_t *)(frame + 0x804) = 0x1;  /* 0x100c28344 */
    goto *(0x8008a29a00c28358);  /* unresolved indirect jump */  /* 0x100c28354 */
    id r_8364 = objc_msgSend(t_82d4, r_8054);  /* 0x100c28364 */
    /* 0x100c2838c: eon w8, w8, w9 */
    /* 0x100c283b4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x7d4) = ((0xa307dc38 & ~ 0x40503c4f) + 0x287f4e06 >> 0x3b >= 0x4be65831 ? 1 : 0);  /* 0x100c283c8 */
    if (((0xa307dc38 & ~ 0x40503c4f) + 0x287f4e06 >> 0x3b >= 0x4be65831 ) goto L_100c295ac;  /* 0x100c283d8 */
    goto L_100c295b4;  /* 0x100c283d8 */
    _objc_release(t_82d4);  /* 0x100c283e4 */
    goto L_100c28470;  /* 0x100c283e8 */
L_100c283ec:;
    uint64_t v8_8420 = (0x43fa06ba & ~ 0x3cf34bfb) | (0x3cf34bfb & ~ 0x43fa06ba) + 0xdf536d55 - (0x43fa06ba & ~ 0x3cf34bfb) | (0x3cf34bfb & ~ 0x43fa06ba) & 0xdf536d55;  /* 0x100c28420 */
    *(uint64_t *)(frame + 0x674) = ((v8_8420 + 0xafb9c7ec) - (v8_8420 & 0xafb9c7ec) - 0x62eeee87 < 0xd1b3dea9 ? 1 : 0);  /* 0x100c28454 */
    *(uint64_t *)(frame + 0x664) = 0x1;  /* 0x100c2845c */
    goto *(0x8008a29a00c28470);  /* unresolved indirect jump */  /* 0x100c2846c */
L_100c28470:;
    uint64_t v8_84a4 = (0xe51c1c9b & ~ (0xefdbc9d7 & ~ 0x4ca3ea43) - (0x4ca3ea43 & ~ 0xefdbc9d7)) | (0xefdbc9d7 & ~ 0x4ca3ea43) - (0x4ca3ea43 & ~ 0xefdbc9d7) & ~ 0xe51c1c9b;  /* 0x100c284a4 */
    /* 0x100c284bc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x614) = ((v8_84a4 | 0x6d3d31ff) >> 0x36 != 0xd70b34f5 ? 1 : 0);  /* 0x100c284d4 */
    if (((v8_84a4 | 0x6d3d31ff) >> 0x36 != 0xd70b34f5 ) goto L_100c29e28;  /* 0x100c284e8 */
    goto L_100c29e20;  /* 0x100c284e8 */
    uint64_t v12_855c = (0xf6d1413e & ~ (0xdffd7ffd & ~ 0x57f45fec) & ~ 0x81974a4d << 0x1 - (0xdffd7ffd & ~ 0x57f45fec) ^ 0x81974a4d + 0x190239bd) | (0xdffd7ffd & ~ 0x57f45fec) & ~ 0x81974a4d << 0x1 - (0xdffd7ffd & ~ 0x57f45fec) ^ 0x81974a4d + 0x190239bd & ~ 0xf6d1413e;  /* 0x100c2855c */
    *(uint64_t *)(frame + 0x964) = (v12_855c > 0x3318434e ? 1 : 0);  /* 0x100c28570 */
    *(uint64_t *)(frame + 0x954) = 0x1;  /* 0x100c285b0 */
    goto L_100c2812c;  /* dispatch[1] */  /* 0x100c285c0 */
    id r_85d4 = objc_msgSend(0, t_82d4);  /* 0x100c285d4 */
    uint64_t t_85dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_85d4);  /* 0x100c285dc */
    *(uint64_t *)(frame + 0xd64) = 0x1;  /* 0x100c28640 */
    uint64_t v14_8684 = (0x8800804 | (0x18a20b0d & ~ 0xeccc7816) + 0xb0e348f) & 0xe399be0d + (0x8800804 | (0x18a20b0d & ~ 0xeccc7816) + 0xb0e348f) | 0xe399be0d;  /* 0x100c28684 */
    *(uint64_t *)(frame + 0xd54) = ((v14_8684 | 0xc2ee36c3) > 0xd5ec1ff6 ? 1 : 0);  /* 0x100c28694 */
    if (((v14_8684 | 0xc2ee36c3) > 0xd5ec1ff6 ) goto L_100c286a8;  /* 0x100c286a4 */
    goto L_100c2865c;  /* 0x100c286a4 */
    id r_86b0 = objc_msgSend(t_85dc, 0);  /* 0x100c286b0 */
    uint64_t v8_8704 = (0x734dbbeb / 0x8ac543e3) * 0x4e66af0 + 0x769fd321 - (0x734dbbeb / 0x8ac543e3) * 0x4e66af0 & 0x769fd321 | 0x78c2975 & ~ (0x734dbbeb / 0x8ac543e3) * 0x4e66af0 + 0x769fd321 - (0x734dbbeb / 0x8ac543e3) * 0x4e66af0 & 0x769fd321 ^ 0x78c2975;  /* 0x100c28704 */
    *(uint64_t *)(frame + 0xd44) = (v8_8704 < 0xe36c46be ? 1 : 0);  /* 0x100c28718 */
    if ((v8_8704 < 0xe36c46be ) goto L_100c29d0c;  /* 0x100c28728 */
    goto L_100c29d04;  /* 0x100c28728 */
    _objc_release(t_85dc);  /* 0x100c28734 */
    uint64_t v9_8778 = (0x2ad7507f75fcdbaa & ~ 0x2ad7507f75ccd302) | ~ 0xf6a64dff & (0xf6a64dff | ~ (0x2ad7507f75fcdbaa & ~ 0x2ad7507f75ccd302));  /* 0x100c28778 */
    *(uint64_t *)(frame + 0xb44) = ((v9_8778 * 0x8e5ff5d) == 0xd3294810 ? 1 : 0);  /* 0x100c2879c */
    *(uint64_t *)(frame + 0xb34) = ((0x155e211f | ~ 0x8fd0b2a7 + 0x8fd0b2a7) != 0xb1997fd4 ? 1 : 0);  /* 0x100c287dc */
    if (((0x155e211f | ~ 0x8fd0b2a7 + 0x8fd0b2a7) != 0xb1997fd4 ) goto L_100c288b4;  /* 0x100c287ec */
    goto L_100c287bc;  /* 0x100c287ec */
    /* 0x100c28818: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xb94) = ((0x3634e59b & ~ 0x0) | (0x0 & ~ 0x3634e59b) != 0xe1e7c707 ? 1 : 0);  /* 0x100c28850 */
    *(uint64_t *)(frame + 0xb84) = ((0xd707a447 & ~ 0xd8080779) | (0xd8080779 & ~ 0xd707a447) < 0x1cdbd273 ? 1 : 0);  /* 0x100c288a0 */
    if (((0xd707a447 & ~ 0xd8080779) | (0xd8080779 & ~ 0xd707a447) < 0x1cdbd273 ) goto L_100c288b4;  /* 0x100c288b0 */
    goto L_100c28878;  /* 0x100c288b0 */
    *(uint64_t *)(frame + 0xb14) = ((0x1b60b7ab96f2cade & ~ 0x10bc6605 - 0x36c16f571d4177b9) != 0x9198a288 ? 1 : 0);  /* 0x100c2891c */
    if (((0x1b60b7ab96f2cade & ~ 0x10bc6605 - 0x36c16f571d4177b9) != 0x9198a288 ) goto L_100c29d68;  /* 0x100c2892c */
    goto L_100c29d60;  /* 0x100c2892c */
    *(uint64_t *)(frame + 0x384) = ((0x1753a3cf & ~ 0xdc4f9782) + 0x378cef74 > 0x8d0a6b81 ? 1 : 0);  /* 0x100c28970 */
    if (((0x1753a3cf & ~ 0xdc4f9782) + 0x378cef74 > 0x8d0a6b81 ) goto L_100c28984;  /* 0x100c28980 */
    goto L_100c2898c;  /* 0x100c28980 */
    _objc_release(r_86b0);  /* 0x100c28988 */
    _objc_release(r_86b0);  /* 0x100c28990 */
    *(uint64_t *)(frame + 0x374) = 0x1;  /* 0x100c28998 */
    goto *(0x8008a29a00c281c0);  /* unresolved indirect jump */  /* 0x100c289a8 */
    /* 0x100c28a04: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc64) = 0x0;  /* 0x100c28a1c */
    goto L_100c28a30;  /* dispatch[0] */  /* 0x100c28a2c */
    /* 0x100c28a4c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xc54) = ((0x0 | ~ (0x2 | ~ 0xcd2a10b8)) | 0x6d82c471 != 0xfe9b7624 ? 1 : 0);  /* 0x100c28a80 */
    if (((0x0 | ~ (0x2 | ~ 0xcd2a10b8)) | 0x6d82c471 != 0xfe9b7624 ) goto L_100c28a94;  /* 0x100c28a90 */
    goto L_100c28a30;  /* 0x100c28a90 */
    /* 0x100c28ac4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xc34) = ((0xffffffff98569d87 & ~ 0xffffffff61ffd1fd) >> 0x1 >> 0x3b > 0xa9197f8a ? 1 : 0);  /* 0x100c28adc */
    *(uint64_t *)(frame + 0xc24) = 0;  /* 0x100c28ae0 */
    goto *(0x8008a29a00c28af4);  /* unresolved indirect jump */  /* 0x100c28af0 */
    *(uint64_t *)(frame + 0xc14) = (0 == 0x0 ? 1 : 0);  /* 0x100c28afc */
    if ((0 == 0x0 ) goto L_100c28bdc;  /* 0x100c28b0c */
    goto L_100c28b10;  /* 0x100c28b0c */
    *(uint64_t *)(frame + 0xc04) = ((0x7338ce7d | ~ 0x12aef841b + 0x12aef841b) + 0x1 < 0xc39ec6b8 ? 1 : 0);  /* 0x100c28b78 */
    *(uint64_t *)(frame + 0xbf4) = 0x0;  /* 0x100c28bc4 */
    goto L_100c28bd8;  /* dispatch[0] */  /* 0x100c28bd4 */
    _CFRelease(0, 0, t_74b8);  /* 0x100c28bd8 */
    uint64_t v8_8c30 = ((0xb0320076 / 0x6c6351d1) | 0x2b4b470f madd (0xb0320076 / 0x6c6351d1) & 0x2b4b470f madd 0x5306bb18 > 0x94ccb5a5 ? 1 : 0);  /* 0x100c28c30 */
    *(uint64_t *)(frame + 0xa74) = v8_8c30;  /* 0x100c28c34 */
    goto *(dispatch_101d4dc68[v8_8c30]);  /* table 101d4dc68, 64 entries; first: 0x100c28c48, 0x100c28c48, 0x100c28c5c, 0x100c28c48, 0x100c28d00, 0x100c28d00 ... */  /* 0x100c28c44 */
    *(uint64_t *)(frame + 0xa64) = 0;  /* 0x100c28c48 */
    goto *(0x8008a29a00c28c5c);  /* unresolved indirect jump */  /* 0x100c28c58 */
    /* 0x100c28c8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xa44) = ((0xff7fbef2 & ~ 0xf13f94b2) > 0x81b79895 ? 1 : 0);  /* 0x100c28cd4 */
    /* 0x100c28d0c: umull x14, w14, w10 */
    *(uint64_t *)(frame + 0xa34) = 0x0;  /* 0x100c28d24 */
    goto L_100c28d38;  /* dispatch[0] */  /* 0x100c28d34 */
    *(uint64_t *)(frame + 0xa24) = 0x1;  /* 0x100c28d40 */
    goto L_100c28dcc;  /* dispatch[1] */  /* 0x100c28d50 */
    uint64_t v10_8db4 = ((0x15f6610 & ~ 0x48d46f49) ^ 0x2e1a41dc + 0xa59ef4c4 - (0x15f6610 & ~ 0x48d46f49) ^ 0x2e1a41dc & 0xa59ef4c4 * 0xa202231 > 0x872d3655 ? 1 : 0);  /* 0x100c28db4 */
    *(uint64_t *)(frame + 0xa14) = v10_8db4;  /* 0x100c28db8 */
    goto *(dispatch_101d4dcb8[v10_8db4]);  /* table 101d4dcb8, 64 entries; first: 0x100c29dcc, 0x100c29dcc, 0x100c29dcc, 0x100c2981c, 0x100c29938, 0x100c29938 ... */  /* 0x100c28dc8 */
    /* 0x100c28e48: umull x13, w13, w14 */
    *(uint64_t *)(frame + 0x3b4) = 0x0;  /* 0x100c28e60 */
    *(uint64_t *)(frame + 0x3a4) = 0x0;  /* 0x100c28eac */
    goto L_100c28ec0;  /* dispatch[0] */  /* 0x100c28ebc */
L_100c28ec4:;
    _objc_release(r_86b0);  /* 0x100c28ec8 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100c28f08;  /* 0x100c28ee0 */
L_100c28ee4:;
    return 0x0;  /* 0x100c28f04 */
L_100c28f08:;
    ___stack_chk_fail(0x0, 0, t_74b8);  /* 0x100c28f08 */
    *(uint64_t *)(frame + 0x734) = 0;  /* 0x100c28f10 */
    goto *(0x8008a29a00c28f24);  /* unresolved indirect jump */  /* 0x100c28f20 */
    *(uint64_t *)(frame + 0x714) = 0x1;  /* 0x100c28f60 */
    goto L_100c29e98;  /* dispatch[1] */  /* 0x100c28f70 */
    _objc_release(0xe609ac8a);  /* 0x100c28f78 */
    _objc_release(0xe609ac8a);  /* 0x100c28fb4 */
    *(uint64_t *)(frame + 0x3e4) = 0x1;  /* 0x100c28fb8 */
    goto L_100c28930;  /* dispatch[1] */  /* 0x100c28fc8 */
    *(uint64_t *)(0x1 + 0x10) = *(uint64_t *)(0xc4fbb5b1);  /* 0x100c28fd0 */
    /* 0x100c28ff0: umull x11, w11, w12 */
    uint64_t v11_9004 = (0x2821f215 / 0x41913c43) >> 0x3d + dispatch_table_101d4e098[0x1] + (0x91158cac | ~ (0x2821f215 / 0x41913c43) >> 0x3d) + 0x1;  /* 0x100c29004 */
    *(uint64_t *)(0x1 + 0x10) = *(uint64_t *)(0xc4fbb5b1);  /* 0x100c2901c */
    *(uint64_t *)(frame + 0x854) = (v11_9004 > 0xf9ceea9c ? 1 : 0);  /* 0x100c29020 */
    if ((v11_9004 > 0xf9ceea9c ) goto L_100c28fcc;  /* 0x100c29030 */
    goto L_100c281c8;  /* 0x100c29030 */
    *(uint64_t *)(frame + 0xdc4) = ((0x16035bb69930d608 | dispatch_table_101d4e098[0x1]) ^ 0x28560a4e > 0xa210a6bd ? 1 : 0);  /* 0x100c29084 */
    if (((0x16035bb69930d608 | dispatch_table_101d4e098[0x1]) ^ 0x28560a4e > 0xa210a6bd ) goto L_100c29098;  /* 0x100c29094 */
    goto L_100c29034;  /* 0x100c29094 */
    *(uint64_t *)(frame + 0xda4) = 0x0;  /* 0x100c2910c */
    *(uint64_t *)(frame + 0xd94) = 0x1;  /* 0x100c29158 */
    goto L_100c285c4;  /* dispatch[1] */  /* 0x100c29168 */
    *(uint64_t *)(frame + 0x734) = 0;  /* 0x100c29170 */
    goto *(0x8008a29a00c28f24);  /* unresolved indirect jump */  /* 0x100c29180 */
    uint64_t v12_91b4 = (0xdaf157ef | ~ 0xf333b4bf) & ~ (0xdaf157ef & ~ 0xf333b4bf) - 0x101c72000 & ~ 0x8008a29a00c28f24 * (0x8008a29a00c28f24 & ~ (0xdaf157ef | ~ 0xf333b4bf) & ~ (0xdaf157ef & ~ 0xf333b4bf) - 0x101c72000);  /* 0x100c291b4 */
    uint64_t v11_91c0 = (0xdaf157ef | ~ 0xf333b4bf) & ~ (0xdaf157ef & ~ 0xf333b4bf) - 0x101c72000 | 0x8008a29a00c28f24 madd (0xdaf157ef | ~ 0xf333b4bf) & ~ (0xdaf157ef & ~ 0xf333b4bf) - 0x101c72000 & 0x8008a29a00c28f24;  /* 0x100c291c0 */
    *(uint64_t *)(frame + 0x914) = (v11_91c0 == 0x2512c4d0 ? 1 : 0);  /* 0x100c291d4 */
    if ((v11_91c0 == 0x2512c4d0 ) goto L_100c29184;  /* 0x100c291e4 */
    goto L_100c2803c;  /* 0x100c291e4 */
    _objc_release(0x0);  /* 0x100c291f0 */
    _objc_release(0x0);  /* 0x100c291f8 */
    *(uint64_t *)(frame + 0xd04) = a0;  /* 0x100c29200 */
    goto *(dispatch_101d4dac8[a0]);  /* table 101d4dac8, 64 entries; first: 0x100c29228, 0x100c292d4, 0x100c29364, 0x100c29360, 0x100c29364, 0x100c293d0 ... */  /* 0x100c29224 */
    uint64_t v13_9270 = (0x2e0d23ab & ~ 0x20b7313a) - (0x20b7313a & ~ 0x2e0d23ab) & ~ 0x19ba2188 * (0x19ba2188 & ~ (0x2e0d23ab & ~ 0x20b7313a) - (0x20b7313a & ~ 0x2e0d23ab));  /* 0x100c29270 */
    uint64_t v11_927c = (0x2e0d23ab & ~ 0x20b7313a) - (0x20b7313a & ~ 0x2e0d23ab) | 0x19ba2188 madd (0x2e0d23ab & ~ 0x20b7313a) - (0x20b7313a & ~ 0x2e0d23ab) & 0x19ba2188;  /* 0x100c2927c */
    /* 0x100c292a8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x924) = ((v11_927c | 0x7315fa2) madd (v11_927c & 0x7315fa2) >> 0x3d < 0xa55b8bde ? 1 : 0);  /* 0x100c292c0 */
    if (((v11_927c | 0x7315fa2) madd (v11_927c & 0x7315fa2) >> 0x3d < 0xa55b8bde ) goto L_100c29184;  /* 0x100c292d0 */
    goto L_100c29184;  /* 0x100c292d0 */
    uint64_t v10_9344 = ((0x1256d5ea4 | ~ 0xdb45b73c) & 0x1e99acc3 | (0x1256d5ea4 | ~ 0xdb45b73c) & ~ 0x1e99acc3 ^ 0x870888e | 0x740d6551 == 0x6788a36a ? 1 : 0);  /* 0x100c29344 */
    *(uint64_t *)(frame + 0xce4) = v10_9344;  /* 0x100c29348 */
    goto *(dispatch_101d4dad8[v10_9344]);  /* table 101d4dad8, 64 entries; first: 0x100c29364, 0x100c29360, 0x100c29364, 0x100c293d0, 0x100c29438, 0x100c29438 ... */  /* 0x100c2935c */
    *(uint64_t *)(*(uint64_t *)(0x5a33410 + 0x318)) = 0;  /* 0x100c29360 */
    *(uint64_t *)(*(uint64_t *)(0x5a33410 + 0x318)) = 0;  /* 0x100c293b8 */
    *(uint64_t *)(frame + 0xcd4) = ((0x20200642 | (0x3ed7e7ac & ~ 0x72a44667)) | 0x6010af91 < 0x9794f20c ? 1 : 0);  /* 0x100c293bc */
    if (((0x20200642 | (0x3ed7e7ac & ~ 0x72a44667)) | 0x6010af91 < 0x9794f20c ) goto L_100c293d0;  /* 0x100c293cc */
    goto L_100c29364;  /* 0x100c293cc */
    *(uint64_t *)(frame + 0xcb4) = 0x0;  /* 0x100c29424 */
    goto L_100c29438;  /* dispatch[0] */  /* 0x100c29434 */
    *(uint64_t *)(frame + 0xca4) = ((0x7b2eaf1e & ~ (0x790c8202 & ~ 0xffffffffb7f41315) | ~ 0x4a5c6a12) < 0xea897468 ? 1 : 0);  /* 0x100c29478 */
    if (((0x7b2eaf1e & ~ (0x790c8202 & ~ 0xffffffffb7f41315) | ~ 0x4a5c6a12) < 0xea897468 ) goto L_100c2948c;  /* 0x100c29488 */
    goto L_100c29438;  /* 0x100c29488 */
    uint64_t t_94a0 = (uint64_t)_SecAccessControlCreateWithFlags(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), *(uint64_t *)(0xc9f7c34d), 0x40000000);  /* 0x100c294a0 */
    *(uint64_t *)(frame + 0xc94) = ((0x57c07550 / 0xec1940b8) + 0x5799179b ^ 0xc20280a | 0xf3ddc7f0 < 0x6e9d1cce ? 1 : 0);  /* 0x100c29518 */
    if (((0x57c07550 / 0xec1940b8) + 0x5799179b ^ 0xc20280a | 0xf3ddc7f0 < 0x6e9d1cce ) goto L_100c29530;  /* 0x100c2952c */
    goto L_100c29530;  /* 0x100c2952c */
    uint64_t v13_9570 = (0x151b906 & ~ (0x242cd735 | ~ 0x1326750f4 + 0x1326750f4) - 0x3ac05ba9 + 0x126e2dd04 + 0x1) | (0x242cd735 | ~ 0x1326750f4 + 0x1326750f4) - 0x3ac05ba9 + 0x126e2dd04 + 0x1 & ~ 0x151b906;  /* 0x100c29570 */
    uint64_t v13_9580 = (v13_9570 ^ (0x151b906 & ~ 0xe7e2050b) | (0xe7e2050b & ~ 0x151b906)) | ~ (0x242cd735 | ~ 0x1326750f4 + 0x1326750f4) - 0x3ac05ba9 + 0x126e2dd04 + 0x1 | ~ 0xe7e2050b;  /* 0x100c29580 */
    *(uint64_t *)(frame + 0xc84) = (v13_9580 > 0xbef03567 ? 1 : 0);  /* 0x100c29598 */
    if ((v13_9580 > 0xbef03567 ) goto L_100c289ac;  /* 0x100c295a8 */
    goto L_100c29530;  /* 0x100c295a8 */
    _objc_release(0x1);  /* 0x100c295b0 */
    /* 0x100c295d4: umull x9, w8, w9 */
    _objc_release(0x1);  /* 0x100c29604 */
    *(uint64_t *)(frame + 0x7c4) = ((0 + (0xc5881d66 / 0xc6ac06ef)) - 0x0 + 0x0 + 0x9fe9cb7d > 0x98b811d4 ? 1 : 0);  /* 0x100c29608 */
    if (((0 + (0xc5881d66 / 0xc6ac06ef)) - 0x0 + 0x0 + 0x9fe9cb7d > 0x98b811d4 ) goto L_100c2961c;  /* 0x100c29618 */
    goto L_100c295ac;  /* 0x100c29618 */
    uint64_t v8_9670 = (0x41799e3d & ~ (0xbcce3d02 / 0x61d8dbe)) | (0xbcce3d02 / 0x61d8dbe) & ~ 0x41799e3d * 0xe2669d2f + (0x41799e3d & ~ (0xbcce3d02 / 0x61d8dbe)) | (0xbcce3d02 / 0x61d8dbe) & ~ 0x41799e3d * 0xe2669d2f ^ 0x365ab6a1;  /* 0x100c29670 */
    uint64_t v8_9674 = v8_9670 - (0x41799e3d & ~ (0xbcce3d02 / 0x61d8dbe)) | (0xbcce3d02 / 0x61d8dbe) & ~ 0x41799e3d * 0xe2669d2f & ~ 0x365ab6a1;  /* 0x100c29674 */
    *(uint64_t *)(frame + 0x7a4) = (v8_9674 < 0x563aee8 ? 1 : 0);  /* 0x100c29688 */
    if ((v8_9674 < 0x563aee8 ) goto L_100c2969c;  /* 0x100c29698 */
    goto L_100c296a4;  /* 0x100c29698 */
    _objc_release(0x10193c000);  /* 0x100c296a0 */
    uint64_t v9_96e0 = (0x1783d9cc87eb6cb1 & ~ 0x61587408) << 0x1 - 0x1783d9cce6b318b9 | ~ 0x19d9542f * (0x1783d9cc87eb6cb1 & ~ 0x61587408) << 0x1 - 0x1783d9cce6b318b9 & ~ 0x19d9542f;  /* 0x100c296e0 */
    uint64_t v8_96ec = (0x1783d9cc87eb6cb1 & ~ 0x61587408) << 0x1 - 0x1783d9cce6b318b9 | 0x19d9542f madd (0x1783d9cc87eb6cb1 & ~ 0x61587408) << 0x1 - 0x1783d9cce6b318b9 & 0x19d9542f;  /* 0x100c296ec */
    _objc_release(0x10193c000);  /* 0x100c29704 */
    *(uint64_t *)(frame + 0x794) = (v8_96ec > 0xf5ea6154 ? 1 : 0);  /* 0x100c29708 */
    if ((v8_96ec > 0xf5ea6154 ) goto L_100c296a4;  /* 0x100c29718 */
    goto L_100c2971c;  /* 0x100c29718 */
    *(uint64_t *)(frame + 0x774) = 0;  /* 0x100c2972c */
    uint64_t v15_9768 = (0x2afc2d13 & ~ 0xd37e9c60) | ~ (0x2afc2d13 | ~ 0xd37e9c60) | ~ 0x6db20208 * (0x2afc2d13 & ~ 0xd37e9c60) | ~ (0x2afc2d13 | ~ 0xd37e9c60) & ~ 0x6db20208;  /* 0x100c29768 */
    uint64_t v14_9774 = (0x2afc2d13 & ~ 0xd37e9c60) | ~ (0x2afc2d13 | ~ 0xd37e9c60) | 0x6db20208 madd (0x2afc2d13 & ~ 0xd37e9c60) | ~ (0x2afc2d13 | ~ 0xd37e9c60) & 0x6db20208;  /* 0x100c29774 */
    *(uint64_t *)(frame + 0x764) = ((v14_9774 - 0x5f84f66a) + 0x1e1c0048 < 0xf3668482 ? 1 : 0);  /* 0x100c29788 */
    if (((v14_9774 - 0x5f84f66a) + 0x1e1c0048 < 0xf3668482 ) goto L_100c2979c;  /* 0x100c29798 */
    goto L_100c29748;  /* 0x100c29798 */
    *(uint64_t *)(frame + 0x754) = a0;  /* 0x100c297a0 */
    goto *(dispatch_101d4de98[a0]);  /* table 101d4de98, 64 entries; first: 0x100c279f4, 0x100c297b4, 0x100c28f0c, 0x100c2916c, 0x100c28f24, 0x100c28f0c ... */  /* 0x100c297b0 */
    /* 0x100c297e8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x100c29800 */
    goto L_100c2916c;  /* dispatch[1] */  /* 0x100c29818 */
    /* 0x100c29854: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x9e4) = ((0xdda6901a / 0xf630395e) >> 0x3b * 0x8ac55e2e != 0x155f7db ? 1 : 0);  /* 0x100c29878 */
    if (((0xdda6901a / 0xf630395e) >> 0x3b * 0x8ac55e2e != 0x155f7db ) goto L_100c29938;  /* 0x100c29888 */
    goto L_100c29938;  /* 0x100c29888 */
    *(uint64_t *)(frame + 0x6e4) = 0x0;  /* 0x100c298d0 */
    /* 0x100c29914: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x6d4) = ((0x7601e0a8 & ~ 0x56060062) << 0x1 - 0x2007e0ca & 0xa11e0c7f | 0x1 >> 0x39 != 0x5f78325a ? 1 : 0);  /* 0x100c29924 */
    uint64_t v13_992c = dispatch_table_101d4def8[((0x7601e0a8 & ~ 0x56060062) << 0x1 - 0x2007e0ca & 0xa11e0c7f | 0x1 >> 0x39 != 0x5f78325a ? 1 : 0)];  /* 0x100c2992c */
    goto *(v13_992c);  /* unresolved indirect jump */  /* 0x100c29934 */
    /* 0x100c29960: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x9d4) = ((0x0 & ~ 0x101c72000) << 0x1 - 0x101c72000 > 0x54262469 ? 1 : 0);  /* 0x100c29988 */
    if (((0x0 & ~ 0x101c72000) << 0x1 - 0x101c72000 > 0x54262469 ) goto L_100c29938;  /* 0x100c29998 */
    goto L_100c2999c;  /* 0x100c29998 */
    *(uint64_t *)(frame + 0x9b4) = ((0xc1124e8f / 0x5fe424ef) + 0x2efc6cd5 - 0x2048168 - 0x5a9e642d + 0x2048168 | 0x4e434966 < 0x35df328a ? 1 : 0);  /* 0x100c29a10 */
    *(uint64_t *)(frame + 0x9a4) = ((0x6acbcd36 & ~ 0x4a83cd36) & 0x23704522 | (0x6acbcd36 & ~ 0x4a83cd36) & ~ 0x23704522 < 0x87476d51 ? 1 : 0);  /* 0x100c29a68 */
    uint64_t v15_9a70 = dispatch_table_101d4dd08[((0x6acbcd36 & ~ 0x4a83cd36) & 0x23704522 | (0x6acbcd36 & ~ 0x4a83cd36) & ~ 0x23704522 < 0x87476d51 ? 1 : 0)];  /* 0x100c29a70 */
    goto *(v15_9a70);  /* unresolved indirect jump */  /* 0x100c29a78 */
    *(uint64_t *)(frame + 0x18) = @selector(setObject:forKeyedSubscript:);  /* 0x100c29a80 */
    [r_86b0 setObject:(v8_96ec > 0xf5ea6154 ? 1 : 0) forKeyedSubscript:*(uint64_t *)(*(uint64_t *)(0x101931000 + 0x20))];  /* 0x100c29a88 */
    uint64_t v10_9b0c = ((0xaeda18c1 & ~ 0x22f6a84a) | (0x22f6a84a & ~ 0xaeda18c1) ^ 0x2a261504 | ~ (0x22f6a84a | ~ 0xc0b50fc4) & ~ 0x55c9caa1 < 0xdb60ff5d ? 1 : 0);  /* 0x100c29b0c */
    *(uint64_t *)(frame + 0x994) = v10_9b0c;  /* 0x100c29b10 */
    uint64_t v14_9b48 = (0x1da98689 & ~ 0xe99137b3) | (0xe99137b3 & ~ 0x1da98689) ^ 0xe7e6f14d + (0x1da98689 & ~ 0xe99137b3) | (0xe99137b3 & ~ 0x1da98689) & 0xe7e6f14d;  /* 0x100c29b48 */
    *(uint64_t *)(frame + 0x984) = ((v14_9b48 | 0xd8422dbc) ^ 0x9b4d4ae4 > 0xad516f53 ? 1 : 0);  /* 0x100c29b5c */
    if (((v14_9b48 | 0xd8422dbc) ^ 0x9b4d4ae4 > 0xad516f53 ) goto L_100c29b2c;  /* 0x100c29b6c */
    goto L_100c284ec;  /* 0x100c29b6c */
    /* 0x100c29bac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xad4) = 0x0;  /* 0x100c29be8 */
    uint64_t v14_9c24 = (0xdcd3c853 | ~ 0x177bd9252 + 0x177bd9252) + 0x1 | ~ 0xa935c9ea * (0xdcd3c853 | ~ 0x177bd9252 + 0x177bd9252) + 0x1 & ~ 0xa935c9ea;  /* 0x100c29c24 */
    uint64_t v13_9c30 = (0xdcd3c853 | ~ 0x177bd9252 + 0x177bd9252) + 0x1 | 0xa935c9ea madd (0xdcd3c853 | ~ 0x177bd9252 + 0x177bd9252) + 0x1 & 0xa935c9ea;  /* 0x100c29c30 */
    *(uint64_t *)(frame + 0xac4) = (v13_9c30 == 0xa4fa1949 ? 1 : 0);  /* 0x100c29c3c */
    if ((v13_9c30 == 0xa4fa1949 ) goto L_100c29c00;  /* 0x100c29c4c */
    goto L_100c29c50;  /* 0x100c29c4c */
    *(uint64_t *)(frame + 0xaa4) = 0x0;  /* 0x100c29cb0 */
    *(uint64_t *)(frame + 0xa94) = 0x1;  /* 0x100c29cf0 */
    goto L_100c28930;  /* dispatch[1] */  /* 0x100c29d00 */
    _objc_release(0x1);  /* 0x100c29d08 */
    _objc_release(0x1);  /* 0x100c29d48 */
    *(uint64_t *)(frame + 0xd34) = ((0xa050400 & ~ 0xec0ca88a) ^ 0x531ab84d > 0xfde86256 ? 1 : 0);  /* 0x100c29d4c */
    if (((0xa050400 & ~ 0xec0ca88a) ^ 0x531ab84d > 0xfde86256 ) goto L_100c29d04;  /* 0x100c29d5c */
    goto L_100c291e8;  /* 0x100c29d5c */
    _objc_release(0x10193c000);  /* 0x100c29d64 */
    _objc_release(0x10193c000);  /* 0x100c29db0 */
    *(uint64_t *)(frame + 0xb04) = 0x0;  /* 0x100c29db4 */
    goto L_100c29d60;  /* dispatch[0] */  /* 0x100c29dc8 */
    uint64_t v10_9df4 = (dispatch_table_101d4dc18[0x0] & ~ (0x1b4b8888 / 0x651143a4) + 0x1cd5d5e6) | (0x1b4b8888 / 0x651143a4) + 0x1cd5d5e6 & ~ dispatch_table_101d4dc18[0x0];  /* 0x100c29df4 */
    *(uint64_t *)(frame + 0xa04) = ((v10_9df4 & 0x4cc1f9e4) != 0xacfa26ea ? 1 : 0);  /* 0x100c29e0c */
    if (((v10_9df4 & 0x4cc1f9e4) != 0xacfa26ea ) goto L_100c2981c;  /* 0x100c29e1c */
    goto L_100c29dcc;  /* 0x100c29e1c */
    _objc_release(0x10193c000);  /* 0x100c29e24 */
    _objc_release(0x10193c000);  /* 0x100c29e80 */
    *(uint64_t *)(frame + 0x604) = 0x1;  /* 0x100c29e84 */
    goto L_100c29e20;  /* dispatch[1] */  /* 0x100c29e94 */
    /* 0x100c29ec0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x704) = ((0x1e5aa007 & ~ 0xd8872d79 - 0xe5382d85) >> 0x35 != 0x98d647c2 ? 1 : 0);  /* 0x100c29ed8 */
    if (((0x1e5aa007 & ~ 0xd8872d79 - 0xe5382d85) >> 0x35 != 0x98d647c2 ) goto L_100c2988c;  /* 0x100c29ee8 */
    goto L_100c29e98;  /* 0x100c29ee8 */
}

// ---- 0x100c29eec..0x100c2ab3c (788 insns) ----
uint64_t sub_100c29eec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x5a0];
    uint64_t r_a3f4;
    uint64_t r_a97c;
    uint64_t t_a3fc;
    uint64_t t_a8ac;
    uint64_t t_a8b4;
    uint64_t t_a984;
    uint64_t t_aa60;
    uint64_t v10_a798;
    uint64_t v14_a7fc;
    uint64_t v14_aa30;
    uint64_t v15_a5d0;
    uint64_t v15_aa24;
    uint64_t v23_aaa8;
    uint64_t v8_a228;
    uint64_t v8_a868;
    uint64_t v8_ab00;
    uint64_t v9_aaf8;
L_100c29eec:;
    *(uint64_t *)(frame + 0x324) = 0x101d4e0e8;  /* 0x100c29f18 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x100c29f74 */
    *(uint64_t *)(frame + 0x314) = 0x101d4e0f8;  /* 0x100c29f78 */
    *(uint64_t *)(frame + 0x304) = 0x101c73840;  /* 0x100c29f84 */
    *(uint64_t *)(frame + 0x300) = 0xda84;  /* 0x100c29f8c */
    *(uint64_t *)(frame + 0x2f4) = 0x101d4e108;  /* 0x100c29f98 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d4e118;  /* 0x100c29fa4 */
    *(uint64_t *)(frame + 0x2d4) = 0x101c73840;  /* 0x100c29fa8 */
    *(uint64_t *)(frame + 0x2d0) = 0xda87;  /* 0x100c29fb0 */
    *(uint64_t *)(frame + 0x2c4) = 0x101d4e128;  /* 0x100c29fbc */
    *(uint64_t *)(frame + 0x2b4) = 0x101d4e138;  /* 0x100c29fc8 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d4e148;  /* 0x100c29fd4 */
    *(uint64_t *)(frame + 0x294) = 0x101d4e158;  /* 0x100c29fe0 */
    *(uint64_t *)(frame + 0x284) = 0x101c73840;  /* 0x100c29fe4 */
    *(uint64_t *)(frame + 0x280) = 0xda8d;  /* 0x100c29fec */
    *(uint64_t *)(frame + 0x274) = 0x101d4e168;  /* 0x100c29ff8 */
    *(uint64_t *)(frame + 0x264) = 0x101d4e178;  /* 0x100c2a004 */
    *(uint64_t *)(frame + 0x254) = 0x101c73840;  /* 0x100c2a008 */
    *(uint64_t *)(frame + 0x250) = 0xda90;  /* 0x100c2a018 */
    *(uint64_t *)(frame + 0x244) = 0x101c73840;  /* 0x100c2a01c */
    *(uint64_t *)(frame + 0x240) = 0xda92;  /* 0x100c2a024 */
    *(uint64_t *)(frame + 0x234) = 0x101c73840;  /* 0x100c2a028 */
    *(uint64_t *)(frame + 0x230) = 0xda93;  /* 0x100c2a038 */
    *(uint64_t *)(frame + 0x224) = 0x101d4e188;  /* 0x100c2a03c */
    *(uint64_t *)(frame + 0x214) = 0x101d4e198;  /* 0x100c2a050 */
    *(uint64_t *)(frame + 0x204) = 0x101d4e1a8;  /* 0x100c2a054 */
    *(uint64_t *)(frame + 0x1f4) = 0x101d4e1b8;  /* 0x100c2a060 */
    *(uint64_t *)(frame + 0x1e4) = 0x101c73840;  /* 0x100c2a064 */
    *(uint64_t *)(frame + 0x1e0) = 0xda99;  /* 0x100c2a06c */
    *(uint64_t *)(frame + 0x1d4) = 0x101d4e1c8;  /* 0x100c2a080 */
    *(uint64_t *)(frame + 0x1c4) = 0x101d4e1d8;  /* 0x100c2a084 */
    *(uint64_t *)(frame + 0x1b4) = 0x101c73840;  /* 0x100c2a088 */
    *(uint64_t *)(frame + 0x1b0) = 0xda9c;  /* 0x100c2a098 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d4e1e8;  /* 0x100c2a09c */
    *(uint64_t *)(frame + 0x194) = 0x101d4e1f8;  /* 0x100c2a0a8 */
    *(uint64_t *)(frame + 0x184) = 0x101c73840;  /* 0x100c2a0ac */
    *(uint64_t *)(frame + 0x180) = 0xdaa0;  /* 0x100c2a0b4 */
    *(uint64_t *)(frame + 0x174) = 0x101d4e208;  /* 0x100c2a0c8 */
    *(uint64_t *)(frame + 0x164) = 0x101d4e218;  /* 0x100c2a0cc */
    *(uint64_t *)(frame + 0x154) = 0x101c73840;  /* 0x100c2a0d0 */
    *(uint64_t *)(frame + 0x150) = 0xdaac;  /* 0x100c2a0d8 */
    *(uint64_t *)(frame + 0x144) = 0x101c73840;  /* 0x100c2a0dc */
    *(uint64_t *)(frame + 0x140) = 0xdaa4;  /* 0x100c2a0e4 */
    *(uint64_t *)(frame + 0x134) = 0x101c73840;  /* 0x100c2a0e8 */
    *(uint64_t *)(frame + 0x130) = 0xdaac;  /* 0x100c2a0ec */
    *(uint64_t *)(frame + 0x124) = 0x101c73840;  /* 0x100c2a0f0 */
    *(uint64_t *)(frame + 0x120) = 0xdaa6;  /* 0x100c2a0f8 */
    *(uint64_t *)(frame + 0x114) = 0x101d4e228;  /* 0x100c2a104 */
    *(uint64_t *)(frame + 0x104) = 0x101d4e238;  /* 0x100c2a110 */
    *(uint64_t *)(frame + 0xf4) = 0x101c73840;  /* 0x100c2a114 */
    *(uint64_t *)(frame + 0xf0) = 0xdaa9;  /* 0x100c2a11c */
    *(uint64_t *)(frame + 0xe4) = 0x101d4e248;  /* 0x100c2a128 */
    *(uint64_t *)(frame + 0xd4) = 0x101d4e258;  /* 0x100c2a134 */
    *(uint64_t *)(frame + 0xc4) = 0x101c73840;  /* 0x100c2a138 */
    *(uint64_t *)(frame + 0xc0) = 0xdaac;  /* 0x100c2a13c */
    *(uint64_t *)(frame + 0xb4) = 0x101c73840;  /* 0x100c2a140 */
    *(uint64_t *)(frame + 0xb0) = 0xda82;  /* 0x100c2a148 */
    *(uint64_t *)(frame + 0xa4) = 0x101c73840;  /* 0x100c2a14c */
    *(uint64_t *)(frame + 0xa0) = 0xda85;  /* 0x100c2a154 */
    *(uint64_t *)(frame + 0x94) = 0x101c73840;  /* 0x100c2a158 */
    *(uint64_t *)(frame + 0x90) = 0xda88;  /* 0x100c2a160 */
    *(uint64_t *)(frame + 0x84) = 0x101c73840;  /* 0x100c2a164 */
    *(uint64_t *)(frame + 0x80) = 0xda8b;  /* 0x100c2a16c */
    *(uint64_t *)(frame + 0x74) = 0x101c73840;  /* 0x100c2a170 */
    *(uint64_t *)(frame + 0x70) = 0xda8e;  /* 0x100c2a178 */
    *(uint64_t *)(frame + 0x64) = 0x101c73840;  /* 0x100c2a17c */
    *(uint64_t *)(frame + 0x60) = 0xda94;  /* 0x100c2a184 */
    *(uint64_t *)(frame + 0x54) = 0x101c73840;  /* 0x100c2a188 */
    *(uint64_t *)(frame + 0x50) = 0xda97;  /* 0x100c2a190 */
    *(uint64_t *)(frame + 0x44) = 0x101c73840;  /* 0x100c2a194 */
    *(uint64_t *)(frame + 0x40) = 0xda9a;  /* 0x100c2a19c */
    *(uint64_t *)(frame + 0x34) = 0x101c73840;  /* 0x100c2a1a0 */
    *(uint64_t *)(frame + 0x30) = 0xda9d;  /* 0x100c2a1a8 */
    *(uint64_t *)(frame + 0x24) = 0x101c73840;  /* 0x100c2a1ac */
    *(uint64_t *)(frame + 0x20) = 0xdaa1;  /* 0x100c2a1b4 */
    *(uint64_t *)(frame + 0x14) = 0x101c73840;  /* 0x100c2a1b8 */
    *(uint64_t *)(frame + 0x10) = 0xdaa7;  /* 0x100c2a1c0 */
    *(uint64_t *)(frame + 0x4) = 0x101c73840;  /* 0x100c2a1c4 */
    *(uint64_t *)(frame + 0x0) = 0xdaaa;  /* 0x100c2a1cc */
    goto L_100c2a1f0;  /* dispatch[0] */  /* 0x100c2a1d4 */
    _NSSearchPathForDirectoriesInDomains(0x5, 0x1, 0x1);  /* 0x100c2a1e4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c2a1ec */
    uint64_t v8_a228 = (0xec73e6ba & ~ 0xd212a72b) * 0x97520851 | 0xf28d722e & ~ (0xec73e6ba & ~ 0xd212a72b) * 0x97520851 ^ 0xf28d722e * 0x83059256;  /* 0x100c2a228 */
    _NSSearchPathForDirectoriesInDomains(0x5, 0x1, 0x1);  /* 0x100c2a248 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100c2a250 */
    *(uint64_t *)(frame + 0x310) = (v8_a228 > 0x156d146c ? 1 : 0);  /* 0x100c2a254 */
    if ((v8_a228 > 0x156d146c ) goto L_100c2a268;  /* 0x100c2a264 */
    goto L_100c2a1f0;  /* 0x100c2a264 */
    *(uint64_t *)(frame + 0x2f0) = 0x1;  /* 0x100c2a2d0 */
    goto L_100c2a2e8;  /* dispatch[1] */  /* 0x100c2a2e4 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100c2a2fc */
    goto L_100c2a338;  /* dispatch[1] */  /* 0x100c2a30c */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100c2a324 */
    goto L_100c2a338;  /* dispatch[1] */  /* 0x100c2a334 */
    *(uint64_t *)(frame + 0x2c0) = ((0x1c38893fb | ~ 0x9d81e7d5) > 0xee43316e ? 1 : 0);  /* 0x100c2a384 */
    /* 0x100c2a3c8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x100c2a3dc */
    goto L_100c2a3f0;  /* dispatch[1] */  /* 0x100c2a3ec */
    id r_a3f4 = [0 firstObject:0x1];  /* 0x100c2a3f4 */
    uint64_t t_a3fc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a3f4);  /* 0x100c2a3fc */
    *(uint64_t *)(frame + 0x2a0) = ((0x8abdacf4 & ~ 0x7b146531) << 0x1 - 0xf1a9c9c5 + 0xa4c9295d ^ 0x246f5ba8 > 0xd2b0f38a ? 1 : 0);  /* 0x100c2a460 */
    *(uint64_t *)(frame + 0x290) = 0x1;  /* 0x100c2a4a4 */
    goto L_100c2a4b8;  /* dispatch[1] */  /* 0x100c2a4b4 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x100c2a4f0 */
    goto L_100c2a834;  /* dispatch[1] */  /* 0x100c2a500 */
    *(uint64_t *)(frame + 0x170) = 0x0;  /* 0x100c2a578 */
    uint64_t v15_a5d0 = (0xf0cca0aa & ~ 0x2800000) | (0x2800000 & ~ 0xf0cca0aa) ^ (0xf0cca0aa & ~ 0xdadc4cae) | (0xdadc4cae & ~ 0xf0cca0aa) | ~ (0x2800000 | ~ 0xdadc4cae);  /* 0x100c2a5d0 */
    /* 0x100c2a5d4: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x160) = ((v15_a5d0 >> 0x3e) == 0x8e8bfbc2 ? 1 : 0);  /* 0x100c2a5e4 */
    if (((v15_a5d0 >> 0x3e) == 0x8e8bfbc2 ) goto L_100c2a59c;  /* 0x100c2a5f8 */
    goto L_100c2aa54;  /* 0x100c2a5f8 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x100c2a654 */
    goto L_100c2aa6c;  /* dispatch[1] */  /* 0x100c2a664 */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x100c2a6bc */
    goto L_100c2aad8;  /* dispatch[1] */  /* 0x100c2a6cc */
    *(uint64_t *)(frame + 0x110) = 0;  /* 0x100c2a6dc */
    goto *(0x8008c8a800c2a6f8);  /* unresolved indirect jump */  /* 0x100c2a6ec */
    _objc_release(0x910d8a4e);  /* 0x100c2a6f4 */
    _objc_release(0x910d8a4e);  /* 0x100c2a73c */
    *(uint64_t *)(frame + 0x100) = ((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37 + 0x2fd8b0fc | 0xb5feadfe < 0x3ef46b20 ? 1 : 0);  /* 0x100c2a740 */
    if (((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37 + 0x2fd8b0fc | 0xb5feadfe < 0x3ef46b20 ) goto L_100c2a6f8;  /* 0x100c2a750 */
    goto L_100c2a754;  /* 0x100c2a750 */
    uint64_t v10_a798 = (0xbab78ddf / 0x6497430) & ~ (0xbab78ddf / 0x6497430) ^ 0xac125e06 + 0xb1c5a1b6 - (0xbab78ddf / 0x6497430) & ~ (0xbab78ddf / 0x6497430) ^ 0xac125e06 & 0xb1c5a1b6;  /* 0x100c2a798 */
    *(uint64_t *)(frame + 0xe0) = ((v10_a798 + 0x88d2894a) > 0x3e48c805 ? 1 : 0);  /* 0x100c2a7b8 */
    uint64_t v14_a7fc = ((0xfc1ea979 / 0x6bc105c4) + 0xcbf0eda8 - (0xfc1ea979 / 0x6bc105c4) & 0xcbf0eda8 * 0xa9617a41 | ~ 0x48008ed4 != 0x6dc04106 ? 1 : 0);  /* 0x100c2a7fc */
    *(uint64_t *)(frame + 0xd0) = v14_a7fc;  /* 0x100c2a800 */
    goto *(dispatch_101d4e258[v14_a7fc]);  /* table 101d4e258, 64 entries; first: 0x100c2a7d4, 0x100c2aa54, 0x100c2ae84, 0x100c2ae84, 0x100c2ae84, 0x100c2aeec ... */  /* 0x100c2a810 */
    return 0xf0cca0aa & ~ 0xdadc4cae;  /* 0x100c2a830 */
    _objc_release(0x910d8a4e);  /* 0x100c2a838 */
    /* 0x100c2a858: umull x8, w8, w9 */
    uint64_t v8_a868 = (0x6bded5b4 / 0xdb09d05) >> 0x3e ^ (0xf0cca0aa & ~ 0xdadc4cae) + (0x6bded5b4 / 0xdb09d05) >> 0x3e & (0xf0cca0aa & ~ 0xdadc4cae);  /* 0x100c2a868 */
    _objc_release(0x910d8a4e);  /* 0x100c2a880 */
    *(uint64_t *)(frame + 0x590) = (v8_a868 == 0x8f6bfb69 ? 1 : 0);  /* 0x100c2a884 */
    if ((v8_a868 == 0x8f6bfb69 ) goto L_100c2a834;  /* 0x100c2a894 */
    goto L_100c2a898;  /* 0x100c2a894 */
    uint64_t t_a8ac = sub_100a136f4(0x1018e4260, 0x91, 0x1, a3, a4, a5);  /* 0x100c2a8ac */
    uint64_t t_a8b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a8ac);  /* 0x100c2a8b4 */
    *(uint64_t *)(frame + 0x550) = ((0x3fedb3ff & ~ 0x334922ac) + 0x42b7507c & ~ 0x87854d67 - 0x8c112b7 > 0x7e00150 ? 1 : 0);  /* 0x100c2a918 */
    *(uint64_t *)(frame + 0x540) = 0x1;  /* 0x100c2a960 */
    goto L_100c2a974;  /* dispatch[1] */  /* 0x100c2a970 */
    id r_a97c = [0xe5fe6ef6 stringByAppendingPathComponent:t_a8b4];  /* 0x100c2a97c */
    uint64_t t_a984 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_a97c);  /* 0x100c2a984 */
    /* 0x100c2a9c4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x530) = ((0x8d0f46dc / 0x7abc5f00) + 0x3890ad64 >> 0x3f != 0xafcc20aa ? 1 : 0);  /* 0x100c2a9dc */
    uint64_t v15_aa24 = (0x1ceb77d9b0538cac & ~ 0xa03f9309) << 0x1 - 0x1ceb77d9106c1fa5 * 0x5181d7dc | ~ 0x51ae99c * (0x1ceb77d9b0538cac & ~ 0xa03f9309) << 0x1 - 0x1ceb77d9106c1fa5 * 0x5181d7dc & ~ 0x51ae99c;  /* 0x100c2aa24 */
    uint64_t v14_aa30 = (0x1ceb77d9b0538cac & ~ 0xa03f9309) << 0x1 - 0x1ceb77d9106c1fa5 * 0x5181d7dc | 0x51ae99c madd (0x1ceb77d9b0538cac & ~ 0xa03f9309) << 0x1 - 0x1ceb77d9106c1fa5 * 0x5181d7dc & 0x51ae99c;  /* 0x100c2aa30 */
    *(uint64_t *)(frame + 0x520) = (v14_aa30 < 0xe94944a4 ? 1 : 0);  /* 0x100c2aa3c */
    if ((v14_aa30 < 0xe94944a4 ) goto L_100c2a668;  /* 0x100c2aa4c */
    goto L_100c2a9f8;  /* 0x100c2aa4c */
    _objc_release(0xe5fe6ef6);  /* 0x100c2aa58 */
    uint64_t t_aa60 = (uint64_t)__Unwind_Resume(t_a984, @selector(stringByAppendingPathComponent:), t_a8b4);  /* 0x100c2aa60 */
    _objc_autoreleaseReturnValue(t_a984);  /* 0x100c2aa68 */
    uint64_t v23_aaa8 = ((0xe5fe6ef6 & ~ 0x5be3a48) | (0x5be3a48 & ~ 0xe5fe6ef6) ^ (0xe5fe6ef6 & ~ t_a8b4) | (t_a8b4 & ~ 0xe5fe6ef6) == 0x46a455fe ? 1 : 0);  /* 0x100c2aaa8 */
    _objc_autoreleaseReturnValue(t_a984);  /* 0x100c2aab0 */
    *(uint64_t *)(frame + 0x4c0) = v23_aaa8;  /* 0x100c2aab4 */
    goto *(dispatch_101d4e1f8[v23_aaa8]);  /* table 101d4e1f8, 64 entries; first: 0x100c2a814, 0x100c2aa64, 0x100c2a59c, 0x100c2a59c, 0x100c2aa54, 0x100c2a59c ... */  /* 0x100c2aac4 */
    _objc_release(t_a8b4);  /* 0x100c2aacc */
    _objc_release(0xe5fe6ef6);  /* 0x100c2aad4 */
    uint64_t v9_aaf8 = (v23_aaa8 + 0x594f48b6699a6580) - (v23_aaa8 & 0x594f48b6699a6580) & ((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37 + 0x2fd8b0fc | 0xb5feadfe < 0x3ef46b20 ? 1 : 0);  /* 0x100c2aaf8 */
    uint64_t v8_ab00 = (v23_aaa8 + 0x594f48b6699a6580) - (v23_aaa8 & 0x594f48b6699a6580) | ~ ((0x9eb618f9 / 0x4be5afb1) | 0xdda7ce37 + 0x2fd8b0fc | 0xb5feadfe < 0x3ef46b20 ? 1 : 0);  /* 0x100c2ab00 */
    _objc_release(t_a8b4);  /* 0x100c2ab1c */
    _objc_release(0xe5fe6ef6);  /* 0x100c2ab24 */
    *(uint64_t *)(frame + 0x4f0) = ((v9_aaf8 | ~ v8_ab00) != 0x37d7625d ? 1 : 0);  /* 0x100c2ab28 */
    if (((v9_aaf8 | ~ v8_ab00) != 0x37d7625d ) goto L_100c2a5fc;  /* 0x100c2ab38 */
    goto L_100c2aac8;  /* 0x100c2ab38 */
}

// ---- 0x100c2ab3c..0x100c2b9d4 (934 insns) ----
uint64_t sub_100c2ab3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x620];
    uint64_t r_b170;
    uint64_t r_b338;
    uint64_t r_b6d0;
    uint64_t t_afbc;
    uint64_t t_afc4;
    uint64_t t_b178;
    uint64_t v10_b920;
    uint64_t v11_b51c;
    uint64_t v11_b924;
    uint64_t v13_b510;
    uint64_t v14_b148;
    uint64_t v14_b614;
    uint64_t v15_b58c;
    uint64_t v25_b89c;
    uint64_t v8_b388;
    uint64_t v8_b39c;
    uint64_t v8_b46c;
    uint64_t v8_b934;
    uint64_t v9_b0e0;
    uint64_t v9_b74c;
L_100c2ab3c:;
    *(uint64_t *)(frame + 0x3b0) = 0xdab9;  /* 0x100c2ab74 */
    _objc_retain(a0);  /* 0x100c2ab78 */
    *(uint64_t *)(frame + 0x3a4) = 0x101d4e268;  /* 0x100c2ab8c */
    *(uint64_t *)(frame + 0x394) = 0x101d4e278;  /* 0x100c2ab90 */
    *(uint64_t *)(frame + 0x380) = 0xdabc;  /* 0x100c2aba4 */
    *(uint64_t *)(frame + 0x374) = 0x101d4e288;  /* 0x100c2aba8 */
    *(uint64_t *)(frame + 0x364) = 0x101d4e298;  /* 0x100c2abbc */
    *(uint64_t *)(frame + 0x354) = 0x101d4e2a8;  /* 0x100c2abc0 */
    *(uint64_t *)(frame + 0x344) = 0x101d4e2b8;  /* 0x100c2abcc */
    *(uint64_t *)(frame + 0x330) = 0xdac2;  /* 0x100c2abd8 */
    *(uint64_t *)(frame + 0x320) = 0xdac3;  /* 0x100c2abec */
    *(uint64_t *)(frame + 0x314) = 0x101d4e2c8;  /* 0x100c2abf0 */
    *(uint64_t *)(frame + 0x304) = 0x101d4e2d8;  /* 0x100c2ac04 */
    *(uint64_t *)(frame + 0x2f4) = 0x101d4e2e8;  /* 0x100c2ac08 */
    *(uint64_t *)(frame + 0x2e4) = 0x101d4e2f8;  /* 0x100c2ac14 */
    *(uint64_t *)(frame + 0x2d0) = 0xdac9;  /* 0x100c2ac20 */
    *(uint64_t *)(frame + 0x2c0) = 0xdaca;  /* 0x100c2ac34 */
    *(uint64_t *)(frame + 0x2b4) = 0x101d4e308;  /* 0x100c2ac38 */
    *(uint64_t *)(frame + 0x2a4) = 0x101d4e318;  /* 0x100c2ac4c */
    *(uint64_t *)(frame + 0x294) = 0x101d4e328;  /* 0x100c2ac50 */
    *(uint64_t *)(frame + 0x284) = 0x101d4e338;  /* 0x100c2ac5c */
    *(uint64_t *)(frame + 0x270) = 0xdad0;  /* 0x100c2ac68 */
    *(uint64_t *)(frame + 0x264) = 0x101d4e348;  /* 0x100c2ac7c */
    *(uint64_t *)(frame + 0x254) = 0x101d4e358;  /* 0x100c2ac80 */
    *(uint64_t *)(frame + 0x240) = 0xdad3;  /* 0x100c2ac8c */
    *(uint64_t *)(frame + 0x230) = 0xdad5;  /* 0x100c2ac98 */
    *(uint64_t *)(frame + 0x220) = 0xdad6;  /* 0x100c2acac */
    *(uint64_t *)(frame + 0x214) = 0x101d4e368;  /* 0x100c2acb0 */
    *(uint64_t *)(frame + 0x204) = 0x101d4e378;  /* 0x100c2acbc */
    *(uint64_t *)(frame + 0x1f0) = 0xdada;  /* 0x100c2acc8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101d4e388;  /* 0x100c2acdc */
    *(uint64_t *)(frame + 0x1d4) = 0x101d4e398;  /* 0x100c2ace0 */
    *(uint64_t *)(frame + 0x1c0) = 0xdaea;  /* 0x100c2acec */
    *(uint64_t *)(frame + 0x1b0) = 0xdade;  /* 0x100c2acf8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101d4e3a8;  /* 0x100c2ad0c */
    *(uint64_t *)(frame + 0x194) = 0x101d4e3b8;  /* 0x100c2ad10 */
    *(uint64_t *)(frame + 0x180) = 0xdae4;  /* 0x100c2ad1c */
    *(uint64_t *)(frame + 0x170) = 0xdae2;  /* 0x100c2ad28 */
    *(uint64_t *)(frame + 0x160) = 0xdae3;  /* 0x100c2ad34 */
    *(uint64_t *)(frame + 0x150) = 0xdae4;  /* 0x100c2ad3c */
    *(uint64_t *)(frame + 0x140) = 0xdaea;  /* 0x100c2ad44 */
    *(uint64_t *)(frame + 0x130) = 0xdae6;  /* 0x100c2ad50 */
    *(uint64_t *)(frame + 0x124) = 0x101d4e3c8;  /* 0x100c2ad5c */
    *(uint64_t *)(frame + 0x114) = 0x101d4e3d8;  /* 0x100c2ad68 */
    *(uint64_t *)(frame + 0x100) = 0xdae9;  /* 0x100c2ad74 */
    *(uint64_t *)(frame + 0xf0) = 0xdaea;  /* 0x100c2ad84 */
    *(uint64_t *)(frame + 0xe4) = 0x101d4e3e8;  /* 0x100c2ad88 */
    *(uint64_t *)(frame + 0xd4) = 0x101d4e3f8;  /* 0x100c2ad94 */
    *(uint64_t *)(frame + 0xc0) = 0xdaba;  /* 0x100c2ada0 */
    *(uint64_t *)(frame + 0xb0) = 0xdabd;  /* 0x100c2adac */
    *(uint64_t *)(frame + 0xa0) = 0xdac0;  /* 0x100c2adb8 */
    *(uint64_t *)(frame + 0x90) = 0xdac4;  /* 0x100c2adc4 */
    *(uint64_t *)(frame + 0x80) = 0xdac7;  /* 0x100c2add0 */
    *(uint64_t *)(frame + 0x70) = 0xdacb;  /* 0x100c2addc */
    *(uint64_t *)(frame + 0x60) = 0xdace;  /* 0x100c2ade8 */
    *(uint64_t *)(frame + 0x50) = 0xdad1;  /* 0x100c2adf4 */
    *(uint64_t *)(frame + 0x40) = 0xdad7;  /* 0x100c2ae00 */
    *(uint64_t *)(frame + 0x30) = 0xdadb;  /* 0x100c2ae0c */
    *(uint64_t *)(frame + 0x20) = 0xdadf;  /* 0x100c2ae18 */
    *(uint64_t *)(frame + 0x10) = 0xdae7;  /* 0x100c2ae24 */
    *(uint64_t *)(frame + 0x0) = 0xdaeb;  /* 0x100c2ae4c */
    *(uint64_t *)(frame + 0x3a0) = 0x1;  /* 0x100c2ae70 */
    goto L_100c2ae84;  /* dispatch[1] */  /* 0x100c2ae80 */
    /* 0x100c2aeb8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x390) = ((0xdcf1898f | ~ 0x0 + 0x0) != 0xb1aa359f ? 1 : 0);  /* 0x100c2aed8 */
    if (((0xdcf1898f | ~ 0x0 + 0x0) != 0xb1aa359f ) goto L_100c2aeec;  /* 0x100c2aee8 */
    goto L_100c2ae84;  /* 0x100c2aee8 */
    /* 0x100c2af44: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x370) = 0x0;  /* 0x100c2af5c */
    *(uint64_t *)(frame + 0x360) = ((0x7aaf35d / 0x850bf31d) + 0xc13f61bd - 0xc7cf7ad3 + 0x1 & 0x8cf3f07e < 0xa41e902b ? 1 : 0);  /* 0x100c2afa0 */
    if (((0x7aaf35d / 0x850bf31d) + 0xc13f61bd - 0xc7cf7ad3 + 0x1 & 0x8cf3f07e < 0xa41e902b ) goto L_100c2afb4;  /* 0x100c2afb0 */
    goto L_100c2af7c;  /* 0x100c2afb0 */
    uint64_t t_afbc = sub_100a136f4(0x1018e4586, 0x91, a2, a3, a4, a5);  /* 0x100c2afbc */
    uint64_t t_afc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_afbc);  /* 0x100c2afc4 */
    /* 0x100c2aff8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x350) = ((0x0 & ~ 0x9aee81de) & 0xb6088ee1 | 0x8e6011e > 0xdd0fc783 ? 1 : 0);  /* 0x100c2b038 */
    *(uint64_t *)(frame + 0x340) = ((0x2d4dd67f5 & ~ 0x254dc26f5) * 0xbc0e641a != 0x79ade829 ? 1 : 0);  /* 0x100c2b084 */
    if (((0x2d4dd67f5 & ~ 0x254dc26f5) * 0xbc0e641a != 0x79ade829 ) goto L_100c2b098;  /* 0x100c2b094 */
    goto L_100c2b05c;  /* 0x100c2b094 */
    uint64_t v9_b0e0 = (0x1788ca45 & ~ 0x8f6f2564 - 0xb070b966) * 0x43366c4c & ~ (0x1788ca45 & ~ 0x8f6f2564 - 0xb070b966) * 0x43366c4c ^ 0xf61fc30b;  /* 0x100c2b0e0 */
    *(uint64_t *)(frame + 0x310) = ((v9_b0e0 + 0x8308d214) > 0xf1d94ddc ? 1 : 0);  /* 0x100c2b100 */
    uint64_t v14_b148 = (0x43b68fca & ~ (0x231d3f1 & ~ 0x56684c23) - (0x56684c23 & ~ 0x231d3f1) + 0x4878ab6 | 0x7b598c6a) | (0x231d3f1 & ~ 0x56684c23) - (0x56684c23 & ~ 0x231d3f1) + 0x4878ab6 | 0x7b598c6a & ~ 0x43b68fca;  /* 0x100c2b148 */
    *(uint64_t *)(frame + 0x300) = (v14_b148 == 0x71a61075 ? 1 : 0);  /* 0x100c2b154 */
    if ((v14_b148 == 0x71a61075 ) goto L_100c2b124;  /* 0x100c2b164 */
    goto L_100c2b168;  /* 0x100c2b164 */
    id r_b170 = [t_afc4 dataUsingEncoding:0x4];  /* 0x100c2b170 */
    uint64_t t_b178 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b170);  /* 0x100c2b178 */
    *(uint64_t *)(frame + 0x2f0) = 0x0;  /* 0x100c2b1e8 */
    *(uint64_t *)(frame + 0x2e0) = 0x1;  /* 0x100c2b240 */
    goto L_100c2b254;  /* dispatch[1] */  /* 0x100c2b250 */
    /* 0x100c2b290: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2b0) = 0x1;  /* 0x100c2b2bc */
    /* 0x100c2b300: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2a0) = ((0xa05f21f6 & ~ 0xc98e8952) < 0xeabf01ea ? 1 : 0);  /* 0x100c2b320 */
    if (((0xa05f21f6 & ~ 0xc98e8952) < 0xeabf01ea ) goto L_100c2b334;  /* 0x100c2b330 */
    goto L_100c2b2dc;  /* 0x100c2b330 */
    id r_b338 = [t_b178 mutableCopy:0x4];  /* 0x100c2b338 */
    /* 0x100c2b364: eon w9, w9, w10 */
    uint64_t v8_b388 = (0x2a742fa9 | ~ 0x68c0681d) & ~ (0x2a742fa9 | ~ 0x68c0681d) & 0x477dff43 + (0x2a742fa9 | ~ 0x68c0681d) & ~ (0x2a742fa9 | ~ 0x68c0681d) & 0x477dff43 ^ 0xbab1ed1;  /* 0x100c2b388 */
    uint64_t v8_b39c = ((v8_b388 - (0x2a742fa9 | ~ 0x68c0681d) & ~ (0x2a742fa9 | ~ 0x68c0681d) & 0x477dff43 & ~ 0xbab1ed1) == 0x7c382aab ? 1 : 0);  /* 0x100c2b39c */
    *(uint64_t *)(frame + 0x290) = v8_b39c;  /* 0x100c2b3a0 */
    goto *(dispatch_101d4e328[v8_b39c]);  /* table 101d4e328, 64 entries; first: 0x100c2b3bc, 0x100c2b3b4, 0x100c2b3bc, 0x100c2b420, 0x100c2b654, 0x100c2b65c ... */  /* 0x100c2b3b0 */
    _objc_release(t_b178);  /* 0x100c2b3b8 */
    _objc_release(t_b178);  /* 0x100c2b408 */
    *(uint64_t *)(frame + 0x280) = ((0x983dd8d0 / 0xb9f54284) | 0x3649c187 + 0x97c122d1 ^ 0x6a6f5fd2 > 0x6acd6506 ? 1 : 0);  /* 0x100c2b40c */
    if (((0x983dd8d0 / 0xb9f54284) | 0x3649c187 + 0x97c122d1 ^ 0x6a6f5fd2 > 0x6acd6506 ) goto L_100c2b420;  /* 0x100c2b41c */
    goto L_100c2b3bc;  /* 0x100c2b41c */
    uint64_t v8_b46c = (0xb717c45 & ~ 0xa26c19e9) | (0xa26c19e9 & ~ 0xb717c45) ^ (0xb717c45 & ~ 0xf11eddcd) | (0xf11eddcd & ~ 0xb717c45) | 0xde6e65e0;  /* 0x100c2b46c */
    /* 0x100c2b478: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x260) = ((v8_b46c >> 0x3e) + 0xcbe00237 > 0x5d3f2a52 ? 1 : 0);  /* 0x100c2b49c */
    if (((v8_b46c >> 0x3e) + 0xcbe00237 > 0x5d3f2a52 ) goto L_100c2b65c;  /* 0x100c2b4ac */
    goto L_100c2b654;  /* 0x100c2b4ac */
    _objc_release(0x7a4521b7);  /* 0x100c2b4b8 */
    goto L_100c2b5ac;  /* 0x100c2b4bc */
L_100c2b4c0:;
    uint64_t v13_b510 = (0x60d4b8a3 & ~ 0x1f975410) << 0x1 - 0x7f43ecb3 | ~ 0x359b37af * (0x60d4b8a3 & ~ 0x1f975410) << 0x1 - 0x7f43ecb3 & ~ 0x359b37af;  /* 0x100c2b510 */
    uint64_t v11_b51c = (0x60d4b8a3 & ~ 0x1f975410) << 0x1 - 0x7f43ecb3 | 0x359b37af madd (0x60d4b8a3 & ~ 0x1f975410) << 0x1 - 0x7f43ecb3 & 0x359b37af;  /* 0x100c2b51c */
    *(uint64_t *)(frame + 0x1a0) = ((v11_b51c | 0xd3bb23a) ^ 0x7db17980 > 0x8c42e5f4 ? 1 : 0);  /* 0x100c2b548 */
    uint64_t v15_b58c = (0x5e8b4c25 & ~ (0xe51b2a1b / 0x4e40c5d9) madd 0xf8bf21ff) | (0xe51b2a1b / 0x4e40c5d9) madd 0xf8bf21ff & ~ 0x5e8b4c25 ^ (0x5e8b4c25 & ~ 0xa8eda2ff) | (0xa8eda2ff & ~ 0x5e8b4c25);  /* 0x100c2b58c */
    *(uint64_t *)(frame + 0x190) = (v15_b58c > 0xdbc4913b ? 1 : 0);  /* 0x100c2b598 */
    if ((v15_b58c > 0xdbc4913b ) goto L_100c2b564;  /* 0x100c2b5a8 */
    goto L_100c2b5ac;  /* 0x100c2b5a8 */
L_100c2b5ac:;
    _objc_release(t_afc4);  /* 0x100c2b5b0 */
    goto L_100c2b8bc;  /* 0x100c2b5b4 */
L_100c2b5b8:;
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x100c2b5c8 */
    uint64_t v14_b614 = (0x637388d9 & ~ 0x4967fd73 - 0x8d87fe83) * 0x56e51de6 & 0x54e50b28 | 0x28b29167 & ~ (0x637388d9 & ~ 0x4967fd73 - 0x8d87fe83) * 0x56e51de6 & 0x54e50b28 ^ 0x28b29167;  /* 0x100c2b614 */
    *(uint64_t *)(frame + 0x1d0) = (v14_b614 < 0x72cbb45f ? 1 : 0);  /* 0x100c2b620 */
    if ((v14_b614 < 0x72cbb45f ) goto L_100c2b8bc;  /* 0x100c2b630 */
    goto L_100c2b5ec;  /* 0x100c2b630 */
    return r_b338;  /* 0x100c2b650 */
    _objc_release(t_afc4);  /* 0x100c2b658 */
    _objc_release(t_afc4);  /* 0x100c2b6a8 */
    *(uint64_t *)(frame + 0x610) = ((0x1cab639ae | 0) * 0xd275d117 != 0x9bf3a70f ? 1 : 0);  /* 0x100c2b6ac */
    if (((0x1cab639ae | 0) * 0xd275d117 != 0x9bf3a70f ) goto L_100c2b6c0;  /* 0x100c2b6bc */
    goto L_100c2b654;  /* 0x100c2b6bc */
    id r_b6d0 = [r_b338 appendData:a0];  /* 0x100c2b6d0 */
    _objc_release(a0);  /* 0x100c2b6d8 */
    _objc_autoreleaseReturnValue(r_b338);  /* 0x100c2b6e0 */
    uint64_t v9_b74c = (0xf52d2786 | ~ 0xef78d923ce3649c1 + 0xef78d923ce3649c1) + 0x1 | ~ 0x956737ba & (0xf52d2786 | ~ 0xef78d923ce3649c1 + 0xef78d923ce3649c1) + 0x1 | 0x956737ba;  /* 0x100c2b74c */
    *(uint64_t *)(frame + 0x5d0) = (v9_b74c < 0xeb3ade2c ? 1 : 0);  /* 0x100c2b760 */
    *(uint64_t *)(frame + 0x5c0) = ((0xf000d020 | ~ (0x77b2d4e | ~ 0xf35ad52e)) + 0xc3729f77 < 0x537d4a29 ? 1 : 0);  /* 0x100c2b7b8 */
    if (((0xf000d020 | ~ (0x77b2d4e | ~ 0xf35ad52e)) + 0xc3729f77 < 0x537d4a29 ) goto L_100c2b78c;  /* 0x100c2b7c8 */
    goto L_100c2b634;  /* 0x100c2b7c8 */
    *(uint64_t *)(frame + 0x4e0) = 0x0;  /* 0x100c2b830 */
    goto L_100c2b84c;  /* dispatch[0] */  /* 0x100c2b840 */
    _objc_release(r_b338);  /* 0x100c2b848 */
    uint64_t v25_b89c = ((0xaf55e4 | ~ (0x84a00a00 | ~ 0x10977527) | 0xe4bc5a20) madd (0xaf55e4 & ~ (0x84a00a00 | ~ 0x10977527) | 0xe4bc5a20) != 0xc238ea5 ? 1 : 0);  /* 0x100c2b89c */
    _objc_release(r_b338);  /* 0x100c2b8a4 */
    *(uint64_t *)(frame + 0x4d0) = v25_b89c;  /* 0x100c2b8a8 */
    goto *(dispatch_101d4e3d8[v25_b89c]);  /* table 101d4e3d8, 64 entries; first: 0x100c2b84c, 0x100c2b8bc, 0x100c2b95c, 0x100c2b964, 0x100c2b9cc, 0x100c2b95c ... */  /* 0x100c2b8b8 */
L_100c2b8bc:;
    uint64_t v10_b920 = 0x9573f65b & ~ (0x8e5d120f | ~ (0xd8b28377 | ~ 0x4e0b7a24)) madd (0x8e5d120f & ~ (0xd8b28377 | ~ 0x4e0b7a24)) & 0xa0685a54;  /* 0x100c2b920 */
    uint64_t v11_b924 = (0x8e5d120f | ~ (0xd8b28377 | ~ 0x4e0b7a24)) madd (0x8e5d120f & ~ (0xd8b28377 | ~ 0x4e0b7a24)) & 0xa0685a54 & ~ 0x9573f65b;  /* 0x100c2b924 */
    uint64_t v8_b934 = (0x8e5d120f | ~ (0xd8b28377 | ~ 0x4e0b7a24)) madd (0x8e5d120f & ~ (0xd8b28377 | ~ 0x4e0b7a24)) & 0xa0685a54 | 0x9573f65b madd (0x8e5d120f | ~ (0xd8b28377 | ~ 0x4e0b7a24)) madd (0x8e5d120f & ~ (0xd8b28377 | ~ 0x4e0b7a24)) & 0xa0685a54 & 0x9573f65b;  /* 0x100c2b934 */
    *(uint64_t *)(frame + 0x4a0) = (v8_b934 != 0x2f56c6d3 ? 1 : 0);  /* 0x100c2b948 */
    if ((v8_b934 != 0x2f56c6d3 ) goto L_100c2b964;  /* 0x100c2b958 */
    goto L_100c2b95c;  /* 0x100c2b958 */
    _objc_release(a0);  /* 0x100c2b960 */
    _objc_release(a0);  /* 0x100c2b9b4 */
    *(uint64_t *)(frame + 0x490) = ((0x136cc3bd6 | ~ 0x46781890) == 0x48a52a0a ? 1 : 0);  /* 0x100c2b9b8 */
    if (((0x136cc3bd6 | ~ 0x46781890) == 0x48a52a0a ) goto L_100c2b95c;  /* 0x100c2b9c8 */
    goto L_100c2b9cc;  /* 0x100c2b9c8 */
    __Unwind_Resume(0, @selector(appendData:), a0);  /* 0x100c2b9d0 */
}

// ---- 0x100c2b9d4..0x100c34270 (8743 insns) ----
uint64_t sub_100c2b9d4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2b0];
    uint64_t r_172c;
    uint64_t r_1888;
    uint64_t r_1c2c;
    uint64_t r_25c4;
    uint64_t r_2b38;
    uint64_t r_2c30;
    uint64_t r_2e08;
    uint64_t r_2ff8;
    uint64_t r_3574;
    uint64_t r_3a78;
    uint64_t r_3a88;
    uint64_t r_63c;
    uint64_t r_b7c;
    uint64_t r_d774;
    uint64_t r_d938;
    uint64_t r_db50;
    uint64_t r_dc1c;
    uint64_t r_e590;
    uint64_t r_e74c;
    uint64_t r_ef38;
    uint64_t r_efcc;
    uint64_t r_f0cc;
    uint64_t r_f27c;
    uint64_t r_f34;
    uint64_t r_f6d0;
    uint64_t r_f918;
    uint64_t r_fcc8;
    uint64_t t_149c;
    uint64_t t_14a4;
    uint64_t t_188c;
    uint64_t t_2444;
    uint64_t t_244c;
    uint64_t t_25cc;
    uint64_t t_284c;
    uint64_t t_2854;
    uint64_t t_2e10;
    uint64_t t_324;
    uint64_t t_480;
    uint64_t t_488;
    uint64_t t_644;
    uint64_t t_9c0;
    uint64_t t_d5a8;
    uint64_t t_d5b0;
    uint64_t t_d91c;
    uint64_t t_d924;
    uint64_t t_d940;
    uint64_t t_e4c0;
    uint64_t t_e4c8;
    uint64_t t_e598;
    uint64_t t_e658;
    uint64_t t_e660;
    uint64_t t_ec10;
    uint64_t t_ec18;
    uint64_t t_f0d4;
    uint64_t t_f3c;
    uint64_t t_f400;
    uint64_t t_f5ac;
    uint64_t t_f5b4;
    uint64_t t_f6d8;
    uint64_t t_fbf8;
    uint64_t t_fc00;
    uint64_t t_fcd0;
    uint64_t v10_1364;
    uint64_t v10_151c;
    uint64_t v10_18e0;
    uint64_t v10_2014;
    uint64_t v10_23b4;
    uint64_t v10_2710;
    uint64_t v10_28f4;
    uint64_t v10_2a34;
    uint64_t v10_2a64;
    uint64_t v10_3238;
    uint64_t v10_34b4;
    uint64_t v10_35fc;
    uint64_t v10_4254;
    uint64_t v10_7a0;
    uint64_t v10_d4e8;
    uint64_t v10_d6e8;
    uint64_t v10_d9b4;
    uint64_t v10_e018;
    uint64_t v10_e0c;
    uint64_t v10_e5e8;
    uint64_t v10_f4bc;
    uint64_t v10_fe04;
    uint64_t v11_1844;
    uint64_t v11_1df4;
    uint64_t v11_27f8;
    uint64_t v11_2820;
    uint64_t v11_2a20;
    uint64_t v11_2f28;
    uint64_t v11_940;
    uint64_t v11_9b0;
    uint64_t v11_ea34;
    uint64_t v11_f998;
    uint64_t v11_f9c8;
    uint64_t v11_fa0c;
    uint64_t v11_fa1c;
    uint64_t v11_fa50;
    uint64_t v12_1a2c;
    uint64_t v12_27ec;
    uint64_t v12_2a24;
    uint64_t v12_2a30;
    uint64_t v12_34;
    uint64_t v12_410;
    uint64_t v12_460;
    uint64_t v12_b2c;
    uint64_t v12_b3c;
    uint64_t v12_e00;
    uint64_t v13_1638;
    uint64_t v13_1aac;
    uint64_t v13_24e0;
    uint64_t v13_624;
    uint64_t v13_df18;
    uint64_t v13_e64c;
    uint64_t v13_e7ac;
    uint64_t v13_fcac;
    uint64_t v14_114c;
    uint64_t v14_1270;
    uint64_t v14_1564;
    uint64_t v14_1bec;
    uint64_t v14_1d78;
    uint64_t v14_225c;
    uint64_t v14_2414;
    uint64_t v14_25a0;
    uint64_t v14_2954;
    uint64_t v14_29cc;
    uint64_t v14_2ec4;
    uint64_t v14_2ed4;
    uint64_t v14_3654;
    uint64_t v14_3b34;
    uint64_t v14_3fd8;
    uint64_t v14_404;
    uint64_t v14_4120;
    uint64_t v14_864;
    uint64_t v14_b28;
    uint64_t v14_c30;
    uint64_t v14_d24;
    uint64_t v14_d75c;
    uint64_t v14_da20;
    uint64_t v14_dc08;
    uint64_t v14_ddfc;
    uint64_t v14_e578;
    uint64_t v14_e68;
    uint64_t v14_e728;
    uint64_t v14_ebf4;
    uint64_t v14_f30c;
    uint64_t v14_f780;
    uint64_t v14_f8f0;
    uint64_t v15_100;
    uint64_t v15_1264;
    uint64_t v15_2688;
    uint64_t v15_29c0;
    uint64_t v15_3c28;
    uint64_t v15_3c4c;
    uint64_t v15_550;
    uint64_t v15_574;
    uint64_t v15_710;
    uint64_t v15_72c;
    uint64_t v15_d670;
    uint64_t v15_e4a4;
    uint64_t v15_e5c;
    uint64_t v15_f590;
    uint64_t v15_fbdc;
    uint64_t v15_fd94;
    uint64_t v15_ff4;
    uint64_t v16_267c;
    uint64_t v20_3e84;
    uint64_t v24_1b08;
    uint64_t v24_33f8;
    uint64_t v24_3d9c;
    uint64_t v8_106c;
    uint64_t v8_11b8;
    uint64_t v8_168;
    uint64_t v8_171c;
    uint64_t v8_1c0c;
    uint64_t v8_1ee4;
    uint64_t v8_1f60;
    uint64_t v8_21a0;
    uint64_t v8_230;
    uint64_t v8_2d5c;
    uint64_t v8_323c;
    uint64_t v8_3464;
    uint64_t v8_3560;
    uint64_t v8_368;
    uint64_t v8_3738;
    uint64_t v8_3888;
    uint64_t v8_39e4;
    uint64_t v8_3cc4;
    uint64_t v8_3f14;
    uint64_t v8_4024;
    uint64_t v8_41e0;
    uint64_t v8_d7dc;
    uint64_t v8_dc88;
    uint64_t v8_e024;
    uint64_t v8_e1dc;
    uint64_t v8_e21c;
    uint64_t v8_e250;
    uint64_t v8_e330;
    uint64_t v8_e5ec;
    uint64_t v8_e8d4;
    uint64_t v8_e918;
    uint64_t v8_e980;
    uint64_t v8_eab0;
    uint64_t v8_ec70;
    uint64_t v8_ecec;
    uint64_t v8_ef84;
    uint64_t v8_f0b0;
    uint64_t v8_fe88;
    uint64_t v8_ff08;
    uint64_t v8_ff80;
    uint64_t v9_1b68;
    uint64_t v9_1c80;
    uint64_t v9_1cc4;
    uint64_t v9_1d14;
    uint64_t v9_1e68;
    uint64_t v9_2078;
    uint64_t v9_22d4;
    uint64_t v9_2334;
    uint64_t v9_2b9c;
    uint64_t v9_2ba8;
    uint64_t v9_2cb8;
    uint64_t v9_2f34;
    uint64_t v9_34b8;
    uint64_t v9_35d0;
    uint64_t v9_4018;
    uint64_t v9_7e4;
    uint64_t v9_810;
    uint64_t v9_8cc;
    uint64_t v9_a34;
    uint64_t v9_ba54;
    uint64_t v9_d578;
    uint64_t v9_dd5c;
    uint64_t v9_e3f4;
L_100c2b9d4:;
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2190) = 0x101d4e408;  /* 0x100c2ba10 */
    uint64_t v9_ba54 = (0xc895a50f / 0xfbcafec8) & ~ 0xe9548cae ^ 0x1ecf284f + 0xf1877d7 - (0xc895a50f / 0xfbcafec8) & ~ 0xe9548cae ^ 0x1ecf284f & 0xf1877d7;  /* 0x100c2ba54 */
    *(uint64_t *)(frame + 0x80) = (v9_ba54 != 0xaebd7ac6 ? 1 : 0);  /* 0x100c2ba68 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2180) = 0x101d4e418;  /* 0x100c2ba78 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2170) = 0x101c73840;  /* 0x100c2ba84 */
    *(uint64_t *)(frame + 0x60) = 0xdafc;  /* 0x100c2ba94 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2160) = 0x101d4e428;  /* 0x100c2ba98 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2150) = 0x101d4e438;  /* 0x100c2baa4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2140) = 0x101c73840;  /* 0x100c2baa8 */
    *(uint64_t *)(frame + 0x30) = 0xdaff;  /* 0x100c2bab0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2130) = 0x101c73840;  /* 0x100c2bab4 */
    *(uint64_t *)(frame + 0x20) = 0xdb01;  /* 0x100c2bac4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2120) = 0x101d4e448;  /* 0x100c2bac8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2110) = 0x101d4e458;  /* 0x100c2badc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2100) = 0x101d4e468;  /* 0x100c2bae0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20f0) = 0x101d4e478;  /* 0x100c2baf4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20e0) = 0x101d4e488;  /* 0x100c2baf8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20d0) = 0x101c73840;  /* 0x100c2bafc */
    *(uint64_t *)((sp - 0x2) + 0x21dc) = 0xdb08;  /* 0x100c2bb0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20c0) = 0x101d4e498;  /* 0x100c2bb10 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20b0) = 0x101d4e4a8;  /* 0x100c2bb24 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20a0) = 0x101d4e4b8;  /* 0x100c2bb28 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2090) = 0x101d4e4c8;  /* 0x100c2bb34 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2080) = 0x101c73840;  /* 0x100c2bb38 */
    *(uint64_t *)((sp - 0x2) + 0x218c) = 0xdb0e;  /* 0x100c2bb40 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2070) = 0x101d4e4d8;  /* 0x100c2bb54 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2060) = 0x101d4e4e8;  /* 0x100c2bb58 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2050) = 0x101d4e4f8;  /* 0x100c2bb64 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2040) = 0x101c73840;  /* 0x100c2bb68 */
    *(uint64_t *)((sp - 0x2) + 0x214c) = 0xdb12;  /* 0x100c2bb70 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2030) = 0x101d4e508;  /* 0x100c2bb84 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2020) = 0x101d4e518;  /* 0x100c2bb88 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2010) = 0x101c73840;  /* 0x100c2bb8c */
    *(uint64_t *)((sp - 0x2) + 0x211c) = 0xdb16;  /* 0x100c2bb9c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2000) = 0x101d4e528;  /* 0x100c2bba0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ff0) = 0x101d4e538;  /* 0x100c2bbac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1fe0) = 0x101c73840;  /* 0x100c2bbb0 */
    *(uint64_t *)((sp - 0x2) + 0x20ec) = 0xdb19;  /* 0x100c2bbb8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1fd0) = 0x101d4e548;  /* 0x100c2bbcc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1fc0) = 0x101d4e558;  /* 0x100c2bbd0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1fb0) = 0x101d4e568;  /* 0x100c2bbe4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1fa0) = 0x101d4e578;  /* 0x100c2bbe8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f90) = 0x101c73840;  /* 0x100c2bbec */
    *(uint64_t *)((sp - 0x2) + 0x209c) = 0xdb1f;  /* 0x100c2bbfc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f80) = 0x101d4e588;  /* 0x100c2bc00 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f70) = 0x101d4e598;  /* 0x100c2bc0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f60) = 0x101c73840;  /* 0x100c2bc10 */
    *(uint64_t *)((sp - 0x2) + 0x206c) = 0xdb22;  /* 0x100c2bc18 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f50) = 0x101d4e5a8;  /* 0x100c2bc2c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f40) = 0x101d4e5b8;  /* 0x100c2bc30 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f30) = 0x101d4e5c8;  /* 0x100c2bc44 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f20) = 0x101d4e5d8;  /* 0x100c2bc48 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f10) = 0x101d4e5e8;  /* 0x100c2bc5c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f00) = 0x101d4e5f8;  /* 0x100c2bc60 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ef0) = 0x101d4e608;  /* 0x100c2bc6c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ee0) = 0x101c73840;  /* 0x100c2bc70 */
    *(uint64_t *)((sp - 0x2) + 0x1fec) = 0xdb2c;  /* 0x100c2bc78 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ed0) = 0x101d4e618;  /* 0x100c2bc8c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ec0) = 0x101d4e628;  /* 0x100c2bc90 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1eb0) = 0x101c73840;  /* 0x100c2bc94 */
    *(uint64_t *)((sp - 0x2) + 0x1fbc) = 0xdcbd;  /* 0x100c2bc9c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ea0) = 0x101c73840;  /* 0x100c2bca0 */
    *(uint64_t *)((sp - 0x2) + 0x1fac) = 0xdb30;  /* 0x100c2bca8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e90) = 0x101d4e638;  /* 0x100c2bcbc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e80) = 0x101d4e648;  /* 0x100c2bcc0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e70) = 0x101d4e658;  /* 0x100c2bcd4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e60) = 0x101d4e668;  /* 0x100c2bcd8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e50) = 0x101c73840;  /* 0x100c2bcdc */
    *(uint64_t *)((sp - 0x2) + 0x1f5c) = 0xdb36;  /* 0x100c2bcec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e40) = 0x101d4e678;  /* 0x100c2bcf0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e30) = 0x101d4e688;  /* 0x100c2bd04 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e20) = 0x101d4e698;  /* 0x100c2bd08 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e10) = 0x101d4e6a8;  /* 0x100c2bd14 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e00) = 0x101c73840;  /* 0x100c2bd18 */
    *(uint64_t *)((sp - 0x2) + 0x1f0c) = 0xdb3c;  /* 0x100c2bd20 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1df0) = 0x101d4e6b8;  /* 0x100c2bd34 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1de0) = 0x101d4e6c8;  /* 0x100c2bd38 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1dd0) = 0x101d4e6d8;  /* 0x100c2bd4c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1dc0) = 0x101d4e6e8;  /* 0x100c2bd50 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1db0) = 0x101c73840;  /* 0x100c2bd54 */
    *(uint64_t *)((sp - 0x2) + 0x1ebc) = 0xdb42;  /* 0x100c2bd64 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1da0) = 0x101d4e6f8;  /* 0x100c2bd68 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d90) = 0x101d4e708;  /* 0x100c2bd74 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d80) = 0x101c73840;  /* 0x100c2bd78 */
    *(uint64_t *)((sp - 0x2) + 0x1e8c) = 0xdb45;  /* 0x100c2bd80 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d70) = 0x101d4e718;  /* 0x100c2bd94 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d60) = 0x101d4e728;  /* 0x100c2bd98 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d50) = 0x101d4e738;  /* 0x100c2bdac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d40) = 0x101d4e748;  /* 0x100c2bdb0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d30) = 0x101c73840;  /* 0x100c2bdb4 */
    *(uint64_t *)((sp - 0x2) + 0x1e3c) = 0xdb4b;  /* 0x100c2bdc4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d20) = 0x101d4e758;  /* 0x100c2bdc8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d10) = 0x101d4e768;  /* 0x100c2bddc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d00) = 0x101d4e778;  /* 0x100c2bde0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1cf0) = 0x101c73840;  /* 0x100c2bde4 */
    *(uint64_t *)((sp - 0x2) + 0x1dfc) = 0xdb4f;  /* 0x100c2bdf4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ce0) = 0x101d4e788;  /* 0x100c2bdf8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1cd0) = 0x101d4e798;  /* 0x100c2be0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1cc0) = 0x101d4e7a8;  /* 0x100c2be10 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1cb0) = 0x101d4e7b8;  /* 0x100c2be1c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ca0) = 0x101c73840;  /* 0x100c2be20 */
    *(uint64_t *)((sp - 0x2) + 0x1dac) = 0xdb55;  /* 0x100c2be28 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c90) = 0x101d4e7c8;  /* 0x100c2be3c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c80) = 0x101d4e7d8;  /* 0x100c2be40 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c70) = 0x101c73840;  /* 0x100c2be44 */
    *(uint64_t *)((sp - 0x2) + 0x1d7c) = 0xdb59;  /* 0x100c2be54 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c60) = 0x101d4e7e8;  /* 0x100c2be58 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c50) = 0x101d4e7f8;  /* 0x100c2be64 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c40) = 0x101c73840;  /* 0x100c2be68 */
    *(uint64_t *)((sp - 0x2) + 0x1d4c) = 0xdb5c;  /* 0x100c2be70 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c30) = 0x101d4e808;  /* 0x100c2be84 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c20) = 0x101d4e818;  /* 0x100c2be88 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c10) = 0x101d4e828;  /* 0x100c2be9c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c00) = 0x101d4e838;  /* 0x100c2bea0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1bf0) = 0x101d4e848;  /* 0x100c2beb4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1be0) = 0x101d4e858;  /* 0x100c2beb8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1bd0) = 0x101d4e868;  /* 0x100c2becc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1bc0) = 0x101d4e878;  /* 0x100c2bed0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1bb0) = 0x101d4e888;  /* 0x100c2bedc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ba0) = 0x101c73840;  /* 0x100c2bee0 */
    *(uint64_t *)((sp - 0x2) + 0x1cac) = 0xdb68;  /* 0x100c2bee8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b90) = 0x101d4e898;  /* 0x100c2befc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b80) = 0x101d4e8a8;  /* 0x100c2bf00 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b70) = 0x101c73840;  /* 0x100c2bf04 */
    *(uint64_t *)((sp - 0x2) + 0x1c7c) = 0xdb6c;  /* 0x100c2bf14 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b60) = 0x101d4e8b8;  /* 0x100c2bf18 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b50) = 0x101d4e8c8;  /* 0x100c2bf24 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b40) = 0x101c73840;  /* 0x100c2bf28 */
    *(uint64_t *)((sp - 0x2) + 0x1c4c) = 0xdb70;  /* 0x100c2bf30 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b30) = 0x101d4e8d8;  /* 0x100c2bf44 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b20) = 0x101d4e8e8;  /* 0x100c2bf48 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b10) = 0x101d4e8f8;  /* 0x100c2bf5c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b00) = 0x101d4e908;  /* 0x100c2bf60 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1af0) = 0x101c73840;  /* 0x100c2bf64 */
    *(uint64_t *)((sp - 0x2) + 0x1bfc) = 0xdb76;  /* 0x100c2bf6c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ae0) = 0x101c73840;  /* 0x100c2bf70 */
    *(uint64_t *)((sp - 0x2) + 0x1bec) = 0xdb77;  /* 0x100c2bf78 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ad0) = 0x101d4e918;  /* 0x100c2bf8c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ac0) = 0x101d4e928;  /* 0x100c2bf90 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1ab0) = 0x101d4e938;  /* 0x100c2bfa4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1aa0) = 0x101d4e948;  /* 0x100c2bfa8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a90) = 0x101d4e958;  /* 0x100c2bfb4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a80) = 0x101c73840;  /* 0x100c2bfb8 */
    *(uint64_t *)((sp - 0x2) + 0x1b8c) = 0xdb7e;  /* 0x100c2bfc0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a70) = 0x101d4e968;  /* 0x100c2bfd4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a60) = 0x101d4e978;  /* 0x100c2bfd8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a50) = 0x101c73840;  /* 0x100c2bfdc */
    *(uint64_t *)((sp - 0x2) + 0x1b5c) = 0xdb82;  /* 0x100c2bfec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a40) = 0x101d4e988;  /* 0x100c2bff0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a30) = 0x101d4e998;  /* 0x100c2c004 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a20) = 0x101d4e9a8;  /* 0x100c2c008 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a10) = 0x101d4e9b8;  /* 0x100c2c014 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a00) = 0x101c73840;  /* 0x100c2c018 */
    *(uint64_t *)((sp - 0x2) + 0x1b0c) = 0xdb88;  /* 0x100c2c020 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x19f0) = 0x101d4e9c8;  /* 0x100c2c034 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x19e0) = 0x101d4e9d8;  /* 0x100c2c038 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x19d0) = 0x101c73840;  /* 0x100c2c03c */
    *(uint64_t *)((sp - 0x2) + 0x1adc) = 0xdb8b;  /* 0x100c2c04c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x19c0) = 0x101d4e9e8;  /* 0x100c2c050 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x19b0) = 0x101d4e9f8;  /* 0x100c2c064 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x19a0) = 0x101d4ea08;  /* 0x100c2c068 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1990) = 0x101d4ea18;  /* 0x100c2c07c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1980) = 0x101d4ea28;  /* 0x100c2c080 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1970) = 0x101d4ea38;  /* 0x100c2c094 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1960) = 0x101d4ea48;  /* 0x100c2c098 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1950) = 0x101c73840;  /* 0x100c2c09c */
    *(uint64_t *)((sp - 0x2) + 0x1a5c) = 0xdb95;  /* 0x100c2c0ac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1940) = 0x101d4ea58;  /* 0x100c2c0b0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1930) = 0x101d4ea68;  /* 0x100c2c0c4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1920) = 0x101d4ea78;  /* 0x100c2c0c8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1910) = 0x101d4ea88;  /* 0x100c2c0d4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1900) = 0x101c73840;  /* 0x100c2c0d8 */
    *(uint64_t *)((sp - 0x2) + 0x1a0c) = 0xdb9b;  /* 0x100c2c0e0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x18f0) = 0x101d4ea98;  /* 0x100c2c0f4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x18e0) = 0x101d4eaa8;  /* 0x100c2c0f8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x18d0) = 0x101d4eab8;  /* 0x100c2c10c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x18c0) = 0x101d4eac8;  /* 0x100c2c110 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x18b0) = 0x101c73840;  /* 0x100c2c114 */
    *(uint64_t *)((sp - 0x2) + 0x19bc) = 0xdba1;  /* 0x100c2c11c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x18a0) = 0x101c73840;  /* 0x100c2c120 */
    *(uint64_t *)((sp - 0x2) + 0x19ac) = 0xdba2;  /* 0x100c2c128 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1890) = 0x101d4ead8;  /* 0x100c2c13c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1880) = 0x101d4eae8;  /* 0x100c2c140 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1870) = 0x101c73840;  /* 0x100c2c144 */
    *(uint64_t *)((sp - 0x2) + 0x197c) = 0xdba6;  /* 0x100c2c154 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1860) = 0x101d4eaf8;  /* 0x100c2c158 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1850) = 0x101d4eb08;  /* 0x100c2c164 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1840) = 0x101c73840;  /* 0x100c2c168 */
    *(uint64_t *)((sp - 0x2) + 0x194c) = 0xdba9;  /* 0x100c2c170 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1830) = 0x101d4eb18;  /* 0x100c2c184 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1820) = 0x101d4eb28;  /* 0x100c2c188 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1810) = 0x101d4eb38;  /* 0x100c2c19c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1800) = 0x101d4eb48;  /* 0x100c2c1a0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x17f0) = 0x101d4eb58;  /* 0x100c2c1ac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x17e0) = 0x101c73840;  /* 0x100c2c1b0 */
    *(uint64_t *)((sp - 0x2) + 0x18ec) = 0xdbaf;  /* 0x100c2c1b8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x17d0) = 0x101d4eb68;  /* 0x100c2c1cc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x17c0) = 0x101d4eb78;  /* 0x100c2c1d0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x17b0) = 0x101d4eb88;  /* 0x100c2c1e4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x17a0) = 0x101d4eb98;  /* 0x100c2c1e8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1790) = 0x101c73840;  /* 0x100c2c1ec */
    *(uint64_t *)((sp - 0x2) + 0x189c) = 0xdbb5;  /* 0x100c2c1fc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1780) = 0x101d4eba8;  /* 0x100c2c200 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1770) = 0x101d4ebb8;  /* 0x100c2c214 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1760) = 0x101d4ebc8;  /* 0x100c2c218 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1750) = 0x101d4ebd8;  /* 0x100c2c224 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1740) = 0x101c73840;  /* 0x100c2c228 */
    *(uint64_t *)((sp - 0x2) + 0x184c) = 0xdbbb;  /* 0x100c2c230 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1730) = 0x101d4ebe8;  /* 0x100c2c244 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1720) = 0x101d4ebf8;  /* 0x100c2c248 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1710) = 0x101c73840;  /* 0x100c2c24c */
    *(uint64_t *)((sp - 0x2) + 0x181c) = 0xdbbe;  /* 0x100c2c25c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1700) = 0x101d4ec08;  /* 0x100c2c260 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x16f0) = 0x101d4ec18;  /* 0x100c2c274 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x16e0) = 0x101d4ec28;  /* 0x100c2c278 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x16d0) = 0x101d4ec38;  /* 0x100c2c284 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x16c0) = 0x101c73840;  /* 0x100c2c288 */
    *(uint64_t *)((sp - 0x2) + 0x17cc) = 0xdbc4;  /* 0x100c2c290 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x16b0) = 0x101d4ec48;  /* 0x100c2c2a4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x16a0) = 0x101d4ec58;  /* 0x100c2c2a8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1690) = 0x101d4ec68;  /* 0x100c2c2bc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1680) = 0x101d4ec78;  /* 0x100c2c2c0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1670) = 0x101d4ec88;  /* 0x100c2c2cc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1660) = 0x101c73840;  /* 0x100c2c2d0 */
    *(uint64_t *)((sp - 0x2) + 0x176c) = 0xdbcb;  /* 0x100c2c2d8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1650) = 0x101d4ec98;  /* 0x100c2c2ec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1640) = 0x101d4eca8;  /* 0x100c2c2f0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1630) = 0x101c73840;  /* 0x100c2c2f4 */
    *(uint64_t *)((sp - 0x2) + 0x173c) = 0xdbcf;  /* 0x100c2c304 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1620) = 0x101d4ecb8;  /* 0x100c2c308 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1610) = 0x101d4ecc8;  /* 0x100c2c314 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1600) = 0x101c73840;  /* 0x100c2c318 */
    *(uint64_t *)((sp - 0x2) + 0x170c) = 0xdbd3;  /* 0x100c2c320 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x15f0) = 0x101d4ecd8;  /* 0x100c2c334 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x15e0) = 0x101d4ece8;  /* 0x100c2c338 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x15d0) = 0x101c73840;  /* 0x100c2c33c */
    *(uint64_t *)((sp - 0x2) + 0x16dc) = 0xdbd6;  /* 0x100c2c34c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x15c0) = 0x101d4ecf8;  /* 0x100c2c350 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x15b0) = 0x101d4ed08;  /* 0x100c2c35c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x15a0) = 0x101c73840;  /* 0x100c2c360 */
    *(uint64_t *)((sp - 0x2) + 0x16ac) = 0xdbdb;  /* 0x100c2c368 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1590) = 0x101d4ed18;  /* 0x100c2c37c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1580) = 0x101d4ed28;  /* 0x100c2c380 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x790) = 0x101c73840;  /* 0x100c2c3cc */
    *(uint64_t *)((sp - 0x2) + 0x89c) = 0xdafd;  /* 0x100c2c3d4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x780) = 0x101c73840;  /* 0x100c2c3d8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x7f0) = 0x101c73840;  /* 0x100c2c3dc */
    *(uint64_t *)((sp - 0x2) + 0x8fc) = 0xdcbe;  /* 0x100c2c3e4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x7a0) = 0x101c73840;  /* 0x100c2c3e8 */
    *(uint64_t *)((sp - 0x2) + 0x8ac) = 0xdafa;  /* 0x100c2c3f0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x7c0) = 0x101d4f518;  /* 0x100c2c3fc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x7b0) = 0x101d4f528;  /* 0x100c2c408 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x7e0) = 0x101d4f4f8;  /* 0x100c2c414 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x7d0) = 0x101d4f508;  /* 0x100c2c420 */
    *(uint64_t *)((sp - 0x2) + 0x93c) = 0xdcba;  /* 0x100c2c430 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x800) = 0x101c73840;  /* 0x100c2c434 */
    *(uint64_t *)((sp - 0x2) + 0x90c) = 0xdcbd;  /* 0x100c2c438 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x820) = 0x101d4f4d8;  /* 0x100c2c444 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x810) = 0x101d4f4e8;  /* 0x100c2c450 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x850) = 0x101d4f4b8;  /* 0x100c2c458 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x840) = 0x101d4f4c8;  /* 0x100c2c464 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x830) = 0x101c73840;  /* 0x100c2c468 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x870) = 0x101d4f4a8;  /* 0x100c2c474 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x860) = 0x101c73840;  /* 0x100c2c478 */
    *(uint64_t *)((sp - 0x2) + 0x96c) = 0xdcb7;  /* 0x100c2c480 */
    *(uint64_t *)((sp - 0x2) + 0x99c) = 0xdcbd;  /* 0x100c2c48c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x880) = 0x101d4f498;  /* 0x100c2c498 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x8e0) = 0x101d4f458;  /* 0x100c2c49c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x8b0) = 0x101d4f478;  /* 0x100c2c4a0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x8a0) = 0x101d4f488;  /* 0x100c2c4ac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x890) = 0x101c73840;  /* 0x100c2c4b0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x8d0) = 0x101d4f468;  /* 0x100c2c4bc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x8c0) = 0x101c73840;  /* 0x100c2c4c0 */
    *(uint64_t *)((sp - 0x2) + 0x9cc) = 0xdcb1;  /* 0x100c2c4c8 */
    *(uint64_t *)((sp - 0x2) + 0xa2c) = 0xdcbd;  /* 0x100c2c4d4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x8f0) = 0x101c73840;  /* 0x100c2c4d8 */
    *(uint64_t *)((sp - 0x2) + 0x9fc) = 0xdcae;  /* 0x100c2c4e0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x910) = 0x101d4f438;  /* 0x100c2c4ec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x900) = 0x101d4f448;  /* 0x100c2c4f8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x940) = 0x101d4f418;  /* 0x100c2c500 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x930) = 0x101d4f428;  /* 0x100c2c50c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x920) = 0x101c73840;  /* 0x100c2c510 */
    *(uint64_t *)((sp - 0x2) + 0xb1c) = 0xdc9c;  /* 0x100c2c514 */
    *(uint64_t *)((sp - 0x2) + 0xa8c) = 0xdca5;  /* 0x100c2c51c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x950) = 0x101c73840;  /* 0x100c2c520 */
    *(uint64_t *)((sp - 0x2) + 0xa5c) = 0xdca8;  /* 0x100c2c528 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x970) = 0x101d4f3f8;  /* 0x100c2c534 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x960) = 0x101d4f408;  /* 0x100c2c540 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x990) = 0x101d4f3e8;  /* 0x100c2c554 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x980) = 0x101c73840;  /* 0x100c2c558 */
    *(uint64_t *)((sp - 0x2) + 0xabc) = 0xdcc1;  /* 0x100c2c564 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x9a0) = 0x101d4f3d8;  /* 0x100c2c570 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa00) = 0x101d4f398;  /* 0x100c2c574 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x9d0) = 0x101d4f3b8;  /* 0x100c2c578 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x9c0) = 0x101d4f3c8;  /* 0x100c2c584 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x9b0) = 0x101c73840;  /* 0x100c2c588 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x9f0) = 0x101d4f3a8;  /* 0x100c2c594 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x9e0) = 0x101c73840;  /* 0x100c2c598 */
    *(uint64_t *)((sp - 0x2) + 0xaec) = 0xdc9f;  /* 0x100c2c5a0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1570) = 0x101c73840;  /* 0x100c2c5a4 */
    *(uint64_t *)((sp - 0x2) + 0xb2c) = 0xdcc1;  /* 0x100c2c5b4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa10) = 0x101c73840;  /* 0x100c2c5b8 */
    *(uint64_t *)((sp - 0x2) + 0xb5c) = 0xdc98;  /* 0x100c2c5bc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa40) = 0x101d4f378;  /* 0x100c2c5c0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa30) = 0x101d4f388;  /* 0x100c2c5cc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa20) = 0x101c73840;  /* 0x100c2c5d0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa60) = 0x101c73840;  /* 0x100c2c5dc */
    *(uint64_t *)((sp - 0x2) + 0xb6c) = 0xdc97;  /* 0x100c2c5e4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa50) = 0x101c73840;  /* 0x100c2c5e8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa90) = 0x101d4f358;  /* 0x100c2c5ec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa80) = 0x101d4f368;  /* 0x100c2c5f8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa70) = 0x101c73840;  /* 0x100c2c5fc */
    *(uint64_t *)((sp - 0x2) + 0xb7c) = 0xdcc1;  /* 0x100c2c600 */
    *(uint64_t *)((sp - 0x2) + 0xbbc) = 0xdcbd;  /* 0x100c2c60c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xaa0) = 0x101c73840;  /* 0x100c2c610 */
    *(uint64_t *)((sp - 0x2) + 0xbac) = 0xdc93;  /* 0x100c2c618 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xad0) = 0x101d4f338;  /* 0x100c2c620 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xac0) = 0x101d4f348;  /* 0x100c2c62c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xab0) = 0x101c73840;  /* 0x100c2c630 */
    *(uint64_t *)((sp - 0x2) + 0x167c) = 0xdbde;  /* 0x100c2c634 */
    *(uint64_t *)((sp - 0x2) + 0xc1c) = 0xdc8c;  /* 0x100c2c63c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xae0) = 0x101c73840;  /* 0x100c2c640 */
    *(uint64_t *)((sp - 0x2) + 0xbec) = 0xdc8f;  /* 0x100c2c648 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb00) = 0x101d4f318;  /* 0x100c2c654 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xaf0) = 0x101d4f328;  /* 0x100c2c660 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1560) = 0x101d4ed38;  /* 0x100c2c664 */
    *(uint64_t *)((sp - 0x2) + 0xc2c) = 0xdc8a;  /* 0x100c2c674 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb10) = 0x101c73840;  /* 0x100c2c678 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1550) = 0x101d4ed48;  /* 0x100c2c67c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb60) = 0x101d4f2d8;  /* 0x100c2c680 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb30) = 0x101d4f308;  /* 0x100c2c68c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb20) = 0x101c73840;  /* 0x100c2c690 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb50) = 0x101d4f2e8;  /* 0x100c2c69c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb40) = 0x101d4f2f8;  /* 0x100c2c6a8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1540) = 0x101c73840;  /* 0x100c2c6ac */
    *(uint64_t *)((sp - 0x2) + 0xc8c) = 0xdc83;  /* 0x100c2c6b4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb70) = 0x101d4f2c8;  /* 0x100c2c6c0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xbd0) = 0x101d4f278;  /* 0x100c2c6c4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xbc0) = 0x101d4f288;  /* 0x100c2c6c8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb90) = 0x101d4f2b8;  /* 0x100c2c6d4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb80) = 0x101c73840;  /* 0x100c2c6d8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xbb0) = 0x101d4f298;  /* 0x100c2c6e4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xba0) = 0x101d4f2a8;  /* 0x100c2c6f0 */
    *(uint64_t *)((sp - 0x2) + 0xd1c) = 0xdc78;  /* 0x100c2c6fc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xbe0) = 0x101c73840;  /* 0x100c2c700 */
    *(uint64_t *)((sp - 0x2) + 0xcec) = 0xdc7c;  /* 0x100c2c708 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc00) = 0x101d4f258;  /* 0x100c2c714 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xbf0) = 0x101d4f268;  /* 0x100c2c720 */
    *(uint64_t *)((sp - 0x2) + 0xd7c) = 0xdc72;  /* 0x100c2c728 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc20) = 0x101d4f248;  /* 0x100c2c734 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc10) = 0x101c73840;  /* 0x100c2c738 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc40) = 0x101d4f228;  /* 0x100c2c744 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc30) = 0x101d4f238;  /* 0x100c2c750 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc60) = 0x101d4f208;  /* 0x100c2c75c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc50) = 0x101d4f218;  /* 0x100c2c768 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc80) = 0x101d4f1f8;  /* 0x100c2c77c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc70) = 0x101c73840;  /* 0x100c2c780 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xca0) = 0x101d4f1d8;  /* 0x100c2c78c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc90) = 0x101d4f1e8;  /* 0x100c2c798 */
    *(uint64_t *)((sp - 0x2) + 0x164c) = 0xdbe1;  /* 0x100c2c79c */
    *(uint64_t *)((sp - 0x2) + 0xdcc) = 0xdc6b;  /* 0x100c2c7a4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xcb0) = 0x101d4f1c8;  /* 0x100c2c7b0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd30) = 0x101d4f168;  /* 0x100c2c7b4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xce0) = 0x101d4f1a8;  /* 0x100c2c7b8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xcd0) = 0x101d4f1b8;  /* 0x100c2c7c4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xcc0) = 0x101c73840;  /* 0x100c2c7c8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd20) = 0x101d4f178;  /* 0x100c2c7d4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xcf0) = 0x101c73840;  /* 0x100c2c7d8 */
    *(uint64_t *)((sp - 0x2) + 0xdfc) = 0xdc68;  /* 0x100c2c7e0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd10) = 0x101d4f188;  /* 0x100c2c7ec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd00) = 0x101d4f198;  /* 0x100c2c7f8 */
    *(uint64_t *)((sp - 0x2) + 0xe7c) = 0xdc5e;  /* 0x100c2c804 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd40) = 0x101c73840;  /* 0x100c2c808 */
    *(uint64_t *)((sp - 0x2) + 0xe4c) = 0xdc62;  /* 0x100c2c810 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd60) = 0x101d4f148;  /* 0x100c2c81c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd50) = 0x101d4f158;  /* 0x100c2c828 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd90) = 0x101d4f128;  /* 0x100c2c830 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd80) = 0x101d4f138;  /* 0x100c2c83c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd70) = 0x101c73840;  /* 0x100c2c840 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xdc0) = 0x101d4f108;  /* 0x100c2c844 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xdb0) = 0x101d4f118;  /* 0x100c2c850 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xda0) = 0x101c73840;  /* 0x100c2c854 */
    *(uint64_t *)((sp - 0x2) + 0xeac) = 0xdcc1;  /* 0x100c2c858 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe00) = 0x101c73840;  /* 0x100c2c864 */
    *(uint64_t *)((sp - 0x2) + 0xf0c) = 0xdc55;  /* 0x100c2c868 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xdd0) = 0x101c73840;  /* 0x100c2c86c */
    *(uint64_t *)((sp - 0x2) + 0xedc) = 0xdc58;  /* 0x100c2c870 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xdf0) = 0x101d4f0e8;  /* 0x100c2c87c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xde0) = 0x101d4f0f8;  /* 0x100c2c888 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe10) = 0x101c73840;  /* 0x100c2c89c */
    *(uint64_t *)((sp - 0x2) + 0xf1c) = 0xdc54;  /* 0x100c2c8a0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe30) = 0x101d4f0c8;  /* 0x100c2c8ac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe20) = 0x101d4f0d8;  /* 0x100c2c8b8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe60) = 0x101d4f0a8;  /* 0x100c2c8bc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe50) = 0x101d4f0b8;  /* 0x100c2c8c8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe40) = 0x101c73840;  /* 0x100c2c8cc */
    *(uint64_t *)((sp - 0x2) + 0xf4c) = 0xdc51;  /* 0x100c2c8d0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xea0) = 0x101c73840;  /* 0x100c2c8dc */
    *(uint64_t *)((sp - 0x2) + 0xfac) = 0xdc4b;  /* 0x100c2c8e0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe70) = 0x101c73840;  /* 0x100c2c8e4 */
    *(uint64_t *)((sp - 0x2) + 0xf7c) = 0xdc4e;  /* 0x100c2c8e8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe90) = 0x101d4f088;  /* 0x100c2c8f4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe80) = 0x101d4f098;  /* 0x100c2c900 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xeb0) = 0x101c73840;  /* 0x100c2c914 */
    *(uint64_t *)((sp - 0x2) + 0xfbc) = 0xdc4a;  /* 0x100c2c918 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xee0) = 0x101d4f068;  /* 0x100c2c91c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xed0) = 0x101d4f078;  /* 0x100c2c928 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xec0) = 0x101c73840;  /* 0x100c2c92c */
    *(uint64_t *)((sp - 0x2) + 0xfcc) = 0xdc49;  /* 0x100c2c930 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xef0) = 0x101c73840;  /* 0x100c2c944 */
    *(uint64_t *)((sp - 0x2) + 0xffc) = 0xdc46;  /* 0x100c2c948 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf10) = 0x101d4f048;  /* 0x100c2c954 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf00) = 0x101d4f058;  /* 0x100c2c960 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf40) = 0x101d4f028;  /* 0x100c2c964 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf30) = 0x101d4f038;  /* 0x100c2c970 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf20) = 0x101c73840;  /* 0x100c2c974 */
    *(uint64_t *)((sp - 0x2) + 0x102c) = 0xdc43;  /* 0x100c2c978 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf50) = 0x101c73840;  /* 0x100c2c98c */
    *(uint64_t *)((sp - 0x2) + 0x105c) = 0xdc40;  /* 0x100c2c990 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf80) = 0x101c73840;  /* 0x100c2c9bc */
    *(uint64_t *)((sp - 0x2) + 0x108c) = 0xdc3d;  /* 0x100c2c9c0 */
    *(uint64_t *)((sp - 0x2) + 0x10cc) = 0xdc39;  /* 0x100c2c9d0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xfb0) = 0x101c73840;  /* 0x100c2c9d4 */
    *(uint64_t *)((sp - 0x2) + 0x10bc) = 0xdc3a;  /* 0x100c2c9d8 */
    *(uint64_t *)((sp - 0x2) + 0x11ec) = 0xdc27;  /* 0x100c2c9e0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xfc0) = 0x101c73840;  /* 0x100c2c9f0 */
    *(uint64_t *)((sp - 0x2) + 0x10fc) = 0xdc36;  /* 0x100c2c9fc */
    *(uint64_t *)((sp - 0x2) + 0x112c) = 0xdc33;  /* 0x100c2ca0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xff0) = 0x101c73840;  /* 0x100c2ca20 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1020) = 0x101c73840;  /* 0x100c2ca38 */
    *(uint64_t *)((sp - 0x2) + 0x11cc) = 0xdc29;  /* 0x100c2ca3c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1050) = 0x101c73840;  /* 0x100c2ca40 */
    *(uint64_t *)((sp - 0x2) + 0x115c) = 0xdc30;  /* 0x100c2ca44 */
    *(uint64_t *)((sp - 0x2) + 0x119c) = 0xdc2c;  /* 0x100c2ca58 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1060) = 0x101c73840;  /* 0x100c2ca64 */
    *(uint64_t *)((sp - 0x2) + 0x116c) = 0xdc2f;  /* 0x100c2ca68 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x10c0) = 0x101c73840;  /* 0x100c2ca84 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1090) = 0x101c73840;  /* 0x100c2ca98 */
    *(uint64_t *)((sp - 0x2) + 0x11dc) = 0xdc2f;  /* 0x100c2caa4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x10e0) = 0x101c73840;  /* 0x100c2caac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x10d0) = 0x101c73840;  /* 0x100c2cab0 */
    *(uint64_t *)((sp - 0x2) + 0x122c) = 0xdc23;  /* 0x100c2cab4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1120) = 0x101c73840;  /* 0x100c2cac0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x10f0) = 0x101c73840;  /* 0x100c2cac4 */
    *(uint64_t *)((sp - 0x2) + 0x11fc) = 0xdc30;  /* 0x100c2cac8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1130) = 0x101c73840;  /* 0x100c2caf4 */
    *(uint64_t *)((sp - 0x2) + 0x123c) = 0xdc33;  /* 0x100c2caf8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1160) = 0x101c73840;  /* 0x100c2cafc */
    *(uint64_t *)((sp - 0x2) + 0x126c) = 0xdc1f;  /* 0x100c2cb04 */
    *(uint64_t *)((sp - 0x2) + 0x12ec) = 0xdc17;  /* 0x100c2cb14 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1170) = 0x101c73840;  /* 0x100c2cb24 */
    *(uint64_t *)((sp - 0x2) + 0x127c) = 0xdc36;  /* 0x100c2cb28 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x11a0) = 0x101c73840;  /* 0x100c2cb2c */
    *(uint64_t *)((sp - 0x2) + 0x12ac) = 0xdc1b;  /* 0x100c2cb34 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x11b0) = 0x101c73840;  /* 0x100c2cb54 */
    *(uint64_t *)((sp - 0x2) + 0x12bc) = 0xdc39;  /* 0x100c2cb58 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1530) = 0x101c73840;  /* 0x100c2cb5c */
    *(uint64_t *)((sp - 0x2) + 0x12fc) = 0xdc3a;  /* 0x100c2cb6c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x11e0) = 0x101c73840;  /* 0x100c2cb70 */
    *(uint64_t *)((sp - 0x2) + 0x132c) = 0xdc13;  /* 0x100c2cb74 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1200) = 0x101d4eeb8;  /* 0x100c2cb84 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x11f0) = 0x101c73840;  /* 0x100c2cb88 */
    *(uint64_t *)((sp - 0x2) + 0x133c) = 0xdc3d;  /* 0x100c2cb9c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1220) = 0x101c73840;  /* 0x100c2cba0 */
    *(uint64_t *)((sp - 0x2) + 0x136c) = 0xdc0f;  /* 0x100c2cba4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1250) = 0x101d4ee88;  /* 0x100c2cba8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1240) = 0x101d4ee98;  /* 0x100c2cbb4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1230) = 0x101c73840;  /* 0x100c2cbb8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1280) = 0x101d4ee78;  /* 0x100c2cbc4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1270) = 0x101c73840;  /* 0x100c2cbc8 */
    *(uint64_t *)((sp - 0x2) + 0x137c) = 0xdc40;  /* 0x100c2cbcc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1260) = 0x101c73840;  /* 0x100c2cbd0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x12b0) = 0x101c73840;  /* 0x100c2cbd8 */
    *(uint64_t *)((sp - 0x2) + 0x13bc) = 0xdc43;  /* 0x100c2cbdc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x12a0) = 0x101c73840;  /* 0x100c2cbe0 */
    *(uint64_t *)((sp - 0x2) + 0x13ac) = 0xdc0b;  /* 0x100c2cbe8 */
    *(uint64_t *)((sp - 0x2) + 0x13ec) = 0xdc07;  /* 0x100c2cbec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x12d0) = 0x101c73840;  /* 0x100c2cbf0 */
    *(uint64_t *)((sp - 0x2) + 0x13dc) = 0xdc46;  /* 0x100c2cbf4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x12c0) = 0x101c73840;  /* 0x100c2cbf8 */
    *(uint64_t *)((sp - 0x2) + 0x13cc) = 0xdc09;  /* 0x100c2cc00 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1300) = 0x101c73840;  /* 0x100c2cc04 */
    *(uint64_t *)((sp - 0x2) + 0x140c) = 0xdc05;  /* 0x100c2cc0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x12f0) = 0x101c73840;  /* 0x100c2cc10 */
    *(uint64_t *)((sp - 0x2) + 0x13fc) = 0xdc49;  /* 0x100c2cc14 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x12e0) = 0x101c73840;  /* 0x100c2cc18 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1320) = 0x101c73840;  /* 0x100c2cc20 */
    *(uint64_t *)((sp - 0x2) + 0x142c) = 0xdc03;  /* 0x100c2cc28 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1310) = 0x101c73840;  /* 0x100c2cc2c */
    *(uint64_t *)((sp - 0x2) + 0x141c) = 0xdc4a;  /* 0x100c2cc30 */
    *(uint64_t *)((sp - 0x2) + 0x147c) = 0xdc4e;  /* 0x100c2cc34 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1340) = 0x101d4ee58;  /* 0x100c2cc40 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1330) = 0x101c73840;  /* 0x100c2cc44 */
    *(uint64_t *)((sp - 0x2) + 0x143c) = 0xdc4b;  /* 0x100c2cc48 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1360) = 0x101c73840;  /* 0x100c2cc4c */
    *(uint64_t *)((sp - 0x2) + 0x146c) = 0xdbff;  /* 0x100c2cc54 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1350) = 0x101d4ee48;  /* 0x100c2cc60 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1380) = 0x101c73840;  /* 0x100c2cc6c */
    *(uint64_t *)((sp - 0x2) + 0x148c) = 0xdbfd;  /* 0x100c2cc74 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1370) = 0x101c73840;  /* 0x100c2cc78 */
    *(uint64_t *)((sp - 0x2) + 0x150c) = 0xdbf5;  /* 0x100c2cc7c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x13a0) = 0x101d4ee38;  /* 0x100c2cc88 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1390) = 0x101c73840;  /* 0x100c2cc8c */
    *(uint64_t *)((sp - 0x2) + 0x149c) = 0xdc51;  /* 0x100c2cc90 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x13c0) = 0x101c73840;  /* 0x100c2cc94 */
    *(uint64_t *)((sp - 0x2) + 0x14cc) = 0xdbf9;  /* 0x100c2cc9c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x13b0) = 0x101d4ee28;  /* 0x100c2cca8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x13f0) = 0x101d4ee08;  /* 0x100c2ccac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x13e0) = 0x101d4ee18;  /* 0x100c2ccb8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x13d0) = 0x101c73840;  /* 0x100c2ccbc */
    *(uint64_t *)((sp - 0x2) + 0x14dc) = 0xdc54;  /* 0x100c2ccc0 */
    *(uint64_t *)((sp - 0x2) + 0x151c) = 0xdc55;  /* 0x100c2ccd4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1400) = 0x101c73840;  /* 0x100c2ccd8 */
    *(uint64_t *)((sp - 0x2) + 0x154c) = 0xdbf1;  /* 0x100c2ccdc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1430) = 0x101d4ede8;  /* 0x100c2cce0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1420) = 0x101d4edf8;  /* 0x100c2ccec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1410) = 0x101c73840;  /* 0x100c2ccf0 */
    *(uint64_t *)((sp - 0x2) + 0x163c) = 0xdbe2;  /* 0x100c2ccf4 */
    *(uint64_t *)((sp - 0x2) + 0x155c) = 0xdc58;  /* 0x100c2cd04 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1440) = 0x101c73840;  /* 0x100c2cd08 */
    *(uint64_t *)((sp - 0x2) + 0x158c) = 0xdbed;  /* 0x100c2cd0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1470) = 0x101d4edc8;  /* 0x100c2cd10 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1460) = 0x101d4edd8;  /* 0x100c2cd1c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1450) = 0x101c73840;  /* 0x100c2cd20 */
    *(uint64_t *)((sp - 0x2) + 0x159c) = 0xdcc1;  /* 0x100c2cd34 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1480) = 0x101c73840;  /* 0x100c2cd38 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1520) = 0x101d4ed58;  /* 0x100c2cd3c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x14b0) = 0x101d4eda8;  /* 0x100c2cd40 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x14a0) = 0x101d4edb8;  /* 0x100c2cd4c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1490) = 0x101c73840;  /* 0x100c2cd50 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x14f0) = 0x101d4ed78;  /* 0x100c2cd5c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x14c0) = 0x101c73840;  /* 0x100c2cd60 */
    *(uint64_t *)((sp - 0x2) + 0x15cc) = 0xdbe9;  /* 0x100c2cd68 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x14e0) = 0x101d4ed88;  /* 0x100c2cd74 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x14d0) = 0x101d4ed98;  /* 0x100c2cd80 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1510) = 0x101d4ed68;  /* 0x100c2cd84 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1500) = 0x101c73840;  /* 0x100c2cd88 */
    *(uint64_t *)((sp - 0x2) + 0x160c) = 0xdbe5;  /* 0x100c2cd90 */
    *(uint64_t *)((sp - 0x2) + 0x88c) = 0xdb03;  /* 0x100c2cd98 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x770) = 0x101c73840;  /* 0x100c2cd9c */
    *(uint64_t *)((sp - 0x2) + 0x87c) = 0xdb06;  /* 0x100c2cda4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x760) = 0x101c73840;  /* 0x100c2cda8 */
    *(uint64_t *)((sp - 0x2) + 0x86c) = 0xdb09;  /* 0x100c2cdb0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x750) = 0x101c73840;  /* 0x100c2cdb4 */
    *(uint64_t *)((sp - 0x2) + 0x85c) = 0xdb0c;  /* 0x100c2cdbc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x740) = 0x101c73840;  /* 0x100c2cdc0 */
    *(uint64_t *)((sp - 0x2) + 0x84c) = 0xdb0f;  /* 0x100c2cdc8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x730) = 0x101c73840;  /* 0x100c2cdcc */
    *(uint64_t *)((sp - 0x2) + 0x83c) = 0xdb13;  /* 0x100c2cdd4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x720) = 0x101c73840;  /* 0x100c2cdd8 */
    *(uint64_t *)((sp - 0x2) + 0x82c) = 0xdb17;  /* 0x100c2cde0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x710) = 0x101c73840;  /* 0x100c2cde4 */
    *(uint64_t *)((sp - 0x2) + 0x81c) = 0xdb1a;  /* 0x100c2cdec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x700) = 0x101c73840;  /* 0x100c2cdf0 */
    *(uint64_t *)((sp - 0x2) + 0x80c) = 0xdb1d;  /* 0x100c2cdf8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x6f0) = 0x101c73840;  /* 0x100c2cdfc */
    *(uint64_t *)((sp - 0x2) + 0x7fc) = 0xdb20;  /* 0x100c2ce04 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x6e0) = 0x101c73840;  /* 0x100c2ce08 */
    *(uint64_t *)((sp - 0x2) + 0x7ec) = 0xdb24;  /* 0x100c2ce10 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x6d0) = 0x101c73840;  /* 0x100c2ce14 */
    *(uint64_t *)((sp - 0x2) + 0x7dc) = 0xdb27;  /* 0x100c2ce1c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x6c0) = 0x101c73840;  /* 0x100c2ce20 */
    *(uint64_t *)((sp - 0x2) + 0x7cc) = 0xdb2a;  /* 0x100c2ce28 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x6b0) = 0x101c73840;  /* 0x100c2ce2c */
    *(uint64_t *)((sp - 0x2) + 0x7bc) = 0xdb2d;  /* 0x100c2ce34 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x6a0) = 0x101c73840;  /* 0x100c2ce38 */
    *(uint64_t *)((sp - 0x2) + 0x7ac) = 0xdb31;  /* 0x100c2ce40 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x690) = 0x101c73840;  /* 0x100c2ce44 */
    *(uint64_t *)((sp - 0x2) + 0x79c) = 0xdb34;  /* 0x100c2ce4c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x680) = 0x101c73840;  /* 0x100c2ce50 */
    *(uint64_t *)((sp - 0x2) + 0x78c) = 0xdb37;  /* 0x100c2ce58 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x670) = 0x101c73840;  /* 0x100c2ce5c */
    *(uint64_t *)((sp - 0x2) + 0x77c) = 0xdb3a;  /* 0x100c2ce64 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x660) = 0x101c73840;  /* 0x100c2ce68 */
    *(uint64_t *)((sp - 0x2) + 0x76c) = 0xdb3d;  /* 0x100c2ce70 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x650) = 0x101c73840;  /* 0x100c2ce74 */
    *(uint64_t *)((sp - 0x2) + 0x75c) = 0xdb40;  /* 0x100c2ce7c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x640) = 0x101c73840;  /* 0x100c2ce80 */
    *(uint64_t *)((sp - 0x2) + 0x74c) = 0xdb43;  /* 0x100c2ce88 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x630) = 0x101c73840;  /* 0x100c2ce8c */
    *(uint64_t *)((sp - 0x2) + 0x73c) = 0xdb46;  /* 0x100c2ce94 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x620) = 0x101c73840;  /* 0x100c2ce98 */
    *(uint64_t *)((sp - 0x2) + 0x72c) = 0xdb49;  /* 0x100c2cea0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x610) = 0x101c73840;  /* 0x100c2cea4 */
    *(uint64_t *)((sp - 0x2) + 0x71c) = 0xdb4c;  /* 0x100c2ceac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x600) = 0x101c73840;  /* 0x100c2ceb0 */
    *(uint64_t *)((sp - 0x2) + 0x70c) = 0xdb50;  /* 0x100c2ceb8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x5f0) = 0x101c73840;  /* 0x100c2cebc */
    *(uint64_t *)((sp - 0x2) + 0x6fc) = 0xdb53;  /* 0x100c2cec4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x5e0) = 0x101c73840;  /* 0x100c2cec8 */
    *(uint64_t *)((sp - 0x2) + 0x6ec) = 0xdb57;  /* 0x100c2ced0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x5d0) = 0x101c73840;  /* 0x100c2ced4 */
    *(uint64_t *)((sp - 0x2) + 0x6dc) = 0xdb5a;  /* 0x100c2cedc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x5c0) = 0x101c73840;  /* 0x100c2cee0 */
    *(uint64_t *)((sp - 0x2) + 0x6cc) = 0xdb5d;  /* 0x100c2cee8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x5b0) = 0x101c73840;  /* 0x100c2ceec */
    *(uint64_t *)((sp - 0x2) + 0x6bc) = 0xdb60;  /* 0x100c2cef4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x5a0) = 0x101c73840;  /* 0x100c2cef8 */
    *(uint64_t *)((sp - 0x2) + 0x6ac) = 0xdb63;  /* 0x100c2cf00 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x590) = 0x101c73840;  /* 0x100c2cf04 */
    *(uint64_t *)((sp - 0x2) + 0x69c) = 0xdb66;  /* 0x100c2cf0c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x580) = 0x101c73840;  /* 0x100c2cf10 */
    *(uint64_t *)((sp - 0x2) + 0x68c) = 0xdb69;  /* 0x100c2cf18 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x570) = 0x101c73840;  /* 0x100c2cf1c */
    *(uint64_t *)((sp - 0x2) + 0x67c) = 0xdb6d;  /* 0x100c2cf24 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x560) = 0x101c73840;  /* 0x100c2cf28 */
    *(uint64_t *)((sp - 0x2) + 0x66c) = 0xdb71;  /* 0x100c2cf30 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x550) = 0x101c73840;  /* 0x100c2cf34 */
    *(uint64_t *)((sp - 0x2) + 0x65c) = 0xdb74;  /* 0x100c2cf3c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x540) = 0x101c73840;  /* 0x100c2cf40 */
    *(uint64_t *)((sp - 0x2) + 0x64c) = 0xdb79;  /* 0x100c2cf48 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x530) = 0x101c73840;  /* 0x100c2cf4c */
    *(uint64_t *)((sp - 0x2) + 0x63c) = 0xdb7c;  /* 0x100c2cf54 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x520) = 0x101c73840;  /* 0x100c2cf58 */
    *(uint64_t *)((sp - 0x2) + 0x62c) = 0xdb80;  /* 0x100c2cf60 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x510) = 0x101c73840;  /* 0x100c2cf64 */
    *(uint64_t *)((sp - 0x2) + 0x61c) = 0xdb83;  /* 0x100c2cf6c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x500) = 0x101c73840;  /* 0x100c2cf70 */
    *(uint64_t *)((sp - 0x2) + 0x60c) = 0xdb86;  /* 0x100c2cf78 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x4f0) = 0x101c73840;  /* 0x100c2cf7c */
    *(uint64_t *)((sp - 0x2) + 0x5fc) = 0xdb89;  /* 0x100c2cf84 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x4e0) = 0x101c73840;  /* 0x100c2cf88 */
    *(uint64_t *)((sp - 0x2) + 0x5ec) = 0xdb8c;  /* 0x100c2cf90 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x4d0) = 0x101c73840;  /* 0x100c2cf94 */
    *(uint64_t *)((sp - 0x2) + 0x5dc) = 0xdb90;  /* 0x100c2cf9c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x4c0) = 0x101c73840;  /* 0x100c2cfa0 */
    *(uint64_t *)((sp - 0x2) + 0x5cc) = 0xdb93;  /* 0x100c2cfa8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x4b0) = 0x101c73840;  /* 0x100c2cfac */
    *(uint64_t *)((sp - 0x2) + 0x5bc) = 0xdb96;  /* 0x100c2cfb4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x4a0) = 0x101c73840;  /* 0x100c2cfb8 */
    *(uint64_t *)((sp - 0x2) + 0x5ac) = 0xdb99;  /* 0x100c2cfc0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x490) = 0x101c73840;  /* 0x100c2cfc4 */
    *(uint64_t *)((sp - 0x2) + 0x59c) = 0xdb9c;  /* 0x100c2cfcc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x480) = 0x101c73840;  /* 0x100c2cfd0 */
    *(uint64_t *)((sp - 0x2) + 0x58c) = 0xdb9f;  /* 0x100c2cfd8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x470) = 0x101c73840;  /* 0x100c2cfdc */
    *(uint64_t *)((sp - 0x2) + 0x57c) = 0xdba3;  /* 0x100c2cfe4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x460) = 0x101c73840;  /* 0x100c2cfe8 */
    *(uint64_t *)((sp - 0x2) + 0x56c) = 0xdba7;  /* 0x100c2cff0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x450) = 0x101c73840;  /* 0x100c2cff4 */
    *(uint64_t *)((sp - 0x2) + 0x55c) = 0xdbaa;  /* 0x100c2cffc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x440) = 0x101c73840;  /* 0x100c2d000 */
    *(uint64_t *)((sp - 0x2) + 0x54c) = 0xdbad;  /* 0x100c2d008 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x430) = 0x101c73840;  /* 0x100c2d00c */
    *(uint64_t *)((sp - 0x2) + 0x53c) = 0xdbb0;  /* 0x100c2d014 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x420) = 0x101c73840;  /* 0x100c2d018 */
    *(uint64_t *)((sp - 0x2) + 0x52c) = 0xdbb3;  /* 0x100c2d020 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x410) = 0x101c73840;  /* 0x100c2d024 */
    *(uint64_t *)((sp - 0x2) + 0x51c) = 0xdbb6;  /* 0x100c2d02c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x400) = 0x101c73840;  /* 0x100c2d030 */
    *(uint64_t *)((sp - 0x2) + 0x50c) = 0xdbb9;  /* 0x100c2d038 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x3f0) = 0x101c73840;  /* 0x100c2d03c */
    *(uint64_t *)((sp - 0x2) + 0x4fc) = 0xdbbc;  /* 0x100c2d044 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x3e0) = 0x101c73840;  /* 0x100c2d048 */
    *(uint64_t *)((sp - 0x2) + 0x4ec) = 0xdbbf;  /* 0x100c2d050 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x3d0) = 0x101c73840;  /* 0x100c2d054 */
    *(uint64_t *)((sp - 0x2) + 0x4dc) = 0xdbc2;  /* 0x100c2d05c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x3c0) = 0x101c73840;  /* 0x100c2d060 */
    *(uint64_t *)((sp - 0x2) + 0x4cc) = 0xdbc5;  /* 0x100c2d068 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x3b0) = 0x101c73840;  /* 0x100c2d06c */
    *(uint64_t *)((sp - 0x2) + 0x4bc) = 0xdbc9;  /* 0x100c2d074 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x3a0) = 0x101c73840;  /* 0x100c2d078 */
    *(uint64_t *)((sp - 0x2) + 0x4ac) = 0xdbcc;  /* 0x100c2d080 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x390) = 0x101c73840;  /* 0x100c2d084 */
    *(uint64_t *)((sp - 0x2) + 0x49c) = 0xdbd1;  /* 0x100c2d08c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x380) = 0x101c73840;  /* 0x100c2d090 */
    *(uint64_t *)((sp - 0x2) + 0x48c) = 0xdbd4;  /* 0x100c2d098 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x370) = 0x101c73840;  /* 0x100c2d09c */
    *(uint64_t *)((sp - 0x2) + 0x47c) = 0xdbd8;  /* 0x100c2d0a4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x360) = 0x101c73840;  /* 0x100c2d0a8 */
    *(uint64_t *)((sp - 0x2) + 0x46c) = 0xdbdc;  /* 0x100c2d0b0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x350) = 0x101c73840;  /* 0x100c2d0b4 */
    *(uint64_t *)((sp - 0x2) + 0x45c) = 0xdbdf;  /* 0x100c2d0bc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x340) = 0x101c73840;  /* 0x100c2d0c0 */
    *(uint64_t *)((sp - 0x2) + 0x44c) = 0xdbe3;  /* 0x100c2d0c8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x330) = 0x101c73840;  /* 0x100c2d0cc */
    *(uint64_t *)((sp - 0x2) + 0x43c) = 0xdbe6;  /* 0x100c2d0d4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x320) = 0x101c73840;  /* 0x100c2d0d8 */
    *(uint64_t *)((sp - 0x2) + 0x42c) = 0xdbea;  /* 0x100c2d0e0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x310) = 0x101c73840;  /* 0x100c2d0e4 */
    *(uint64_t *)((sp - 0x2) + 0x41c) = 0xdbee;  /* 0x100c2d0ec */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x300) = 0x101c73840;  /* 0x100c2d0f0 */
    *(uint64_t *)((sp - 0x2) + 0x40c) = 0xdbf2;  /* 0x100c2d0f8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2f0) = 0x101c73840;  /* 0x100c2d0fc */
    *(uint64_t *)((sp - 0x2) + 0x3fc) = 0xdbf6;  /* 0x100c2d104 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2e0) = 0x101c73840;  /* 0x100c2d108 */
    *(uint64_t *)((sp - 0x2) + 0x3ec) = 0xdbfa;  /* 0x100c2d110 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2d0) = 0x101c73840;  /* 0x100c2d114 */
    *(uint64_t *)((sp - 0x2) + 0x3dc) = 0xdc00;  /* 0x100c2d11c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2c0) = 0x101c73840;  /* 0x100c2d120 */
    *(uint64_t *)((sp - 0x2) + 0x3cc) = 0xdc0c;  /* 0x100c2d128 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2b0) = 0x101c73840;  /* 0x100c2d12c */
    *(uint64_t *)((sp - 0x2) + 0x3bc) = 0xdc10;  /* 0x100c2d134 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x2a0) = 0x101c73840;  /* 0x100c2d138 */
    *(uint64_t *)((sp - 0x2) + 0x3ac) = 0xdc14;  /* 0x100c2d140 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x290) = 0x101c73840;  /* 0x100c2d144 */
    *(uint64_t *)((sp - 0x2) + 0x39c) = 0xdc18;  /* 0x100c2d14c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x280) = 0x101c73840;  /* 0x100c2d150 */
    *(uint64_t *)((sp - 0x2) + 0x38c) = 0xdc1c;  /* 0x100c2d158 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x270) = 0x101c73840;  /* 0x100c2d15c */
    *(uint64_t *)((sp - 0x2) + 0x37c) = 0xdc20;  /* 0x100c2d164 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x260) = 0x101c73840;  /* 0x100c2d168 */
    *(uint64_t *)((sp - 0x2) + 0x36c) = 0xdc24;  /* 0x100c2d170 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x250) = 0x101c73840;  /* 0x100c2d174 */
    *(uint64_t *)((sp - 0x2) + 0x35c) = 0xdc2a;  /* 0x100c2d17c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x240) = 0x101c73840;  /* 0x100c2d180 */
    *(uint64_t *)((sp - 0x2) + 0x34c) = 0xdc2d;  /* 0x100c2d188 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x230) = 0x101c73840;  /* 0x100c2d18c */
    *(uint64_t *)((sp - 0x2) + 0x33c) = 0xdc31;  /* 0x100c2d194 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x220) = 0x101c73840;  /* 0x100c2d198 */
    *(uint64_t *)((sp - 0x2) + 0x32c) = 0xdc34;  /* 0x100c2d1a0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x210) = 0x101c73840;  /* 0x100c2d1a4 */
    *(uint64_t *)((sp - 0x2) + 0x31c) = 0xdc37;  /* 0x100c2d1ac */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x200) = 0x101c73840;  /* 0x100c2d1b0 */
    *(uint64_t *)((sp - 0x2) + 0x30c) = 0xdc3b;  /* 0x100c2d1b8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1f0) = 0x101c73840;  /* 0x100c2d1bc */
    *(uint64_t *)((sp - 0x2) + 0x2fc) = 0xdc3e;  /* 0x100c2d1c4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1e0) = 0x101c73840;  /* 0x100c2d1c8 */
    *(uint64_t *)((sp - 0x2) + 0x2ec) = 0xdc41;  /* 0x100c2d1d0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1d0) = 0x101c73840;  /* 0x100c2d1d4 */
    *(uint64_t *)((sp - 0x2) + 0x2dc) = 0xdc44;  /* 0x100c2d1dc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1c0) = 0x101c73840;  /* 0x100c2d1e0 */
    *(uint64_t *)((sp - 0x2) + 0x2cc) = 0xdc47;  /* 0x100c2d1e8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1b0) = 0x101c73840;  /* 0x100c2d1ec */
    *(uint64_t *)((sp - 0x2) + 0x2bc) = 0xdc4c;  /* 0x100c2d1f4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x1a0) = 0x101c73840;  /* 0x100c2d1f8 */
    *(uint64_t *)((sp - 0x2) + 0x2ac) = 0xdc4f;  /* 0x100c2d200 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x190) = 0x101c73840;  /* 0x100c2d204 */
    *(uint64_t *)((sp - 0x2) + 0x29c) = 0xdc52;  /* 0x100c2d20c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x180) = 0x101c73840;  /* 0x100c2d210 */
    *(uint64_t *)((sp - 0x2) + 0x28c) = 0xdc56;  /* 0x100c2d218 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x170) = 0x101c73840;  /* 0x100c2d21c */
    *(uint64_t *)((sp - 0x2) + 0x27c) = 0xdc59;  /* 0x100c2d224 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x160) = 0x101c73840;  /* 0x100c2d228 */
    *(uint64_t *)((sp - 0x2) + 0x26c) = 0xdc5c;  /* 0x100c2d230 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x150) = 0x101c73840;  /* 0x100c2d234 */
    *(uint64_t *)((sp - 0x2) + 0x25c) = 0xdc60;  /* 0x100c2d23c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x140) = 0x101c73840;  /* 0x100c2d240 */
    *(uint64_t *)((sp - 0x2) + 0x24c) = 0xdc63;  /* 0x100c2d248 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x130) = 0x101c73840;  /* 0x100c2d24c */
    *(uint64_t *)((sp - 0x2) + 0x23c) = 0xdc66;  /* 0x100c2d254 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x120) = 0x101c73840;  /* 0x100c2d258 */
    *(uint64_t *)((sp - 0x2) + 0x22c) = 0xdc69;  /* 0x100c2d260 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x110) = 0x101c73840;  /* 0x100c2d264 */
    *(uint64_t *)((sp - 0x2) + 0x21c) = 0xdc6d;  /* 0x100c2d26c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x100) = 0x101c73840;  /* 0x100c2d270 */
    *(uint64_t *)((sp - 0x2) + 0x20c) = 0xdc70;  /* 0x100c2d278 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xf0) = 0x101c73840;  /* 0x100c2d27c */
    *(uint64_t *)((sp - 0x2) + 0x1fc) = 0xdc73;  /* 0x100c2d284 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xe0) = 0x101c73840;  /* 0x100c2d288 */
    *(uint64_t *)((sp - 0x2) + 0x1ec) = 0xdc76;  /* 0x100c2d290 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xd0) = 0x101c73840;  /* 0x100c2d294 */
    *(uint64_t *)((sp - 0x2) + 0x1dc) = 0xdc79;  /* 0x100c2d29c */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xc0) = 0x101c73840;  /* 0x100c2d2a0 */
    *(uint64_t *)((sp - 0x2) + 0x1cc) = 0xdc7d;  /* 0x100c2d2a8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xb0) = 0x101c73840;  /* 0x100c2d2ac */
    *(uint64_t *)((sp - 0x2) + 0x1bc) = 0xdc81;  /* 0x100c2d2b4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0xa0) = 0x101c73840;  /* 0x100c2d2b8 */
    *(uint64_t *)((sp - 0x2) + 0x1ac) = 0xdc84;  /* 0x100c2d2c0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x90) = 0x101c73840;  /* 0x100c2d2c4 */
    *(uint64_t *)((sp - 0x2) + 0x19c) = 0xdc88;  /* 0x100c2d2cc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x80) = 0x101c73840;  /* 0x100c2d2d0 */
    *(uint64_t *)((sp - 0x2) + 0x18c) = 0xdc8d;  /* 0x100c2d2d8 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x70) = 0x101c73840;  /* 0x100c2d2dc */
    *(uint64_t *)((sp - 0x2) + 0x17c) = 0xdc90;  /* 0x100c2d2e4 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x60) = 0x101c73840;  /* 0x100c2d2e8 */
    *(uint64_t *)((sp - 0x2) + 0x16c) = 0xdc94;  /* 0x100c2d2f0 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x50) = 0x101c73840;  /* 0x100c2d2f4 */
    *(uint64_t *)((sp - 0x2) + 0x15c) = 0xdc99;  /* 0x100c2d2fc */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x40) = 0x101c73840;  /* 0x100c2d300 */
    *(uint64_t *)((sp - 0x2) + 0x14c) = 0xdc9d;  /* 0x100c2d308 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x30) = 0x101c73840;  /* 0x100c2d30c */
    *(uint64_t *)((sp - 0x2) + 0x13c) = 0xdca0;  /* 0x100c2d314 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x20) = 0x101c73840;  /* 0x100c2d318 */
    *(uint64_t *)((sp - 0x2) + 0x12c) = 0xdca3;  /* 0x100c2d320 */
    *(uint64_t *)((sp - 0x2) + 0x110 + 0x10) = 0x101c73840;  /* 0x100c2d324 */
    *(uint64_t *)((sp - 0x2) + 0x11c) = 0xdca6;  /* 0x100c2d32c */
    *(uint64_t *)((sp - 0x2) + 0x110) = 0x101c73840;  /* 0x100c2d330 */
    *(uint64_t *)((sp - 0x2) + 0x10c) = 0xdca9;  /* 0x100c2d338 */
    *(uint64_t *)((sp - 0x2) + 0x100) = 0x101c73840;  /* 0x100c2d33c */
    *(uint64_t *)((sp - 0x2) + 0xfc) = 0xdcac;  /* 0x100c2d344 */
    *(uint64_t *)((sp - 0x2) + 0xf0) = 0x101c73840;  /* 0x100c2d348 */
    *(uint64_t *)((sp - 0x2) + 0xec) = 0xdcaf;  /* 0x100c2d350 */
    *(uint64_t *)((sp - 0x2) + 0xe0) = 0x101c73840;  /* 0x100c2d354 */
    *(uint64_t *)((sp - 0x2) + 0xdc) = 0xdcb2;  /* 0x100c2d35c */
    *(uint64_t *)((sp - 0x2) + 0xd0) = 0x101c73840;  /* 0x100c2d360 */
    *(uint64_t *)((sp - 0x2) + 0xcc) = 0xdcb5;  /* 0x100c2d368 */
    *(uint64_t *)((sp - 0x2) + 0xc0) = 0x101c73840;  /* 0x100c2d36c */
    *(uint64_t *)((sp - 0x2) + 0xbc) = 0xdcb8;  /* 0x100c2d374 */
    *(uint64_t *)((sp - 0x2) + 0xb0) = 0x101c73840;  /* 0x100c2d378 */
    *(uint64_t *)((sp - 0x2) + 0xac) = 0xdcbb;  /* 0x100c2d380 */
    *(uint64_t *)((sp - 0x2) + 0xa0) = 0x101c73840;  /* 0x100c2d384 */
    *(uint64_t *)((sp - 0x2) + 0x9c) = 0xdcbf;  /* 0x100c2d38c */
    *(uint64_t *)((sp - 0x2) + 0x90) = 0x101c73840;  /* 0x100c2d390 */
    *(uint64_t *)((sp - 0x2) + 0x8c) = 0xdcc2;  /* 0x100c2d398 */
    if ((v9_ba54 != 0xaebd7ac6 ) goto L_100c33770;  /* 0x100c2d3a0 */
    goto L_100c33768;  /* 0x100c2d3a0 */
    *(uint64_t *)((sp - 0x2) + 0x24) = 0x1;  /* 0x100c2d3ac */
L_100c2d3b0:;
    *(uint64_t *)((sp - 0x2) + 0x162c) = 0x0;  /* 0x100c2d434 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1520)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2d448 */
    _objc_release(0x101d4ee68);  /* 0x100c2d450 */
    _objc_release(x25);  /* 0x100c2d458 */
    _objc_release(0x101d4ee68);  /* 0x100c2d4a0 */
    _objc_release(x25);  /* 0x100c2d4a8 */
    *(uint64_t *)((sp - 0x2) + 0x161c) = 0x1;  /* 0x100c2d4ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1510)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2d4bc */
    uint64_t v10_d4e8 = (0x2b9a9130 / 0x67f91475) & 0xda7e8ac6 - 0xf221b8d5 + (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1510)) + 0x1)) + 0xf221b8d5;  /* 0x100c2d4e8 */
    /* 0x100c2d4f8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x182c) = ((v10_d4e8 >> 0x4) >> 0x34 < 0x6940b3b ? 1 : 0);  /* 0x100c2d510 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1720)) + ((v10_d4e8 >> 0x4) >> 0x34 < 0x6940b3b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2d520 */
    uint64_t v9_d578 = ((0x8edf87a4 & ~ 0x10fb8b39) | (0x10fb8b39 & ~ 0x8edf87a4) ^ 0x34040480 | ~ 0xbc058fd3 + 0x7d8fb72b < 0xe739f91b ? 1 : 0);  /* 0x100c2d578 */
    *(uint64_t *)((sp - 0x2) + 0x180c) = v9_d578;  /* 0x100c2d57c */
    *(uint64_t *)((sp - 0x2) + 0x17fc) = 0x1;  /* 0x100c2d584 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x16f0)) + 0x8));  /* unresolved indirect jump */  /* 0x100c2d594 */
    uint64_t t_d5a8 = sub_100a136f4(0x1018e44f5, 0x91, 0xdc03, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2d5a8 */
    uint64_t t_d5b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d5a8);  /* 0x100c2d5b0 */
    *(uint64_t *)((sp - 0x2) + 0x10) = t_d5b0;  /* 0x100c2d5b4 */
    *(uint64_t *)((sp - 0x2) + 0x17ec) = 0x0;  /* 0x100c2d630 */
    uint64_t v15_d670 = (0xd45446fa & ~ 0x2025d20f) - (0x2025d20f & ~ 0xd45446fa) & 0x4df0523a | ~ (0xd45446fa & ~ 0x2025d20f) - (0x2025d20f & ~ 0xd45446fa) | 0x4df0523a;  /* 0x100c2d670 */
    *(uint64_t *)((sp - 0x2) + 0x17dc) = (v15_d670 == 0x76190304 ? 1 : 0);  /* 0x100c2d67c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x16d0)) + (v15_d670 == 0x76190304 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2d68c */
    uint64_t v10_d6e8 = (0x392d2a1b & ~ 0x6ffb2d4b - 0x9003316b) ^ 0x2f346a92 + (0x392d2a1b & ~ 0x6ffb2d4b - 0x9003316b) ^ 0x2c006a00 & 0x3cca7e4c - 0x3cca7e4c;  /* 0x100c2d6e8 */
    /* 0x100c2d6f8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x17bc) = ((v10_d6e8 >> 0x2) >> 0x3b < 0xab3171a ? 1 : 0);  /* 0x100c2d710 */
    /* 0x100c2d744: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x17ac) = ((0x8b2ce4f3 / 0x450b7466) + 0x61b63101 - 0x81ed9cbf - 0x61b63101 >> 0x3b == 0x1063d1ea ? 1 : 0);  /* 0x100c2d754 */
    uint64_t v14_d75c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x16a0)) + ((0x8b2ce4f3 / 0x450b7466) + 0x61b63101 - 0x81ed9cbf - 0x61b63101 >> 0x3b == 0x1063d1ea ? 1 : 0));  /* 0x100c2d75c */
    goto *(v14_d75c);  /* unresolved indirect jump */  /* 0x100c2d764 */
    id r_d774 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x60), 0x101d4ee68);  /* 0x100c2d774 */
    *(uint64_t *)((sp - 0x2) + 0x179c) = r_d774;  /* 0x100c2d778 */
    *(uint64_t *)((sp - 0x2) + 0x24) = 0x1;  /* 0x100c2d788 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1690)) + r_d774));  /* unresolved indirect jump */  /* 0x100c2d790 */
    /* 0x100c2d7bc: umull x8, w8, w9 */
    uint64_t v8_d7dc = (0x7bd1a1be & ~ 0x65cecdf4 - 0x99f10e08) >> 0x3f | 0xf2ff40a0 + (0xdd5c73d4 | ~ (0x7bd1a1be & ~ 0x65cecdf4 - 0x99f10e08) >> 0x3f | 0xf2ff40a0);  /* 0x100c2d7dc */
    *(uint64_t *)((sp - 0x2) + 0x178c) = ((v8_d7dc + 0x1) < 0xbb28f4a0 ? 1 : 0);  /* 0x100c2d7f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1680)) + ((v8_d7dc + 0x1) < 0xbb28f4a0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2d804 */
    *(uint64_t *)((sp - 0x2) + 0x177c) = 0;  /* 0x100c2d808 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x1670)));  /* unresolved indirect jump */  /* 0x100c2d818 */
    *(uint64_t *)((sp - 0x2) + 0x175c) = ((0xf6c5a7717a091a7e | ~ 0x4e594c0a) < 0x3af47438 ? 1 : 0);  /* 0x100c2d8a0 */
    *(uint64_t *)((sp - 0x2) + 0x174c) = ((0x8d28e6cbebf6ff | ~ 0x4a79ee2f) < 0xd4754858 ? 1 : 0);  /* 0x100c2d8f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1640)) + ((0x8d28e6cbebf6ff | ~ 0x4a79ee2f) < 0xd4754858 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2d908 */
    uint64_t t_d91c = sub_100a136f4(0x1018e14bd, 0x81, *(uint64_t *)((sp - 0x2) + 0x10), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2d91c */
    uint64_t t_d924 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_d91c);  /* 0x100c2d924 */
    id r_d938 = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c2d938 */
    uint64_t t_d940 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d938);  /* 0x100c2d940 */
    *(uint64_t *)(sp - 0x2) = t_d940;  /* 0x100c2d944 */
    uint64_t v10_d9b4 = ((0xdfa8bb55 / 0xd841eabb) - 0x503f0904 - 0xdd2b04f + 0x12faedccc - 0xc435d653 - 0xdf6fd3c8 + 0x3dc52a83 > 0x38bc4e85 ? 1 : 0);  /* 0x100c2d9b4 */
    *(uint64_t *)((sp - 0x2) + 0x172c) = v10_d9b4;  /* 0x100c2d9bc */
    *(uint64_t *)((sp - 0x2) + 0x171c) = ((0x1acda8ecb83300 & ~ 0x1c6ae153) - (0x1c6ae153 & ~ 0x1acda8ecb83300) * 0xa1a9f527 & 0x115b844a > 0x1b1473e1 ? 1 : 0);  /* 0x100c2da18 */
    uint64_t v14_da20 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1610)) + ((0x1acda8ecb83300 & ~ 0x1c6ae153) - (0x1c6ae153 & ~ 0x1acda8ecb83300) * 0xa1a9f527 & 0x115b844a > 0x1b1473e1 ? 1 : 0));  /* 0x100c2da20 */
    goto *(v14_da20);  /* unresolved indirect jump */  /* 0x100c2da28 */
    /* 0x100c2da48: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x16fc) = 0x1;  /* 0x100c2da94 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x15f0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2dab0 */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = 0x1;  /* 0x100c2daec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x15e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2dafc */
    *(uint64_t *)((sp - 0x2) + 0x16ec) = 0x1;  /* 0x100c2db38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x15e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2db48 */
    id r_db50 = objc_msgSend(0x4008000000000213, 0x43c77bca);  /* 0x100c2db50 */
    *(uint64_t *)((sp - 0x2) + 0x16cc) = 0x0;  /* 0x100c2dbb0 */
    *(uint64_t *)((sp - 0x2) + 0x16bc) = ((0xfc9b8426 & ~ 0x9fd7a12 - 0x1f202825a) & 0xbfe043b3 != 0xb28d5a6a ? 1 : 0);  /* 0x100c2dc00 */
    uint64_t v14_dc08 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x15b0)) + ((0xfc9b8426 & ~ 0x9fd7a12 - 0x1f202825a) & 0xbfe043b3 != 0xb28d5a6a ? 1 : 0));  /* 0x100c2dc08 */
    goto *(v14_dc08);  /* unresolved indirect jump */  /* 0x100c2dc10 */
    id r_dc1c = objc_msgSend(*(uint64_t *)(sp - 0x2), x25);  /* 0x100c2dc1c */
    *(uint64_t *)((sp - 0x2) + 0x24) = r_dc1c ^ 0x1;  /* 0x100c2dc28 */
    /* 0x100c2dc68: eon w8, w8, w9 */
    uint64_t v8_dc88 = ((0xb8ce72ff / 0xfd3853ca) | ~ 0x325fe71c + (0xfce0a4ce & ~ (0xb8ce72ff / 0xfd3853ca) | ~ 0x325fe71c) & 0xec21e356 < 0xd1f065e3 ? 1 : 0);  /* 0x100c2dc88 */
    *(uint64_t *)((sp - 0x2) + 0x169c) = v8_dc88;  /* 0x100c2dc8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1590)) + v8_dc88));  /* unresolved indirect jump */  /* 0x100c2dca0 */
    _objc_release(t_d924);  /* 0x100c2dca8 */
    _objc_release(t_d924);  /* 0x100c2dcb0 */
    _objc_release(t_d924);  /* 0x100c2dcf8 */
    _objc_release(t_d924);  /* 0x100c2dd00 */
    *(uint64_t *)((sp - 0x2) + 0x168c) = 0x0;  /* 0x100c2dd04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1580)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2dd14 */
    uint64_t v9_dd5c = (0x2727810a | ~ 0xfa3ff48c + 0xfa3ff48c) + 0x1 & ~ (0x2727810a | ~ 0xfa3ff48c + 0xfa3ff48c) + 0x1 ^ 0x65b120ff & 0x50ee5e14;  /* 0x100c2dd5c */
    *(uint64_t *)((sp - 0x2) + 0x166c) = ((0xf3e100bc & ~ v9_dd5c) | (v9_dd5c & ~ 0xf3e100bc) ^ 0xbb23c877 | ~ (v9_dd5c | ~ 0x48c2c8cb) != 0xd9b5d585 ? 1 : 0);  /* 0x100c2dda4 */
    *(uint64_t *)((sp - 0x2) + 0x165c) = ((0x92ef6a3 & ~ 0x5c702b4c - 0x5e8dd492) - 0x81b46af6 & 0xf8bd1684 + 0x62bdb8c6 != 0x169336e3 ? 1 : 0);  /* 0x100c2ddf4 */
    uint64_t v14_ddfc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1550)) + ((0x92ef6a3 & ~ 0x5c702b4c - 0x5e8dd492) - 0x81b46af6 & 0xf8bd1684 + 0x62bdb8c6 != 0x169336e3 ? 1 : 0));  /* 0x100c2ddfc */
    goto *(v14_ddfc);  /* unresolved indirect jump */  /* 0x100c2de04 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x10));  /* 0x100c2de10 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x60));  /* 0x100c2de18 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100c2de20 */
    goto L_100c2d3b0;  /* 0x100c2de24 */
L_100c2de28:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2de2c */
    goto L_100c2ec7c;  /* 0x100c2de30 */
L_100c2de34:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2de34 */
    /* 0x100c2de74: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x11bc) = ((0x522f2996 ubfx 0x1c) > 0xcee67b08 ? 1 : 0);  /* 0x100c2de98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x10b0)) + ((0x522f2996 ubfx 0x1c) > 0xcee67b08 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2dea8 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2deac */
    *(uint64_t *)((sp - 0x2) + 0x125c) = 0;  /* 0x100c2debc */
    /* 0x100c2defc: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x124c) = ((0xff7defff & ~ (0xd775effc & ~ 0x3d1c8d2f)) >> 0x3b & 0x2 != 0xe36de70a ? 1 : 0);  /* 0x100c2df10 */
    uint64_t v13_df18 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1140)) + ((0xff7defff & ~ (0xd775effc & ~ 0x3d1c8d2f)) >> 0x3b & 0x2 != 0xe36de70a ? 1 : 0));  /* 0x100c2df18 */
    goto *(v13_df18);  /* unresolved indirect jump */  /* 0x100c2df20 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2df24 */
    *(uint64_t *)((sp - 0x2) + 0x121c) = 0x0;  /* 0x100c2dfa4 */
    *(uint64_t *)((sp - 0x2) + 0x120c) = 0x1;  /* 0x100c2dfc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1100)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2dfd0 */
    goto L_100c2ec84;  /* 0x100c2dfd4 */
L_100c2dfd8:;
    uint64_t v10_e018 = (0x2cd4cecd & ~ 0x59a4d05e - 0x2cd4cecd + 0x75701e93) | 0xc47bea3 | ~ 0x5e84aa7c * (0x2cd4cecd & ~ 0x59a4d05e - 0x2cd4cecd + 0x75701e93) | 0xc47bea3 & ~ 0x5e84aa7c;  /* 0x100c2e018 */
    uint64_t v8_e024 = (0x2cd4cecd & ~ 0x59a4d05e - 0x2cd4cecd + 0x75701e93) | 0xc47bea3 | 0x5e84aa7c madd (0x2cd4cecd & ~ 0x59a4d05e - 0x2cd4cecd + 0x75701e93) | 0xc47bea3 & 0x5e84aa7c;  /* 0x100c2e024 */
    *(uint64_t *)((sp - 0x2) + 0x104c) = ((v8_e024 | 0x8cd71d45) > 0x2933bce3 ? 1 : 0);  /* 0x100c2e044 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xf40)) + ((v8_e024 | 0x8cd71d45) > 0x2933bce3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2e054 */
    *(uint64_t *)((sp - 0x2) + 0x1cdc) = 0;  /* 0x100c2e058 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1bd0)) + 0));  /* unresolved indirect jump */  /* 0x100c2e068 */
    *(uint64_t *)((sp - 0x2) + 0xa1c) = 0x1;  /* 0x100c2e0c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x910)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2e0dc */
    _objc_release(x26);  /* 0x100c2e0e4 */
    _objc_release(0x0);  /* 0x100c2e0ec */
    _objc_release(0x0);  /* 0x100c2e0f4 */
    _objc_release(0x101d4eec8);  /* 0x100c2e0fc */
    _objc_release(x26);  /* 0x100c2e140 */
    _objc_release(0x0);  /* 0x100c2e148 */
    _objc_release(0x0);  /* 0x100c2e150 */
    _objc_release(0x101d4eec8);  /* 0x100c2e158 */
    *(uint64_t *)((sp - 0x2) + 0xa0c) = 0x0;  /* 0x100c2e15c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x900)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2e16c */
    *(uint64_t *)((sp - 0x2) + 0x9ec) = ((0x1229ab75 / 0xf584c0d2) | ~ 0x149f8e66 ^ 0x14000242 & 0x14502742 > 0xd8fe2446 ? 1 : 0);  /* 0x100c2e1d4 */
    uint64_t v8_e1dc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x8e0)) + ((0x1229ab75 / 0xf584c0d2) | ~ 0x149f8e66 ^ 0x14000242 & 0x14502742 > 0xd8fe2446 ? 1 : 0));  /* 0x100c2e1dc */
    goto *(v8_e1dc);  /* unresolved indirect jump */  /* 0x100c2e1e4 */
    _objc_release(0xdc17);  /* 0x100c2e1ec */
    uint64_t v8_e21c = (0x710a6264 / 0x7b10e261) | ~ 0xf8625c9e & (0x710a6264 / 0x7b10e261) | 0xf8625c9e & 0xbdff37e0 + (0x710a6264 / 0x7b10e261) | ~ 0xf8625c9e & (0x710a6264 / 0x7b10e261) | 0xf8625c9e | 0xbdff37e0;  /* 0x100c2e21c */
    _objc_release(0xdc17);  /* 0x100c2e244 */
    *(uint64_t *)((sp - 0x2) + 0x9dc) = ((v8_e21c + (0xd237d095 & ~ (v8_e21c ^ 0xd237d095) - 0xd237d095)) < 0xe34c2eae ? 1 : 0);  /* 0x100c2e248 */
    uint64_t v8_e250 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x8d0)) + ((v8_e21c + (0xd237d095 & ~ (v8_e21c ^ 0xd237d095) - 0xd237d095)) < 0xe34c2eae ? 1 : 0));  /* 0x100c2e250 */
    goto *(v8_e250);  /* unresolved indirect jump */  /* 0x100c2e258 */
    *(uint64_t *)((sp - 0x2) + 0x9bc) = 0x0;  /* 0x100c2e2a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x8b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2e2bc */
    _objc_release(0x0);  /* 0x100c2e2c4 */
    _objc_release(0x0);  /* 0x100c2e320 */
    *(uint64_t *)((sp - 0x2) + 0x9ac) = ((0x3d656cb6cc950000 & ~ 0xf3de8d6f) - (0xf3de8d6f & ~ 0x3d656cb6cc950000) + 0xce9a95c8 < 0xa2aa93d2 ? 1 : 0);  /* 0x100c2e328 */
    uint64_t v8_e330 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x8a0)) + ((0x3d656cb6cc950000 & ~ 0xf3de8d6f) - (0xf3de8d6f & ~ 0x3d656cb6cc950000) + 0xce9a95c8 < 0xa2aa93d2 ? 1 : 0));  /* 0x100c2e330 */
    goto *(v8_e330);  /* unresolved indirect jump */  /* 0x100c2e338 */
    *(uint64_t *)((sp - 0x2) + 0x1ccc) = 0x1;  /* 0x100c2e394 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1bc0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2e3a4 */
    *(uint64_t *)((sp - 0x2) + 0x1cbc) = ((0x104b43cfbeeff7e & ~ 0x104b43ccbece77e) != 0x1a7b04cf ? 1 : 0);  /* 0x100c2e3ec */
    uint64_t v9_e3f4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1bb0)) + ((0x104b43cfbeeff7e & ~ 0x104b43ccbece77e) != 0x1a7b04cf ? 1 : 0));  /* 0x100c2e3f4 */
    goto *(v9_e3f4);  /* unresolved indirect jump */  /* 0x100c2e3fc */
    *(uint64_t *)((sp - 0x2) + 0x1c9c) = ((0x74d86979 / 0x36b666b1) & 0xc4cf1ca6 + 0x239481df - 0x9cf548a6 < 0x19f2e0d ? 1 : 0);  /* 0x100c2e454 */
    /* 0x100c2e484: umull x15, w15, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c8c) = ((0xd21561eb / 0x82a5a4db) >> 0x3b + 0x9b0c9139 ^ 0x18a0d0ca < 0xd7c284ba ? 1 : 0);  /* 0x100c2e49c */
    uint64_t v15_e4a4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1b80)) + ((0xd21561eb / 0x82a5a4db) >> 0x3b + 0x9b0c9139 ^ 0x18a0d0ca < 0xd7c284ba ? 1 : 0));  /* 0x100c2e4a4 */
    goto *(v15_e4a4);  /* unresolved indirect jump */  /* 0x100c2e4ac */
    uint64_t t_e4c0 = sub_100a136f4(0x1018e4372, 0x81, r_db50, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2e4c0 */
    uint64_t t_e4c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e4c0);  /* 0x100c2e4c8 */
    *(uint64_t *)((sp - 0x2) + 0x38) = t_e4c8;  /* 0x100c2e4cc */
    /* 0x100c2e504: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1c6c) = 0x0;  /* 0x100c2e51c */
    *(uint64_t *)((sp - 0x2) + 0x1c5c) = ((0x4ee66dcc & ~ 0x2ef9f21e - 0xaf060d9e) ^ 0x4222 | 0x4c000055 & 0x4c214b77 < 0xdd231d07 ? 1 : 0);  /* 0x100c2e570 */
    uint64_t v14_e578 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1b50)) + ((0x4ee66dcc & ~ 0x2ef9f21e - 0xaf060d9e) ^ 0x4222 | 0x4c000055 & 0x4c214b77 < 0xdd231d07 ? 1 : 0));  /* 0x100c2e578 */
    goto *(v14_e578);  /* unresolved indirect jump */  /* 0x100c2e580 */
    id r_e590 = objc_msgSend(a0, 0x81);  /* 0x100c2e590 */
    uint64_t t_e598 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e590);  /* 0x100c2e598 */
    uint64_t v10_e5e8 = (0xd01bbb51 / 0x13b8391d) - 0xf8550e52 | 0x691b8efe madd (0xd01bbb51 / 0x13b8391d) - 0xf8550e52 & 0x691b8efe ^ 0x2a02bf74;  /* 0x100c2e5e8 */
    uint64_t v8_e5ec = (0xd01bbb51 / 0x13b8391d) - 0xf8550e52 | 0x691b8efe madd (0xd01bbb51 / 0x13b8391d) - 0xf8550e52 & 0x691b8efe | 0x2a02bf74;  /* 0x100c2e5ec */
    *(uint64_t *)((sp - 0x2) + 0x1c3c) = ((v8_e5ec & ~ v10_e5e8) != 0x4dc6b397 ? 1 : 0);  /* 0x100c2e608 */
    *(uint64_t *)((sp - 0x2) + 0x1c2c) = ((0xf18fba40 / 0x2e0b4cf7) + 0xfe040b9a & 0x3d653abb < 0x2970dbcb ? 1 : 0);  /* 0x100c2e644 */
    uint64_t v13_e64c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1b20)) + ((0xf18fba40 / 0x2e0b4cf7) + 0xfe040b9a & 0x3d653abb < 0x2970dbcb ? 1 : 0));  /* 0x100c2e64c */
    goto *(v13_e64c);  /* unresolved indirect jump */  /* 0x100c2e654 */
    uint64_t t_e658 = sub_1001b7d80(t_e598, 0x81, *(uint64_t *)((sp - 0x2) + 0x38), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2e658 */
    uint64_t t_e660 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e658);  /* 0x100c2e660 */
    /* 0x100c2e6c0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0x1c1c) = ((0x1df6e2f9c & ~ (0x107282714 & ~ 0xdd460b9c)) >> 0x3f != 0xac9cbe5 ? 1 : 0);  /* 0x100c2e6d8 */
    /* 0x100c2e700: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1c0c) = ((0xa8a91779 | ~ 0x0 + 0x0) + 0x1 | 0xb86aa3ee > 0xd9d13694 ? 1 : 0);  /* 0x100c2e720 */
    uint64_t v14_e728 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1b00)) + ((0xa8a91779 | ~ 0x0 + 0x0) + 0x1 | 0xb86aa3ee > 0xd9d13694 ? 1 : 0));  /* 0x100c2e728 */
    goto *(v14_e728);  /* unresolved indirect jump */  /* 0x100c2e730 */
    *(uint64_t *)((sp - 0x2) + 0x30) = t_e660;  /* 0x100c2e744 */
    id r_e74c = objc_msgSend(t_e598, 0x0);  /* 0x100c2e74c */
    *(uint64_t *)((sp - 0x2) + 0x1bdc) = 0;  /* 0x100c2e754 */
    /* 0x100c2e790: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1bcc) = ((0x5f488b6d & ~ 0x7f447951 - 0x5f488b6d + 0x200cf23c) >> 0x4 >> 0x36 + 0xa1ac75eb < 0xae5ab5c7 ? 1 : 0);  /* 0x100c2e7a4 */
    uint64_t v13_e7ac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1ac0)) + ((0x5f488b6d & ~ 0x7f447951 - 0x5f488b6d + 0x200cf23c) >> 0x4 >> 0x36 + 0xa1ac75eb < 0xae5ab5c7 ? 1 : 0));  /* 0x100c2e7ac */
    goto *(v13_e7ac);  /* unresolved indirect jump */  /* 0x100c2e7b4 */
    *(uint64_t *)((sp - 0x2) + 0x1bbc) = r_e74c;  /* 0x100c2e7b8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1ab0)) + r_e74c));  /* unresolved indirect jump */  /* 0x100c2e7cc */
    *(uint64_t *)((sp - 0x2) + 0x98c) = 0;  /* 0x100c2e7e8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x880)));  /* unresolved indirect jump */  /* 0x100c2e800 */
    *(uint64_t *)((sp - 0x2) + 0x1bac) = 0x0;  /* 0x100c2e868 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1aa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2e878 */
    *(uint64_t *)((sp - 0x2) + 0x70) = r_e74c;  /* 0x100c2e87c */
    goto L_100c2e98c;  /* 0x100c2e880 */
L_100c2e884:;
    *(uint64_t *)((sp - 0x2) + 0x70) = r_e74c;  /* 0x100c2e884 */
    goto L_100c321ac;  /* 0x100c2e888 */
L_100c2e88c:;
    uint64_t v8_e8d4 = (0x936ebb09 & ~ (0x1b6ae827 & ~ 0xa0d25507) - (0xa0d25507 & ~ 0x1b6ae827)) | (0x1b6ae827 & ~ 0xa0d25507) - (0xa0d25507 & ~ 0x1b6ae827) & ~ 0x936ebb09;  /* 0x100c2e8d4 */
    *(uint64_t *)((sp - 0x2) + 0x101c) = ((v8_e8d4 ^ 0xdc4e7a52) + (v8_e8d4 ^ 0x22b10101) | 0xd502debc != 0x958e0406 ? 1 : 0);  /* 0x100c2e910 */
    uint64_t v8_e918 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xf10)) + ((v8_e8d4 ^ 0xdc4e7a52) + (v8_e8d4 ^ 0x22b10101) | 0xd502debc != 0x958e0406 ? 1 : 0));  /* 0x100c2e918 */
    goto *(v8_e918);  /* unresolved indirect jump */  /* 0x100c2e920 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100c2e928 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x30));  /* 0x100c2e974 */
    *(uint64_t *)((sp - 0x2) + 0x100c) = ((0xda682a9d & ~ 0x238238a - 0x1b2b833b4) + 0xf41faf8 | 0xfb007e14 > 0x32d9bd5 ? 1 : 0);  /* 0x100c2e978 */
    uint64_t v8_e980 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xf00)) + ((0xda682a9d & ~ 0x238238a - 0x1b2b833b4) + 0xf41faf8 | 0xfb007e14 > 0x32d9bd5 ? 1 : 0));  /* 0x100c2e980 */
    goto *(v8_e980);  /* unresolved indirect jump */  /* 0x100c2e988 */
L_100c2e98c:;
    *(uint64_t *)((sp - 0x2) + 0xfec) = 0x0;  /* 0x100c2ea14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xee0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2ea24 */
    uint64_t v11_ea34 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xee0)) + 0x0)) + (*(uint32_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xee0)) + 0xa50)) - (*(uint32_t *)(0x7d54fbeb + 0xa54));  /* 0x100c2ea34 */
    *(uint64_t *)((sp - 0x2) + 0x219c) = ((v11_ea34 madd 0x68afb1b) < 0x46fd64b4 ? 1 : 0);  /* 0x100c2ea5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2090)) + ((v11_ea34 madd 0x68afb1b) < 0x46fd64b4 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2ea6c */
    /* 0x100c2ea98: umull x8, w8, w9 */
    uint64_t v8_eab0 = (0x5aff4f11 / 0xa6dc82a0) + 0x730c0dd3 >> 0x3d + 0xd837ccdc - (0x5aff4f11 / 0xa6dc82a0) + 0x730c0dd3 >> 0x3d & 0xfffffffc;  /* 0x100c2eab0 */
    *(uint64_t *)((sp - 0x2) + 0x217c) = (v8_eab0 == 0x175fdd73 ? 1 : 0);  /* 0x100c2eac8 */
    /* 0x100c2eaf4: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x216c) = 0x1;  /* 0x100c2eb04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2060)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2eb14 */
    *(uint64_t *)((sp - 0x2) + 0x215c) = (0 == 0x5 ? 1 : 0);  /* 0x100c2eb24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2050)) + (0 == 0x5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2eb34 */
    /* 0x100c2eb8c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x213c) = ((0xcc50524a | ~ 0x1f524e36 + 0x1f524e36) - 0xafa3b50f - 0xb8df6133 + 0x1a10e5135 >> 0x3d == 0x66ca20a ? 1 : 0);  /* 0x100c2eba4 */
    /* 0x100c2ebdc: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x212c) = ((0x8f5932f1 / 0xd8582b7b + 0xd0a415f4) >> 0x3e == 0xa6c35a3c ? 1 : 0);  /* 0x100c2ebec */
    uint64_t v14_ebf4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2020)) + ((0x8f5932f1 / 0xd8582b7b + 0xd0a415f4) >> 0x3e == 0xa6c35a3c ? 1 : 0));  /* 0x100c2ebf4 */
    goto *(v14_ebf4);  /* unresolved indirect jump */  /* 0x100c2ebfc */
    uint64_t t_ec10 = sub_100a136f4(0x1018e42f1, 0x81, t_e660, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2ec10 */
    uint64_t t_ec18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ec10);  /* 0x100c2ec18 */
    *(uint64_t *)((sp - 0x2) + 0x210c) = ((0x108a950 | ~ 0xffffffff66deb3fd) & ~ 0x4ec256ae < 0xbf9f8ed5 ? 1 : 0);  /* 0x100c2ec68 */
    uint64_t v8_ec70 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2000)) + ((0x108a950 | ~ 0xffffffff66deb3fd) & ~ 0x4ec256ae < 0xbf9f8ed5 ? 1 : 0));  /* 0x100c2ec70 */
    goto *(v8_ec70);  /* unresolved indirect jump */  /* 0x100c2ec78 */
L_100c2ec7c:;
    _objc_release(0xf41faf8);  /* 0x100c2ec80 */
L_100c2ec84:;
    uint64_t v8_ecec = (0xc72e2710 & ~ (0x6100000 | ~ (0x96186833 | ~ 0x690c72bf)) & ~ 0xb18eaa79) | ~ (0x6100000 | ~ (0x96186833 | ~ 0x690c72bf)) & ~ 0xb18eaa79 | ~ 0xc72e2710;  /* 0x100c2ecec */
    *(uint64_t *)((sp - 0x2) + 0x114c) = (v8_ecec > 0xce6bf1e6 ? 1 : 0);  /* 0x100c2ed00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1040)) + (v8_ecec > 0xce6bf1e6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2ed10 */
    /* 0x100c2ed38: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x200c) = 0x0;  /* 0x100c2ed68 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1f00)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2ed7c */
    _objc_release(0xf41faf8);  /* 0x100c2ed84 */
    _objc_release(0xf41faf8);  /* 0x100c2edd8 */
    *(uint64_t *)((sp - 0x2) + 0x1ffc) = 0x0;  /* 0x100c2eddc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1ef0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2edec */
    *(uint64_t *)((sp - 0x2) + 0x1fdc) = ((0x51243de5 & ~ 0x9245bcae - 0x11485bf30) | 0x92054009 & 0x96854989 == 0x4911a656 ? 1 : 0);  /* 0x100c2ee40 */
    *(uint64_t *)((sp - 0x2) + 0x1fcc) = 0x1;  /* 0x100c2ee88 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1ec0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2ee98 */
    _objc_release(0x4768e65f);  /* 0x100c2eea0 */
    *(uint64_t *)((sp - 0x2) + 0x10ac) = 0x0;  /* 0x100c2eee0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2eef0 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2eef4 */
    goto L_100c2e88c;  /* 0x100c2eef8 */
L_100c2eefc:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2ef00 */
    goto L_100c2f040;  /* 0x100c2ef04 */
L_100c2ef08:;
    /* 0x100c2ef14: fcmp d0, d1 */
    *(uint64_t *)((sp - 0x2) + 0xc5c) = 0x1;  /* 0x100c2ef1c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xb50)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2ef2c */
    id r_ef38 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x50), t_e598);  /* 0x100c2ef38 */
    /* 0x100c2ef3c: fmov d8, d0 */
    uint64_t v8_ef84 = (0xc3d753ac & ~ 0x956dd448) << 0xffe00000 - 0x56ba87e4 madd 0xe1420000 + 0x20fa0000 - (0xc3d753ac & ~ 0x956dd448) << 0xffe00000 - 0x56ba87e4 madd 0xe1420000 & 0x20fa0000;  /* 0x100c2ef84 */
    *(uint64_t *)((sp - 0x2) + 0xc4c) = (v8_ef84 < 0xedd20000 ? 1 : 0);  /* 0x100c2ef98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xb40)) + (v8_ef84 < 0xedd20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2efa8 */
    *(uint64_t *)((sp - 0x2) + 0xc3c) = 0;  /* 0x100c2efac */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0xb30)));  /* unresolved indirect jump */  /* 0x100c2efbc */
    id r_efcc = [*(uint64_t *)((sp - 0x2) + 0x50) unsignedIntValue:t_ec18];  /* 0x100c2efcc */
    /* 0x100c2efd0: ucvtf d0, w0 */
    *(uint64_t *)((sp - 0x2) + 0xc0c) = 0x0;  /* 0x100c2f02c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xb00)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2f03c */
L_100c2f040:;
    /* 0x100c2f090: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xf6c) = ((0x14100000 | ~ (0xfd50aeb19e140000 | ~ 0x75db0000)) >> 0xffe00000 == 0xd76f0000 ? 1 : 0);  /* 0x100c2f0a8 */
    uint64_t v8_f0b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xe60)) + ((0x14100000 | ~ (0xfd50aeb19e140000 | ~ 0x75db0000)) >> 0xffe00000 == 0xd76f0000 ? 1 : 0));  /* 0x100c2f0b0 */
    goto *(v8_f0b0);  /* unresolved indirect jump */  /* 0x100c2f0b8 */
    *(uint64_t *)((sp - 0x2) + 0x8) = t_e660;  /* 0x100c2f0c4 */
    id r_f0cc = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c2f0cc */
    uint64_t t_f0d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f0cc);  /* 0x100c2f0d4 */
    *(uint64_t *)((sp - 0x2) + 0x60) = t_f0d4;  /* 0x100c2f0d8 */
    *(uint64_t *)((sp - 0x2) + 0x186c) = ((0x100000 & ~ 0xcf0d0000) - (0xcf0d0000 & ~ 0x100000) < 0xa4df0000 ? 1 : 0);  /* 0x100c2f13c */
    *(uint64_t *)((sp - 0x2) + 0x185c) = ((0xb690000 & ~ 0xdf430000) != 0x50de0000 ? 1 : 0);  /* 0x100c2f17c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1750)) + ((0xb690000 & ~ 0xdf430000) != 0x50de0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2f18c */
    *(uint64_t *)((sp - 0x2) + 0x183c) = 0xffe00000;  /* 0x100c2f1a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1730)) + 0x8));  /* unresolved indirect jump */  /* 0x100c2f1b4 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t_f0d4;  /* 0x100c2f1b8 */
    *(uint64_t *)((sp - 0x2) + 0x129c) = ((0x6542cc71 | ~ 0xdab9f74) madd 0xd4320000 | 0xed570000 < 0xf5040000 ? 1 : 0);  /* 0x100c2f214 */
    *(uint64_t *)((sp - 0x2) + 0x128c) = 0x1;  /* 0x100c2f260 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1180)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2f270 */
    id r_f27c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x58), ((0xda682a9d & ~ 0x238238a - 0x1b2b833b4) + 0xf41faf8 | 0xfb007e14 > 0x32d9bd5 ? 1 : 0));  /* 0x100c2f27c */
    *(uint64_t *)((sp - 0x2) + 0x203c) = 0x0;  /* 0x100c2f2b8 */
    /* 0x100c2f2f0: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x2) + 0x202c) = ((0x17d608351 >> 0xffe00000) madd 0x8c180000 < 0x4f7e0000 ? 1 : 0);  /* 0x100c2f304 */
    uint64_t v14_f30c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1f20)) + ((0x17d608351 >> 0xffe00000) madd 0x8c180000 < 0x4f7e0000 ? 1 : 0));  /* 0x100c2f30c */
    goto *(v14_f30c);  /* unresolved indirect jump */  /* 0x100c2f314 */
    *(uint64_t *)((sp - 0x2) + 0x201c) = r_f27c;  /* 0x100c2f318 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1f10)) + r_f27c));  /* unresolved indirect jump */  /* 0x100c2f328 */
    *(uint64_t *)((sp - 0x2) + 0x1f9c) = 0x0;  /* 0x100c2f3a4 */
    *(uint64_t *)((sp - 0x2) + 0x1f8c) = ((0x1230e0000 | ~ 0xef380000) > 0x21610000 ? 1 : 0);  /* 0x100c2f3ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1e80)) + ((0x1230e0000 | ~ 0xef380000) > 0x21610000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2f3fc */
    uint64_t t_f400 = (uint64_t)_objc_alloc(0x4008000000000225, ((0xda682a9d & ~ 0x238238a - 0x1b2b833b4) + 0xf41faf8 | 0xfb007e14 > 0x32d9bd5 ? 1 : 0), t_e660);  /* 0x100c2f400 */
    *(uint64_t *)((sp - 0x2) + 0x1f7c) = 0x0;  /* 0x100c2f448 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1e70)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2f458 */
    *(uint64_t *)((sp - 0x2) + 0x1f6c) = ((0xffee307fcffd0000 & ~ 0xffee307f003d0000) > 0x89730000 ? 1 : 0);  /* 0x100c2f4b4 */
    uint64_t v10_f4bc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1e60)) + ((0xffee307fcffd0000 & ~ 0xffee307f003d0000) > 0x89730000 ? 1 : 0));  /* 0x100c2f4bc */
    goto *(v10_f4bc);  /* unresolved indirect jump */  /* 0x100c2f4c4 */
    /* 0x100c2f4f4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1f4c) = ((0x17f883838 >> 0xffe00000) * 0x6c3e0000 < 0x70500000 ? 1 : 0);  /* 0x100c2f518 */
    /* 0x100c2f56c: umull x16, w15, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1f3c) = ((0xe96c0000 ^ (0x7bc7f27f >> 0xffe00000) + (0x7bc7f27f >> 0xffe00000 - 0xe0200000)) < 0xc5bd0000 ? 1 : 0);  /* 0x100c2f588 */
    uint64_t v15_f590 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1e30)) + ((0xe96c0000 ^ (0x7bc7f27f >> 0xffe00000) + (0x7bc7f27f >> 0xffe00000 - 0xe0200000)) < 0xc5bd0000 ? 1 : 0));  /* 0x100c2f590 */
    goto *(v15_f590);  /* unresolved indirect jump */  /* 0x100c2f598 */
    uint64_t t_f5ac = sub_100a136f4(0x3014dd000, 0xffe00000, t_e660, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2f5ac */
    uint64_t t_f5b4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f5ac);  /* 0x100c2f5b4 */
    /* 0x100c2f5d8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1f2c) = ((0x5a1ef54a ubfx 0xffe00000) * 0xa0620000 != 0x83df0000 ? 1 : 0);  /* 0x100c2f5fc */
    *(uint64_t *)((sp - 0x2) + 0x1f1c) = 0xffe00000;  /* 0x100c2f604 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1e10)) + 0x8));  /* unresolved indirect jump */  /* 0x100c2f614 */
    /* 0x100c2f648: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1efc) = ((0x95674726 / 0xaf00062a) ^ 0x40be0000 >> 0xffe00000 == 0xfada0000 ? 1 : 0);  /* 0x100c2f664 */
    /* 0x100c2f6a0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1eec) = ((0xd7ff5ef7 >> 0xffe00000) == 0x4bc30000 ? 1 : 0);  /* 0x100c2f6b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1de0)) + ((0xd7ff5ef7 >> 0xffe00000) == 0x4bc30000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2f6c0 */
    id r_f6d0 = objc_msgSend(a0, 0xf41faf8);  /* 0x100c2f6d0 */
    uint64_t t_f6d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f6d0);  /* 0x100c2f6d8 */
    *(uint64_t *)((sp - 0x2) + 0x1edc) = 0x1;  /* 0x100c2f730 */
    *(uint64_t *)((sp - 0x2) + 0x1ecc) = ((0x5604758c / 0x1e3c26b6) madd 0x98800000 ^ 0xca9f0000 > 0x73be0000 ? 1 : 0);  /* 0x100c2f778 */
    uint64_t v14_f780 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1dc0)) + ((0x5604758c / 0x1e3c26b6) madd 0x98800000 ^ 0xca9f0000 > 0x73be0000 ? 1 : 0));  /* 0x100c2f780 */
    goto *(v14_f780);  /* unresolved indirect jump */  /* 0x100c2f788 */
    /* 0x100c2f7a8: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1eac) = ((0x15620dec4 >> 0xffe00000) == 0x866f0000 ? 1 : 0);  /* 0x100c2f7c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1da0)) + ((0x15620dec4 >> 0xffe00000) == 0x866f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2f7d0 */
    *(uint64_t *)((sp - 0x2) + 0x1e9c) = 0x0;  /* 0x100c2f81c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1d90)) + 0x0));  /* unresolved indirect jump */  /* 0x100c2f82c */
    *(uint64_t *)((sp - 0x2) + 0x1e7c) = ((0x7a35d41e & ~ 0xb5fc374d) << 0xffe00000 - 0xcfc9e353 - 0xf03d0000 & 0xb4160000 + 0x1ddf0000 < 0x74b00000 ? 1 : 0);  /* 0x100c2f89c */
    /* 0x100c2f8c4: umull x14, w14, w12 */
    uint64_t v14_f8f0 = (0x58e9a074 >> 0xffe00000) | 0xc7260000 madd (0x58e9a074 >> 0xffe00000) & 0xc7260000 + 0xac520000 - (0xac520000 & (0x58e9a074 >> 0xffe00000) | 0xc7260000 madd (0x58e9a074 >> 0xffe00000) & 0xc7260000);  /* 0x100c2f8f0 */
    *(uint64_t *)((sp - 0x2) + 0x1e6c) = (v14_f8f0 == 0xab9a0000 ? 1 : 0);  /* 0x100c2f8fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1d60)) + (v14_f8f0 == 0xab9a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2f90c */
    id r_f918 = [t_f400 initWithUUIDString:t_f6d8];  /* 0x100c2f918 */
    uint64_t v11_f998 = (0xe4690000 & ~ 0xffffffffd8fbb304) | (0xffffffffd8fbb304 & ~ 0xe4690000) ^ 0x62cc0000 | ~ (0xffffffffd8fbb304 | ~ 0x86a50000);  /* 0x100c2f998 */
    *(uint64_t *)((sp - 0x2) + 0x1e5c) = ((v11_f998 & ~ 0xfe720000) - (0xfe720000 & ~ v11_f998) > 0xe2720000 ? 1 : 0);  /* 0x100c2f9c0 */
    uint64_t v11_f9c8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1d50)) + ((v11_f998 & ~ 0xfe720000) - (0xfe720000 & ~ v11_f998) > 0xe2720000 ? 1 : 0));  /* 0x100c2f9c8 */
    goto *(v11_f9c8);  /* unresolved indirect jump */  /* 0x100c2f9d0 */
    uint64_t v11_fa0c = (0x83e50000 & ~ (0x4e54b792 / 0x34783b15) & ~ 0x67d50000 << 0xffe00000 - (0x4e54b792 / 0x34783b15) ^ 0x67d50000) | (0x4e54b792 / 0x34783b15) & ~ 0x67d50000 << 0xffe00000 - (0x4e54b792 / 0x34783b15) ^ 0x67d50000 & ~ 0x83e50000;  /* 0x100c2fa0c */
    uint64_t v11_fa1c = (v11_fa0c ^ (0x83e50000 & ~ 0x65e50000) | (0x65e50000 & ~ 0x83e50000)) | ~ (0x4e54b792 / 0x34783b15) & ~ 0x67d50000 << 0xffe00000 - (0x4e54b792 / 0x34783b15) ^ 0x67d50000 | ~ 0x65e50000;  /* 0x100c2fa1c */
    /* 0x100c2fa28: umull x12, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1e4c) = (0x90b00000 < (0x1a4c0000 >> 0xffe00000) + (v11_fa1c - (0x1a4c0000 >> 0xffe00000)) ? 1 : 0);  /* 0x100c2fa48 */
    uint64_t v11_fa50 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1d40)) + (0x90b00000 < (0x1a4c0000 >> 0xffe00000) + (v11_fa1c - (0x1a4c0000 >> 0xffe00000)) ? 1 : 0));  /* 0x100c2fa50 */
    goto *(v11_fa50);  /* unresolved indirect jump */  /* 0x100c2fa58 */
    /* 0x100c2fa94: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1e2c) = ((0xaf60fd14 & ~ 0xa940fd14) >> 0xffe00000 ^ 0xeee10000 < 0x12d0000 ? 1 : 0);  /* 0x100c2fab8 */
    *(uint64_t *)((sp - 0x2) + 0x1e1c) = 0x1;  /* 0x100c2fafc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1d10)) + 0x1));  /* unresolved indirect jump */  /* 0x100c2fb0c */
    *(uint64_t *)((sp - 0x2) + 0x1e0c) = (r_f918 == 0xffe00000 ? 1 : 0);  /* 0x100c2fb18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1d00)) + (r_f918 == 0xffe00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2fb28 */
    *(uint64_t *)((sp - 0x2) + 0x1dec) = 0x0;  /* 0x100c2fb88 */
    /* 0x100c2fbbc: umull x16, w15, w13 */
    *(uint64_t *)((sp - 0x2) + 0x1ddc) = (0x30730000 < (0x11cff4381 >> 0xffe00000) + (0x1c42b4381 & ~ 0x11cff4381) - (0x11cff4381 >> 0xffe00000) ? 1 : 0);  /* 0x100c2fbd4 */
    uint64_t v15_fbdc = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1cd0)) + (0x30730000 < (0x11cff4381 >> 0xffe00000) + (0x1c42b4381 & ~ 0x11cff4381) - (0x11cff4381 >> 0xffe00000) ? 1 : 0));  /* 0x100c2fbdc */
    goto *(v15_fbdc);  /* unresolved indirect jump */  /* 0x100c2fbe4 */
    uint64_t t_fbf8 = sub_100a136f4(0x3014dd000, 0xffe00000, t_f6d8, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c2fbf8 */
    uint64_t t_fc00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fbf8);  /* 0x100c2fc00 */
    *(uint64_t *)((sp - 0x2) + 0x48) = t_fc00;  /* 0x100c2fc04 */
    *(uint64_t *)((sp - 0x2) + 0x1dcc) = ((0xfbfdd50f & ~ 0x72fdd50f) & 0x3ed60000 + 0xafde0000 < 0x7eb0000 ? 1 : 0);  /* 0x100c2fc68 */
    *(uint64_t *)((sp - 0x2) + 0x1dbc) = ((0xb54ecaed & ~ 0x144282ed) - 0x9b90000 - 0xfdf10000 + 0x9b90000 == 0x37b50000 ? 1 : 0);  /* 0x100c2fca4 */
    uint64_t v13_fcac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1cb0)) + ((0xb54ecaed & ~ 0x144282ed) - 0x9b90000 - 0xfdf10000 + 0x9b90000 == 0x37b50000 ? 1 : 0));  /* 0x100c2fcac */
    goto *(v13_fcac);  /* unresolved indirect jump */  /* 0x100c2fcb4 */
    id r_fcc8 = objc_msgSend(a0, 0xf41faf8);  /* 0x100c2fcc8 */
    uint64_t t_fcd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fcc8);  /* 0x100c2fcd0 */
    /* 0x100c2fd20: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0x1d9c) = ((0x4d71ab81 >> 0xffe00000) | 0xeafa0000 != 0x7e60000 ? 1 : 0);  /* 0x100c2fd44 */
    uint64_t v15_fd94 = (0x169d0000 & ~ 0x3b82b5df) | (0x3b82b5df & ~ 0x169d0000) ^ (0x169d0000 & ~ 0x5dd70000) | (0x5dd70000 & ~ 0x169d0000) | ~ (0x3b82b5df | ~ 0x5dd70000);  /* 0x100c2fd94 */
    *(uint64_t *)((sp - 0x2) + 0x1d8c) = ((v15_fd94 | ~ 0x361c0000) > 0xfbcf0000 ? 1 : 0);  /* 0x100c2fda8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1c80)) + ((v15_fd94 | ~ 0x361c0000) > 0xfbcf0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2fdb8 */
    /* 0x100c2fdec: umull x10, w10, w11 */
    uint64_t v10_fe04 = (0xffffffff43f160fe >> 0xffe00000) >> 0xffe00000 | 0xe8650000 & ~ (0xffffffff43f160fe >> 0xffe00000) >> 0xffe00000 ^ 0xe8650000;  /* 0x100c2fe04 */
    *(uint64_t *)((sp - 0x2) + 0x1d6c) = (v10_fe04 != 0xba4e0000 ? 1 : 0);  /* 0x100c2fe18 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1c60)) + (v10_fe04 != 0xba4e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2fe28 */
    /* 0x100c2fe54: umull x8, w8, w9 */
    uint64_t v8_fe88 = (0x5a754845 & ~ 0x94287872 - 0x128d2787c) >> 0xffe00000 | 0xc5400000 | 0x4d360000 madd (0x5a754845 & ~ 0x94287872 - 0x128d2787c) >> 0xffe00000 | 0xc5400000 & 0x4d360000;  /* 0x100c2fe88 */
    *(uint64_t *)((sp - 0x2) + 0xaac) = (v8_fe88 > 0x49960000 ? 1 : 0);  /* 0x100c2fe9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x9a0)) + (v8_fe88 > 0x49960000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c2feac */
    _objc_release(t_f6d8);  /* 0x100c2feb4 */
    /* 0x100c2fee0: umull x8, w8, w9 */
    _objc_release(t_f6d8);  /* 0x100c2fefc */
    *(uint64_t *)((sp - 0x2) + 0xa9c) = ((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0);  /* 0x100c2ff00 */
    uint64_t v8_ff08 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x990)) + ((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0));  /* 0x100c2ff08 */
    goto *(v8_ff08);  /* unresolved indirect jump */  /* 0x100c2ff10 */
    *(uint64_t *)((sp - 0x2) + 0xa7c) = ((0xef480000 & ~ 0x50860000) | (0x50860000 & ~ 0xef480000) ^ 0xa0100000 & 0xb9500000 < 0x360e0000 ? 1 : 0);  /* 0x100c2ff78 */
    uint64_t v8_ff80 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x970)) + ((0xef480000 & ~ 0x50860000) | (0x50860000 & ~ 0xef480000) ^ 0xa0100000 & 0xb9500000 < 0x360e0000 ? 1 : 0));  /* 0x100c2ff80 */
    goto *(v8_ff80);  /* unresolved indirect jump */  /* 0x100c2ff8c */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c2ff94 */
    *(uint64_t *)((sp - 0x2) + 0x145c) = ((0xe6fff5b7 & ~ (0xe4f2f425 & ~ 0x82dfb1b6)) - 0xe5ca0000 + 0x124f60000 > 0x9c450000 ? 1 : 0);  /* 0x100c2fff0 */
    /* 0x100c3001c: umull x12, w12, w10 */
    *(uint64_t *)((sp - 0x2) + 0x144c) = ((0xf496e305 & ~ 0x440f73e4) >> 0xffe00000 != 0xd96d0000 ? 1 : 0);  /* 0x100c3002c */
    uint64_t v12_34 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1340)) + ((0xf496e305 & ~ 0x440f73e4) >> 0xffe00000 != 0xd96d0000 ? 1 : 0));  /* 0x100c30034 */
    goto *(v12_34);  /* unresolved indirect jump */  /* 0x100c3003c */
    goto L_100c301e0;  /* 0x100c30040 */
L_100c30044:;
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c30044 */
    *(uint64_t *)((sp - 0x2) + 0x14bc) = ((0x64694961 | ~ 0xb9cd0000) & ~ (0x64694961 & ~ 0xb9cd0000) & 0x931d0000 == 0x9c080000 ? 1 : 0);  /* 0x100c300ac */
    /* 0x100c300e4: umull x16, w15, w12 */
    uint64_t v15_100 = ((0xa4867a9d >> 0xffe00000) + (0xa4867a9d >> 0xffe00000 - 0x2e4682c3ce337b62) + 0xffffffff4ed70000 + 0xe10c0000 > 0xc8520000 ? 1 : 0);  /* 0x100c30100 */
    *(uint64_t *)((sp - 0x2) + 0x14ac) = v15_100;  /* 0x100c30104 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x13a0)) + v15_100));  /* unresolved indirect jump */  /* 0x100c30114 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c30118 */
    uint64_t v8_168 = (0xc3b90000 & ~ (0xc93f6d07 / 0xa26e68d8)) | (0xc93f6d07 / 0xa26e68d8) & ~ 0xc3b90000 ^ 0x3a10000 & ~ 0x804a0000 + 0x361f0000;  /* 0x100c30168 */
    *(uint64_t *)((sp - 0x2) + 0x14fc) = (v8_168 > 0x9da20000 ? 1 : 0);  /* 0x100c30180 */
    *(uint64_t *)((sp - 0x2) + 0x14ec) = 0x0;  /* 0x100c301bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x13e0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c301cc */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c301d4 */
L_100c301d8:;
    _objc_release(t_fcd0);  /* 0x100c301dc */
L_100c301e0:;
    /* 0x100c3020c: umull x8, w8, w9 */
    uint64_t v8_230 = (0x2e9331ec6ae6709a >> 0xffe00000) + 0xa82f0000 | 0x6ed40000 & ~ (0x2e9331ec6ae6709a >> 0xffe00000) + 0xa82f0000 ^ 0x6ed40000;  /* 0x100c30230 */
    *(uint64_t *)((sp - 0x2) + 0xf9c) = (v8_230 < 0xcf5e0000 ? 1 : 0);  /* 0x100c30244 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xe90)) + (v8_230 < 0xcf5e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c30254 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100c3025c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100c302ac */
    *(uint64_t *)((sp - 0x2) + 0xf8c) = 0x0;  /* 0x100c302b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xe80)) + 0x0));  /* unresolved indirect jump */  /* 0x100c302c0 */
    *(uint64_t *)((sp - 0x2) + 0x111c) = 0x0;  /* 0x100c3030c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1010)) + 0x0));  /* unresolved indirect jump */  /* 0x100c3031c */
    uint64_t t_324 = (uint64_t)__Unwind_Resume(*(uint64_t *)((sp - 0x2) + 0x70), 0x5dd70000 & ~ 0x169d0000, *(uint64_t *)((sp - 0x2) + 0x48));  /* 0x100c30324 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100c3032c */
    /* 0x100c30360: umull x8, w8, w9 */
    uint64_t v8_368 = ((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0) | (0xc0a85ed0 & ~ 0x19ce6c9c) & 0x84e0000 | ~ (0xc0a85ed0 & ~ 0x19ce6c9c) | ~ 0x84e0000 >> 0xffe00000;  /* 0x100c30368 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x8));  /* 0x100c30380 */
    *(uint64_t *)((sp - 0x2) + 0x10dc) = (v8_368 < 0x9f8b0000 ? 1 : 0);  /* 0x100c30384 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfd0)) + (v8_368 < 0x9f8b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c30394 */
    /* 0x100c303e8: umull x12, w12, w13 */
    uint64_t v14_404 = (0x89d1d4af | ~ 0x41c87d27) | ~ 0xc9d9fdaf >> 0xffe00000 | ~ 0x32100000 * (0x89d1d4af | ~ 0x41c87d27) | ~ 0xc9d9fdaf >> 0xffe00000 & ~ 0x32100000;  /* 0x100c30404 */
    uint64_t v12_410 = (0x89d1d4af | ~ 0x41c87d27) | ~ 0xc9d9fdaf >> 0xffe00000 | 0x32100000 madd (0x89d1d4af | ~ 0x41c87d27) | ~ 0xc9d9fdaf >> 0xffe00000 & 0xffe00000;  /* 0x100c30410 */
    *(uint64_t *)(frame + 0x50) = ((0x1a030000 & ~ v12_410) | (v12_410 & ~ 0x1a030000) ^ 0x53f40000 | ~ (v12_410 | ~ 0x49f70000) > 0x220000 ? 1 : 0);  /* 0x100c30458 */
    uint64_t v12_460 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2160)) + ((0x1a030000 & ~ v12_410) | (v12_410 & ~ 0x1a030000) ^ 0x53f40000 | ~ (v12_410 | ~ 0x49f70000) > 0x220000 ? 1 : 0));  /* 0x100c30460 */
    goto *(v12_460);  /* unresolved indirect jump */  /* 0x100c30468 */
    uint64_t t_480 = sub_100a136f4(0x3014dd000, 0xffe00000, *(uint64_t *)((sp - 0x2) + 0x48), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c30480 */
    uint64_t t_488 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_480);  /* 0x100c30488 */
    *(uint64_t *)((sp - 0x2) + 0x1b7c) = ((0xd6640000 | ~ 0xeeafdeef + 0xeeafdeef) - 0xbadf0000 + 0xffe00000 + 0x18cc40000 < 0x37dc0000 ? 1 : 0);  /* 0x100c30510 */
    uint64_t v15_550 = (0x4cd80000 & ~ (0x74e891cf / 0xbbc0c65a)) | (0x74e891cf / 0xbbc0c65a) & ~ 0x4cd80000 ^ (0x4cd80000 & ~ 0x87030000) | (0x87030000 & ~ 0x4cd80000);  /* 0x100c30550 */
    *(uint64_t *)((sp - 0x2) + 0x1b6c) = ((v15_550 + 0x24780000) - (0x24780000 & v15_550) & 0x9c920000 < 0xac170000 ? 1 : 0);  /* 0x100c3056c */
    uint64_t v15_574 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1a60)) + ((v15_550 + 0x24780000) - (0x24780000 & v15_550) & 0x9c920000 < 0xac170000 ? 1 : 0));  /* 0x100c30574 */
    goto *(v15_574);  /* unresolved indirect jump */  /* 0x100c3057c */
    *(uint64_t *)((sp - 0x2) + 0x1b4c) = 0x0;  /* 0x100c305cc */
    *(uint64_t *)((sp - 0x2) + 0x1b3c) = ((0x282e1a6 & ~ (0xdac3f3a6 & ~ 0x22a6e5ff)) ^ 0x93d0000 * 0x352c0000 != 0x2adf0000 ? 1 : 0);  /* 0x100c3061c */
    uint64_t v13_624 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1a30)) + ((0x282e1a6 & ~ (0xdac3f3a6 & ~ 0x22a6e5ff)) ^ 0x93d0000 * 0x352c0000 != 0x2adf0000 ? 1 : 0));  /* 0x100c30624 */
    goto *(v13_624);  /* unresolved indirect jump */  /* 0x100c3062c */
    *(uint64_t *)((sp - 0x2) + 0x18) = t_488;  /* 0x100c30638 */
    id r_63c = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c3063c */
    uint64_t t_644 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_63c);  /* 0x100c30644 */
    *(uint64_t *)((sp - 0x2) + 0x28) = t_644;  /* 0x100c30648 */
    *(uint64_t *)((sp - 0x2) + 0x1b2c) = 0x1;  /* 0x100c306c0 */
    uint64_t v15_710 = (0xa4440000 & ~ 0x79492ced7a0000) | (0x79492ced7a0000 & ~ 0xa4440000) ^ (0xa4440000 & ~ 0x59510000) | (0x59510000 & ~ 0xa4440000);  /* 0x100c30710 */
    *(uint64_t *)((sp - 0x2) + 0x1b1c) = ((v15_710 | ~ (0x79492ced7a0000 | ~ 0x59510000)) > 0x2dc80000 ? 1 : 0);  /* 0x100c30724 */
    uint64_t v15_72c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1a10)) + ((v15_710 | ~ (0x79492ced7a0000 | ~ 0x59510000)) > 0x2dc80000 ? 1 : 0));  /* 0x100c3072c */
    goto *(v15_72c);  /* unresolved indirect jump */  /* 0x100c30734 */
    *(uint64_t *)((sp - 0x2) + 0x1afc) = ((0x147a32ec5a800000 & ~ 0xde610000 - 0x28f465d8df610000) > 0x6b6d0000 ? 1 : 0);  /* 0x100c30798 */
    uint64_t v10_7a0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x19f0)) + ((0x147a32ec5a800000 & ~ 0xde610000 - 0x28f465d8df610000) > 0x6b6d0000 ? 1 : 0));  /* 0x100c307a0 */
    goto *(v10_7a0);  /* unresolved indirect jump */  /* 0x100c307a8 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0xa4440000 & ~ 0x59510000;  /* 0x100c307ac */
    uint64_t v9_7e4 = (0x880b71ca & ~ 0x6990fd46) | ~ (0x880b71ca | ~ 0x6990fd46) + (0x880b71ca & ~ 0x6990fd46) | ~ (0x880b71ca | ~ 0x6990fd46) ^ 0x7f820000;  /* 0x100c307e4 */
    uint64_t v9_810 = ((v9_7e4 - (0x880b71ca & ~ 0x6990fd46) | ~ (0x880b71ca | ~ 0x6990fd46) & ~ 0x7f820000) ^ 0x15aa0000 | ~ 0x57ee0000 >= 0x15570000 ? 1 : 0);  /* 0x100c30810 */
    *(uint64_t *)((sp - 0x2) + 0x139c) = v9_810;  /* 0x100c30814 */
    /* 0x100c30848: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x138c) = ((0xa4020000 >> 0xffe00000) & 0xf9590000 > 0x305d0000 ? 1 : 0);  /* 0x100c3085c */
    uint64_t v14_864 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1280)) + ((0xa4020000 >> 0xffe00000) & 0xf9590000 > 0x305d0000 ? 1 : 0));  /* 0x100c30864 */
    goto *(v14_864);  /* unresolved indirect jump */  /* 0x100c3086c */
    uint64_t v9_8cc = (0x6000000 | (0x5fc318f4 & ~ 0xaf210000)) | ~ 0xf6e60000 + (0xe6160000 & ~ (0x6000000 | (0x5fc318f4 & ~ 0xaf210000)) | ~ 0xf6e60000 - 0xe6160000);  /* 0x100c308cc */
    *(uint64_t *)((sp - 0x2) + 0x190c) = (v9_8cc < 0xecae0000 ? 1 : 0);  /* 0x100c308e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1800)) + (v9_8cc < 0xecae0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c308f0 */
    /* 0x100c3092c: umull x11, w11, w12 */
    uint64_t v11_940 = (0x34fd1692 / 0xc79e8f48) >> 0xffe00000 >> 0xffe00000 ^ 0x74aa0000 + (0x34fd1692 / 0xc79e8f48) >> 0xffe00000 >> 0xffe00000;  /* 0x100c30940 */
    *(uint64_t *)((sp - 0x2) + 0xe9c) = ((v11_940 + 0x15b80000) > 0x8f840000 ? 1 : 0);  /* 0x100c30960 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xd90)) + ((v11_940 + 0x15b80000) > 0x8f840000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c30970 */
    *(uint64_t *)((sp - 0x2) + 0x198c) = ((*(uint32_t *)(0xc4480000 + 0xd30)) | (*(uint32_t *)(0x3f070000 + 0xd34)) madd 0x246c0000 < 0x62360000 ? 1 : 0);  /* 0x100c309a8 */
    uint64_t v11_9b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1880)) + ((*(uint32_t *)(0xc4480000 + 0xd30)) | (*(uint32_t *)(0x3f070000 + 0xd34)) madd 0x246c0000 < 0x62360000 ? 1 : 0));  /* 0x100c309b0 */
    goto *(v11_9b0);  /* unresolved indirect jump */  /* 0x100c309b8 */
    uint64_t t_9c0 = (uint64_t)_CFGetTypeID(*(uint64_t *)((sp - 0x2) + 0x50), *(uint64_t *)(0x1d890000 + 0x178), t_488);  /* 0x100c309c0 */
    uint64_t v9_a34 = ((0xdb603a97 & ~ 0x29e58f71) - (0x29e58f71 & ~ 0xdb603a97) - 0x3a2c0000 - 0x1b1f0000 madd 0xf4130000 + 0x27a30000 > 0x90230000 ? 1 : 0);  /* 0x100c30a34 */
    *(uint64_t *)((sp - 0x2) + 0xdbc) = v9_a34;  /* 0x100c30a38 */
    *(uint64_t *)((sp - 0x2) + 0xdac) = 0x1;  /* 0x100c30a78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xca0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c30a88 */
    _CFBooleanGetTypeID(t_9c0, *(uint64_t *)(0x1d890000 + 0x178), t_488);  /* 0x100c30a8c */
    *(uint64_t *)((sp - 0x2) + 0xd9c) = 0x1;  /* 0x100c30ad4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc90)) + 0x1));  /* unresolved indirect jump */  /* 0x100c30ae4 */
    /* 0x100c30b08: umull x12, w12, w13 */
    uint64_t v14_b28 = (0x883b0000 & ~ (*(uint64_t *)((sp - 0x2) + 0x110 + 0xc90))) | (*(uint64_t *)((sp - 0x2) + 0x110 + 0xc90)) & ~ 0x883b0000;  /* 0x100c30b28 */
    uint64_t v12_b2c = (0x883b0000 & ~ (0xc376fe70 & ~ 0xabeacfdf) >> 0xffe00000) | (0xc376fe70 & ~ 0xabeacfdf) >> 0xffe00000 & ~ 0x883b0000 ^ v14_b28;  /* 0x100c30b2c */
    uint64_t v12_b3c = (v12_b2c | ~ (0xc376fe70 & ~ 0xabeacfdf) >> 0xffe00000 | ~ (*(uint64_t *)((sp - 0x2) + 0x110 + 0xc90))) + 0x38e60000 - (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc90)) + 0x1));  /* 0x100c30b3c */
    *(uint64_t *)(frame + 0x40) = ((v12_b3c - 0x38e60000) > 0x16d0000 ? 1 : 0);  /* 0x100c30b5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2150)) + ((v12_b3c - 0x38e60000) > 0x16d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c30b6c */
    id r_b7c = objc_msgSend(0x4008000000000212, 0xa66e0000);  /* 0x100c30b7c */
    [a0 isKindOfClass:r_b7c];  /* 0x100c30b94 */
    /* 0x100c30bc4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x10) = ((0x11e9ae34e >> 0xffe00000) & 0xffe00000 != 0x5ad90000 ? 1 : 0);  /* 0x100c30be0 */
    /* 0x100c30c14: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x0) = ((0x25e40000 | (0x4804190 | ~ 0x29590000) >> 0xffe00000) != 0x97200000 ? 1 : 0);  /* 0x100c30c28 */
    uint64_t v14_c30 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2110)) + ((0x25e40000 | (0x4804190 | ~ 0x29590000) >> 0xffe00000) != 0x97200000 ? 1 : 0));  /* 0x100c30c30 */
    goto *(v14_c30);  /* unresolved indirect jump */  /* 0x100c30c38 */
    *(uint64_t *)((sp - 0x2) + 0x220c) = 0;  /* 0x100c30c40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2100)) + 0));  /* unresolved indirect jump */  /* 0x100c30c50 */
    *(uint64_t *)((sp - 0x2) + 0x21fc) = 0;  /* 0x100c30c54 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x20f0)));  /* unresolved indirect jump */  /* 0x100c30c64 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c30c68 */
    *(uint64_t *)((sp - 0x2) + 0x153c) = 0x1;  /* 0x100c30cd4 */
    /* 0x100c30d08: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0x152c) = ((0x178217d82 >> 0xffe00000 + 0xb07a0000) > 0x375b0000 ? 1 : 0);  /* 0x100c30d1c */
    uint64_t v14_d24 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1420)) + ((0x178217d82 >> 0xffe00000 + 0xb07a0000) > 0x375b0000 ? 1 : 0));  /* 0x100c30d24 */
    goto *(v14_d24);  /* unresolved indirect jump */  /* 0x100c30d2c */
    goto L_100c31e7c;  /* 0x100c30d30 */
L_100c30d34:;
    /* 0x100c30d94: fcmp d8, d0 */
    *(uint64_t *)((sp - 0x2) + 0xbfc) = 0x1;  /* 0x100c30d9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xaf0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c30dac */
    uint64_t v12_e00 = (0xbc791f9d / 0x5b0847dd) ^ 0xfe200000 * 0x15190000 | ~ 0x52fa0000 * (0xbc791f9d / 0x5b0847dd) ^ 0xfe200000 * 0x15190000 & ~ 0x52fa0000;  /* 0x100c30e00 */
    uint64_t v10_e0c = (0xbc791f9d / 0x5b0847dd) ^ 0xfe200000 * 0x15190000 | 0x52fa0000 madd (0xbc791f9d / 0x5b0847dd) ^ 0xfe200000 * 0x15190000 & 0x52fa0000;  /* 0x100c30e0c */
    *(uint64_t *)((sp - 0x2) + 0xbdc) = (v10_e0c < 0x346b0000 ? 1 : 0);  /* 0x100c30e20 */
    uint64_t v15_e5c = (0x469e0000 & ~ 0x2088a489072d5da1) | (0x2088a489072d5da1 & ~ 0x469e0000) & ~ 0x1fad0000 * (0x1fad0000 & ~ (0x469e0000 & ~ 0x2088a489072d5da1) | (0x2088a489072d5da1 & ~ 0x469e0000));  /* 0x100c30e5c */
    uint64_t v14_e68 = (0x469e0000 & ~ 0x2088a489072d5da1) | (0x2088a489072d5da1 & ~ 0x469e0000) | 0x1fad0000 madd (0x469e0000 & ~ 0x2088a489072d5da1) | (0x2088a489072d5da1 & ~ 0x469e0000) & 0x1fad0000;  /* 0x100c30e68 */
    *(uint64_t *)((sp - 0x2) + 0xbcc) = ((v14_e68 | 0xd9a60000) < 0xd9b90000 ? 1 : 0);  /* 0x100c30e78 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xac0)) + ((v14_e68 | 0xd9a60000) < 0xd9b90000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c30e88 */
    *(uint64_t *)((sp - 0x2) + 0xadc) = 0x1;  /* 0x100c30eec */
    *(uint64_t *)((sp - 0x2) + 0xacc) = 0xffe00000;  /* 0x100c30ef4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x9c0)) + 0x8));  /* unresolved indirect jump */  /* 0x100c30f04 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x68));  /* 0x100c30f0c */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x68));  /* 0x100c30f14 */
    *(uint64_t *)((sp - 0x2) + 0x109c) = 0;  /* 0x100c30f18 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0xf90)));  /* unresolved indirect jump */  /* 0x100c30f28 */
    id r_f34 = [a0 isKindOfClass:t_9c0];  /* 0x100c30f34 */
    uint64_t t_f3c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f34);  /* 0x100c30f3c */
    *(uint64_t *)((sp - 0x2) + 0x50) = t_f3c;  /* 0x100c30f40 */
    /* 0x100c30f84: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x2) + 0xe1c) = ((0xea08924d / 0xc9a97130) ^ 0x9eca0000 >> 0xffe00000 | 0x6b310000 == 0x38ef0000 ? 1 : 0);  /* 0x100c30fa8 */
    /* 0x100c30fd8: umull x15, w15, w13 */
    uint64_t v15_ff4 = (0xcf8d9df9 | ~ 0xcfb15389 + 0xcfb15389) + 0xffe00000 >> 0xffe00000 + 0xe4d50000 - 0x391f0000 - 0xe4d50000 & 0x2e460000 + (0xcf8d9df9 | ~ 0xcfb15389 + 0xcfb15389) + 0xffe00000 >> 0xffe00000 + 0xe4d50000 - 0x391f0000 - 0xe4d50000 | 0x2e460000;  /* 0x100c30ff4 */
    *(uint64_t *)((sp - 0x2) + 0xe0c) = (v15_ff4 < 0x15770000 ? 1 : 0);  /* 0x100c31000 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xd00)) + (v15_ff4 < 0x15770000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c31010 */
    *(uint64_t *)((sp - 0x2) + 0xdec) = ((0xfffe1169 & ~ 0x689e1169) | 0x85ff0000 < 0x1c390000 ? 1 : 0);  /* 0x100c31064 */
    uint64_t v8_106c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xce0)) + ((0xfffe1169 & ~ 0x689e1169) | 0x85ff0000 < 0x1c390000 ? 1 : 0));  /* 0x100c3106c */
    goto *(v8_106c);  /* unresolved indirect jump */  /* 0x100c31074 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t_f3c;  /* 0x100c31078 */
    _objc_release(t_9c0);  /* 0x100c31080 */
    *(uint64_t *)((sp - 0x2) + 0xb4c) = ((0xe40d9ae2286cd600 & ~ 0xb1530000 - 0xc81b35c4c1acac00) != 0xaf960000 ? 1 : 0);  /* 0x100c310f0 */
    /* 0x100c3112c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x2) + 0xb3c) = ((0xfffcfddd >> 0xffe00000) & ~ (0x926d0000 ^ (0xfffcfddd >> 0xffe00000)) != 0xc730000 ? 1 : 0);  /* 0x100c31144 */
    uint64_t v14_114c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xa30)) + ((0xfffcfddd >> 0xffe00000) & ~ (0x926d0000 ^ (0xfffcfddd >> 0xffe00000)) != 0xc730000 ? 1 : 0));  /* 0x100c3114c */
    goto *(v14_114c);  /* unresolved indirect jump */  /* 0x100c31154 */
    _objc_release(((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0));  /* 0x100c3115c */
    _objc_release(((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0));  /* 0x100c311ac */
    *(uint64_t *)((sp - 0x2) + 0xebc) = ((0xfa113eb8 & ~ 0xceb0859f) - (0xceb0859f & ~ 0xfa113eb8) & ~ t_9c0 * 0x83d90000 | 0x2e060000 == 0x97560000 ? 1 : 0);  /* 0x100c311b0 */
    uint64_t v8_11b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xdb0)) + ((0xfa113eb8 & ~ 0xceb0859f) - (0xceb0859f & ~ 0xfa113eb8) & ~ t_9c0 * 0x83d90000 | 0x2e060000 == 0x97560000 ? 1 : 0));  /* 0x100c311b8 */
    goto *(v8_11b8);  /* unresolved indirect jump */  /* 0x100c311c0 */
    *(uint64_t *)((sp - 0x2) + 0x70) = 0;  /* 0x100c311c4 */
    *(uint64_t *)((sp - 0x2) + 0x157c) = ((0x8021820 | ~ 0xa5fc0000) ^ 0xc20e0000 + 0x9aa00000 < 0xbdcb0000 ? 1 : 0);  /* 0x100c3122c */
    uint64_t v15_1264 = (0xcf590000 | ~ 0xff7bdfff + 0xff7bdfff) - 0xd16e0000 + 0xffe00000 & ~ 0x4fa60000 * (0x4fa60000 & ~ (0xcf590000 | ~ 0xff7bdfff + 0xff7bdfff) - 0xd16e0000 + 0xffe00000);  /* 0x100c31264 */
    uint64_t v14_1270 = (0xcf590000 | ~ 0xff7bdfff + 0xff7bdfff) - 0xd16e0000 + 0xffe00000 | 0x4fa60000 madd (0xcf590000 | ~ 0xff7bdfff + 0xff7bdfff) - 0xd16e0000 + 0xffe00000 & 0x4fa60000;  /* 0x100c31270 */
    *(uint64_t *)((sp - 0x2) + 0x156c) = (v14_1270 < 0x75da0000 ? 1 : 0);  /* 0x100c3127c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1460)) + (v14_1270 < 0x75da0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3128c */
    _objc_release(t_9c0);  /* 0x100c31294 */
    _objc_release(0xf1d30000);  /* 0x100c3129c */
    _objc_release((v8_368 < 0x9f8b0000 ? 1 : 0));  /* 0x100c312a4 */
    _objc_release(((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0));  /* 0x100c312ac */
    _objc_release(((0xfa113eb8 & ~ 0xceb0859f) - (0xceb0859f & ~ 0xfa113eb8) & ~ t_9c0 * 0x83d90000 | 0x2e060000 == 0x97560000 ? 1 : 0));  /* 0x100c312b4 */
    _objc_release(0x2e060000);  /* 0x100c312bc */
    _objc_release(@selector(isKindOfClass:));  /* 0x100c312c4 */
    _objc_release(t_9c0);  /* 0x100c312cc */
    _objc_release(0xf1d30000);  /* 0x100c312d4 */
    _objc_release((v8_368 < 0x9f8b0000 ? 1 : 0));  /* 0x100c312dc */
    _objc_release(((0x28a3d2d5 / 0x3b5d5bfd) + 0xdb20000 >> 0xffe00000 != 0xc2a50000 ? 1 : 0));  /* 0x100c312e4 */
    _objc_release(((0xfa113eb8 & ~ 0xceb0859f) - (0xceb0859f & ~ 0xfa113eb8) & ~ t_9c0 * 0x83d90000 | 0x2e060000 == 0x97560000 ? 1 : 0));  /* 0x100c312ec */
    _objc_release(0x2e060000);  /* 0x100c312f4 */
    _objc_release(@selector(isKindOfClass:));  /* 0x100c312fc */
    *(uint64_t *)((sp - 0x2) + 0x94c) = 0;  /* 0x100c31300 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x840)));  /* unresolved indirect jump */  /* 0x100c31310 */
    uint64_t v10_1364 = ((0xed40b24d / 0x86ef4847) - 0xccec0000 | 0x62d30000 & ~ (0xed40b24d / 0x86ef4847) - 0xccec0000 | 0x62d30000 ^ 0xcfa0000 == 0x4e3a0000 ? 1 : 0);  /* 0x100c31364 */
    *(uint64_t *)((sp - 0x2) + 0x92c) = v10_1364;  /* 0x100c3136c */
    *(uint64_t *)((sp - 0x2) + 0x91c) = 0x1;  /* 0x100c313b0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x810)) + 0x1));  /* unresolved indirect jump */  /* 0x100c313c0 */
    *(uint64_t *)((sp - 0x2) + 0x18dc) = 0x0;  /* 0x100c31438 */
    *(uint64_t *)((sp - 0x2) + 0x18cc) = 0x0;  /* 0x100c31478 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x17c0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c31488 */
    uint64_t t_149c = sub_100a136f4(0x3014dd000, 0xffe00000, t_9c0, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c3149c */
    uint64_t t_14a4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_149c);  /* 0x100c314a4 */
    /* 0x100c314fc: umull x10, w10, w11 */
    uint64_t v10_151c = ((0xa62a0000 & ~ 0xf44418c5) | (0xf44418c5 & ~ 0xa62a0000) ^ 0x4d590000 >> 0xffe00000 >> 0xffe00000 | 0x22360000 > 0xb27c0000 ? 1 : 0);  /* 0x100c3151c */
    *(uint64_t *)((sp - 0x2) + 0x18bc) = v10_151c;  /* 0x100c31520 */
    /* 0x100c3154c: umull x14, w14, w12 */
    uint64_t v14_1564 = ((0x19af0000 & ~ (0x32b63f987f7f0b2e >> 0xffe00000)) | (0x32b63f987f7f0b2e >> 0xffe00000) & ~ 0x19af0000 != 0x88720000 ? 1 : 0);  /* 0x100c31564 */
    *(uint64_t *)((sp - 0x2) + 0x18ac) = v14_1564;  /* 0x100c31568 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x17a0)) + v14_1564));  /* unresolved indirect jump */  /* 0x100c31578 */
    *(uint64_t *)((sp - 0x2) + 0x188c) = 0x0;  /* 0x100c315e4 */
    *(uint64_t *)((sp - 0x2) + 0x187c) = ((0x72309c31 / 0x5e467477) | ~ 0xae9e0000 + 0x11b5b0000 < 0x73b20000 ? 1 : 0);  /* 0x100c31630 */
    uint64_t v13_1638 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1770)) + ((0x72309c31 / 0x5e467477) | ~ 0xae9e0000 + 0x11b5b0000 < 0x73b20000 ? 1 : 0));  /* 0x100c31638 */
    goto *(v13_1638);  /* unresolved indirect jump */  /* 0x100c31640 */
    *(uint64_t *)((sp - 0x2) + 0x15fc) = 0x0;  /* 0x100c31688 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c316b4 */
    *(uint64_t *)((sp - 0x2) + 0xf3c) = ((0x22a20000 & ~ 0x44ef0000) - (0x44ef0000 & ~ 0x22a20000) < 0xc0c80000 ? 1 : 0);  /* 0x100c31714 */
    uint64_t v8_171c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xe30)) + ((0x22a20000 & ~ 0x44ef0000) - (0x44ef0000 & ~ 0x22a20000) < 0xc0c80000 ? 1 : 0));  /* 0x100c3171c */
    goto *(v8_171c);  /* unresolved indirect jump */  /* 0x100c31724 */
    id r_172c = objc_msgSend(a0, 0xffe00000);  /* 0x100c3172c */
    *(uint64_t *)((sp - 0x2) + 0x21ac) = 0;  /* 0x100c31738 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x20a0)));  /* unresolved indirect jump */  /* 0x100c31750 */
    *(uint64_t *)((sp - 0x2) + 0x219c) = 0x0;  /* 0x100c31788 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2090)) + 0x0));  /* unresolved indirect jump */  /* 0x100c31798 */
    *(uint64_t *)((sp - 0x2) + 0x70) = r_172c;  /* 0x100c3179c */
    /* 0x100c317e0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x15bc) = ((0xbceed3e9a7580000 >> 0xffe00000) | 0xdc020000 != 0x55280000 ? 1 : 0);  /* 0x100c31804 */
    *(uint64_t *)((sp - 0x2) + 0x15ac) = 0xffe00000;  /* 0x100c3180c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14a0)) + 0x8));  /* unresolved indirect jump */  /* 0x100c3181c */
    *(uint64_t *)((sp - 0x2) + 0x8cc) = 0;  /* 0x100c31828 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x7c0)));  /* unresolved indirect jump */  /* 0x100c31838 */
    uint64_t v11_1844 = (*(uint32_t *)((*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x7c0))) + 0xd30)) | (*(uint32_t *)((*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14a0)) + 0x8)) + 0xd34));  /* 0x100c31844 */
    *(uint64_t *)((sp - 0x2) + 0x198c) = ((v11_1844 madd 0x246c0000) < 0x62360000 ? 1 : 0);  /* 0x100c31870 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1880)) + ((v11_1844 madd 0x246c0000) < 0x62360000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c31880 */
    id r_1888 = objc_msgSend(0x61cd0000, *(uint64_t *)((0x1af5ee87605e53ac | ~ 0x5f230000) * (0x1af5ee87605e53ac & ~ 0x5f230000) + 0x178));  /* 0x100c31888 */
    uint64_t t_188c = sub_100afc3bc(r_1888, *(uint64_t *)((0x1af5ee87605e53ac | ~ 0x5f230000) * (0x1af5ee87605e53ac & ~ 0x5f230000) + 0x178), t_9c0, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c3188c */
    /* 0x100c318b4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x196c) = ((0x7b5c1d86 & ~ 0x83d20083) - (0x83d20083 & ~ 0x7b5c1d86) >> 0xffe00000 ^ 0x84840000 < 0x9e6e0000 ? 1 : 0);  /* 0x100c318d8 */
    uint64_t v10_18e0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1860)) + ((0x7b5c1d86 & ~ 0x83d20083) - (0x83d20083 & ~ 0x7b5c1d86) >> 0xffe00000 ^ 0x84840000 < 0x9e6e0000 ? 1 : 0));  /* 0x100c318e0 */
    goto *(v10_18e0);  /* unresolved indirect jump */  /* 0x100c318f0 */
    *(uint64_t *)((sp - 0x2) + 0x195c) = 0x1;  /* 0x100c31934 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1850)) + 0x1));  /* unresolved indirect jump */  /* 0x100c31944 */
    *(uint64_t *)((sp - 0x2) + 0x195c) = 0x1;  /* 0x100c31988 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1850)) + 0x1));  /* unresolved indirect jump */  /* 0x100c31998 */
    /* 0x100c319cc: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x193c) = ((0x156601b6 & ~ 0x3f150000) - (0x3f150000 & ~ 0x156601b6) >> 0xffe00000 * 0x88d80000 == 0xa3890000 ? 1 : 0);  /* 0x100c319f0 */
    *(uint64_t *)((sp - 0x2) + 0x192c) = ((0x7ec3d6d4 / 0xe6e9f34a) * 0x98010000 == 0x57190000 ? 1 : 0);  /* 0x100c31a24 */
    uint64_t v12_1a2c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1820)) + ((0x7ec3d6d4 / 0xe6e9f34a) * 0x98010000 == 0x57190000 ? 1 : 0));  /* 0x100c31a2c */
    goto *(v12_1a2c);  /* unresolved indirect jump */  /* 0x100c31a34 */
    *(uint64_t *)((sp - 0x2) + 0x191c) = (t_188c == 0xffe00000 ? 1 : 0);  /* 0x100c31a40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1810)) + (t_188c == 0xffe00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c31a50 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t_188c;  /* 0x100c31a54 */
    *(uint64_t *)((sp - 0x2) + 0x12dc) = 0xffe00000;  /* 0x100c31a64 */
    /* 0x100c31a94: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x12cc) = ((0xdcaed3cd / 0xe7cc7897) + 0x1b930000 >> 0xffe00000 < 0x81530000 ? 1 : 0);  /* 0x100c31aa4 */
    uint64_t v13_1aac = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x11c0)) + ((0xdcaed3cd / 0xe7cc7897) + 0x1b930000 >> 0xffe00000 < 0x81530000 ? 1 : 0));  /* 0x100c31aac */
    goto *(v13_1aac);  /* unresolved indirect jump */  /* 0x100c31ab4 */
    _objc_release(*(uint64_t *)(sp - 0x2));  /* 0x100c31abc */
    uint64_t v24_1b08 = ((0xba68768c / 0x84f560cb) | 0x84e0000 & ~ (0xba68768c / 0x84f560cb) & ~ 0x84e0000 | 0x9c450000 - 0xf3b10000 < 0x93e10000 ? 1 : 0);  /* 0x100c31b08 */
    _objc_release(*(uint64_t *)(sp - 0x2));  /* 0x100c31b10 */
    *(uint64_t *)((sp - 0x2) + 0x11ac) = v24_1b08;  /* 0x100c31b14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x10a0)) + v24_1b08));  /* unresolved indirect jump */  /* 0x100c31b24 */
    uint64_t v9_1b68 = (0x636ee66c & ~ 0x68857a2e) << 0xffe00000 - 0xbeb9c42 + 0x4540000 + (0xc20f0000 | ~ (0x636ee66c & ~ 0x68857a2e) << 0xffe00000 - 0xbeb9c42);  /* 0x100c31b68 */
    *(uint64_t *)((sp - 0x2) + 0x118c) = ((v9_1b68 | 0x88c80000) madd (v9_1b68 & 0x88c80000) < 0x6b750000 ? 1 : 0);  /* 0x100c31b9c */
    /* 0x100c31bd8: umull x15, w14, w12 */
    uint64_t v14_1bec = (0xafb0000 < (0xf16b4e9e >> 0xffe00000) + (0xae490000 & ~ (0x160556d0 | ~ 0xf16b4e9e)) ^ 0xd85d0000 - (0xf16b4e9e >> 0xffe00000) ? 1 : 0);  /* 0x100c31bec */
    *(uint64_t *)((sp - 0x2) + 0x117c) = v14_1bec;  /* 0x100c31bf0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1070)) + v14_1bec));  /* unresolved indirect jump */  /* 0x100c31c00 */
    /* 0x100c31c08: fcmp d0, #0.0 */
    uint64_t v8_1c0c = (0xafb0000 > (0xf16b4e9e >> 0xffe00000) + (0xae490000 & ~ (0x160556d0 | ~ 0xf16b4e9e)) ^ 0xd85d0000 - (0xf16b4e9e >> 0xffe00000) ? 1 : 0);  /* 0x100c31c0c */
    *(uint64_t *)((sp - 0x2) + 0xcbc) = v8_1c0c;  /* 0x100c31c10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xbb0)) + v8_1c0c));  /* unresolved indirect jump */  /* 0x100c31c20 */
    id r_1c2c = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0x50), t_9c0);  /* 0x100c31c2c */
    *(uint64_t *)((sp - 0x2) + 0xcac) = 0;  /* 0x100c31c38 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0xba0)));  /* unresolved indirect jump */  /* 0x100c31c48 */
    uint64_t v9_1c80 = (0x2d970000 & ~ 0xa5d44786) | (0xa5d44786 & ~ 0x2d970000) ^ (0x2d970000 & ~ 0x2bbba590) | (0x2bbba590 & ~ 0x2d970000) | ~ (0xa5d44786 | ~ 0x2bbba590);  /* 0x100c31c80 */
    /* 0x100c31ca4: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xc9c) = ((v9_1c80 + 0x6d0c0000) & 0xa34a0000 >> 0xffe00000 == 0xcce40000 ? 1 : 0);  /* 0x100c31cbc */
    uint64_t v9_1cc4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xb90)) + ((v9_1c80 + 0x6d0c0000) & 0xa34a0000 >> 0xffe00000 == 0xcce40000 ? 1 : 0));  /* 0x100c31cc4 */
    goto *(v9_1cc4);  /* unresolved indirect jump */  /* 0x100c31ccc */
    uint64_t v9_1d14 = (0x87f37bcb / 0x761f478b) & 0x66880000 & ~ 0x6fd40000 - (0x6fd40000 & ~ (0x87f37bcb / 0x761f478b) & 0x66880000) & 0xb6040000;  /* 0x100c31d14 */
    *(uint64_t *)((sp - 0x2) + 0xc7c) = (v9_1d14 == 0xf68d0000 ? 1 : 0);  /* 0x100c31d2c */
    /* 0x100c31d58: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x2) + 0xc6c) = ((0x6b5e48f0 >> 0xffe00000) + 0x32920000 | 0x7f620000 > 0x6c840000 ? 1 : 0);  /* 0x100c31d70 */
    uint64_t v14_1d78 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xb60)) + ((0x6b5e48f0 >> 0xffe00000) + 0x32920000 | 0x7f620000 > 0x6c840000 ? 1 : 0));  /* 0x100c31d78 */
    goto *(v14_1d78);  /* unresolved indirect jump */  /* 0x100c31d80 */
    _objc_retainAutorelease(v24_1b08, t_9c0, t_9c0);  /* 0x100c31d88 */
    *(uint64_t *)((sp - 0x2) + 0x199c) = ((0xe6847fc08740000 & ~ 0xaafb0000) - (0xaafb0000 & ~ 0xe6847fc08740000) < 0x5e350000 ? 1 : 0);  /* 0x100c31dec */
    uint64_t v11_1df4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1890)) + ((0xe6847fc08740000 & ~ 0xaafb0000) - (0xaafb0000 & ~ 0xe6847fc08740000) < 0x5e350000 ? 1 : 0));  /* 0x100c31df4 */
    goto *(v11_1df4);  /* unresolved indirect jump */  /* 0x100c31e08 */
    /* 0x100c31e3c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xd3c) = ((0x9f8e99ff2a90000 >> 0xffe00000) | 0x56010000 < 0x2ad70000 ? 1 : 0);  /* 0x100c31e60 */
    uint64_t v9_1e68 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc30)) + ((0x9f8e99ff2a90000 >> 0xffe00000) | 0x56010000 < 0x2ad70000 ? 1 : 0));  /* 0x100c31e68 */
    goto *(v9_1e68);  /* unresolved indirect jump */  /* 0x100c31e70 */
    _objc_release(0xffe00000);  /* 0x100c31e78 */
L_100c31e7c:;
    uint64_t v8_1ee4 = ((0x4cea0000 | ~ (0x9df0e0cb & ~ 0x7b746913)) madd (0x4cea0000 & ~ (0x9df0e0cb & ~ 0x7b746913)) | 0xa3410000 + 0x6b4f0000 < 0xea500000 ? 1 : 0);  /* 0x100c31ee4 */
    *(uint64_t *)((sp - 0x2) + 0xefc) = v8_1ee4;  /* 0x100c31ee8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xdf0)) + v8_1ee4));  /* unresolved indirect jump */  /* 0x100c31ef8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x58));  /* 0x100c31f00 */
    /* 0x100c31f28: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x58));  /* 0x100c31f54 */
    *(uint64_t *)((sp - 0x2) + 0xeec) = ((0x7fa5f7bf >> 0xffe00000) | ~ 0x2ae40000 & ~ (0x7fa5f7bf >> 0xffe00000) & 0x2ae40000 != 0x479e0000 ? 1 : 0);  /* 0x100c31f58 */
    uint64_t v8_1f60 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xde0)) + ((0x7fa5f7bf >> 0xffe00000) | ~ 0x2ae40000 & ~ (0x7fa5f7bf >> 0xffe00000) & 0x2ae40000 != 0x479e0000 ? 1 : 0));  /* 0x100c31f60 */
    goto *(v8_1f60);  /* unresolved indirect jump */  /* 0x100c31f68 */
    *(uint64_t *)((sp - 0x2) + 0xecc) = 0x0;  /* 0x100c31fc4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xdc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c31fd8 */
    uint64_t v10_2014 = (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xdc0)) + 0x0)) + 0xd6620000 + 0x70eba5836be1c3c | (*(uint64_t *)((sp - 0x2) + 0x110 + 0xdc0));  /* 0x100c32014 */
    *(uint64_t *)((sp - 0x2) + 0xd8c) = (v10_2014 != 0xce3d0000 ? 1 : 0);  /* 0x100c32028 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc80)) + (v10_2014 != 0xce3d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32038 */
    uint64_t v9_2078 = (0xaad47cef & ~ 0xf23eab7f) << 0xffe00000 - 0x58ead790 | 0xda490000 & ~ (0xaad47cef & ~ 0xf23eab7f) << 0xffe00000 - 0x58ead790 & ~ 0xda490000;  /* 0x100c32078 */
    *(uint64_t *)((sp - 0x2) + 0xd6c) = ((v9_2078 + 0xf21b0000) > 0xce710000 ? 1 : 0);  /* 0x100c32098 */
    *(uint64_t *)((sp - 0x2) + 0xd5c) = 0x1;  /* 0x100c320f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc50)) + 0x1));  /* unresolved indirect jump */  /* 0x100c32104 */
    *(uint64_t *)((sp - 0x2) + 0xd4c) = (0xf9fd0000 == 0 ? 1 : 0);  /* 0x100c32114 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc40)) + (0xf9fd0000 == 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32124 */
    _objc_release(0xf9fd0000);  /* 0x100c3212c */
    /* 0x100c32164: umull x8, w8, w9 */
    _objc_release(0xf9fd0000);  /* 0x100c32194 */
    *(uint64_t *)((sp - 0x2) + 0xfdc) = ((0x23284e53f2dcc29c >> 0xffe00000) | ~ 0x84e0000 ^ 0x163c0000 < 0x812b0000 ? 1 : 0);  /* 0x100c32198 */
    uint64_t v8_21a0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xed0)) + ((0x23284e53f2dcc29c >> 0xffe00000) | ~ 0x84e0000 ^ 0x163c0000 < 0x812b0000 ? 1 : 0));  /* 0x100c321a0 */
    goto *(v8_21a0);  /* unresolved indirect jump */  /* 0x100c321a8 */
L_100c321ac:;
    _objc_release(*(uint64_t *)((sp - 0x2) + 0x38));  /* 0x100c321b0 */
    goto L_100c301d8;  /* 0x100c321b4 */
L_100c321b8:;
    *(uint64_t *)((sp - 0x2) + 0xe3c) = ((0x786a33fb & ~ 0x86d2e8ee) | ~ 0x69b80000 ^ 0x32900000 + 0xbfe70000 < 0xc8f50000 ? 1 : 0);  /* 0x100c32214 */
    uint64_t v14_225c = (0xe04b0000 | ~ 0xfb3bfb6f + 0xfb3bfb6f) + 0xffe00000 ^ 0x5cd00000 + 0x62950000 - (0x62950000 & (0xe04b0000 | ~ 0xfb3bfb6f + 0xfb3bfb6f) + 0xffe00000 ^ 0x5cd00000);  /* 0x100c3225c */
    *(uint64_t *)((sp - 0x2) + 0xe2c) = (v14_225c == 0xeb0e0000 ? 1 : 0);  /* 0x100c32268 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xd20)) + (v14_225c == 0xeb0e0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32278 */
    *(uint64_t *)((sp - 0x2) + 0x1a7c) = ((0x1c4cd704 | ~ 0xa192b278) & ~ 0x9200 ^ 0x73490000 * 0xaf570000 < 0xd5d00000 ? 1 : 0);  /* 0x100c322cc */
    uint64_t v9_22d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1970)) + ((0x1c4cd704 | ~ 0xa192b278) & ~ 0x9200 ^ 0x73490000 * 0xaf570000 < 0xd5d00000 ? 1 : 0));  /* 0x100c322d4 */
    goto *(v9_22d4);  /* unresolved indirect jump */  /* 0x100c322dc */
    *(uint64_t *)((sp - 0x2) + 0x1a6c) = ((0x100000 | ~ (0xeaf96ab6c0700000 | ~ 0x21170000)) < 0xfa070000 ? 1 : 0);  /* 0x100c3232c */
    uint64_t v9_2334 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1960)) + ((0x100000 | ~ (0xeaf96ab6c0700000 | ~ 0x21170000)) < 0xfa070000 ? 1 : 0));  /* 0x100c32334 */
    goto *(v9_2334);  /* unresolved indirect jump */  /* 0x100c3233c */
    uint64_t v10_23b4 = (0x5e220000 & ~ 0xffffffffd7a3dc7c) | (0xffffffffd7a3dc7c & ~ 0x5e220000) ^ 0x60610000 | ~ (0xffffffffd7a3dc7c | ~ 0xb0430000);  /* 0x100c323b4 */
    *(uint64_t *)((sp - 0x2) + 0x1a4c) = ((v10_23b4 & 0x60710000) < 0xefec0000 ? 1 : 0);  /* 0x100c323d4 */
    uint64_t v14_2414 = (0xa0d95a9 & ~ 0xbf41accf) | (0xbf41accf & ~ 0xa0d95a9) | 0xfd9f0000 + 0x888e0000 - (0x888e0000 & (0xa0d95a9 & ~ 0xbf41accf) | (0xbf41accf & ~ 0xa0d95a9) | 0xfd9f0000);  /* 0x100c32414 */
    *(uint64_t *)((sp - 0x2) + 0x1a3c) = (v14_2414 < 0x700d0000 ? 1 : 0);  /* 0x100c32420 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1930)) + (v14_2414 < 0x700d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32430 */
    uint64_t t_2444 = sub_100a136f4(0x3014dd000, 0xffe00000, t_9c0, 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c32444 */
    uint64_t t_244c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2444);  /* 0x100c3244c */
    *(uint64_t *)((sp - 0x2) + 0x68) = t_244c;  /* 0x100c32450 */
    /* 0x100c3247c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0x1a2c) = ((0x167c8c1d6 >> 0xffe00000) > 0xb1da0000 ? 1 : 0);  /* 0x100c32494 */
    /* 0x100c324c4: umull x13, w13, w10 */
    *(uint64_t *)((sp - 0x2) + 0x1a1c) = ((0xc7db9ddd / 0x704d1fa7) >> 0xffe00000 * 0x84f20000 != 0x9d250000 ? 1 : 0);  /* 0x100c324d8 */
    uint64_t v13_24e0 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1910)) + ((0xc7db9ddd / 0x704d1fa7) >> 0xffe00000 * 0x84f20000 != 0x9d250000 ? 1 : 0));  /* 0x100c324e0 */
    goto *(v13_24e0);  /* unresolved indirect jump */  /* 0x100c324e8 */
    *(uint64_t *)((sp - 0x2) + 0x19fc) = ((0xdf80000 | ~ 0x4be3bbe1e8e90000 + 0x4be3bbe1e8e90000) | 0xffe00000 > 0x2e690000 ? 1 : 0);  /* 0x100c3255c */
    uint64_t v14_25a0 = ((0x7ae70000 & ~ (0xbff6edc9 & ~ 0xc46cedc9)) | (0xbff6edc9 & ~ 0xc46cedc9) & ~ 0x7ae70000 | 0xe9570000 != 0x4cd30000 ? 1 : 0);  /* 0x100c325a0 */
    *(uint64_t *)((sp - 0x2) + 0x19ec) = v14_25a0;  /* 0x100c325a4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x18e0)) + v14_25a0));  /* unresolved indirect jump */  /* 0x100c325b4 */
    id r_25c4 = objc_msgSend(a0, *(uint64_t *)((sp - 0x2) + 0x40));  /* 0x100c325c4 */
    uint64_t t_25cc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_25c4);  /* 0x100c325cc */
    *(uint64_t *)((sp - 0x2) + 0x19dc) = 0x1;  /* 0x100c32634 */
    uint64_t v16_267c = (0xd5b70000 & ~ (0xeea20000 | ~ 0x19a53ffed) & ~ (0xeea20000 & ~ 0x19a53ffed)) & ~ 0x74e40000 * (0x74e40000 & ~ (0xd5b70000 & ~ (0xeea20000 | ~ 0x19a53ffed) & ~ (0xeea20000 & ~ 0x19a53ffed)));  /* 0x100c3267c */
    uint64_t v15_2688 = (0xd5b70000 & ~ (0xeea20000 | ~ 0x19a53ffed) & ~ (0xeea20000 & ~ 0x19a53ffed)) | 0x74e40000 madd (0xd5b70000 & ~ (0xeea20000 | ~ 0x19a53ffed) & ~ (0xeea20000 & ~ 0x19a53ffed)) & 0x74e40000;  /* 0x100c32688 */
    *(uint64_t *)((sp - 0x2) + 0x19cc) = (v15_2688 != 0x56530000 ? 1 : 0);  /* 0x100c32694 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x18c0)) + (v15_2688 != 0x56530000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c326a4 */
    *(uint64_t *)((sp - 0x2) + 0x70) = t_25cc;  /* 0x100c326a8 */
    /* 0x100c326f8: eon w10, w10, w14 */
    uint64_t v10_2710 = (0x427a73a1 | ~ 0x4a1c2e0a) & ~ 0x42182200 & ~ 0xf0730000 << 0xffe00000 - (0x427a73a1 | ~ 0x4a1c2e0a) & ~ 0x42182200 * 0xf1500000;  /* 0x100c32710 */
    *(uint64_t *)((sp - 0x2) + 0x131c) = (v10_2710 != 0x59e0000 ? 1 : 0);  /* 0x100c32724 */
    *(uint64_t *)((sp - 0x2) + 0x130c) = 0x0;  /* 0x100c3276c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1200)) + 0x0));  /* unresolved indirect jump */  /* 0x100c3277c */
    *(uint64_t *)((sp - 0x2) + 0x10ac) = 0x0;  /* 0x100c327bc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c327cc */
    uint64_t v12_27ec = (0x9029e44 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) + 0x0))) * (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) + 0x0)) & ~ 0x9029e44;  /* 0x100c327ec */
    uint64_t v11_27f8 = (0x9029e44 | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) + 0x0))) madd (0x9029e44 & (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) + 0x0)));  /* 0x100c327f8 */
    uint64_t v11_2820 = ((v11_27f8 + (v11_27f8 ^ 0x101c72000)) - (v11_27f8 & ~ 0x101c72000) | ~ (*(uint64_t *)((sp - 0x2) + 0x110 + 0xfa0)) > 0x9a6d0000 ? 1 : 0);  /* 0x100c32820 */
    *(uint64_t *)((sp - 0x2) + 0xe8c) = v11_2820;  /* 0x100c32824 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xd80)) + v11_2820));  /* unresolved indirect jump */  /* 0x100c32834 */
    uint64_t t_284c = sub_100a136f4(0x3014dd000, 0xffe00000, *(uint64_t *)((sp - 0x2) + 0x68), 0xdc0b, 0xdc07, 0x101d4ee78);  /* 0x100c3284c */
    uint64_t t_2854 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_284c);  /* 0x100c32854 */
    uint64_t v10_28f4 = (0xf60f0000 & ~ 0x9840c5c854560000) | (0x9840c5c854560000 & ~ 0xf60f0000) ^ 0xe1570000 | ~ (0x9840c5c854560000 | ~ 0x17580000);  /* 0x100c328f4 */
    *(uint64_t *)((sp - 0x2) + 0xe6c) = (v10_28f4 < 0xd8ae0000 ? 1 : 0);  /* 0x100c32908 */
    *(uint64_t *)((sp - 0x2) + 0xe5c) = ((0xa9504d11 & ~ 0xcc6d0000) - (0xcc6d0000 & ~ 0xa9504d11) > 0xc5f80000 ? 1 : 0);  /* 0x100c3294c */
    uint64_t v14_2954 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xd50)) + ((0xa9504d11 & ~ 0xcc6d0000) - (0xcc6d0000 & ~ 0xa9504d11) > 0xc5f80000 ? 1 : 0));  /* 0x100c32954 */
    goto *(v14_2954);  /* unresolved indirect jump */  /* 0x100c3295c */
    *(uint64_t *)((sp - 0x2) + 0x70) = t_2854;  /* 0x100c32960 */
    *(uint64_t *)((sp - 0x2) + 0xb9c) = 0xffe00000;  /* 0x100c32978 */
    /* 0x100c329a0: umull x15, w14, w12 */
    uint64_t v15_29c0 = (0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000 | ~ 0x428f0000 * (0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000 & ~ 0x428f0000;  /* 0x100c329c0 */
    uint64_t v14_29cc = (0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000 | 0x428f0000 madd (0x8b5498f7 >> 0xffe00000) + (0xc49ae010 / 0x8b5498f7) - (0x8b5498f7 >> 0xffe00000) + 0x271c0000 & 0x428f0000;  /* 0x100c329cc */
    *(uint64_t *)((sp - 0x2) + 0xb8c) = (v14_29cc > 0x66510000 ? 1 : 0);  /* 0x100c329d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xa80)) + (v14_29cc > 0x66510000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c329e8 */
    *(uint64_t *)((sp - 0x2) + 0x15dc) = *(uint32_t *)((sp - 0x2) + 0x24);  /* 0x100c329f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14d0)) + *(uint32_t *)((sp - 0x2) + 0x24)));  /* unresolved indirect jump */  /* 0x100c32a04 */
    uint64_t v11_2a20 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14d0)) + *(uint32_t *)((sp - 0x2) + 0x24)));  /* 0x100c32a20 */
    uint64_t v12_2a24 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) | ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14d0)) + *(uint32_t *)((sp - 0x2) + 0x24)));  /* 0x100c32a24 */
    uint64_t v12_2a30 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) & (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14d0)) + *(uint32_t *)((sp - 0x2) + 0x24)));  /* 0x100c32a30 */
    uint64_t v10_2a34 = (0xdd0f8237 / 0xdf9c21f7) | (*(uint32_t *)((sp - 0x2) + 0x24)) | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14d0)) + *(uint32_t *)((sp - 0x2) + 0x24)));  /* 0x100c32a34 */
    *(uint64_t *)((sp - 0x2) + 0x1d5c) = ((v10_2a34 madd v12_2a30) * 0x768b0000 < 0x27690000 ? 1 : 0);  /* 0x100c32a5c */
    uint64_t v10_2a64 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1c50)) + ((v10_2a34 madd v12_2a30) * 0x768b0000 < 0x27690000 ? 1 : 0));  /* 0x100c32a64 */
    goto *(v10_2a64);  /* unresolved indirect jump */  /* 0x100c32a6c */
    *(uint64_t *)((sp - 0x2) + 0x1d3c) = ((0x820b0000 | (0xeb8b0000 & ~ 0x967b0000)) < 0xff4c0000 ? 1 : 0);  /* 0x100c32adc */
    *(uint64_t *)((sp - 0x2) + 0x1d2c) = 0x1;  /* 0x100c32b20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1c20)) + 0x1));  /* unresolved indirect jump */  /* 0x100c32b30 */
    id r_2b38 = objc_msgSend(*(uint64_t *)(0x84e0000 + 0x650), *(uint64_t *)((sp - 0x2) + 0x70));  /* 0x100c32b38 */
    uint64_t v9_2b9c = (0xe81a0000 & ~ (0x31dfc625 & ~ 0x65d8c955) & ~ (0x65d8c955 & ~ 0x31dfc625)) ^ 0x3a460000 & ~ 0xae8b0000 * (0xe81a0000 & ~ (0x31dfc625 & ~ 0x65d8c955) & ~ (0x65d8c955 & ~ 0x31dfc625)) ^ 0x84890000 & 0xae8b0000;  /* 0x100c32b9c */
    uint64_t v9_2ba8 = (0xe81a0000 & ~ (0x31dfc625 & ~ 0x65d8c955) & ~ (0x65d8c955 & ~ 0x31dfc625)) ^ 0x3a460000 | 0xae8b0000 madd (0xe81a0000 & ~ (0x31dfc625 & ~ 0x65d8c955) & ~ (0x65d8c955 & ~ 0x31dfc625)) ^ 0x3a460000 & 0xae8b0000;  /* 0x100c32ba8 */
    *(uint64_t *)((sp - 0x2) + 0x1d1c) = (v9_2ba8 == 0xb7680000 ? 1 : 0);  /* 0x100c32bbc */
    *(uint64_t *)((sp - 0x2) + 0x1d0c) = 0x1;  /* 0x100c32c14 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1c00)) + 0x1));  /* unresolved indirect jump */  /* 0x100c32c24 */
    id r_2c30 = objc_msgSend(0xf1d30000, 0x61cd0000);  /* 0x100c32c30 */
    *(uint64_t *)((sp - 0x2) + 0x1cfc) = ((0xd2ca7e10 / 0xd46aae01) + 0x937d0000 | 0x7d7c0000 != 0xf6d60000 ? 1 : 0);  /* 0x100c32c80 */
    *(uint64_t *)((sp - 0x2) + 0x1cec) = 0;  /* 0x100c32c84 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x1be0)));  /* unresolved indirect jump */  /* 0x100c32c94 */
    uint64_t v9_2cb8 = (0xffffbdfb & (*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x1be0)))) | (0xffffbdfb & ~ (*(uint64_t *)(*(uint64_t *)((sp - 0x2) + 0x110 + 0x1be0))));  /* 0x100c32cb8 */
    /* 0x100c32cc8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x18fc) = ((v9_2cb8 >> 0xffe00000) != 0xacee0000 ? 1 : 0);  /* 0x100c32ce0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x17f0)) + ((v9_2cb8 >> 0xffe00000) != 0xacee0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32cf0 */
    _objc_release(0x2bd60000);  /* 0x100c32cf8 */
    /* 0x100c32d28: umull x8, w8, w9 */
    _objc_release(0x2bd60000);  /* 0x100c32d50 */
    *(uint64_t *)((sp - 0x2) + 0xafc) = ((0xd8830000 | ~ (0x5276f1a4 | ~ 0x161233cc)) >> 0xffe00000 - 0xffe00000 + (t_2854 + 0xffe00000) > 0x3c1d0000 ? 1 : 0);  /* 0x100c32d54 */
    uint64_t v8_2d5c = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x9f0)) + ((0xd8830000 | ~ (0x5276f1a4 | ~ 0x161233cc)) >> 0xffe00000 - 0xffe00000 + (t_2854 + 0xffe00000) > 0x3c1d0000 ? 1 : 0));  /* 0x100c32d5c */
    goto *(v8_2d5c);  /* unresolved indirect jump */  /* 0x100c32d64 */
    *(uint64_t *)((sp - 0x2) + 0x20dc) = 0x0;  /* 0x100c32db8 */
    *(uint64_t *)((sp - 0x2) + 0x20cc) = 0x0;  /* 0x100c32de8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1fc0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c32df8 */
    *(uint64_t *)((sp - 0x2) + 0x50) = r_2b38;  /* 0x100c32e04 */
    id r_2e08 = objc_msgSend(a0, 0x2bd60000);  /* 0x100c32e08 */
    uint64_t t_2e10 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2e08);  /* 0x100c32e10 */
    *(uint64_t *)((sp - 0x2) + 0x58) = t_2e10;  /* 0x100c32e14 */
    /* 0x100c32e4c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x20bc) = ((0x1e78fabb & ~ 0xd48a3024 - 0x1e78fabb + 0xcaf2ca9f) >> 0xffe00000 madd 0xfb3a0000 < 0xe0510000 ? 1 : 0);  /* 0x100c32e78 */
    /* 0x100c32eb4: umull x14, w14, w11 */
    uint64_t v14_2ec4 = (0xe95fbea2 | ~ 0xf45feb9f) & ~ (0xe95fbea2 & ~ 0xf45feb9f) >> 0xffe00000 + (0xe95fbea2 | ~ 0xf45feb9f) & ~ (0xe95fbea2 & ~ 0xf45feb9f) >> 0xffe00000 ^ 0x42f50000;  /* 0x100c32ec4 */
    uint64_t v14_2ed4 = ((v14_2ec4 - (0xe95fbea2 | ~ 0xf45feb9f) & ~ (0xe95fbea2 & ~ 0xf45feb9f) >> 0xffe00000 & ~ 0x42f50000) + 0xb2fd0000 > 0xda0e0000 ? 1 : 0);  /* 0x100c32ed4 */
    *(uint64_t *)((sp - 0x2) + 0x20ac) = v14_2ed4;  /* 0x100c32ed8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1fa0)) + v14_2ed4));  /* unresolved indirect jump */  /* 0x100c32ee8 */
    uint64_t v11_2f28 = (0xf97d7b86 & ~ 0x59ce2e58) << 0xffe00000 - 0xa0b355de | ~ 0x14c20000 * (0xf97d7b86 & ~ 0x59ce2e58) << 0xffe00000 - 0xa0b355de & ~ 0x14c20000;  /* 0x100c32f28 */
    uint64_t v9_2f34 = (0xf97d7b86 & ~ 0x59ce2e58) << 0xffe00000 - 0xa0b355de | 0x14c20000 madd (0xf97d7b86 & ~ 0x59ce2e58) << 0xffe00000 - 0xa0b355de & 0x14c20000;  /* 0x100c32f34 */
    *(uint64_t *)((sp - 0x2) + 0x208c) = ((v9_2f34 * 0xc1680000) | 0x15140000 < 0x764f0000 ? 1 : 0);  /* 0x100c32f60 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1f80)) + ((v9_2f34 * 0xc1680000) | 0x15140000 < 0x764f0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32f70 */
    /* 0x100c32fc0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0x207c) = ((0x1430c583c4800000 >> 0xffe00000) == 0x8c180000 ? 1 : 0);  /* 0x100c32fe0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1f70)) + ((0x1430c583c4800000 >> 0xffe00000) == 0x8c180000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c32ff0 */
    id r_2ff8 = objc_msgSend(0x4008000000000214, *(uint64_t *)((sp - 0x2) + 0x70));  /* 0x100c32ff8 */
    *(uint64_t *)((sp - 0x2) + 0x205c) = 0x1;  /* 0x100c33074 */
    /* 0x100c330b0: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x2) + 0x204c) = ((0x4f4db1b0 >> 0xffe00000) < 0xc17b0000 ? 1 : 0);  /* 0x100c330c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1f40)) + ((0x4f4db1b0 >> 0xffe00000) < 0xc17b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c330d0 */
    *(uint64_t *)((sp - 0x2) + 0x10ec) = 0x0;  /* 0x100c33144 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xfe0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c33154 */
    return 0xffe00000;  /* 0x100c33180 */
    _objc_release(a0);  /* 0x100c33188 */
    _objc_release(a0);  /* 0x100c331e0 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x8bc) = 0x0;  /* 0x100c331e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x7b0)) + 0x0));  /* unresolved indirect jump */  /* 0x100c331f4 */
    uint64_t v10_3238 = (0xdb690000 & ~ (0x3c2e1c98 & ~ 0x6d7b9d3b)) + 0xd5ca0000 - (0xdb690000 & ~ (0x3c2e1c98 & ~ 0x6d7b9d3b)) & 0xd5ca0000 & 0x705e0000;  /* 0x100c33238 */
    uint64_t v8_323c = (0xdb690000 & ~ (0x3c2e1c98 & ~ 0x6d7b9d3b)) + 0xd5ca0000 - (0xdb690000 & ~ (0x3c2e1c98 & ~ 0x6d7b9d3b)) & 0xd5ca0000 ^ 0x705e0000;  /* 0x100c3323c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x95c) = ((v8_323c + v10_3238) < 0x289a0000 ? 1 : 0);  /* 0x100c33254 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x850)) + ((v8_323c + v10_3238) < 0x289a0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c33274 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x21ec) = 0x1;  /* 0x100c332c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x20e0)) + 0x1));  /* unresolved indirect jump */  /* 0x100c332d0 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x21cc) = ((0xbc315263 & ~ 0x50e0000 - 0x17570a4c6) & 0x8a2f0000 != 0xefe30000 ? 1 : 0);  /* 0x100c33340 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x21bc) = ((0x3f99d77652d80000 | ~ 0xe8f0000) == 0x6a250000 ? 1 : 0);  /* 0x100c33398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x20b0)) + ((0x3f99d77652d80000 | ~ 0xe8f0000) == 0x6a250000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c333a8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x80));  /* 0x100c333b0 */
    uint64_t v24_33f8 = ((0x8fd8dc8d / 0x1173695c) + 0xf1d30000 - (0x8fd8dc8d / 0x1173695c) & 0xf1d30000 & ~ 0x61cd0000 * 0x39330000 < 0x61760000 ? 1 : 0);  /* 0x100c333f8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x80));  /* 0x100c33400 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xf5c) = v24_33f8;  /* 0x100c33404 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xe50)) + v24_33f8));  /* unresolved indirect jump */  /* 0x100c33414 */
    _objc_release(0x0);  /* 0x100c3341c */
    /* 0x100c33444: umull x8, w8, w9 */
    /* 0x100c33460: umull x8, w8, w9 */
    uint64_t v8_3464 = (0x69fd69ed | ~ 0xc581a621) >> 0xffe00000 & 0xffe00000 + (0x69fd69ed | ~ 0xc581a621) >> 0xffe00000 | 0xffe00000 >> 0xffe00000;  /* 0x100c33464 */
    _objc_release(0x0);  /* 0x100c3347c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xddc) = (v8_3464 == 0xb3ae0000 ? 1 : 0);  /* 0x100c33480 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xcd0)) + (v8_3464 == 0xb3ae0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c33490 */
    uint64_t v10_34b4 = (0x944e0000 & ~ 0x9002700) | ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xcd0)) + (v8_3464 == 0xb3ae0000 ? 1 : 0)));  /* 0x100c334b4 */
    uint64_t v9_34b8 = (0x944e0000 & ~ 0x9002700) & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xcd0)) + (v8_3464 == 0xb3ae0000 ? 1 : 0)));  /* 0x100c334b8 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1b9c) = ((v10_34b4 & ~ v9_34b8) ^ 0x5d770000 < 0x8c20000 ? 1 : 0);  /* 0x100c334dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1a90)) + ((v10_34b4 & ~ v9_34b8) ^ 0x5d770000 < 0x8c20000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c334ec */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x18));  /* 0x100c334f4 */
    /* 0x100c33538: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x18));  /* 0x100c33554 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x103c) = ((0x757bf37f & ~ 0x9693207c) | ~ 0xf7fbf37f ^ 0xe29b0000 * 0xb74c0000 >> 0xffe00000 > 0x1e410000 ? 1 : 0);  /* 0x100c33558 */
    uint64_t v8_3560 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xf30)) + ((0x757bf37f & ~ 0x9693207c) | ~ 0xf7fbf37f ^ 0xe29b0000 * 0xb74c0000 >> 0xffe00000 > 0x1e410000 ? 1 : 0));  /* 0x100c33560 */
    goto *(v8_3560);  /* unresolved indirect jump */  /* 0x100c33568 */
    id r_3574 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x50), 0x0);  /* 0x100c33574 */
    uint64_t v9_35d0 = (0x751a0000 & ~ (0x1bd30efe / 0x57c28273) + 0x7b260000 - 0x7cbe0000 - 0x7b260000 + 0x3b230000) | (0x1bd30efe / 0x57c28273) + 0x7b260000 - 0x7cbe0000 - 0x7b260000 + 0x3b230000 & ~ 0x751a0000;  /* 0x100c335d0 */
    uint64_t v10_35fc = ((v9_35d0 ^ 0x34690000) | ~ (0x1bd30efe / 0x57c28273) + 0x7b260000 - 0x7cbe0000 - 0x7b260000 + 0x3b230000 | ~ 0x41730000 > 0x9e030000 ? 1 : 0);  /* 0x100c335fc */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xcdc) = v10_35fc;  /* 0x100c33604 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xccc) = ((0x267f86572 & ~ 0x3ed80000) | ~ (0x267f86572 | ~ 0x3ed80000) < 0xbacc0000 ? 1 : 0);  /* 0x100c3364c */
    uint64_t v14_3654 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xbc0)) + ((0x267f86572 & ~ 0x3ed80000) | ~ (0x267f86572 | ~ 0x3ed80000) < 0xbacc0000 ? 1 : 0));  /* 0x100c33654 */
    goto *(v14_3654);  /* unresolved indirect jump */  /* 0x100c3365c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x70) = r_3574;  /* 0x100c33664 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xb0c) = 0x0;  /* 0x100c336c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xa00)) + 0x0));  /* unresolved indirect jump */  /* 0x100c336d4 */
    _objc_release(a0);  /* 0x100c336dc */
    uint64_t v8_3738 = (0x5d8c135ca63a35ec & ~ 0x7e5a0000) - 0x58400000 ^ 0x2ebb0000 + (0x5d8c135ca63a35ec & ~ 0x7e5a0000) - 0x58400000 & 0x2ebb0000;  /* 0x100c33738 */
    _objc_release(a0);  /* 0x100c33750 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x8dc) = (v8_3738 < 0x24ad0000 ? 1 : 0);  /* 0x100c33754 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x7d0)) + (v8_3738 < 0x24ad0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c33764 */
    _objc_retain(a0);  /* 0x100c3376c */
    _objc_retain(a0);  /* 0x100c337bc */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x100c337c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x2180)) + 0x1));  /* unresolved indirect jump */  /* 0x100c337d0 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x10));  /* 0x100c337d8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x10));  /* 0x100c3381c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x113c) = 0x0;  /* 0x100c33820 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1030)) + 0x0));  /* unresolved indirect jump */  /* 0x100c33830 */
    /* 0x100c3385c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x20fc) = ((0x8032c7db / 0xdd7166e9) & 0xe8f00000 >> 0xffe00000 | 0x6990000 < 0xa3a30000 ? 1 : 0);  /* 0x100c33880 */
    uint64_t v8_3888 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1ff0)) + ((0x8032c7db / 0xdd7166e9) & 0xe8f00000 >> 0xffe00000 | 0x6990000 < 0xa3a30000 ? 1 : 0));  /* 0x100c33888 */
    goto *(v8_3888);  /* unresolved indirect jump */  /* 0x100c33890 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xa4c) = 0x1;  /* 0x100c338e4 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xa3c) = 0x1;  /* 0x100c33958 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x930)) + 0x1));  /* unresolved indirect jump */  /* 0x100c33968 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x50));  /* 0x100c33970 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x8ec) = ((0xc43f4c1d / 0xeedd360b) | 0x720000 + 0x11f0000 - 0xc4210000 - 0x11f0000 * 0x62d30000 < 0xdb2f0000 ? 1 : 0);  /* 0x100c339dc */
    uint64_t v8_39e4 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x7e0)) + ((0xc43f4c1d / 0xeedd360b) | 0x720000 + 0x11f0000 - 0xc4210000 - 0x11f0000 * 0x62d30000 < 0xdb2f0000 ? 1 : 0));  /* 0x100c339e4 */
    goto *(v8_39e4);  /* unresolved indirect jump */  /* 0x100c339ec */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x28));  /* 0x100c339f4 */
    /* 0x100c33a3c: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x28));  /* 0x100c33a58 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x106c) = ((0x1805f3343b4b0000 >> 0xffe00000) == 0xb1140000 ? 1 : 0);  /* 0x100c33a5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xf60)) + ((0x1805f3343b4b0000 >> 0xffe00000) == 0xb1140000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c33a6c */
    id r_3a78 = objc_msgSend(0, 0x1c460000);  /* 0x100c33a78 */
    id r_3a88 = objc_msgSend(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x28), 0x61cd0000);  /* 0x100c33a88 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1aac) = ((0x9ff7cdff & ~ (0x8ef7cdff & ~ 0x99300000)) * 0x5e30000 != 0x8c050000 ? 1 : 0);  /* 0x100c33ae8 */
    /* 0x100c33b1c: umull x15, w14, w12 */
    uint64_t v14_3b34 = ((0xdd0a0000 & (0xadf8112c >> 0xffe00000) + (0x472e6a0b / 0xadf8112c) + 0x58980000 - (0xadf8112c >> 0xffe00000)) > 0x4c700000 ? 1 : 0);  /* 0x100c33b34 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1a9c) = v14_3b34;  /* 0x100c33b38 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1990)) + v14_3b34));  /* unresolved indirect jump */  /* 0x100c33b48 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1a8c) = r_3a88;  /* 0x100c33b4c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x24) = 0xffe00000;  /* 0x100c33b5c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1980)) + r_3a88));  /* unresolved indirect jump */  /* 0x100c33b64 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x70) = r_3a88;  /* 0x100c33b68 */
    /* 0x100c33bb8: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x135c) = ((0x37eb7b8530e >> 0xffe00000) | 0x3ba40000 > 0x99550000 ? 1 : 0);  /* 0x100c33bdc */
    /* 0x100c33c18: umull x16, w15, w12 */
    uint64_t v15_3c28 = (0x48fb825b >> 0xffe00000) + (0x1b19d521 & ~ 0x48fb825b) << 0xffe00000 - 0x53e2577a - (0x48fb825b >> 0xffe00000) + 0x986c0000;  /* 0x100c33c28 */
    uint64_t v15_3c4c = ((0x31fc0000 & ~ v15_3c28) | (v15_3c28 & ~ 0x31fc0000) ^ (0x31fc0000 & ~ 0xed5d0000) | (0xed5d0000 & ~ 0x31fc0000) > 0x6c060000 ? 1 : 0);  /* 0x100c33c4c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x134c) = v15_3c4c;  /* 0x100c33c50 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1240)) + v15_3c4c));  /* unresolved indirect jump */  /* 0x100c33c60 */
    uint64_t v8_3cc4 = (0xbd200000 | (0xbd383a86 & ~ 0x4af00000)) ^ (0xd6600000 | (0xd6612c36 & ~ 0x4af00000)) | ~ (0xbd383a86 | ~ 0xd6612c36) | 0xdffb0000;  /* 0x100c33cc4 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x107c) = (v8_3cc4 > 0x79f40000 ? 1 : 0);  /* 0x100c33cd8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xf70)) + (v8_3cc4 > 0x79f40000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c33ce8 */
    _objc_release(0xd9840000);  /* 0x100c33cf0 */
    _objc_release((v8_3738 < 0x24ad0000 ? 1 : 0));  /* 0x100c33cf8 */
    _objc_release(0xffe00000);  /* 0x100c33d00 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x60));  /* 0x100c33d08 */
    _objc_release(0xa1670000);  /* 0x100c33d10 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x78));  /* 0x100c33d18 */
    _objc_release(0x61cd0000);  /* 0x100c33d20 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x80));  /* 0x100c33d28 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x70));  /* 0x100c33d30 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x68));  /* 0x100c33d38 */
    _objc_release(0xdcf50000);  /* 0x100c33d40 */
    _objc_release(0xf1d30000);  /* 0x100c33d48 */
    /* 0x100c33d7c: umull x8, w8, w9 */
    uint64_t v24_3d9c = ((0x4edeffc0 / 0x72b914f0) + (0x83100000 | ~ (0x4edeffc0 / 0x72b914f0)) + 0xffe00000 >> 0xffe00000 * 0x24b80000 < 0x206b0000 ? 1 : 0);  /* 0x100c33d9c */
    _objc_release(0xd9840000);  /* 0x100c33da4 */
    _objc_release((v8_3738 < 0x24ad0000 ? 1 : 0));  /* 0x100c33dac */
    _objc_release(0xffe00000);  /* 0x100c33db4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x60));  /* 0x100c33dbc */
    _objc_release(0xa1670000);  /* 0x100c33dc4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x78));  /* 0x100c33dcc */
    _objc_release(0x61cd0000);  /* 0x100c33dd4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x80));  /* 0x100c33ddc */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x70));  /* 0x100c33de4 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x68));  /* 0x100c33dec */
    _objc_release(0xdcf50000);  /* 0x100c33df4 */
    _objc_release(0xf1d30000);  /* 0x100c33dfc */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x15ec) = v24_3d9c;  /* 0x100c33e00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x14e0)) + v24_3d9c));  /* unresolved indirect jump */  /* 0x100c33e10 */
    _objc_release(0xa1670000);  /* 0x100c33e18 */
    _objc_release(0xf1d30000);  /* 0x100c33e20 */
    uint64_t v20_3e84 = ((v24_3d9c & ~ 0x64140000) | (0x64140000 & ~ v24_3d9c) ^ (v24_3d9c & ~ 0xdcf50000) | (0xdcf50000 & ~ v24_3d9c) < 0x53470000 ? 1 : 0);  /* 0x100c33e84 */
    _objc_release(0xa1670000);  /* 0x100c33e8c */
    _objc_release(0xf1d30000);  /* 0x100c33e94 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x97c) = v20_3e84;  /* 0x100c33e98 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x870)) + v20_3e84));  /* unresolved indirect jump */  /* 0x100c33ea8 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x60));  /* 0x100c33eb0 */
    /* 0x100c33ed0: umull x8, w8, w9 */
    /* 0x100c33eec: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x60));  /* 0x100c33f08 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x110c) = ((0x138779368 >> 0xffe00000) & ~ 0xdcf50000 >> 0xffe00000 < 0xf8470000 ? 1 : 0);  /* 0x100c33f0c */
    uint64_t v8_3f14 = *(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x1000)) + ((0x138779368 >> 0xffe00000) & ~ 0xdcf50000 >> 0xffe00000 < 0xf8470000 ? 1 : 0));  /* 0x100c33f14 */
    goto *(v8_3f14);  /* unresolved indirect jump */  /* 0x100c33f1c */
    /* 0x100c33f64: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xd0c) = ((0x9db8340e >> 0xffe00000) != 0x25be0000 ? 1 : 0);  /* 0x100c33f7c */
    /* 0x100c33fac: umull x14, w14, w11 */
    uint64_t v14_3fd8 = ((0x7ac75b4f >> 0xffe00000) + 0xda8c0000 | 0x8c0b0000 madd (0x7ac75b4f >> 0xffe00000) + 0xda8c0000 & 0x8c0b0000 != 0x11e90000 ? 1 : 0);  /* 0x100c33fd8 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xcfc) = v14_3fd8;  /* 0x100c33fdc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xbf0)) + v14_3fd8));  /* unresolved indirect jump */  /* 0x100c33fec */
    _objc_release((v8_3738 < 0x24ad0000 ? 1 : 0));  /* 0x100c33ff4 */
    uint64_t v9_4018 = (0xb95a4859 | ~ ((0x138779368 >> 0xffe00000) & ~ 0xdcf50000 >> 0xffe00000 < 0xf8470000 ? 1 : 0)) * (0xb95a4859 & ~ ((0x138779368 >> 0xffe00000) & ~ 0xdcf50000 >> 0xffe00000 < 0xf8470000 ? 1 : 0));  /* 0x100c34018 */
    uint64_t v8_4024 = (0xb95a4859 | ((0x138779368 >> 0xffe00000) & ~ 0xdcf50000 >> 0xffe00000 < 0xf8470000 ? 1 : 0)) madd (0xb95a4859 & ((0x138779368 >> 0xffe00000) & ~ 0xdcf50000 >> 0xffe00000 < 0xf8470000 ? 1 : 0));  /* 0x100c34024 */
    /* 0x100c3403c: umull x8, w8, w9 */
    _objc_release((v8_3738 < 0x24ad0000 ? 1 : 0));  /* 0x100c34058 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xf2c) = ((v8_4024 * 0x3ad40000) >> 0xffe00000 < 0x302d0000 ? 1 : 0);  /* 0x100c3405c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xe20)) + ((v8_4024 * 0x3ad40000) >> 0xffe00000 < 0x302d0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3406c */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1acc) = ((0xf62e0000 & ~ 0x36790000) < 0xf3d90000 ? 1 : 0);  /* 0x100c340e0 */
    uint64_t v14_4120 = (0x241f1d56 / 0x24ce7b99) * 0x2db50000 | 0x8d170000 & ~ (0x241f1d56 / 0x24ce7b99) * 0x2db50000 ^ 0x8d170000 | 0x1b8f0000 & ~ (0x241f1d56 / 0x24ce7b99) * 0x2db50000 | 0x8d170000 & ~ (0x241f1d56 / 0x24ce7b99) * 0x2db50000 ^ 0x8d170000 ^ 0x1b8f0000;  /* 0x100c34120 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1abc) = (v14_4120 > 0xc84b0000 ? 1 : 0);  /* 0x100c3412c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x19b0)) + (v14_4120 > 0xc84b0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c3413c */
    /* 0x100c3416c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xd2c) = ((0xc180000 >> 0xffe00000) == 0x297c0000 ? 1 : 0);  /* 0x100c34184 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0xc20)) + ((0xc180000 >> 0xffe00000) == 0x297c0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c34194 */
    _objc_release(0xffe00000);  /* 0x100c3419c */
    _objc_release(v20_3e84);  /* 0x100c341a4 */
    /* 0x100c341d0: umull x8, w8, w9 */
    uint64_t v8_41e0 = (0x1c800052e >> 0xffe00000) + (v8_3738 < 0x24ad0000 ? 1 : 0) - (0x1c800052e >> 0xffe00000) & (v8_3738 < 0x24ad0000 ? 1 : 0);  /* 0x100c341e0 */
    _objc_release(0xffe00000);  /* 0x100c341f8 */
    _objc_release(v20_3e84);  /* 0x100c34200 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0xa6c) = (v8_41e0 < 0x3800000 ? 1 : 0);  /* 0x100c34204 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x960)) + (v8_41e0 < 0x3800000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100c34214 */
    uint64_t v10_4254 = ((0x3c32120 | (*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x960)) + (v8_41e0 < 0x3800000 ? 1 : 0))) | 0x2760000) == 0x84b40000 ? 1 : 0);  /* 0x100c34254 */
    *(uint64_t *)((sp - 0x2) + 0xffe00000 + 0x1aec) = v10_4254;  /* 0x100c3425c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x2) + 0x110 + 0x19e0)) + v10_4254));  /* unresolved indirect jump */  /* 0x100c3426c */
}
