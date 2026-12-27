// C / non-method helpers around 0x100d70000 (39 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100d71358..0x100d7184c (317 insns) ----
uint64_t sub_100d71358(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x320];
    uint64_t r_162c;
    uint64_t r_1648;
    uint64_t r_165c;
    uint64_t r_166c;
    uint64_t r_1688;
    uint64_t r_16d4;
    uint64_t r_16f0;
    uint64_t r_1758;
    uint64_t r_17a8;
    uint64_t t_1394;
    uint64_t t_14bc;
    uint64_t t_1634;
    uint64_t t_1674;
    uint64_t t_1760;
    uint64_t t_1788;
    uint64_t t_1804;
    uint64_t t_1808;
    uint64_t v8_17c8;
L_100d71358:;
    *(uint64_t *)(frame + 0x1e4) = 0x101dba080;  /* 0x100d71390 */
    uint64_t t_1394 = sub_100d872e4(a0, a1, a2, a3, a4, a5);  /* 0x100d71394 */
    *(uint64_t *)(frame + 0x1e0) = (t_1394 == 0x0 ? 1 : 0);  /* 0x100d713a0 */
    *(uint64_t *)(frame + 0x174) = 0x101db8d60;  /* 0x100d713b4 */
    *(uint64_t *)(frame + 0x170) = 0x98;  /* 0x100d713bc */
    *(uint64_t *)(frame + 0x164) = 0x101db8d60;  /* 0x100d713c0 */
    *(uint64_t *)(frame + 0x160) = 0x99;  /* 0x100d713c8 */
    *(uint64_t *)(frame + 0x154) = 0x101dba090;  /* 0x100d713dc */
    *(uint64_t *)(frame + 0x144) = 0x101dba0a0;  /* 0x100d713e0 */
    *(uint64_t *)(frame + 0x134) = 0x101dba0b0;  /* 0x100d713f4 */
    *(uint64_t *)(frame + 0x124) = 0x101dba0c0;  /* 0x100d713f8 */
    *(uint64_t *)(frame + 0x114) = 0x101dba0d0;  /* 0x100d7140c */
    *(uint64_t *)(frame + 0x104) = 0x101dba0e0;  /* 0x100d71410 */
    *(uint64_t *)(frame + 0xf4) = 0x101dba0f0;  /* 0x100d7141c */
    *(uint64_t *)(frame + 0xe4) = 0x101db8d60;  /* 0x100d71420 */
    *(uint64_t *)(frame + 0xe0) = 0xbb;  /* 0x100d71428 */
    *(uint64_t *)(frame + 0xd4) = 0x101db8d60;  /* 0x100d7142c */
    *(uint64_t *)(frame + 0xd0) = 0xbc;  /* 0x100d71434 */
    *(uint64_t *)(frame + 0xc4) = 0x101db8d60;  /* 0x100d71438 */
    *(uint64_t *)(frame + 0xc0) = 0xbc;  /* 0x100d7143c */
    *(uint64_t *)(frame + 0xb4) = 0x101db8d60;  /* 0x100d71440 */
    *(uint64_t *)(frame + 0xb0) = 0xbc;  /* 0x100d71444 */
    *(uint64_t *)(frame + 0xa4) = 0x101db8d60;  /* 0x100d71448 */
    *(uint64_t *)(frame + 0xa0) = 0xaf;  /* 0x100d71450 */
    *(uint64_t *)(frame + 0x94) = 0x101db8d60;  /* 0x100d71454 */
    *(uint64_t *)(frame + 0x90) = 0xaf;  /* 0x100d71458 */
    *(uint64_t *)(frame + 0x84) = 0x101db8d60;  /* 0x100d7145c */
    *(uint64_t *)(frame + 0x80) = 0xbc;  /* 0x100d71460 */
    *(uint64_t *)(frame + 0x74) = 0x101dba100;  /* 0x100d7146c */
    *(uint64_t *)(frame + 0x64) = 0x101db8d60;  /* 0x100d71470 */
    *(uint64_t *)(frame + 0x60) = 0xb3;  /* 0x100d71478 */
    *(uint64_t *)(frame + 0x54) = 0x101db8d60;  /* 0x100d7147c */
    *(uint64_t *)(frame + 0x50) = 0xbb;  /* 0x100d71480 */
    *(uint64_t *)(frame + 0x44) = 0x101dba110;  /* 0x100d7148c */
    *(uint64_t *)(frame + 0x34) = 0x101db8d60;  /* 0x100d71490 */
    *(uint64_t *)(frame + 0x30) = 0xbc;  /* 0x100d71494 */
    *(uint64_t *)(frame + 0x24) = 0x101db8d60;  /* 0x100d71498 */
    *(uint64_t *)(frame + 0x20) = 0xbc;  /* 0x100d7149c */
    *(uint64_t *)(frame + 0x14) = 0x101dba120;  /* 0x100d714a8 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d714ac */
    *(uint64_t *)(frame + 0x0) = 0xbb;  /* 0x100d714b0 */
    if ((t_1394 == 0x0 ) goto L_100d71570;  /* 0x100d714b8 */
    goto L_100d714bc;  /* 0x100d714b8 */
    uint64_t t_14bc = sub_100da2960(t_1394, a1, a2, a3, a4, a5);  /* 0x100d714bc */
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x4)) < 0x3 ? 1 : 0);  /* 0x100d714d0 */
    if (((*(uint32_t *)(a0 + 0x4)) < 0x3 ) goto L_100d71594;  /* 0x100d714e0 */
    goto L_100d714e4;  /* 0x100d714e0 */
    *(uint64_t *)(frame + 0x140) = ((*(uint32_t *)(a0 + 0x4)) < 0x4 ? 1 : 0);  /* 0x100d714ec */
    if (((*(uint32_t *)(a0 + 0x4)) < 0x4 ) goto L_100d71708;  /* 0x100d714fc */
    goto L_100d71500;  /* 0x100d714fc */
    *(uint64_t *)(frame + 0x130) = ((*(uint32_t *)(a0 + 0x4)) == 0x4 ? 1 : 0);  /* 0x100d71508 */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x4 ) goto L_100d7151c;  /* 0x100d71518 */
    goto L_100d717e4;  /* 0x100d71518 */
    *(uint64_t *)(frame + 0x10) = ((*(uint32_t *)(a0 + 0x50)) > 0x0 ? 1 : 0);  /* 0x100d71528 */
    if (((*(uint32_t *)(a0 + 0x50)) > 0x0 ) goto L_100d7153c;  /* 0x100d71538 */
    goto L_100d717e4;  /* 0x100d71538 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d7156c;  /* 0x100d71564 */
L_100d71568:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d71568 */
L_100d7156c:;
    goto L_100d71cc0;  /* 0x100d7156c */
L_100d71570:;
    *(uint64_t *)(frame + 0x150) = ((*(uint32_t *)(a0 + 0x4)) < 0x3 ? 1 : 0);  /* 0x100d71580 */
    if (((*(uint32_t *)(a0 + 0x4)) < 0x3 ) goto L_100d71594;  /* 0x100d71590 */
    goto L_100d714e4;  /* 0x100d71590 */
    *(uint64_t *)(frame + 0x310) = ((*(uint32_t *)(a0 + 0x4)) == 0x2 ? 1 : 0);  /* 0x100d7159c */
    if (((*(uint32_t *)(a0 + 0x4)) == 0x2 ) goto L_100d715b0;  /* 0x100d715ac */
    goto L_100d717e4;  /* 0x100d715ac */
    *(uint64_t *)(frame + 0x300) = ((*(uint64_t *)(a0 + 0x10)) == 0x0 ? 1 : 0);  /* 0x100d715bc */
    if (((*(uint64_t *)(a0 + 0x10)) == 0x0 ) goto L_100d715d0;  /* 0x100d715cc */
    goto L_100d71804;  /* 0x100d715cc */
    *(uint64_t *)(frame + 0x2f0) = ((*(uint64_t *)(a0 + 0x8)) == 0x0 ? 1 : 0);  /* 0x100d715dc */
    if (((*(uint64_t *)(a0 + 0x8)) == 0x0 ) goto L_100d715f0;  /* 0x100d715ec */
    goto L_100d71804;  /* 0x100d715ec */
    *(uint64_t *)(frame + 0x2e0) = ((*(uint32_t *)(a0 + 0x18)) == 0x0 ? 1 : 0);  /* 0x100d715fc */
    if (((*(uint32_t *)(a0 + 0x18)) == 0x0 ) goto L_100d71610;  /* 0x100d7160c */
    goto L_100d71808;  /* 0x100d7160c */
    id r_162c = [0x4008000000000234 texture2DDescriptorWithPixelFormat:0x46 width:*(int64_t *)(a0 + 0x1c) height:a4 mipmapped:0x0];  /* 0x100d7162c */
    uint64_t t_1634 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_162c);  /* 0x100d71634 */
    id r_1648 = [t_1634 setUsage:0x1];  /* 0x100d71648 */
    id r_165c = [t_1634 setStorageMode:0x0];  /* 0x100d7165c */
    id r_166c = [*(uint64_t *)(0x0) device:0x0];  /* 0x100d7166c */
    uint64_t t_1674 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_166c);  /* 0x100d71674 */
    id r_1688 = [t_1674 newTextureWithDescriptor:t_1634];  /* 0x100d71688 */
    _objc_release(t_1674);  /* 0x100d71694 */
    *(uint64_t *)(frame + 0x1ac) = 0;  /* 0x100d71698 */
    *(uint64_t *)(frame + 0x1b4) = 0;  /* 0x100d71698 */
    *(uint64_t *)(frame + 0x1bc) = 0;  /* 0x100d7169c */
    /* 0x100d716a4: sshll v0.2d, v0.2s, #0 */
    *(uint64_t *)(frame + 0x1c4) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d716a8 */
    *(uint64_t *)(frame + 0x1d4) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d716b0 */
    /* 0x100d716b8: fmov x8, d0 */
    id r_16d4 = [r_1688 replaceRegion:fp - (*(uint32_t *)(a0 + 0x1c)) mipmapLevel:*(uint32_t *)(a0 + 0x1c) withBytes:*(uint64_t *)(a0 + 0x28) bytesPerRow:(*(uint32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c))];  /* 0x100d716d4 */
    _objc_alloc([JyobiZkgJr class], @selector(replaceRegion:mipmapLevel:withBytes:bytesPerRow:), fp - (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d716e0 */
    id r_16f0 = [0 initWMsmgGVwei:r_1688];  /* 0x100d716f0 */
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d716f4 */
    *(uint64_t *)(a0 + 0x8) = r_16f0;  /* 0x100d716f8 */
    *(uint64_t *)(a0 + 0x10) = r_1688;  /* 0x100d716f8 */
    _objc_release(r_1688);  /* 0x100d71700 */
    goto L_100d717dc;  /* 0x100d71704 */
L_100d71708:;
    _objc_retain(t_1634);  /* 0x100d71710 */
    *(uint64_t *)(frame + 0x260) = ((*(int32_t *)(a0 + 0x40)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0);  /* 0x100d71724 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x264)) + ((*(int32_t *)(a0 + 0x40)) == (*(uint32_t *)(a0 + 0x1c)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d71734 */
L_100d71750:;
    id r_1758 = objc_msgSend(t_1634, t_1674);  /* 0x100d71758 */
    uint64_t t_1760 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1758);  /* 0x100d71760 */
    /* ldrh w1, [x250] (untracked base) */
    /* ldrh w2, [x25 + 0x2] (untracked base) */
    /* ldrh w8, [x25 + 0x4] (untracked base) */
    /* ldrh w9, [x25 + 0x6] (untracked base) */
    *(uint64_t *)(frame + 0x17c) = x0;  /* 0x100d71778 */
    *(uint64_t *)(frame + 0x184) = x0;  /* 0x100d71778 */
    *(uint64_t *)(frame + 0x18c) = 0;  /* 0x100d7177c */
    *(uint64_t *)(frame + 0x194) = x0;  /* 0x100d7177c */
    *(uint64_t *)(frame + 0x19c) = x0;  /* 0x100d71780 */
    *(uint64_t *)(frame + 0x1a4) = *(uint32_t *)(a0 + 0x1c);  /* 0x100d71780 */
    uint64_t t_1788 = sub_100c608c0(a0, x0, x0, *(uint32_t *)(a0 + 0x1c), *(uint64_t *)(a0 + 0x28), (*(uint32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71788 */
    id r_17a8 = objc_msgSend(t_1760, frame + 0x1ac);  /* 0x100d717a8 */
    _objc_release(t_1760);  /* 0x100d717b0 */
    *(uint64_t *)(frame + 0x230) = ((x25 + (*(uint32_t *)(a0 + 0x1c))) == (x25 + (*(int32_t *)(a0 + 0x40))) ? 1 : 0);  /* 0x100d717c0 */
    uint64_t v8_17c8 = *(uint64_t *)((*(uint64_t *)(frame + 0x234)) + ((x25 + (*(uint32_t *)(a0 + 0x1c))) == (x25 + (*(int32_t *)(a0 + 0x40))) ? 1 : 0));  /* 0x100d717c8 */
    goto *(v8_17c8);  /* unresolved indirect jump */  /* 0x100d717d0 */
    goto L_100d71750;  /* 0x100d717d4 */
L_100d717d8:;
    *(uint64_t *)(a0 + 0x4) = 0;  /* 0x100d717d8 */
L_100d717dc:;
    _objc_release(t_1634);  /* 0x100d717e0 */
    return 0;  /* 0x100d71800 */
    uint64_t t_1804 = sub_10182aa78(0, frame + 0x1ac, fp - (*(uint32_t *)(a0 + 0x1c)), *(uint32_t *)(a0 + 0x1c), t_1788, (*(int32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71804 */
    uint64_t t_1808 = sub_10182b45c(t_1804, frame + 0x1ac, fp - (*(uint32_t *)(a0 + 0x1c)), *(uint32_t *)(a0 + 0x1c), t_1788, (*(int32_t *)(a0 + 0x1c)) << (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71808 */
    goto L_100d71830;  /* 0x100d7180c */
L_100d71810:;
    goto L_100d71838;  /* 0x100d71818 */
L_100d7181c:;
    goto L_100d71828;  /* 0x100d7181c */
L_100d71820:;
    goto L_100d71830;  /* 0x100d71820 */
L_100d71824:;
L_100d71828:;
    goto L_100d7183c;  /* 0x100d7182c */
L_100d71830:;
L_100d71838:;
    _objc_release(t_1760);  /* 0x100d71838 */
L_100d7183c:;
    _objc_release(t_1634);  /* 0x100d71840 */
    __Unwind_Resume(t_1674, frame + 0x1ac, fp - (*(uint32_t *)(a0 + 0x1c)));  /* 0x100d71848 */
}

// ---- 0x100d7184c..0x100d71b38 (187 insns) ----
uint64_t sub_100d7184c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x150];
    uint64_t r_1944;
    uint64_t r_1954;
    uint64_t r_1974;
    uint64_t r_1a30;
    uint64_t r_1a44;
    uint64_t r_1a54;
    uint64_t r_1a7c;
    uint64_t r_1a9c;
    uint64_t t_18a4;
    uint64_t t_18ac;
    uint64_t t_1904;
    uint64_t t_1924;
    uint64_t t_195c;
    uint64_t t_1a5c;
    uint64_t t_1aec;
L_100d7184c:;
    *(uint64_t *)(frame + 0xf8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x100d71890 */
    *(uint64_t *)(frame + 0xb0) = 0x101dba130;  /* 0x100d7189c */
    uint64_t t_18a4 = (uint64_t)_objc_retain(a1);  /* 0x100d718a4 */
    uint64_t t_18ac = (uint64_t)_objc_retain(a2);  /* 0x100d718ac */
    _objc_retain(a3);  /* 0x100d718b4 */
    *(uint64_t *)(frame + 0x70) = 0x101db8d60;  /* 0x100d718c0 */
    *(uint64_t *)(frame + 0x6c) = 0xc0;  /* 0x100d718c8 */
    *(uint64_t *)(frame + 0x60) = 0x101db8d60;  /* 0x100d718cc */
    *(uint64_t *)(frame + 0x5c) = 0xd0;  /* 0x100d718d4 */
    *(uint64_t *)(frame + 0x50) = 0x101db8d60;  /* 0x100d718d8 */
    *(uint64_t *)(frame + 0x4c) = 0xd0;  /* 0x100d718dc */
    *(uint64_t *)(frame + 0x40) = 0x101db8d60;  /* 0x100d718e0 */
    *(uint64_t *)(frame + 0x3c) = 0xd0;  /* 0x100d718e4 */
    *(uint64_t *)(frame + 0x30) = 0x101db8d60;  /* 0x100d718e8 */
    *(uint64_t *)(frame + 0x2c) = 0xcf;  /* 0x100d718f0 */
    *(uint64_t *)(frame + 0x20) = 0x101db8d60;  /* 0x100d718f4 */
    *(uint64_t *)(frame + 0x1c) = 0xcf;  /* 0x100d718f8 */
    *(uint64_t *)(frame + 0x10) = 0x101db8d60;  /* 0x100d718fc */
    *(uint64_t *)(frame + 0xc) = 0xd0;  /* 0x100d71900 */
    uint64_t t_1904 = sub_100d872e4(0, a1, a2, a3, a4, a5);  /* 0x100d71904 */
    *(uint64_t *)(frame + 0xac) = (t_1904 == 0x0 ? 1 : 0);  /* 0x100d71910 */
    if ((t_1904 == 0x0 ) goto L_100d71930;  /* 0x100d71920 */
    goto L_100d71924;  /* 0x100d71920 */
    uint64_t t_1924 = sub_100da2960(t_1904, a1, a2, a3, a4, a5);  /* 0x100d71924 */
    goto L_100d71934;  /* 0x100d7192c */
L_100d71930:;
L_100d71934:;
    id r_1944 = [a1 setCullMode:0x0];  /* 0x100d71944 */
    id r_1954 = [*(uint64_t *)(0x0) K2aKqbWCMv:0x0];  /* 0x100d71954 */
    uint64_t t_195c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1954);  /* 0x100d7195c */
    id r_1974 = [a1 setDepthStencilState:t_195c];  /* 0x100d71974 */
    _objc_release(t_195c);  /* 0x100d7197c */
    *(uint64_t *)(frame + 0x78) = 0;  /* 0x100d71980 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x100d71980 */
    /* 0x100d71988: fmul v0.2s, v0.2s, v1.2s */
    /* 0x100d7198c: fcvtl v0.2d, v0.2s */
    *(uint64_t *)(frame + 0x88) = *(uint32_t *)(a0 + 0x28);  /* 0x100d71990 */
    *(uint64_t *)(frame + 0x98) = 0x0;  /* 0x100d7199c */
    [a1 setViewport:frame + 0x0];  /* 0x100d719b0 */
    /* 0x100d719b8: fadd v1.2s, v0.2s, v1.2s */
    /* 0x100d719bc: fsub v2.2s, v1.2s, v0.2s */
    /* 0x100d719c0: fmov s3, #2.00000000 */
    /* 0x100d719c4: fdiv s2, s3, s2 */
    /* 0x100d719c8: fsub v4.2s, v0.2s, v1.2s */
    /* 0x100d719d0: fdiv s3, s3, s4 */
    *(uint64_t *)(frame + 0xc4) = 0;  /* 0x100d719d4 */
    *(uint64_t *)(frame + 0xbc) = 0;  /* 0x100d719d8 */
    *(uint64_t *)(frame + 0xd0) = 0;  /* 0x100d719dc */
    *(uint64_t *)(frame + 0xd8) = 0;  /* 0x100d719dc */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(a0 + 0x20);  /* 0x100d719e4 */
    *(uint64_t *)(frame + 0xcc) = *(uint32_t *)(a0 + 0x20);  /* 0x100d719e8 */
    /* 0x100d719ec: fadd v2.2s, v0.2s, v1.2s */
    /* 0x100d71a00: fsub v1.2s, v3.2s, v1.2s */
    /* 0x100d71a04: fdiv v1.2s, v2.2s, v1.2s */
    *(uint64_t *)(frame + 0xe0) = 0x3f800000;  /* 0x100d71a08 */
    *(uint64_t *)(frame + 0xe8) = 0x3f800000;  /* 0x100d71a08 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x100d71a14 */
    id r_1a30 = [a1 setVertexBytes:frame + 0x140 length:0x0 atIndex:0x0];  /* 0x100d71a30 */
    id r_1a44 = [a1 setRenderPipelineState:a2];  /* 0x100d71a44 */
    id r_1a54 = [a3 buffer:a2];  /* 0x100d71a54 */
    uint64_t t_1a5c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1a54);  /* 0x100d71a5c */
    id r_1a7c = [a1 setVertexBuffer:t_1a5c offset:0x0 atIndex:0x0];  /* 0x100d71a7c */
    _objc_release(t_1a5c);  /* 0x100d71a84 */
    id r_1a9c = [a1 setVertexBufferOffset:a4 atIndex:0x0];  /* 0x100d71a9c */
    _objc_release(a3);  /* 0x100d71aa4 */
    _objc_release(a2);  /* 0x100d71aac */
    _objc_release(a1);  /* 0x100d71ab4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_100d71aec;  /* 0x100d71acc */
L_100d71ad0:;
    return 0;  /* 0x100d71ae8 */
L_100d71aec:;
    uint64_t t_1aec = (uint64_t)___stack_chk_fail(0, @selector(setVertexBufferOffset:atIndex:), a4);  /* 0x100d71aec */
    goto L_100d71b08;  /* 0x100d71af8 */
L_100d71afc:;
    goto L_100d71b14;  /* 0x100d71afc */
L_100d71b00:;
L_100d71b08:;
    _objc_release(t_195c);  /* 0x100d71b08 */
    goto L_100d71b18;  /* 0x100d71b0c */
L_100d71b10:;
L_100d71b14:;
L_100d71b18:;
    _objc_release(a3);  /* 0x100d71b1c */
    _objc_release(a2);  /* 0x100d71b24 */
    _objc_release(a1);  /* 0x100d71b2c */
    __Unwind_Resume(0, @selector(setVertexBufferOffset:atIndex:), a4);  /* 0x100d71b34 */
}

// ---- 0x100d71b38..0x100d71c7c (81 insns) ----
uint64_t sub_100d71b38(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x70];
    uint64_t r_1b84;
    uint64_t r_1bb0;
    uint64_t r_1bd0;
    uint64_t r_1be4;
    uint64_t r_1bfc;
    uint64_t t_1b6c;
    uint64_t t_1b8c;
    uint64_t t_1b94;
    uint64_t t_1bb8;
    uint64_t t_1bec;
    uint64_t t_1c0c;
    uint64_t t_1c68;
L_100d71b38:;
    *(uint64_t *)(frame + 0x20) = 0xd8;  /* 0x100d71b68 */
    uint64_t t_1b6c = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100d71b6c */
    id r_1b84 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x100d71b84 */
    uint64_t t_1b8c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1b84);  /* 0x100d71b8c */
    uint64_t t_1b94 = (uint64_t)_objc_sync_enter(t_1b8c, x22, a2);  /* 0x100d71b94 */
    *(uint64_t *)(frame + 0x10) = 0xd8;  /* 0x100d71ba0 */
    *(uint64_t *)(frame + 0x0) = 0xd8;  /* 0x100d71ba8 */
    id r_1bb0 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x100d71bb0 */
    uint64_t t_1bb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1bb0);  /* 0x100d71bb8 */
    id r_1bd0 = objc_msgSend(t_1bb8, 0x101db8d60);  /* 0x100d71bd0 */
    _objc_release(t_1bb8);  /* 0x100d71bd8 */
    id r_1be4 = objc_msgSend(*(uint64_t *)(a0 + 0x20), x22);  /* 0x100d71be4 */
    uint64_t t_1bec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1be4);  /* 0x100d71bec */
    id r_1bfc = objc_msgSend(t_1bec, 0x101db8d60);  /* 0x100d71bfc */
    _objc_release(t_1bec);  /* 0x100d71c04 */
    uint64_t t_1c0c = (uint64_t)_objc_sync_exit(t_1b8c, 0x101db8d60, *(uint64_t *)(a0 + 0x30));  /* 0x100d71c0c */
    _objc_release(t_1b8c);  /* 0x100d71c14 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d71c40;  /* 0x100d71c38 */
L_100d71c3c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d71c3c */
L_100d71c40:;
    goto L_1018dad64;  /* 0x100d71c40 */
L_100d71c44:;
    goto L_100d71c58;  /* 0x100d71c4c */
L_100d71c50:;
L_100d71c58:;
    _objc_release(t_1bb8);  /* 0x100d71c58 */
    goto L_100d71c64;  /* 0x100d71c5c */
L_100d71c60:;
L_100d71c64:;
    uint64_t t_1c68 = (uint64_t)_objc_sync_exit(t_1b8c, 0x101db8d60, *(uint64_t *)(a0 + 0x30));  /* 0x100d71c68 */
    _objc_release(t_1b8c);  /* 0x100d71c70 */
    __Unwind_Resume(0, 0x101db8d60, *(uint64_t *)(a0 + 0x30));  /* 0x100d71c78 */
}

// ---- 0x100d71c7c..0x100d71cc0 (17 insns) ----
uint64_t sub_100d71c7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_1c94;
    uint64_t t_1c9c;
L_100d71c7c:;
    uint64_t t_1c94 = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x20));  /* 0x100d71c94 */
    uint64_t t_1c9c = (uint64_t)_objc_retain(*(uint64_t *)(a1 + 0x28));  /* 0x100d71c9c */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d71cbc;  /* 0x100d71cb4 */
L_100d71cb8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d71cb8 */
L_100d71cbc:;
    goto L_1018daea4;  /* 0x100d71cbc */
}

// ---- 0x100d71cc0..0x100d728bc (767 insns) ----
uint64_t sub_100d71cc0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t r_27f0;
    uint64_t r_2838;
    uint64_t t_27f8;
L_100d71cc0:;
    *(uint64_t *)(frame + 0x64) = 0x101dba140;  /* 0x100d71ce8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x1020817a8)) == 0x0 ? 1 : 0);  /* 0x100d71d10 */
    *(uint64_t *)(frame + 0x54) = 0x101db8d60;  /* 0x100d71d14 */
    *(uint64_t *)(frame + 0x50) = 0xdc;  /* 0x100d71d1c */
    *(uint64_t *)(frame + 0x44) = 0x101dba150;  /* 0x100d71d28 */
    *(uint64_t *)(frame + 0x34) = 0x101dba160;  /* 0x100d71d34 */
    *(uint64_t *)(frame + 0x24) = 0x101db8d60;  /* 0x100d71d38 */
    *(uint64_t *)(frame + 0x20) = 0xe6;  /* 0x100d71d40 */
    *(uint64_t *)(frame + 0x14) = 0x101db8d60;  /* 0x100d71d44 */
    *(uint64_t *)(frame + 0x10) = 0xe6;  /* 0x100d71d48 */
    *(uint64_t *)(frame + 0x4) = 0x101db8d60;  /* 0x100d71d4c */
    *(uint64_t *)(frame + 0x0) = 0xe5;  /* 0x100d71d54 */
    if (((*(uint32_t *)(0x1020817a8)) == 0x0 ) goto L_100d71d8c;  /* 0x100d71d5c */
    goto L_100d71d60;  /* 0x100d71d5c */
    *(uint64_t *)(0x1020817a8) = 0x1;  /* 0x100d71d64 */
    *(uint64_t *)(frame + 0x40) = (x20 == 0x0 ? 1 : 0);  /* 0x100d71d78 */
    if ((x20 == 0x0 ) goto L_100d72840;  /* 0x100d71d88 */
    goto L_100d727e4;  /* 0x100d71d88 */
    *(uint8_t *)(0x101db80b0) = (0x41 & ~ 0x23) | 0x22;  /* 0x100d71db4 */
    *(uint8_t *)(0x101db80b0 + 0x1) = 0x7b;  /* 0x100d71dc8 */
    *(uint8_t *)(0x101db80b0 + 0x2) = 0x6f;  /* 0x100d71de0 */
    *(uint8_t *)(0x101db80b0 + 0x3) = 0x6b;  /* 0x100d71df0 */
    *(uint8_t *)(0x101db80b0 + 0x4) = 0x65;  /* 0x100d71e00 */
    *(uint8_t *)(0x101db80b0 + 0x5) = 0x1 | (0x92 & ~ 0x3);  /* 0x100d71e20 */
    *(uint8_t *)(0x101db80b0 + 0x6) = 0x6d;  /* 0x100d71e38 */
    *(uint8_t *)(0x101db80b0 + 0x7) = 0x5f;  /* 0x100d71e4c */
    *(uint8_t *)(0x101db80b0 + 0x8) = 0x7d;  /* 0x100d71e60 */
    *(uint8_t *)(0x101db80b0 + 0x9) = 0x6f;  /* 0x100d71e78 */
    *(uint8_t *)(0x101db80b0 + 0xa) = 0xdddddd78;  /* 0x100d71e84 */
    *(uint8_t *)(0x101db80b0 + 0xb) = 0x2e;  /* 0x100d71e98 */
    *(uint8_t *)(0x101db80b0 + 0xc) = (0xba & ~ 0x99) | 0x1 ^ 0x4e;  /* 0x100d71ebc */
    *(uint8_t *)(0x101db80b0 + 0xd) = (0x7b | ~ 0xcf) & 0xcf;  /* 0x100d71ed8 */
    *(uint8_t *)(0x101db80b0 + 0xe) = 0x74;  /* 0x100d71ef0 */
    *(uint8_t *)(0x101db80b0 + 0xf) = 0x68;  /* 0x100d71f00 */
    *(uint8_t *)(0x101db80b0 + 0x10) = (0x94 & ~ 0xa3) | 0x23;  /* 0x100d71f1c */
    *(uint8_t *)(0x101db80b0 + 0x11) = 0x62;  /* 0x100d71f28 */
    *(uint8_t *)(0x101db80b0 + 0x12) = 0x4f;  /* 0x100d71f38 */
    *(uint8_t *)(0x101db80b0 + 0x13) = 0x57;  /* 0x100d71f50 */
    *(uint8_t *)(0x101db80b0 + 0x14) = 0x7a;  /* 0x100d71f68 */
    *(uint8_t *)(0x101db80b0 + 0x15) = 0x62;  /* 0x100d71f78 */
    *(uint8_t *)(0x101db80b0 + 0x16) = 0x8d | (0x72 & ~ 0xad);  /* 0x100d71f98 */
    *(uint8_t *)(0x101db80b0 + 0x17) = (0x7a | ~ 0xb8) & 0xbd;  /* 0x100d71fb4 */
    *(uint8_t *)(0x101db80b0 + 0x18) = 0xf2;  /* 0x100d71fcc */
    *(uint8_t *)(0x101db80b0 + 0x19) = 0x35;  /* 0x100d71fe4 */
    *(uint8_t *)(0x101db80b0 + 0x1a) = 0xd4;  /* 0x100d71ffc */
    *(uint8_t *)(0x101db80b0 + 0x1b) = 0x5f;  /* 0x100d7200c */
    *(uint8_t *)(0x101db80b0 + 0x1c) = 0x5f;  /* 0x100d72018 */
    *(uint8_t *)(0x101db80b0 + 0x1d) = (0xdb | ~ 0x46) & 0x66;  /* 0x100d72034 */
    *(uint8_t *)(0x101db80b0 + 0x1e) = 0x72;  /* 0x100d72040 */
    *(uint8_t *)(0x101db80b0 + 0x1f) = (0x6b | ~ 0xfd) & 0xfd;  /* 0x100d72054 */
    *(uint8_t *)(0x101db80b0 + 0x20) = 0x64;  /* 0x100d72064 */
    *(uint8_t *)(0x101db80b0 + 0x21) = 0x67;  /* 0x100d72074 */
    *(uint8_t *)(0x101db80b0 + 0x22) = 0x65;  /* 0x100d72084 */
    *(uint8_t *)(0x101db80b0 + 0x23) = (0x9d & ~ 0xbd) | 0x20;  /* 0x100d720a0 */
    *(uint8_t *)(0x101db80b0 + 0x24) = 0x69;  /* 0x100d720b0 */
    *(uint8_t *)(0x101db80b0 + 0x25) = 0x64;  /* 0x100d720c0 */
    *(uint8_t *)(0x101db80b0 + 0x26) = (0x9a | ~ 0x59) & 0x7d;  /* 0x100d720dc */
    *(uint8_t *)(0x101db80b0 + 0x27) = 0x1111114d;  /* 0x100d720e8 */
    *(uint8_t *)(0x101db80b0 + 0x28) = 0x77;  /* 0x100d72100 */
    *(uint8_t *)(0x101db80b0 + 0x29) = 0x4c;  /* 0x100d72110 */
    *(uint8_t *)(0x101db80b0 + 0x2a) = 0x7e;  /* 0x100d72124 */
    *(uint8_t *)(0x101db80b0 + 0x2b) = 0x65;  /* 0x100d72134 */
    *(uint8_t *)(0x101db80b0 + 0x2c) = 0x78;  /* 0x100d72144 */
    *(uint8_t *)(0x101db80b0 + 0x2d) = 0x7e;  /* 0x100d72158 */
    *(uint8_t *)(0x101db80b0 + 0x2e) = 0x7d;  /* 0x100d72170 */
    *(uint8_t *)(0x101db80b0 + 0x2f) = 0x82;  /* 0x100d7218c */
    *(uint8_t *)(0x101db80b0 + 0x30) = 0x7f;  /* 0x100d721a0 */
    *(uint8_t *)(0x101db80b0 + 0x31) = 0x7f;  /* 0x100d721b4 */
    *(uint8_t *)(0x101db80b0 + 0x32) = (0x94 & ~ 0x52) | 0x42 ^ 0xffffffef;  /* 0x100d721cc */
    *(uint8_t *)(0x101db80b0 + 0x33) = (0x45 & ~ 0x6d) | 0x28;  /* 0x100d721e0 */
    *(uint8_t *)(0x101db80b0 + 0x34) = 0x76;  /* 0x100d721f0 */
    *(uint8_t *)(0x101db80b0 + 0x35) = 0x6f;  /* 0x100d72200 */
    *(uint8_t *)(0x101db80b0 + 0x36) = 0x2d;  /* 0x100d72218 */
    *(uint8_t *)(0x101db80b0 + 0x37) = 0x64;  /* 0x100d72224 */
    *(uint8_t *)(0x101db80b0 + 0x38) = 0x2a;  /* 0x100d72234 */
    *(uint8_t *)(0x101db80b0 + 0x39) = 0x29;  /* 0x100d72240 */
    *(uint8_t *)(0x101db80b0 + 0x3a) = 0x7f;  /* 0x100d72254 */
    *(uint8_t *)(0x101db80b0 + 0x3b) = (0xf5 | ~ 0x63) & 0x6b;  /* 0x100d72268 */
    *(uint8_t *)(0x101db80b0 + 0x3c) = 0x1 | (0xbc & ~ 0x2d);  /* 0x100d72288 */
    /* 0x100d72298: bfxil w21, w7, #0, #6 */
    *(uint8_t *)(0x101db80b0 + 0x3d) = 0xc0 & ~ 0x4b;  /* 0x100d722a0 */
    *(uint8_t *)(0x101db80b0 + 0x3e) = 0x7;  /* 0x100d722b8 */
    *(uint8_t *)(0x101db80b0 + 0x3f) = 0x33333374;  /* 0x100d722c4 */
    *(uint8_t *)(0x101db80b0 + 0x40) = 0xffffff72;  /* 0x100d722d0 */
    *(uint8_t *)(0x101db80b0 + 0x41) = 0xffffffffffffffff;  /* 0x100d722e4 */
    *(uint8_t *)(0x101db80b0 + 0x42) = 0x74;  /* 0x100d722f4 */
    *(uint8_t *)(0x101db80b0 + 0x43) = 0xf6 & (0x4b | ~ 0x62);  /* 0x100d72314 */
    *(uint8_t *)(0x101db80b0 + 0x44) = 0x77777774;  /* 0x100d72320 */
    *(uint8_t *)(0x101db80b0 + 0x45) = 0xffffff65;  /* 0x100d7232c */
    *(uint8_t *)(0x101db80b0 + 0x46) = 0xaaaaaa78;  /* 0x100d72338 */
    *(uint8_t *)(0x101db80b0 + 0x47) = 0xd6 & (0x39 | ~ 0x14);  /* 0x100d72358 */
    *(uint8_t *)(0x101db80b0 + 0x48) = 0x3e;  /* 0x100d72368 */
    *(uint8_t *)(0x101db80b0 + 0x49) = 0x54;  /* 0x100d72374 */
    *(uint8_t *)(0x101db80b0 + 0x4a) = (0xd0 & ~ 0x29) | 0x29 ^ 0x9c;  /* 0x100d72390 */
    *(uint8_t *)(0x101db80b0 + 0x4b) = 0x78;  /* 0x100d723a0 */
    *(uint8_t *)(0x101db80b0 + 0x4c) = 0x5d;  /* 0x100d723b8 */
    *(uint8_t *)(0x101db80b0 + 0x4d) = 0x7a;  /* 0x100d723d4 */
    *(uint8_t *)(0x101db80b0 + 0x4e) = 0x16;  /* 0x100d723f4 */
    *(uint8_t *)(0x101db8040) = 0x49;  /* 0x100d72408 */
    *(uint8_t *)(0x101db8040 + 0x1) = 0x6d;  /* 0x100d72414 */
    *(uint8_t *)(0x101db8040 + 0x2) = 0x67;  /* 0x100d72428 */
    *(uint8_t *)(0x101db8040 + 0x3) = 0x75;  /* 0x100d72438 */
    *(uint8_t *)(0x101db8040 + 0x4) = 0x69;  /* 0x100d72444 */
    *(uint8_t *)(0x101db8040 + 0x5) = 0x1b;  /* 0x100d72460 */
    *(uint8_t *)(0x101db8040 + 0x6) = 0x49;  /* 0x100d7246c */
    *(uint8_t *)(0x101db8040 + 0x7) = 0x8a;  /* 0x100d72484 */
    *(uint8_t *)(0x101db8040 + 0x8) = 0x70;  /* 0x100d72494 */
    *(uint8_t *)(0x101db8040 + 0x9) = 0x6c;  /* 0x100d724a4 */
    *(uint8_t *)(0x101db8040 + 0xa) = 0xffffffffffffffcf;  /* 0x100d724b8 */
    *(uint8_t *)(0x101db8040 + 0xb) = 0x65;  /* 0x100d724c8 */
    *(uint8_t *)(0x101db8040 + 0xc) = 0x88 | (0x27 & ~ 0xac);  /* 0x100d724e4 */
    *(uint8_t *)(0x101db8040 + 0xd) = (0xc6 & ~ 0xa7) | 0x21;  /* 0x100d724f8 */
    *(uint8_t *)(0x101db8040 + 0xe) = 0x6d;  /* 0x100d7250c */
    *(uint8_t *)(0x101db8040 + 0xf) = 0x5f;  /* 0x100d72518 */
    *(uint8_t *)(0x101db8040 + 0x10) = 0x44;  /* 0x100d72524 */
    *(uint8_t *)(0x101db8040 + 0x11) = 0x65;  /* 0x100d72534 */
    *(uint8_t *)(0x101db8040 + 0x12) = (0x65 | ~ 0xe9) & 0xfb;  /* 0x100d72548 */
    *(uint8_t *)(0x101db8040 + 0x13) = 0x74;  /* 0x100d72558 */
    *(uint8_t *)(0x101db8040 + 0x14) = 0x55555572;  /* 0x100d72564 */
    *(uint8_t *)(0x101db8040 + 0x15) = 0x7f;  /* 0x100d72578 */
    *(uint8_t *)(0x101db8040 + 0x16) = 0x79;  /* 0x100d72584 */
    *(uint8_t *)(0x101db8040 + 0x17) = 0x88888854;  /* 0x100d72590 */
    *(uint8_t *)(0x101db8040 + 0x18) = 0x65;  /* 0x100d725a0 */
    *(uint8_t *)(0x101db8040 + 0x19) = 0x78;  /* 0x100d725ac */
    *(uint8_t *)(0x101db8040 + 0x1a) = (0xe2 & ~ 0x96) | 0x14;  /* 0x100d725c8 */
    *(uint8_t *)(0x101db8040 + 0x1b) = 0x75;  /* 0x100d725d8 */
    *(uint8_t *)(0x101db8040 + 0x1c) = 0x72;  /* 0x100d725e8 */
    *(uint8_t *)(0x101db8040 + 0x1d) = 0x7d;  /* 0x100d725fc */
    *(uint8_t *)(0x101db8040 + 0x1e) = (0x64 & ~ 0x1f) | 0x1b ^ 0x7b;  /* 0x100d72618 */
    *(uint8_t *)(0x101db8000) = 0x69;  /* 0x100d72638 */
    *(uint8_t *)(0x101db8000 + 0x1) = 0x6d;  /* 0x100d72648 */
    *(uint8_t *)(0x101db8000 + 0x2) = 0x18 | (0xe4 & ~ 0x7c);  /* 0x100d72668 */
    *(uint8_t *)(0x101db8000 + 0x3) = (0xa5 & ~ 0x25) | 0x0 ^ 0xf5;  /* 0x100d72688 */
    *(uint8_t *)(0x101db8000 + 0x4) = 0x69;  /* 0x100d72698 */
    *(uint8_t *)(0x101db8000 + 0x5) = 0x20 | (0xd9 & ~ 0x79);  /* 0x100d726b8 */
    *(uint8_t *)(0x101db8000 + 0x6) = 0x84 | (0x32 & ~ 0xa4);  /* 0x100d726d8 */
    *(uint8_t *)(0x101db8000 + 0x7) = 0x6d;  /* 0x100d726e4 */
    *(uint8_t *)(0x101db8000 + 0x8) = 0x78;  /* 0x100d726f8 */
    *(uint8_t *)(0x101db8000 + 0x9) = 0x6c;  /* 0x100d72708 */
    *(uint8_t *)(0x101db8000 + 0xa) = (0xa3 & ~ 0xfc) | 0x5c;  /* 0x100d72724 */
    *(uint8_t *)(0x101db8000 + 0xb) = 0x6d;  /* 0x100d72730 */
    *(uint8_t *)(0x101db8000 + 0xc) = 0x65;  /* 0x100d7273c */
    *(uint8_t *)(0x101db8000 + 0xd) = 0x75;  /* 0x100d72754 */
    *(uint8_t *)(0x101db8000 + 0xe) = 0x6f;  /* 0x100d72768 */
    *(uint8_t *)(0x101db8000 + 0xf) = 0xffffff6c;  /* 0x100d72774 */
    *(uint8_t *)(0x101db8000 + 0x10) = 0x2e;  /* 0x100d72780 */
    *(uint8_t *)(0x101db8000 + 0x11) = 0x6d;  /* 0x100d7278c */
    *(uint8_t *)(0x101db8000 + 0x12) = 0x6d;  /* 0x100d72798 */
    *(uint8_t *)(0x101db8000 + 0x13) = (0x57 & ~ 0x57) | 0x0;  /* 0x100d727b4 */
    *(uint64_t *)(dispatch_table_101dba150[(x20 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d727bc */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100d727d0 */
    goto L_100d727e4;  /* dispatch[0] */  /* 0x100d727e0 */
    id r_27f0 = [0xd2 mKth7bOWzb:0x101db8020];  /* 0x100d727f0 */
    uint64_t t_27f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_27f0);  /* 0x100d727f8 */
    *(uint64_t *)(frame + 0x30) = (t_27f8 == (*(uint64_t *)(a0 + 0x10)) ? 1 : 0);  /* 0x100d7280c */
    if ((t_27f8 == (*(uint64_t *)(a0 + 0x10)) ) goto L_100d72820;  /* 0x100d7281c */
    goto L_100d72874;  /* 0x100d7281c */
    _objc_release(t_27f8);  /* 0x100d72824 */
    id r_2838 = [0xd2 setMKth7bOWzb:0x0];  /* 0x100d72838 */
    *(uint64_t *)(a0) = 0;  /* 0x100d7283c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x100d7283c */
    _objc_release(0xd2);  /* 0x100d72844 */
    *(uint64_t *)(a0 + 0x4) = 0x1 cinc eq;  /* 0x100d72858 */
    return 0;  /* 0x100d72870 */
    ___assert_rtn(0x101db8040, 0x101db8000, 0x173);  /* 0x100d72890 */
    __builtin_trap();  /* brk ##1 */  /* 0x100d72894 */
L_100d72898:;
    _objc_release(t_27f8);  /* 0x100d728a0 */
    goto L_100d728ac;  /* 0x100d728a4 */
L_100d728a8:;
L_100d728ac:;
    _objc_release(0xd2);  /* 0x100d728b0 */
    __Unwind_Resume(0, 0x101db8000, 0x173);  /* 0x100d728b8 */
}

// ---- 0x100d739cc..0x100d73a4c (32 insns) ----
uint64_t sub_100d739cc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t r_39fc;
    uint64_t r_3a10;
    uint64_t t_39ec;
L_100d739cc:;
    uint64_t t_39ec = (uint64_t)_objc_retain(a1);  /* 0x100d739ec */
    id r_39fc = [a1 FuBL8tEQMw:a2];  /* 0x100d739fc */
    /* 0x100d73a00: fmov d8, d0 */
    id r_3a10 = [*(uint64_t *)(a0 + 0x20) h7fpNnqmVT:a2];  /* 0x100d73a10 */
    /* 0x100d73a14: fcmp d8, d0 */
    _objc_release(a1);  /* 0x100d73a20 */
    return (ls ? 1 : 0);  /* 0x100d73a34 */
    _objc_release(a1);  /* 0x100d73a40 */
    __Unwind_Resume((ls ? 1 : 0), @selector(h7fpNnqmVT), a2);  /* 0x100d73a48 */
}

// ---- 0x100d79d88..0x100d79f14 (99 insns) ----
uint64_t sub_100d79d88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_9f00;
L_100d79d88:;
    _bzero(a0 + 0x120, 0x3b0);  /* 0x100d79da4 */
    *(uint64_t *)(a0) = 0x0;  /* 0x100d79db0 */
    *(uint64_t *)(a0 + 0x10) = 0x3f190000;  /* 0x100d79dbc */
    /* 0x100d79dc0: movi v0.2s, #0x41, lsl #24 */
    *(uint64_t *)(a0 + 0x14) = 0x0;  /* 0x100d79dc4 */
    *(uint64_t *)(a0 + 0x1c) = 0x0;  /* 0x100d79dd0 */
    *(uint64_t *)(a0 + 0x24) = 0x0;  /* 0x100d79dd8 */
    *(uint64_t *)(a0 + 0x28) = 0x42000000;  /* 0x100d79de4 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d79de8 */
    *(uint64_t *)(a0 + 0x3c) = 0x0;  /* 0x100d79df4 */
    *(uint64_t *)(a0 + 0x4c) = 0x40800000;  /* 0x100d79e00 */
    *(uint64_t *)(a0 + 0x54) = 0;  /* 0x100d79e04 */
    *(uint64_t *)(a0 + 0x5c) = 0;  /* 0x100d79e04 */
    *(uint64_t *)(a0 + 0x5c) = 0x41000000;  /* 0x100d79e10 */
    *(uint64_t *)(a0 + 0x6c) = 0x40800000;  /* 0x100d79e1c */
    *(uint64_t *)(a0 + 0x7c) = 0x41a80000;  /* 0x100d79e28 */
    *(uint64_t *)(a0 + 0x8c) = 0x40000000;  /* 0x100d79e34 */
    *(uint64_t *)(a0 + 0x9c) = 0x0;  /* 0x100d79e40 */
    *(uint64_t *)(a0 + 0xac) = 0x42a00000;  /* 0x100d79e4c */
    *(uint64_t *)(a0 + 0xbc) = 0x3f800000;  /* 0x100d79e58 */
    *(uint64_t *)(a0 + 0xc4) = 0x3f000000;  /* 0x100d79e64 */
    *(uint64_t *)(a0 + 0xcc) = 0x3f000000;  /* 0x100d79e6c */
    *(uint64_t *)(a0 + 0xd0) = 0x3f800000;  /* 0x100d79e78 */
    *(uint64_t *)(a0 + 0xd8) = 0x1;  /* 0x100d79e84 */
    *(uint64_t *)(a0 + 0xe8) = 0x1;  /* 0x100d79e8c */
    *(uint64_t *)(a0 + 0xf0) = 0x41980000;  /* 0x100d79ea0 */
    *(uint64_t *)(a0 + 0xf8) = 0x41980000;  /* 0x100d79ea0 */
    *(uint64_t *)(a0 + 0x110) = 0x41980000;  /* 0x100d79ea8 */
    *(uint16_t *)(a0 + 0x114) = 0x41980000;  /* 0x100d79eb0 */
    *(uint8_t *)(a0 + 0x116) = 0x41980000;  /* 0x100d79eb8 */
    *(uint64_t *)(a0 + 0x118) = 0x3fa00000;  /* 0x100d79ec4 */
    /* 0x100d79ed0: dup v0.2s, w9 */
    *(uint64_t *)(a0 + 0x4d0) = 0x3fa00000;  /* 0x100d79ed4 */
    *(uint64_t *)(a0 + 0x4d8) = 0xa4003ecc0000;  /* 0x100d79ee4 */
    *(uint64_t *)(a0 + 0x4e0) = 0x30000;  /* 0x100d79ef0 */
    *(uint64_t *)(a0 + 0x3fa00000) = 0x41980000;  /* 0x100d79ef8 */
    uint64_t t_9f00 = sub_100c4a0b8(a0, 0x3b0, a2, a3, a4, a5);  /* 0x100d79f00 */
    return a0;  /* 0x100d79f10 */
}

// ---- 0x100d79f14..0x100d7a478 (345 insns) ----
uint64_t sub_100d79f14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
L_100d79f14:;
    *(uint64_t *)(frame + 0x94) = 0x101deba78;  /* 0x100d79f3c */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x10208180c)) == 0x0 ? 1 : 0);  /* 0x100d79f54 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d79f68 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100d79f70 */
    *(uint64_t *)(frame + 0x70) = 0x2;  /* 0x100d79f78 */
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d79f84 */
    *(uint64_t *)(frame + 0x64) = 0x101deba88;  /* 0x100d79f88 */
    *(uint64_t *)(frame + 0x50) = 0x4;  /* 0x100d79f90 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d79f9c */
    *(uint64_t *)(frame + 0x44) = 0x101deba98;  /* 0x100d79fa0 */
    *(uint64_t *)(frame + 0x30) = 0x6;  /* 0x100d79fa8 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d79fb4 */
    *(uint64_t *)(frame + 0x24) = 0x101debaa8;  /* 0x100d79fb8 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d79fbc */
    *(uint64_t *)(frame + 0x10) = 0x9;  /* 0x100d79fcc */
    *(uint64_t *)(frame + 0x4) = 0x101debab8;  /* 0x100d79fd0 */
    if (((*(uint32_t *)(0x10208180c)) == 0x0 ) goto L_100d79fec;  /* 0x100d79fe8 */
    goto L_100d7a208;  /* 0x100d79fe8 */
    *(uint8_t *)(0x101dba322) = (0xeb & ~ 0x56) | 0x14 ^ 0xd4;  /* 0x100d7a014 */
    *(uint8_t *)(0x101dba322 + 0x1) = 0x7d;  /* 0x100d7a028 */
    *(uint8_t *)(0x101dba322 + 0x2) = 0x67;  /* 0x100d7a038 */
    *(uint8_t *)(0x101dba322 + 0x3) = 0x75;  /* 0x100d7a048 */
    *(uint8_t *)(0x101dba322 + 0x4) = 0x69;  /* 0x100d7a058 */
    *(uint8_t *)(0x101dba322 + 0x5) = (0x2e | ~ 0x8e) & 0xdf;  /* 0x100d7a074 */
    *(uint8_t *)(0x101dba322 + 0x6) = 0x6c;  /* 0x100d7a084 */
    *(uint8_t *)(0x101dba322 + 0x7) = 0xffffff6f;  /* 0x100d7a090 */
    *(uint8_t *)(0x101dba322 + 0x8) = 0x98 | (0x21 & ~ 0xb9);  /* 0x100d7a0b0 */
    *(uint8_t *)(0x101dba322 + 0x9) = 0x2e;  /* 0x100d7a0c4 */
    *(uint8_t *)(0x101dba322 + 0xa) = 0xffffffffffffffff;  /* 0x100d7a0d8 */
    *(uint8_t *)(0x101dba322 + 0xb) = 0xf;  /* 0x100d7a0f0 */
    *(uint8_t *)(0x101dba322 + 0xc) = 0x47;  /* 0x100d7a10c */
    *(uint8_t *)(0x101dba322 + 0xd) = (0x34 & ~ 0x52) | 0x42 ^ 0x66666666;  /* 0x100d7a12c */
    *(uint8_t *)(0x101dba30a) = (0x41 & ~ 0x53) | 0x12 ^ 0x7b;  /* 0x100d7a158 */
    /* 0x100d7a168: bfxil w11, w13, #0, #4 */
    *(uint8_t *)(0x101dba30a + 0x1) = 0x90;  /* 0x100d7a170 */
    *(uint8_t *)(0x101dba30a + 0x2) = 0x6f;  /* 0x100d7a188 */
    *(uint8_t *)(0x101dba30a + 0x3) = 0xce;  /* 0x100d7a1a0 */
    *(uint8_t *)(0x101dba30a + 0x4) = 0x69;  /* 0x100d7a1b0 */
    *(uint8_t *)(0x101dba30a + 0x5) = 0xd1;  /* 0x100d7a1bc */
    *(uint8_t *)(0x101dba30a + 0x6) = 0x69;  /* 0x100d7a1cc */
    *(uint8_t *)(0x101dba30a + 0x7) = 0x6e;  /* 0x100d7a1dc */
    *(uint8_t *)(0x101dba30a + 0x8) = 0x12 | (0x84 & ~ 0x12);  /* 0x100d7a1f4 */
    *(uint8_t *)(0x101dba30a + 0x9) = 0x0;  /* 0x100d7a204 */
    *(uint64_t *)(0x10208180c) = 0x1;  /* 0x100d7a208 */
    _bzero(a0, 0xbd8);  /* 0x100d7a214 */
    *(uint64_t *)(a0 + 0x18) = 0x3c888889;  /* 0x100d7a220 */
    *(uint64_t *)(a0 + 0x38) = 0;  /* 0x100d7a228 */
    *(uint64_t *)(a0 + 0x40) = 0;  /* 0x100d7a228 */
    *(uint64_t *)(a0 + 0x30) = 0;  /* 0x100d7a22c */
    *(uint8_t *)(a0 + 0x48) = 0;  /* 0x100d7a230 */
    *(uint64_t *)(a0 + 0xbb8) = 0x3c888889;  /* 0x100d7a238 */
    *(uint64_t *)(a0 + 0x8) = 0xbf800000;  /* 0x100d7a244 */
    *(uint16_t *)(a0 + 0x4a) = 0xbf800000;  /* 0x100d7a24c */
    *(uint8_t *)(a0 + 0x4c) = 0x1;  /* 0x100d7a250 */
    *(uint8_t *)(a0 + 0x4e) = 0x1;  /* 0x100d7a254 */
    *(uint64_t *)(a0 + 0x50) = 0x1010100;  /* 0x100d7a260 */
    *(uint64_t *)(a0 + 0x55) = 0xbf800000;  /* 0x100d7a264 */
    *(uint16_t *)(a0 + 0x58) = 0xbf800000;  /* 0x100d7a268 */
    *(uint64_t *)(a0 + 0x79) = 0x1010100;  /* 0x100d7a270 */
    *(uint8_t *)(a0 + 0x7c) = 0;  /* 0x100d7a274 */
    *(uint64_t *)(a0 + 0x74) = 0x1010100;  /* 0x100d7a27c */
    *(uint64_t *)(a0 + 0x5c) = 0x42700000;  /* 0x100d7a288 */
    *(uint64_t *)(a0 + 0x6c) = 0x3e8ccccd;  /* 0x100d7a294 */
    *(uint64_t *)(a0 + 0xa0) = 0;  /* 0x100d7a298 */
    /* 0x100d7a29c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(a0 + 0x80) = 0x3e8ccccd;  /* 0x100d7a2a0 */
    *(uint64_t *)(a0 + 0x88) = 0x3e8ccccd;  /* 0x100d7a2a0 */
    /* 0x100d7a2a4: mvni v0.2s, #0x80, lsl #16 */
    *(uint64_t *)(a0 + 0xd8) = 0x3e8ccccd;  /* 0x100d7a2a8 */
    *(uint64_t *)(a0 + 0xab0) = 0x3e8ccccd;  /* 0x100d7a2b0 */
    _memset_pattern16(a0 + 0x3e8ccccd, 0x1401b8ccd, 0x3e8ccccd);  /* 0x100d7a2c4 */
    /* 0x100d7a2d8: dup v1.2d, x9 */
    /* 0x100d7a2dc: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7a2e0: xtn v1.2s, v1.2d */
    /* 0x100d7a2e4: fmov w9, s1 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100d7a2ec */
    goto L_100d7a39c;  /* dispatch[0] */  /* 0x100d7a300 */
    *(uint64_t *)((a0 + 0x3e8ccccd) + 0xb78) = 0x0;  /* 0x100d7a30c */
    /* 0x100d7a314: dup v1.2d, x9 */
    /* 0x100d7a318: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7a31c: xtn v1.2s, v1.2d */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100d7a328 */
    goto L_100d7a340;  /* dispatch[0] */  /* 0x100d7a33c */
    /* 0x100d7a34c: dup v1.2d, x9 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100d7a358 */
    goto L_100d7a36c;  /* dispatch[0] */  /* 0x100d7a368 */
    /* 0x100d7a370: dup v1.2d, x9 */
    /* 0x100d7a374: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7a378: xtn v1.2s, v1.2d */
    /* 0x100d7a37c: fmov w9, s1 */
    *(uint64_t *)(frame + 0x60) = 0x0;  /* 0x100d7a384 */
    goto L_100d7a39c;  /* dispatch[0] */  /* 0x100d7a398 */
    /* 0x100d7a3a0: dup v1.2d, x9 */
    /* 0x100d7a3a4: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7a3a8: xtn v1.2s, v1.2d */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x100d7a3b4 */
    goto L_100d7a340;  /* dispatch[0] */  /* 0x100d7a3c8 */
    *(uint64_t *)(a0 + 0x3e8ccccd + 0x3e8ccccd) = 0x0;  /* 0x100d7a3d8 */
    /* 0x100d7a3e8: dup v1.2d, x9 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100d7a3f4 */
    goto L_100d7a36c;  /* dispatch[0] */  /* 0x100d7a404 */
    /* 0x100d7a40c: fmov v0.2s, #-1.00000000 */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d7a410 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100d7a41c */
    goto L_100d7a458;  /* dispatch[1] */  /* 0x100d7a430 */
    *(uint64_t *)(a0 + 0x0) = 0x0;  /* 0x100d7a434 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100d7a440 */
    goto L_100d7a458;  /* dispatch[1] */  /* 0x100d7a454 */
    *(uint8_t *)(a0 + 0xba5) = 0x0;  /* 0x100d7a45c */
    return a0;  /* 0x100d7a474 */
}

// ---- 0x100d7a478..0x100d7a690 (134 insns) ----
uint64_t sub_100d7a478(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_a5f0;
    uint64_t t_a628;
    uint64_t t_a630;
    uint64_t t_a68c;
L_100d7a478:;
    *(uint64_t *)(frame + 0xa4) = 0x101debac8;  /* 0x100d7a4a0 */
    *(uint64_t *)(frame + 0xa0) = (x21 == 0x0 ? 1 : 0);  /* 0x100d7a4bc */
    *(uint64_t *)(frame + 0x94) = 0x101debad8;  /* 0x100d7a4c0 */
    *(uint64_t *)(frame + 0x84) = 0x101debae8;  /* 0x100d7a4d4 */
    *(uint64_t *)(frame + 0x74) = 0x101debaf8;  /* 0x100d7a4d8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7a4e4 */
    *(uint64_t *)(frame + 0x60) = 0x14;  /* 0x100d7a4ec */
    *(uint64_t *)(frame + 0x54) = 0x101debb08;  /* 0x100d7a4f8 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7a4fc */
    *(uint64_t *)(frame + 0x40) = 0x11;  /* 0x100d7a504 */
    *(uint64_t *)(frame + 0x34) = 0x101debb18;  /* 0x100d7a510 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7a514 */
    *(uint64_t *)(frame + 0x20) = 0x13;  /* 0x100d7a51c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7a520 */
    *(uint64_t *)(frame + 0x10) = 0x14;  /* 0x100d7a524 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7a528 */
    *(uint64_t *)(frame + 0x0) = 0x15;  /* 0x100d7a530 */
    if ((x21 == 0x0 ) goto L_100d7a68c;  /* 0x100d7a538 */
    goto L_100d7a53c;  /* 0x100d7a538 */
    *(uint64_t *)(frame + 0x90) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7a548 */
    if ((a1 == 0x0 ) goto L_100d7a674;  /* 0x100d7a558 */
    goto L_100d7a55c;  /* 0x100d7a558 */
    *(uint64_t *)(frame + 0x80) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7a560 */
    goto *(dispatch_101debae8[*(uint8_t *)(a0 + 0xba5)]);  /* table 101debae8, 64 entries; first: 0x100d7a674, 0x100d7a574, 0x100d7a5a4, 0x100d7a5ac, 0x100d7a5cc, 0x100d7a5dc ... */  /* 0x100d7a570 */
    /* ldr w22, [x21 + 0x13fc] (untracked base) */
    /* [x21 + 0x13fc] = x0 + 0x1; (untracked base) */  /* 0x100d7a57c */
    /* ldr w8, [x21 + 0x13d8] (untracked base) */
    /* ldr w9, [x21 + 0x13dc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d7a590 */
    if ((x0 == x0 ) goto L_100d7a5ac;  /* 0x100d7a5a0 */
    goto L_100d7a5a4;  /* 0x100d7a5a0 */
    goto L_100d7a640;  /* 0x100d7a5a8 */
L_100d7a5ac:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7a5b8 */
    if ((x0 == 0x0 ) goto L_100d7a5dc;  /* 0x100d7a5c8 */
    goto L_100d7a5cc;  /* 0x100d7a5c8 */
    goto L_100d7a5e0;  /* 0x100d7a5d8 */
L_100d7a5dc:;
L_100d7a5e0:;
    /* 0x100d7a5ec: smull x0, w23, w8 */
    uint64_t t_a5f0 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d7a5f0 */
    /* ldr x1, [x21 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7a604 */
    if ((x0 == 0x0 ) goto L_100d7a634;  /* 0x100d7a614 */
    goto L_100d7a618;  /* 0x100d7a614 */
    /* ldrsw x8, [x21 + 0x13d8] (untracked base) */
    uint64_t t_a628 = (uint64_t)_memcpy(t_a5f0, x0, (x0 << 0x5) - x0);  /* 0x100d7a628 */
    /* ldr x0, [x21 + 0x13e0] (untracked base) */
    uint64_t t_a630 = sub_100d7dea4(x0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7a630 */
    /* [x21 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7a638 */
    /* ldr w8, [x21 + 0x13d8] (untracked base) */
L_100d7a640:;
    /* 0x100d7a644: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = 0x5;  /* 0x100d7a650 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7a654 */
    *(uint64_t *)(x0 + 0x10) = a1;  /* 0x100d7a654 */
    *(uint64_t *)(x0 + 0x10) = 0;  /* 0x100d7a658 */
    *(uint64_t *)(x0 + 0x18) = 0;  /* 0x100d7a65c */
    /* ldr w8, [x21 + 0x13d8] (untracked base) */
    /* [x21 + 0x13d8] = (x0 & 0x5) + (x0 | 0x5); (untracked base) */  /* 0x100d7a670 */
    return t_a630;  /* 0x100d7a688 */
    uint64_t t_a68c = sub_10182bf94(t_a630, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7a68c */
}

// ---- 0x100d7a690..0x100d7a850 (112 insns) ----
uint64_t sub_100d7a690(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_a7d8;
    uint64_t t_a804;
L_100d7a690:;
    *(uint64_t *)(frame + 0xa4) = 0x101debb28;  /* 0x100d7a6b0 */
    *(uint64_t *)(frame + 0xa0) = ((a1 | (*(uint16_t *)(a0 + 0xba6))) == 0x0 ? 1 : 0);  /* 0x100d7a6d0 */
    *(uint64_t *)(frame + 0x94) = 0x101debb38;  /* 0x100d7a6d4 */
    *(uint64_t *)(frame + 0x84) = 0x101debb48;  /* 0x100d7a6e8 */
    *(uint64_t *)(frame + 0x74) = 0x101debb58;  /* 0x100d7a6ec */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7a6f8 */
    *(uint64_t *)(frame + 0x60) = 0x1a;  /* 0x100d7a700 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d7a704 */
    *(uint64_t *)(frame + 0x50) = 0x20;  /* 0x100d7a70c */
    *(uint64_t *)(frame + 0x44) = 0x101debb68;  /* 0x100d7a718 */
    *(uint64_t *)(frame + 0x34) = 0x101debb78;  /* 0x100d7a724 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7a728 */
    *(uint64_t *)(frame + 0x20) = 0x1e;  /* 0x100d7a730 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7a734 */
    *(uint64_t *)(frame + 0x10) = 0x1f;  /* 0x100d7a73c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7a740 */
    *(uint64_t *)(frame + 0x0) = 0x20;  /* 0x100d7a744 */
    if (((a1 | (*(uint16_t *)(a0 + 0xba6))) == 0x0 ) goto L_100d7a80c;  /* 0x100d7a74c */
    goto L_100d7a750;  /* 0x100d7a74c */
    *(uint64_t *)(frame + 0x90) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7a758 */
    goto *(dispatch_101debb38[*(uint8_t *)(a0 + 0xba5)]);  /* table 101debb38, 64 entries; first: 0x100d7a80c, 0x100d7a76c, 0x100d7a794, 0x100d7a7e0, 0x100d7a7fc, 0x100d7a808 ... */  /* 0x100d7a768 */
    *(uint64_t *)(frame + 0x80) = ((a1 & 0xfc00) == 0xd800 ? 1 : 0);  /* 0x100d7a780 */
    if (((a1 & 0xfc00) == 0xd800 ) goto L_100d7a7e0;  /* 0x100d7a790 */
    goto L_100d7a794;  /* 0x100d7a790 */
    *(uint64_t *)(frame + 0x40) = ((*(uint16_t *)(a0 + 0xba6)) == 0x0 ? 1 : 0);  /* 0x100d7a79c */
    if (((*(uint16_t *)(a0 + 0xba6)) == 0x0 ) goto L_100d7a81c;  /* 0x100d7a7ac */
    goto L_100d7a7b0;  /* 0x100d7a7ac */
    *(uint64_t *)(frame + 0x30) = ((a1 & 0xfc00) == 0xdc00 ? 1 : 0);  /* 0x100d7a7bc */
    if (((a1 & 0xfc00) == 0xdc00 ) goto L_100d7a820;  /* 0x100d7a7cc */
    goto L_100d7a7d0;  /* 0x100d7a7cc */
    uint64_t t_a7d8 = sub_100d7a478(a0, 0xfffd, a2, a3, a4, a5);  /* 0x100d7a7d8 */
    goto L_100d7a824;  /* 0x100d7a7dc */
L_100d7a7e0:;
    *(uint64_t *)(frame + 0x70) = ((dispatch_table_101debb78[((a1 & 0xfc00) == 0xdc00 ? 1 : 0)]) == 0x0 ? 1 : 0);  /* 0x100d7a7e8 */
    if (((dispatch_table_101debb78[((a1 & 0xfc00) == 0xdc00 ? 1 : 0)]) == 0x0 ) goto L_100d7a808;  /* 0x100d7a7f8 */
    goto L_100d7a7fc;  /* 0x100d7a7f8 */
    uint64_t t_a804 = sub_100d7a478(a0, 0xfffd, a2, a3, a4, a5);  /* 0x100d7a804 */
    *(uint16_t *)(a0 + 0xba6) = a1;  /* 0x100d7a808 */
    return t_a804;  /* 0x100d7a818 */
    goto L_100d7a828;  /* 0x100d7a81c */
L_100d7a820:;
L_100d7a824:;
    *(uint16_t *)(a0 + 0xba6) = 0;  /* 0x100d7a824 */
L_100d7a828:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d7a84c;  /* 0x100d7a844 */
L_100d7a848:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d7a848 */
L_100d7a84c:;
    goto L_100d7a478;  /* 0x100d7a84c */
}

// ---- 0x100d7a850..0x100d7b014 (497 insns) ----
uint64_t sub_100d7a850(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_a8d4;
    uint64_t t_a8e4;
    uint64_t v10_af54;
    uint64_t v10_af8c;
    uint64_t v12_af38;
    uint64_t v12_af64;
    uint64_t v17_af14;
    uint64_t v2_aeb0;
    uint64_t v3_ae68;
    uint64_t v3_ae8c;
    uint64_t v8_aff4;
    uint64_t v9_afb4;
L_100d7a850:;
    *(uint64_t *)(frame + 0x74) = 0x101debb88;  /* 0x100d7a86c */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7a874 */
    *(uint64_t *)(frame + 0x64) = 0x101debb98;  /* 0x100d7a884 */
    *(uint64_t *)(frame + 0x54) = 0x101debba8;  /* 0x100d7a890 */
    goto *(dispatch_101debb88[*(uint8_t *)(a0 + 0xba5)]);  /* table 101debb88, 64 entries; first: 0x100d7a908, 0x100d7a89c, 0x100d7a8c4, 0x100d7a908, 0x100d7a8c4, 0x100d7a908 ... */  /* 0x100d7a898 */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(a1)) == 0x0 ? 1 : 0);  /* 0x100d7a8b0 */
    if (((*(uint8_t *)(a1)) == 0x0 ) goto L_100d7a908;  /* 0x100d7a8c0 */
    goto L_100d7a8c4;  /* 0x100d7a8c0 */
    *(uint64_t *)(frame + 0x6c) = 0;  /* 0x100d7a8c4 */
    uint64_t t_a8d4 = sub_100d7a918(frame + 0x6c, a1, 0x0, a3, a4, a5);  /* 0x100d7a8d4 */
    uint64_t t_a8e4 = sub_100d7a478(a0, 0, 0x0, a3, a4, a5);  /* 0x100d7a8e4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a1 + t_a8d4)) == 0x0 ? 1 : 0);  /* 0x100d7a8f4 */
    if (((*(uint8_t *)(a1 + t_a8d4)) == 0x0 ) goto L_100d7a908;  /* 0x100d7a904 */
    goto L_100d7a8c4;  /* 0x100d7a904 */
    return t_a8e4;  /* 0x100d7a914 */
    *(uint64_t *)(frame + 0x94) = 0x101debbb8;  /* 0x100d7a928 */
    *(uint64_t *)(frame + 0x90) = ((*(uint32_t *)(0x102081810)) == 0x0 ? 1 : 0);  /* 0x100d7a940 */
    *(uint64_t *)(frame + 0x84) = 0x101dd9c30;  /* 0x100d7a954 */
    *(uint64_t *)(frame + 0x80) = 0x25;  /* 0x100d7a95c */
    *(uint64_t *)(frame + 0x74) = 0x101debbc8;  /* 0x100d7a968 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7a96c */
    *(uint64_t *)(frame + 0x60) = 0x27;  /* 0x100d7a974 */
    *(uint64_t *)(frame + 0x54) = 0x101debbd8;  /* 0x100d7a980 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7a988 */
    *(uint64_t *)(frame + 0x40) = 0x29;  /* 0x100d7a98c */
    *(uint64_t *)(frame + 0x34) = 0x101debbe8;  /* 0x100d7a998 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7a9a0 */
    *(uint64_t *)(frame + 0x20) = 0x2b;  /* 0x100d7a9b8 */
    *(uint64_t *)(frame + 0x14) = 0x101debbf8;  /* 0x100d7a9bc */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7a9c0 */
    *(uint64_t *)(frame + 0x0) = 0x2d;  /* 0x100d7a9c4 */
    if (((*(uint32_t *)(0x102081810)) == 0x0 ) goto L_100d7a9f0;  /* 0x100d7a9ec */
    goto L_100d7ae1c;  /* 0x100d7a9ec */
    *(uint64_t *)(0x101dba410) = 0x643d3ed9;  /* 0x100d7aa1c */
    *(uint64_t *)(0x101dba410 + 0x8) = a4 ^ 0x43019469;  /* 0x100d7aa1c */
    *(uint64_t *)(0x101dba410 + 0x8) = 0xc;  /* 0x100d7aa3c */
    *(uint64_t *)(0x101dba410 + 0x10) = a4 ^ 0x30202e0e;  /* 0x100d7aa3c */
    *(uint64_t *)(0x101dba410 + 0x10) = (0x2046235e | ~ 0x2046235e) & (0x2046235e | ~ 0x2046235e);  /* 0x100d7aa64 */
    *(uint64_t *)(0x101dba450) = 0x0;  /* 0x100d7aa90 */
    *(uint64_t *)(0x101dba450 + 0x8) = (a4 | ~ 0x4e031769) & ~ (a4 & ~ 0x4e031769);  /* 0x100d7aa90 */
    *(uint64_t *)(0x101dba450 + 0x8) = (0x3b7bae8f & ~ 0x4f4d3230) | (0x4f4d3230 & ~ 0x3b7bae8f) ^ 0x74369cbb;  /* 0x100d7aac4 */
    *(uint64_t *)(0x101dba450 + 0x10) = 0xdb88a94f;  /* 0x100d7aac4 */
    *(uint64_t *)(0x101dba450 + 0x10) = 0x0;  /* 0x100d7aad8 */
    *(uint64_t *)(0x101dba3d0) = 0x5d582de8;  /* 0x100d7ab10 */
    *(uint64_t *)(0x101dba3d0 + 0x8) = (0x6a60d79e & ~ 0x4e031769) | (0x4e031769 & ~ 0x6a60d79e);  /* 0x100d7ab10 */
    *(uint64_t *)(0x101dba3d0 + 0x8) = 0x80;  /* 0x100d7ab30 */
    *(uint64_t *)(0x101dba3d0 + 0x10) = 0xfcb98bb7;  /* 0x100d7ab30 */
    *(uint64_t *)(0x101dba3d0 + 0x10) = 0x10000;  /* 0x100d7ab44 */
    *(uint64_t *)(0x101dba390) = 0x0;  /* 0x100d7ab6c */
    *(uint64_t *)(0x101dba390 + 0x8) = 0xae58bc6b;  /* 0x100d7ab6c */
    *(uint64_t *)(0x101dba390 + 0x8) = 0x711e41df;  /* 0x100d7ab94 */
    *(uint64_t *)(0x101dba390 + 0x10) = 0xd7a75ebe;  /* 0x100d7ab94 */
    *(uint64_t *)(0x101dba390 + 0x10) = 0x7;  /* 0x100d7aba8 */
    *(uint8_t *)(0x101dba350) = 0x1;  /* 0x100d7abc0 */
    *(uint8_t *)(0x101dba350 + 0x1) = 0xffffff01;  /* 0x100d7abcc */
    *(uint8_t *)(0x101dba350 + 0x2) = 0xf9;  /* 0x100d7abe4 */
    *(uint8_t *)(0x101dba350 + 0x3) = 0x39;  /* 0x100d7abf8 */
    *(uint8_t *)(0x101dba350 + 0x4) = 0x1;  /* 0x100d7ac04 */
    *(uint8_t *)(0x101dba350 + 0x5) = 0x1;  /* 0x100d7ac10 */
    *(uint8_t *)(0x101dba350 + 0x6) = 0x19;  /* 0x100d7ac24 */
    *(uint8_t *)(0x101dba350 + 0x7) = 0x1;  /* 0x100d7ac34 */
    *(uint8_t *)(0x101dba350 + 0x8) = 0xffffff01;  /* 0x100d7ac40 */
    *(uint8_t *)(0x101dba350 + 0x9) = 0xfe & (0x61 | ~ 0x60);  /* 0x100d7ac60 */
    *(uint8_t *)(0x101dba350 + 0xa) = 0x1;  /* 0x100d7ac6c */
    *(uint8_t *)(0x101dba350 + 0xb) = 0xff & (0x86 | ~ 0x87);  /* 0x100d7ac8c */
    *(uint8_t *)(0x101dba350 + 0xc) = 0xffffff01;  /* 0x100d7ac98 */
    *(uint8_t *)(0x101dba350 + 0xd) = 0x1;  /* 0x100d7aca8 */
    *(uint8_t *)(0x101dba350 + 0xe) = 0xffffff01;  /* 0x100d7acb4 */
    *(uint8_t *)(0x101dba350 + 0xf) = 0x1;  /* 0x100d7acc4 */
    *(uint8_t *)(0x101dba350 + 0x10) = 0x6;  /* 0x100d7acd8 */
    *(uint8_t *)(0x101dba350 + 0x11) = 0xffffff00;  /* 0x100d7ace4 */
    *(uint8_t *)(0x101dba350 + 0x12) = 0x0;  /* 0x100d7acf4 */
    *(uint8_t *)(0x101dba350 + 0x13) = 0x29;  /* 0x100d7ad08 */
    *(uint8_t *)(0x101dba350 + 0x14) = 0xff & (0x6f | ~ 0x6f);  /* 0x100d7ad28 */
    *(uint8_t *)(0x101dba350 + 0x15) = 0x0;  /* 0x100d7ad38 */
    *(uint8_t *)(0x101dba350 + 0x16) = 0x0;  /* 0x100d7ad48 */
    *(uint8_t *)(0x101dba350 + 0x17) = 0x33;  /* 0x100d7ad64 */
    *(uint8_t *)(0x101dba350 + 0x18) = (0x15 & ~ 0xdf) | 0xca ^ 0xc8;  /* 0x100d7ad88 */
    *(uint8_t *)(0x101dba350 + 0x19) = (0x7a & ~ 0x78) | 0x0;  /* 0x100d7ada4 */
    *(uint8_t *)(0x101dba350 + 0x1a) = 0x8a;  /* 0x100d7adbc */
    *(uint8_t *)(0x101dba350 + 0x1b) = 0x2;  /* 0x100d7adcc */
    *(uint8_t *)(0x101dba350 + 0x1c) = (0x4f & ~ 0x4c) | 0x0;  /* 0x100d7ade8 */
    *(uint8_t *)(0x101dba350 + 0x1d) = 0x3;  /* 0x100d7adf8 */
    *(uint8_t *)(0x101dba350 + 0x1e) = 0x4;  /* 0x100d7ae08 */
    *(uint8_t *)(0x101dba350 + 0x1f) = 0x0;  /* 0x100d7ae18 */
    *(uint64_t *)(0x102081810) = 0x1;  /* 0x100d7ae20 */
    *(uint64_t *)(frame + 0x70) = (0 < (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 ? 1 : 0);  /* 0x100d7ae60 */
    uint64_t v3_ae68 = dispatch_table_101debbc8[(0 < (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 ? 1 : 0)];  /* 0x100d7ae68 */
    goto *(v3_ae68);  /* unresolved indirect jump */  /* 0x100d7ae70 */
    *(uint64_t *)(frame + 0x50) = (0x2 < (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 ? 1 : 0);  /* 0x100d7ae84 */
    uint64_t v3_ae8c = dispatch_table_101debbd8[(0x2 < (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 ? 1 : 0)];  /* 0x100d7ae8c */
    goto *(v3_ae8c);  /* unresolved indirect jump */  /* 0x100d7ae94 */
    *(uint64_t *)(frame + 0x30) = (0x3 < (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 ? 1 : 0);  /* 0x100d7aea8 */
    uint64_t v2_aeb0 = dispatch_table_101debbe8[(0x3 < (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 ? 1 : 0)];  /* 0x100d7aeb0 */
    goto *(v2_aeb0);  /* unresolved indirect jump */  /* 0x100d7aeb8 */
    goto L_100d7af10;  /* 0x100d7aec0 */
L_100d7aec4:;
    *(uint64_t *)(frame + 0x50) = (0x2 < v2_aeb0 ? 1 : 0);  /* 0x100d7aed4 */
    if ((0x2 < v2_aeb0 ) goto L_100d7ae98;  /* 0x100d7aee4 */
    goto L_100d7aee8;  /* 0x100d7aee4 */
    *(uint64_t *)(frame + 0x30) = (0x3 < v2_aeb0 ? 1 : 0);  /* 0x100d7aef8 */
    if ((0x3 < v2_aeb0 ) goto L_100d7af0c;  /* 0x100d7af08 */
    goto L_100d7aebc;  /* 0x100d7af08 */
L_100d7af10:;
    uint64_t v17_af14 = ((-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) + 0x0 > 0 ? 0x101dba330 : 0) ^ (*(uint32_t *)(0x101dba390 + *(int8_t *)(0x101dba350 + 0x203b7466)));  /* 0x100d7af14 */
    uint64_t v12_af38 = (0xfc0 | ~ 0x0) + 0x0 + (*(uint8_t *)(0x3)) & 0x3f + (*(uint8_t *)(0x0)) ubfiz 0xc | (*(uint32_t *)(0x101dba390 + *(int8_t *)(0x101dba350 + 0x203b7466))) & ~ v17_af14;  /* 0x100d7af38 */
    *(uint64_t *)(t_a8e4) = (v12_af38 + 0x1) >> (*(uint32_t *)(0x101dba410 + *(int8_t *)(0x101dba350 + 0x203b7466)));  /* 0x100d7af48 */
    uint64_t v10_af54 = ((v12_af38 + 0x1) >> (*(uint32_t *)(0x101dba410 + *(int8_t *)(0x101dba350 + 0x203b7466))) < (*(uint32_t *)(0x101dba3d0 + *(int8_t *)(0x101dba350 + 0x203b7466))) ? 1 : 0);  /* 0x100d7af54 */
    uint64_t v12_af64 = ((v12_af38 + 0x1) >> (*(uint32_t *)(0x101dba410 + *(int8_t *)(0x101dba350 + 0x203b7466))) & 0x7ffff800 == 0xd800 ? 1 : 0);  /* 0x100d7af64 */
    uint64_t v10_af8c = (0x0 | (*(uint8_t *)(0x0)) >> 0x2 & 0x30) | (*(uint8_t *)(0x3)) | v10_af54 | ((v12_af38 + 0x1) >> (*(uint32_t *)(0x101dba410 + *(int8_t *)(0x101dba350 + 0x203b7466))) != 0xffff0000 ? 1 : 0);  /* 0x100d7af8c */
    *(uint64_t *)(frame + 0x10) = ((v10_af8c | v12_af64) ^ 0x2a >> (*(uint32_t *)(0x101dba450 + *(int8_t *)(0x101dba350 + 0x203b7466))) == 0x0 ? 1 : 0);  /* 0x100d7afac */
    uint64_t v9_afb4 = dispatch_table_101debbf8[((v10_af8c | v12_af64) ^ 0x2a >> (*(uint32_t *)(0x101dba450 + *(int8_t *)(0x101dba350 + 0x203b7466))) == 0x0 ? 1 : 0)];  /* 0x100d7afb4 */
    goto *(v9_afb4);  /* unresolved indirect jump */  /* 0x100d7afbc */
    uint64_t v8_aff4 = ((-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) < ((*(uint8_t *)(0x0)) != 0x0 ? 1 : 0) - 0x1ec23505 cinc ne cinc ne cinc ne + 0x1ec23505 ? (-2130771968) >> 0x203b7466 & 0x1 + (*(int8_t *)(0x101dba350 + 0x203b7466)) : ((*(uint8_t *)(0x0)) != 0x0 ? 1 : 0) - 0x1ec23505 cinc ne cinc ne cinc ne + 0x1ec23505);  /* 0x100d7aff4 */
    *(uint64_t *)(t_a8e4) = 0xfffd;  /* 0x100d7affc */
    goto L_100d7b00c;  /* 0x100d7b004 */
L_100d7b008:;
L_100d7b00c:;
    return v8_aff4;  /* 0x100d7b010 */
}

// ---- 0x100d7b014..0x100d7b0b4 (40 insns) ----
uint64_t sub_100d7b014(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t t_b098;
    uint64_t t_b0b0;
L_100d7b014:;
    *(uint64_t *)(frame + 0x24) = 0x101debc08;  /* 0x100d7b030 */
    *(uint64_t *)(frame + 0x20) = (x19 == 0x0 ? 1 : 0);  /* 0x100d7b040 */
    *(uint64_t *)(frame + 0x14) = 0x101debc18;  /* 0x100d7b050 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7b05c */
    *(uint64_t *)(frame + 0x0) = 0x31;  /* 0x100d7b064 */
    if ((x19 == 0x0 ) goto L_100d7b0b0;  /* 0x100d7b06c */
    goto L_100d7b070;  /* 0x100d7b06c */
    /* ldr x0, [x19 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x10) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7b07c */
    if ((x0 == 0x0 ) goto L_100d7b0a0;  /* 0x100d7b08c */
    goto L_100d7b090;  /* 0x100d7b08c */
    /* 0x100d7b090: movi v0.2d, #0000000000000000 */
    /* [x19 + 0x13d8] = d0; (untracked base) */  /* 0x100d7b094 */
    uint64_t t_b098 = sub_100d7dea4(x0, a1, a2, a3, a4, a5);  /* 0x100d7b098 */
    /* [x19 + 0x13e0] = 0; (untracked base) */  /* 0x100d7b09c */
    return t_b098;  /* 0x100d7b0ac */
    uint64_t t_b0b0 = sub_10182c38c(t_b098, a1, a2, a3, a4, a5);  /* 0x100d7b0b0 */
}

// ---- 0x100d7b0b4..0x100d7b27c (114 insns) ----
uint64_t sub_100d7b0b4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_b220;
    uint64_t t_b254;
    uint64_t t_b25c;
L_100d7b0b4:;
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d7b0d4 */
    *(uint64_t *)(frame + 0x70) = 0x37;  /* 0x100d7b0dc */
    *(uint64_t *)(frame + 0x64) = 0x101debc28;  /* 0x100d7b0ec */
    *(uint64_t *)(frame + 0x54) = 0x101debc38;  /* 0x100d7b0f8 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7b0fc */
    *(uint64_t *)(frame + 0x40) = 0x35;  /* 0x100d7b104 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d7b108 */
    *(uint64_t *)(frame + 0x30) = 0x36;  /* 0x100d7b110 */
    *(uint64_t *)(frame + 0x24) = 0x101debc48;  /* 0x100d7b11c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7b124 */
    *(uint64_t *)(frame + 0x10) = 0x39;  /* 0x100d7b128 */
    *(uint64_t *)(frame + 0x4) = 0x101debc58;  /* 0x100d7b144 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100d7b160 */
    goto L_100d7b1cc;  /* dispatch[0] */  /* 0x100d7b170 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100d7b180 */
    goto L_100d7b19c;  /* dispatch[0] */  /* 0x100d7b198 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x100d7b1b8 */
    goto L_100d7b1cc;  /* dispatch[0] */  /* 0x100d7b1c8 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0xd0)) + 0x108 + 0x10 + -0x4) = 0;  /* 0x100d7b1cc */
    /* 0x100d7b1d0: fmov v0.2s, #-1.00000000 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100d7b1e4 */
    goto L_100d7b19c;  /* dispatch[0] */  /* 0x100d7b1f8 */
    *(uint64_t *)(a0 + 0xf4) = 0;  /* 0x100d7b1fc */
    *(uint64_t *)(frame + 0x60) = (*(uint32_t *)(a0 + 0xbac)) >> 0x1f;  /* 0x100d7b208 */
    goto *(dispatch_101debc28[(*(uint32_t *)(a0 + 0xbac)) >> 0x1f]);  /* table 101debc28, 64 entries; first: 0x100d7b268, 0x100d7b21c, 0x100d7b248, 0x100d7b260, 0x100d7b1cc, 0x100d7b174 ... */  /* 0x100d7b218 */
    uint64_t t_b220 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d7b220 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0 + 0xbb0)) == 0x0 ? 1 : 0);  /* 0x100d7b234 */
    if (((*(uint64_t *)(a0 + 0xbb0)) == 0x0 ) goto L_100d7b260;  /* 0x100d7b244 */
    goto L_100d7b248;  /* 0x100d7b244 */
    uint64_t t_b254 = (uint64_t)_memcpy(t_b220, *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1);  /* 0x100d7b254 */
    uint64_t t_b25c = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb0), *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1, a3, a4, a5);  /* 0x100d7b25c */
    *(uint64_t *)(a0 + 0xbac) = 0;  /* 0x100d7b264 */
    *(uint64_t *)(a0 + 0xba8) = 0;  /* 0x100d7b268 */
    return t_b25c;  /* 0x100d7b278 */
}

// ---- 0x100d7b27c..0x100d7b4e8 (155 insns) ----
uint64_t sub_100d7b27c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
L_100d7b27c:;
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d7b29c */
    *(uint64_t *)(frame + 0x70) = 0x40;  /* 0x100d7b2a4 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7b2a8 */
    *(uint64_t *)(frame + 0x60) = 0x3b;  /* 0x100d7b2b0 */
    *(uint64_t *)(frame + 0x54) = 0x101debc68;  /* 0x100d7b2bc */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7b2c0 */
    *(uint64_t *)(frame + 0x40) = 0x3d;  /* 0x100d7b2c8 */
    *(uint64_t *)(frame + 0x34) = 0x101debc78;  /* 0x100d7b2d4 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7b2d8 */
    *(uint64_t *)(frame + 0x20) = 0x3f;  /* 0x100d7b2e0 */
    *(uint64_t *)(frame + 0x14) = 0x101debc88;  /* 0x100d7b2ec */
    *(uint64_t *)(frame + 0x4) = 0x101debc98;  /* 0x100d7b2f8 */
    *(uint64_t *)((a0 + 0xa00) + -0x4) = 0;  /* 0x100d7b308 */
    /* 0x100d7b30c: fmov v0.2s, #-1.00000000 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100d7b320 */
    goto L_100d7b338;  /* dispatch[0] */  /* 0x100d7b334 */
    *(uint64_t *)((a0 + 0xa00) + -0x4) = 0;  /* 0x100d7b338 */
    *(uint64_t *)(frame + 0x0) = 0x0;  /* 0x100d7b34c */
    goto L_100d7b338;  /* dispatch[0] */  /* 0x100d7b360 */
    /* 0x100d7b364: mvni v0.2s, #0x80, lsl #16 */
    *(uint64_t *)(a0 + 0xd8) = d0;  /* 0x100d7b368 */
    *(uint64_t *)(a0 + 0xe0) = 0;  /* 0x100d7b370 */
    *(uint8_t *)(a0 + 0xe4) = 0;  /* 0x100d7b374 */
    _memset_pattern16(a0 + 0xb64, 0x1018ecbb0, 0x14);  /* 0x100d7b388 */
    /* 0x100d7b39c: dup v1.2d, x9 */
    /* 0x100d7b3a0: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b3a4: xtn v1.2s, v1.2d */
    /* 0x100d7b3a8: fmov w9, s1 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100d7b3b0 */
    goto L_100d7b460;  /* dispatch[0] */  /* 0x100d7b3c4 */
    *(uint64_t *)(a0 + 0xb78 + 0x0) = 0x0;  /* 0x100d7b3cc */
    /* 0x100d7b3d4: dup v1.2d, x9 */
    /* 0x100d7b3d8: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b3dc: xtn v1.2s, v1.2d */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100d7b3e8 */
    goto L_100d7b400;  /* dispatch[0] */  /* 0x100d7b3fc */
    /* 0x100d7b408: dup v1.2d, x10 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100d7b418 */
    goto L_100d7b4d4;  /* dispatch[1] */  /* 0x100d7b428 */
    /* 0x100d7b430: dup v1.2d, x8 */
    /* 0x100d7b434: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b438: xtn v1.2s, v1.2d */
    /* 0x100d7b43c: fmov w8, s1 */
    *(uint64_t *)(frame + 0x50) = 0x0;  /* 0x100d7b444 */
    goto L_100d7b460;  /* dispatch[0] */  /* 0x100d7b45c */
    /* 0x100d7b464: dup v1.2d, x9 */
    /* 0x100d7b468: cmhi v1.2d, v1.2d, v0.2d */
    /* 0x100d7b46c: xtn v1.2s, v1.2d */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x100d7b478 */
    goto L_100d7b400;  /* dispatch[0] */  /* 0x100d7b48c */
    *(uint64_t *)(a0 + 0xb78 + 0x0) = 0x0;  /* 0x100d7b4a4 */
    /* 0x100d7b4b0: dup v1.2d, x10 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x100d7b4c0 */
    goto L_100d7b4d4;  /* dispatch[1] */  /* 0x100d7b4d0 */
    *(uint64_t *)(a0 + 0xe8) = 0;  /* 0x100d7b4d4 */
    return 0;  /* 0x100d7b4e4 */
}

// ---- 0x100d7b4e8..0x100d7b5b0 (50 insns) ----
uint64_t sub_100d7b4e8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_b554;
    uint64_t t_b588;
    uint64_t t_b590;
L_100d7b4e8:;
    *(uint64_t *)(frame + 0x34) = 0x101debca8;  /* 0x100d7b508 */
    *(uint64_t *)(frame + 0x30) = (*(uint32_t *)(a0 + 0xbac)) >> 0x1f;  /* 0x100d7b518 */
    *(uint64_t *)(frame + 0x24) = 0x101debcb8;  /* 0x100d7b524 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7b530 */
    *(uint64_t *)(frame + 0x10) = 0x44;  /* 0x100d7b538 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7b53c */
    *(uint64_t *)(frame + 0x0) = 0x45;  /* 0x100d7b544 */
    goto *(dispatch_101debca8[(*(uint32_t *)(a0 + 0xbac)) >> 0x1f]);  /* table 101debca8, 64 entries; first: 0x100d7b59c, 0x100d7b550, 0x100d7b57c, 0x100d7b594, 0x100d7b768, 0x100d7bb34 ... */  /* 0x100d7b54c */
    uint64_t t_b554 = sub_100d7dc8c(0x0, a1, a2, a3, a4, a5);  /* 0x100d7b554 */
    *(uint64_t *)(frame + 0x20) = ((*(uint64_t *)(a0 + 0xbb0)) == 0x0 ? 1 : 0);  /* 0x100d7b568 */
    if (((*(uint64_t *)(a0 + 0xbb0)) == 0x0 ) goto L_100d7b594;  /* 0x100d7b578 */
    goto L_100d7b57c;  /* 0x100d7b578 */
    uint64_t t_b588 = (uint64_t)_memcpy(t_b554, *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1);  /* 0x100d7b588 */
    uint64_t t_b590 = sub_100d7dea4(*(uint64_t *)(a0 + 0xbb0), *(uint64_t *)(a0 + 0xbb0), (*(int32_t *)(a0 + 0xba8)) << 0x1, a3, a4, a5);  /* 0x100d7b590 */
    *(uint64_t *)(a0 + 0xbac) = 0;  /* 0x100d7b598 */
    *(uint64_t *)(a0 + 0xba8) = 0;  /* 0x100d7b59c */
    return t_b590;  /* 0x100d7b5ac */
}

// ---- 0x100d7b5b0..0x100d7bb3c (355 insns) ----
uint64_t sub_100d7b5b0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_b92c;
    uint64_t t_b93c;
    uint64_t t_ba50;
    uint64_t t_ba9c;
    uint64_t t_baa4;
    uint64_t t_bb14;
    uint64_t t_bb34;
    uint64_t t_bb38;
    uint64_t v24_b9a8;
    uint64_t v25_ba2c;
    uint64_t v8_bae8;
    uint64_t v9_ba40;
L_100d7b5b0:;
    *(uint64_t *)(frame + 0x1f4) = 0x101debcc8;  /* 0x100d7b5e0 */
    *(uint64_t *)(frame + 0x1f0) = (x20 == 0x0 ? 1 : 0);  /* 0x100d7b5f0 */
    *(uint64_t *)(frame + 0x1e4) = 0x101debcd8;  /* 0x100d7b600 */
    *(uint64_t *)(frame + 0x1d4) = 0x101debce8;  /* 0x100d7b60c */
    *(uint64_t *)(frame + 0x1c4) = 0x101debcf8;  /* 0x100d7b618 */
    *(uint64_t *)(frame + 0x1b4) = 0x101dd9c30;  /* 0x100d7b624 */
    *(uint64_t *)(frame + 0x1b0) = 0x4d;  /* 0x100d7b62c */
    *(uint64_t *)(frame + 0x1a4) = 0x101debd08;  /* 0x100d7b640 */
    *(uint64_t *)(frame + 0x194) = 0x101debd18;  /* 0x100d7b644 */
    *(uint64_t *)(frame + 0x184) = 0x101dd9c30;  /* 0x100d7b648 */
    *(uint64_t *)(frame + 0x180) = 0x4f;  /* 0x100d7b658 */
    *(uint64_t *)(frame + 0x174) = 0x101debd28;  /* 0x100d7b65c */
    *(uint64_t *)(frame + 0x164) = 0x101debd38;  /* 0x100d7b670 */
    *(uint64_t *)(frame + 0x154) = 0x101debd48;  /* 0x100d7b674 */
    *(uint64_t *)(frame + 0x144) = 0x101debd58;  /* 0x100d7b688 */
    *(uint64_t *)(frame + 0x134) = 0x101debd68;  /* 0x100d7b68c */
    *(uint64_t *)(frame + 0x124) = 0x101debd78;  /* 0x100d7b6a0 */
    *(uint64_t *)(frame + 0x114) = 0x101debd88;  /* 0x100d7b6a4 */
    *(uint64_t *)(frame + 0x104) = 0x101debd98;  /* 0x100d7b6b8 */
    *(uint64_t *)(frame + 0xf4) = 0x101debda8;  /* 0x100d7b6bc */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d7b6c0 */
    *(uint64_t *)(frame + 0xe0) = 0x5d;  /* 0x100d7b6c8 */
    *(uint64_t *)(frame + 0xd4) = 0x101dd9c30;  /* 0x100d7b6cc */
    *(uint64_t *)(frame + 0xd0) = 0x5d;  /* 0x100d7b6d0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dd9c30;  /* 0x100d7b6d4 */
    *(uint64_t *)(frame + 0xc0) = 0x5d;  /* 0x100d7b6d8 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d7b6dc */
    *(uint64_t *)(frame + 0xb0) = 0x5d;  /* 0x100d7b6e0 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d7b6e4 */
    *(uint64_t *)(frame + 0xa0) = 0x5d;  /* 0x100d7b6e8 */
    *(uint64_t *)(frame + 0x94) = 0x101debdb8;  /* 0x100d7b6f4 */
    *(uint64_t *)(frame + 0x84) = 0x101debdc8;  /* 0x100d7b700 */
    *(uint64_t *)(frame + 0x74) = 0x101debdd8;  /* 0x100d7b70c */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7b710 */
    *(uint64_t *)(frame + 0x60) = 0x66;  /* 0x100d7b718 */
    *(uint64_t *)(frame + 0x54) = 0x101debde8;  /* 0x100d7b724 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7b728 */
    *(uint64_t *)(frame + 0x40) = 0x63;  /* 0x100d7b730 */
    *(uint64_t *)(frame + 0x34) = 0x101debdf8;  /* 0x100d7b73c */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7b740 */
    *(uint64_t *)(frame + 0x20) = 0x65;  /* 0x100d7b748 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7b74c */
    *(uint64_t *)(frame + 0x10) = 0x66;  /* 0x100d7b750 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7b754 */
    *(uint64_t *)(frame + 0x0) = 0x67;  /* 0x100d7b75c */
    if ((x20 == 0x0 ) goto L_100d7bb34;  /* 0x100d7b764 */
    goto L_100d7b768;  /* 0x100d7b764 */
    *(uint64_t *)(frame + 0x1e0) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7b774 */
    if ((a1 == 0x0 ) goto L_100d7baf0;  /* 0x100d7b784 */
    goto L_100d7b788;  /* 0x100d7b784 */
    *(uint64_t *)(frame + 0x1d0) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7b78c */
    goto *(dispatch_101debce8[*(uint8_t *)(a0 + 0xba5)]);  /* table 101debce8, 64 entries; first: 0x100d7baf0, 0x100d7b7a0, 0x100d7bb10, 0x100d7b7c8, 0x100d7b7e8, 0x100d7bb38 ... */  /* 0x100d7b79c */
    /* 0x100d7b7a4: fmov s8, s0 */
    *(uint64_t *)(frame + 0x1c0) = ((a1 - 0x200) < 0x9b ? 1 : 0);  /* 0x100d7b7b4 */
    if (((a1 - 0x200) < 0x9b ) goto L_100d7b7c8;  /* 0x100d7b7c4 */
    goto L_100d7bb10;  /* 0x100d7b7c4 */
    *(uint64_t *)(frame + 0x1a0) = ((a1 - 0x290) < 0x7 ? 1 : 0);  /* 0x100d7b7d4 */
    if (((a1 - 0x290) < 0x7 ) goto L_100d7bb38;  /* 0x100d7b7e4 */
    goto L_100d7b7e8;  /* 0x100d7b7e4 */
    /* ldrb w8, [x20 + 0x59] (untracked base) */
    *(uint64_t *)(frame + 0x190) = x0;  /* 0x100d7b7ec */
    goto *(dispatch_101debd18[x0]);  /* table 101debd18, 64 entries; first: 0x100d7b920, 0x100d7b804, 0x100d7b820, 0x100d7b878, 0x100d7b83c, 0x100d7b8b4 ... */  /* 0x100d7b800 */
    *(uint64_t *)(frame + 0x170) = (a1 < 0x216 ? 1 : 0);  /* 0x100d7b80c */
    if ((a1 < 0x216 ) goto L_100d7b878;  /* 0x100d7b81c */
    goto L_100d7b820;  /* 0x100d7b81c */
    *(uint64_t *)(frame + 0x160) = (a1 < 0x1 ? 1 : 0);  /* 0x100d7b828 */
    if ((a1 < 0x1 ) goto L_100d7b8b4;  /* 0x100d7b838 */
    goto L_100d7b83c;  /* 0x100d7b838 */
    *(uint64_t *)(frame + 0x150) = (a1 < 0x8 ? 1 : 0);  /* 0x100d7b844 */
    if ((a1 < 0x8 ) goto L_100d7b8f4;  /* 0x100d7b854 */
    goto L_100d7b858;  /* 0x100d7b854 */
    *(uint64_t *)(frame + 0x140) = (a1 == 0x8 ? 1 : 0);  /* 0x100d7b860 */
    if ((a1 == 0x8 ) goto L_100d7b920;  /* 0x100d7b874 */
    goto L_100d7b914;  /* 0x100d7b874 */
    *(uint64_t *)(frame + 0x110) = (a1 < 0x212 ? 1 : 0);  /* 0x100d7b880 */
    if ((a1 < 0x212 ) goto L_100d7b8d4;  /* 0x100d7b890 */
    goto L_100d7b894;  /* 0x100d7b890 */
    *(uint64_t *)(frame + 0x100) = (a1 == 0x212 ? 1 : 0);  /* 0x100d7b89c */
    if ((a1 == 0x212 ) goto L_100d7b920;  /* 0x100d7b8b0 */
    goto L_100d7b914;  /* 0x100d7b8b0 */
    *(uint64_t *)(frame + 0x120) = (a1 == 0x216 ? 1 : 0);  /* 0x100d7b8bc */
    if ((a1 == 0x216 ) goto L_100d7b920;  /* 0x100d7b8d0 */
    goto L_100d7b914;  /* 0x100d7b8d0 */
    *(uint64_t *)(frame + 0xf0) = (a1 == 0x20f ? 1 : 0);  /* 0x100d7b8dc */
    if ((a1 == 0x20f ) goto L_100d7b920;  /* 0x100d7b8f0 */
    goto L_100d7b914;  /* 0x100d7b8f0 */
    *(uint64_t *)(frame + 0x130) = (a1 == 0x1 ? 1 : 0);  /* 0x100d7b8fc */
    if ((a1 == 0x1 ) goto L_100d7b920;  /* 0x100d7b910 */
    goto L_100d7b914;  /* 0x100d7b910 */
    uint64_t t_b92c = sub_100d7bb3c(x20, 0x4, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7b92c */
    uint64_t t_b93c = sub_100d7bcf4(x20, (a1 == 0x213 ? 0x216 : a1), (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7b93c */
    *(uint64_t *)(frame + 0x90) = ((*(uint8_t *)((t_b92c == 0x0 ? t_b93c : t_b92c + 0x10))) == a2 ? 1 : 0);  /* 0x100d7b958 */
    if (((*(uint8_t *)((t_b92c == 0x0 ? t_b93c : t_b92c + 0x10))) == a2 ) goto L_100d7b96c;  /* 0x100d7b968 */
    goto L_100d7b99c;  /* 0x100d7b968 */
    /* 0x100d7b980: fcmp s0, s8 */
    *(uint64_t *)(frame + 0x80) = (t_b92c == 0x0 ? 1 : 0);  /* 0x100d7b988 */
    if ((t_b92c == 0x0 ) goto L_100d7baf0;  /* 0x100d7b998 */
    goto L_100d7b99c;  /* 0x100d7b998 */
    uint64_t v24_b9a8 = (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))) cinc (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14)));  /* 0x100d7b9a8 */
    /* ldr w23, [x20 + 0x13fc] (untracked base) */
    /* [x20 + 0x13fc] = x0 + (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))); (untracked base) */  /* 0x100d7b9b4 */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    /* ldr w9, [x20 + 0x13dc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d7b9c8 */
    if ((x0 == x0 ) goto L_100d7b9e4;  /* 0x100d7b9d8 */
    goto L_100d7b9dc;  /* 0x100d7b9d8 */
    goto L_100d7bab4;  /* 0x100d7b9e0 */
L_100d7b9e4:;
    *(uint64_t *)(frame + 0x50) = (x0 == (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))) ? 1 : 0);  /* 0x100d7b9f0 */
    if ((x0 == (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))) ) goto L_100d7ba24;  /* 0x100d7ba00 */
    goto L_100d7ba04;  /* 0x100d7ba00 */
    goto L_100d7ba28;  /* 0x100d7ba20 */
L_100d7ba24:;
L_100d7ba28:;
    uint64_t v25_ba2c = ((*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))) > (x0 + (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14)))) ? *(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14)) : x0 + (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))));  /* 0x100d7ba2c */
    uint64_t v9_ba40 = (v25_ba2c & (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14)))) * (v25_ba2c & (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))));  /* 0x100d7ba40 */
    /* 0x100d7ba4c: smaddl x0, w8, w10, x9 */
    uint64_t t_ba50 = sub_100d7dc8c(t_b93c, (a1 == 0x213 ? 0x216 : a1), (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7ba50 */
    /* ldr x1, [x20 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))) ? 1 : 0);  /* 0x100d7ba64 */
    if ((x0 == (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))) ) goto L_100d7baa8;  /* 0x100d7ba74 */
    goto L_100d7ba78;  /* 0x100d7ba74 */
    /* ldrsw x8, [x20 + 0x13d8] (untracked base) */
    /* 0x100d7ba88: smull x9, w9, w10 */
    /* 0x100d7ba94: smaddl x2, w8, w10, x9 */
    uint64_t t_ba9c = (uint64_t)_memcpy(t_ba50, x0, (a1 == 0x213 ? 0x216 : a1));  /* 0x100d7ba9c */
    /* ldr x0, [x20 + 0x13e0] (untracked base) */
    uint64_t t_baa4 = sub_100d7dea4(x0, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7baa4 */
    /* [x20 + 0x13dc] = v25_ba2c; (untracked base) */  /* 0x100d7baac */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
L_100d7bab4:;
    /* 0x100d7bab8: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = *(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14));  /* 0x100d7bac0 */
    *(uint64_t *)(x0 + 0x8) = v24_b9a8;  /* 0x100d7bac0 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7bac4 */
    *(uint64_t *)(x0 + 0x10) = (a1 == 0x213 ? 0x216 : a1);  /* 0x100d7bac4 */
    *(uint8_t *)(x0 + 0x10) = a2;  /* 0x100d7bac8 */
    *(uint64_t *)(x0 + 0x11) = 0;  /* 0x100d7bacc */
    *(uint8_t *)(x0 + 0x13) = 0;  /* 0x100d7bad0 */
    *(uint64_t *)(x0 + 0x14) = *(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14));  /* 0x100d7bad4 */
    *(uint64_t *)(x0 + 0x18) = 0;  /* 0x100d7bad8 */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    uint64_t v8_bae8 = (x0 & (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14)))) + (x0 | (*(uint32_t *)((t_b92c == 0x0 ? t_b93c + 0xc : t_b92c + 0x14))));  /* 0x100d7bae8 */
    /* [x20 + 0x13d8] = v8_bae8; (untracked base) */  /* 0x100d7baec */
    return t_baa4;  /* 0x100d7bb0c */
    uint64_t t_bb14 = sub_10182c74c(t_ba50, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7bb14 */
    /* ldrb w8, [x20 + 0x59] (untracked base) */
    *(uint64_t *)(frame + 0x190) = x0;  /* 0x100d7bb1c */
    goto *(*(uint64_t *)((*(uint64_t *)(x0 + 0x110)) + x0));  /* unresolved indirect jump */  /* 0x100d7bb30 */
    uint64_t t_bb34 = sub_10182d2f8(t_bb14, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7bb34 */
    uint64_t t_bb38 = sub_10182cd70(t_bb34, x0, (a1 == 0x213 ? 0x216 : a1), a3, a4, a5);  /* 0x100d7bb38 */
}

// ---- 0x100d7bb3c..0x100d7bcf4 (110 insns) ----
uint64_t sub_100d7bb3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_bcf0;
    uint64_t v11_bc84;
    uint64_t v13_bc24;
L_100d7bb3c:;
    *(uint64_t *)(frame + 0x74) = 0x101dd9c30;  /* 0x100d7bb58 */
    *(uint64_t *)(frame + 0x70) = 0x68;  /* 0x100d7bb60 */
    *(uint64_t *)(frame + 0x64) = 0x101debe08;  /* 0x100d7bb70 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d7bb74 */
    *(uint64_t *)(frame + 0x50) = 0x6a;  /* 0x100d7bb7c */
    *(uint64_t *)(frame + 0x44) = 0x101debe18;  /* 0x100d7bb90 */
    *(uint64_t *)(frame + 0x34) = 0x101debe28;  /* 0x100d7bb94 */
    *(uint64_t *)(frame + 0x24) = 0x101debe38;  /* 0x100d7bba8 */
    *(uint64_t *)(frame + 0x14) = 0x101debe48;  /* 0x100d7bbac */
    *(uint64_t *)(frame + 0x4) = 0x101debe58;  /* 0x100d7bbb8 */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(a0 + 0x13d8)) < 0x1 ? 1 : 0);  /* 0x100d7bbc4 */
    if (((*(uint32_t *)(a0 + 0x13d8)) < 0x1 ) goto L_100d7bce0;  /* 0x100d7bbd8 */
    goto L_100d7bbdc;  /* 0x100d7bbd8 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x13d8)) > (*(uint32_t *)(a0 + 0x13d8)) ? 1 : 0);  /* 0x100d7bbec */
    if (((*(uint32_t *)(a0 + 0x13d8)) > (*(uint32_t *)(a0 + 0x13d8)) ) goto L_100d7bcf0;  /* 0x100d7bc00 */
    goto L_100d7bc04;  /* 0x100d7bc00 */
    *(uint64_t *)(frame + 0x30) = ((*(uint32_t *)((*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) madd 0x1c)) == a1 ? 1 : 0);  /* 0x100d7bc1c */
    uint64_t v13_bc24 = dispatch_table_101debe28[((*(uint32_t *)((*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) madd 0x1c)) == a1 ? 1 : 0)];  /* 0x100d7bc24 */
    goto *(v13_bc24);  /* unresolved indirect jump */  /* 0x100d7bc2c */
    /* 0x100d7bc38: ccmp w13, w2, #4, eq */
    *(uint64_t *)(frame + 0x20) = (a1 == 0x4 ? 1 : 0);  /* 0x100d7bc40 */
    if ((a1 == 0x4 ) goto L_100d7bc9c;  /* 0x100d7bc50 */
    goto L_100d7bc54;  /* 0x100d7bc50 */
    *(uint64_t *)(frame + 0x0) = ((*(uint32_t *)(a0 + 0x13d8)) < 0x2 ? 1 : 0);  /* 0x100d7bc60 */
    if (((*(uint32_t *)(a0 + 0x13d8)) < 0x2 ) goto L_100d7bce0;  /* 0x100d7bc70 */
    goto L_100d7bc74;  /* 0x100d7bc70 */
    uint64_t v11_bc84 = (*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8)) + (*(uint32_t *)(a0 + 0x13d8));  /* 0x100d7bc84 */
    *(uint64_t *)(frame + 0x40) = ((*(uint32_t *)(a0 + 0x13d8)) > (*(uint32_t *)(a0 + 0x13d8)) ? 1 : 0);  /* 0x100d7bc88 */
    if (((*(uint32_t *)(a0 + 0x13d8)) > (*(uint32_t *)(a0 + 0x13d8)) ) goto L_100d7bcf0;  /* 0x100d7bc98 */
    goto L_100d7bc04;  /* 0x100d7bc98 */
    /* 0x100d7bca0: ccmp w13, w2, #4, eq */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x3 ? 1 : 0);  /* 0x100d7bca8 */
    if ((a1 == 0x3 ) goto L_100d7bce0;  /* 0x100d7bcb8 */
    goto L_100d7bcbc;  /* 0x100d7bcb8 */
    *(uint64_t *)(frame + 0x60) = ((v11_bc84 & 0xffffffff) < 0x1 ? 1 : 0);  /* 0x100d7bccc */
    if (((v11_bc84 & 0xffffffff) < 0x1 ) goto L_100d7bce0;  /* 0x100d7bcdc */
    goto L_100d7bbdc;  /* 0x100d7bcdc */
    return 0x0;  /* 0x100d7bcec */
    uint64_t t_bcf0 = sub_10182d72c(0x0, a1, a2, a3, a4, a5);  /* 0x100d7bcf0 */
}

// ---- 0x100d7bcf4..0x100d7bf90 (167 insns) ----
uint64_t sub_100d7bcf4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_bf34;
L_100d7bcf4:;
    *(uint64_t *)(frame + 0x64) = 0x101debe68;  /* 0x100d7bd0c */
    *(uint64_t *)(frame + 0x60) = ((*(uint32_t *)(0x102081814)) == 0x0 ? 1 : 0);  /* 0x100d7bd24 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d7bd38 */
    *(uint64_t *)(frame + 0x50) = 0x72;  /* 0x100d7bd40 */
    *(uint64_t *)(frame + 0x44) = 0x101debe78;  /* 0x100d7bd4c */
    *(uint64_t *)(frame + 0x34) = 0x101debe88;  /* 0x100d7bd58 */
    *(uint64_t *)(frame + 0x24) = 0x101debe98;  /* 0x100d7bd64 */
    *(uint64_t *)(frame + 0x14) = 0x101debea8;  /* 0x100d7bd70 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7bd74 */
    *(uint64_t *)(frame + 0x0) = 0x78;  /* 0x100d7bd7c */
    if (((*(uint32_t *)(0x102081814)) == 0x0 ) goto L_100d7be0c;  /* 0x100d7bd84 */
    goto L_100d7bd88;  /* 0x100d7bd84 */
    *(uint64_t *)(0x102081814) = 0x1;  /* 0x100d7bd8c */
    *(uint64_t *)(frame + 0x40) = ((a1 | 0xffff0fff) == 0x1 ? 1 : 0);  /* 0x100d7bda0 */
    if (((a1 | 0xffff0fff) == 0x1 ) goto L_100d7bef8;  /* 0x100d7bdb0 */
    goto L_100d7bdb4;  /* 0x100d7bdb0 */
    /* 0x100d7bdb8: ror w8, w8, #0xc */
    *(uint64_t *)(frame + 0x30) = ((a1 - 0x1) < 0x8 ? 1 : 0);  /* 0x100d7bdc4 */
    if (((a1 - 0x1) < 0x8 ) goto L_100d7bdd8;  /* 0x100d7bdd4 */
    goto L_100d7bf34;  /* 0x100d7bdd4 */
    *(uint64_t *)(frame + 0x10) = (0x8b >> (a1 - 0x1)) & 0x1;  /* 0x100d7bde4 */
    goto *(dispatch_101debea8[(0x8b >> (a1 - 0x1)) & 0x1]);  /* table 101debea8, 64 entries; first: 0x100d7bf34, 0x100d7bdfc, 0x100d7bf70, 0x100d7bf78, 0x100d7bfdc, 0x100d7c01c ... */  /* 0x100d7bdf8 */
    goto L_100d7bf20;  /* 0x100d7be08 */
L_100d7be0c:;
    *(uint64_t *)(0x101dba490) = 0x9c6ced7;  /* 0x100d7be40 */
    *(uint64_t *)(0x101dba490 + 0x8) = w12 ^ 0xac3cb0a1;  /* 0x100d7be40 */
    *(uint64_t *)(0x101dba490 + 0x8) = (0x5ec20dc0 | ~ 0x5ec20d57) & (0x5ec20d57 | ~ 0x5ec20dc0);  /* 0x100d7be6c */
    *(uint64_t *)(0x101dba490 + 0x10) = w12 ^ 0x499c791d;  /* 0x100d7be6c */
    *(uint64_t *)(0x101dba490 + 0x10) = (0x7df66681 & ~ 0x7df66616) | (0x7df66616 & ~ 0x7df66681);  /* 0x100d7be94 */
    *(uint64_t *)(0x101dba490 + 0x18) = w12 ^ 0xea196379;  /* 0x100d7be94 */
    *(uint64_t *)(0x101dba490 + 0x18) = 0x97;  /* 0x100d7bec8 */
    *(uint64_t *)(0x101dba490 + 0x20) = (0x6bed24e0 & ~ 0x101dba470) | (0x101dba470 & ~ 0x6bed24e0) ^ 0x353d4313;  /* 0x100d7bec8 */
    *(uint64_t *)(*(uint32_t *)(0x101dba490 + a1 - 0x1)) = 0x1;  /* 0x100d7bed0 */
    *(uint64_t *)(frame + 0x40) = ((a1 | 0xffff0fff) == 0x1 ? 1 : 0);  /* 0x100d7bee4 */
    if (((a1 | 0xffff0fff) == 0x1 ) goto L_100d7bef8;  /* 0x100d7bef4 */
    goto L_100d7bdb4;  /* 0x100d7bef4 */
    *(uint64_t *)(frame + 0x20) = ((a1 & 0xfffffe00) + (a1 | 0xfffffe00) < 0x9b ? 1 : 0);  /* 0x100d7bf0c */
    if (((a1 & 0xfffffe00) + (a1 | 0xfffffe00) < 0x9b ) goto L_100d7bf20;  /* 0x100d7bf1c */
    goto L_100d7bf34;  /* 0x100d7bf1c */
L_100d7bf20:;
    return (a0 + (a1 & 0xfffffe00) + (a1 | 0xfffffe00)) + 0x104;  /* 0x100d7bf30 */
    uint64_t t_bf34 = sub_10182da8c((a0 + (a1 & 0xfffffe00) + (a1 | 0xfffffe00)) + 0x104, a1, a2, a3, a4, a5);  /* 0x100d7bf34 */
    *(uint64_t *)(frame + 0x74) = 0x101debeb8;  /* 0x100d7bf44 */
    *(uint64_t *)(frame + 0x70) = *(uint8_t *)(t_bf34 + 0xba5);  /* 0x100d7bf50 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7bf5c */
    *(uint64_t *)(frame + 0x60) = 0x7a;  /* 0x100d7bf64 */
    goto *(dispatch_101debeb8[*(uint8_t *)(t_bf34 + 0xba5)]);  /* table 101debeb8, 64 entries; first: 0x100d7bf70, 0x100d7bf78, 0x100d7bfdc, 0x100d7c01c, 0x100d7c028, 0x100d7bffc ... */  /* 0x100d7bf6c */
    return t_bf34;  /* 0x100d7bf74 */
L_100d7bf78:;
    /* 0x100d7bf7c: movi d0, #0000000000000000 */
    /* 0x100d7bf80: fmov s1, #1.00000000 */
    /* 0x100d7bf84: fcsel s0, s1, s0, ne */
    goto L_100d7b5b0;  /* 0x100d7bf8c */
}

// ---- 0x100d7bf90..0x100d7c030 (40 insns) ----
uint64_t sub_100d7bf90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_c028;
    uint64_t t_c02c;
L_100d7bf90:;
    *(uint64_t *)(frame + 0x24) = 0x101debec8;  /* 0x100d7bfa8 */
    *(uint64_t *)(frame + 0x20) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7bfb4 */
    *(uint64_t *)(frame + 0x14) = 0x101debed8;  /* 0x100d7bfc4 */
    *(uint64_t *)(frame + 0x4) = 0x101debee8;  /* 0x100d7bfd0 */
    if ((a1 == 0x0 ) goto L_100d7c01c;  /* 0x100d7bfd8 */
    goto L_100d7bfdc;  /* 0x100d7bfd8 */
    *(uint64_t *)(frame + 0x10) = ((a1 - 0x200) < 0x9b ? 1 : 0);  /* 0x100d7bfe8 */
    if (((a1 - 0x200) < 0x9b ) goto L_100d7bffc;  /* 0x100d7bff8 */
    goto L_100d7c028;  /* 0x100d7bff8 */
    *(uint64_t *)(frame + 0x0) = ((a4 - 0x200) < 0x201 ? 1 : 0);  /* 0x100d7c008 */
    if (((a4 - 0x200) < 0x201 ) goto L_100d7c02c;  /* 0x100d7c018 */
    goto L_100d7c01c;  /* 0x100d7c018 */
    return a0;  /* 0x100d7c024 */
    uint64_t t_c028 = sub_10182e624(a0, a1, a2, a3, a4, a5);  /* 0x100d7c028 */
    uint64_t t_c02c = sub_10182eb44(t_c028, a1, a2, a3, a4, a5);  /* 0x100d7c02c */
}

// ---- 0x100d7c030..0x100d7c3b8 (226 insns) ----
uint64_t sub_100d7c030(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x140];
    uint64_t t_c23c;
    uint64_t t_c320;
    uint64_t t_c358;
    uint64_t t_c360;
    uint64_t t_c3b4;
    uint64_t v23_c2fc;
    uint64_t v9_c310;
L_100d7c030:;
    *(uint64_t *)(frame + 0xe4) = 0x101debef8;  /* 0x100d7c05c */
    *(uint64_t *)(frame + 0xe0) = (x19 == 0x0 ? 1 : 0);  /* 0x100d7c078 */
    *(uint64_t *)(frame + 0xd4) = 0x101debf08;  /* 0x100d7c07c */
    *(uint64_t *)(frame + 0xc4) = 0x101debf18;  /* 0x100d7c090 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d7c094 */
    *(uint64_t *)(frame + 0xb0) = 0x84;  /* 0x100d7c09c */
    *(uint64_t *)(frame + 0xa4) = 0x101debf28;  /* 0x100d7c0a8 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d7c0ac */
    *(uint64_t *)(frame + 0x90) = 0x86;  /* 0x100d7c0b4 */
    *(uint64_t *)(frame + 0x84) = 0x101debf38;  /* 0x100d7c0c0 */
    *(uint64_t *)(frame + 0x74) = 0x101debf48;  /* 0x100d7c0cc */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7c0d0 */
    *(uint64_t *)(frame + 0x60) = 0x8e;  /* 0x100d7c0d8 */
    *(uint64_t *)(frame + 0x54) = 0x101debf58;  /* 0x100d7c0e4 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7c0e8 */
    *(uint64_t *)(frame + 0x40) = 0x8b;  /* 0x100d7c0f0 */
    *(uint64_t *)(frame + 0x34) = 0x101debf68;  /* 0x100d7c0fc */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7c100 */
    *(uint64_t *)(frame + 0x20) = 0x8d;  /* 0x100d7c108 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7c10c */
    *(uint64_t *)(frame + 0x10) = 0x8e;  /* 0x100d7c110 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7c114 */
    *(uint64_t *)(frame + 0x0) = 0x8f;  /* 0x100d7c11c */
    if ((x19 == 0x0 ) goto L_100d7c3b4;  /* 0x100d7c124 */
    goto L_100d7c128;  /* 0x100d7c124 */
    *(uint64_t *)(frame + 0xd0) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7c12c */
    goto *(dispatch_101debf08[*(uint8_t *)(a0 + 0xba5)]);  /* table 101debf08, 64 entries; first: 0x100d7c398, 0x100d7c140, 0x100d7c16c, 0x100d7c1d8, 0x100d7c230, 0x100d7c190 ... */  /* 0x100d7c13c */
    /* 0x100d7c140: fmov s9, s1 */
    /* 0x100d7c144: fmov s8, s0 */
    /* 0x100d7c14c: fmov s0, w8 */
    /* 0x100d7c150: fcmp s8, s0 */
    *(uint64_t *)(frame + 0xc0) = (x19 > 0x0 ? 1 : 0);  /* 0x100d7c158 */
    if ((x19 > 0x0 ) goto L_100d7c1d8;  /* 0x100d7c168 */
    goto L_100d7c16c;  /* 0x100d7c168 */
    /* 0x100d7c170: fmov s0, w8 */
    /* 0x100d7c174: fcmp s9, s0 */
    *(uint64_t *)(frame + 0xa0) = (x19 > 0x0 ? 1 : 0);  /* 0x100d7c17c */
    if ((x19 > 0x0 ) goto L_100d7c190;  /* 0x100d7c18c */
    goto L_100d7c230;  /* 0x100d7c18c */
    /* 0x100d7c190: fcmp s9, #0.0 */
    /* 0x100d7c198: fcvtzs w9, s9 */
    /* 0x100d7c19c: fcvtzs s0, s9 */
    /* 0x100d7c1a0: scvtf s0, s0 */
    /* 0x100d7c1a4: fcmp s0, s9 */
    /* 0x100d7c1d0: scvtf s9, w8 */
    goto L_100d7c230;  /* 0x100d7c1d4 */
L_100d7c1d8:;
    /* 0x100d7c1d8: fcmp s8, #0.0 */
    /* 0x100d7c1e0: fcvtzs w9, s8 */
    /* 0x100d7c1e4: fcvtzs s0, s8 */
    /* 0x100d7c1e8: scvtf s0, s0 */
    /* 0x100d7c1ec: fcmp s0, s8 */
    /* 0x100d7c208: scvtf s8, w8 */
    /* 0x100d7c210: fmov s0, w8 */
    /* 0x100d7c214: fcmp s9, s0 */
    *(uint64_t *)(frame + 0xa0) = (x19 > 0x0 ? 1 : 0);  /* 0x100d7c21c */
    if ((x19 > 0x0 ) goto L_100d7c190;  /* 0x100d7c22c */
    goto L_100d7c230;  /* 0x100d7c22c */
L_100d7c230:;
    uint64_t t_c23c = sub_100d7bb3c(x19, 0x1, -1, a3, a4, a5);  /* 0x100d7c23c */
    /* 0x100d7c264: fcmp s0, s8 */
    /* 0x100d7c26c: fcmp s1, s9 */
    *(uint64_t *)(frame + 0x80) = (t_c23c != 0x0 ? 0 : (t_c23c == 0x0 ? 1 : 0));  /* 0x100d7c274 */
    goto *(dispatch_101debf38[(t_c23c != 0x0 ? 0 : (t_c23c == 0x0 ? 1 : 0))]);  /* table 101debf38, 64 entries; first: 0x100d7c288, 0x100d7c398, 0x100d7c2bc, 0x100d7c2c4, 0x100d7c2e4, 0x100d7c2f4 ... */  /* 0x100d7c284 */
    /* ldr w21, [x19 + 0x13fc] (untracked base) */
    /* [x19 + 0x13fc] = x0 + (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))); (untracked base) */  /* 0x100d7c290 */
    /* ldr w22, [x19 + 0x13f8] (untracked base) */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* ldr w9, [x19 + 0x13dc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d7c2a8 */
    if ((x0 == x0 ) goto L_100d7c2c4;  /* 0x100d7c2b8 */
    goto L_100d7c2bc;  /* 0x100d7c2b8 */
    goto L_100d7c370;  /* 0x100d7c2c0 */
L_100d7c2c4:;
    *(uint64_t *)(frame + 0x50) = (x0 == (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))) ? 1 : 0);  /* 0x100d7c2d0 */
    if ((x0 == (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))) ) goto L_100d7c2f4;  /* 0x100d7c2e0 */
    goto L_100d7c2e4;  /* 0x100d7c2e0 */
    goto L_100d7c2f8;  /* 0x100d7c2f0 */
L_100d7c2f4:;
L_100d7c2f8:;
    uint64_t v23_c2fc = ((*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))) > (x0 + (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10)))) ? *(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10)) : x0 + (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))));  /* 0x100d7c2fc */
    uint64_t v9_c310 = (v23_c2fc & (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10)))) * (v23_c2fc & (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))));  /* 0x100d7c310 */
    /* 0x100d7c31c: smaddl x0, w8, w10, x9 */
    uint64_t t_c320 = sub_100d7dc8c(t_c23c, 0x1, -1, a3, a4, a5);  /* 0x100d7c320 */
    /* ldr x1, [x19 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))) ? 1 : 0);  /* 0x100d7c334 */
    if ((x0 == (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))) ) goto L_100d7c364;  /* 0x100d7c344 */
    goto L_100d7c348;  /* 0x100d7c344 */
    /* ldrsw x8, [x19 + 0x13d8] (untracked base) */
    uint64_t t_c358 = (uint64_t)_memcpy(t_c320, x0, (x0 << (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10)))) - x0);  /* 0x100d7c358 */
    /* ldr x0, [x19 + 0x13e0] (untracked base) */
    uint64_t t_c360 = sub_100d7dea4(x0, x0, (x0 << (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10)))) - x0, a3, a4, a5);  /* 0x100d7c360 */
    /* [x19 + 0x13dc] = v23_c2fc; (untracked base) */  /* 0x100d7c368 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
L_100d7c370:;
    /* 0x100d7c374: smaddl x8, w8, w9, x20 */
    /* 0x100d7c378: movi v0.2s, #1 */
    *(uint64_t *)(x0) = *(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10));  /* 0x100d7c37c */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7c380 */
    *(uint64_t *)(x0 + 0xc) = *(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10));  /* 0x100d7c384 */
    *(uint64_t *)(x0 + 0x14) = *(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10));  /* 0x100d7c384 */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100d7c388 */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d7c388 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* [x19 + 0x13d8] = x0 + (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10))); (untracked base) */  /* 0x100d7c394 */
    return t_c360;  /* 0x100d7c3b0 */
    uint64_t t_c3b4 = sub_10182f49c(t_c360, x0, (x0 << (*(uint32_t *)((t_c23c == 0x0 ? x19 + 0xe4 : t_c23c + 0x10)))) - x0, a3, a4, a5);  /* 0x100d7c3b4 */
}

// ---- 0x100d7c3b8..0x100d7ccb8 (576 insns) ----
uint64_t sub_100d7c3b8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1e0];
    uint64_t t_ca18;
    uint64_t t_ca94;
    uint64_t t_cb0c;
    uint64_t t_cb88;
    uint64_t t_cc14;
    uint64_t t_cc4c;
    uint64_t t_cc54;
    uint64_t t_ccb4;
L_100d7c3b8:;
    *(uint64_t *)(frame + 0x184) = 0x101debf78;  /* 0x100d7c3f0 */
    *(uint64_t *)(frame + 0x180) = ((*(uint32_t *)(0x102081818)) == 0x0 ? 1 : 0);  /* 0x100d7c418 */
    *(uint64_t *)(frame + 0x174) = 0x101dd9c30;  /* 0x100d7c41c */
    *(uint64_t *)(frame + 0x170) = 0x91;  /* 0x100d7c424 */
    *(uint64_t *)(frame + 0x164) = 0x101debf88;  /* 0x100d7c430 */
    *(uint64_t *)(frame + 0x154) = 0x101dd9c30;  /* 0x100d7c434 */
    *(uint64_t *)(frame + 0x150) = 0x94;  /* 0x100d7c43c */
    *(uint64_t *)(frame + 0x144) = 0x101debf98;  /* 0x100d7c448 */
    *(uint64_t *)(frame + 0x134) = 0x101debfa8;  /* 0x100d7c454 */
    *(uint64_t *)(frame + 0x124) = 0x101debfb8;  /* 0x100d7c460 */
    *(uint64_t *)(frame + 0x114) = 0x101debfc8;  /* 0x100d7c46c */
    *(uint64_t *)(frame + 0x104) = 0x101dd9c30;  /* 0x100d7c470 */
    *(uint64_t *)(frame + 0x100) = 0x9a;  /* 0x100d7c478 */
    *(uint64_t *)(frame + 0xf4) = 0x101debfd8;  /* 0x100d7c484 */
    *(uint64_t *)(frame + 0xe4) = 0x101debfe8;  /* 0x100d7c490 */
    *(uint64_t *)(frame + 0xd4) = 0x101debff8;  /* 0x100d7c49c */
    *(uint64_t *)(frame + 0xc4) = 0x101dec008;  /* 0x100d7c4a8 */
    *(uint64_t *)(frame + 0xb4) = 0x101dec018;  /* 0x100d7c4b4 */
    *(uint64_t *)(frame + 0xa4) = 0x101dec028;  /* 0x100d7c4c0 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d7c4c4 */
    *(uint64_t *)(frame + 0x90) = 0xa1;  /* 0x100d7c4cc */
    *(uint64_t *)(frame + 0x84) = 0x101dec038;  /* 0x100d7c4d8 */
    *(uint64_t *)(frame + 0x74) = 0x101dec048;  /* 0x100d7c4e4 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7c4e8 */
    *(uint64_t *)(frame + 0x60) = 0xa9;  /* 0x100d7c4f0 */
    *(uint64_t *)(frame + 0x54) = 0x101dec058;  /* 0x100d7c4fc */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7c500 */
    *(uint64_t *)(frame + 0x40) = 0xa6;  /* 0x100d7c508 */
    *(uint64_t *)(frame + 0x34) = 0x101dec068;  /* 0x100d7c514 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7c518 */
    *(uint64_t *)(frame + 0x20) = 0xa8;  /* 0x100d7c520 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7c524 */
    *(uint64_t *)(frame + 0x10) = 0xa9;  /* 0x100d7c528 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7c52c */
    *(uint64_t *)(frame + 0x0) = 0xaa;  /* 0x100d7c534 */
    if (((*(uint32_t *)(0x102081818)) == 0x0 ) goto L_100d7c568;  /* 0x100d7c53c */
    goto L_100d7c540;  /* 0x100d7c53c */
    *(uint64_t *)(0x102081818) = 0x1;  /* 0x100d7c544 */
    *(uint64_t *)(frame + 0x160) = (x22 == 0x0 ? 1 : 0);  /* 0x100d7c554 */
    if ((x22 == 0x0 ) goto L_100d7ccb4;  /* 0x100d7c564 */
    goto L_100d7c964;  /* 0x100d7c564 */
    *(uint8_t *)(0x101dba4e0) = 0x5b;  /* 0x100d7c584 */
    *(uint8_t *)(0x101dba4e0 + 0x1) = 0xdf & (0xa6 | ~ 0xcf);  /* 0x100d7c5a0 */
    *(uint8_t *)(0x101dba4e0 + 0x2) = 0x7f;  /* 0x100d7c5b8 */
    *(uint8_t *)(0x101dba4e0 + 0x3) = (0x2b & ~ 0x76) | 0x54;  /* 0x100d7c5d4 */
    *(uint8_t *)(0x101dba4e0 + 0x4) = (0x7a & ~ 0x5a) | 0x0;  /* 0x100d7c5f0 */
    *(uint8_t *)(0x101dba4e0 + 0x5) = 0x53;  /* 0x100d7c600 */
    *(uint8_t *)(0x101dba4e0 + 0x6) = 0x2 | (0x8d & ~ 0x7);  /* 0x100d7c620 */
    *(uint8_t *)(0x101dba4e0 + 0x7) = (0x85 & ~ 0x57) | 0x52 ^ 0xa2;  /* 0x100d7c63c */
    *(uint8_t *)(0x101dba4e0 + 0x8) = 0x6f;  /* 0x100d7c650 */
    *(uint8_t *)(0x101dba4e0 + 0x9) = 0x72;  /* 0x100d7c660 */
    *(uint8_t *)(0x101dba4e0 + 0xa) = 0x2b;  /* 0x100d7c670 */
    *(uint8_t *)(0x101dba4e0 + 0xb) = 0x4c;  /* 0x100d7c680 */
    *(uint8_t *)(0x101dba4e0 + 0xc) = (0x28 & ~ 0x61) | 0x41 ^ 0x2c;  /* 0x100d7c6a4 */
    *(uint8_t *)(0x101dba4e0 + 0xd) = 0x7a;  /* 0x100d7c6c0 */
    *(uint8_t *)(0x101dba4e0 + 0xe) = 0x74;  /* 0x100d7c6d0 */
    *(uint8_t *)(0x101dba4e0 + 0xf) = (0xec | ~ 0x33) & 0x33;  /* 0x100d7c6ec */
    *(uint8_t *)(0x101dba4e0 + 0x10) = 0x43;  /* 0x100d7c6fc */
    *(uint8_t *)(0x101dba4e0 + 0x11) = (0xc9 & ~ 0x39) | 0x30 ^ 0x9c;  /* 0x100d7c71c */
    *(uint8_t *)(0x101dba4e0 + 0x12) = 0x69;  /* 0x100d7c72c */
    *(uint8_t *)(0x101dba4e0 + 0x13) = 0x63;  /* 0x100d7c73c */
    *(uint8_t *)(0x101dba4e0 + 0x14) = 0xa4;  /* 0x100d7c754 */
    *(uint8_t *)(0x101dba4e0 + 0x15) = 0x20;  /* 0x100d7c760 */
    *(uint8_t *)(0x101dba4e0 + 0x16) = (0xd7 & ~ 0x12) | 0x0 ^ 0xa4;  /* 0x100d7c77c */
    *(uint8_t *)(0x101dba4e0 + 0x17) = 0x6c;  /* 0x100d7c78c */
    *(uint8_t *)(0x101dba4e0 + 0x18) = 0x69;  /* 0x100d7c798 */
    *(uint8_t *)(0x101dba4e0 + 0x19) = 0x61;  /* 0x100d7c7a4 */
    *(uint8_t *)(0x101dba4e0 + 0x1a) = 0x82;  /* 0x100d7c7c0 */
    *(uint8_t *)(0x101dba4e0 + 0x1b) = 0x65;  /* 0x100d7c7d0 */
    *(uint8_t *)(0x101dba4e0 + 0x1c) = 0x64;  /* 0x100d7c7dc */
    *(uint8_t *)(0x101dba4e0 + 0x1d) = 0x20;  /* 0x100d7c7ec */
    *(uint8_t *)(0x101dba4e0 + 0x1e) = 0x69;  /* 0x100d7c7fc */
    *(uint8_t *)(0x101dba4e0 + 0x1f) = 0x91;  /* 0x100d7c808 */
    *(uint8_t *)(0x101dba4e0 + 0x20) = (0x90 & ~ 0x88) | 0x8 ^ 0x6c;  /* 0x100d7c82c */
    *(uint8_t *)(0x101dba4e0 + 0x21) = (0x47 & ~ 0x28) | 0x28;  /* 0x100d7c848 */
    *(uint8_t *)(0x101dba4e0 + 0x22) = 0x3e;  /* 0x100d7c85c */
    *(uint8_t *)(0x101dba4e0 + 0x23) = 0x52;  /* 0x100d7c86c */
    *(uint8_t *)(0x101dba4e0 + 0x24) = 0xfffffffffffffff9;  /* 0x100d7c880 */
    *(uint8_t *)(0x101dba4e0 + 0x25) = 0x67;  /* 0x100d7c890 */
    *(uint8_t *)(0x101dba4e0 + 0x26) = 0x68;  /* 0x100d7c89c */
    *(uint8_t *)(0x101dba4e0 + 0x27) = 0x74;  /* 0x100d7c8ac */
    *(uint8_t *)(0x101dba4e0 + 0x28) = 0x20;  /* 0x100d7c8bc */
    *(uint8_t *)(0x101dba4e0 + 0x29) = 0x43;  /* 0x100d7c8c8 */
    *(uint8_t *)(0x101dba4e0 + 0x2a) = 0x7c;  /* 0x100d7c8dc */
    *(uint8_t *)(0x101dba4e0 + 0x2b) = 0xffffff69;  /* 0x100d7c8e8 */
    *(uint8_t *)(0x101dba4e0 + 0x2c) = 0x63;  /* 0x100d7c8f8 */
    *(uint8_t *)(0x101dba4e0 + 0x2d) = (0x27 & ~ 0xd3) | 0xd0 ^ 0xffffff9f;  /* 0x100d7c918 */
    *(uint8_t *)(0x101dba4e0 + 0x2e) = 0xb;  /* 0x100d7c92c */
    *(uint8_t *)(0x101dba4e0 + 0x2f) = 0x0;  /* 0x100d7c938 */
    *(uint64_t *)(dispatch_table_101debf88[(x22 == 0x0 ? 1 : 0)]) = 0x1;  /* 0x100d7c940 */
    *(uint64_t *)(frame + 0x160) = (x22 == 0x0 ? 1 : 0);  /* 0x100d7c950 */
    if ((x22 == 0x0 ) goto L_100d7ccb4;  /* 0x100d7c960 */
    goto L_100d7c964;  /* 0x100d7c960 */
    *(uint64_t *)(frame + 0x140) = (a1 > 0x4 ? 1 : 0);  /* 0x100d7c96c */
    if ((a1 > 0x4 ) goto L_100d7cb88;  /* 0x100d7c980 */
    goto L_100d7c984;  /* 0x100d7c980 */
    *(uint64_t *)(frame + 0x130) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7c988 */
    goto *(dispatch_101debfa8[*(uint8_t *)(a0 + 0xba5)]);  /* table 101debfa8, 64 entries; first: 0x100d7cc98, 0x100d7c99c, 0x100d7ca0c, 0x100d7c9d0, 0x100d7ca04, 0x100d7ca0c ... */  /* 0x100d7c998 */
    *(uint64_t *)(frame + 0x120) = (a1 != 0x0 ? 1 : 0) | (*(uint8_t *)(a0 + 0x51)) ^ 0x1 ^ 0x1 & 0x1;  /* 0x100d7c9b8 */
    goto *(dispatch_101debfb8[(a1 != 0x0 ? 1 : 0) | (*(uint8_t *)(a0 + 0x51)) ^ 0x1 ^ 0x1 & 0x1]);  /* table 101debfb8, 64 entries; first: 0x100d7ca0c, 0x100d7c9d0, 0x100d7ca04, 0x100d7ca0c, 0x100d7ca50, 0x100d7cc98 ... */  /* 0x100d7c9cc */
    *(uint64_t *)(frame + 0x110) = (a2 + (*(uint8_t *)(a0 + 0xb63)) ^ a2 ^ 0x1) - (a2 & (*(uint8_t *)(a0 + 0xb63))) & 0x1;  /* 0x100d7c9ec */
    goto *(dispatch_101debfc8[(a2 + (*(uint8_t *)(a0 + 0xb63)) ^ a2 ^ 0x1) - (a2 & (*(uint8_t *)(a0 + 0xb63))) & 0x1]);  /* table 101debfc8, 64 entries; first: 0x100d7ca04, 0x100d7ca0c, 0x100d7ca50, 0x100d7cc98, 0x100d7cb8c, 0x100d7ca88 ... */  /* 0x100d7ca00 */
    *(uint8_t *)(a0 + 0xb63) = 0;  /* 0x100d7ca04 */
    uint64_t t_ca18 = sub_100d7bb3c(x22, 0x3, 0x1, a3, a4, a5);  /* 0x100d7ca18 */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)((t_ca18 == 0x0 ? (x22 + 0x1) + 0xe8 : t_ca18 + 0x10))) == a2 ? 1 : 0);  /* 0x100d7ca3c */
    if (((*(uint8_t *)((t_ca18 == 0x0 ? (x22 + 0x1) + 0xe8 : t_ca18 + 0x10))) == a2 ) goto L_100d7cc98;  /* 0x100d7ca4c */
    goto L_100d7ca50;  /* 0x100d7ca4c */
    *(uint64_t *)(frame + 0xe0) = (a2 & (0x1 | (*(uint8_t *)(a0 + 0x51)) ^ 0x1) ^ 0x1) & 0x1;  /* 0x100d7ca70 */
    goto *(dispatch_101debfe8[(a2 & (0x1 | (*(uint8_t *)(a0 + 0x51)) ^ 0x1) ^ 0x1) & 0x1]);  /* table 101debfe8, 64 entries; first: 0x100d7cb8c, 0x100d7ca88, 0x100d7cab4, 0x100d7cacc, 0x100d7cb8c, 0x100d7cae4 ... */  /* 0x100d7ca84 */
    uint64_t t_ca94 = sub_100d7bb3c(x22, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7ca94 */
    *(uint64_t *)(frame + 0xd0) = (t_ca94 == 0x0 ? 1 : 0);  /* 0x100d7caa0 */
    if ((t_ca94 == 0x0 ) goto L_100d7cacc;  /* 0x100d7cab0 */
    goto L_100d7cab4;  /* 0x100d7cab0 */
    *(uint64_t *)(frame + 0xc0) = *(uint8_t *)(t_ca94 + 0x10);  /* 0x100d7cab8 */
    goto *(dispatch_101dec008[*(uint8_t *)(t_ca94 + 0x10)]);  /* table 101dec008, 64 entries; first: 0x100d7cb8c, 0x100d7cae4, 0x100d7cb8c, 0x100d7cae4, 0x100d7cb04, 0x100d7cb38 ... */  /* 0x100d7cac8 */
    /* ldrb w8, [x22 + 0xff] (untracked base) */
    *(uint64_t *)(frame + 0xb0) = x0;  /* 0x100d7cad0 */
    goto *(dispatch_101dec018[x0]);  /* table 101dec018, 64 entries; first: 0x100d7cb8c, 0x100d7cae4, 0x100d7cb04, 0x100d7cb38, 0x100d7cb60, 0x100d7ccb4 ... */  /* 0x100d7cae0 */
    /* ldr w8, [x22 + 0x27f4] (untracked base) */
    *(uint64_t *)(frame + 0xa0) = (x0 == 0x80 ? 1 : 0);  /* 0x100d7caf0 */
    if ((x0 == 0x80 ) goto L_100d7cb38;  /* 0x100d7cb00 */
    goto L_100d7cb04;  /* 0x100d7cb00 */
    uint64_t t_cb0c = sub_100d7ccb8(0x101dba4e0, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7cb0c */
    *(uint8_t *)(a0 + 0xb63) = 0x1;  /* 0x100d7cb14 */
    *(uint64_t *)(frame + 0x80) = (x22 == 0x0 ? 1 : 0);  /* 0x100d7cb24 */
    if ((x22 == 0x0 ) goto L_100d7ccb4;  /* 0x100d7cb34 */
    goto L_100d7cb60;  /* 0x100d7cb34 */
    *(uint8_t *)(a0 + 0xb63) = 0x1;  /* 0x100d7cb3c */
    *(uint64_t *)(frame + 0x80) = (x22 == 0x0 ? 1 : 0);  /* 0x100d7cb4c */
    if ((x22 == 0x0 ) goto L_100d7ccb4;  /* 0x100d7cb5c */
    goto L_100d7cb60;  /* 0x100d7cb5c */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x100d7cb6c */
    goto L_100d7c984;  /* dispatch[0] */  /* 0x100d7cb84 */
    uint64_t t_cb88 = sub_10182f8b4(t_cb0c, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7cb88 */
    /* ldr w21, [x22 + 0x13fc] (untracked base) */
    /* [x22 + 0x13fc] = (x0 & 0x1) + (x0 | 0x1); (untracked base) */  /* 0x100d7cb9c */
    /* ldr w23, [x22 + 0x13f8] (untracked base) */
    /* ldr w8, [x22 + 0x13d8] (untracked base) */
    /* ldr w9, [x22 + 0x13dc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d7cbb4 */
    if ((x0 == x0 ) goto L_100d7cbd0;  /* 0x100d7cbc4 */
    goto L_100d7cbc8;  /* 0x100d7cbc4 */
    goto L_100d7cc64;  /* 0x100d7cbcc */
L_100d7cbd0:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7cbdc */
    if ((x0 == 0x0 ) goto L_100d7cc00;  /* 0x100d7cbec */
    goto L_100d7cbf0;  /* 0x100d7cbec */
    goto L_100d7cc04;  /* 0x100d7cbfc */
L_100d7cc00:;
L_100d7cc04:;
    /* 0x100d7cc10: smull x0, w25, w8 */
    uint64_t t_cc14 = sub_100d7dc8c(t_cb88, 0x4, 0x8000, a3, a4, a5);  /* 0x100d7cc14 */
    /* ldr x1, [x22 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7cc28 */
    if ((x0 == 0x0 ) goto L_100d7cc58;  /* 0x100d7cc38 */
    goto L_100d7cc3c;  /* 0x100d7cc38 */
    /* ldrsw x8, [x22 + 0x13d8] (untracked base) */
    uint64_t t_cc4c = (uint64_t)_memcpy(t_cc14, x0, (x0 << 0x5) - x0);  /* 0x100d7cc4c */
    /* ldr x0, [x22 + 0x13e0] (untracked base) */
    uint64_t t_cc54 = sub_100d7dea4(x0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7cc54 */
    /* [x22 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7cc5c */
    /* ldr w8, [x22 + 0x13d8] (untracked base) */
L_100d7cc64:;
    /* 0x100d7cc68: smaddl x8, w8, w9, x20 */
    *(uint64_t *)(x0) = 0x3;  /* 0x100d7cc74 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7cc78 */
    *(uint64_t *)(x0 + 0x10) = 0x1;  /* 0x100d7cc78 */
    *(uint8_t *)(x0 + 0x10) = 0x1;  /* 0x100d7cc7c */
    *(uint64_t *)(x0 + 0x11) = 0;  /* 0x100d7cc80 */
    *(uint8_t *)(x0 + 0x13) = 0;  /* 0x100d7cc84 */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100d7cc88 */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d7cc88 */
    /* ldr w8, [x22 + 0x13d8] (untracked base) */
    /* [x22 + 0x13d8] = x0 + 0x3; (untracked base) */  /* 0x100d7cc94 */
    return t_cc54;  /* 0x100d7ccb0 */
    uint64_t t_ccb4 = sub_101830018(t_cc54, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7ccb4 */
}

// ---- 0x100d7ccb8..0x100d7cce4 (11 insns) ----
uint64_t sub_100d7ccb8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_ccd4;
L_100d7ccb8:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d7cccc */
    uint64_t t_ccd4 = sub_100e3e83c(a0, frame + 0x18, a2, a3, a4, a5);  /* 0x100d7ccd4 */
    return t_ccd4;  /* 0x100d7cce0 */
}

// ---- 0x100d7cce4..0x100d7cf2c (146 insns) ----
uint64_t sub_100d7cce4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t t_ce90;
    uint64_t t_cec8;
    uint64_t t_ced0;
    uint64_t t_cf28;
L_100d7cce4:;
    *(uint64_t *)(frame + 0xa4) = 0x101dec078;  /* 0x100d7cd10 */
    *(uint64_t *)(frame + 0xa0) = (x20 == 0x0 ? 1 : 0);  /* 0x100d7cd2c */
    *(uint64_t *)(frame + 0x94) = 0x101dec088;  /* 0x100d7cd30 */
    *(uint64_t *)(frame + 0x84) = 0x101dec098;  /* 0x100d7cd44 */
    *(uint64_t *)(frame + 0x74) = 0x101dec0a8;  /* 0x100d7cd48 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7cd54 */
    *(uint64_t *)(frame + 0x60) = 0xb5;  /* 0x100d7cd5c */
    *(uint64_t *)(frame + 0x54) = 0x101dec0b8;  /* 0x100d7cd68 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7cd6c */
    *(uint64_t *)(frame + 0x40) = 0xb2;  /* 0x100d7cd74 */
    *(uint64_t *)(frame + 0x34) = 0x101dec0c8;  /* 0x100d7cd80 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7cd84 */
    *(uint64_t *)(frame + 0x20) = 0xb4;  /* 0x100d7cd8c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7cd90 */
    *(uint64_t *)(frame + 0x10) = 0xb5;  /* 0x100d7cd94 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7cd98 */
    *(uint64_t *)(frame + 0x0) = 0xb6;  /* 0x100d7cda0 */
    if ((x20 == 0x0 ) goto L_100d7cf28;  /* 0x100d7cda8 */
    goto L_100d7cdac;  /* 0x100d7cda8 */
    *(uint64_t *)(frame + 0x90) = *(uint8_t *)(a0 + 0xba5);  /* 0x100d7cdb0 */
    goto *(dispatch_101dec088[*(uint8_t *)(a0 + 0xba5)]);  /* table 101dec088, 64 entries; first: 0x100d7cf0c, 0x100d7cdc4, 0x100d7cdf8, 0x100d7cf0c, 0x100d7ce2c, 0x100d7ce34 ... */  /* 0x100d7cdc0 */
    /* 0x100d7cdc4: fmov s8, s1 */
    /* 0x100d7cdc8: fmov s9, s0 */
    /* 0x100d7cdcc: fcmp s0, #0.0 */
    /* 0x100d7cdd4: fcmp s1, #0.0 */
    *(uint64_t *)(frame + 0x80) = (x20 == 0x0 ? 1 : 0) & ~ (x20 == 0x0 ? 1 : 0) ^ (x20 == 0x0 ? 1 : 0);  /* 0x100d7cde4 */
    if ((x20 == 0x0 ? 1 : 0) & ~ (x20 == 0x0 ? 1 : 0) ^ (x20 == 0x0 ) goto L_100d7cf0c;  /* 0x100d7cdf4 */
    goto L_100d7cdf8;  /* 0x100d7cdf4 */
    /* ldr w21, [x20 + 0x13fc] (untracked base) */
    /* [x20 + 0x13fc] = x0 + 0x1; (untracked base) */  /* 0x100d7ce00 */
    /* ldr w22, [x20 + 0x13f8] (untracked base) */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    /* ldr w9, [x20 + 0x13dc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d7ce18 */
    if ((x0 == x0 ) goto L_100d7ce34;  /* 0x100d7ce28 */
    goto L_100d7ce2c;  /* 0x100d7ce28 */
    goto L_100d7cee0;  /* 0x100d7ce30 */
L_100d7ce34:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7ce40 */
    if ((x0 == 0x0 ) goto L_100d7ce64;  /* 0x100d7ce50 */
    goto L_100d7ce54;  /* 0x100d7ce50 */
    goto L_100d7ce68;  /* 0x100d7ce60 */
L_100d7ce64:;
L_100d7ce68:;
    /* 0x100d7ce8c: smaddl x0, w8, w10, x9 */
    uint64_t t_ce90 = sub_100d7dc8c(a0, a1, a2, a3, a4, a5);  /* 0x100d7ce90 */
    /* ldr x1, [x20 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7cea4 */
    if ((x0 == 0x0 ) goto L_100d7ced4;  /* 0x100d7ceb4 */
    goto L_100d7ceb8;  /* 0x100d7ceb4 */
    /* ldrsw x8, [x20 + 0x13d8] (untracked base) */
    uint64_t t_cec8 = (uint64_t)_memcpy(t_ce90, x0, (x0 << 0x5) - x0);  /* 0x100d7cec8 */
    /* ldr x0, [x20 + 0x13e0] (untracked base) */
    uint64_t t_ced0 = sub_100d7dea4(x0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7ced0 */
    /* [x20 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7ced8 */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
L_100d7cee0:;
    /* 0x100d7cee4: smaddl x8, w8, w9, x19 */
    *(uint64_t *)(x0) = 0x2;  /* 0x100d7cef0 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7cef4 */
    *(uint64_t *)(x0 + 0xc) = 0x2;  /* 0x100d7cef8 */
    *(uint64_t *)(x0 + 0x14) = 0x2;  /* 0x100d7cef8 */
    *(uint64_t *)(x0 + 0x14) = x0;  /* 0x100d7cefc */
    *(uint64_t *)(x0 + 0x1c) = 0;  /* 0x100d7cefc */
    /* ldr w8, [x20 + 0x13d8] (untracked base) */
    /* [x20 + 0x13d8] = x0 + 0x2; (untracked base) */  /* 0x100d7cf08 */
    return t_ced0;  /* 0x100d7cf24 */
    uint64_t t_cf28 = sub_1018304b8(t_ced0, x0, (x0 << 0x5) - x0, a3, a4, a5);  /* 0x100d7cf28 */
}

// ---- 0x100d7cf2c..0x100d7cf78 (19 insns) ----
uint64_t sub_100d7cf2c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_cf74;
L_100d7cf2c:;
    *(uint64_t *)(frame + 0x4) = 0x101dec0d8;  /* 0x100d7cf44 */
    *(uint64_t *)(frame + 0x0) = ((*(uint64_t *)(a0 + 0xd0)) == 0x0 ? 1 : 0);  /* 0x100d7cf54 */
    if (((*(uint64_t *)(a0 + 0xd0)) == 0x0 ) goto L_100d7cf74;  /* 0x100d7cf60 */
    goto L_100d7cf64;  /* 0x100d7cf60 */
    *(uint64_t *)((*(uint64_t *)(a0 + 0xd0)) + 0x13f8) = a1;  /* 0x100d7cf64 */
    return a0;  /* 0x100d7cf70 */
    uint64_t t_cf74 = sub_101830914(a0, a1, a2, a3, a4, a5);  /* 0x100d7cf74 */
}

// ---- 0x100d7cf78..0x100d7d260 (186 insns) ----
uint64_t sub_100d7cf78(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_d070;
    uint64_t t_d1a0;
    uint64_t t_d1ec;
    uint64_t t_d1f4;
    uint64_t t_d25c;
L_100d7cf78:;
    *(uint64_t *)(frame + 0xd4) = 0x101dec0e8;  /* 0x100d7cfa0 */
    *(uint64_t *)(frame + 0xd0) = (x19 == 0x0 ? 1 : 0);  /* 0x100d7cfb0 */
    *(uint64_t *)(frame + 0xc4) = 0x101dec0f8;  /* 0x100d7cfc0 */
    *(uint64_t *)(frame + 0xb4) = 0x101dd9c30;  /* 0x100d7cfcc */
    *(uint64_t *)(frame + 0xb0) = 0xbd;  /* 0x100d7cfd4 */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d7cfd8 */
    *(uint64_t *)(frame + 0xa0) = 0xbd;  /* 0x100d7cfdc */
    *(uint64_t *)(frame + 0x94) = 0x101dec108;  /* 0x100d7cfe8 */
    *(uint64_t *)(frame + 0x84) = 0x101dec118;  /* 0x100d7cff4 */
    *(uint64_t *)(frame + 0x74) = 0x101dec128;  /* 0x100d7d000 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7d004 */
    *(uint64_t *)(frame + 0x60) = 0xc6;  /* 0x100d7d00c */
    *(uint64_t *)(frame + 0x54) = 0x101dec138;  /* 0x100d7d018 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7d01c */
    *(uint64_t *)(frame + 0x40) = 0xc3;  /* 0x100d7d024 */
    *(uint64_t *)(frame + 0x34) = 0x101dec148;  /* 0x100d7d030 */
    *(uint64_t *)(frame + 0x24) = 0x101dd9c30;  /* 0x100d7d034 */
    *(uint64_t *)(frame + 0x20) = 0xc5;  /* 0x100d7d03c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7d040 */
    *(uint64_t *)(frame + 0x10) = 0xc6;  /* 0x100d7d044 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7d048 */
    *(uint64_t *)(frame + 0x0) = 0xc7;  /* 0x100d7d050 */
    if ((x19 == 0x0 ) goto L_100d7d25c;  /* 0x100d7d058 */
    goto L_100d7d05c;  /* 0x100d7d058 */
    uint64_t t_d070 = sub_100d7bb3c(x19, 0x6, -1, a3, a4, a5);  /* 0x100d7d070 */
    *(uint64_t *)(frame + 0xc0) = (t_d070 == 0x0 ? 1 : 0);  /* 0x100d7d07c */
    if ((t_d070 == 0x0 ) goto L_100d7d0b4;  /* 0x100d7d08c */
    goto L_100d7d090;  /* 0x100d7d08c */
    *(uint64_t *)(frame + 0x90) = (*(uint8_t *)(t_d070 + 0xc)) ^ a1 & 0x1;  /* 0x100d7d09c */
    goto *(dispatch_101dec108[(*(uint8_t *)(t_d070 + 0xc)) ^ a1 & 0x1]);  /* table 101dec108, 64 entries; first: 0x100d7d244, 0x100d7d0dc, 0x100d7d244, 0x100d7d104, 0x100d7d13c, 0x100d7d144 ... */  /* 0x100d7d0b0 */
    /* ldrb w8, [x19 + 0xbac] (untracked base) */
    *(uint64_t *)(frame + 0x90) = (x0 + 0x1) ^ a1 & 0x1;  /* 0x100d7d0c4 */
    goto *(dispatch_101dec108[(x0 + 0x1) ^ a1 & 0x1]);  /* table 101dec108, 64 entries; first: 0x100d7d244, 0x100d7d0dc, 0x100d7d244, 0x100d7d104, 0x100d7d13c, 0x100d7d144 ... */  /* 0x100d7d0d8 */
    *(uint64_t *)(frame + 0x80) = (*(uint8_t *)(a0 + 0x7d)) ^ 0x1 | a1 & 0x1;  /* 0x100d7d0ec */
    goto *(dispatch_101dec118[(*(uint8_t *)(a0 + 0x7d)) ^ 0x1 | a1 & 0x1]);  /* table 101dec118, 64 entries; first: 0x100d7d244, 0x100d7d104, 0x100d7d13c, 0x100d7d144, 0x100d7d164, 0x100d7d174 ... */  /* 0x100d7d100 */
    /* ldr w22, [x19 + 0x13fc] (untracked base) */
    /* [x19 + 0x13fc] = (x0 ^ 0x1) + (x0 & 0x1); (untracked base) */  /* 0x100d7d114 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* ldr w9, [x19 + 0x13dc] (untracked base) */
    *(uint64_t *)(frame + 0x70) = (x0 == x0 ? 1 : 0);  /* 0x100d7d128 */
    if ((x0 == x0 ) goto L_100d7d144;  /* 0x100d7d138 */
    goto L_100d7d13c;  /* 0x100d7d138 */
    goto L_100d7d204;  /* 0x100d7d140 */
L_100d7d144:;
    *(uint64_t *)(frame + 0x50) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7d150 */
    if ((x0 == 0x0 ) goto L_100d7d174;  /* 0x100d7d160 */
    goto L_100d7d164;  /* 0x100d7d160 */
    goto L_100d7d178;  /* 0x100d7d170 */
L_100d7d174:;
L_100d7d178:;
    /* 0x100d7d190: smull x8, w8, w10 */
    /* 0x100d7d19c: smaddl x0, w9, w10, x8 */
    uint64_t t_d1a0 = sub_100d7dc8c(t_d070, 0x6, -1, a3, a4, a5);  /* 0x100d7d1a0 */
    /* ldr x1, [x19 + 0x13e0] (untracked base) */
    *(uint64_t *)(frame + 0x30) = (x0 == 0x0 ? 1 : 0);  /* 0x100d7d1b4 */
    if ((x0 == 0x0 ) goto L_100d7d1f8;  /* 0x100d7d1c4 */
    goto L_100d7d1c8;  /* 0x100d7d1c4 */
    /* ldrsw x8, [x19 + 0x13d8] (untracked base) */
    /* 0x100d7d1e4: smaddl x2, w8, w10, x9 */
    uint64_t t_d1ec = (uint64_t)_memcpy(t_d1a0, x0, -1);  /* 0x100d7d1ec */
    /* ldr x0, [x19 + 0x13e0] (untracked base) */
    uint64_t t_d1f4 = sub_100d7dea4(x0, x0, -1, a3, a4, a5);  /* 0x100d7d1f4 */
    /* [x19 + 0x13dc] = (0x8 > (x0 + 0x1) ? 0x8 : x0 + 0x1); (untracked base) */  /* 0x100d7d1fc */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
L_100d7d204:;
    /* 0x100d7d208: smaddl x8, w8, w9, x21 */
    *(uint64_t *)(x0) = 0x6;  /* 0x100d7d214 */
    *(uint64_t *)(x0 + 0x8) = x0;  /* 0x100d7d218 */
    *(uint8_t *)(x0 + 0xc) = a1;  /* 0x100d7d21c */
    *(uint64_t *)(x0 + 0xd) = 0;  /* 0x100d7d220 */
    *(uint64_t *)(x0 + 0x14) = 0;  /* 0x100d7d224 */
    /* ldr w8, [x19 + 0x13d8] (untracked base) */
    /* [x19 + 0x13d8] = (x0 - 0x80cd0006) + 0x6 + 0x80cd0006; (untracked base) */  /* 0x100d7d240 */
    return t_d1f4;  /* 0x100d7d258 */
    uint64_t t_d25c = sub_101830d0c(t_d1f4, x0, -1, a3, a4, a5);  /* 0x100d7d25c */
}

// ---- 0x100d7d260..0x100d7d47c (135 insns) ----
uint64_t sub_100d7d260(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_d324;
    uint64_t t_d338;
    uint64_t t_d3b8;
L_100d7d260:;
    *(uint64_t *)(frame + 0x34) = 0x101dec158;  /* 0x100d7d290 */
    *(uint64_t *)(frame + 0x30) = (a5 < 0x1 ? 1 : 0);  /* 0x100d7d29c */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7d2ac */
    *(uint64_t *)(frame + 0x10) = 0xcb;  /* 0x100d7d2b4 */
    *(uint64_t *)(frame + 0x4) = 0x101dec168;  /* 0x100d7d2c0 */
    if ((a5 < 0x1 ) goto L_100d7d3b8;  /* 0x100d7d2c8 */
    goto L_100d7d2cc;  /* 0x100d7d2c8 */
    *(uint64_t *)(frame + 0x24) = *(uint64_t *)(a0);  /* 0x100d7d2e8 */
    /* 0x100d7d2ec: ucvtf s0, w5 */
    /* 0x100d7d2f0: fmov s1, #1.00000000 */
    /* 0x100d7d2f4: fdiv s10, s1, s0 */
    /* 0x100d7d2f8: movi d8, #0000000000000000 */
    /* 0x100d7d304: fmov s11, w8 */
    /* 0x100d7d308: movi d9, #0000000000000000 */
L_100d7d30c:;
    /* 0x100d7d30c: ucvtf s0, w25 */
    /* 0x100d7d310: fmul s0, s10, s0 */
    uint64_t t_d324 = sub_100c526cc(a0, a1, a2, a3, a4, a5);  /* 0x100d7d324 */
    *(uint64_t *)(frame + 0x1c) = s0;  /* 0x100d7d328 */
    *(uint64_t *)(frame + 0x24) = s1;  /* 0x100d7d328 */
    uint64_t t_d338 = sub_100d7d3bc(frame + 0x24, frame + 0x1c, a4, a3, a4, a5);  /* 0x100d7d338 */
    /* 0x100d7d340: fsub s2, s2, s0 */
    /* 0x100d7d344: fsub s3, s3, s1 */
    /* 0x100d7d348: fmul s3, s3, s3 */
    /* 0x100d7d34c: fmadd s2, s2, s2, s3 */
    /* 0x100d7d350: fcmp s2, s11 */
    /* 0x100d7d354: fcsel s9, s0, s9, mi */
    /* 0x100d7d358: fcsel s8, s1, s8, mi */
    /* 0x100d7d35c: fcsel s11, s2, s11, mi */
    *(uint64_t *)(frame + 0x24) = s0;  /* 0x100d7d364 */
    *(uint64_t *)(frame + 0x0) = (a5 == 0x1 ? 1 : 0);  /* 0x100d7d370 */
    if ((a5 == 0x1 ) goto L_100d7d38c;  /* 0x100d7d380 */
    goto L_100d7d384;  /* 0x100d7d380 */
    goto L_100d7d30c;  /* 0x100d7d388 */
L_100d7d38c:;
    /* 0x100d7d38c: fmov s0, s9 */
    /* 0x100d7d390: fmov s1, s8 */
    return t_d338;  /* 0x100d7d3b4 */
    uint64_t t_d3b8 = sub_101831108(t_d338, frame + 0x1c, a4, a3, a4, a5);  /* 0x100d7d3b8 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a4) + 0x101dec000;  /* 0x100d7d3c8 */
    /* 0x100d7d3d4: fsub s0, s0, s2 */
    /* 0x100d7d3d8: fsub s1, s1, s3 */
    /* 0x100d7d3e0: fsub s4, s6, s2 */
    /* 0x100d7d3e4: fsub s5, s7, s3 */
    /* 0x100d7d3e8: fmul s1, s1, s5 */
    /* 0x100d7d3ec: fmadd s16, s0, s4, s1 */
    /* 0x100d7d3f0: fcmp s16, #0.0 */
    *(uint64_t *)(frame + 0xa0) = (a5 < 0 ? 1 : 0);  /* 0x100d7d3f8 */
    *(uint64_t *)(frame + 0x94) = s0 + 0x101dec000;  /* 0x100d7d410 */
    *(uint64_t *)(frame + 0x84) = s0 + 0x101dd9000;  /* 0x100d7d414 */
    *(uint64_t *)(frame + 0x80) = s0;  /* 0x100d7d41c */
    /* 0x100d7d420: fmov s0, s2 */
    /* 0x100d7d424: fmov s1, s3 */
    goto *(*(uint64_t *)((*(uint32_t *)(a4) + 0x101dec000) + (a5 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7d42c */
    /* 0x100d7d430: fmul s0, s5, s5 */
    /* 0x100d7d434: fmadd s17, s4, s4, s0 */
    /* 0x100d7d438: fcmp s16, s17 */
    *(uint64_t *)(frame + 0x90) = (a5 > 0x1 ? 1 : 0);  /* 0x100d7d440 */
    /* 0x100d7d44c: fmov s0, s6 */
    /* 0x100d7d450: fmov s1, s7 */
    goto *(*(uint64_t *)((s0 + 0x101dec000) + (a5 > 0x1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7d458 */
    /* 0x100d7d45c: fmul s0, s4, s16 */
    /* 0x100d7d460: fmul s1, s5, s16 */
    /* 0x100d7d464: fdiv s0, s0, s17 */
    /* 0x100d7d468: fdiv s1, s1, s17 */
    /* 0x100d7d46c: fadd s0, s2, s0 */
    /* 0x100d7d470: fadd s1, s3, s1 */
    return t_d3b8;  /* 0x100d7d478 */
}

// ---- 0x100d7d47c..0x100d7d50c (36 insns) ----
uint64_t sub_100d7d47c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_d4f4;
    uint64_t t_d508;
L_100d7d47c:;
    *(uint64_t *)(frame + 0x28) = 0x101dec198;  /* 0x100d7d494 */
    /* 0x100d7d498: fcmp s0, #0.0 */
    *(uint64_t *)(frame + 0x24) = (le ? 1 : 0);  /* 0x100d7d4a0 */
    if ((le ) goto L_100d7d508;  /* 0x100d7d4ac */
    goto L_100d7d4b0;  /* 0x100d7d4ac */
    *(uint64_t *)(frame + 0x10) = *(uint64_t *)(a0);  /* 0x100d7d4b4 */
    *(uint64_t *)(frame + 0x18) = 0;  /* 0x100d7d4b4 */
    *(uint64_t *)(frame + 0xc) = 0x7f7fffff;  /* 0x100d7d4bc */
    /* 0x100d7d4c4: fmov s16, w8 */
    /* 0x100d7d4c8: fmov s1, w9 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a3);  /* 0x100d7d4e0 */
    /* 0x100d7d4ec: fmov s0, s16 */
    uint64_t t_d4f4 = sub_100d7d50c(a4, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(a3), a5);  /* 0x100d7d4f4 */
    return t_d4f4;  /* 0x100d7d504 */
    uint64_t t_d508 = sub_1018315fc(t_d4f4, sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), sp + (*(uint32_t *)(a3)), *(uint32_t *)(a3), a5);  /* 0x100d7d508 */
}

// ---- 0x100d7d50c..0x100d7d8a8 (231 insns) ----
uint64_t sub_100d7d50c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x120];
    uint64_t t_d6e4;
    uint64_t t_d708;
    uint64_t v8_d64c;
L_100d7d50c:;
    /* 0x100d7d548: fmov s9, s7 */
    /* 0x100d7d54c: fmov s10, s6 */
    /* 0x100d7d550: fmov s11, s5 */
    /* 0x100d7d554: fmov s8, s3 */
    /* 0x100d7d558: fmov s12, s2 */
    *(uint64_t *)(frame + 0x78) = *(uint32_t *)(frame + 0x110) + 0x101dd9000;  /* 0x100d7d570 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d578 */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(frame + 0x110) + 0x101dec000;  /* 0x100d7d584 */
    *(uint64_t *)(frame + 0x50) = *(uint32_t *)(frame + 0x110) + 0x101dec000;  /* 0x100d7d590 */
    *(uint64_t *)(frame + 0x40) = *(uint32_t *)(frame + 0x110) + 0x101dd9000;  /* 0x100d7d594 */
    *(uint64_t *)(frame + 0x3c) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d59c */
    *(uint64_t *)(frame + 0x30) = *(uint32_t *)(frame + 0x110) + 0x101dd9000;  /* 0x100d7d5a0 */
    *(uint64_t *)(frame + 0x2c) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d5a8 */
    *(uint64_t *)(frame + 0x20) = *(uint32_t *)(frame + 0x110) + 0x101dec000;  /* 0x100d7d5b4 */
    *(uint64_t *)(frame + 0x10) = *(uint32_t *)(frame + 0x110) + 0x101dd9000;  /* 0x100d7d5bc */
    *(uint64_t *)(frame + 0xc) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d5c0 */
L_100d7d5cc:;
    /* 0x100d7d5cc: fsub s2, s10, s0 */
    /* 0x100d7d5d0: fsub s3, s9, s1 */
    /* 0x100d7d5d4: fsub s21, s12, s10 */
    /* 0x100d7d5d8: fsub s6, s8, s9 */
    /* 0x100d7d5dc: fnmul s20, s6, s2 */
    /* 0x100d7d5e0: fmadd s6, s21, s3, s20 */
    /* 0x100d7d5e4: fsub s7, s4, s10 */
    /* 0x100d7d5e8: fsub s16, s11, s9 */
    /* 0x100d7d5ec: fnmul s16, s16, s2 */
    /* 0x100d7d5f0: fmadd s17, s7, s3, s16 */
    /* 0x100d7d5f4: fnmadd s20, s21, s3, s20 */
    /* 0x100d7d5f8: fcmp s6, #0.0 */
    /* 0x100d7d5fc: fcsel s20, s6, s20, ge */
    /* 0x100d7d600: fnmadd s6, s7, s3, s16 */
    /* 0x100d7d604: fcmp s17, #0.0 */
    /* 0x100d7d608: fcsel s6, s17, s6, ge */
    /* 0x100d7d60c: fadd s6, s20, s6 */
    /* 0x100d7d610: fmul s6, s6, s6 */
    /* 0x100d7d614: fmul s3, s3, s3 */
    /* 0x100d7d618: fmadd s2, s2, s2, s3 */
    /* 0x100d7d61c: fmul s2, s2, s13 */
    /* 0x100d7d620: fcmp s6, s2 */
    *(uint64_t *)(frame + 0x5c) = (a4 < 0 ? 1 : 0);  /* 0x100d7d628 */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x110) + 0x101dec000) + (a4 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7d638 */
    *(uint64_t *)(frame + 0x1c) = (a4 == (a4 > (*(uint32_t *)(frame + 0x110)) ? a4 : *(uint32_t *)(frame + 0x110)) ? 1 : 0);  /* 0x100d7d644 */
    uint64_t v8_d64c = *(uint64_t *)((*(uint32_t *)(frame + 0x110) + 0x101dec000) + (a4 == (a4 > (*(uint32_t *)(frame + 0x110)) ? a4 : *(uint32_t *)(frame + 0x110)) ? 1 : 0));  /* 0x100d7d64c */
    goto *(v8_d64c);  /* unresolved indirect jump */  /* 0x100d7d654 */
    /* 0x100d7d658: fadd s2, s0, s12 */
    /* 0x100d7d65c: fmov s16, #0.50000000 */
    /* 0x100d7d660: fmul s2, s2, s16 */
    /* 0x100d7d664: fadd s3, s1, s8 */
    /* 0x100d7d668: fmul s3, s3, s16 */
    /* 0x100d7d66c: fadd s6, s12, s4 */
    /* 0x100d7d670: fmul s6, s6, s16 */
    /* 0x100d7d674: fadd s7, s8, s11 */
    /* 0x100d7d678: fmul s7, s7, s16 */
    /* 0x100d7d67c: fadd s4, s4, s10 */
    /* 0x100d7d680: fmul s17, s4, s16 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d684 */
    /* 0x100d7d688: fadd s4, s11, s9 */
    /* 0x100d7d68c: fmul s11, s4, s16 */
    /* 0x100d7d690: fadd s4, s2, s6 */
    /* 0x100d7d694: fmul s4, s4, s16 */
    /* 0x100d7d698: fadd s5, s3, s7 */
    /* 0x100d7d69c: fmul s5, s5, s16 */
    /* 0x100d7d6a0: fadd s6, s6, s17 */
    /* 0x100d7d6a4: fmul s12, s6, s16 */
    /* 0x100d7d6a8: fadd s6, s7, s11 */
    /* 0x100d7d6ac: fmul s8, s6, s16 */
    /* 0x100d7d6b0: fadd s6, s4, s12 */
    /* 0x100d7d6b4: fmul s14, s6, s16 */
    /* 0x100d7d6b8: fadd s6, s5, s8 */
    /* 0x100d7d6bc: fmul s15, s6, s16 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d6c4 */
    /* 0x100d7d6d8: fmov s6, s14 */
    /* 0x100d7d6dc: fmov s7, s15 */
    uint64_t t_d6e4 = sub_100d7d50c(a0, a1, a2, a3, a4 + (*(uint32_t *)(frame + 0x110)), a5);  /* 0x100d7d6e4 */
    /* 0x100d7d6ec: fmov s0, s14 */
    /* 0x100d7d6f0: fmov s1, s15 */
    goto L_100d7d5cc;  /* 0x100d7d6f4 */
L_100d7d6f8:;
    *(uint64_t *)(frame + 0x68) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d6f8 */
    *(uint64_t *)(frame + 0x70) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d6f8 */
    uint64_t t_d708 = sub_100d7d3bc(a2, sp + (*(uint32_t *)(frame + 0x110)), a0, a3, a4 + (*(uint32_t *)(frame + 0x110)), a5);  /* 0x100d7d708 */
    /* 0x100d7d710: fsub s2, s2, s0 */
    /* 0x100d7d714: fsub s3, s3, s1 */
    /* 0x100d7d718: fmul s3, s3, s3 */
    /* 0x100d7d71c: fmadd s2, s2, s2, s3 */
    /* 0x100d7d724: fcmp s2, s3 */
    *(uint64_t *)(frame + 0x4c) = (a4 < 0 ? 1 : 0);  /* 0x100d7d72c */
    goto *(*(uint64_t *)((*(uint32_t *)(frame + 0x110) + 0x101dec000) + (a4 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7d73c */
    *(uint64_t *)(a1) = *(uint32_t *)(a3);  /* 0x100d7d740 */
    *(uint64_t *)(a1 + 0x8) = *(uint32_t *)(a3);  /* 0x100d7d740 */
    *(uint64_t *)(a3) = *(uint32_t *)(a3);  /* 0x100d7d744 */
    *(uint64_t *)(a2) = *(uint32_t *)(frame + 0x110);  /* 0x100d7d74c */
    return t_d708;  /* 0x100d7d778 */
    *(uint64_t *)(frame + 0x108) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7d788 */
    /* 0x100d7d794: fsub s4, s1, s6 */
    /* 0x100d7d79c: fsub s5, s2, s7 */
    /* 0x100d7d7a0: fsub s16, s0, s7 */
    /* 0x100d7d7a4: fsub s17, s3, s6 */
    /* 0x100d7d7a8: fnmul s16, s16, s17 */
    /* 0x100d7d7ac: fmadd s16, s4, s5, s16 */
    /* 0x100d7d7b4: fsub s17, s1, s4 */
    /* 0x100d7d7b8: fsub s7, s7, s5 */
    /* 0x100d7d7bc: fsub s18, s0, s5 */
    /* 0x100d7d7c0: fsub s6, s6, s4 */
    /* 0x100d7d7c4: fnmul s6, s18, s6 */
    /* 0x100d7d7c8: fmadd s6, s17, s7, s6 */
    /* 0x100d7d7cc: fcmp s6, #0.0 */
    /* 0x100d7d7d4: fcmp s16, #0.0 */
    *(uint64_t *)(frame + 0x104) = (a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0);  /* 0x100d7d7e4 */
    *(uint64_t *)(frame + 0xf8) = *(uint32_t *)(a0) + 0x101dd9000;  /* 0x100d7d7f0 */
    *(uint64_t *)(frame + 0xf4) = *(uint32_t *)(a0);  /* 0x100d7d7f8 */
    goto *(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7d800 */
    goto L_100d7d838;  /* 0x100d7d808 */
L_100d7d80c:;
    /* 0x100d7d80c: fcmp s6, #0.0 */
    /* 0x100d7d814: fsub s1, s1, s3 */
    /* 0x100d7d818: fsub s5, s5, s2 */
    /* 0x100d7d81c: fsub s3, s4, s3 */
    /* 0x100d7d820: fsub s0, s0, s2 */
    /* 0x100d7d824: fnmul s0, s0, s3 */
    /* 0x100d7d828: fmadd s0, s1, s5, s0 */
    /* 0x100d7d82c: fcmp s0, #0.0 */
L_100d7d838:;
    return (a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0);  /* 0x100d7d83c */
L_100d7d840:;
    /* 0x100d7d848: fsub s0, s0, s2 */
    /* 0x100d7d850: fsub s4, s4, s2 */
    /* 0x100d7d858: fsub s2, s6, s2 */
    /* 0x100d7d85c: fsub s1, s1, s3 */
    /* 0x100d7d860: fsub s5, s5, s3 */
    /* 0x100d7d864: fsub s3, s7, s3 */
    /* 0x100d7d868: fnmul s6, s4, s1 */
    /* 0x100d7d86c: fmadd s6, s0, s5, s6 */
    /* 0x100d7d870: fnmul s4, s4, s3 */
    /* 0x100d7d874: fmadd s4, s2, s5, s4 */
    /* 0x100d7d878: fdiv s4, s4, s6 */
    *(uint64_t *)(a5) = *(uint32_t *)(a3);  /* 0x100d7d87c */
    /* 0x100d7d880: fnmul s1, s2, s1 */
    /* 0x100d7d884: fmadd s0, s0, s3, s1 */
    /* 0x100d7d888: fdiv s0, s0, s6 */
    *(uint64_t *)(a6) = *(uint32_t *)(a3);  /* 0x100d7d88c */
    /* 0x100d7d894: fmov s2, #1.00000000 */
    /* 0x100d7d898: fsub s1, s2, s1 */
    /* 0x100d7d89c: fsub s0, s1, s0 */
    *(uint64_t *)(a4 + (*(uint32_t *)(frame + 0x110))) = *(uint32_t *)(a5);  /* 0x100d7d8a0 */
    return (a4 >= 0 ? 1 : 0) ^ (a4 < 0 ? 1 : 0);  /* 0x100d7d8a4 */
}

// ---- 0x100d7d8a8..0x100d7dbb4 (195 insns) ----
uint64_t sub_100d7d8a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_d8e8;
    uint64_t t_d900;
    uint64_t t_d918;
    uint64_t v10_da30;
    uint64_t v10_da90;
    uint64_t v10_db4c;
    uint64_t v11_da48;
    uint64_t v11_db3c;
    uint64_t v8_db2c;
    uint64_t v9_da1c;
    uint64_t v9_da7c;
    uint64_t v9_db9c;
L_100d7d8a8:;
    *(uint64_t *)(frame + 0x24) = 0x101dec1e8;  /* 0x100d7d8e0 */
    uint64_t t_d8e8 = sub_100d7d3bc(a0, a1, a3, a3, a4, a5);  /* 0x100d7d8e8 */
    /* 0x100d7d8ec: fmov s8, s0 */
    /* 0x100d7d8f0: fmov s9, s1 */
    uint64_t t_d900 = sub_100d7d3bc(a1, a2, a3, a3, a4, a5);  /* 0x100d7d900 */
    /* 0x100d7d904: fmov s10, s0 */
    /* 0x100d7d908: fmov s11, s1 */
    uint64_t t_d918 = sub_100d7d3bc(a2, a0, a3, a3, a4, a5);  /* 0x100d7d918 */
    /* 0x100d7d920: fsub s2, s3, s8 */
    /* 0x100d7d924: fsub s5, s4, s9 */
    /* 0x100d7d928: fmul s5, s5, s5 */
    /* 0x100d7d92c: fmadd s5, s2, s2, s5 */
    /* 0x100d7d930: fsub s2, s3, s10 */
    /* 0x100d7d934: fsub s6, s4, s11 */
    /* 0x100d7d938: fmul s6, s6, s6 */
    /* 0x100d7d93c: fmadd s2, s2, s2, s6 */
    /* 0x100d7d940: fsub s3, s3, s0 */
    /* 0x100d7d944: fsub s4, s4, s1 */
    /* 0x100d7d948: fmul s4, s4, s4 */
    /* 0x100d7d94c: fmadd s3, s3, s3, s4 */
    /* 0x100d7d950: fcmp s2, s3 */
    /* 0x100d7d954: fcsel s3, s2, s3, mi */
    /* 0x100d7d958: fcmp s5, s3 */
    /* 0x100d7d95c: fcsel s3, s5, s3, mi */
    /* 0x100d7d960: fcmp s3, s5 */
    *(uint64_t *)(frame + 0x20) = (eq ? 1 : 0);  /* 0x100d7d968 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7d97c */
    *(uint64_t *)(frame + 0x4) = *(uint32_t *)(a3) + 0x101dd9000;  /* 0x100d7d988 */
    *(uint64_t *)(frame + 0x0) = *(uint32_t *)(a3);  /* 0x100d7d990 */
    if ((eq ) goto L_100d7d9c8;  /* 0x100d7d998 */
    goto L_100d7d99c;  /* 0x100d7d998 */
    /* 0x100d7d99c: fcmp s3, s2 */
    *(uint64_t *)(frame + 0x10) = (eq ? 1 : 0);  /* 0x100d7d9a4 */
    /* 0x100d7d9b0: fmov s8, s10 */
    /* 0x100d7d9b4: fmov s9, s11 */
    goto *(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (eq ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7d9bc */
    /* 0x100d7d9c0: fmov s8, s0 */
    /* 0x100d7d9c4: fmov s9, s1 */
    /* 0x100d7d9c8: fmov s0, s8 */
    /* 0x100d7d9cc: fmov s1, s9 */
    return t_d918;  /* 0x100d7d9e8 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7d9f8 */
    uint64_t v9_da1c = ((*(uint8_t *)(a0)) & (*(uint32_t *)(a3)) + (*(uint8_t *)(a0)) | (*(uint32_t *)(a3)) & (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(a0)) & (*(uint32_t *)(a3)) : *(uint8_t *)(a0));  /* 0x100d7da1c */
    uint64_t v10_da30 = ((*(uint8_t *)(t_d918)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(t_d918)) & (*(uint32_t *)(a3)) : *(uint8_t *)(t_d918));  /* 0x100d7da30 */
    /* 0x100d7da38: ccmp w9, w10, #0, ne */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(t_d918)) == (*(uint32_t *)(a3)) ? 1 : 0) ^ (*(uint32_t *)(a3));  /* 0x100d7da44 */
    uint64_t v11_da48 = *(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((*(uint8_t *)(t_d918)) == (*(uint32_t *)(a3)) ? 1 : 0) ^ (*(uint32_t *)(a3)));  /* 0x100d7da48 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7da54 */
    goto *(v11_da48);  /* unresolved indirect jump */  /* 0x100d7da5c */
    uint64_t v9_da7c = ((*(uint8_t *)(a0 + 0x1)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(a0 + 0x1)) ^ (*(uint32_t *)(a3)) & (*(uint8_t *)(a0 + 0x1)) : *(uint8_t *)(a0 + 0x1));  /* 0x100d7da7c */
    uint64_t v10_da90 = ((*(uint8_t *)(t_d918 + 0x1)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(t_d918 + 0x1)) & (*(uint32_t *)(a3)) : *(uint8_t *)(t_d918 + 0x1));  /* 0x100d7da90 */
    /* 0x100d7da98: ccmp w12, w10, #0, ne */
    *(uint64_t *)(frame + 0x60) = ((*(uint8_t *)(t_d918 + 0x1)) != (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d7daa0 */
    goto *(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((*(uint8_t *)(t_d918 + 0x1)) != (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7dab0 */
    return (v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90);  /* 0x100d7dad0 */
L_100d7dad4:;
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7dae4 */
    *(uint64_t *)(frame + 0x70) = (a3 == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d7daf0 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7db00 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a3) + 0x101dec000;  /* 0x100d7db0c */
    goto *(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + (a3 == (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7db14 */
    uint64_t v8_db2c = ((*(uint8_t *)(a0)) - (*(uint32_t *)(a3)) < (*(uint32_t *)(a3)) ? (*(uint8_t *)(a0)) & (*(uint32_t *)(a3)) : *(uint8_t *)(a0));  /* 0x100d7db2c */
    uint64_t v11_db3c = (*(uint8_t *)((v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90))) & (*(uint32_t *)(a3)) + (*(uint8_t *)((v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90))) | (*(uint32_t *)(a3));  /* 0x100d7db3c */
    uint64_t v10_db4c = ((v11_db3c & (*(uint32_t *)(a3))) < (*(uint32_t *)(a3)) ? (*(uint8_t *)((v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90))) & (*(uint32_t *)(a3)) : *(uint8_t *)((v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90)));  /* 0x100d7db4c */
    *(uint64_t *)(frame + 0x60) = ((v11_db3c & (*(uint32_t *)(a3))) >= (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d7db64 */
    goto *(*(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((v11_db3c & (*(uint32_t *)(a3))) >= (*(uint32_t *)(a3)) ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7db74 */
    /* 0x100d7db8c: ccmp x2, #0, #4, ne */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)((v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90))) == (*(uint32_t *)(a3)) ? 1 : 0);  /* 0x100d7db94 */
    uint64_t v9_db9c = *(uint64_t *)((*(uint32_t *)(a3) + 0x101dec000) + ((*(uint8_t *)((v9_da7c & ~ v10_da90) << (*(uint32_t *)(a3)) - (v9_da7c ^ v10_da90))) == (*(uint32_t *)(a3)) ? 1 : 0));  /* 0x100d7db9c */
    goto *(v9_db9c);  /* unresolved indirect jump */  /* 0x100d7dba4 */
    return *(uint32_t *)(a3);  /* 0x100d7dbb0 */
}

// ---- 0x100d7dbb4..0x100d7dc8c (54 insns) ----
uint64_t sub_100d7dbb4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x80];
    uint64_t t_dc70;
L_100d7dbb4:;
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d7dbd4 */
    *(uint64_t *)(frame + 0x50) = 0xe2;  /* 0x100d7dbdc */
    *(uint64_t *)(frame + 0x44) = 0x101dec258;  /* 0x100d7dbe8 */
    *(uint64_t *)(frame + 0x34) = 0x101dec268;  /* 0x100d7dbf4 */
    *(uint64_t *)(frame + 0x24) = 0x101dec278;  /* 0x100d7dc00 */
    *(uint64_t *)(frame + 0x14) = 0x101dd9c30;  /* 0x100d7dc04 */
    *(uint64_t *)(frame + 0x10) = 0xe6;  /* 0x100d7dc0c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7dc10 */
    *(uint64_t *)(frame + 0x0) = 0xe7;  /* 0x100d7dc18 */
    *(uint64_t *)(frame + 0x40) = (lt ? 1 : 0);  /* 0x100d7dc24 */
    if ((lt ) goto L_100d7dc54;  /* 0x100d7dc34 */
    goto L_100d7dc38;  /* 0x100d7dc34 */
    *(uint64_t *)(frame + 0x30) = (a2 == 0x1 ? 1 : 0);  /* 0x100d7dc40 */
    if ((a2 == 0x1 ) goto L_100d7dc74;  /* 0x100d7dc50 */
    goto L_100d7dc70;  /* 0x100d7dc50 */
    *(uint64_t *)(frame + 0x20) = (a2 == 0x0 ? 1 : 0);  /* 0x100d7dc5c */
    if ((a2 == 0x0 ) goto L_100d7dc7c;  /* 0x100d7dc6c */
    goto L_100d7dc70;  /* 0x100d7dc6c */
    uint64_t t_dc70 = (uint64_t)_strncpy(a0, a1, a2 subs 0x1);  /* 0x100d7dc70 */
    *(uint64_t *)((t_dc70 + a2) + -0x1) = 0;  /* 0x100d7dc78 */
    return t_dc70;  /* 0x100d7dc88 */
}

// ---- 0x100d7dc8c..0x100d7dd28 (39 insns) ----
uint64_t sub_100d7dc8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
    uint64_t t_dd10;
L_100d7dc8c:;
    *(uint64_t *)(frame + 0x14) = 0x101dec288;  /* 0x100d7dcac */
    /* indirect call through 0x8008000000e40a10 */  /* 0x100d7dcc0 */
    *(uint64_t *)(frame + 0x10) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ? 1 : 0);  /* 0x100d7dce0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7dcec */
    *(uint64_t *)(frame + 0x0) = 0xe9;  /* 0x100d7dcf4 */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ) goto L_100d7dd14;  /* 0x100d7dcfc */
    goto L_100d7dd00;  /* 0x100d7dcfc */
    uint64_t t_dd10 = sub_100da2648((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28b8, *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8), a2, a0, a4, a5);  /* 0x100d7dd10 */
    return a0;  /* 0x100d7dd24 */
}

// ---- 0x100d7dd28..0x100d7dd6c (17 insns) ----
uint64_t sub_100d7dd28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x20];
    uint64_t t_dd44;
L_100d7dd28:;
    uint64_t t_dd44 = sub_100d7dc8c(a1, a1, a2, a3, a4, a5);  /* 0x100d7dd44 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d7dd68;  /* 0x100d7dd60 */
L_100d7dd64:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d7dd64 */
L_100d7dd68:;
    goto L_1018dac64;  /* 0x100d7dd68 */
}

// ---- 0x100d7dd6c..0x100d7e0d0 (217 insns) ----
uint64_t sub_100d7dd6c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_de04;
    uint64_t t_de18;
    uint64_t t_de48;
    uint64_t t_de50;
    uint64_t v13_df40;
L_100d7dd6c:;
    *(uint64_t *)(frame + 0x54) = 0x101dec298;  /* 0x100d7dd9c */
    *(uint64_t *)(frame + 0x50) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7dda8 */
    *(uint64_t *)(frame + 0x44) = 0x101dd9c30;  /* 0x100d7ddb8 */
    *(uint64_t *)(frame + 0x40) = 0xec;  /* 0x100d7ddc0 */
    *(uint64_t *)(frame + 0x34) = 0x101dd9c30;  /* 0x100d7ddc4 */
    *(uint64_t *)(frame + 0x30) = 0xec;  /* 0x100d7ddc8 */
    *(uint64_t *)(frame + 0x24) = 0x101dec2a8;  /* 0x100d7ddd4 */
    *(uint64_t *)(frame + 0x14) = 0x101dec2b8;  /* 0x100d7dde0 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7dde4 */
    *(uint64_t *)(frame + 0x0) = 0xef;  /* 0x100d7ddec */
    if ((a1 == 0x0 ) goto L_100d7de00;  /* 0x100d7ddf4 */
    goto L_100d7ddf8;  /* 0x100d7ddf4 */
    goto L_100d7de14;  /* 0x100d7ddfc */
L_100d7de00:;
    uint64_t t_de04 = (uint64_t)_strlen(a0);  /* 0x100d7de04 */
L_100d7de14:;
    uint64_t t_de18 = (uint64_t)_strlen(a2);  /* 0x100d7de18 */
    *(uint64_t *)(frame + 0x20) = ((t_de04 ^ 0x1) + (t_de04 & 0x1) < (t_de18 + 0x1) ? 1 : 0);  /* 0x100d7de28 */
    if (((t_de04 ^ 0x1) + (t_de04 & 0x1) < (t_de18 + 0x1) ) goto L_100d7de3c;  /* 0x100d7de38 */
    goto L_100d7de70;  /* 0x100d7de38 */
    uint64_t t_de48 = sub_100d7dea4(a0, a1, a2, a3, a4, a5);  /* 0x100d7de48 */
    uint64_t t_de50 = sub_100d7dc8c(t_de18 + 0x1, a1, a2, a3, a4, a5);  /* 0x100d7de50 */
    *(uint64_t *)(frame + 0x10) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7de58 */
    if ((a1 == 0x0 ) goto L_100d7de70;  /* 0x100d7de68 */
    goto L_100d7de6c;  /* 0x100d7de68 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_100d7dea0;  /* 0x100d7de98 */
L_100d7de9c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x100d7de9c */
L_100d7dea0:;
    goto L_1018dac64;  /* 0x100d7dea0 */
L_100d7dea4:;
    *(uint64_t *)(frame + 0x94) = 0x101dec2c8;  /* 0x100d7deb0 */
    *(uint64_t *)(frame + 0x90) = (t_de50 == 0x0 ? 1 : 0);  /* 0x100d7debc */
    *(uint64_t *)(frame + 0x84) = 0x101dec2d8;  /* 0x100d7decc */
    *(uint64_t *)(frame + 0x74) = 0x101dec2e8;  /* 0x100d7ded8 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7dee4 */
    *(uint64_t *)(frame + 0x60) = 0xf3;  /* 0x100d7deec */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d7def0 */
    *(uint64_t *)(frame + 0x50) = 0xf4;  /* 0x100d7def8 */
    if ((t_de50 == 0x0 ) goto L_100d7dfb4;  /* 0x100d7df00 */
    goto L_100d7df04;  /* 0x100d7df00 */
    *(uint64_t *)(frame + 0x80) = ((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ? 1 : 0);  /* 0x100d7df14 */
    if (((*(uint64_t *)(0x1020f8000 + 0x6a0)) == 0x0 ) goto L_100d7dfb4;  /* 0x100d7df24 */
    goto L_100d7df28;  /* 0x100d7df24 */
    uint64_t v13_df40 = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4 + (*(int16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c0)) << 0x3);  /* 0x100d7df40 */
    *(uint64_t *)(frame + 0x70) = (v13_df40 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) ? 1 : 0);  /* 0x100d7df4c */
    if ((v13_df40 == (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8)) ) goto L_100d7df98;  /* 0x100d7df5c */
    goto L_100d7df60;  /* 0x100d7df5c */
    /* 0x100d7df6c: smull x13, w12, w13 */
    *(uint16_t *)(*(uint64_t *)(0x1020f8000 + 0x6a0) + 0x28c0) = 0x0 msub 0x6;  /* 0x100d7df84 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4 + (0x0 msub 0x6)) = *(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x13a8);  /* 0x100d7df90 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4 + (0x0 msub 0x6) + 0x8) = 0;  /* 0x100d7df90 */
L_100d7df98:;
    *(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4 + (0x0 msub 0x6) + 0x6) = (*(uint16_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28c4 + (0x0 msub 0x6) + 0x6)) + 0x1;  /* 0x100d7dfa4 */
    *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28bc) = (*(uint32_t *)((*(uint64_t *)(0x1020f8000 + 0x6a0)) + 0x28bc)) + 0x1;  /* 0x100d7dfb0 */
    goto *(0x8000000000e40a14);  /* unresolved indirect jump */  /* 0x100d7dfc8 */
    *(uint64_t *)(frame + 0x94) = 0x101dec2f8;  /* 0x100d7dfe0 */
    *(uint64_t *)(frame + 0x90) = ((*(uint16_t *)(t_de50)) == 0x0 ? 1 : 0);  /* 0x100d7dff0 */
    *(uint64_t *)(frame + 0x84) = 0x101dec308;  /* 0x100d7e000 */
    if (((*(uint16_t *)(t_de50)) == 0x0 ) goto L_100d7e030;  /* 0x100d7e008 */
    goto L_100d7e00c;  /* 0x100d7e008 */
    *(uint64_t *)(frame + 0x80) = ((*(uint16_t *)(t_de50 + 0x2)) == 0x0 ? 1 : 0);  /* 0x100d7e01c */
    if (((*(uint16_t *)(t_de50 + 0x2)) == 0x0 ) goto L_100d7e030;  /* 0x100d7e02c */
    goto L_100d7e00c;  /* 0x100d7e02c */
    return 0x1;  /* 0x100d7e034 */
L_100d7e038:;
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d7e044 */
    *(uint64_t *)(frame + 0x90) = 0xf7;  /* 0x100d7e04c */
    *(uint64_t *)(frame + 0x84) = 0x101dec318;  /* 0x100d7e058 */
    *(uint64_t *)(frame + 0x74) = 0x101dec328;  /* 0x100d7e064 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100d7e070 */
    goto L_100d7e084;  /* dispatch[1] */  /* 0x100d7e080 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(0x1 + -0x1)) == 0xa ? 1 : 0);  /* 0x100d7e094 */
    if (((*(uint8_t *)(0x1 + -0x1)) == 0xa ) goto L_100d7e0c8;  /* 0x100d7e0a4 */
    goto L_100d7e0a8;  /* 0x100d7e0a4 */
    *(uint64_t *)(frame + 0x80) = 0x1;  /* 0x100d7e0b0 */
    goto L_100d7e084;  /* dispatch[1] */  /* 0x100d7e0c4 */
    return 0x1;  /* 0x100d7e0cc */
}

// ---- 0x100d7e0d0..0x100d7e3a8 (182 insns) ----
uint64_t sub_100d7e0d0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t t_e1e8;
    uint64_t v10_e340;
    uint64_t v8_e1c4;
    uint64_t v8_e210;
    uint64_t v9_e270;
    uint64_t v9_e2d0;
L_100d7e0d0:;
    *(uint64_t *)(frame + 0xb4) = 0x101dec338;  /* 0x100d7e100 */
    *(uint64_t *)(frame + 0xb0) = (a3 == 0x0 ? 1 : 0);  /* 0x100d7e10c */
    *(uint64_t *)(frame + 0xa4) = 0x101dd9c30;  /* 0x100d7e11c */
    *(uint64_t *)(frame + 0xa0) = 0xfb;  /* 0x100d7e124 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d7e128 */
    *(uint64_t *)(frame + 0x90) = 0xfc;  /* 0x100d7e130 */
    *(uint64_t *)(frame + 0x84) = 0x101dec348;  /* 0x100d7e13c */
    *(uint64_t *)(frame + 0x74) = 0x101dec358;  /* 0x100d7e148 */
    *(uint64_t *)(frame + 0x64) = 0x101dec368;  /* 0x100d7e154 */
    *(uint64_t *)(frame + 0x54) = 0x101dd9c30;  /* 0x100d7e158 */
    *(uint64_t *)(frame + 0x50) = 0x100;  /* 0x100d7e160 */
    *(uint64_t *)(frame + 0x44) = 0x101dec378;  /* 0x100d7e16c */
    *(uint64_t *)(frame + 0x34) = 0x101dec388;  /* 0x100d7e178 */
    *(uint64_t *)(frame + 0x24) = 0x101dec398;  /* 0x100d7e184 */
    *(uint64_t *)(frame + 0x14) = 0x101dec3a8;  /* 0x100d7e190 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7e194 */
    *(uint64_t *)(frame + 0x0) = 0xfc;  /* 0x100d7e198 */
    if ((a3 == 0x0 ) goto L_100d7e1e4;  /* 0x100d7e1a0 */
    goto L_100d7e1a4;  /* 0x100d7e1a0 */
    uint64_t v8_e1c4 = ((*(uint8_t *)(a2)) ^ 0xffffff9f + (*(uint8_t *)(a2)) & 0x1f & 0xff < 0x1a ? (*(uint8_t *)(a2)) & 0x5f : *(uint8_t *)(a2));  /* 0x100d7e1c4 */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7e1d0 */
    if ((a1 == 0x0 ) goto L_100d7e230;  /* 0x100d7e1e0 */
    goto L_100d7e290;  /* 0x100d7e1e0 */
    uint64_t t_e1e8 = (uint64_t)_strlen(a2);  /* 0x100d7e1e8 */
    uint64_t v8_e210 = ((*(uint8_t *)(a2)) ^ 0xffffff9f + (*(uint8_t *)(a2)) & 0x1f & 0xff < 0x1a ? (*(uint8_t *)(a2)) & 0x5f : *(uint8_t *)(a2));  /* 0x100d7e210 */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7e21c */
    if ((a1 == 0x0 ) goto L_100d7e230;  /* 0x100d7e22c */
    goto L_100d7e290;  /* 0x100d7e22c */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x100d7e240 */
    if (((*(uint8_t *)(a0)) == 0x0 ) goto L_100d7e394;  /* 0x100d7e250 */
    goto L_100d7e254;  /* 0x100d7e250 */
    uint64_t v9_e270 = (((*(uint8_t *)(a0)) - 0x61 < 0x1a ? (*(uint8_t *)(a0)) ^ 0xa0 & (*(uint8_t *)(a0)) : *(uint8_t *)(a0)) == v8_e210 ? 1 : 0);  /* 0x100d7e270 */
    *(uint64_t *)(frame + 0x40) = v9_e270;  /* 0x100d7e274 */
    goto *(dispatch_101dec378[v9_e270]);  /* table 101dec378, 64 entries; first: 0x100d7e374, 0x100d7e2f0, 0x100d7e358, 0x100d7e310, 0x100d7e358, 0x100d7e2f0 ... */  /* 0x100d7e28c */
    *(uint64_t *)(frame + 0x60) = (a0 < a1 ? 1 : 0);  /* 0x100d7e29c */
    if ((a0 < a1 ) goto L_100d7e2b0;  /* 0x100d7e2ac */
    goto L_100d7e394;  /* 0x100d7e2ac */
    uint64_t v9_e2d0 = (((*(uint8_t *)(a0)) - 0x61 < 0x1a ? (*(uint8_t *)(a0)) ^ 0xa0 & (*(uint8_t *)(a0)) : *(uint8_t *)(a0)) == v8_e210 ? 1 : 0);  /* 0x100d7e2d0 */
    *(uint64_t *)(frame + 0x40) = v9_e2d0;  /* 0x100d7e2d4 */
    goto *(dispatch_101dec378[v9_e2d0]);  /* table 101dec378, 64 entries; first: 0x100d7e374, 0x100d7e2f0, 0x100d7e358, 0x100d7e310, 0x100d7e358, 0x100d7e2f0 ... */  /* 0x100d7e2ec */
    *(uint64_t *)(frame + 0x30) = ((a2 + 0x1) < (a2 + t_e1e8) ? 1 : 0);  /* 0x100d7e2fc */
    if (((a2 + 0x1) < (a2 + t_e1e8) ) goto L_100d7e310;  /* 0x100d7e30c */
    goto L_100d7e358;  /* 0x100d7e30c */
    uint64_t v10_e340 = (((*(uint8_t *)(a0 + 0x1)) - 0x61 < 0x1a ? (*(uint8_t *)(a0 + 0x1)) & 0x5f : *(uint8_t *)(a0 + 0x1)) == ((*(uint8_t *)(a2 + 0x1)) - 0x61 < 0x1a ? (*(uint8_t *)(a2 + 0x1)) & 0x5f : *(uint8_t *)(a2 + 0x1)) ? 1 : 0);  /* 0x100d7e340 */
    *(uint64_t *)(frame + 0x20) = v10_e340;  /* 0x100d7e344 */
    goto *(dispatch_101dec398[v10_e340]);  /* table 101dec398, 64 entries; first: 0x100d7e358, 0x100d7e2f0, 0x100d7e374, 0x100d7e394, 0x100d7e4c0, 0x100d7e544 ... */  /* 0x100d7e354 */
    *(uint64_t *)(frame + 0x10) = ((a2 + 0x1) == (a2 + t_e1e8) ? 1 : 0);  /* 0x100d7e360 */
    if (((a2 + 0x1) == (a2 + t_e1e8) ) goto L_100d7e394;  /* 0x100d7e370 */
    goto L_100d7e374;  /* 0x100d7e370 */
    *(uint64_t *)(frame + 0x80) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7e380 */
    if ((a1 == 0x0 ) goto L_100d7e230;  /* 0x100d7e390 */
    goto L_100d7e290;  /* 0x100d7e390 */
    return a0;  /* 0x100d7e3a4 */
}

// ---- 0x100d7e3a8..0x100d7e744 (231 insns) ----
uint64_t sub_100d7e3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t v8_e714;
L_100d7e3a8:;
    *(uint64_t *)(frame + 0x104) = 0x101dd9c30;  /* 0x100d7e3d0 */
    *(uint64_t *)(frame + 0x100) = 0x106;  /* 0x100d7e3d8 */
    *(uint64_t *)(frame + 0xf4) = 0x101dd9c30;  /* 0x100d7e3dc */
    *(uint64_t *)(frame + 0xf0) = 0x107;  /* 0x100d7e3e4 */
    *(uint64_t *)(frame + 0xe4) = 0x101dec3b8;  /* 0x100d7e3f0 */
    *(uint64_t *)(frame + 0xd4) = 0x101dec3c8;  /* 0x100d7e3fc */
    *(uint64_t *)(frame + 0xc4) = 0x101dec3d8;  /* 0x100d7e408 */
    *(uint64_t *)(frame + 0xb4) = 0x101dec3e8;  /* 0x100d7e414 */
    *(uint64_t *)(frame + 0xa4) = 0x101dec3f8;  /* 0x100d7e420 */
    *(uint64_t *)(frame + 0x94) = 0x101dd9c30;  /* 0x100d7e424 */
    *(uint64_t *)(frame + 0x90) = 0x106;  /* 0x100d7e428 */
    *(uint64_t *)(frame + 0x84) = 0x101dec408;  /* 0x100d7e434 */
    *(uint64_t *)(frame + 0x74) = 0x101dec418;  /* 0x100d7e440 */
    *(uint64_t *)(frame + 0x64) = 0x101dd9c30;  /* 0x100d7e444 */
    *(uint64_t *)(frame + 0x60) = 0x110;  /* 0x100d7e44c */
    *(uint64_t *)(frame + 0x54) = 0x101dec428;  /* 0x100d7e458 */
    *(uint64_t *)(frame + 0x44) = 0x101dec438;  /* 0x100d7e464 */
    *(uint64_t *)(frame + 0x34) = 0x101dec448;  /* 0x100d7e470 */
    *(uint64_t *)(frame + 0x24) = 0x101dec458;  /* 0x100d7e47c */
    *(uint64_t *)(frame + 0x14) = 0x101dec468;  /* 0x100d7e488 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7e48c */
    *(uint64_t *)(frame + 0x0) = 0x116;  /* 0x100d7e494 */
    *(uint64_t *)(frame + 0xe0) = ((*(uint8_t *)(a0)) < 0x9 ? 1 : 0);  /* 0x100d7e4a8 */
    if (((*(uint8_t *)(a0)) < 0x9 ) goto L_100d7e544;  /* 0x100d7e4bc */
    goto L_100d7e4c0;  /* 0x100d7e4bc */
    *(uint64_t *)(frame + 0xd0) = ((*(uint8_t *)(a0)) < 0x20 ? 1 : 0);  /* 0x100d7e4cc */
    if (((*(uint8_t *)(a0)) < 0x20 ) goto L_100d7e500;  /* 0x100d7e4dc */
    goto L_100d7e4e0;  /* 0x100d7e4dc */
    *(uint64_t *)(frame + 0xc0) = ((*(uint8_t *)(a0)) == 0x20 ? 1 : 0);  /* 0x100d7e4e8 */
    if (((*(uint8_t *)(a0)) == 0x20 ) goto L_100d7e520;  /* 0x100d7e4fc */
    goto L_100d7e568;  /* 0x100d7e4fc */
    *(uint64_t *)(frame + 0xb0) = (a0 == 0x9 ? 1 : 0);  /* 0x100d7e508 */
    if ((a0 == 0x9 ) goto L_100d7e520;  /* 0x100d7e51c */
    goto L_100d7e568;  /* 0x100d7e51c */
    *(uint64_t *)(frame + 0xe0) = ((*(uint8_t *)(a0 + 0x1)) < 0x9 ? 1 : 0);  /* 0x100d7e530 */
    if (((*(uint8_t *)(a0 + 0x1)) < 0x9 ) goto L_100d7e544;  /* 0x100d7e540 */
    goto L_100d7e4c0;  /* 0x100d7e540 */
    *(uint64_t *)(frame + 0xa0) = ((*(uint8_t *)(a0 + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d7e54c */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x0 ) goto L_100d7e628;  /* 0x100d7e564 */
    goto L_100d7e568;  /* 0x100d7e564 */
    *(uint64_t *)(frame + 0x70) = ((*(uint8_t *)(a0 + 0x1)) == 0x0 ? 1 : 0);  /* 0x100d7e574 */
    if (((*(uint8_t *)(a0 + 0x1)) == 0x0 ) goto L_100d7e588;  /* 0x100d7e584 */
    goto L_100d7e568;  /* 0x100d7e584 */
    *(uint64_t *)(frame + 0x80) = (a0 > a0 ? 1 : 0);  /* 0x100d7e590 */
    if ((a0 > a0 ) goto L_100d7e5a8;  /* 0x100d7e5a4 */
    goto L_100d7e628;  /* 0x100d7e5a4 */
    *(uint64_t *)(frame + 0x50) = ((*(uint8_t *)(a0 + -0x1)) < 0x20 ? 1 : 0);  /* 0x100d7e5bc */
    if (((*(uint8_t *)(a0 + -0x1)) < 0x20 ) goto L_100d7e5ec;  /* 0x100d7e5cc */
    goto L_100d7e5d0;  /* 0x100d7e5cc */
    *(uint64_t *)(frame + 0x40) = ((*(uint8_t *)(a0 + -0x1)) == 0x20 ? 1 : 0);  /* 0x100d7e5d8 */
    if (((*(uint8_t *)(a0 + -0x1)) == 0x20 ) goto L_100d7e608;  /* 0x100d7e5e8 */
    goto L_100d7e628;  /* 0x100d7e5e8 */
    *(uint64_t *)(frame + 0x30) = ((dispatch_table_101dec438[((*(uint8_t *)(a0 + -0x1)) == 0x20 ? 1 : 0)]) == 0x9 ? 1 : 0);  /* 0x100d7e5f4 */
    if (((dispatch_table_101dec438[((*(uint8_t *)(a0 + -0x1)) == 0x20 ? 1 : 0)]) == 0x9 ) goto L_100d7e608;  /* 0x100d7e604 */
    goto L_100d7e628;  /* 0x100d7e604 */
    *(uint64_t *)(frame + 0x20) = (a0 > a0 ? 1 : 0);  /* 0x100d7e610 */
    if ((a0 > a0 ) goto L_100d7e5a8;  /* 0x100d7e624 */
    goto L_100d7e628;  /* 0x100d7e624 */
    *(uint64_t *)(frame + 0x10) = (a0 == a0 ? 1 : 0);  /* 0x100d7e634 */
    if ((a0 == a0 ) goto L_100d7e654;  /* 0x100d7e644 */
    goto L_100d7e648;  /* 0x100d7e644 */
    _memmove(a0, a0, a0 - a0);  /* 0x100d7e650 */
    *(uint8_t *)(a0 + a0 - a0) = 0;  /* 0x100d7e654 */
    return 0;  /* 0x100d7e668 */
    *(uint64_t *)(frame + 0x134) = 0x101dd9c30;  /* 0x100d7e678 */
    *(uint64_t *)(frame + 0x130) = 0x117;  /* 0x100d7e680 */
    *(uint64_t *)(frame + 0x120) = 0x118;  /* 0x100d7e688 */
    *(uint64_t *)(frame + 0x114) = 0x101dec478;  /* 0x100d7e694 */
    *(uint64_t *)(frame + 0x104) = 0x101dec488;  /* 0x100d7e6a0 */
    *(uint64_t *)(frame + 0x124) = 0x101dd9c30;  /* 0x100d7e6ac */
    *(uint64_t *)(frame + 0xf4) = 0x101dec498;  /* 0x100d7e6b0 */
    *(uint64_t *)(frame + 0xe4) = 0x101dd9c30;  /* 0x100d7e6b4 */
    *(uint64_t *)(frame + 0xe0) = 0x117;  /* 0x100d7e6b8 */
    *(uint64_t *)(frame + 0x110) = ((*(uint8_t *)(0)) < 0x20 ? 1 : 0);  /* 0x100d7e6cc */
    if (((*(uint8_t *)(0)) < 0x20 ) goto L_100d7e6e0;  /* 0x100d7e6dc */
    goto L_100d7e704;  /* 0x100d7e6dc */
    *(uint64_t *)(frame + 0xf0) = ((*(uint8_t *)(0)) == 0x9 ? 1 : 0);  /* 0x100d7e6e8 */
    if (((*(uint8_t *)(0)) == 0x9 ) goto L_100d7e720;  /* 0x100d7e6f8 */
    goto L_100d7e6fc;  /* 0x100d7e6f8 */
    return 0;  /* 0x100d7e700 */
L_100d7e704:;
    *(uint64_t *)(frame + 0x160) = ((dispatch_table_101dec498[((*(uint8_t *)(0)) == 0x9 ? 1 : 0)]) == 0x20 ? 1 : 0);  /* 0x100d7e70c */
    uint64_t v8_e714 = *(uint64_t *)((*(uint64_t *)(frame + 0x164)) + ((dispatch_table_101dec498[((*(uint8_t *)(0)) == 0x9 ? 1 : 0)]) == 0x20 ? 1 : 0));  /* 0x100d7e714 */
    goto *(v8_e714);  /* unresolved indirect jump */  /* 0x100d7e71c */
    *(uint64_t *)(frame + 0x170) = ((*(uint8_t *)(0 + 0x1)) < 0x20 ? 1 : 0);  /* 0x100d7e730 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x174)) + ((*(uint8_t *)(0 + 0x1)) < 0x20 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d7e740 */
}

// ---- 0x100d7e744..0x100d7e7e4 (40 insns) ----
uint64_t sub_100d7e744(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
L_100d7e744:;
    *(uint64_t *)(frame + 0x1c) = 0x101dec4a8;  /* 0x100d7e768 */
    *(uint64_t *)(frame + 0xc) = frame + 0x44;  /* 0x100d7e770 */
    _vsnprintf(a0, a1, a2);  /* 0x100d7e778 */
    *(uint64_t *)(frame + 0x18) = (a0 == 0x0 ? 1 : 0);  /* 0x100d7e78c */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7e798 */
    *(uint64_t *)(frame + 0x0) = 0x11e;  /* 0x100d7e7a0 */
    if ((a0 == 0x0 ) goto L_100d7e7d4;  /* 0x100d7e7a8 */
    goto L_100d7e7ac;  /* 0x100d7e7a8 */
    /* 0x100d7e7c4: bics wzr, w8, w9 */
    *(uint8_t *)(a0 + (0 != a1 ? 0 : a1 - 0x1)) = 0;  /* 0x100d7e7cc */
L_100d7e7d4:;
    return (0 != a1 ? 0 : a1 - 0x1);  /* 0x100d7e7e0 */
}

// ---- 0x100d7e7e4..0x100d7e878 (37 insns) ----
uint64_t sub_100d7e7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x40];
L_100d7e7e4:;
    *(uint64_t *)(frame + 0x14) = 0x101dec4b8;  /* 0x100d7e808 */
    _vsnprintf(a0, a1, a2);  /* 0x100d7e80c */
    *(uint64_t *)(frame + 0x10) = (a0 == 0x0 ? 1 : 0);  /* 0x100d7e820 */
    *(uint64_t *)(frame + 0x4) = 0x101dd9c30;  /* 0x100d7e82c */
    *(uint64_t *)(frame + 0x0) = 0x120;  /* 0x100d7e834 */
    if ((a0 == 0x0 ) goto L_100d7e868;  /* 0x100d7e83c */
    goto L_100d7e840;  /* 0x100d7e83c */
    /* 0x100d7e844: ccmn w0, #1, #4, lt */
    *(uint8_t *)(a0 + (0 != a1 ? 0 : a1 + 0xa99b7a62 + 0xa99b7a62)) = 0;  /* 0x100d7e860 */
L_100d7e868:;
    return (0 != a1 ? 0 : a1 + 0xa99b7a62 + 0xa99b7a62);  /* 0x100d7e874 */
}

// ---- 0x100d7e878..0x100d7e8a4 (11 insns) ----
uint64_t sub_100d7e878(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x30];
    uint64_t t_e894;
L_100d7e878:;
    *(uint64_t *)(frame + 0x0) = frame + 0x18;  /* 0x100d7e88c */
    uint64_t t_e894 = sub_100d7e8a4(a0, a1, a2, frame + 0x18, a4, a5);  /* 0x100d7e894 */
    return t_e894;  /* 0x100d7e8a0 */
}

// ---- 0x100d7e8a4..0x100d824d8 (3853 insns) ----
uint64_t sub_100d7e8a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t t_eb98;
    uint64_t v10_21c0;
    uint64_t v10_21c4;
    uint64_t v11_223c;
    uint64_t v11_2274;
    uint64_t v12_2214;
    uint64_t v12_2260;
    uint64_t v12_2298;
    uint64_t v12_708;
    uint64_t v12_744;
    uint64_t v12_74c;
    uint64_t v12_754;
    uint64_t v12_ee28;
    uint64_t v13_22c0;
    uint64_t v13_8c4;
    uint64_t v13_94c;
    uint64_t v13_9fc;
    uint64_t v14_2328;
    uint64_t v14_2340;
    uint64_t v8_ebd4;
    uint64_t v8_ed04;
    uint64_t v9_22fc;
    uint64_t v9_2344;
    uint64_t v9_ecfc;
    uint64_t v9_ed08;
L_100d7e8a4:;
    *(uint64_t *)(frame + 0x138) = 0x101dec4c8;  /* 0x100d7e8dc */
    *(uint64_t *)(frame + 0x134) = ((*(uint32_t *)(0x102081820)) == 0x0 ? 1 : 0);  /* 0x100d7e904 */
    *(uint64_t *)(frame + 0x128) = 0x101dd9c30;  /* 0x100d7e908 */
    *(uint64_t *)(frame + 0x124) = 0x122;  /* 0x100d7e910 */
    *(uint64_t *)(frame + 0x118) = 0x101dec4d8;  /* 0x100d7e91c */
    *(uint64_t *)(frame + 0x108) = 0x101dd9c30;  /* 0x100d7e920 */
    *(uint64_t *)(frame + 0x104) = 0x124;  /* 0x100d7e928 */
    *(uint64_t *)(frame + 0xf8) = 0x101dec4e8;  /* 0x100d7e934 */
    *(uint64_t *)(frame + 0xe8) = 0x101dec4f8;  /* 0x100d7e940 */
    *(uint64_t *)(frame + 0xd8) = 0x101dec508;  /* 0x100d7e94c */
    *(uint64_t *)(frame + 0xc8) = 0x101dec518;  /* 0x100d7e958 */
    *(uint64_t *)(frame + 0xb8) = 0x101dec528;  /* 0x100d7e964 */
    *(uint64_t *)(frame + 0xa8) = 0x101dd9c30;  /* 0x100d7e968 */
    *(uint64_t *)(frame + 0xa4) = 0x132;  /* 0x100d7e970 */
    *(uint64_t *)(frame + 0x98) = 0x101dec538;  /* 0x100d7e97c */
    *(uint64_t *)(frame + 0x88) = 0x101dec548;  /* 0x100d7e988 */
    *(uint64_t *)(frame + 0x78) = 0x101dec558;  /* 0x100d7e994 */
    *(uint64_t *)(frame + 0x68) = 0x101dd9c30;  /* 0x100d7e998 */
    *(uint64_t *)(frame + 0x64) = 0x132;  /* 0x100d7e99c */
    *(uint64_t *)(frame + 0x58) = 0x101dec568;  /* 0x100d7e9a8 */
    *(uint64_t *)(frame + 0x48) = 0x101dd9c30;  /* 0x100d7e9ac */
    *(uint64_t *)(frame + 0x44) = 0x130;  /* 0x100d7e9b4 */
    *(uint64_t *)(frame + 0x38) = 0x101dec578;  /* 0x100d7e9c0 */
    *(uint64_t *)(frame + 0x28) = 0x101dd9c30;  /* 0x100d7e9c4 */
    *(uint64_t *)(frame + 0x24) = 0x132;  /* 0x100d7e9c8 */
    *(uint64_t *)(frame + 0x18) = 0x101dd9c30;  /* 0x100d7e9cc */
    *(uint64_t *)(frame + 0x14) = 0x133;  /* 0x100d7e9d8 */
    if (((*(uint32_t *)(0x102081820)) == 0x0 ) goto L_100d7ea20;  /* 0x100d7e9e0 */
    goto L_100d7e9e4;  /* 0x100d7e9e0 */
    *(uint64_t *)(0x102081820) = 0x1;  /* 0x100d7e9e8 */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x100d7e9f8 */
    *(uint64_t *)(frame + 0x114) = ((*(uint8_t *)(a2)) == 0x25 ? 1 : 0);  /* 0x100d7ea0c */
    if (((*(uint8_t *)(a2)) == 0x25 ) goto L_100d7eaf4;  /* 0x100d7ea1c */
    goto L_100d7ec20;  /* 0x100d7ea1c */
    *(uint8_t *)(0x101dba517) = 0x20;  /* 0x100d7ea44 */
    *(uint8_t *)(0x101dba517 + 0x1) = 0x6e;  /* 0x100d7ea54 */
    *(uint8_t *)(0x101dba517 + 0x2) = 0x77;  /* 0x100d7ea6c */
    *(uint8_t *)(0x101dba517 + 0x3) = 0x13 | (0x8c & ~ 0x1f);  /* 0x100d7ea8c */
    *(uint8_t *)(0x101dba517 + 0x4) = 0x6c;  /* 0x100d7ea9c */
    *(uint8_t *)(0x101dba517 + 0x5) = 0x33333329;  /* 0x100d7eaa8 */
    *(uint8_t *)(0x101dba517 + 0x6) = 0x0;  /* 0x100d7eab4 */
    *(uint64_t *)(frame + 0x0) = 0x1;  /* 0x100d7eabc */
    *(uint64_t *)(frame + 0x0) = a3;  /* 0x100d7eacc */
    *(uint64_t *)(frame + 0x114) = ((*(uint8_t *)(a2)) == 0x25 ? 1 : 0);  /* 0x100d7eae0 */
    if (((*(uint8_t *)(a2)) == 0x25 ) goto L_100d7eaf4;  /* 0x100d7eaf0 */
    goto L_100d7ec20;  /* 0x100d7eaf0 */
    *(uint64_t *)(frame + 0xf4) = ((*(uint8_t *)(a2 + 0x1)) < 0x73 ? 1 : 0);  /* 0x100d7eb04 */
    if (((*(uint8_t *)(a2 + 0x1)) < 0x73 ) goto L_100d7eba4;  /* 0x100d7eb14 */
    goto L_100d7eb18;  /* 0x100d7eb14 */
    *(uint64_t *)(frame + 0xe4) = ((*(uint8_t *)(a2 + 0x1)) == 0x73 ? 1 : 0);  /* 0x100d7eb20 */
    if (((*(uint8_t *)(a2 + 0x1)) == 0x73 ) goto L_100d7eb34;  /* 0x100d7eb30 */
    goto L_100d7ec20;  /* 0x100d7eb30 */
    *(uint64_t *)(frame + 0xc4) = ((*(uint8_t *)(a2 + 0x2)) == 0x0 ? 1 : 0);  /* 0x100d7eb40 */
    if (((*(uint8_t *)(a2 + 0x2)) == 0x0 ) goto L_100d7eb54;  /* 0x100d7eb50 */
    goto L_100d7ec20;  /* 0x100d7eb50 */
    *(uint64_t *)(frame + 0x0) = a3 + 0x8;  /* 0x100d7eb5c */
    *(uint64_t *)(frame + 0xb4) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7eb80 */
    if ((a1 == 0x0 ) goto L_100d7ecb4;  /* 0x100d7eb90 */
    goto L_100d7eb94;  /* 0x100d7eb90 */
    uint64_t t_eb98 = (uint64_t)_strlen(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)));  /* 0x100d7eb98 */
    goto L_100d7ecb0;  /* 0x100d7eba0 */
L_100d7eba4:;
    *(uint64_t *)(frame + 0xd4) = 0x0;  /* 0x100d7ebac */
    goto *(*(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) + t_eb98 + 0x40)) + 0x0));  /* unresolved indirect jump */  /* 0x100d7ebbc */
    *(uint64_t *)(frame + 0x94) = ((*(uint8_t *)(a2 + 0x2)) == 0x2a ? 1 : 0);  /* 0x100d7ebcc */
    uint64_t v8_ebd4 = *(uint64_t *)((*(uint64_t *)(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) + t_eb98)) + ((*(uint8_t *)(a2 + 0x2)) == 0x2a ? 1 : 0));  /* 0x100d7ebd4 */
    goto *(v8_ebd4);  /* unresolved indirect jump */  /* 0x100d7ebdc */
    *(uint64_t *)(frame + 0x84) = ((*(uint8_t *)(a2 + 0x3)) == 0x73 ? 1 : 0);  /* 0x100d7ebec */
    if (((*(uint8_t *)(a2 + 0x3)) == 0x73 ) goto L_100d7ec00;  /* 0x100d7ebfc */
    goto L_100d7ec20;  /* 0x100d7ebfc */
    *(uint64_t *)(frame + 0x74) = ((*(uint8_t *)(a2 + 0x4)) == 0x0 ? 1 : 0);  /* 0x100d7ec0c */
    if (((*(uint8_t *)(a2 + 0x4)) == 0x0 ) goto L_100d7ecd0;  /* 0x100d7ec1c */
    goto L_100d7ec20;  /* 0x100d7ec1c */
    /* ldr w24, [x23 + 0x2a00] (untracked base) */
    _vsnprintf(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)), x0, a2);  /* 0x100d7ec30 */
    *(uint64_t *)(frame + 0x54) = (((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) == 0x0 ? 1 : 0);  /* 0x100d7ec3c */
    if ((((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) == 0x0 ) goto L_100d7ec88;  /* 0x100d7ec4c */
    goto L_100d7ec50;  /* 0x100d7ec4c */
    /* 0x100d7ec58: ccmn w0, #1, #4, lt */
    *(uint8_t *)(((*(uint64_t *)(a3)) == 0x0 ? 0x101dba517 : *(uint64_t *)(a3)) + (0 == x0 ? x0 - 0x1 : 0)) = 0;  /* 0x100d7ec60 */
    /* ldr x8, [x23 + 0x2a08] (untracked base) */
    *(uint64_t *)(a0) = x0;  /* 0x100d7ec68 */
    *(uint64_t *)(frame + 0x34) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7ec74 */
    if ((a1 == 0x0 ) goto L_100d7ecb4;  /* 0x100d7ec84 */
    goto L_100d7ecac;  /* 0x100d7ec84 */
    /* ldr x8, [x23 + 0x2a08] (untracked base) */
    *(uint64_t *)(a0) = x0;  /* 0x100d7ec8c */
    *(uint64_t *)(frame + 0x34) = (a1 == 0x0 ? 1 : 0);  /* 0x100d7ec98 */
    if ((a1 == 0x0 ) goto L_100d7ecb4;  /* 0x100d7eca8 */
    goto L_100d7ecac;  /* 0x100d7eca8 */
L_100d7ecb0:;
    *(uint64_t *)(a1) = x0 + (0 == x0 ? x0 - 0x1 : 0);  /* 0x100d7ecb0 */
    return (0 == x0 ? x0 - 0x1 : 0);  /* 0x100d7eccc */
    *(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)]) = (*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])) + 0x8;  /* 0x100d7ecd8 */
    *(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)]) = (*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])) + 0x10;  /* 0x100d7ece4 */
    uint64_t v9_ecfc = ((*(uint32_t *)(*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)]))) < 0x6 ? *(uint32_t *)(*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])) : 0x6);  /* 0x100d7ecfc */
    uint64_t v8_ed04 = ((*(uint64_t *)((*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])) + 0x8)) == 0x0 ? 0x101dba517 : *(uint64_t *)((*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])) + 0x8));  /* 0x100d7ed04 */
    uint64_t v9_ed08 = ((*(uint64_t *)((*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])) + 0x8)) == 0x0 ? v9_ecfc : *(uint32_t *)(*(uint64_t *)(dispatch_table_101dec578[(a1 == 0x0 ? 1 : 0)])));  /* 0x100d7ed08 */
    *(uint64_t *)(a0) = v8_ed04;  /* 0x100d7ed0c */
    goto L_100d7ecb0;  /* 0x100d7ed14 */
L_100d7ed18:;
    *(uint64_t *)(frame + 0x198) = 0x101dec588;  /* 0x100d7ed24 */
    *(uint64_t *)(frame + 0x194) = ((*(uint32_t *)(0x102081824)) == 0x0 ? 1 : 0);  /* 0x100d7ed4c */
    *(uint64_t *)(frame + 0x188) = 0x101dd9c30;  /* 0x100d7ed50 */
    *(uint64_t *)(frame + 0x184) = 0x135;  /* 0x100d7ed58 */
    *(uint64_t *)(frame + 0x178) = 0x101dec598;  /* 0x100d7ed64 */
    *(uint64_t *)(frame + 0x168) = 0x101dd9c30;  /* 0x100d7ed68 */
    *(uint64_t *)(frame + 0x164) = 0x137;  /* 0x100d7ed70 */
    *(uint64_t *)(frame + 0x158) = 0x101dec5a8;  /* 0x100d7ed7c */
    *(uint64_t *)(frame + 0x148) = 0x101dd9c30;  /* 0x100d7ed80 */
    *(uint64_t *)(frame + 0x144) = 0x139;  /* 0x100d7ed88 */
    if (((*(uint32_t *)(0x102081824)) == 0x0 ) goto L_100d7edc8;  /* 0x100d7ed98 */
    goto L_100d7ed9c;  /* 0x100d7ed98 */
    *(uint64_t *)(0x102081824) = 0x1;  /* 0x100d7eda0 */
    *(uint64_t *)(frame + 0x174) = (x0 > 0x0 ? 1 : 0);  /* 0x100d7edb0 */
    if ((x0 > 0x0 ) goto L_100d806f4;  /* 0x100d7edc0 */
    goto L_100d7edc4;  /* 0x100d7edc0 */
    goto L_100d80780;  /* 0x100d7edc4 */
L_100d7edc8:;
    *(uint64_t *)(0x101dba920) = 0x630efd27;  /* 0x100d7edfc */
    *(uint64_t *)(0x101dba920 + 0x8) = (0xb74db750 & ~ 0x101dba517) | (0x101dba517 & ~ 0xb74db750);  /* 0x100d7edfc */
    uint64_t v12_ee28 = (0x95f4a31c & ~ (0xb74db750 & ~ 0x101dba517) | (0x101dba517 & ~ 0xb74db750)) | (0xb74db750 & ~ 0x101dba517) | (0x101dba517 & ~ 0xb74db750) & ~ 0x95f4a31c;  /* 0x100d7ee28 */
    *(uint64_t *)(0x101dba920 + 0x8) = 0xed3b70ff;  /* 0x100d7ee38 */
    *(uint64_t *)(0x101dba920 + 0x10) = v12_ee28 ^ 0x13824ae9;  /* 0x100d7ee38 */
    *(uint64_t *)(0x101dba920 + 0x10) = 0xc79a971f;  /* 0x100d7ee60 */
    *(uint64_t *)(0x101dba920 + 0x18) = (v12_ee28 ^ 0x13824ae9) + 0xb38c5461 - (v12_ee28 ^ 0x13824ae9) & 0xb38c5461;  /* 0x100d7ee60 */
    *(uint64_t *)(0x101dba920 + 0x18) = 0x26a1e7e8;  /* 0x100d7ee80 */
    *(uint64_t *)(0x101dba920 + 0x20) = (v12_ee28 ^ 0x13824ae9) + 0xb38c5461 - (v12_ee28 ^ 0x13824ae9) & 0xb38c5461 ^ 0x9ff40617;  /* 0x100d7ee80 */
    *(uint64_t *)(0x101dba920 + 0x20) = 0x8ad958cf;  /* 0x100d7eea0 */
    *(uint64_t *)(0x101dba920 + 0x28) = 0xb1c03fd5;  /* 0x100d7eea0 */
    *(uint64_t *)(0x101dba920 + 0x28) = 0x6ffa6e7d;  /* 0x100d7eec8 */
    *(uint64_t *)(0x101dba920 + 0x30) = 0xe4d40e9;  /* 0x100d7eec8 */
    *(uint64_t *)(0x101dba920 + 0x30) = (0x2eca21f0 & ~ 0x17c0f63e) | (0x17c0f63e & ~ 0x2eca21f0) ^ 0x7449181e;  /* 0x100d7eefc */
    *(uint64_t *)(0x101dba920 + 0x38) = 0xa22887b0;  /* 0x100d7eefc */
    *(uint64_t *)(0x101dba920 + 0x38) = 0xac78bf27;  /* 0x100d7ef2c */
    *(uint64_t *)(0x101dba920 + 0x40) = 0x84a40205 | (0x9ff40617 & ~ 0x84a7e3c5);  /* 0x100d7ef2c */
    *(uint64_t *)(0x101dba920 + 0x40) = 0x105ec76f;  /* 0x100d7ef54 */
    *(uint64_t *)(0x101dba920 + 0x48) = (0x4e64c477 & ~ 0x9ff40617) | (0x9ff40617 & ~ 0x4e64c477);  /* 0x100d7ef54 */
    *(uint64_t *)(0x101dba920 + 0x48) = 0xf165b798;  /* 0x100d7ef74 */
    *(uint64_t *)(0x101dba920 + 0x50) = 0x5812d253;  /* 0x100d7ef74 */
    *(uint64_t *)(0x101dba920 + 0x50) = (0xf8488b29 | ~ 0x2f8cdb59) & (0x2f8cdb59 | ~ 0xf8488b29);  /* 0x100d7efa0 */
    *(uint64_t *)(0x101dba920 + 0x58) = 0xb1c0daac;  /* 0x100d7efa0 */
    *(uint64_t *)(0x101dba920 + 0x58) = 0x9001e50 | (0x2dc43ed7 & ~ 0x1b3b1e50);  /* 0x100d7efd0 */
    *(uint64_t *)(0x101dba920 + 0x60) = 0xd98470e2;  /* 0x100d7efd0 */
    *(uint64_t *)(0x101dba920 + 0x60) = (0xfb561bc2 & ~ 0x7d6b899d) | (0x7d6b899d & ~ 0xfb561bc2) ^ 0x1cba0dff;  /* 0x100d7f004 */
    *(uint64_t *)(0x101dba920 + 0x68) = 0x8e786063;  /* 0x100d7f004 */
    *(uint64_t *)(0x101dba920 + 0x68) = (0x316897a0 & ~ 0x4ad478f7) | ~ (0x316897a0 | ~ 0x4ad478f7);  /* 0x100d7f02c */
    *(uint64_t *)(0x101dba920 + 0x70) = 0x258de928;  /* 0x100d7f02c */
    *(uint64_t *)(0x101dba920 + 0x70) = 0x5d1d08bf;  /* 0x100d7f04c */
    *(uint64_t *)(0x101dba920 + 0x78) = 0xbbfffe75;  /* 0x100d7f04c */
    *(uint64_t *)(0x101dba920 + 0x78) = 0xfe67f8ea;  /* 0x100d7f084 */
    *(uint64_t *)(0x101dba920 + 0x80) = 0x2004000e | (0x6844aa4e & ~ 0x30be501e);  /* 0x100d7f084 */
    *(uint64_t *)(0x101dba920 + 0x80) = 0x20bd8ede;  /* 0x100d7f0b4 */
    *(uint64_t *)(0x101dba920 + 0x88) = 0x2000000a | (0x2004000e & ~ 0xf4c8943a);  /* 0x100d7f0b4 */
    *(uint64_t *)(0x101dba920 + 0x88) = 0xc186fe29;  /* 0x100d7f0e8 */
    *(uint64_t *)(0x101dba920 + 0x90) = (0xa0b2e8f4 & ~ 0x2000000a) | (0x2000000a & ~ 0xa0b2e8f4) ^ 0x39cac97;  /* 0x100d7f0e8 */
    *(uint64_t *)(0x101dba920 + 0x90) = 0xe7bfdfe3;  /* 0x100d7f120 */
    *(uint64_t *)(0x101dba920 + 0x98) = (0x39cac97 & ~ 0xf18cc687) | ~ (0x39cac97 | ~ 0xf18cc687);  /* 0x100d7f120 */
    *(uint64_t *)(0x101dba920 + 0x98) = 0x61c6936;  /* 0x100d7f140 */
    *(uint64_t *)(0x101dba920 + 0xa0) = 0xcf7b42cd;  /* 0x100d7f140 */
    *(uint64_t *)(0x101dba920 + 0xa0) = 0xaa64d611;  /* 0x100d7f160 */
    *(uint64_t *)(0x101dba920 + 0xa8) = 0x1c6003da;  /* 0x100d7f160 */
    *(uint64_t *)(0x101dba920 + 0xa8) = (0x16502c25 | ~ 0x5d0f8ac3) & 0x5f5faee7;  /* 0x100d7f18c */
    *(uint64_t *)(0x101dba920 + 0xb0) = 0xadb2f484;  /* 0x100d7f18c */
    *(uint64_t *)(0x101dba920 + 0xb0) = (0x12dc6aa8 & ~ 0x7f222ba6) | (0x7f222ba6 & ~ 0x12dc6aa8);  /* 0x100d7f1b4 */
    *(uint64_t *)(0x101dba920 + 0xb8) = 0xbe8a793e;  /* 0x100d7f1b4 */
    *(uint64_t *)(0x101dba920 + 0xb8) = 0x8cc531f9;  /* 0x100d7f1dc */
    *(uint64_t *)(0x101dba920 + 0xc0) = 0xf5def75f;  /* 0x100d7f1dc */
    *(uint64_t *)(0x101dba920 + 0xc0) = 0x30e349b1;  /* 0x100d7f1fc */
    *(uint64_t *)(0x101dba920 + 0xc8) = 0xb41ab931;  /* 0x100d7f1fc */
    *(uint64_t *)(0x101dba920 + 0xc8) = 0xd5dcfbfe;  /* 0x100d7f238 */
    *(uint64_t *)(0x101dba920 + 0xd0) = (0x930971d5 & ~ 0xb1d2f75e) | (0xb1d2f75e & ~ 0x930971d5) ^ 0x1b8f2240;  /* 0x100d7f238 */
    *(uint64_t *)(0x101dba920 + 0xd0) = 0xf779deae;  /* 0x100d7f260 */
    *(uint64_t *)(0x101dba920 + 0xd8) = 0x3bef33ef;  /* 0x100d7f260 */
    *(uint64_t *)(0x101dba920 + 0xd8) = 0xb766aef9;  /* 0x100d7f288 */
    *(uint64_t *)(0x101dba920 + 0xe0) = 0xd993016e;  /* 0x100d7f288 */
    *(uint64_t *)(0x101dba920 + 0xe0) = 0xfb7e3bff;  /* 0x100d7f2bc */
    *(uint64_t *)(0x101dba920 + 0xe8) = (0x1b8f2240 | ~ 0x993a237) & ~ (0x1b8f2240 & ~ 0x993a237);  /* 0x100d7f2bc */
    *(uint64_t *)(0x101dba920 + 0xe8) = 0x5b016189;  /* 0x100d7f2e4 */
    *(uint64_t *)(0x101dba920 + 0xf0) = 0x9bcf2e7e;  /* 0x100d7f2e4 */
    *(uint64_t *)(0x101dba920 + 0xf0) = (0x3a1164fb | ~ 0x47b1e29a) & ~ (0x3a1164fb & ~ 0x47b1e29a);  /* 0x100d7f310 */
    *(uint64_t *)(0x101dba920 + 0xf8) = 0x206f3cea;  /* 0x100d7f310 */
    *(uint64_t *)(0x101dba920 + 0xf8) = 0x9c9bf696;  /* 0x100d7f330 */
    *(uint64_t *)(0x101dba920 + 0x100) = 0x800a3dac;  /* 0x100d7f330 */
    *(uint64_t *)(0x101dba920 + 0x100) = 0xd77f3fbe;  /* 0x100d7f34c */
    *(uint64_t *)(0x101dba920 + 0x104) = 0xb3109ebf;  /* 0x100d7f360 */
    *(uint64_t *)(0x101dba920 + 0x108) = 0xa0004c4b | ~ (0xb701dcfb | ~ 0x1741b1b0);  /* 0x100d7f384 */
    *(uint64_t *)(0x101dba920 + 0x10c) = 0x522bee48;  /* 0x100d7f398 */
    *(uint64_t *)(0x101dba920 + 0x110) = 0x410e2404 | (0xc1efa625 & ~ 0x470e2c86);  /* 0x100d7f3bc */
    *(uint64_t *)(0x101dba920 + 0x114) = 0x7dfa09e1;  /* 0x100d7f3d8 */
    *(uint64_t *)(0x101dba920 + 0x118) = 0x67dafa54;  /* 0x100d7f3ec */
    *(uint64_t *)(0x101dba920 + 0x11c) = (0x19bb3082 & ~ 0x8c0a49d5) | (0x8c0a49d5 & ~ 0x19bb3082);  /* 0x100d7f408 */
    *(uint64_t *)(0x101dba920 + 0x120) = 0xcba24573;  /* 0x100d7f41c */
    *(uint64_t *)(0x101dba920 + 0x124) = 0x29c08410 | ~ (0xaff29c19 | ~ 0x963b5a69);  /* 0x100d7f440 */
    *(uint64_t *)(0x101dba920 + 0x128) = 0x2a993584;  /* 0x100d7f454 */
    *(uint64_t *)(0x101dba920 + 0x12c) = 0xd8f2b687;  /* 0x100d7f468 */
    *(uint64_t *)(0x101dba920 + 0x130) = 0xc38d26c;  /* 0x100d7f47c */
    *(uint64_t *)(0x101dba920 + 0x134) = 0xfff77bff;  /* 0x100d7f498 */
    *(uint64_t *)(0x101dba920 + 0x138) = 0xed03a29b;  /* 0x100d7f4ac */
    *(uint64_t *)(0x101dba920 + 0x13c) = 0x1f682198;  /* 0x100d7f4c0 */
    *(uint64_t *)(0x101dba920 + 0x140) = 0x112482c3 | ~ (0x9b36a2ef | ~ 0xca13783c);  /* 0x100d7f4e4 */
    *(uint64_t *)(0x101dba920 + 0x144) = (0x4ed95902 | ~ 0xed9700d2) & 0xefdf59d2;  /* 0x100d7f504 */
    *(uint64_t *)(0x101dba920 + 0x148) = (0x85c9418e | ~ 0x35d7ebaa) & (0x35d7ebaa | ~ 0x85c9418e);  /* 0x100d7f524 */
    *(uint64_t *)(0x101dba920 + 0x14c) = 0x42600820 | ~ (0x62e21cf0 | ~ 0x209735d7);  /* 0x100d7f548 */
    *(uint64_t *)(0x101dba920 + 0x150) = 0x96bf4dcc;  /* 0x100d7f55c */
    *(uint64_t *)(0x101dba920 + 0x154) = 0x64d4cecf;  /* 0x100d7f570 */
    *(uint64_t *)(0x101dba920 + 0x158) = 0x77843d3b;  /* 0x100d7f584 */
    *(uint64_t *)(0x101dba920 + 0x15c) = 0x85efbe38;  /* 0x100d7f598 */
    *(uint64_t *)(0x101dba920 + 0x160) = (0x66c3f83b & ~ 0x2d289909) | (0x2d289909 & ~ 0x66c3f83b) ^ 0x9017e32e;  /* 0x100d7f5c0 */
    *(uint64_t *)(0x101dba920 + 0x164) = (0x6019efda | ~ 0x498eeec5) & ~ (0x6019efda & ~ 0x498eeec5);  /* 0x100d7f5e0 */
    *(uint64_t *)(0x101dba920 + 0x168) = 0x3ac7f2eb;  /* 0x100d7f5f4 */
    *(uint64_t *)(0x101dba920 + 0x16c) = 0xc8ac71e8;  /* 0x100d7f608 */
    *(uint64_t *)(0x101dba920 + 0x170) = (0x6a705c00 & ~ 0x707bff06) | (0x707bff06 & ~ 0x6a705c00) ^ 0x66db605;  /* 0x100d7f630 */
    *(uint64_t *)(0x101dba920 + 0x174) = 0xee0d9600;  /* 0x100d7f644 */
    *(uint64_t *)(0x101dba920 + 0x178) = 0xfffde5f7;  /* 0x100d7f660 */
    *(uint64_t *)(0x101dba920 + 0x17c) = 0xf36e6f7;  /* 0x100d7f674 */
    *(uint64_t *)(0x101dba920 + 0x180) = 0x61c69362;  /* 0x100d7f688 */
    *(uint64_t *)(0x101dba920 + 0x184) = 0x93ad1061;  /* 0x100d7f69c */
    *(uint64_t *)(0x101dba920 + 0x188) = 0x80fde395;  /* 0x100d7f6b0 */
    *(uint64_t *)(0x101dba920 + 0x18c) = 0x72966096;  /* 0x100d7f6c4 */
    *(uint64_t *)(0x101dba920 + 0x190) = (0xda023508 & ~ 0x53ca7289) | (0x53ca7289 & ~ 0xda023508) ^ 0x2f9443fc;  /* 0x100d7f6ec */
    *(uint64_t *)(0x101dba920 + 0x194) = 0x5437877e;  /* 0x100d7f700 */
    *(uint64_t *)(0x101dba920 + 0x198) = 0xdf77fddf;  /* 0x100d7f71c */
    *(uint64_t *)(0x101dba920 + 0x19c) = 0xb50cf789;  /* 0x100d7f730 */
    *(uint64_t *)(0x101dba920 + 0x1a0) = 0xeb1fcbad;  /* 0x100d7f744 */
    *(uint64_t *)(0x101dba920 + 0x1a4) = (0x9958e47a & ~ 0x802cacd4) | (0x802cacd4 & ~ 0x9958e47a);  /* 0x100d7f760 */
    *(uint64_t *)(0x101dba920 + 0x1a8) = 0xbf35bbfa;  /* 0x100d7f77c */
    *(uint64_t *)(0x101dba920 + 0x1ac) = 0xf84f3859;  /* 0x100d7f790 */
    *(uint64_t *)(0x101dba920 + 0x1b0) = 0x7df75cba;  /* 0x100d7f7ac */
    *(uint64_t *)(0x101dba920 + 0x1b4) = 0xdeeedfb1;  /* 0x100d7f7c0 */
    *(uint64_t *)(0x101dba920 + 0x1b8) = 0xcdbe2c45;  /* 0x100d7f7d4 */
    *(uint64_t *)(0x101dba920 + 0x1bc) = (0x1df0d600 & ~ 0xe78ac176) | (0xe78ac176 & ~ 0x1df0d600) ^ 0xc5afb830;  /* 0x100d7f7fc */
    *(uint64_t *)(0x101dba920 + 0x1c0) = 0x759a7fed;  /* 0x100d7f818 */
    *(uint64_t *)(0x101dba920 + 0x1c4) = 0x83f3d70e;  /* 0x100d7f82c */
    *(uint64_t *)(0x101dba920 + 0x1c8) = 0x90a324fa;  /* 0x100d7f840 */
    *(uint64_t *)(0x101dba920 + 0x1cc) = 0x62c8a7f9;  /* 0x100d7f854 */
    *(uint64_t *)(0x101dba920 + 0x1d0) = 0xb602c312;  /* 0x100d7f868 */
    *(uint64_t *)(0x101dba920 + 0x1d4) = 0x44694011;  /* 0x100d7f87c */
    *(uint64_t *)(0x101dba920 + 0x1d8) = 0x5739b3e5;  /* 0x100d7f890 */
    *(uint64_t *)(0x101dba920 + 0x1dc) = (0xb5197f1f | ~ 0x104b4ff9) & ~ (0xb5197f1f & ~ 0x104b4ff9);  /* 0x100d7f8b0 */
    *(uint64_t *)(0x101dba920 + 0x1e0) = (0x216ad57d & ~ 0xda2bd9bf) | (0xda2bd9bf & ~ 0x216ad57d);  /* 0x100d7f8cc */
    *(uint64_t *)(0x101dba920 + 0x1e4) = (0xcfc2186d | ~ 0xc6e897ac) & ~ (0xcfc2186d & ~ 0xc6e897ac);  /* 0x100d7f8ec */
    *(uint64_t *)(0x101dba920 + 0x1e8) = 0x1a7a7c35;  /* 0x100d7f900 */
    *(uint64_t *)(0x101dba920 + 0x1ec) = 0xe811ff36;  /* 0x100d7f914 */
    *(uint64_t *)(0x101dba920 + 0x1f0) = 0x3cdb9bdd;  /* 0x100d7f928 */
    *(uint64_t *)(0x101dba920 + 0x1f4) = (0xbb967fa2 & ~ 0x7526677c) | (0x7526677c & ~ 0xbb967fa2);  /* 0x100d7f944 */
    *(uint64_t *)(0x101dba920 + 0x1f8) = 0x201d10c4 | (0xe97d7bce & ~ 0x349d90e4);  /* 0x100d7f968 */
    *(uint64_t *)(0x101dba920 + 0x1fc) = 0x2f8b6829;  /* 0x100d7f97c */
    *(uint64_t *)(0x101dba920 + 0x200) = 0x82f63b78;  /* 0x100d7f990 */
    *(uint64_t *)(0x101dba920 + 0x204) = 0x709db87b;  /* 0x100d7f9a4 */
    *(uint64_t *)(0x101dba920 + 0x208) = 0x63cd4b8f;  /* 0x100d7f9b8 */
    *(uint64_t *)(0x101dba920 + 0x20c) = (0xa573c87b & ~ 0xb40539cd) | (0xb40539cd & ~ 0xa573c87b) ^ 0x80d0393a;  /* 0x100d7f9e0 */
    *(uint64_t *)(0x101dba920 + 0x210) = 0x456cac67;  /* 0x100d7f9f4 */
    *(uint64_t *)(0x101dba920 + 0x214) = 0xb76f7f77;  /* 0x100d7fa10 */
    *(uint64_t *)(0x101dba920 + 0x218) = (0xe2c62024 & ~ 0x3d583614) | (0x3d583614 & ~ 0xe2c62024) ^ 0x7bc9caa0;  /* 0x100d7fa38 */
    *(uint64_t *)(0x101dba920 + 0x21c) = 0x418000 | (0x5641cd93 & ~ 0x7d9200);  /* 0x100d7fa5c */
    *(uint64_t *)(0x101dba920 + 0x220) = (0x6f16ddb7 & ~ 0x6739be00) | (0x6739be00 & ~ 0x6f16ddb7);  /* 0x100d7fa78 */
    *(uint64_t *)(0x101dba920 + 0x224) = 0xffe4e3bc;  /* 0x100d7fa94 */
    *(uint64_t *)(0x101dba920 + 0x228) = 0xf93cfb77;  /* 0x100d7fab0 */
    *(uint64_t *)(0x101dba920 + 0x22c) = 0x1b7f9043;  /* 0x100d7fac4 */
    *(uint64_t *)(0x101dba920 + 0x230) = 0xcfb5f4a8;  /* 0x100d7fad8 */
    *(uint64_t *)(0x101dba920 + 0x234) = 0x3ddf77ef;  /* 0x100d7faf4 */
    *(uint64_t *)(0x101dba920 + 0x238) = 0x2e8e845f;  /* 0x100d7fb08 */
    *(uint64_t *)(0x101dba920 + 0x23c) = 0xdce5075c;  /* 0x100d7fb1c */
    *(uint64_t *)(0x101dba920 + 0x240) = 0x92a8fc17;  /* 0x100d7fb30 */
    *(uint64_t *)(0x101dba920 + 0x244) = 0xfeef7f77;  /* 0x100d7fb4c */
    *(uint64_t *)(0x101dba920 + 0x248) = (0xffc27598 & ~ 0xa9bce25a) | (0xa9bce25a & ~ 0xffc27598) ^ 0x25ed1b22;  /* 0x100d7fb74 */
    *(uint64_t *)(0x101dba920 + 0x24c) = 0x81f80fe3;  /* 0x100d7fb88 */
    *(uint64_t *)(0x101dba920 + 0x250) = 0x55326b08;  /* 0x100d7fb9c */
    *(uint64_t *)(0x101dba920 + 0x254) = (0xcd812e5c & ~ 0x6df0d6ca) | (0x6df0d6ca & ~ 0xcd812e5c) ^ 0x728109d;  /* 0x100d7fbc4 */
    *(uint64_t *)(0x101dba920 + 0x258) = 0xb4091bff;  /* 0x100d7fbd8 */
    *(uint64_t *)(0x101dba920 + 0x25c) = 0x191d4503 | (0x1f3fd5b3 & ~ 0x595d4d4f);  /* 0x100d7fbfc */
    *(uint64_t *)(0x101dba920 + 0x260) = 0x99f7bffc;  /* 0x100d7fc18 */
    *(uint64_t *)(0x101dba920 + 0x264) = (0x707585fd & ~ 0xf41adb3b) | (0xf41adb3b & ~ 0x707585fd) ^ 0x6e75791d;  /* 0x100d7fc40 */
    *(uint64_t *)(0x101dba920 + 0x268) = (0xf1643863 | ~ 0x82eec4c) & ~ (0xf1643863 & ~ 0x82eec4c);  /* 0x100d7fc60 */
    *(uint64_t *)(0x101dba920 + 0x26c) = 0xb21572c;  /* 0x100d7fc74 */
    *(uint64_t *)(0x101dba920 + 0x270) = 0xdfef33ff;  /* 0x100d7fc90 */
    *(uint64_t *)(0x101dba920 + 0x274) = (0x2a5a099c & ~ 0xed6c51cf) | (0xed6c51cf & ~ 0x2a5a099c) ^ 0xeab6e897;  /* 0x100d7fcb8 */
    *(uint64_t *)(0x101dba920 + 0x278) = (0xd5cce162 & ~ 0xc9ce525d) | (0xc9ce525d & ~ 0xd5cce162) ^ 0x22d2f00f;  /* 0x100d7fce0 */
    *(uint64_t *)(0x101dba920 + 0x27c) = (0xe074f896 & ~ 0x79f93d35) | (0x79f93d35 & ~ 0xe074f896) ^ 0x55360590;  /* 0x100d7fd08 */
    *(uint64_t *)(0x101dba920 + 0x280) = 0xa24bb5a6;  /* 0x100d7fd1c */
    *(uint64_t *)(0x101dba920 + 0x284) = (0x5c85910f & ~ 0xca5a7aa) | (0xca5a7aa & ~ 0x5c85910f);  /* 0x100d7fd38 */
    *(uint64_t *)(0x101dba920 + 0x288) = 0x2304551 | ~ (0x36bf757f | ~ 0x75cfb02e);  /* 0x100d7fd5c */
    *(uint64_t *)(0x101dba920 + 0x28c) = 0xb11b4652;  /* 0x100d7fd70 */
    *(uint64_t *)(0x101dba920 + 0x290) = (0xb599f73c & ~ 0xc9580b2f) | (0xc9580b2f & ~ 0xb599f73c) ^ 0x1910deaa;  /* 0x100d7fd98 */
    *(uint64_t *)(0x101dba920 + 0x294) = 0x97baa1ba;  /* 0x100d7fdac */
    *(uint64_t *)(0x101dba920 + 0x298) = 0x84ea524e;  /* 0x100d7fdc0 */
    *(uint64_t *)(0x101dba920 + 0x29c) = (0xc35930c8 | ~ 0x4a271e7a) & 0x7ea7df7f;  /* 0x100d7fde4 */
    *(uint64_t *)(0x101dba920 + 0x2a0) = 0x2892ed69;  /* 0x100d7fdf8 */
    *(uint64_t *)(0x101dba920 + 0x2a4) = 0xdaf96e6a;  /* 0x100d7fe0c */
    *(uint64_t *)(0x101dba920 + 0x2a8) = 0xc128949c | ~ (0xf52ef6dd | ~ 0x3c876b43);  /* 0x100d7fe30 */
    *(uint64_t *)(0x101dba920 + 0x2ac) = 0xbbe37ebd;  /* 0x100d7fe4c */
    *(uint64_t *)(0x101dba920 + 0x2b0) = 0xef087a76;  /* 0x100d7fe60 */
    *(uint64_t *)(0x101dba920 + 0x2b4) = 0x1d63f975;  /* 0x100d7fe74 */
    *(uint64_t *)(0x101dba920 + 0x2b8) = 0xe330a81;  /* 0x100d7fe88 */
    *(uint64_t *)(0x101dba920 + 0x2bc) = (0x5d9a5a21 & ~ 0xa1c2d3a3) | (0xa1c2d3a3 & ~ 0x5d9a5a21);  /* 0x100d7fea4 */
    *(uint64_t *)(0x101dba920 + 0x2c0) = (0x9ba2673d & ~ 0x3a0f70dd) | (0x3a0f70dd & ~ 0x9ba2673d) ^ 0x13b86529;  /* 0x100d7fecc */
    *(uint64_t *)(0x101dba920 + 0x2c4) = (0xf57cdca1 & ~ 0xb5022d6b) | (0xb5022d6b & ~ 0xf57cdca1);  /* 0x100d7fee8 */
    *(uint64_t *)(0x101dba920 + 0x2c8) = (0x76143870 & ~ 0xb77ea6ae) | (0xb77ea6ae & ~ 0x76143870) ^ 0x92449ce0;  /* 0x100d7ff10 */
    *(uint64_t *)(0x101dba920 + 0x2cc) = 0xa145813d;  /* 0x100d7ff24 */
    *(uint64_t *)(0x101dba920 + 0x2d0) = 0x758fe5d6;  /* 0x100d7ff38 */
    *(uint64_t *)(0x101dba920 + 0x2d4) = 0x87e466d5;  /* 0x100d7ff4c */
    *(uint64_t *)(0x101dba920 + 0x2d8) = 0x94b49521;  /* 0x100d7ff60 */
    *(uint64_t *)(0x101dba920 + 0x2dc) = 0x66df1622;  /* 0x100d7ff74 */
    *(uint64_t *)(0x101dba920 + 0x2e0) = 0x38cc2a06;  /* 0x100d7ff88 */
    *(uint64_t *)(0x101dba920 + 0x2e4) = 0xcaa7a905;  /* 0x100d7ff9c */
    *(uint64_t *)(0x101dba920 + 0x2e8) = (0xa94d8fae | ~ 0x70bad55f) & 0xf9ffdfff;  /* 0x100d7ffbc */
    *(uint64_t *)(0x101dba920 + 0x2ec) = (0xc3f58b04 & ~ 0x4eb3b02c) | (0x4eb3b02c & ~ 0xc3f58b04) ^ 0xa6dae2da;  /* 0x100d7ffe4 */
    *(uint64_t *)(0x101dba920 + 0x2f0) = 0xff56bd19;  /* 0x100d7fff8 */
    *(uint64_t *)(0x101dba920 + 0x2f4) = 0xd3d3e1a;  /* 0x100d8000c */
    *(uint64_t *)(0x101dba920 + 0x2f8) = 0x9eedcffe;  /* 0x100d80028 */
    *(uint64_t *)(0x101dba920 + 0x2fc) = 0xec064eed;  /* 0x100d8003c */
    *(uint64_t *)(0x101dba920 + 0x300) = (0xe693b21e | ~ 0xdae16b25) & ~ (0xdae16b25 & ~ 0x196c4de1);  /* 0x100d80064 */
    *(uint64_t *)(0x101dba920 + 0x304) = 0x31e6a5c7;  /* 0x100d80078 */
    *(uint64_t *)(0x101dba920 + 0x308) = 0x22b65633;  /* 0x100d8008c */
    *(uint64_t *)(0x101dba920 + 0x30c) = 0xd0ddd530;  /* 0x100d800a0 */
    *(uint64_t *)(0x101dba920 + 0x310) = 0xc737b5ff;  /* 0x100d800bc */
    *(uint64_t *)(0x101dba920 + 0x314) = 0xf67c32d8;  /* 0x100d800d0 */
    *(uint64_t *)(0x101dba920 + 0x318) = 0xe52cc12c;  /* 0x100d800e4 */
    *(uint64_t *)(0x101dba920 + 0x31c) = 0x1747422f;  /* 0x100d800f8 */
    *(uint64_t *)(0x101dba920 + 0x320) = 0x49547e0b;  /* 0x100d8010c */
    *(uint64_t *)(0x101dba920 + 0x324) = 0xbb7ffd1e;  /* 0x100d80128 */
    *(uint64_t *)(0x101dba920 + 0x328) = 0xfcff3ffc;  /* 0x100d80144 */
    *(uint64_t *)(0x101dba920 + 0x32c) = 0x5a048dff;  /* 0x100d80158 */
    *(uint64_t *)(0x101dba920 + 0x330) = 0x8ecee914;  /* 0x100d8016c */
    *(uint64_t *)(0x101dba920 + 0x334) = 0x81000140 | (0x95a40940 & ~ 0xe9016357);  /* 0x100d80190 */
    *(uint64_t *)(0x101dba920 + 0x338) = 0x6fff9df3;  /* 0x100d801ac */
    *(uint64_t *)(0x101dba920 + 0x33c) = 0x9d9e1ae0;  /* 0x100d801c0 */
    *(uint64_t *)(0x101dba920 + 0x340) = (0xfdf8c101 | ~ 0x2e2b20aa) & ~ (0xfdf8c101 & ~ 0x2e2b20aa);  /* 0x100d801e0 */
    *(uint64_t *)(0x101dba920 + 0x344) = 0x21b862a8;  /* 0x100d801f4 */
    *(uint64_t *)(0x101dba920 + 0x348) = 0x7bfcd5fc;  /* 0x100d80210 */
    *(uint64_t *)(0x101dba920 + 0x34c) = 0xc083125f;  /* 0x100d80224 */
    *(uint64_t *)(0x101dba920 + 0x350) = (0x7ba36b21 & ~ 0x6fea1d95) | (0x6fea1d95 & ~ 0x7ba36b21);  /* 0x100d80240 */
    *(uint64_t *)(0x101dba920 + 0x354) = 0xe622f5b7;  /* 0x100d80254 */
    *(uint64_t *)(0x101dba920 + 0x358) = (0xed622441 & ~ 0x18102202) | (0x18102202 & ~ 0xed622441);  /* 0x100d80270 */
    *(uint64_t *)(0x101dba920 + 0x35c) = 0x7198540;  /* 0x100d80284 */
    *(uint64_t *)(0x101dba920 + 0x360) = (0xfa7d540d & ~ 0x8286a213) | (0x8286a213 & ~ 0xfa7d540d) ^ 0x21f14f7a;  /* 0x100d802ac */
    *(uint64_t *)(0x101dba920 + 0x364) = 0xabeb3b7f;  /* 0x100d802c8 */
    *(uint64_t *)(0x101dba920 + 0x368) = (0x1df0b16e & ~ 0xa5c178fd) | (0xa5c178fd & ~ 0x1df0b16e);  /* 0x100d802e4 */
    *(uint64_t *)(0x101dba920 + 0x36c) = (0xc93300a6 | ~ 0x83694a36) & 0xcb7b4ab6;  /* 0x100d80304 */
    *(uint64_t *)(0x101dba920 + 0x370) = (0x9b2f8fc8 & ~ 0x5739ce5f) | (0x5739ce5f & ~ 0x9b2f8fc8) ^ 0x52866fec;  /* 0x100d8032c */
    *(uint64_t *)(0x101dba920 + 0x374) = 0x6cfbad78;  /* 0x100d80340 */
    *(uint64_t *)(0x101dba920 + 0x378) = 0x7fab5e8c;  /* 0x100d80354 */
    *(uint64_t *)(0x101dba920 + 0x37c) = (0xe714be7a & ~ 0xde0c2301) | (0xde0c2301 & ~ 0xe714be7a) ^ 0xb4d840f4;  /* 0x100d8037c */
    *(uint64_t *)(0x101dba920 + 0x380) = (0xc10bb6d8 & ~ 0x7006e40) | (0x7006e40 & ~ 0xc10bb6d8) ^ 0x253b7082;  /* 0x100d803a4 */
    *(uint64_t *)(0x101dba920 + 0x384) = 0x115b2b19;  /* 0x100d803b8 */
    *(uint64_t *)(0x101dba920 + 0x388) = 0x51042310 | (0x530cf390 & ~ 0x51072b7d);  /* 0x100d803dc */
    *(uint64_t *)(0x101dba920 + 0x38c) = 0xf0605bee;  /* 0x100d803f0 */
    *(uint64_t *)(0x101dba920 + 0x390) = 0x2dfb3f9f;  /* 0x100d8040c */
    *(uint64_t *)(0x101dba920 + 0x394) = 0xd6c1bc06;  /* 0x100d80420 */
    *(uint64_t *)(0x101dba920 + 0x398) = 0xc5914ff2;  /* 0x100d80434 */
    *(uint64_t *)(0x101dba920 + 0x39c) = 0x7ffecff9;  /* 0x100d80450 */
    *(uint64_t *)(0x101dba920 + 0x3a0) = 0xfffdf5d5;  /* 0x100d8046c */
    *(uint64_t *)(0x101dba920 + 0x3a4) = 0x9b9673f7;  /* 0x100d80488 */
    *(uint64_t *)(0x101dba920 + 0x3a8) = 0xecf2b72a;  /* 0x100d804a4 */
    *(uint64_t *)(0x101dba920 + 0x3ac) = (0xaa534eba & ~ 0x77b9fc9) | (0x77b9fc9 & ~ 0xaa534eba) ^ 0xd791d252;  /* 0x100d804cc */
    *(uint64_t *)(0x101dba920 + 0x3b0) = 0xae7367ca;  /* 0x100d804e0 */
    *(uint64_t *)(0x101dba920 + 0x3b4) = 0xfc5ffced;  /* 0x100d804fc */
    *(uint64_t *)(0x101dba920 + 0x3b8) = 0x4f48173d;  /* 0x100d80510 */
    *(uint64_t *)(0x101dba920 + 0x3bc) = (0xad9a880e & ~ 0x10b91c30) | (0x10b91c30 & ~ 0xad9a880e);  /* 0x100d8052c */
    *(uint64_t *)(0x101dba920 + 0x3c0) = 0xf36e6f75;  /* 0x100d80540 */
    *(uint64_t *)(0x101dba920 + 0x3c4) = (0xe17d5b05 & ~ 0xe078b773) | (0xe078b773 & ~ 0xe17d5b05);  /* 0x100d8055c */
    *(uint64_t *)(0x101dba920 + 0x3c8) = 0x5a553ff7;  /* 0x100d80578 */
    *(uint64_t *)(0x101dba920 + 0x3cc) = 0xe03e9c81;  /* 0x100d8058c */
    *(uint64_t *)(0x101dba920 + 0x3d0) = (0x954fad77 & ~ 0xa1bb551d) | (0xa1bb551d & ~ 0x954fad77);  /* 0x100d805a8 */
    *(uint64_t *)(0x101dba920 + 0x3d4) = 0xffbf7feb;  /* 0x100d805c4 */
    *(uint64_t *)(0x101dba920 + 0x3d8) = 0xd5cf889d;  /* 0x100d805d8 */
    *(uint64_t *)(0x101dba920 + 0x3dc) = 0x27a40b9e;  /* 0x100d805ec */
    *(uint64_t *)(0x101dba920 + 0x3e0) = 0x79b737ba;  /* 0x100d80600 */
    *(uint64_t *)(0x101dba920 + 0x3e4) = (0x5f07f008 & ~ 0x9440071c) | (0x9440071c & ~ 0x5f07f008) ^ 0x409b43ad;  /* 0x100d80628 */
    *(uint64_t *)(0x101dba920 + 0x3e8) = (0x4e4c815d & ~ 0xd6c0c610) | (0xd6c0c610 & ~ 0x4e4c815d);  /* 0x100d80644 */
    *(uint64_t *)(0x101dba920 + 0x3ec) = 0x6ff7decf;  /* 0x100d80660 */
    *(uint64_t *)(0x101dba920 + 0x3f0) = 0xfeede7bf;  /* 0x100d8067c */
    *(uint64_t *)(0x101dba920 + 0x3f4) = 0x4c4623a6;  /* 0x100d80690 */
    *(uint64_t *)(0x101dba920 + 0x3f8) = (0x514b6e7a & ~ 0xe5dbe28) | ~ (0x514b6e7a | ~ 0xe5dbe28);  /* 0x100d806b4 */
    *(uint64_t *)(0x101dba920 + 0x3fc) = 0xad7d5351;  /* 0x100d806c8 */
    *(uint64_t *)((0 == x0 ? x0 - 0x1 : 0) + x0) = 0x1;  /* 0x100d806d0 */
    *(uint64_t *)(frame + 0x174) = (x0 > 0x0 ? 1 : 0);  /* 0x100d806e0 */
    if ((x0 > 0x0 ) goto L_100d806f4;  /* 0x100d806f0 */
    goto L_100d7edc4;  /* 0x100d806f0 */
    uint64_t v12_708 = (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) & ~ (a2 & 0xff) ^ (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1));  /* 0x100d80708 */
    *(uint64_t *)(frame + 0x154) = ((0 == x0 ? x0 - 0x1 : 0) + 0x1 < (0 == x0 ? x0 - 0x1 : 0) + x0 ? 1 : 0);  /* 0x100d80724 */
    if (((0 == x0 ? x0 - 0x1 : 0) + 0x1 < (0 == x0 ? x0 - 0x1 : 0) + x0 ) goto L_100d8073c;  /* 0x100d80738 */
    goto L_100d8077c;  /* 0x100d80738 */
    uint64_t v12_744 = (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2 & 0xff ^ (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + 0x1 + -0x1));  /* 0x100d80744 */
    uint64_t v12_74c = (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + 0x1 + -0x1)) - (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + 0x1 + -0x1)) & ~ v12_744;  /* 0x100d8074c */
    uint64_t v12_754 = *(uint32_t *)(0x101dba920 + v12_74c + (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2);  /* 0x100d80754 */
    *(uint64_t *)(frame + 0x154) = ((0 == x0 ? x0 - 0x1 : 0) + 0x1 + 0x1 < (0 == x0 ? x0 - 0x1 : 0) + x0 ? 1 : 0);  /* 0x100d80764 */
    if (((0 == x0 ? x0 - 0x1 : 0) + 0x1 + 0x1 < (0 == x0 ? x0 - 0x1 : 0) + x0 ) goto L_100d8073c;  /* 0x100d80778 */
    goto L_100d8077c;  /* 0x100d80778 */
L_100d80780:;
    return v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2;  /* 0x100d80788 */
L_100d8078c:;
    *(uint64_t *)((frame + 0x140) + 0x88 + 0x20) = 0x101dec5b8;  /* 0x100d807a4 */
    *(uint64_t *)(frame + 0x1e4) = ((*(uint32_t *)(0x102081828)) == 0x0 ? 1 : 0);  /* 0x100d807b4 */
    *(uint64_t *)((frame + 0x140) + 0x88 + 0x10) = 0x101dd9c30;  /* 0x100d807c8 */
    *(uint64_t *)(frame + 0x1d4) = 0x13b;  /* 0x100d807d0 */
    *(uint64_t *)((frame + 0x140) + 0x88) = 0x101dec5c8;  /* 0x100d807dc */
    *(uint64_t *)(frame + 0x1b8) = 0x101dec5d8;  /* 0x100d807e8 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dec5e8;  /* 0x100d807f4 */
    *(uint64_t *)(frame + 0x198) = 0x101dec5f8;  /* 0x100d80800 */
    *(uint64_t *)(frame + 0x188) = 0x101dd9c30;  /* 0x100d80804 */
    *(uint64_t *)(frame + 0x184) = 0x140;  /* 0x100d8080c */
    *(uint64_t *)(frame + 0x178) = 0x101dec608;  /* 0x100d80818 */
    *(uint64_t *)(frame + 0x168) = 0x101dec618;  /* 0x100d80824 */
    *(uint64_t *)(frame + 0x158) = 0x101dd9c30;  /* 0x100d80828 */
    *(uint64_t *)(frame + 0x154) = 0x143;  /* 0x100d80830 */
    *(uint64_t *)(frame + 0x148) = 0x101dec628;  /* 0x100d8083c */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x140) + 0x88 + 0x20)) + ((*(uint32_t *)(0x102081828)) == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d8084c */
    *(uint64_t *)(0x101dbb120) = (0x984a617f & ~ 0x984a617f) | (0x984a617f & ~ 0x984a617f);  /* 0x100d8088c */
    *(uint64_t *)(0x101dbb120 + 0x8) = (0x3a1164fb | ~ 0x47b1e29a) & 0xee806e77 | ~ (0x3a1164fb | ~ 0x47b1e29a) | ~ 0x117f9188;  /* 0x100d8088c */
    uint64_t v13_8c4 = (0x3a1164fb | ~ 0x47b1e29a) & 0xee806e77 | ~ (0x3a1164fb | ~ 0x47b1e29a) | ~ 0x117f9188 + (0x3a1164fb | ~ 0x47b1e29a) & 0xee806e77 | ~ (0x3a1164fb | ~ 0x47b1e29a) | ~ 0x117f9188 & 0x4863559d - 0x4863559d;  /* 0x100d808c4 */
    *(uint64_t *)(0x101dbb120 + 0x8) = (0x5f9c2088 & ~ 0xafdbbd5d) | (0xafdbbd5d & ~ 0x5f9c2088) ^ 0x117ced22;  /* 0x100d808c8 */
    *(uint64_t *)(0x101dbb120 + 0x10) = v13_8c4;  /* 0x100d808c8 */
    *(uint64_t *)(0x101dbb120 + 0x10) = (0x78fa632f | ~ 0xbf60f430) & ~ (0x78fa632f & ~ 0xbf60f430);  /* 0x100d808fc */
    *(uint64_t *)(0x101dbb120 + 0x18) = (0x7734b865 & ~ v13_8c4) | (v13_8c4 & ~ 0x7734b865);  /* 0x100d808fc */
    *(uint64_t *)(0x101dbb120 + 0x18) = 0x26a1e7e8;  /* 0x100d8091c */
    *(uint64_t *)(0x101dbb120 + 0x20) = (0x7734b865 & ~ v13_8c4) | (v13_8c4 & ~ 0x7734b865) ^ 0x8b702701;  /* 0x100d8091c */
    uint64_t v13_94c = (0x650ec14f & ~ (0x7734b865 & ~ v13_8c4) | (v13_8c4 & ~ 0x7734b865) ^ 0x8b702701) | (0x7734b865 & ~ v13_8c4) | (v13_8c4 & ~ 0x7734b865) ^ 0x8b702701 & ~ 0x650ec14f;  /* 0x100d8094c */
    *(uint64_t *)(0x101dbb120 + 0x20) = (0x695aeaff | ~ 0xe383b230) & ~ (0x695aeaff & ~ 0xe383b230);  /* 0x100d80950 */
    *(uint64_t *)(0x101dbb120 + 0x28) = v13_94c;  /* 0x100d80950 */
    *(uint64_t *)(0x101dbb120 + 0x28) = 0x6be22838;  /* 0x100d80978 */
    *(uint64_t *)(0x101dbb120 + 0x30) = v13_94c + (v13_94c & 0xcff3e3bc - 0xcff3e3bc);  /* 0x100d80978 */
    *(uint64_t *)(0x101dbb120 + 0x30) = 0xfdf7cff8;  /* 0x100d809a0 */
    *(uint64_t *)(0x101dbb120 + 0x38) = (v13_94c + (v13_94c & 0xcff3e3bc - 0xcff3e3bc)) ^ 0xdadffcf0;  /* 0x100d809a0 */
    *(uint64_t *)(0x101dbb120 + 0x38) = (0xb35df0d6 & ~ 0x1f254ff1) | 0xc200f21;  /* 0x100d809d8 */
    *(uint64_t *)(0x101dbb120 + 0x40) = (0x7d3c423c & ~ 0xdadffcf0) | (0xdadffcf0 & ~ 0x7d3c423c);  /* 0x100d809d8 */
    uint64_t v13_9fc = (0x7d3c423c & ~ 0xdadffcf0) | (0xdadffcf0 & ~ 0x7d3c423c) + 0x9338a84 - (0x7d3c423c & ~ 0xdadffcf0) | (0xdadffcf0 & ~ 0x7d3c423c) & 0x9338a84;  /* 0x100d809fc */
    *(uint64_t *)(0x101dbb120 + 0x40) = 0x105ec76f;  /* 0x100d80a00 */
    *(uint64_t *)(0x101dbb120 + 0x48) = v13_9fc;  /* 0x100d80a00 */
    *(uint64_t *)(0x101dbb120 + 0x48) = 0xf165b798;  /* 0x100d80a20 */
    *(uint64_t *)(0x101dbb120 + 0x50) = 0xf8cbeceb;  /* 0x100d80a20 */
    *(uint64_t *)(0x101dbb120 + 0x50) = (0x1aced95f & ~ 0xcd0a892f) | (0xcd0a892f & ~ 0x1aced95f);  /* 0x100d80a50 */
    *(uint64_t *)(0x101dbb120 + 0x58) = 0x297fca87;  /* 0x100d80a50 */
    *(uint64_t *)(0x101dbb120 + 0x58) = 0x36ff2087;  /* 0x100d80a7c */
    *(uint64_t *)(0x101dbb120 + 0x60) = (0x9338a84 | ~ 0x9971ff54) & ~ (0x9338a84 & ~ 0x9971ff54);  /* 0x100d80a7c */
    *(uint64_t *)(0x101dbb120 + 0x60) = (0x38b7e0ee & ~ 0xa2307f4e) | ~ (0x38b7e0ee | ~ 0xa2307f4e);  /* 0x100d80aac */
    *(uint64_t *)(0x101dbb120 + 0x68) = (0x9338a84 | ~ 0x9971ff54) & ~ (0x9338a84 & ~ 0x9971ff54) ^ 0xd1b6ca80;  /* 0x100d80aac */
    *(uint64_t *)(0x101dbb120 + 0x68) = 0x7bbcef57;  /* 0x100d80ad8 */
    *(uint64_t *)(0x101dbb120 + 0x70) = (0xd1b6ca80 | ~ 0xdb99d863) & ~ (0xd1b6ca80 & ~ 0xdb99d863);  /* 0x100d80ad8 */
    *(uint64_t *)(0x101dbb120 + 0x70) = (0x16bb7fd9 & ~ 0x5db311f1) | (0x5db311f1 & ~ 0x16bb7fd9) ^ 0x16156697;  /* 0x100d80b0c */
    *(uint64_t *)(0x101dbb120 + 0x78) = 0xfda6ae64;  /* 0x100d80b0c */
    *(uint64_t *)(0x101dbb120 + 0x78) = (0x6acb3ed4 & ~ 0x139b558c) | (0x139b558c & ~ 0x6acb3ed4) ^ 0xc5761310;  /* 0x100d80b48 */
    *(uint64_t *)(0x101dbb120 + 0x80) = 0xddb7eef2;  /* 0x100d80b48 */
    *(uint64_t *)(0x101dbb120 + 0x80) = 0x20bd8ede;  /* 0x100d80b68 */
    *(uint64_t *)(0x101dbb120 + 0x88) = 0xc46ea525;  /* 0x100d80b68 */
    *(uint64_t *)(0x101dbb120 + 0x88) = (0xfae35129 & ~ 0x3b65af00) | (0x3b65af00 & ~ 0xfae35129);  /* 0x100d80b90 */
    *(uint64_t *)(0x101dbb120 + 0x90) = 0x13e408b4;  /* 0x100d80b90 */
    *(uint64_t *)(0x101dbb120 + 0x90) = 0xe72719c1;  /* 0x100d80bb8 */
    *(uint64_t *)(0x101dbb120 + 0x98) = (0xf12e3531 & ~ 0xd1b6ca80) | (0xd1b6ca80 & ~ 0xf12e3531);  /* 0x100d80bb8 */
    *(uint64_t *)(0x101dbb120 + 0x98) = 0x61c6936;  /* 0x100d80bd8 */
    *(uint64_t *)(0x101dbb120 + 0xa0) = 0xd7929b68;  /* 0x100d80bd8 */
    *(uint64_t *)(0x101dbb120 + 0xa0) = (0x73f9e513 & ~ 0xd99d3302) | (0xd99d3302 & ~ 0x73f9e513);  /* 0x100d80c08 */
    *(uint64_t *)(0x101dbb120 + 0xa8) = 0xf1b6cefa;  /* 0x100d80c08 */
    *(uint64_t *)(0x101dbb120 + 0xa8) = (0x2653d427 | ~ 0x6d0c72c1) & ~ (0x2653d427 & ~ 0x6d0c72c1);  /* 0x100d80c34 */
    *(uint64_t *)(0x101dbb120 + 0xb0) = 0x7e000ca4;  /* 0x100d80c34 */
    *(uint64_t *)(0x101dbb120 + 0xb0) = 0x6dfe410e;  /* 0x100d80c54 */
    *(uint64_t *)(0x101dbb120 + 0xb8) = 0x7d334b0e;  /* 0x100d80c54 */
    *(uint64_t *)(0x101dbb120 + 0xb8) = 0x9ecdf7f9;  /* 0x100d80c88 */
    *(uint64_t *)(0x101dbb120 + 0xc0) = (0xd1b6ca80 | ~ 0xfc897bb2) & ~ (0xd1b6ca80 & ~ 0xfc897bb2);  /* 0x100d80c88 */
    *(uint64_t *)(0x101dbb120 + 0xc0) = 0x30e349b1;  /* 0x100d80ca8 */
    *(uint64_t *)(0x101dbb120 + 0xc8) = 0x9a3e609b;  /* 0x100d80ca8 */
    *(uint64_t *)(0x101dbb120 + 0xc8) = 0xd1d83946;  /* 0x100d80cd0 */
    *(uint64_t *)(0x101dbb120 + 0xd0) = 0xf5f7cfa3;  /* 0x100d80cd0 */
    *(uint64_t *)(0x101dbb120 + 0xd0) = (0x610689a1 & ~ 0x967f570f) | 0x9679560e;  /* 0x100d80d08 */
    *(uint64_t *)(0x101dbb120 + 0xd8) = (0x1ca54b76 & ~ 0xd1b6ca80) | (0xd1b6ca80 & ~ 0x1ca54b76);  /* 0x100d80d08 */
    *(uint64_t *)(0x101dbb120 + 0xd8) = (0x53870cfc & ~ 0x317399c0) | (0x317399c0 & ~ 0x53870cfc) ^ 0x74b63b65;  /* 0x100d80d3c */
    *(uint64_t *)(0x101dbb120 + 0xe0) = 0xc7510ba0;  /* 0x100d80d3c */
    *(uint64_t *)(0x101dbb120 + 0xe0) = 0xfa7f117e;  /* 0x100d80d64 */
    *(uint64_t *)(0x101dbb120 + 0xe8) = 0x9ec55f4f;  /* 0x100d80d64 */
    *(uint64_t *)(0x101dbb120 + 0xe8) = (0x613121fe & ~ 0x3a304077) | (0x3a304077 & ~ 0x613121fe);  /* 0x100d80d8c */
    *(uint64_t *)(0x101dbb120 + 0xf0) = 0xa5150019;  /* 0x100d80d8c */
    *(uint64_t *)(0x101dbb120 + 0xf0) = 0x7da08661;  /* 0x100d80dac */
    *(uint64_t *)(0x101dbb120 + 0xf8) = 0x83f86901;  /* 0x100d80dac */
    *(uint64_t *)(0x101dbb120 + 0xf8) = 0xddbbf7df;  /* 0x100d80de0 */
    *(uint64_t *)(0x101dbb120 + 0x100) = (0xd1b6ca80 | ~ 0x493c434e) & (0x493c434e | ~ 0xd1b6ca80);  /* 0x100d80de0 */
    *(uint64_t *)(0x101dbb120 + 0x100) = 0xf57fbfff;  /* 0x100d80dfc */
    *(uint64_t *)(0x101dbb120 + 0x104) = 0xb3109ebf;  /* 0x100d80e10 */
    *(uint64_t *)(0x101dbb120 + 0x108) = (0xcd9ae155 & ~ 0x6dda8c1e) | ~ (0xcd9ae155 | ~ 0x6dda8c1e);  /* 0x100d80e34 */
    *(uint64_t *)(0x101dbb120 + 0x10c) = 0x522bee48;  /* 0x100d80e48 */
    *(uint64_t *)(0x101dbb120 + 0x110) = 0xa7f5aae3;  /* 0x100d80e64 */
    *(uint64_t *)(0x101dbb120 + 0x114) = (0x6597c7a8 & ~ 0x111dce08) | (0x111dce08 & ~ 0x6597c7a8);  /* 0x100d80e80 */
    *(uint64_t *)(0x101dbb120 + 0x118) = (0xf0e9af66 & ~ 0xf2290c71) | (0xf2290c71 & ~ 0xf0e9af66) ^ 0x651a5943;  /* 0x100d80ea8 */
    *(uint64_t *)(0x101dbb120 + 0x11c) = (0xa38cd57e & ~ 0x363dac29) | (0x363dac29 & ~ 0xa38cd57e);  /* 0x100d80ec4 */
    *(uint64_t *)(0x101dbb120 + 0x120) = 0xfbfef577;  /* 0x100d80ee0 */
    *(uint64_t *)(0x101dbb120 + 0x124) = (0x611ab4 & ~ 0xf146143a) | (0xf146143a & ~ 0x611ab4) ^ 0xc8eec8fe;  /* 0x100d80f08 */
    *(uint64_t *)(0x101dbb120 + 0x128) = 0x2a993584;  /* 0x100d80f1c */
    *(uint64_t *)(0x101dbb120 + 0x12c) = 0xdbf7f6b7;  /* 0x100d80f38 */
    *(uint64_t *)(0x101dbb120 + 0x130) = 0xc38d26c;  /* 0x100d80f50 */
    *(uint64_t *)(0x101dbb120 + 0x134) = 0xfe53516f;  /* 0x100d80f64 */
    *(uint64_t *)(0x101dbb120 + 0x138) = (0x5c05596a | ~ 0xb106fbf1) & ~ (0x5c05596a & ~ 0xb106fbf1);  /* 0x100d80f84 */
    *(uint64_t *)(0x101dbb120 + 0x13c) = (0xeb2a4ab3 & ~ 0xf4426b2b) | ~ (0xeb2a4ab3 | ~ 0xf4426b2b);  /* 0x100d80fa8 */
    *(uint64_t *)(0x101dbb120 + 0x140) = 0xf77ffadf;  /* 0x100d80fc4 */
    *(uint64_t *)(0x101dbb120 + 0x144) = (0xdd4d6eef | ~ 0x81fcc8c0) & ~ (0x81fcc8c0 & ~ 0x22b29110);  /* 0x100d80fec */
    *(uint64_t *)(0x101dbb120 + 0x148) = (0x5f47ec59 & ~ 0xef59467d) | (0xef59467d & ~ 0x5f47ec59);  /* 0x100d81008 */
    *(uint64_t *)(0x101dbb120 + 0x14c) = 0x42752927;  /* 0x100d8101c */
    *(uint64_t *)(0x101dbb120 + 0x150) = 0x96bf4dcc;  /* 0x100d81030 */
    *(uint64_t *)(0x101dbb120 + 0x154) = 0x64d4cecf;  /* 0x100d81044 */
    *(uint64_t *)(0x101dbb120 + 0x158) = 0x7f847fff;  /* 0x100d81060 */
    *(uint64_t *)(0x101dbb120 + 0x15c) = (0xc49abae7 & ~ 0x417504df) | (0x417504df & ~ 0xc49abae7);  /* 0x100d8107c */
    *(uint64_t *)(0x101dbb120 + 0x160) = 0xdbfc821c;  /* 0x100d81090 */
    *(uint64_t *)(0x101dbb120 + 0x164) = 0xedbf633f;  /* 0x100d810ac */
    *(uint64_t *)(0x101dbb120 + 0x168) = 0x3ac7f2eb;  /* 0x100d810c0 */
    *(uint64_t *)(0x101dbb120 + 0x16c) = 0xc8ac71e8;  /* 0x100d810d4 */
    *(uint64_t *)(0x101dbb120 + 0x170) = 0x1ee6f737;  /* 0x100d810f0 */
    *(uint64_t *)(0x101dbb120 + 0x174) = 0xffcfb732;  /* 0x100d8110c */
    *(uint64_t *)(0x101dbb120 + 0x178) = 0xfd5d65f4;  /* 0x100d81120 */
    *(uint64_t *)(0x101dbb120 + 0x17c) = 0xf36e6f7;  /* 0x100d81134 */
    *(uint64_t *)(0x101dbb120 + 0x180) = 0x79dfbfe2;  /* 0x100d81150 */
    *(uint64_t *)(0x101dbb120 + 0x184) = (0xc294fec8 | ~ 0x5139eea9) & ~ (0xc294fec8 & ~ 0x5139eea9);  /* 0x100d81170 */
    *(uint64_t *)(0x101dbb120 + 0x188) = 0x80fde395;  /* 0x100d81184 */
    *(uint64_t *)(0x101dbb120 + 0x18c) = (0x4b9ba1dc | ~ 0x390dc14a) & (0x390dc14a | ~ 0x4b9ba1dc);  /* 0x100d811a4 */
    *(uint64_t *)(0x101dbb120 + 0x190) = 0xb6dcb6fd;  /* 0x100d811c0 */
    *(uint64_t *)(0x101dbb120 + 0x194) = (0x62b64c16 | ~ 0x3681cb68) & (0x3681cb68 | ~ 0x62b64c16);  /* 0x100d811e0 */
    *(uint64_t *)(0x101dbb120 + 0x198) = 0x4767748a;  /* 0x100d811f4 */
    *(uint64_t *)(0x101dbb120 + 0x19c) = 0xbf2df7cd;  /* 0x100d81210 */
    *(uint64_t *)(0x101dbb120 + 0x1a0) = 0xeb1fcbad;  /* 0x100d81224 */
    *(uint64_t *)(0x101dbb120 + 0x1a4) = 0xdff5ccfe;  /* 0x100d81240 */
    *(uint64_t *)(0x101dbb120 + 0x1a8) = 0xa24bb5a;  /* 0x100d81254 */
    *(uint64_t *)(0x101dbb120 + 0x1ac) = (0xf6acbd15 & ~ 0x199800ab) | (0x199800ab & ~ 0xf6acbd15) ^ 0x177b85e7;  /* 0x100d8127c */
    *(uint64_t *)(0x101dbb120 + 0x1b0) = 0x2c855cb2;  /* 0x100d81290 */
    *(uint64_t *)(0x101dbb120 + 0x1b4) = 0xffefffb7;  /* 0x100d812ac */
    *(uint64_t *)(0x101dbb120 + 0x1b8) = 0xcdbe2c45;  /* 0x100d812c0 */
    *(uint64_t *)(0x101dbb120 + 0x1bc) = (0xb719e7c7 | ~ 0x88cc4881) & (0x88cc4881 | ~ 0xb719e7c7);  /* 0x100d812e0 */
    *(uint64_t *)(0x101dbb120 + 0x1c0) = (0x7ddcfb8a & ~ 0xc44af87) | (0xc44af87 & ~ 0x7ddcfb8a);  /* 0x100d812fc */
    *(uint64_t *)(0x101dbb120 + 0x1c4) = 0x83f3d70e;  /* 0x100d81310 */
    *(uint64_t *)(0x101dbb120 + 0x1c8) = 0xbeb3e7fe;  /* 0x100d8132c */
    *(uint64_t *)(0x101dbb120 + 0x1cc) = 0x67eff7fd;  /* 0x100d81348 */
    *(uint64_t *)(0x101dbb120 + 0x1d0) = (0x13a3a53e & ~ 0xa5a1662c) | (0xa5a1662c & ~ 0x13a3a53e);  /* 0x100d81364 */
    *(uint64_t *)(0x101dbb120 + 0x1d4) = 0x44694011;  /* 0x100d81378 */
    *(uint64_t *)(0x101dbb120 + 0x1d8) = 0x5739b3e5;  /* 0x100d8138c */
    *(uint64_t *)(0x101dbb120 + 0x1dc) = 0xa55230e6;  /* 0x100d813a0 */
    *(uint64_t *)(0x101dbb120 + 0x1e0) = 0xfb410cc2;  /* 0x100d813b4 */
    *(uint64_t *)(0x101dbb120 + 0x1e4) = 0x92a8fc1;  /* 0x100d813c8 */
    *(uint64_t *)(0x101dbb120 + 0x1e8) = 0x1a7a7c35;  /* 0x100d813dc */
    *(uint64_t *)(0x101dbb120 + 0x1ec) = 0xefb1ffb6;  /* 0x100d813f8 */
    *(uint64_t *)(0x101dbb120 + 0x1f0) = 0xbfdfdfdd;  /* 0x100d81414 */
    *(uint64_t *)(0x101dbb120 + 0x1f4) = 0xceb018de;  /* 0x100d81428 */
    *(uint64_t *)(0x101dbb120 + 0x1f8) = 0xdde0eb2a;  /* 0x100d8143c */
    *(uint64_t *)(0x101dbb120 + 0x1fc) = 0x2f8b6829;  /* 0x100d81450 */
    *(uint64_t *)(0x101dbb120 + 0x200) = 0x82f63b78;  /* 0x100d81464 */
    *(uint64_t *)(0x101dbb120 + 0x204) = 0x709db87b;  /* 0x100d81478 */
    *(uint64_t *)(0x101dbb120 + 0x208) = 0x63cd4b8f;  /* 0x100d8148c */
    *(uint64_t *)(0x101dbb120 + 0x20c) = 0x91a6c88c;  /* 0x100d814a0 */
    *(uint64_t *)(0x101dbb120 + 0x210) = (0xdb78d6c9 & ~ 0x9e147aae) | (0x9e147aae & ~ 0xdb78d6c9);  /* 0x100d814bc */
    *(uint64_t *)(0x101dbb120 + 0x214) = (0x9368ed03 & ~ 0x246fc267) | (0x246fc267 & ~ 0x9368ed03);  /* 0x100d814d8 */
    *(uint64_t *)(0x101dbb120 + 0x218) = (0x9f219df0 & ~ 0x3b764160) | ~ (0x9f219df0 | ~ 0x3b764160);  /* 0x100d814fc */
    *(uint64_t *)(0x101dbb120 + 0x21c) = (0x8eb2fdde & ~ 0xd88ea24d) | ~ (0x8eb2fdde | ~ 0xd88ea24d);  /* 0x100d81518 */
    *(uint64_t *)(0x101dbb120 + 0x220) = 0x82f63b7;  /* 0x100d8152c */
    *(uint64_t *)(0x101dbb120 + 0x224) = (0xb3d94811 & ~ 0x499da8a5) | (0x499da8a5 & ~ 0xb3d94811);  /* 0x100d81548 */
    *(uint64_t *)(0x101dbb120 + 0x228) = 0xe9141340;  /* 0x100d8155c */
    *(uint64_t *)(0x101dbb120 + 0x22c) = 0x1b7f9043;  /* 0x100d81570 */
    *(uint64_t *)(0x101dbb120 + 0x230) = (0xfd9b3c19 | ~ 0x322ec8b1) & (0x322ec8b1 | ~ 0xfd9b3c19);  /* 0x100d81590 */
    *(uint64_t *)(0x101dbb120 + 0x234) = 0x3dde77ab;  /* 0x100d815a4 */
    *(uint64_t *)(0x101dbb120 + 0x238) = 0x2e8e845f;  /* 0x100d815b8 */
    *(uint64_t *)(0x101dbb120 + 0x23c) = (0x675a6db4 | ~ 0xbbbf6ae8) & ~ (0x675a6db4 & ~ 0xbbbf6ae8);  /* 0x100d815d8 */
    *(uint64_t *)(0x101dbb120 + 0x240) = 0x92a8fc17;  /* 0x100d815ec */
    *(uint64_t *)(0x101dbb120 + 0x244) = (0x5a10eb0 & ~ 0x656271a4) | (0x656271a4 & ~ 0x5a10eb0);  /* 0x100d81608 */
    *(uint64_t *)(0x101dbb120 + 0x248) = (0xe81cdf9c & ~ 0xa65e50bb) | (0xa65e50bb & ~ 0xe81cdf9c) ^ 0x3dd103c7;  /* 0x100d81630 */
    *(uint64_t *)(0x101dbb120 + 0x24c) = 0x81f80fe3;  /* 0x100d81644 */
    *(uint64_t *)(0x101dbb120 + 0x250) = 0x55326b08;  /* 0x100d81658 */
    *(uint64_t *)(0x101dbb120 + 0x254) = (0x21424e3f & ~ 0x861ba634) | (0x861ba634 & ~ 0x21424e3f);  /* 0x100d81674 */
    *(uint64_t *)(0x101dbb120 + 0x258) = 0xfe2b3bff;  /* 0x100d81690 */
    *(uint64_t *)(0x101dbb120 + 0x25c) = 0xa8944300 | (0xe8f45ba4 & ~ 0xae96c358);  /* 0x100d816b4 */
    *(uint64_t *)(0x101dbb120 + 0x260) = 0x3bfba4d8;  /* 0x100d816d0 */
    *(uint64_t *)(0x101dbb120 + 0x264) = (0xc723128f | ~ 0x2d393554) & (0x2d393554 | ~ 0xc723128f);  /* 0x100d816f0 */
    *(uint64_t *)(0x101dbb120 + 0x268) = 0xf94ad42f;  /* 0x100d81704 */
    *(uint64_t *)(0x101dbb120 + 0x26c) = (0xd9589c0 & ~ 0x490cf101) | (0x490cf101 & ~ 0xd9589c0) ^ 0x4fb82fed;  /* 0x100d8172c */
    *(uint64_t *)(0x101dbb120 + 0x270) = (0x98f55295 | ~ 0x471e6152) & ~ (0x98f55295 & ~ 0x471e6152);  /* 0x100d8174c */
    *(uint64_t *)(0x101dbb120 + 0x274) = 0x2d80b0c4;  /* 0x100d81760 */
    *(uint64_t *)(0x101dbb120 + 0x278) = (0xea828fc4 | ~ 0xd452ccf4) & ~ (0xea828fc4 & ~ 0xd452ccf4);  /* 0x100d81780 */
    *(uint64_t *)(0x101dbb120 + 0x27c) = 0x4b04020 | ~ (0x14f4496c | ~ 0xd84f895f);  /* 0x100d817a4 */
    *(uint64_t *)(0x101dbb120 + 0x280) = 0x45304818 | (0xc77a5c3a & ~ 0x6531e99c);  /* 0x100d817c8 */
    *(uint64_t *)(0x101dbb120 + 0x284) = (0x431b2d40 & ~ 0x133b1be5) | (0x133b1be5 & ~ 0x431b2d40);  /* 0x100d817e4 */
    *(uint64_t *)(0x101dbb120 + 0x288) = 0x6b7ff7db;  /* 0x100d81800 */
    *(uint64_t *)(0x101dbb120 + 0x28c) = 0xb11b4652;  /* 0x100d81814 */
    *(uint64_t *)(0x101dbb120 + 0x290) = 0x65d122b9;  /* 0x100d81828 */
    *(uint64_t *)(0x101dbb120 + 0x294) = 0xfffba7ff;  /* 0x100d81844 */
    *(uint64_t *)(0x101dbb120 + 0x298) = (0x14154b60 & ~ 0x7f0cd93f) | (0x7f0cd93f & ~ 0x14154b60) ^ 0xeff3c011;  /* 0x100d8186c */
    *(uint64_t *)(0x101dbb120 + 0x29c) = 0x7681d14d;  /* 0x100d81880 */
    *(uint64_t *)(0x101dbb120 + 0x2a0) = (0x93e917c0 & ~ 0xbb7bfaa9) | (0xbb7bfaa9 & ~ 0x93e917c0);  /* 0x100d8189c */
    *(uint64_t *)(0x101dbb120 + 0x2a4) = 0xdaf96e6a;  /* 0x100d818b0 */
    *(uint64_t *)(0x101dbb120 + 0x2a8) = 0xc9a99d9e;  /* 0x100d818c4 */
    *(uint64_t *)(0x101dbb120 + 0x2ac) = (0x401f5fbb & ~ 0x7bdd4126) | ~ (0x401f5fbb | ~ 0x7bdd4126);  /* 0x100d818e0 */
    *(uint64_t *)(0x101dbb120 + 0x2b0) = (0x891744a & ~ 0x3b9ac174) | (0x3b9ac174 & ~ 0x891744a) ^ 0xdc03cf48;  /* 0x100d81908 */
    *(uint64_t *)(0x101dbb120 + 0x2b4) = (0x39e87ad2 & ~ 0x248b83a7) | (0x248b83a7 & ~ 0x39e87ad2);  /* 0x100d81924 */
    *(uint64_t *)(0x101dbb120 + 0x2b8) = (0xa8c2adc4 | ~ 0x590e58ba) & 0x5f3f5abb;  /* 0x100d81948 */
    *(uint64_t *)(0x101dbb120 + 0x2bc) = 0xfc588982;  /* 0x100d8195c */
    *(uint64_t *)(0x101dbb120 + 0x2c0) = 0xf77ffed9;  /* 0x100d81978 */
    *(uint64_t *)(0x101dbb120 + 0x2c4) = (0x141c931a | ~ 0x546262d0) & 0x547ef3da;  /* 0x100d81998 */
    *(uint64_t *)(0x101dbb120 + 0x2c8) = 0x532e023e;  /* 0x100d819ac */
    *(uint64_t *)(0x101dbb120 + 0x2cc) = (0x4755cdc2 & ~ 0xe6104cff) | (0xe6104cff & ~ 0x4755cdc2);  /* 0x100d819c8 */
    *(uint64_t *)(0x101dbb120 + 0x2d0) = 0xff9fe5de;  /* 0x100d819e4 */
    *(uint64_t *)(0x101dbb120 + 0x2d4) = 0x87e466d5;  /* 0x100d819f8 */
    *(uint64_t *)(0x101dbb120 + 0x2d8) = (0xed840e01 & ~ 0x79309b20) | (0x79309b20 & ~ 0xed840e01);  /* 0x100d81a14 */
    *(uint64_t *)(0x101dbb120 + 0x2dc) = 0x66df1622;  /* 0x100d81a28 */
    *(uint64_t *)(0x101dbb120 + 0x2e0) = 0x38cc2a06;  /* 0x100d81a3c */
    *(uint64_t *)(0x101dbb120 + 0x2e4) = 0xeaf7abef;  /* 0x100d81a58 */
    *(uint64_t *)(0x101dbb120 + 0x2e8) = 0xd9f75af1;  /* 0x100d81a6c */
    *(uint64_t *)(0x101dbb120 + 0x2ec) = 0x2fbef9f6;  /* 0x100d81a88 */
    *(uint64_t *)(0x101dbb120 + 0x2f0) = 0xff56bd19;  /* 0x100d81a9c */
    *(uint64_t *)(0x101dbb120 + 0x2f4) = 0x3d3dbf5e;  /* 0x100d81ab8 */
    *(uint64_t *)(0x101dbb120 + 0x2f8) = (0x207d7ba8 & ~ 0x3e10b646) | ~ (0x207d7ba8 | ~ 0x3e10b646);  /* 0x100d81adc */
    *(uint64_t *)(0x101dbb120 + 0x2fc) = 0xec064eed;  /* 0x100d81af0 */
    *(uint64_t *)(0x101dbb120 + 0x300) = 0xf3cfeecc;  /* 0x100d81b0c */
    *(uint64_t *)(0x101dbb120 + 0x304) = (0xeec30954 | ~ 0x20da536c) & 0x31fef7ef;  /* 0x100d81b30 */
    *(uint64_t *)(0x101dbb120 + 0x308) = (0xa2af9c04 & ~ 0x8019ca37) | ~ (0xa2af9c04 | ~ 0x8019ca37);  /* 0x100d81b54 */
    *(uint64_t *)(0x101dbb120 + 0x30c) = 0xd0ddd530;  /* 0x100d81b68 */
    *(uint64_t *)(0x101dbb120 + 0x310) = 0x58400804 | (0x584638df & ~ 0x5c518904);  /* 0x100d81b8c */
    *(uint64_t *)(0x101dbb120 + 0x314) = 0xf67c32d8;  /* 0x100d81ba0 */
    *(uint64_t *)(0x101dbb120 + 0x318) = 0xe52cc12c;  /* 0x100d81bb4 */
    *(uint64_t *)(0x101dbb120 + 0x31c) = (0xbbbfb991 & ~ 0xacf8fbbe) | (0xacf8fbbe & ~ 0xbbbfb991);  /* 0x100d81bd0 */
    *(uint64_t *)(0x101dbb120 + 0x320) = 0x49547e0b;  /* 0x100d81be4 */
    *(uint64_t *)(0x101dbb120 + 0x324) = 0xbb3ffd08;  /* 0x100d81bf8 */
    *(uint64_t *)(0x101dbb120 + 0x328) = 0xa86f0efc;  /* 0x100d81c0c */
    *(uint64_t *)(0x101dbb120 + 0x32c) = (0x43af4a18 & ~ 0x3065448b) | (0x3065448b & ~ 0x43af4a18) ^ 0x29ce836c;  /* 0x100d81c34 */
    *(uint64_t *)(0x101dbb120 + 0x330) = (0xd6658ad9 & ~ 0xf442c1f0) | (0xf442c1f0 & ~ 0xd6658ad9) ^ 0xace9a23d;  /* 0x100d81c5c */
    *(uint64_t *)(0x101dbb120 + 0x334) = 0x7ca56a17;  /* 0x100d81c70 */
    *(uint64_t *)(0x101dbb120 + 0x338) = 0x6ff599e3;  /* 0x100d81c84 */
    *(uint64_t *)(0x101dbb120 + 0x33c) = 0x9d9e1ae0;  /* 0x100d81c98 */
    *(uint64_t *)(0x101dbb120 + 0x340) = 0xd3d3e1ab;  /* 0x100d81cac */
    *(uint64_t *)(0x101dbb120 + 0x344) = (0xd84effac | ~ 0x60962fb) & 0x27b962fb;  /* 0x100d81cd0 */
    *(uint64_t *)(0x101dbb120 + 0x348) = (0x5d4f90f9 & ~ 0x6fa701a5) | (0x6fa701a5 & ~ 0x5d4f90f9);  /* 0x100d81cec */
    *(uint64_t *)(0x101dbb120 + 0x34c) = (0x7ee61ed2 & ~ 0x5722d60e) | (0x5722d60e & ~ 0x7ee61ed2) ^ 0xe947da83;  /* 0x100d81d14 */
    *(uint64_t *)(0x101dbb120 + 0x350) = (0x423a0f40 & ~ 0x567379f4) | (0x567379f4 & ~ 0x423a0f40);  /* 0x100d81d30 */
    *(uint64_t *)(0x101dbb120 + 0x354) = 0xe622f5b7;  /* 0x100d81d44 */
    *(uint64_t *)(0x101dbb120 + 0x358) = (0xbdf3249c | ~ 0x488122df) & 0xfdf326df;  /* 0x100d81d64 */
    *(uint64_t *)(0x101dbb120 + 0x35c) = 0x7198540;  /* 0x100d81d78 */
    *(uint64_t *)(0x101dbb120 + 0x360) = (0x682b5ea & ~ 0x5f880c8e) | ~ (0x682b5ea | ~ 0x5f880c8e);  /* 0x100d81d94 */
    *(uint64_t *)(0x101dbb120 + 0x364) = 0xab613a67;  /* 0x100d81da8 */
    *(uint64_t *)(0x101dbb120 + 0x368) = 0xb831c993;  /* 0x100d81dbc */
    *(uint64_t *)(0x101dbb120 + 0x36c) = 0x4a5a4a90;  /* 0x100d81de0 */
    *(uint64_t *)(0x101dbb120 + 0x370) = 0x9ef2bfff;  /* 0x100d81df4 */
    *(uint64_t *)(0x101dbb120 + 0x374) = (0x18e29909 | ~ 0x74193471) & 0x7cfbbd79;  /* 0x100d81e0c */
    *(uint64_t *)(0x101dbb120 + 0x378) = 0x7fab5e8c;  /* 0x100d81e50 */
    *(uint64_t *)(0x101dbb120 + 0x37c) = 0x8dc0dd8f;  /* 0x100d81e58 */
    *(uint64_t *)(0x101dbb120 + 0x380) = 0xe330a81a;  /* 0x100d81e80 */
    *(uint64_t *)(0x101dbb120 + 0x384) = 0x9f5f6f99;  /* 0x100d81e9c */
    *(uint64_t *)(0x101dbb120 + 0x388) = 0x20bd8ed;  /* 0x100d81eac */
    *(uint64_t *)(0x101dbb120 + 0x38c) = 0xfd74ffee;  /* 0x100d81ed8 */
    *(uint64_t *)(0x101dbb120 + 0x390) = (0x100d3217 & ~ 0x34a70d12) | 0x24a20d00;  /* 0x100d81ee8 */
    *(uint64_t *)(0x101dbb120 + 0x394) = 0xd6c1bc06;  /* 0x100d81f04 */
    *(uint64_t *)(0x101dbb120 + 0x398) = (0x7f5e87ee & ~ 0x39cc243e) | (0x39cc243e & ~ 0x7f5e87ee) ^ 0x8303ec22;  /* 0x100d81f14 */
    *(uint64_t *)(0x101dbb120 + 0x39c) = 0x3fffdff9;  /* 0x100d81f28 */
    *(uint64_t *)(0x101dbb120 + 0x3a0) = (0x3ed9e2e7 | ~ 0x57301232) & (0x57301232 | ~ 0x3ed9e2e7);  /* 0x100d81f44 */
    *(uint64_t *)(0x101dbb120 + 0x3a4) = (0x178646a3 & ~ 0x8c043575) | (0x8c043575 & ~ 0x178646a3);  /* 0x100d81f64 */
    *(uint64_t *)(0x101dbb120 + 0x3a8) = (0xb5d334dd | ~ 0xc2fe4b00) & 0xcafecb22;  /* 0x100d81f88 */
    *(uint64_t *)(0x101dbb120 + 0x3ac) = 0x7ab90321;  /* 0x100d81f9c */
    *(uint64_t *)(0x101dbb120 + 0x3b0) = (0x82fc32f7 & ~ 0x18045840) | (0x18045840 & ~ 0x82fc32f7) ^ 0x348b0d7d;  /* 0x100d81fcc */
    *(uint64_t *)(0x101dbb120 + 0x3b4) = 0x5c18e4c9;  /* 0x100d81fd8 */
    *(uint64_t *)(0x101dbb120 + 0x3b8) = (0x85550da5 | ~ 0xca1d1a98) & ~ (0x85550da5 & ~ 0xca1d1a98);  /* 0x100d81ff4 */
    *(uint64_t *)(0x101dbb120 + 0x3bc) = (0xefcdc8c0 & ~ 0x52ee5cfe) | (0x52ee5cfe & ~ 0xefcdc8c0);  /* 0x100d82004 */
    *(uint64_t *)(0x101dbb120 + 0x3c0) = 0xffee7ff5;  /* 0x100d82020 */
    *(uint64_t *)(0x101dbb120 + 0x3c4) = 0xe8581200 | (0xe9599224 & ~ 0xe85c7e52);  /* 0x100d8203c */
    *(uint64_t *)(0x101dbb120 + 0x3c8) = 0xf6579fa7;  /* 0x100d82058 */
    *(uint64_t *)(0x101dbb120 + 0x3cc) = 0xf1bebf8b;  /* 0x100d82074 */
    *(uint64_t *)(0x101dbb120 + 0x3d0) = (0x47a6a265 & ~ 0x14947f46) | (0x14947f46 & ~ 0x47a6a265) ^ 0x67c62549;  /* 0x100d8209c */
    *(uint64_t *)(0x101dbb120 + 0x3d4) = (0x96af70f3 & ~ 0x10878784) | (0x10878784 & ~ 0x96af70f3) ^ 0x40b78c1e;  /* 0x100d820c4 */
    *(uint64_t *)(0x101dbb120 + 0x3d8) = 0xd5cf889d;  /* 0x100d820d8 */
    *(uint64_t *)(0x101dbb120 + 0x3dc) = 0x67fc4bfe;  /* 0x100d820f4 */
    *(uint64_t *)(0x101dbb120 + 0x3e0) = 0x79b737ba;  /* 0x100d82108 */
    *(uint64_t *)(0x101dbb120 + 0x3e4) = 0xafffbfff;  /* 0x100d82124 */
    *(uint64_t *)(0x101dbb120 + 0x3e8) = 0x988c474d;  /* 0x100d82138 */
    *(uint64_t *)(0x101dbb120 + 0x3ec) = 0x6ae7c44e;  /* 0x100d8214c */
    *(uint64_t *)(0x101dbb120 + 0x3f0) = (0x86113501 | ~ 0x383c95a4) & (0x383c95a4 | ~ 0x86113501);  /* 0x100d8216c */
    *(uint64_t *)(0x101dbb120 + 0x3f4) = (0xcd781ec4 & ~ 0x813e3d62) | ~ (0xcd781ec4 | ~ 0x813e3d62);  /* 0x100d82180 */
    *(uint64_t *)(0x101dbb120 + 0x3f8) = 0xdf36dbf2;  /* 0x100d821a4 */
    *(uint64_t *)(0x101dbb120 + 0x3fc) = 0xad7d5351;  /* 0x100d821b0 */
    *(uint64_t *)(0x102081828) = 0x1;  /* 0x100d821b8 */
    uint64_t v10_21c0 = (-1) ^ (v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2);  /* 0x100d821c0 */
    uint64_t v10_21c4 = v10_21c0 + (v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2);  /* 0x100d821c4 */
    *(uint64_t *)(frame + 0x1c4) = (x0 == 0x0 ? 1 : 0);  /* 0x100d821d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((frame + 0x140) + 0x88)) + (x0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100d821e4 */
    /* 0x100d821f8: ccmp w11, w12, #0, hi */
    *(uint64_t *)(frame + 0x1a4) = ((x0 - 0x1) == 0x1 ? 1 : 0);  /* 0x100d82200 */
    if (((x0 - 0x1) == 0x1 ) goto L_100d82214;  /* 0x100d82210 */
    goto L_100d82234;  /* 0x100d82210 */
    uint64_t v12_2214 = *(uint8_t *)(v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2);  /* 0x100d82214 */
    *(uint64_t *)(frame + 0x194) = (v12_2214 == 0x23 ? 1 : 0);  /* 0x100d82220 */
    if ((v12_2214 == 0x23 ) goto L_100d82260;  /* 0x100d82230 */
    goto L_100d82234;  /* 0x100d82230 */
    uint64_t v11_223c = *(uint32_t *)(0x101dbb120 + (v10_21c4 & 0xff) ^ (*(uint64_t *)((*(uint64_t *)((frame + 0x140) + 0x88)) + (x0 == 0x0 ? 1 : 0))));  /* 0x100d8223c */
    *(uint64_t *)(frame + 0x174) = ((x0 - 0x1) == 0x0 ? 1 : 0);  /* 0x100d8224c */
    if (((x0 - 0x1) == 0x0 ) goto L_100d82374;  /* 0x100d8225c */
    goto L_100d821e8;  /* 0x100d8225c */
    uint64_t v12_2260 = *(uint8_t *)((v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2) + 0x1);  /* 0x100d82260 */
    uint64_t v11_2274 = *(uint32_t *)(0x101dbb120 + (v12_2260 == 0x23 ? v10_21c4 : v11_223c ^ v10_21c4) & 0xff ^ (dispatch_table_101dec608[((x0 - 0x1) == 0x0 ? 1 : 0)]));  /* 0x100d82274 */
    *(uint64_t *)(frame + 0x174) = ((x0 - 0x1) == 0x0 ? 1 : 0);  /* 0x100d82284 */
    if (((x0 - 0x1) == 0x0 ) goto L_100d82374;  /* 0x100d82294 */
    goto L_100d821e8;  /* 0x100d82294 */
    uint64_t v12_2298 = *(uint8_t *)(v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2);  /* 0x100d82298 */
    *(uint64_t *)(frame + 0x1b4) = (v12_2298 == 0x0 ? 1 : 0);  /* 0x100d822a4 */
    if ((v12_2298 == 0x0 ) goto L_100d82374;  /* 0x100d822b8 */
    goto L_100d822bc;  /* 0x100d822b8 */
    uint64_t v13_22c0 = *(uint8_t *)((v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2) + 0x1);  /* 0x100d822c0 */
    /* 0x100d822cc: ccmp w13, w14, #0, eq */
    *(uint64_t *)(frame + 0x164) = (v12_2298 == 0x23 ? 1 : 0);  /* 0x100d822d4 */
    if ((v12_2298 == 0x23 ) goto L_100d82328;  /* 0x100d822e4 */
    goto L_100d822e8;  /* 0x100d822e4 */
    uint64_t v9_22fc = (*(uint32_t *)(0x101dbb120 + (v10_21c4 & 0xff) ^ v12_2298)) & v10_21c4 | ~ (*(uint32_t *)(0x101dbb120 + (v10_21c4 & 0xff) ^ v12_2298)) | v10_21c4;  /* 0x100d822fc */
    *(uint64_t *)(frame + 0x144) = (v13_22c0 == 0x0 ? 1 : 0);  /* 0x100d8230c */
    if ((v13_22c0 == 0x0 ) goto L_100d82374;  /* 0x100d82324 */
    goto L_100d822bc;  /* 0x100d82324 */
    uint64_t v14_2328 = *(uint8_t *)((v12_754 ^ (*(uint32_t *)(0x101dba920 + (*(uint8_t *)((0 == x0 ? x0 - 0x1 : 0) + 0x1 + -0x1)) - v12_708 + a2)) ^ a2) + 0x2);  /* 0x100d82328 */
    uint64_t v14_2340 = (*(uint32_t *)(0x101dbb120 + (v14_2328 == 0x23 ? v10_21c4 : v9_22fc) & 0xff ^ v13_22c0)) & (v14_2328 == 0x23 ? v10_21c4 : v9_22fc);  /* 0x100d82340 */
    uint64_t v9_2344 = (*(uint32_t *)(0x101dbb120 + (v14_2328 == 0x23 ? v10_21c4 : v9_22fc) & 0xff ^ v13_22c0)) | (v14_2328 == 0x23 ? v10_21c4 : v9_22fc);  /* 0x100d82344 */
    *(uint64_t *)(frame + 0x144) = (v13_22c0 == 0x0 ? 1 : 0);  /* 0x100d82358 */
    if ((v13_22c0 == 0x0 ) goto L_100d82374;  /* 0x100d82370 */
    goto L_100d822bc;  /* 0x100d82370 */
    return v14_2340 | ~ v9_2344;  /* 0x100d8237c */
L_100d82380:;
    *(uint64_t *)(frame + 0x1c8) = 0x101dd9c30;  /* 0x100d8238c */
    *(uint64_t *)(frame + 0x1c4) = 0x145;  /* 0x100d82394 */
    *(uint64_t *)(frame + 0x1b8) = 0x101dd9c30;  /* 0x100d82398 */
    *(uint64_t *)(frame + 0x1b4) = 0x146;  /* 0x100d823a0 */
    *(uint64_t *)(frame + 0x1a8) = 0x101dd9c30;  /* 0x100d823a4 */
    *(uint64_t *)(frame + 0x1a4) = 0x147;  /* 0x100d823ac */
    *(uint64_t *)(frame + 0x198) = 0x101dec638;  /* 0x100d823b8 */
    *(uint64_t *)(frame + 0x188) = 0x101dec648;  /* 0x100d823c4 */
    *(uint64_t *)(frame + 0x178) = 0x101dec658;  /* 0x100d823d0 */
    *(uint64_t *)(frame + 0x168) = 0x101dd9c30;  /* 0x100d823d4 */
    *(uint64_t *)(frame + 0x164) = 0x146;  /* 0x100d823d8 */
    *(uint64_t *)(frame + 0x158) = 0x101dec668;  /* 0x100d823e4 */
    *(uint64_t *)(frame + 0x148) = 0x101dd9c30;  /* 0x100d823e8 */
    *(uint64_t *)(frame + 0x144) = 0x145;  /* 0x100d823ec */
    *(uint64_t *)(frame + 0x194) = 0x0;  /* 0x100d82404 */
    goto L_100d82460;  /* dispatch[0] */  /* 0x100d82418 */
    *(uint64_t *)(frame + 0x174) = 0x0;  /* 0x100d82424 */
    goto L_100d82438;  /* dispatch[0] */  /* 0x100d82434 */
    *(uint64_t *)(frame + 0x194) = 0x0;  /* 0x100d8244c */
    goto L_100d82460;  /* dispatch[0] */  /* 0x100d8245c */
    *(uint64_t *)(frame + 0x184) = 0x0;  /* 0x100d82468 */
    goto L_100d82438;  /* dispatch[0] */  /* 0x100d82478 */
    *(uint64_t *)(frame + 0x154) = ((*(uint8_t *)(v14_2340 | ~ v9_2344)) == 0x23 ? 1 : 0);  /* 0x100d82488 */
    if (((*(uint8_t *)(v14_2340 | ~ v9_2344)) == 0x23 ) goto L_100d8249c;  /* 0x100d82498 */
    goto L_100d82438;  /* 0x100d82498 */
    *(uint64_t *)(frame + 0x194) = ((*(uint8_t *)((v14_2340 | ~ v9_2344) + 0x2)) < 0x23 ? 1 : 0);  /* 0x100d824bc */
    if (((*(uint8_t *)((v14_2340 | ~ v9_2344) + 0x2)) < 0x23 ) goto L_100d8241c;  /* 0x100d824cc */
    goto L_100d82460;  /* 0x100d824cc */
    return ((*(uint8_t *)((v14_2340 | ~ v9_2344) + 0x2)) == 0x23 ? v14_2340 | ~ v9_2344 : v14_2340 | ~ v9_2344);  /* 0x100d824d4 */
}
