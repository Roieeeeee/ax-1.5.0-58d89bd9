// C / non-method helpers around 0x100fd0000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100fde330..0x100fde5d8 (170 insns) ----
uint64_t sub_100fde330(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_e4bc;
    uint64_t t_e590;
    uint64_t v8_e4a8;
L_100fde330:;
    *(uint64_t *)(frame + 0x68) = 0x101e77218;  /* 0x100fde360 */
    *(uint64_t *)(frame + 0x64) = 0x0;  /* 0x100fde3c8 */
    *(uint64_t *)(frame + 0x58) = 0x101e77228;  /* 0x100fde3d4 */
    *(uint64_t *)(frame + 0x48) = 0x101e77238;  /* 0x100fde3e0 */
    *(uint64_t *)(frame + 0x38) = 0x101e77248;  /* 0x100fde3ec */
    *(uint64_t *)(frame + 0x28) = 0x101e32e80;  /* 0x100fde3f8 */
    *(uint64_t *)(frame + 0x24) = 0x420d;  /* 0x100fde400 */
    *(uint64_t *)(frame + 0x18) = 0x101e32e80;  /* 0x100fde404 */
    *(uint64_t *)(frame + 0x14) = 0x4210;  /* 0x100fde40c */
    goto L_100fde430;  /* dispatch[0] */  /* 0x100fde414 */
    _objc_retain(a0);  /* 0x100fde428 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fde42c */
    /* 0x100fde464: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100fde498 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fde49c */
    *(uint64_t *)(frame + 0x54) = ((0x5ef91269 & ~ 0x1a91fc98 - 0x5ef91269 + 0xc223a024) >> 0x3e * 0x41a6d10f != 0x5f36948a ? 1 : 0);  /* 0x100fde4a0 */
    uint64_t v8_e4a8 = dispatch_table_101e77228[((0x5ef91269 & ~ 0x1a91fc98 - 0x5ef91269 + 0xc223a024) >> 0x3e * 0x41a6d10f != 0x5f36948a ? 1 : 0)];  /* 0x100fde4a8 */
    goto *(v8_e4a8);  /* unresolved indirect jump */  /* 0x100fde4b0 */
    uint64_t t_e4bc = sub_100ef796c(a0, a2, a2, a3, a4, a5);  /* 0x100fde4bc */
    *(uint64_t *)(frame + 0x44) = 0x1;  /* 0x100fde51c */
    /* 0x100fde550: umull x13, w13, w10 */
    *(uint64_t *)(frame + 0x34) = 0x0;  /* 0x100fde564 */
    goto L_100fde578;  /* dispatch[0] */  /* 0x100fde574 */
    uint64_t t_e590 = sub_100ef8748(a0, a1, t_e4bc, 0x0, 0x0, frame + 0x0);  /* 0x100fde590 */
    _objc_release(a0);  /* 0x100fde5a4 */
    return (t_e590 != 0x0 ? 0 : 0);  /* 0x100fde5c0 */
    _objc_release(a0);  /* 0x100fde5cc */
    __Unwind_Resume((t_e590 != 0x0 ? 0 : 0), a1, t_e4bc);  /* 0x100fde5d4 */
}

// ---- 0x100fde5d8..0x100fdf284 (811 insns) ----
uint64_t sub_100fde5d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x290];
    uint64_t t_f0d0;
    uint64_t v10_ec08;
    uint64_t v10_ee48;
    uint64_t v10_ee90;
    uint64_t v12_ed38;
    uint64_t v12_ed94;
    uint64_t v14_ec78;
    uint64_t v14_ec90;
    uint64_t v14_ed2c;
    uint64_t v14_edc4;
    uint64_t v8_f004;
    uint64_t v8_f0ec;
    uint64_t v9_ea14;
    uint64_t v9_eaf0;
    uint64_t v9_eb88;
    uint64_t v9_ef0c;
    uint64_t v9_f158;
L_100fde5d8:;
    *(uint64_t *)(frame + 0x270) = 0x101e77258;  /* 0x100fde618 */
    /* 0x100fde640: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x26c) = 0x1;  /* 0x100fde690 */
    *(uint64_t *)(frame + 0x260) = 0x101e77268;  /* 0x100fde694 */
    *(uint64_t *)(frame + 0x250) = 0x101e77278;  /* 0x100fde6a8 */
    *(uint64_t *)(frame + 0x240) = 0x101e77288;  /* 0x100fde6ac */
    *(uint64_t *)(frame + 0x230) = 0x101e77298;  /* 0x100fde6c0 */
    *(uint64_t *)(frame + 0x220) = 0x101e772a8;  /* 0x100fde6c4 */
    *(uint64_t *)(frame + 0x210) = 0x101e772b8;  /* 0x100fde6d8 */
    *(uint64_t *)(frame + 0x200) = 0x101e32e80;  /* 0x100fde6dc */
    *(uint64_t *)(frame + 0x1fc) = 0x4233;  /* 0x100fde6e4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101e32e80;  /* 0x100fde6e8 */
    *(uint64_t *)(frame + 0x1ec) = 0x4220;  /* 0x100fde6f0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101e772c8;  /* 0x100fde6fc */
    *(uint64_t *)(frame + 0x1d0) = 0x101e772d8;  /* 0x100fde708 */
    *(uint64_t *)(frame + 0x1c0) = 0x101e772e8;  /* 0x100fde714 */
    *(uint64_t *)(frame + 0x1b0) = 0x101e772f8;  /* 0x100fde720 */
    *(uint64_t *)(frame + 0x1a0) = 0x101e77308;  /* 0x100fde72c */
    *(uint64_t *)(frame + 0x190) = 0x101e77318;  /* 0x100fde738 */
    *(uint64_t *)(frame + 0x180) = 0x101e77328;  /* 0x100fde744 */
    *(uint64_t *)(frame + 0x170) = 0x101e77338;  /* 0x100fde750 */
    *(uint64_t *)(frame + 0x160) = 0x101e77348;  /* 0x100fde75c */
    *(uint64_t *)(frame + 0x150) = 0x101e77358;  /* 0x100fde768 */
    *(uint64_t *)(frame + 0x140) = 0x101e32e80;  /* 0x100fde76c */
    *(uint64_t *)(frame + 0x13c) = 0x4233;  /* 0x100fde770 */
    *(uint64_t *)(frame + 0x130) = 0x101e32e80;  /* 0x100fde774 */
    *(uint64_t *)(frame + 0x12c) = 0x4233;  /* 0x100fde778 */
    *(uint64_t *)(frame + 0x120) = 0x101e32e80;  /* 0x100fde77c */
    *(uint64_t *)(frame + 0x11c) = 0x4233;  /* 0x100fde790 */
    *(uint64_t *)(frame + 0x110) = 0x101e32e80;  /* 0x100fde794 */
    *(uint64_t *)(frame + 0x10c) = 0x4233;  /* 0x100fde7a0 */
    *(uint64_t *)(frame + 0x100) = 0x101e77368;  /* 0x100fde7a4 */
    *(uint64_t *)(frame + 0xf0) = 0x101e77378;  /* 0x100fde7b0 */
    *(uint64_t *)(frame + 0xe0) = 0x101e32e80;  /* 0x100fde7b4 */
    *(uint64_t *)(frame + 0xdc) = 0x4216;  /* 0x100fde7bc */
    *(uint64_t *)(frame + 0xd0) = 0x101e32e80;  /* 0x100fde7c0 */
    *(uint64_t *)(frame + 0xcc) = 0x4219;  /* 0x100fde7c8 */
    *(uint64_t *)(frame + 0xc0) = 0x101e32e80;  /* 0x100fde7cc */
    *(uint64_t *)(frame + 0xbc) = 0x421c;  /* 0x100fde7d4 */
    *(uint64_t *)(frame + 0xb0) = 0x101e32e80;  /* 0x100fde7d8 */
    *(uint64_t *)(frame + 0xac) = 0x4221;  /* 0x100fde7e0 */
    *(uint64_t *)(frame + 0xa0) = 0x101e32e80;  /* 0x100fde7e4 */
    *(uint64_t *)(frame + 0x9c) = 0x4224;  /* 0x100fde7ec */
    *(uint64_t *)(frame + 0x90) = 0x101e32e80;  /* 0x100fde7f0 */
    *(uint64_t *)(frame + 0x8c) = 0x4227;  /* 0x100fde7f8 */
    *(uint64_t *)(frame + 0x80) = 0x101e32e80;  /* 0x100fde808 */
    *(uint64_t *)(frame + 0x7c) = 0x422a;  /* 0x100fde80c */
    *(uint64_t *)(frame + 0x70) = 0x101e32e80;  /* 0x100fde810 */
    *(uint64_t *)(frame + 0x6c) = 0x422d;  /* 0x100fde814 */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100fde818 */
    *(uint64_t *)(frame + 0x5c) = 0x4234;  /* 0x100fde828 */
    goto L_100fdefd0;  /* dispatch[1] */  /* 0x100fde848 */
    _dispatch_sync(*(uint64_t *)(0x101930000 + 0xed0), 0x1019333f8, a2);  /* 0x100fde858 */
    goto L_100fdedd8;  /* 0x100fde85c */
L_100fde860:;
    _objc_release(0x1019333f8);  /* 0x100fde864 */
    __Block_object_dispose(x20, 0x8, a2);  /* 0x100fde870 */
    _objc_release(0x1019333f8);  /* 0x100fde8f0 */
    __Block_object_dispose(x20, 0x8, a2);  /* 0x100fde8fc */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x100fde900 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x101930000 + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x100fde910 */
    __Unwind_Resume(0xd762b6f5, 0x8, a2);  /* 0x100fde918 */
    /* 0x100fde91c: movi d0, #0000000000000000 */
    /* 0x100fde920: movi d1, #0000000000000000 */
    /* 0x100fde924: fmov d2, d12 */
    /* 0x100fde928: fmov d3, d13 */
    return 0;  /* 0x100fde954 */
L_100fde958:;
    /* 0x100fde994: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x100fde9b8 */
    goto L_100fde874;  /* dispatch[0] */  /* 0x100fde9cc */
    uint64_t v9_ea14 = ((dispatch_table_101e77368[0x0] + (0xa1bdc15c | ~ 0x8274404c + 0x8274404c) + 0x1 & 0x4eb6a446) * 0xc7265452 < 0xe9eac159 ? 1 : 0);  /* 0x100fdea14 */
    /* ldr x10, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x1ac) = v9_ea14;  /* 0x100fdea24 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xd0)) + v9_ea14));  /* unresolved indirect jump */  /* 0x100fdea34 */
    _CGRectGetHeight(0, 0x8, a2);  /* 0x100fdea38 */
    /* 0x100fdea3c: fmov d9, d0 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x100fdeaa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xc0)) + 0x1));  /* unresolved indirect jump */  /* 0x100fdeab4 */
    /* 0x100fdead4: umull x9, w9, w10 */
    uint64_t v9_eaf0 = (0x7261a450 >> (*(uint32_t *)(x0 + 0x40))) | 0xa0c30000 & ~ (0x7261a450 >> (*(uint32_t *)(x0 + 0x40))) ^ 0xa0c30000 * 0x8070000;  /* 0x100fdeaf0 */
    /* ldr x10, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x18c) = (v9_eaf0 == 0x72350000 ? 1 : 0);  /* 0x100fdeb10 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xb0)) + (v9_eaf0 == 0x72350000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fdeb20 */
    _CGRectGetWidth(0, 0x8, a2);  /* 0x100fdeb24 */
    /* 0x100fdeb28: fmov d10, d0 */
    /* 0x100fdeb5c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x17c) = ((0x756237a5 >> (*(uint32_t *)(x0 + 0x40))) * 0xd5df0000 < 0xf7ab0000 ? 1 : 0);  /* 0x100fdeb80 */
    uint64_t v9_eb88 = *(uint64_t *)((*(uint64_t *)(0xcb755a9b + 0xa0)) + ((0x756237a5 >> (*(uint32_t *)(x0 + 0x40))) * 0xd5df0000 < 0xf7ab0000 ? 1 : 0));  /* 0x100fdeb88 */
    goto *(v9_eb88);  /* unresolved indirect jump */  /* 0x100fdeb90 */
    goto L_100fde958;  /* 0x100fdeb94 */
L_100fdeb98:;
    goto L_100fde958;  /* 0x100fdeb98 */
L_100fdeb9c:;
    [0 isMainThread:a2];  /* 0x100fdebac */
    /* 0x100fdebe4: umull x10, w10, w11 */
    uint64_t v10_ec08 = (0x6f99a4bd & ~ 0xeb7a108a) | (0xeb7a108a & ~ 0x6f99a4bd) >> (*(uint32_t *)(x0 + 0x40)) * 0xdc7d0000 + 0x8cbd0000 - (0x6f99a4bd & ~ 0xeb7a108a) | (0xeb7a108a & ~ 0x6f99a4bd) >> (*(uint32_t *)(x0 + 0x40)) * 0xdc7d0000 & 0x8cbd0000;  /* 0x100fdec08 */
    *(uint64_t *)(frame + 0x24c) = (v10_ec08 != 0x3e4a0000 ? 1 : 0);  /* 0x100fdec1c */
    uint64_t v14_ec78 = (0xf73bdf30759a1c9 & ~ 0xf2580000 - 0x1ee77be6fc5b4392) ^ 0xf4470000 + (0xf73bdf30759a1c9 & ~ 0xf2580000 - 0x1ee77be6fc5b4392) ^ 0xf4470000 ^ 0xc4980000;  /* 0x100fdec78 */
    *(uint64_t *)(frame + 0x23c) = ((v14_ec78 - (0xf73bdf30759a1c9 & ~ 0xf2580000 - 0x1ee77be6fc5b4392) ^ 0xf4470000 & ~ 0xc4980000) == 0x6fed0000 ? 1 : 0);  /* 0x100fdec88 */
    uint64_t v14_ec90 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x160)) + ((v14_ec78 - (0xf73bdf30759a1c9 & ~ 0xf2580000 - 0x1ee77be6fc5b4392) ^ 0xf4470000 & ~ 0xc4980000) == 0x6fed0000 ? 1 : 0));  /* 0x100fdec90 */
    goto *(v14_ec90);  /* unresolved indirect jump */  /* 0x100fdec98 */
    *(uint64_t *)(frame + 0x22c) = 0;  /* 0x100fdec9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x150)) + 0));  /* unresolved indirect jump */  /* 0x100fdecac */
    /* 0x100fded10: umull x12, w12, w13 */
    uint64_t v14_ed2c = (0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) | ~ 0x8afc0000 * (0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) & ~ 0x8afc0000;  /* 0x100fded2c */
    uint64_t v12_ed38 = (0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) | 0x8afc0000 madd (0xda184c5a6ddf511c >> (*(uint32_t *)(x0 + 0x40))) & 0x8afc0000;  /* 0x100fded38 */
    *(uint64_t *)(frame + 0x21c) = (v12_ed38 < 0xcab00000 ? 1 : 0);  /* 0x100fded4c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x140)) + (v12_ed38 < 0xcab00000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fded5c */
    uint64_t v12_ed94 = (0x48490000 & ~ 0x4facda2218a3c21a) | (0x4facda2218a3c21a & ~ 0x48490000) ^ (0x48490000 & ~ 0x2f1b0000) | (0x2f1b0000 & ~ 0x48490000);  /* 0x100fded94 */
    *(uint64_t *)(frame + 0x20c) = ((v12_ed94 - 0xee940000) + 0x1a6560000 == 0x91590000 ? 1 : 0);  /* 0x100fdedbc */
    uint64_t v14_edc4 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x130)) + ((v12_ed94 - 0xee940000) + 0x1a6560000 == 0x91590000 ? 1 : 0));  /* 0x100fdedc4 */
    goto *(v14_edc4);  /* unresolved indirect jump */  /* 0x100fdedcc */
    /* indirect call through *(uint64_t *)(v9_eb88 + 0x10) */  /* 0x100fdedd4 */
L_100fdedd8:;
    /* 0x100fdee1c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1dc) = ((0x5c5e2eb1 >> (*(uint32_t *)(x0 + 0x40))) >> (*(uint32_t *)(x0 + 0x40)) | 0x2ae90000 != 0xe78d0000 ? 1 : 0);  /* 0x100fdee40 */
    uint64_t v10_ee48 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x100)) + ((0x5c5e2eb1 >> (*(uint32_t *)(x0 + 0x40))) >> (*(uint32_t *)(x0 + 0x40)) | 0x2ae90000 != 0xe78d0000 ? 1 : 0));  /* 0x100fdee48 */
    goto *(v10_ee48);  /* unresolved indirect jump */  /* 0x100fdee50 */
    uint64_t v10_ee90 = ((0xff880000 & ~ 0x5bfffebd) | ~ 0x907e0000 & ~ (0xff880000 & ~ 0x5bfffebd) & ~ 0x907e0000 - 0x9e4f0000 > 0xc14a0000 ? 1 : 0);  /* 0x100fdee90 */
    /* ldr x11, [x20 + 0x8] (untracked base) */
    *(uint64_t *)(frame + 0x1cc) = v10_ee90;  /* 0x100fdeea0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0xf0)) + v10_ee90));  /* unresolved indirect jump */  /* 0x100fdeeb0 */
    _CGRectGetWidth(v9_eb88, @selector(isMainThread), a2);  /* 0x100fdeeb4 */
    /* 0x100fdeeb8: fmov d8, d0 */
    uint64_t v9_ef0c = (0x1a13c699b & ~ 0xf3090000) - (0xf3090000 & ~ 0x1a13c699b) & ~ 0xdbeb0000 << (*(uint32_t *)(x0 + 0x40)) - (0x1a13c699b & ~ 0xf3090000) - (0xf3090000 & ~ 0x1a13c699b) ^ 0xdbeb0000;  /* 0x100fdef0c */
    *(uint64_t *)(frame + 0x1bc) = (v9_ef0c < 0x9fbc0000 ? 1 : 0);  /* 0x100fdef20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0xe0)) + (v9_ef0c < 0x9fbc0000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fdef30 */
    goto L_100fde958;  /* 0x100fdef34 */
L_100fdef38:;
    goto L_100fde958;  /* 0x100fdef38 */
L_100fdef3c:;
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fdef74 */
    *(uint64_t *)(frame + 0x8) = sp - (*(uint32_t *)(x0 + 0x40));  /* 0x100fdef74 */
    *(uint64_t *)(frame + 0x10) = 0x12000000;  /* 0x100fdef80 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(x0 + 0x40) + 0x100fe0000;  /* 0x100fdef84 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(x0 + 0x40) + 0x100fe0000;  /* 0x100fdef84 */
    *(uint64_t *)(frame + 0x28) = 0x113929000;  /* 0x100fdef90 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100fdef98 */
    *(uint64_t *)(frame + 0x38) = 0x101e32e80;  /* 0x100fdef98 */
    /* 0x100fdefa8: pacda x11, x8 */
    *(uint64_t *)(frame + 0x20) = 0x101930000;  /* 0x100fdefac */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(0xe87c33af + 0xd60);  /* 0x100fdefb4 */
    *(uint64_t *)(frame + 0x30) = sp + (*(uint32_t *)(x0 + 0x40));  /* 0x100fdefc4 */
    *(uint64_t *)(frame + 0x38) = v9_eb88;  /* 0x100fdefc4 */
    *(uint64_t *)(frame + 0x40) = sp - (*(uint32_t *)(x0 + 0x40));  /* 0x100fdefc8 */
    _objc_retainBlock(sp - (*(uint32_t *)(x0 + 0x40)), @selector(isMainThread), a2);  /* 0x100fdefcc */
    /* 0x100fdefec: umull x9, w8, w9 */
    uint64_t v8_f004 = (0x44f0000 >> (*(uint32_t *)(0xe87c33af + 0xd60))) + (0x44f0000 >> (*(uint32_t *)(0xe87c33af + 0xd60)) - 0x158f8d25) + 0x4320000;  /* 0x100fdf004 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x100fdf078 */
    *(uint64_t *)(frame + 0x8) = sp - (*(uint32_t *)(0xe87c33af + 0xd60));  /* 0x100fdf078 */
    *(uint64_t *)(frame + 0x10) = 0x12000000;  /* 0x100fdf084 */
    *(uint64_t *)(frame + 0x18) = *(uint32_t *)(0xe87c33af + 0xd60) + 0x100fe0000;  /* 0x100fdf088 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(0xe87c33af + 0xd60) + 0x100fe0000;  /* 0x100fdf088 */
    *(uint64_t *)(frame + 0x28) = 0x113929000;  /* 0x100fdf094 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100fdf09c */
    *(uint64_t *)(frame + 0x38) = 0x101e32e80;  /* 0x100fdf09c */
    /* 0x100fdf0ac: pacda x10, x8 */
    *(uint64_t *)(frame + 0x20) = 0x101930000;  /* 0x100fdf0b0 */
    *(uint64_t *)(frame + 0x28) = *(uint32_t *)(0xe87c33af + 0xd60);  /* 0x100fdf0b8 */
    *(uint64_t *)(frame + 0x30) = sp + (*(uint32_t *)(x0 + 0x40));  /* 0x100fdf0c8 */
    *(uint64_t *)(frame + 0x38) = v9_eb88;  /* 0x100fdf0c8 */
    *(uint64_t *)(frame + 0x40) = sp - (*(uint32_t *)(0xe87c33af + 0xd60));  /* 0x100fdf0cc */
    uint64_t t_f0d0 = (uint64_t)_objc_retainBlock(sp - (*(uint32_t *)(0xe87c33af + 0xd60)), @selector(isMainThread), a2);  /* 0x100fdf0d0 */
    *(uint64_t *)(frame + 0x25c) = ((0 & ~ v8_f004) | (v8_f004 & ~ 0) ^ (0 & ~ 0x0) | (0x0 & ~ 0) | ~ (v8_f004 | ~ 0x0) < 0xf4540000 ? 1 : 0);  /* 0x100fdf0e0 */
    uint64_t v8_f0ec = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(0xe87c33af + 0xd60))) + 0x180)) + ((0 & ~ v8_f004) | (v8_f004 & ~ 0) ^ (0 & ~ 0x0) | (0x0 & ~ 0) | ~ (v8_f004 | ~ 0x0) < 0xf4540000 ? 1 : 0));  /* 0x100fdf0ec */
    goto *(v8_f0ec);  /* unresolved indirect jump */  /* 0x100fdf0f4 */
    *(uint64_t *)(frame + 0x16c) = ((0x16b8ffae31396743 | v8_f0ec) madd (0x16b8ffae31396743 & v8_f0ec) + 0x59fc0000 > 0x73030000 ? 1 : 0);  /* 0x100fdf150 */
    uint64_t v9_f158 = *(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x90)) + ((0x16b8ffae31396743 | v8_f0ec) madd (0x16b8ffae31396743 & v8_f0ec) + 0x59fc0000 > 0x73030000 ? 1 : 0));  /* 0x100fdf158 */
    goto *(v9_f158);  /* unresolved indirect jump */  /* 0x100fdf160 */
    _CGRectGetHeight(0x4008000000000223, @selector(isMainThread), a2);  /* 0x100fdf164 */
    /* 0x100fdf168: fmov d11, d0 */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x100fdf1c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x80)) + 0x0));  /* unresolved indirect jump */  /* 0x100fdf1d4 */
    _objc_release(v9_eb88);  /* 0x100fdf1dc */
    __Block_object_dispose(sp - (*(uint32_t *)(0xe87c33af + 0xd60)), *(uint32_t *)((*(uint64_t *)((sp - (*(uint32_t *)(0xe87c33af + 0xd60))) + 0x8)) + 0x40), a2);  /* 0x100fdf1e8 */
    /* 0x100fdf24c: fcmp d8, d9 */
    /* 0x100fdf250: fcsel d12, d8, d9, mi */
    /* 0x100fdf254: fcmp d10, d11 */
    /* 0x100fdf258: fcsel d13, d11, d10, mi */
    _objc_release(v9_eb88);  /* 0x100fdf260 */
    __Block_object_dispose(sp - (*(uint32_t *)(0xe87c33af + 0xd60)), *(uint32_t *)((*(uint64_t *)((sp - (*(uint32_t *)(0xe87c33af + 0xd60))) + 0x8)) + 0x40), a2);  /* 0x100fdf26c */
    *(uint64_t *)(frame + 0x14c) = 0x1;  /* 0x100fdf270 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + (*(uint32_t *)(x0 + 0x40))) + 0x70)) + 0x1));  /* unresolved indirect jump */  /* 0x100fdf280 */
}

// ---- 0x100fdf284..0x100fdf424 (104 insns) ----
uint64_t sub_100fdf284(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_f2f4;
    uint64_t t_f314;
    uint64_t t_f3a0;
L_100fdf284:;
    *(uint64_t *)(frame + 0x3c) = 0x101e77388;  /* 0x100fdf2b8 */
    _objc_retain(a0);  /* 0x100fdf2bc */
    *(uint64_t *)(frame + 0x1c) = frame + 0x2c;  /* 0x100fdf2c8 */
    *(uint64_t *)(frame + 0x24) = 0x8;  /* 0x100fdf2cc */
    *(uint64_t *)(frame + 0x2c) = a3;  /* 0x100fdf2cc */
    *(uint64_t *)(frame + 0x14) = 0x101e77398;  /* 0x100fdf2d8 */
    *(uint64_t *)(frame + 0x4) = 0x101e32e80;  /* 0x100fdf2e4 */
    *(uint64_t *)(frame + 0x0) = 0x4241;  /* 0x100fdf2ec */
    uint64_t t_f2f4 = sub_100ef796c(0, a2, a2, a3, a4, a5);  /* 0x100fdf2f4 */
    uint64_t t_f314 = sub_100ef8748(a0, a1, t_f2f4, frame + 0x1c, 0x1, 0x0);  /* 0x100fdf314 */
    *(uint64_t *)(frame + 0x38) = 0x0;  /* 0x100fdf37c */
    goto L_100fdf3a4;  /* dispatch[0] */  /* 0x100fdf38c */
    _objc_release(a0);  /* 0x100fdf398 */
    uint64_t t_f3a0 = (uint64_t)__Unwind_Resume(t_f314, a1, t_f2f4);  /* 0x100fdf3a0 */
    _objc_release(a0);  /* 0x100fdf3a8 */
    _objc_release(a0);  /* 0x100fdf3f0 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100fdf3f4 */
    goto L_100fdf408;  /* dispatch[1] */  /* 0x100fdf404 */
    return t_f314;  /* 0x100fdf420 */
}

// ---- 0x100fdf424..0x100fdf9d8 (365 insns) ----
uint64_t sub_100fdf424(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t t_f77c;
    uint64_t t_f8a4;
    uint64_t v11_f654;
    uint64_t v25_f720;
    uint64_t v9_f660;
    uint64_t v9_f824;
L_100fdf424:;
    /* 0x100fdf450: fmov d8, d3 */
    /* 0x100fdf454: fmov d9, d2 */
    /* 0x100fdf458: fmov d10, d1 */
    /* 0x100fdf45c: fmov d11, d0 */
    *(uint64_t *)(frame + 0xc8) = 0x101e773a8;  /* 0x100fdf474 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint32_t *)(0x10208243c)) == 0x0 ? 1 : 0);  /* 0x100fdf48c */
    *(uint64_t *)(frame + 0xb8) = 0x101e32e80;  /* 0x100fdf4a0 */
    *(uint64_t *)(frame + 0xb4) = 0x4246;  /* 0x100fdf4a8 */
    *(uint64_t *)(frame + 0xa8) = 0x101e773b8;  /* 0x100fdf4b4 */
    *(uint64_t *)(frame + 0x98) = 0x101e773c8;  /* 0x100fdf4c0 */
    *(uint64_t *)(frame + 0x88) = 0x101e773d8;  /* 0x100fdf4cc */
    *(uint64_t *)(frame + 0x78) = 0x101e773e8;  /* 0x100fdf4d8 */
    *(uint64_t *)(frame + 0x68) = 0x101e773f8;  /* 0x100fdf4e4 */
    *(uint64_t *)(frame + 0x58) = 0x101e77408;  /* 0x100fdf4f0 */
    *(uint64_t *)(frame + 0x48) = 0x101e32e80;  /* 0x100fdf4f4 */
    *(uint64_t *)(frame + 0x44) = 0x4247;  /* 0x100fdf4fc */
    *(uint64_t *)(frame + 0x38) = 0x101e32e80;  /* 0x100fdf504 */
    *(uint64_t *)(frame + 0x34) = 0x424a;  /* 0x100fdf510 */
    *(uint64_t *)(frame + 0x28) = 0x101e32e80;  /* 0x100fdf518 */
    *(uint64_t *)(frame + 0x24) = 0x424d;  /* 0x100fdf524 */
    if (((*(uint32_t *)(0x10208243c)) == 0x0 ) goto L_100fdf530;  /* 0x100fdf52c */
    goto L_100fdf60c;  /* 0x100fdf52c */
    *(uint8_t *)(0x101e277ae) = (0xd4 & ~ 0xa7) | 0x23;  /* 0x100fdf558 */
    *(uint8_t *)(0x101e277ae + 0x1) = 0x75;  /* 0x100fdf56c */
    *(uint8_t *)(0x101e277ae + 0x2) = 0x7d;  /* 0x100fdf584 */
    *(uint8_t *)(0x101e277ae + 0x3) = 0x46;  /* 0x100fdf594 */
    *(uint8_t *)(0x101e277ae + 0x4) = 0x8d & (0xf2 | ~ 0x80);  /* 0x100fdf5b4 */
    *(uint8_t *)(0x101e277ae + 0x5) = 0xbbbbbb61;  /* 0x100fdf5c0 */
    *(uint8_t *)(0x101e277ae + 0x6) = 0x6d;  /* 0x100fdf5d0 */
    *(uint8_t *)(0x101e277ae + 0x7) = 0x65;  /* 0x100fdf5e0 */
    *(uint8_t *)(0x101e277ae + 0x8) = 0x3e;  /* 0x100fdf5f8 */
    *(uint8_t *)(0x101e277ae + 0x9) = 0x0;  /* 0x100fdf608 */
    uint64_t v11_f654 = (0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | (0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed & ~ 0xc59d92dd * (0xc59d92dd & ~ (0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | (0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed);  /* 0x100fdf654 */
    uint64_t v9_f660 = (0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | (0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed | 0xc59d92dd madd (0xf6dc01ed & ~ (0x354a165c / 0xc37bf689)) | (0x354a165c / 0xc37bf689) & ~ 0xf6dc01ed & 0xc59d92dd;  /* 0x100fdf660 */
    *(uint64_t *)(frame + 0xa4) = ((v9_f660 & 0xa6063c01) < 0xf4ba65db ? 1 : 0);  /* 0x100fdf680 */
    if (((v9_f660 & 0xa6063c01) < 0xf4ba65db ) goto L_100fdf6cc;  /* 0x100fdf690 */
    goto L_100fdf694;  /* 0x100fdf690 */
    *(uint64_t *)(0x10208243c) = 0x1;  /* 0x100fdf698 */
    _objc_retain(a0);  /* 0x100fdf6c0 */
    *(uint64_t *)(frame + 0x10) = frame + 0x0;  /* 0x100fdf6c8 */
    *(uint64_t *)(frame + 0x18) = 0x20;  /* 0x100fdf6c8 */
    uint64_t v25_f720 = ((0xa77e0ec3 | ~ (0x9cca8e2ddab998d9 | ~ 0x9c8f6b7c)) madd (0xa77e0ec3 & ~ (0x9cca8e2ddab998d9 | ~ 0x9c8f6b7c)) > 0xbbf841d1 ? 1 : 0);  /* 0x100fdf720 */
    *(uint64_t *)(0x10208243c) = 0x1;  /* 0x100fdf728 */
    _objc_retain(a0);  /* 0x100fdf750 */
    *(uint64_t *)(frame + 0x10) = frame + 0x0;  /* 0x100fdf758 */
    *(uint64_t *)(frame + 0x18) = 0x20;  /* 0x100fdf758 */
    *(uint64_t *)(frame + 0x94) = v25_f720;  /* 0x100fdf75c */
    goto *(dispatch_101e773c8[v25_f720]);  /* table 101e773c8, 64 entries; first: 0x100fdf770, 0x100fdf6cc, 0x100fdf850, 0x100fdf850, 0x100fdf88c, 0x100fdf850 ... */  /* 0x100fdf76c */
    uint64_t t_f77c = sub_100ef796c(a0, 0x101e277ae, a2, a3, a4, a5);  /* 0x100fdf77c */
    uint64_t v9_f824 = ((0x53fffaac65dfa000 | ~ 0x44e0d625) & ~ (0x53fffaac65dfa000 & ~ 0x44e0d625) - 0xbe966420 - 0x551ad32c + 0xbe966420 > 0x398cd835 ? 1 : 0);  /* 0x100fdf824 */
    *(uint64_t *)(frame + 0x84) = v9_f824;  /* 0x100fdf828 */
    /* 0x100fdf85c: umull x15, w15, w11 */
    *(uint64_t *)(frame + 0x74) = ((0xc00d6436 / 0xa85fc3e2) >> 0x3b - 0xc8c535 + 0xbc087bf6 * 0x60c1b702 == 0x778e40d1 ? 1 : 0);  /* 0x100fdf878 */
    if (((0xc00d6436 / 0xa85fc3e2) >> 0x3b - 0xc8c535 + 0xbc087bf6 * 0x60c1b702 == 0x778e40d1 ) goto L_100fdf850;  /* 0x100fdf888 */
    goto L_100fdf88c;  /* 0x100fdf888 */
    uint64_t t_f8a4 = sub_100ef8748(a0, a1, t_f77c, frame + 0x10, 0x1, 0x0);  /* 0x100fdf8a4 */
    *(uint64_t *)(frame + 0x64) = 0x0;  /* 0x100fdf914 */
    goto L_100fdf930;  /* dispatch[0] */  /* 0x100fdf924 */
    _objc_release(a0);  /* 0x100fdf92c */
    _objc_release(a0);  /* 0x100fdf980 */
    *(uint64_t *)(frame + 0x54) = ((0xe927ff97 & ~ 0xd586db7b - 0xe927ff97 + 0x3ca124ec) | 0xb9cc4809 == 0x88e2f5c1 ? 1 : 0);  /* 0x100fdf984 */
    if (((0xe927ff97 & ~ 0xd586db7b - 0xe927ff97 + 0x3ca124ec) | 0xb9cc4809 == 0x88e2f5c1 ) goto L_100fdf930;  /* 0x100fdf994 */
    goto L_100fdf998;  /* 0x100fdf994 */
    return t_f8a4;  /* 0x100fdf9c0 */
    _objc_release(a0);  /* 0x100fdf9cc */
    __Unwind_Resume(t_f8a4, a1, t_f77c);  /* 0x100fdf9d4 */
}

// ---- 0x100fdf9d8..0x100fe0418 (656 insns) ----
uint64_t sub_100fdf9d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_fcc0;
    uint64_t t_fd98;
    uint64_t v10_2b0;
    uint64_t v10_3dc;
    uint64_t v10_fd18;
    uint64_t v10_fdf4;
    uint64_t v11_358;
    uint64_t v11_3d0;
    uint64_t v12_ffe4;
    uint64_t v13_ffb8;
    uint64_t v24_270;
    uint64_t v8_fbd4;
    uint64_t v8_fe00;
    uint64_t v9_25c;
L_100fdf9d8:;
    /* 0x100fdfa04: fmov d8, d0 */
    *(uint64_t *)(frame + 0x10) = a1;  /* 0x100fdfa08 */
    *(uint64_t *)(frame + 0x120) = 0x101e77418;  /* 0x100fdfa1c */
    /* 0x100fdfa3c: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x100fdfa6c */
    *(uint64_t *)(frame + 0x110) = 0x101e77428;  /* 0x100fdfa7c */
    *(uint64_t *)(frame + 0x100) = 0x101e77438;  /* 0x100fdfa88 */
    *(uint64_t *)(frame + 0xf0) = 0x101e77448;  /* 0x100fdfa94 */
    *(uint64_t *)(frame + 0xe0) = 0x101e77458;  /* 0x100fdfaa0 */
    *(uint64_t *)(frame + 0xd0) = 0x101e32e80;  /* 0x100fdfaac */
    *(uint64_t *)(frame + 0xcc) = 0x4258;  /* 0x100fdfabc */
    *(uint64_t *)(frame + 0xc0) = 0x101e77468;  /* 0x100fdfac0 */
    *(uint64_t *)(frame + 0xb0) = 0x101e77478;  /* 0x100fdfad4 */
    *(uint64_t *)(frame + 0xa0) = 0x101e77488;  /* 0x100fdfad8 */
    *(uint64_t *)(frame + 0x90) = 0x101e77498;  /* 0x100fdfaec */
    *(uint64_t *)(frame + 0x80) = 0x101e774a8;  /* 0x100fdfaf0 */
    *(uint64_t *)(frame + 0x70) = 0x101e774b8;  /* 0x100fdfafc */
    *(uint64_t *)(frame + 0x60) = 0x101e32e80;  /* 0x100fdfb00 */
    *(uint64_t *)(frame + 0x5c) = 0x4253;  /* 0x100fdfb08 */
    *(uint64_t *)(frame + 0x50) = 0x101e32e80;  /* 0x100fdfb0c */
    *(uint64_t *)(frame + 0x4c) = 0x4256;  /* 0x100fdfb14 */
    *(uint64_t *)(frame + 0x40) = 0x101e32e80;  /* 0x100fdfb18 */
    *(uint64_t *)(frame + 0x3c) = 0x4259;  /* 0x100fdfb20 */
    *(uint64_t *)(frame + 0x30) = 0x101e32e80;  /* 0x100fdfb34 */
    *(uint64_t *)(frame + 0x2c) = 0x425c;  /* 0x100fdfb3c */
    *(uint64_t *)(frame + 0x20) = 0x101e32e80;  /* 0x100fdfb40 */
    *(uint64_t *)(frame + 0x1c) = 0x425f;  /* 0x100fdfb48 */
    goto L_100fe0294;  /* dispatch[1] */  /* 0x100fdfb58 */
    _objc_release(a0);  /* 0x100fdfb64 */
    __Unwind_Resume(frame + 0xa0, a1, a2);  /* 0x100fdfb6c */
    uint64_t v8_fbd4 = (0x3b27f4c4 | ~ 0xffeb09fa) & ~ (0xffeb09fa & ~ 0xc4d80b3b) & ~ (0x3b27f4c4 | ~ 0xffeb09fa) & ~ (0xffeb09fa & ~ 0xc4d80b3b) ^ 0x70a9d483;  /* 0x100fdfbd4 */
    *(uint64_t *)(frame + 0xbc) = (v8_fbd4 < 0xdc8e788e ? 1 : 0);  /* 0x100fdfbe8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x20)) + (v8_fbd4 < 0xdc8e788e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fdfbf8 */
    *(uint64_t *)(0x102082440) = 0x1;  /* 0x100fdfc00 */
    _objc_retain(a0);  /* 0x100fdfc20 */
    *(uint64_t *)(frame + 0x0) = d8;  /* 0x100fdfc24 */
    *(uint64_t *)(frame + 0x0) = frame + 0x0;  /* 0x100fdfc2c */
    *(uint64_t *)(frame + 0x8) = 0x8;  /* 0x100fdfc2c */
    *(uint64_t *)(0x102082440) = 0x1;  /* 0x100fdfc6c */
    _objc_retain(a0);  /* 0x100fdfc8c */
    *(uint64_t *)(frame + 0x0) = d8;  /* 0x100fdfc90 */
    *(uint64_t *)(frame + 0x0) = frame + 0x0;  /* 0x100fdfc9c */
    *(uint64_t *)(frame + 0x8) = 0x8;  /* 0x100fdfc9c */
    *(uint64_t *)(frame + 0xac) = 0x0;  /* 0x100fdfca0 */
    goto L_100fdfc30;  /* dispatch[0] */  /* 0x100fdfcb0 */
    uint64_t t_fcc0 = sub_100ef796c(a0, 0x101e277c8, a2, a3, a4, a5);  /* 0x100fdfcc0 */
    uint64_t v10_fd18 = ((0x38402ea7 / 0x26254ba4) ^ 0x6d54aeb9 & ~ (0x38402ea7 / 0x26254ba4) ^ 0x6d54aeb9 ^ 0x5560f4dd | 0x36d9d724 < 0x63f5372 ? 1 : 0);  /* 0x100fdfd18 */
    *(uint64_t *)(frame + 0x9c) = v10_fd18;  /* 0x100fdfd20 */
    /* 0x100fdfd4c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x8c) = ((0x86c10f81 & ~ 0x86c10f81) ^ 0x628b3f83 < 0xc2191d9f ? 1 : 0);  /* 0x100fdfd6c */
    if (((0x86c10f81 & ~ 0x86c10f81) ^ 0x628b3f83 < 0xc2191d9f ) goto L_100fdfd80;  /* 0x100fdfd7c */
    goto L_100fdfd40;  /* 0x100fdfd7c */
    uint64_t t_fd98 = sub_100ef8748(a0, a1, t_fcc0, frame + 0x0, 0x1, 0x0);  /* 0x100fdfd98 */
    uint64_t v10_fdf4 = (0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & ~ 0x5a632f42 * (0x5a632f42 & ~ (0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938);  /* 0x100fdfdf4 */
    uint64_t v8_fe00 = (0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 | 0x5a632f42 madd (0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42;  /* 0x100fdfe00 */
    *(uint64_t *)(frame + 0x7c) = (v8_fe00 > 0xf30d9368 ? 1 : 0);  /* 0x100fdfe14 */
    if ((v8_fe00 > 0xf30d9368 ) goto L_100fe0208;  /* 0x100fdfe24 */
    goto L_100fe0210;  /* 0x100fdfe24 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42) = (*(uint8_t *)(v10_fdf4)) ^ 0xd9;  /* 0x100fdfe34 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x1) = (*(uint8_t *)(v10_fdf4 + 0x1)) - (*(uint8_t *)(v10_fdf4 + 0x1)) & 0x62 - 0x1e;  /* 0x100fdfe4c */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x2) = (0x2e | ~ (*(uint8_t *)(v10_fdf4 + 0x2))) & (*(uint8_t *)(v10_fdf4 + 0x2)) | 0xd1;  /* 0x100fdfe68 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x3) = (0x45 & ~ (*(uint8_t *)(v10_fdf4 + 0x3))) | (*(uint8_t *)(v10_fdf4 + 0x3)) & 0xba;  /* 0x100fdfe84 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x4) = (*(uint8_t *)(v10_fdf4 + 0x4)) & 0xffffffc3 | (0x3c & ~ (*(uint8_t *)(v10_fdf4 + 0x4)));  /* 0x100fdfea0 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x5) = (*(uint8_t *)(v10_fdf4 + 0x5)) & 0xffffffdf | (*(uint8_t *)(v10_fdf4 + 0x5)) & 0x20 ^ 0x7e;  /* 0x100fdfebc */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x6) = (*(uint8_t *)(v10_fdf4 + 0x6)) ^ 0x64;  /* 0x100fdfecc */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x7) = (*(uint8_t *)(v10_fdf4 + 0x7)) ^ 0x2a;  /* 0x100fdfedc */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x8) = (*(uint8_t *)(v10_fdf4 + 0x8)) ^ 0x9c;  /* 0x100fdfeec */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x9) = (0x86 | ~ (*(uint8_t *)(v10_fdf4 + 0x9))) & (*(uint8_t *)(v10_fdf4 + 0x9)) | 0x79;  /* 0x100fdff08 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xa) = (*(uint8_t *)(v10_fdf4 + 0xa)) - (*(uint8_t *)(v10_fdf4 + 0xa)) & 0x4b + 0x4b;  /* 0x100fdff20 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xb) = *(uint8_t *)(v10_fdf4 + 0xb);  /* 0x100fdff2c */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xc) = (*(uint8_t *)(v10_fdf4 + 0xc)) ^ 0xa1;  /* 0x100fdff48 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xd) = (*(uint8_t *)(v10_fdf4 + 0xd)) - (*(uint8_t *)(v10_fdf4 + 0xd)) & 0x4d + 0x4d;  /* 0x100fdff5c */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xe) = (*(uint8_t *)(v10_fdf4 + 0xe)) & 0xffffffe7 | (*(uint8_t *)(v10_fdf4 + 0xe)) & 0x18;  /* 0x100fdff74 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xf) = (*(uint8_t *)(v10_fdf4 + 0xf)) - (*(uint8_t *)(v10_fdf4 + 0xf)) & 0xffffffe7 + 0x67;  /* 0x100fdff80 */
    /* 0x100fdffa0: umull x12, w12, w13 */
    uint64_t v13_ffb8 = (dispatch_table_101e774a8[(v8_fe00 > 0xf30d9368 ? 1 : 0)]) + 0x0 & ~ 0x101e774a8 * (0x101e774a8 & ~ (dispatch_table_101e774a8[(v8_fe00 > 0xf30d9368 ? 1 : 0)]) + 0x0);  /* 0x100fdffb8 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42) = (*(uint8_t *)(v10_fdf4)) ^ 0xd9;  /* 0x100fdffc4 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x1) = (*(uint8_t *)(v10_fdf4 + 0x1)) ^ 0xe2;  /* 0x100fdffdc */
    uint64_t v12_ffe4 = (dispatch_table_101e774a8[(v8_fe00 > 0xf30d9368 ? 1 : 0)]) + 0x0 | 0x101e774a8 madd (dispatch_table_101e774a8[(v8_fe00 > 0xf30d9368 ? 1 : 0)]) + 0x0 & 0x101e774a8;  /* 0x100fdffe4 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x2) = (*(uint8_t *)(v10_fdf4 + 0x2)) - (*(uint8_t *)(v10_fdf4 + 0x2)) & 0x51 - 0x2f;  /* 0x100fe0008 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x3) = (0x45 & ~ (*(uint8_t *)(v10_fdf4 + 0x3))) | (*(uint8_t *)(v10_fdf4 + 0x3)) & 0xba;  /* 0x100fe0024 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x4) = (*(uint8_t *)(v10_fdf4 + 0x4)) ^ 0xffffffc3;  /* 0x100fe0030 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x5) = (*(uint8_t *)(v10_fdf4 + 0x5)) ^ 0xa1;  /* 0x100fe0040 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x6) = (0x21 & ~ (*(uint8_t *)(v10_fdf4 + 0x6))) | (*(uint8_t *)(v10_fdf4 + 0x6)) & 0xde ^ 0x45;  /* 0x100fe0060 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x7) = (0x7e & ~ (*(uint8_t *)(v10_fdf4 + 0x7))) | (*(uint8_t *)(v10_fdf4 + 0x7)) & 0xffffff81 ^ 0x54;  /* 0x100fe0080 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x8) = (0x9c & ~ (*(uint8_t *)(v10_fdf4 + 0x8))) | (*(uint8_t *)(v10_fdf4 + 0x8)) & 0x63;  /* 0x100fe009c */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0x9) = (*(uint8_t *)(v10_fdf4 + 0x9)) ^ 0x79;  /* 0x100fe00ac */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xa) = (0x4b & ~ (*(uint8_t *)(v10_fdf4 + 0xa))) | (*(uint8_t *)(v10_fdf4 + 0xa)) & 0xb4;  /* 0x100fe00c8 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xb) = *(uint8_t *)(v10_fdf4 + 0xb);  /* 0x100fe00d4 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xc) = (*(uint8_t *)(v10_fdf4 + 0xc)) ^ 0xa1;  /* 0x100fe00e0 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xd) = (*(uint8_t *)(v10_fdf4 + 0xd)) - (*(uint8_t *)(v10_fdf4 + 0xd)) & 0x4d + 0x4d;  /* 0x100fe00f8 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xe) = (*(uint8_t *)(v10_fdf4 + 0xe)) & 0xfffffff3 | (*(uint8_t *)(v10_fdf4 + 0xe)) & 0xc ^ 0x14;  /* 0x100fe0118 */
    *(uint8_t *)((0xe1477b01 | ~ 0x110258c2 + 0x110258c2) + 0x1 & 0x1e0b1938 & 0x5a632f42 + 0xf) = (0x7c & ~ (*(uint8_t *)(v10_fdf4 + 0xf))) | (*(uint8_t *)(v10_fdf4 + 0xf)) & 0xffffff83 ^ 0x1b;  /* 0x100fe0138 */
    *(uint64_t *)(frame + 0xdc) = (v12_ffe4 == 0x89b78462 ? 1 : 0);  /* 0x100fe013c */
    goto *(*(uint64_t *)((*(uint64_t *)(t_fd98 + 0x40)) + (v12_ffe4 == 0x89b78462 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fe014c */
    *(uint64_t *)(frame + 0xec) = 0x0;  /* 0x100fe01a0 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_fd98 + 0x50)) + 0x0));  /* unresolved indirect jump */  /* 0x100fe01c0 */
    *(uint64_t *)(frame + 0xfc) = 0x0;  /* 0x100fe01cc */
    goto *(*(uint64_t *)((*(uint64_t *)(t_fd98 + 0x60)) + 0x0));  /* unresolved indirect jump */  /* 0x100fe01dc */
    return t_fd98;  /* 0x100fe0204 */
    _objc_release(a0);  /* 0x100fe020c */
    /* 0x100fe0254: eon w8, w8, w23 */
    uint64_t v9_25c = (0xca325382 & ~ 0x7f2d82d39c193c4e) | 0xeee52574 & ~ (0xca325382 & ~ 0x7f2d82d39c193c4e) & 0xeee52574 & ~ 0xaa338d49 << 0x1;  /* 0x100fe025c */
    uint64_t v24_270 = ((v9_25c - (0xca325382 & ~ 0x7f2d82d39c193c4e) | 0xeee52574 & ~ (0xca325382 & ~ 0x7f2d82d39c193c4e) & 0xeee52574) < 0x8280a9c0 ? 1 : 0);  /* 0x100fe0270 */
    _objc_release(a0);  /* 0x100fe0278 */
    *(uint64_t *)(frame + 0x6c) = v24_270;  /* 0x100fe027c */
    goto *(dispatch_101e774b8[v24_270]);  /* table 101e774b8, 64 entries; first: 0x100fe0208, 0x100fe01e0, 0x100fe0394, 0x100fe038c, 0x100fe040c, 0x100fe038c ... */  /* 0x100fe028c */
    uint64_t v10_2b0 = (0xba419536 / 0x1e76df8f) & ~ dispatch_table_101e774b8[v24_270] - (dispatch_table_101e774b8[v24_270] & ~ (0xba419536 / 0x1e76df8f));  /* 0x100fe02b0 */
    *(uint64_t *)(frame + 0x10c) = ((0x246bb57 & ~ v10_2b0) | ~ 0x8280a9c0 > 0x9b5d7ebf ? 1 : 0);  /* 0x100fe02d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x70)) + ((0x246bb57 & ~ v10_2b0) | ~ 0x8280a9c0 > 0x9b5d7ebf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100fe02e8 */
    *(uint64_t *)(frame + 0x158) = 0x101e774c8;  /* 0x100fe0308 */
    /* 0x100fe0344: eon w11, w11, w12 */
    uint64_t v11_358 = ((0x8005a010 | (0x8005a050 & ~ 0xfe2dea15)) + (0xc649cb1f & ~ (0x8005a010 | (0x8005a050 & ~ 0xfe2dea15))) == 0x3ca81dac ? 1 : 0);  /* 0x100fe0358 */
    *(uint64_t *)(frame + 0x154) = v11_358;  /* 0x100fe035c */
    *(uint64_t *)(frame + 0x148) = 0x101e774d8;  /* 0x100fe036c */
    *(uint64_t *)(frame + 0x138) = 0x101e32e80;  /* 0x100fe0378 */
    *(uint64_t *)(frame + 0x134) = 0x4267;  /* 0x100fe0380 */
    goto *(dispatch_101e774c8[v11_358]);  /* table 101e774c8, 64 entries; first: 0x100fe0394, 0x100fe038c, 0x100fe040c, 0x100fe038c, 0x100fe0534, 0x100fe051c ... */  /* 0x100fe0388 */
    *(uint64_t *)(0 + 0x30) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe0390 */
    *(uint64_t *)(0 + 0x38) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe0390 */
    /* 0x100fe03b0: umull x10, w10, w11 */
    uint64_t v11_3d0 = (0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab | ~ 0x895d3c8f * (0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab & ~ 0x895d3c8f;  /* 0x100fe03d0 */
    uint64_t v10_3dc = (0x895d3c8f | ~ (0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab) madd (0x895d3c8f & ~ (0xffffffff8e7bd75a >> (*(uint32_t *)(a1 + 0x30))) | ~ 0xeb7e8bab);  /* 0x100fe03dc */
    *(uint64_t *)(0 + 0x30) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe03f4 */
    *(uint64_t *)(0 + 0x38) = *(uint32_t *)(a1 + 0x30);  /* 0x100fe03f4 */
    *(uint64_t *)(frame + 0x144) = (v10_3dc < 0x64220000 ? 1 : 0);  /* 0x100fe03f8 */
    if ((v10_3dc < 0x64220000 ) goto L_100fe038c;  /* 0x100fe0408 */
    goto L_100fe040c;  /* 0x100fe0408 */
    return 0;  /* 0x100fe0410 */
L_100fe0414:;
    return 0;  /* 0x100fe0414 */
}
