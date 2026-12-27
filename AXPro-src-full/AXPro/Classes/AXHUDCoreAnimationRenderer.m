// AXHUDCoreAnimationRenderer - implementation (29 methods, every body lifted)
#import "AXHUDCoreAnimationRenderer.h"

@implementation AXHUDCoreAnimationRenderer

- (id)initWithHostLayer:(id)initWithHostLayer
{
    uint8_t frame[0x290];
    uint64_t r_e240;
    uint64_t r_e368;
    uint64_t r_eb08;
    uint64_t t_e370;
    uint64_t t_e3e0;
    uint64_t t_e5b0;
    uint64_t t_e6d0;
    uint64_t t_e778;
    uint64_t t_eb14;
    uint64_t v10_e314;
    uint64_t v10_ebdc;
    uint64_t v10_ed70;
    uint64_t v11_eaa4;
    uint64_t v11_ead0;
    uint64_t v11_ebd8;
    uint64_t v12_eaa8;
    uint64_t v26_ecdc;
    uint64_t v8_e514;
    uint64_t v8_e738;
    uint64_t v8_ea30;
    uint64_t v8_ea40;
    uint64_t v8_eb58;
    uint64_t v8_eb8c;
    uint64_t v9_e84c;
    uint64_t v9_e9d0;
    uint64_t v9_ec78;
L_10141ddf8:;
    *(uint64_t *)(frame + 0x278) = 0x101fc4cc8;  /* 0x10141de34 */
    *(uint64_t *)(frame + 0x274) = ((*(uint32_t *)(0x1020f5210)) == 0x0 ? 1 : 0);  /* 0x10141de4c */
    *(uint64_t *)(frame + 0x268) = 0x101fb7d20;  /* 0x10141de60 */
    *(uint64_t *)(frame + 0x264) = 0x107;  /* 0x10141de68 */
    *(uint64_t *)(frame + 0x258) = 0x101fc4cd8;  /* 0x10141de74 */
    *(uint64_t *)(frame + 0x248) = 0x101fc4ce8;  /* 0x10141de80 */
    *(uint64_t *)(frame + 0x238) = 0x101fc4cf8;  /* 0x10141de8c */
    *(uint64_t *)(frame + 0x228) = 0x101fc4d08;  /* 0x10141de98 */
    *(uint64_t *)(frame + 0x218) = 0x101fc4d18;  /* 0x10141dea4 */
    *(uint64_t *)(frame + 0x208) = 0x101fc4d28;  /* 0x10141deb0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fc4d38;  /* 0x10141debc */
    *(uint64_t *)(frame + 0x1e8) = 0x101fc4d48;  /* 0x10141dec8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fc4d58;  /* 0x10141ded4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fc4d68;  /* 0x10141dee0 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fc4d78;  /* 0x10141deec */
    *(uint64_t *)(frame + 0x1a8) = 0x101fc4d88;  /* 0x10141def8 */
    *(uint64_t *)(frame + 0x198) = 0x101fc4d98;  /* 0x10141df04 */
    *(uint64_t *)(frame + 0x188) = 0x101fc4da8;  /* 0x10141df10 */
    *(uint64_t *)(frame + 0x178) = 0x101fc4db8;  /* 0x10141df1c */
    *(uint64_t *)(frame + 0x168) = 0x101fc4dc8;  /* 0x10141df28 */
    *(uint64_t *)(frame + 0x158) = 0x101fc4dd8;  /* 0x10141df34 */
    *(uint64_t *)(frame + 0x148) = 0x101fc4de8;  /* 0x10141df40 */
    *(uint64_t *)(frame + 0x138) = 0x101fc4df8;  /* 0x10141df4c */
    *(uint64_t *)(frame + 0x128) = 0x101fc4e08;  /* 0x10141df58 */
    *(uint64_t *)(frame + 0x118) = 0x101fc4e18;  /* 0x10141df64 */
    *(uint64_t *)(frame + 0x108) = 0x101fc4e28;  /* 0x10141df70 */
    *(uint64_t *)(frame + 0xf8) = 0x101fc4e38;  /* 0x10141df7c */
    *(uint64_t *)(frame + 0xe8) = 0x101fc4e48;  /* 0x10141df88 */
    *(uint64_t *)(frame + 0xd8) = 0x101fc4e58;  /* 0x10141df94 */
    *(uint64_t *)(frame + 0xc8) = 0x101fb7d20;  /* 0x10141df98 */
    *(uint64_t *)(frame + 0xc4) = 0x109;  /* 0x10141dfa0 */
    *(uint64_t *)(frame + 0xb8) = 0x101fb7d20;  /* 0x10141dfa4 */
    *(uint64_t *)(frame + 0xb4) = 0x10d;  /* 0x10141dfac */
    *(uint64_t *)(frame + 0xa8) = 0x101fb7d20;  /* 0x10141dfb0 */
    *(uint64_t *)(frame + 0xa4) = 0x110;  /* 0x10141dfb8 */
    *(uint64_t *)(frame + 0x98) = 0x101fb7d20;  /* 0x10141dfbc */
    *(uint64_t *)(frame + 0x94) = 0x113;  /* 0x10141dfc4 */
    *(uint64_t *)(frame + 0x88) = 0x101fb7d20;  /* 0x10141dfc8 */
    *(uint64_t *)(frame + 0x84) = 0x116;  /* 0x10141dfd0 */
    *(uint64_t *)(frame + 0x78) = 0x101fb7d20;  /* 0x10141dfd4 */
    *(uint64_t *)(frame + 0x74) = 0x119;  /* 0x10141dfdc */
    *(uint64_t *)(frame + 0x68) = 0x101fb7d20;  /* 0x10141dfe0 */
    *(uint64_t *)(frame + 0x64) = 0x11d;  /* 0x10141dfe8 */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x10141dfec */
    *(uint64_t *)(frame + 0x54) = 0x120;  /* 0x10141dff4 */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x10141dff8 */
    *(uint64_t *)(frame + 0x44) = 0x123;  /* 0x10141e000 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x10141e004 */
    *(uint64_t *)(frame + 0x34) = 0x126;  /* 0x10141e00c */
    *(uint64_t *)(frame + 0x28) = 0x101fb7d20;  /* 0x10141e010 */
    *(uint64_t *)(frame + 0x24) = 0x129;  /* 0x10141e018 */
    *(uint64_t *)(frame + 0x18) = 0x101fb7d20;  /* 0x10141e01c */
    *(uint64_t *)(frame + 0x14) = 0x12d;  /* 0x10141e024 */
    if (((*(uint32_t *)(0x1020f5210)) == 0x0 ) goto L_10141e030;  /* 0x10141e02c */
    goto L_10141e208;  /* 0x10141e02c */
    *(uint8_t *)(0x101fb1ce0) = 0x41;  /* 0x10141e04c */
    *(uint8_t *)(0x101fb1ce0 + 0x1) = 0x58;  /* 0x10141e058 */
    *(uint8_t *)(0x101fb1ce0 + 0x2) = 0x48;  /* 0x10141e068 */
    *(uint8_t *)(0x101fb1ce0 + 0x3) = 0x5f;  /* 0x10141e080 */
    *(uint8_t *)(0x101fb1ce0 + 0x4) = 0x67;  /* 0x10141e094 */
    *(uint8_t *)(0x101fb1ce0 + 0x5) = 0xfd;  /* 0x10141e0b4 */
    *(uint8_t *)(0x101fb1ce0 + 0x6) = 0xa6;  /* 0x10141e0d0 */
    *(uint8_t *)(0x101fb1ce0 + 0x7) = 0x63;  /* 0x10141e0e0 */
    *(uint8_t *)(0x101fb1ce0 + 0x8) = 0x6b;  /* 0x10141e0f0 */
    *(uint8_t *)(0x101fb1ce0 + 0x9) = (0xc6 & ~ 0x8e) | 0x8 ^ 0x2f;  /* 0x10141e114 */
    *(uint8_t *)(0x101fb1ce0 + 0xa) = (0xe6 & ~ 0x94) | 0x10;  /* 0x10141e130 */
    *(uint8_t *)(0x101fb1ce0 + 0xb) = 0xa3;  /* 0x10141e148 */
    *(uint8_t *)(0x101fb1ce0 + 0xc) = 0x75;  /* 0x10141e158 */
    *(uint8_t *)(0x101fb1ce0 + 0xd) = 0x6e;  /* 0x10141e168 */
    *(uint8_t *)(0x101fb1ce0 + 0xe) = 0x64;  /* 0x10141e174 */
    *(uint8_t *)(0x101fb1ce0 + 0xf) = 0x88888843;  /* 0x10141e180 */
    *(uint8_t *)(0x101fb1ce0 + 0x10) = 0x6f;  /* 0x10141e190 */
    *(uint8_t *)(0x101fb1ce0 + 0x11) = 0x6e;  /* 0x10141e19c */
    *(uint8_t *)(0x101fb1ce0 + 0x12) = 0x74;  /* 0x10141e1ac */
    *(uint8_t *)(0x101fb1ce0 + 0x13) = 0x67;  /* 0x10141e1c0 */
    *(uint8_t *)(0x101fb1ce0 + 0x14) = (0x30 & ~ 0x5e) | 0x4e;  /* 0x10141e1d8 */
    *(uint8_t *)(0x101fb1ce0 + 0x15) = 0x74;  /* 0x10141e1f4 */
    *(uint8_t *)(0x101fb1ce0 + 0x16) = (0x42 & ~ 0x42) | 0x0;  /* 0x10141e204 */
    *(uint64_t *)(0x1020f5210) = 0x1;  /* 0x10141e20c */
    _objc_retain(initWithHostLayer);  /* 0x10141e220 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x10141e22c */
    *(uint64_t *)(frame + 0x8) = [AXHUDCoreAnimationRenderer class];  /* 0x10141e22c */
    id r_e240 = [frame + 0x0 init:initWithHostLayer];  /* 0x10141e240 */
    *(uint64_t *)(frame + 0x254) = 0x0;  /* 0x10141e2c4 */
    goto L_10141e2d8;  /* dispatch[0] */  /* 0x10141e2d4 */
    uint64_t v10_e314 = (0xba8e33a6 | ~ 0x2f36acd4) & ~ 0x2a062084 * 0x92127bc6 | 0x54983414 & ~ (0xba8e33a6 | ~ 0x2f36acd4) & ~ 0x2a062084 * 0x92127bc6 ^ 0x54983414;  /* 0x10141e314 */
    *(uint64_t *)(frame + 0x244) = (v10_e314 > 0xc7cf635a ? 1 : 0);  /* 0x10141e328 */
    if ((v10_e314 > 0xc7cf635a ) goto L_10141e2d8;  /* 0x10141e338 */
    goto L_10141e33c;  /* 0x10141e338 */
    *(uint64_t *)(frame + 0x234) = (r_e240 == 0x0 ? 1 : 0);  /* 0x10141e344 */
    if ((r_e240 == 0x0 ) goto L_10141e4bc;  /* 0x10141e354 */
    goto L_10141e358;  /* 0x10141e354 */
    id r_e368 = [0x400800000000024a layer:initWithHostLayer];  /* 0x10141e368 */
    uint64_t t_e370 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e368);  /* 0x10141e370 */
    *(uint64_t *)(frame + 0x224) = ((0x5faff6ff & ~ 0x51242245) & 0x16582040 == 0x565229eb ? 1 : 0);  /* 0x10141e3cc */
    if (((0x5faff6ff & ~ 0x51242245) & 0x16582040 == 0x565229eb ) goto L_10141ec90;  /* 0x10141e3dc */
    goto L_10141ec9c;  /* 0x10141e3dc */
    uint64_t t_e3e0 = sub_10141b770(t_e370, @selector(layer), initWithHostLayer, a3, a4, a5);  /* 0x10141e3e0 */
    /* 0x10141e41c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x104) = 0x0;  /* 0x10141e440 */
    goto L_10141e454;  /* dispatch[0] */  /* 0x10141e450 */
    *(uint64_t *)(frame + 0xf4) = 0x0;  /* 0x10141e498 */
    goto L_10141e4ac;  /* dispatch[0] */  /* 0x10141e4a8 */
    [initWithHostLayer addSublayer:*(uint64_t *)(r_e240 + 0x10)];  /* 0x10141e4b8 */
    /* 0x10141e4f4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe4) = ((0x8b2865f9 / 0x24ed69c6) & ~ (0x8b2865f9 / 0x24ed69c6) ^ 0xeefa1fad | 0x400480e7 >> 0x3e > 0x12ae5e59 ? 1 : 0);  /* 0x10141e50c */
    uint64_t v8_e514 = dispatch_table_101fc4e48[((0x8b2865f9 / 0x24ed69c6) & ~ (0x8b2865f9 / 0x24ed69c6) ^ 0xeefa1fad | 0x400480e7 >> 0x3e > 0x12ae5e59 ? 1 : 0)];  /* 0x10141e514 */
    goto *(v8_e514);  /* unresolved indirect jump */  /* 0x10141e51c */
    _objc_release(initWithHostLayer);  /* 0x10141e524 */
    /* 0x10141e544: umull x8, w8, w9 */
    _objc_release(initWithHostLayer);  /* 0x10141e570 */
    *(uint64_t *)(frame + 0xd4) = 0x1;  /* 0x10141e574 */
    goto L_10141e588;  /* dispatch[1] */  /* 0x10141e584 */
    return r_e240;  /* 0x10141e5a8 */
    uint64_t t_e5b0 = sub_10141b770(initWithHostLayer, @selector(addSublayer:), *(uint64_t *)(r_e240 + 0x10), a3, a4, a5);  /* 0x10141e5b0 */
    *(uint64_t *)(frame + 0x124) = 0x1;  /* 0x10141e5f8 */
    goto L_10141e60c;  /* dispatch[1] */  /* 0x10141e608 */
    *(uint64_t *)(frame + 0x114) = 0x1;  /* 0x10141e64c */
    goto L_10141e3e0;  /* dispatch[1] */  /* 0x10141e65c */
    _objc_release(*(uint64_t *)(r_e240 + 0x18));  /* 0x10141e668 */
    _objc_release(*(uint64_t *)(r_e240 + 0x18));  /* 0x10141e6b4 */
    *(uint64_t *)(frame + 0x174) = ((0xd6604c36 & ~ 0xd6694832 - 0xd6604c36 + 0x90404) > 0x507f0274 ? 1 : 0);  /* 0x10141e6bc */
    if (((0xd6604c36 & ~ 0xd6694832 - 0xd6604c36 + 0x90404) > 0x507f0274 ) goto L_10141e660;  /* 0x10141e6cc */
    goto L_10141e6d0;  /* 0x10141e6cc */
    uint64_t t_e6d0 = (uint64_t)_objc_alloc_init(*(uint64_t *)(0xd6d8c798 + 0x940), @selector(addSublayer:), *(uint64_t *)(r_e240 + 0x10));  /* 0x10141e6d0 */
    /* 0x10141e70c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x164) = ((0x6532f554 & ~ 0xb392f7f6 - 0x13bd2f7f6) & 0xa9ca49b6 >> 0x3e * 0xaacd39d4 < 0x68dfa7b4 ? 1 : 0);  /* 0x10141e730 */
    uint64_t v8_e738 = dispatch_table_101fc4dc8[((0x6532f554 & ~ 0xb392f7f6 - 0x13bd2f7f6) & 0xa9ca49b6 >> 0x3e * 0xaacd39d4 < 0x68dfa7b4 ? 1 : 0)];  /* 0x10141e738 */
    goto *(v8_e738);  /* unresolved indirect jump */  /* 0x10141e740 */
    _objc_release(*(uint64_t *)(r_e240 + 0x20));  /* 0x10141e74c */
    _objc_release(*(uint64_t *)(r_e240 + 0x20));  /* 0x10141e758 */
    *(uint64_t *)(frame + 0x154) = 0x1;  /* 0x10141e764 */
    goto *(0x8008c4210141e778);  /* unresolved indirect jump */  /* 0x10141e774 */
    uint64_t t_e778 = (uint64_t)_objc_alloc_init(*(uint64_t *)(0xd6d8c798 + 0x940), @selector(addSublayer:), *(uint64_t *)(r_e240 + 0x10));  /* 0x10141e778 */
    *(uint64_t *)(frame + 0x144) = 0x1;  /* 0x10141e7e0 */
    goto L_10141e9f0;  /* dispatch[1] */  /* 0x10141e7f0 */
    [t_e778 setPosition:*(uint64_t *)(r_e240 + 0x10)];  /* 0x10141e7fc */
    uint64_t v9_e84c = (0x4372a92a & ~ 0xa26489d1) - (0xa26489d1 & ~ 0x4372a92a) & 0xd13b18db + 0x7fa7cd90 + 0xed9915a1 - (0x4372a92a & ~ 0xa26489d1) - (0xa26489d1 & ~ 0x4372a92a) & 0xd13b18db + 0x7fa7cd90 & 0xed9915a1;  /* 0x10141e84c */
    *(uint64_t *)(frame + 0x1c4) = (v9_e84c != 0x944556dc ? 1 : 0);  /* 0x10141e860 */
    if ((v9_e84c != 0x944556dc ) goto L_10141e874;  /* 0x10141e870 */
    goto L_10141e874;  /* 0x10141e870 */
    /* 0x10141e8b0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1b4) = 0x0;  /* 0x10141e8d8 */
    goto L_10141e8ec;  /* dispatch[0] */  /* 0x10141e8e8 */
    [*(uint64_t *)(r_e240 + 0x10) setMasksToBounds:0x0];  /* 0x10141e8f8 */
    *(uint64_t *)(frame + 0x1a4) = ((0x1b26a3c0 / 0x78341061) | 0x2461ddfa + 0xf75bd6f3 < 0x3d028ee9 ? 1 : 0);  /* 0x10141e95c */
    if (((0x1b26a3c0 / 0x78341061) | 0x2461ddfa + 0xf75bd6f3 < 0x3d028ee9 ) goto L_10141ea80;  /* 0x10141e96c */
    goto L_10141ea80;  /* 0x10141e96c */
    _objc_release(initWithHostLayer);  /* 0x10141e978 */
    _objc_release(r_e240);  /* 0x10141e980 */
    __Unwind_Resume(0, @selector(setMasksToBounds:), 0x0);  /* 0x10141e988 */
    uint64_t v9_e9d0 = ((0x90378de3 / 0xf1029616) & 0xd96e9db0 & 0xf53728a6 + (0x90378de3 / 0xf1029616) & 0xd96e9db0 | 0xf53728a6 + 0x5370ea25 < 0x1b119767 ? 1 : 0);  /* 0x10141e9d0 */
    *(uint64_t *)(frame + 0x1d4) = v9_e9d0;  /* 0x10141e9dc */
    goto *(dispatch_101fc4d58[v9_e9d0]);  /* table 101fc4d58, 64 entries; first: 0x10141e7f4, 0x10141e98c, 0x10141e874, 0x10141e874, 0x10141e8ec, 0x10141e874 ... */  /* 0x10141e9ec */
    _objc_release(*(uint64_t *)(r_e240 + 0x28));  /* 0x10141e9f8 */
    uint64_t v8_ea30 = (0x4893e837 & ~ (0xeb8a0b00 & ~ 0x76cfd5ff) | (0x76cfd5ff & ~ 0xeb8a0b00) + 0x2818afab) | (0xeb8a0b00 & ~ 0x76cfd5ff) | (0x76cfd5ff & ~ 0xeb8a0b00) + 0x2818afab & ~ 0x4893e837;  /* 0x10141ea30 */
    uint64_t v8_ea40 = (v8_ea30 ^ (0x4893e837 & ~ 0x52d866) | (0x52d866 & ~ 0x4893e837)) | ~ (0xeb8a0b00 & ~ 0x76cfd5ff) | (0x76cfd5ff & ~ 0xeb8a0b00) + 0x2818afab | ~ 0x52d866;  /* 0x10141ea40 */
    _objc_release(*(uint64_t *)(r_e240 + 0x28));  /* 0x10141ea68 */
    *(uint64_t *)(frame + 0x134) = ((v8_ea40 + 0x60b70000) < 0xad030000 ? 1 : 0);  /* 0x10141ea6c */
    if (((v8_ea40 + 0x60b70000) < 0xad030000 ) goto L_10141e5ac;  /* 0x10141ea7c */
    goto L_10141e9f0;  /* 0x10141ea7c */
    uint64_t v11_eaa4 = (0x4893e837 & ~ 0x52d866) | (0x52d866 & ~ 0x4893e837) & ~ 0xf7bfff4f | (0xf7bfff4f & ~ (0x4893e837 & ~ 0x52d866) | (0x52d866 & ~ 0x4893e837));  /* 0x10141eaa4 */
    uint64_t v12_eaa8 = (0x4893e837 & ~ 0x52d866) | (0x52d866 & ~ 0x4893e837) & ~ 0xad030000 | (0xad030000 & ~ (0x4893e837 & ~ 0x52d866) | (0x52d866 & ~ 0x4893e837));  /* 0x10141eaa8 */
    uint64_t v11_ead0 = (dispatch_table_101fc4df8[((v8_ea40 + 0x60b70000) < 0xad030000 ? 1 : 0)]) & (v11_eaa4 ^ v12_eaa8) ^ 0x29a00000 | (v11_eaa4 ^ v12_eaa8) ^ 0xd65f0000 & ~ (dispatch_table_101fc4df8[((v8_ea40 + 0x60b70000) < 0xad030000 ? 1 : 0)]);  /* 0x10141ead0 */
    *(uint64_t *)(frame + 0x194) = (v11_ead0 > 0x6480000 ? 1 : 0);  /* 0x10141eae8 */
    if ((v11_ead0 > 0x6480000 ) goto L_10141eafc;  /* 0x10141eaf8 */
    goto L_10141ea80;  /* 0x10141eaf8 */
    id r_eb08 = [*(uint64_t *)(r_e240 + 0x10) setHidden:*(uint32_t *)(0)];  /* 0x10141eb08 */
    uint64_t t_eb14 = (uint64_t)_objc_alloc_init([AXHUDReusableLayerPool class], @selector(setHidden:), *(uint32_t *)(0));  /* 0x10141eb14 */
    uint64_t v8_eb58 = (0x4d22433d & ~ 0x60504287) - (0x60504287 & ~ 0x4d22433d) + 0xdf5f0000 + (0x57180000 | ~ (0x4d22433d & ~ 0x60504287) - (0x60504287 & ~ 0x4d22433d) + 0xdf5f0000);  /* 0x10141eb58 */
    /* 0x10141eb6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x184) = ((v8_eb58 + (*(uint32_t *)(0))) >> (*(uint32_t *)(0)) >> (*(uint32_t *)(0)) < 0xe58a0000 ? 1 : 0);  /* 0x10141eb84 */
    uint64_t v8_eb8c = dispatch_table_101fc4da8[((v8_eb58 + (*(uint32_t *)(0))) >> (*(uint32_t *)(0)) >> (*(uint32_t *)(0)) < 0xe58a0000 ? 1 : 0)];  /* 0x10141eb8c */
    goto *(v8_eb8c);  /* unresolved indirect jump */  /* 0x10141eb94 */
    uint64_t v11_ebd8 = v8_eb8c ^ (0x101fc4da8 & (0xfcb15efe & ~ 0xa891569e) ^ 0x112c0000) | (0xfcb15efe & ~ 0xa891569e) ^ 0xeed30000 & ~ 0x101fc4da8;  /* 0x10141ebd8 */
    uint64_t v10_ebdc = (0x101fc4da8 & (0xfcb15efe & ~ 0xa891569e) ^ 0x112c0000) | (0xfcb15efe & ~ 0xa891569e) ^ 0xeed30000 & ~ 0x101fc4da8 & ~ v11_ebd8;  /* 0x10141ebdc */
    *(uint64_t *)(frame + 0x1f4) = (v10_ebdc > 0x65240000 ? 1 : 0);  /* 0x10141ec00 */
    if ((v10_ebdc > 0x65240000 ) goto L_10141ec14;  /* 0x10141ec10 */
    goto L_10141eb98;  /* 0x10141ec10 */
    [*(uint64_t *)(r_e240 + 0x10) setAnchorPoint:*(uint32_t *)(0)];  /* 0x10141ec1c */
    /* 0x10141ec58: umull x9, w9, w10 */
    uint64_t v9_ec78 = ((0xf3900000 & ~ 0xffffe5b5) | (0xffffe5b5 & ~ 0xf3900000) >> (*(uint32_t *)(0x101930000)) + 0xc59e0000 < 0x5eb30000 ? 1 : 0);  /* 0x10141ec78 */
    *(uint64_t *)(frame + 0x1e4) = v9_ec78;  /* 0x10141ec7c */
    goto *(dispatch_101fc4d48[v9_ec78]);  /* table 101fc4d48, 64 entries; first: 0x10141e98c, 0x10141e98c, 0x10141e7f4, 0x10141e98c, 0x10141e874, 0x10141e874 ... */  /* 0x10141ec8c */
    _objc_release(*(uint64_t *)(r_e240 + 0x10));  /* 0x10141ec98 */
    uint64_t v26_ecdc = ((0xa8104da6 & ~ 0x1a983ada6) & ~ 0x4aa50000 - (0x4aa50000 & ~ (0xa8104da6 & ~ 0x1a983ada6)) * 0x9a8a0000 > 0x69f70000 ? 1 : 0);  /* 0x10141ecdc */
    _objc_release(*(uint64_t *)(r_e240 + 0x10));  /* 0x10141ece8 */
    *(uint64_t *)(frame + 0x214) = v26_ecdc;  /* 0x10141ecf0 */
    goto *(dispatch_101fc4d18[v26_ecdc]);  /* table 101fc4d18, 64 entries; first: 0x10141ed04, 0x10141ec90, 0x10141eb98, 0x10141eb98, 0x10141eb98, 0x10141ec14 ... */  /* 0x10141ed00 */
    [*(uint64_t *)(r_e240 + 0x10) setName:*(uint32_t *)(0x101930000) + 0x101fb1000];  /* 0x10141ed14 */
    uint64_t v10_ed70 = (0x31b5db9 | ~ 0x7b650000) & 0x7b7f5db9 + 0x5350000 + 0xedb00000 - (0x31b5db9 | ~ 0x7b650000) & 0x7b7f5db9 + 0x5350000 & 0xedb00000;  /* 0x10141ed70 */
    *(uint64_t *)(frame + 0x204) = (v10_ed70 > 0xb55e0000 ? 1 : 0);  /* 0x10141ed84 */
    if ((v10_ed70 > 0xb55e0000 ) goto L_10141eb98;  /* 0x10141ed94 */
    goto L_10141eb98;  /* 0x10141ed94 */
}

- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass
{
    uint8_t frame[0x2b0];
    uint64_t r_ef50;
    uint64_t r_f134;
    uint64_t r_f14c;
    uint64_t r_f174;
    uint64_t r_f354;
    uint64_t r_f370;
    uint64_t r_f404;
    uint64_t r_f5ac;
    uint64_t t_f154;
    uint64_t t_f224;
    uint64_t t_f35c;
    uint64_t t_f378;
    uint64_t v12_f0c4;
    uint64_t v12_f114;
    uint64_t v8_efc4;
    uint64_t v8_f060;
    uint64_t v8_f338;
L_10141ed98:;
    *(uint64_t *)(frame + 0x164) = 0x101fc4e68;  /* 0x10141edd0 */
    /* 0x10141edfc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x10141ee20 */
    *(uint64_t *)(frame + 0x154) = 0x101fc4e78;  /* 0x10141ee30 */
    *(uint64_t *)(frame + 0x144) = 0x101fc4e88;  /* 0x10141ee3c */
    *(uint64_t *)(frame + 0x134) = 0x101fb7d20;  /* 0x10141ee48 */
    *(uint64_t *)(frame + 0x130) = 0x13e;  /* 0x10141ee50 */
    *(uint64_t *)(frame + 0x124) = 0x101fc4e98;  /* 0x10141ee64 */
    *(uint64_t *)(frame + 0x114) = 0x101fc4ea8;  /* 0x10141ee68 */
    *(uint64_t *)(frame + 0x104) = 0x101fc4eb8;  /* 0x10141ee7c */
    *(uint64_t *)(frame + 0xf4) = 0x101fc4ec8;  /* 0x10141ee80 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc4ed8;  /* 0x10141ee94 */
    *(uint64_t *)(frame + 0xd4) = 0x101fc4ee8;  /* 0x10141ee98 */
    *(uint64_t *)(frame + 0xc4) = 0x101fc4ef8;  /* 0x10141eeac */
    *(uint64_t *)(frame + 0xb4) = 0x101fc4f08;  /* 0x10141eeb0 */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x10141eeb4 */
    *(uint64_t *)(frame + 0xa0) = 0x152;  /* 0x10141eebc */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x10141eec0 */
    *(uint64_t *)(frame + 0x90) = 0x152;  /* 0x10141eec4 */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x10141eec8 */
    *(uint64_t *)(frame + 0x80) = 0x152;  /* 0x10141eed4 */
    *(uint64_t *)(frame + 0x74) = 0x101fc4f18;  /* 0x10141eee0 */
    *(uint64_t *)(frame + 0x64) = 0x101fc4f28;  /* 0x10141eeec */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10141eef0 */
    *(uint64_t *)(frame + 0x50) = 0x13b;  /* 0x10141eef8 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x10141eefc */
    *(uint64_t *)(frame + 0x40) = 0x140;  /* 0x10141ef04 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x10141ef08 */
    *(uint64_t *)(frame + 0x30) = 0x146;  /* 0x10141ef10 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10141ef14 */
    *(uint64_t *)(frame + 0x20) = 0x149;  /* 0x10141ef1c */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10141ef20 */
    *(uint64_t *)(frame + 0x10) = 0x14d;  /* 0x10141ef28 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10141ef2c */
    *(uint64_t *)(frame + 0x0) = 0x153;  /* 0x10141ef38 */
    goto L_10141f55c;  /* dispatch[1] */  /* 0x10141ef44 */
    id r_ef50 = objc_msgSend(self, 0x33b517af);  /* 0x10141ef50 */
    [self setCommandIndex:(r_ef50 & 0x1) + (r_ef50 | 0x1)];  /* 0x10141ef6c */
    uint64_t v8_efc4 = (0x737a311d & ~ 0xb14f057 - 0x737a311d + 0x786ec14a) madd 0x61788225 + (0x737a311d & ~ 0xb14f057 - 0x737a311d + 0x786ec14a) madd 0x61788225 & 0x843a9600 - 0x843a9600;  /* 0x10141efc4 */
    *(uint64_t *)(frame + 0xc0) = (v8_efc4 > 0xc1b54cfd ? 1 : 0);  /* 0x10141efd8 */
    if ((v8_efc4 > 0xc1b54cfd ) goto L_10141effc;  /* 0x10141efe8 */
    goto L_10141efec;  /* 0x10141efe8 */
    _objc_release(x19);  /* 0x10141eff0 */
    _objc_autoreleaseReturnValue(dequeueLayerOfClass);  /* 0x10141eff8 */
    _objc_release(x19);  /* 0x10141f04c */
    _objc_autoreleaseReturnValue(dequeueLayerOfClass);  /* 0x10141f054 */
    *(uint64_t *)(frame + 0xb0) = ((0x5270fbe & ~ 0x9d1c7980) << 0x1 - 0x983b763e & ~ 0x63981eba + 0xc1416bd3 < 0xd2e50f42 ? 1 : 0);  /* 0x10141f058 */
    uint64_t v8_f060 = dispatch_table_101fc4f08[((0x5270fbe & ~ 0x9d1c7980) << 0x1 - 0x983b763e & ~ 0x63981eba + 0xc1416bd3 < 0xd2e50f42 ? 1 : 0)];  /* 0x10141f060 */
    goto *(v8_f060);  /* unresolved indirect jump */  /* 0x10141f068 */
    return dequeueLayerOfClass;  /* 0x10141f08c */
    uint64_t v12_f0c4 = ((v8_f060 + (*(uint32_t *)(0xd2e50f42 + 0xc6c)) / (*(uint32_t *)(0x983b763e + 0xc70)) | 0x90e3e6db ^ 0xde97ef40) == 0x1f1ec720 ? 1 : 0);  /* 0x10141f0c4 */
    *(uint64_t *)(frame + 0x110) = v12_f0c4;  /* 0x10141f0cc */
    goto *(dispatch_101fc4ea8[v12_f0c4]);  /* table 101fc4ea8, 64 entries; first: 0x10141f130, 0x10141f0e0, 0x10141f500, 0x10141f500, 0x10141f500, 0x10141f440 ... */  /* 0x10141f0dc */
    uint64_t v12_f114 = ((v8_f060 + (*(uint32_t *)(0xd2e50f42 + 0xc6c)) / (*(uint32_t *)(0x983b763e + 0xc70)) | 0x90e3e6db ^ 0xde97ef40) == 0x1f1ec720 ? 1 : 0);  /* 0x10141f114 */
    *(uint64_t *)(frame + 0x110) = v12_f114;  /* 0x10141f11c */
    goto *(dispatch_101fc4ea8[v12_f114]);  /* table 101fc4ea8, 64 entries; first: 0x10141f130, 0x10141f0e0, 0x10141f500, 0x10141f500, 0x10141f500, 0x10141f440 ... */  /* 0x10141f12c */
    id r_f134 = objc_msgSend(0x63981eba, 0x8008d3ed014260c8);  /* 0x10141f134 */
    id r_f14c = [x19 dequeueLayerOfClass:dequeueLayerOfClass hostLayer:0x33b007c7 time:a4];  /* 0x10141f14c */
    uint64_t t_f154 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f14c);  /* 0x10141f154 */
    _objc_release(0x33b007c7);  /* 0x10141f160 */
    id r_f174 = objc_msgSend(0x63981eba, 0x33b007c7);  /* 0x10141f174 */
    /* 0x10141f178: ucvtf d0, x0 */
    [t_f154 setZPosition:dequeueLayerOfClass];  /* 0x10141f188 */
    /* 0x10141f1b8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x10141f200 */
    goto L_10141f500;  /* dispatch[1] */  /* 0x10141f210 */
    goto L_10141f230;  /* 0x10141f21c */
L_10141f220:;
    uint64_t t_f224 = (uint64_t)__Unwind_Resume(0, @selector(setZPosition:), dequeueLayerOfClass);  /* 0x10141f224 */
L_10141f230:;
    _objc_release(t_f154);  /* 0x10141f230 */
L_10141f234:;
    /* 0x10141f29c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x240) = 0x1;  /* 0x10141f2b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + 0x1));  /* unresolved indirect jump */  /* 0x10141f2c4 */
    _objc_release(x19);  /* 0x10141f2cc */
    /* 0x10141f2f0: umull x8, w8, w9 */
    _objc_release(x19);  /* 0x10141f32c */
    *(uint64_t *)(frame + 0x230) = ((0x0 | ~ 0x52386414) & ~ 0x0 - 0x58aba2c5 - 0xb59db3db + 0x58aba2c5 > 0x23694a40 ? 1 : 0);  /* 0x10141f330 */
    uint64_t v8_f338 = *(uint64_t *)((*(uint64_t *)(frame + 0x234)) + ((0x0 | ~ 0x52386414) & ~ 0x0 - 0x58aba2c5 - 0xb59db3db + 0x58aba2c5 > 0x23694a40 ? 1 : 0));  /* 0x10141f338 */
    goto *(v8_f338);  /* unresolved indirect jump */  /* 0x10141f340 */
L_10141f34c:;
    id r_f354 = [t_f224 shapeLayerPool:dequeueLayerOfClass];  /* 0x10141f354 */
    uint64_t t_f35c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f354);  /* 0x10141f35c */
    id r_f370 = [t_f224 rootLayer:dequeueLayerOfClass];  /* 0x10141f370 */
    uint64_t t_f378 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f370);  /* 0x10141f378 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x10141f3d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52386414 + 0xa0)) + 0x1));  /* unresolved indirect jump */  /* 0x10141f3ec */
    goto L_10141f234;  /* 0x10141f3f4 */
L_10141f3f8:;
    id r_f404 = objc_msgSend(0x4008000000000259, t_f35c);  /* 0x10141f404 */
    goto L_10141f34c;  /* 0x10141f420 */
L_10141f424:;
    *(uint64_t *)(frame + 0x140) = (r_f404 == 0xb59db3db ? 1 : 0);  /* 0x10141f42c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52386414 + 0xc0)) + (r_f404 == 0xb59db3db ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141f43c */
    [0xb59db3db setHidden:0x0];  /* 0x10141f450 */
    *(uint64_t *)(frame + 0xe0) = ((0x80ccb0ff8deb75a & ~ 0x80ccb0fe80c364a) == 0xb9036124 ? 1 : 0);  /* 0x10141f49c */
    /* 0x10141f4d8: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x2a0) = 0x0;  /* 0x10141f4ec */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52386414 + 0x50)) + 0x0));  /* unresolved indirect jump */  /* 0x10141f4fc */
    /* 0x10141f51c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x10141f53c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52386414 + 0x70)) + 0x1));  /* unresolved indirect jump */  /* 0x10141f54c */
    [*(uint64_t *)(((0x0 | ~ 0x52386414) & ~ 0x0 - 0x58aba2c5 - 0xb59db3db + 0x58aba2c5 > 0x23694a40 ? 1 : 0) + 0x908) class:0x0];  /* 0x10141f558 */
    /* 0x10141f578: umull x8, w8, w9 */
    id r_f5ac = objc_msgSend(*(uint64_t *)(((0x0 | ~ 0x52386414) & ~ 0x0 - 0x58aba2c5 - 0xb59db3db + 0x58aba2c5 > 0x23694a40 ? 1 : 0) + 0x908), t_f35c);  /* 0x10141f5ac */
    *(uint64_t *)(frame + 0x150) = ((0x0 & t_f378) + (0x0 | t_f378) > 0xca31764f ? 1 : 0);  /* 0x10141f5b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x52386414 + 0xd0)) + ((0x0 & t_f378) + (0x0 | t_f378) > 0xca31764f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10141f5c0 */
}

- (id)dequeueShapeLayer
{
    uint8_t frame[0x360];
    uint64_t r_f60c;
    uint64_t r_f620;
    uint64_t r_f7a4;
    uint64_t r_f934;
    uint64_t r_fc74;
    uint64_t r_fd34;
    uint64_t r_fdd8;
    uint64_t r_fdf0;
    uint64_t r_fe04;
    uint64_t t_f628;
    uint64_t t_f7ac;
    uint64_t t_f93c;
    uint64_t t_fde0;
    uint64_t t_fde8;
    uint64_t v10_fad0;
    uint64_t v10_ffc0;
    uint64_t v11_fad4;
    uint64_t v11_fadc;
    uint64_t v8_f91c;
    uint64_t v8_f988;
    uint64_t v8_fc5c;
    uint64_t v8_fed8;
    uint64_t v8_ff50;
    uint64_t v9_20;
    uint64_t v9_fae0;
    uint64_t v9_fbd0;
    uint64_t v9_ff44;
L_10141f5c4:;
    *(uint64_t *)(frame + 0x1f0) = 0x101fc4f38;  /* 0x10141f5f8 */
    id r_f60c = [0x4008000000000254 class:dequeueShapeLayer];  /* 0x10141f60c */
    id r_f620 = [self dequeueLayerOfClass:r_f60c];  /* 0x10141f620 */
    uint64_t t_f628 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f620);  /* 0x10141f628 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fc4f48;  /* 0x10141f640 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fc4f58;  /* 0x10141f64c */
    *(uint64_t *)(frame + 0x1c0) = 0x101fc4f68;  /* 0x10141f658 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fc4f78;  /* 0x10141f664 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fc4f88;  /* 0x10141f670 */
    *(uint64_t *)(frame + 0x190) = 0x101fc4f98;  /* 0x10141f67c */
    *(uint64_t *)(frame + 0x180) = 0x101fc4fa8;  /* 0x10141f688 */
    *(uint64_t *)(frame + 0x170) = 0x101fc4fb8;  /* 0x10141f694 */
    *(uint64_t *)(frame + 0x160) = 0x101fc4fc8;  /* 0x10141f6a0 */
    *(uint64_t *)(frame + 0x150) = 0x101fc4fd8;  /* 0x10141f6ac */
    *(uint64_t *)(frame + 0x140) = 0x101fc4fe8;  /* 0x10141f6b8 */
    *(uint64_t *)(frame + 0x130) = 0x101fc4ff8;  /* 0x10141f6c4 */
    *(uint64_t *)(frame + 0x120) = 0x101fc5008;  /* 0x10141f6d0 */
    *(uint64_t *)(frame + 0x110) = 0x101fc5018;  /* 0x10141f6dc */
    *(uint64_t *)(frame + 0x100) = 0x101fc5028;  /* 0x10141f6e8 */
    *(uint64_t *)(frame + 0xf0) = 0x101fb7d20;  /* 0x10141f6f4 */
    *(uint64_t *)(frame + 0xec) = 0x17c;  /* 0x10141f6fc */
    *(uint64_t *)(frame + 0xe0) = 0x101fb7d20;  /* 0x10141f700 */
    *(uint64_t *)(frame + 0xdc) = 0x17c;  /* 0x10141f704 */
    *(uint64_t *)(frame + 0xd0) = 0x101fb7d20;  /* 0x10141f708 */
    *(uint64_t *)(frame + 0xcc) = 0x17c;  /* 0x10141f70c */
    *(uint64_t *)(frame + 0xc0) = 0x101fb7d20;  /* 0x10141f710 */
    *(uint64_t *)(frame + 0xbc) = 0x17c;  /* 0x10141f714 */
    *(uint64_t *)(frame + 0xb0) = 0x101fc5038;  /* 0x10141f720 */
    *(uint64_t *)(frame + 0xa0) = 0x101fc5048;  /* 0x10141f72c */
    *(uint64_t *)(frame + 0x90) = 0x101fb7d20;  /* 0x10141f730 */
    *(uint64_t *)(frame + 0x8c) = 0x15c;  /* 0x10141f738 */
    *(uint64_t *)(frame + 0x80) = 0x101fb7d20;  /* 0x10141f73c */
    *(uint64_t *)(frame + 0x7c) = 0x15f;  /* 0x10141f744 */
    *(uint64_t *)(frame + 0x70) = 0x101fb7d20;  /* 0x10141f748 */
    *(uint64_t *)(frame + 0x6c) = 0x162;  /* 0x10141f750 */
    *(uint64_t *)(frame + 0x60) = 0x101fb7d20;  /* 0x10141f754 */
    *(uint64_t *)(frame + 0x5c) = 0x165;  /* 0x10141f75c */
    *(uint64_t *)(frame + 0x50) = 0x101fb7d20;  /* 0x10141f760 */
    *(uint64_t *)(frame + 0x4c) = 0x169;  /* 0x10141f768 */
    *(uint64_t *)(frame + 0x40) = 0x101fb7d20;  /* 0x10141f76c */
    *(uint64_t *)(frame + 0x3c) = 0x16f;  /* 0x10141f774 */
    *(uint64_t *)(frame + 0x30) = 0x101fb7d20;  /* 0x10141f778 */
    *(uint64_t *)(frame + 0x2c) = 0x172;  /* 0x10141f780 */
    *(uint64_t *)(frame + 0x20) = 0x101fb7d20;  /* 0x10141f784 */
    *(uint64_t *)(frame + 0x1c) = 0x175;  /* 0x10141f78c */
    *(uint64_t *)(frame + 0x10) = 0x101fb7d20;  /* 0x10141f790 */
    *(uint64_t *)(frame + 0xc) = 0x17d;  /* 0x10141f798 */
    id r_f7a4 = [self rootLayer:r_f60c];  /* 0x10141f7a4 */
    uint64_t t_f7ac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f7a4);  /* 0x10141f7ac */
    *(uint64_t *)(frame + 0x1ec) = ((0xffffffffffcd3df3 & ~ 0xffffffffe3053db1) != 0x6fc368ac ? 1 : 0);  /* 0x10141f814 */
    if (((0xffffffffffcd3df3 & ~ 0xffffffffe3053db1) != 0x6fc368ac ) goto L_10141ff98;  /* 0x10141f824 */
    goto L_10141ff98;  /* 0x10141f824 */
L_10141f828:;
    goto L_10141f9d8;  /* 0x10141f830 */
L_10141f834:;
    [t_f628 setFrame:r_f60c];  /* 0x10141f840 */
    /* 0x10141f888: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1ac) = 0x0;  /* 0x10141f8a0 */
    goto L_10141f8bc;  /* dispatch[0] */  /* 0x10141f8b0 */
    _objc_release(t_f7ac);  /* 0x10141f8b8 */
    _objc_release(t_f7ac);  /* 0x10141f908 */
    *(uint64_t *)(frame + 0x19c) = ((0xf56719d0 & ~ (0xfffddf7f | ~ 0x8e41b815) & (0x8e41b815 | ~ 0xfffddf7f)) > 0xd18624f9 ? 1 : 0);  /* 0x10141f914 */
    uint64_t v8_f91c = dispatch_table_101fc4f88[((0xf56719d0 & ~ (0xfffddf7f | ~ 0x8e41b815) & (0x8e41b815 | ~ 0xfffddf7f)) > 0xd18624f9 ? 1 : 0)];  /* 0x10141f91c */
    goto *(v8_f91c);  /* unresolved indirect jump */  /* 0x10141f924 */
    id r_f934 = objc_msgSend(0x400800000000023e, t_f7ac);  /* 0x10141f934 */
    uint64_t t_f93c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f934);  /* 0x10141f93c */
    uint64_t v8_f988 = (0x2589ca45 & ~ 0xdd9e6708 - 0x2589ca45 + 0xf817ad4d) & ~ (0x2589ca45 & ~ 0xdd9e6708 - 0x2589ca45 + 0xf817ad4d) ^ 0x75ed5225;  /* 0x10141f988 */
    /* 0x10141f9a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x18c) = ((v8_f988 + 0x3e370b8d) >> 0x2 >> 0x39 > 0xf309c83c ? 1 : 0);  /* 0x10141f9bc */
    if (((v8_f988 + 0x3e370b8d) >> 0x2 >> 0x39 > 0xf309c83c ) goto L_10141ff14;  /* 0x10141f9cc */
    goto L_10141ff1c;  /* 0x10141f9cc */
L_10141f9d8:;
    _objc_release(t_f93c);  /* 0x10141f9d8 */
L_10141f9dc:;
    *(uint64_t *)(frame + 0xac) = 0x1;  /* 0x10141fa3c */
    goto L_10141fa58;  /* dispatch[1] */  /* 0x10141fa4c */
    _objc_release(t_f628);  /* 0x10141fa54 */
    _objc_release(t_f628);  /* 0x10141fa9c */
    *(uint64_t *)(frame + 0x9c) = ((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0);  /* 0x10141faa0 */
    if (((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ) goto L_10141fa58;  /* 0x10141fab0 */
    goto L_10141fab4;  /* 0x10141fab0 */
    __Unwind_Resume(t_f93c, t_f7ac, r_f60c);  /* 0x10141fab8 */
    uint64_t v10_fad0 = (dispatch_table_101fc5048[((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0)]) & ~ 0xf6fdee2b;  /* 0x10141fad0 */
    uint64_t v11_fad4 = 0xf6fdee2b & ~ (dispatch_table_101fc5048[((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0)]);  /* 0x10141fad4 */
    uint64_t v11_fadc = 0xf6fdee2b & (dispatch_table_101fc5048[((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0)]);  /* 0x10141fadc */
    uint64_t v9_fae0 = 0xf6fdee2b | (dispatch_table_101fc5048[((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0)]);  /* 0x10141fae0 */
    *(uint64_t *)(frame + 0x1bc) = ((v9_fae0 madd v11_fadc) == 0x98059ae5 ? 1 : 0);  /* 0x10141faf8 */
    if (((v9_fae0 madd v11_fadc) == 0x98059ae5 ) goto L_10141fabc;  /* 0x10141fb08 */
    goto L_10141f834;  /* 0x10141fb08 */
    [t_f628 setLineJoin:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf50))];  /* 0x10141fb24 */
    /* 0x10141fb68: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x12c) = 0x0;  /* 0x10141fb80 */
    goto L_10141fb94;  /* dispatch[0] */  /* 0x10141fb90 */
    uint64_t v9_fbd0 = ((0x94c1e26b / 0xd1b6c540) | ~ 0xbe698896 | ~ (0xbe698896 | ~ (0x94c1e26b / 0xd1b6c540)) * 0x9bb47c13 != 0x449e0a08 ? 1 : 0);  /* 0x10141fbd0 */
    *(uint64_t *)(frame + 0x11c) = v9_fbd0;  /* 0x10141fbd4 */
    goto *(dispatch_101fc5008[v9_fbd0]);  /* table 101fc5008, 64 entries; first: 0x10141fb94, 0x10141fbe8, 0x10141fd78, 0x10141fd78, 0x10141fd78, 0x10141fc68 ... */  /* 0x10141fbe4 */
    [*(uint64_t *)(frame + 0x0) contentsScale:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf50))];  /* 0x10141fbf4 */
    *(uint64_t *)(frame + 0x10c) = ((0xf0ce4291 & ~ 0x777f9dff) | (0x777f9dff & ~ 0xf0ce4291) * 0x134ad341 & ~ 0x714ffc93 >= 0x80ecc664 ? 1 : 0);  /* 0x10141fc54 */
    uint64_t v8_fc5c = dispatch_table_101fc5018[((0xf0ce4291 & ~ 0x777f9dff) | (0x777f9dff & ~ 0xf0ce4291) * 0x134ad341 & ~ 0x714ffc93 >= 0x80ecc664 ? 1 : 0)];  /* 0x10141fc5c */
    goto *(v8_fc5c);  /* unresolved indirect jump */  /* 0x10141fc64 */
    id r_fc74 = [t_f628 setContentsScale:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf50))];  /* 0x10141fc74 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10141fca8;  /* 0x10141fca0 */
L_10141fca4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10141fca4 */
L_10141fca8:;
    goto L_1018dad84;  /* 0x10141fca8 */
L_10141fcac:;
    [0x7a036ad9 bounds:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf50))];  /* 0x10141fcb8 */
    /* 0x10141fce0: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1cc) = 0x0;  /* 0x10141fd04 */
    goto L_10141fabc;  /* dispatch[0] */  /* 0x10141fd14 */
    goto L_10141f828;  /* 0x10141fd18 */
L_10141fd1c:;
    goto L_10141f9dc;  /* 0x10141fd20 */
L_10141fd24:;
    id r_fd34 = objc_msgSend(((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0), 0xe5d0f9be);  /* 0x10141fd34 */
    [t_f628 setFillColor:r_fd34];  /* 0x10141fd48 */
    *(uint64_t *)(frame + 0x16c) = 0;  /* 0x10141fd64 */
    goto *(0x80080a390141feac);  /* unresolved indirect jump */  /* 0x10141fd74 */
    *(uint64_t *)(frame + 0x2fc) = 0x1;  /* 0x10141fdc0 */
    goto L_10141fc68;  /* dispatch[1] */  /* 0x10141fdd0 */
    id r_fdd8 = objc_msgSend(0, 0x7a036ad9);  /* 0x10141fdd8 */
    uint64_t t_fde0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fdd8);  /* 0x10141fde0 */
    uint64_t t_fde8 = (uint64_t)_objc_retainAutorelease(t_fde0, 0x7a036ad9, r_fd34);  /* 0x10141fde8 */
    id r_fdf0 = objc_msgSend(t_fde8, 0xe5d0f9be);  /* 0x10141fdf0 */
    id r_fe04 = [t_f628 setStrokeColor:r_fdf0];  /* 0x10141fe04 */
    _objc_release(t_fde0);  /* 0x10141fe0c */
    [t_f628 setLineCap:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf40))];  /* 0x10141fe28 */
    *(uint64_t *)(frame + 0x34c) = 0x1;  /* 0x10141fe90 */
    goto L_10141fff4;  /* dispatch[1] */  /* 0x10141fea0 */
    _objc_release(((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0));  /* 0x10141fea8 */
    uint64_t v8_fed8 = (0xf6f9596b & ~ 0x81bb461d) | (0x81bb461d & ~ 0xf6f9596b) ^ (0xf6f9596b & ~ 0x1aa2eb74) | (0x1aa2eb74 & ~ 0xf6f9596b) - 0xeba179c4;  /* 0x10141fed8 */
    _objc_release(((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0));  /* 0x10141fef8 */
    *(uint64_t *)(frame + 0x15c) = ((v8_fed8 + 0x152ce8caf) != 0xe5daae34 ? 1 : 0);  /* 0x10141ff00 */
    if (((v8_fed8 + 0x152ce8caf) != 0xe5daae34 ) goto L_10141fdd4;  /* 0x10141ff10 */
    goto L_10141fea4;  /* 0x10141ff10 */
    _objc_retainAutorelease(((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0), @selector(setLineCap:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf40)));  /* 0x10141ff18 */
    uint64_t v9_ff44 = (0xf6f9596b | ~ 0x8abfca5b + 0x8abfca5b) + 0x1 & ~ 0xe5d0f9be * (0xe5d0f9be & ~ (0xf6f9596b | ~ 0x8abfca5b + 0x8abfca5b) + 0x1);  /* 0x10141ff44 */
    uint64_t v8_ff50 = (0xf6f9596b | ~ 0x8abfca5b + 0x8abfca5b) + 0x1 | 0xe5d0f9be madd (0xf6f9596b | ~ 0x8abfca5b + 0x8abfca5b) + 0x1 & 0xe5d0f9be;  /* 0x10141ff50 */
    _objc_retainAutorelease(((0x10936db6240bbdd6 & ~ 0x7a036ad9) << 0x1 - 0x10936db65e08d70f == 0x52c0551e ? 1 : 0), @selector(setLineCap:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf40)));  /* 0x10141ff80 */
    *(uint64_t *)(frame + 0x17c) = ((v8_ff50 | 0xeba179c4) madd (v8_ff50 & 0xeba179c4) > 0x123e1dd2 ? 1 : 0);  /* 0x10141ff84 */
    if (((v8_ff50 | 0xeba179c4) madd (v8_ff50 & 0xeba179c4) > 0x123e1dd2 ) goto L_10141fd24;  /* 0x10141ff94 */
    goto L_10141ff14;  /* 0x10141ff94 */
    uint64_t v10_ffc0 = (0x28bdf000 & ~ 0x505e7323) & ~ 0x123e1dd2 << 0x1 - (0x28bdf000 & ~ 0x505e7323) ^ 0x123e1dd2 - (dispatch_table_101fc4fa8[((v8_ff50 | 0xeba179c4) madd (v8_ff50 & 0xeba179c4) > 0x123e1dd2 ? 1 : 0)]);  /* 0x10141ffc0 */
    *(uint64_t *)(frame + 0x1dc) = ((v10_ffc0 & 0x573f892f) == 0xc04f7ffe ? 1 : 0);  /* 0x10141ffe0 */
    if (((v10_ffc0 & 0x573f892f) == 0xc04f7ffe ) goto L_10141ff98;  /* 0x10141fff0 */
    goto L_10141fcac;  /* 0x10141fff0 */
    /* 0x101420010: umull x10, w9, w10 */
    uint64_t v9_20 = (dispatch_table_101fc4fa8[((v8_ff50 | 0xeba179c4) madd (v8_ff50 & 0xeba179c4) > 0x123e1dd2 ? 1 : 0)]) + (0x4e51795c / 0x80dc306) - 0x0 + 0x0;  /* 0x101420020 */
    *(uint64_t *)(frame + 0x33c) = ((v9_20 + 0x6d2514f2) < 0x9aa3e72c ? 1 : 0);  /* 0x101420040 */
    if (((v9_20 + 0x6d2514f2) < 0x9aa3e72c ) goto L_10141fb0c;  /* 0x101420050 */
    goto L_10141fff4;  /* 0x101420050 */
}

- (void)beginFrameWithBounds:(struct /* anonymous */)beginFrameWithBounds contentsScale:(double)contentsScale
{
    uint8_t frame[0x590];
    uint64_t r_2cc;
    uint64_t r_320;
    uint64_t r_348;
    uint64_t r_360;
    uint64_t r_594;
    uint64_t r_61c;
    uint64_t r_62c;
    uint64_t r_63c;
    uint64_t r_64c;
    uint64_t r_6b4;
    uint64_t r_6c4;
    uint64_t r_6d4;
    uint64_t r_6e4;
    uint64_t r_720;
    uint64_t r_858;
    uint64_t r_8b8;
    uint64_t t_2d8;
    uint64_t t_328;
    uint64_t t_368;
    uint64_t t_508;
    uint64_t v8_604;
    uint64_t v8_708;
    uint64_t v8_78c;
    uint64_t v8_e8;
L_101420054:;
    /* 0x101420080: fmov d10, d4 */
    /* 0x101420084: fmov d8, d3 */
    /* 0x101420088: fmov d9, d2 */
    *(uint64_t *)(frame + 0x174) = 0x101fc5058;  /* 0x10142009c */
    /* 0x1014200d0: umull x9, w9, w10 */
    uint64_t v8_e8 = dispatch_table_101fc5058[((0x6082b19c / 0x188298cb) + (0x6082b19c / 0x188298cb) & 0xbcdbf15 - 0xbcdbf15 >> 0x3e != 0x4a8a8653 ? 1 : 0)];  /* 0x1014200e8 */
    *(uint64_t *)(frame + 0x170) = ((0x6082b19c / 0x188298cb) + (0x6082b19c / 0x188298cb) & 0xbcdbf15 - 0xbcdbf15 >> 0x3e != 0x4a8a8653 ? 1 : 0);  /* 0x1014200f4 */
    *(uint64_t *)(frame + 0x164) = 0x101fc5068;  /* 0x1014200f8 */
    *(uint64_t *)(frame + 0x154) = 0x101fc5078;  /* 0x10142010c */
    *(uint64_t *)(frame + 0x144) = 0x101fc5088;  /* 0x101420110 */
    *(uint64_t *)(frame + 0x134) = 0x101fc5098;  /* 0x101420124 */
    *(uint64_t *)(frame + 0x124) = 0x101fc50a8;  /* 0x101420128 */
    *(uint64_t *)(frame + 0x114) = 0x101fc50b8;  /* 0x10142013c */
    *(uint64_t *)(frame + 0x104) = 0x101fc50c8;  /* 0x101420140 */
    *(uint64_t *)(frame + 0xf4) = 0x101fc50d8;  /* 0x101420154 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc50e8;  /* 0x101420158 */
    *(uint64_t *)(frame + 0xd4) = 0x101fb7d20;  /* 0x101420164 */
    *(uint64_t *)(frame + 0xd0) = 0x19e;  /* 0x10142016c */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x101420170 */
    *(uint64_t *)(frame + 0xc0) = 0x19e;  /* 0x101420174 */
    *(uint64_t *)(frame + 0xb4) = 0x101fb7d20;  /* 0x101420178 */
    *(uint64_t *)(frame + 0xb0) = 0x19e;  /* 0x10142017c */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x101420180 */
    *(uint64_t *)(frame + 0xa0) = 0x19e;  /* 0x101420184 */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x101420190 */
    *(uint64_t *)(frame + 0x90) = 0x19e;  /* 0x101420194 */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x101420198 */
    *(uint64_t *)(frame + 0x80) = 0x19e;  /* 0x10142019c */
    *(uint64_t *)(frame + 0x74) = 0x101fc50f8;  /* 0x1014201a8 */
    *(uint64_t *)(frame + 0x64) = 0x101fc5108;  /* 0x1014201b4 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x1014201b8 */
    *(uint64_t *)(frame + 0x50) = 0x188;  /* 0x1014201c0 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x1014201c4 */
    *(uint64_t *)(frame + 0x40) = 0x18b;  /* 0x1014201cc */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x1014201d0 */
    *(uint64_t *)(frame + 0x30) = 0x18e;  /* 0x1014201d8 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x1014201dc */
    *(uint64_t *)(frame + 0x20) = 0x193;  /* 0x1014201e4 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x1014201e8 */
    *(uint64_t *)(frame + 0x10) = 0x196;  /* 0x1014201f0 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101420200 */
    *(uint64_t *)(frame + 0x0) = 0x19f;  /* 0x101420204 */
    goto *(v8_e8);  /* unresolved indirect jump */  /* 0x10142021c */
    goto L_1014203e4;  /* 0x101420220 */
L_101420224:;
    _objc_release(0x577c79f);  /* 0x101420228 */
    [self imageLayerPool:beginFrameWithBounds];  /* 0x101420234 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x10142023c */
    _objc_release(0x577c79f);  /* 0x101420294 */
    [self imageLayerPool:beginFrameWithBounds];  /* 0x1014202a0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014202a8 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x1014202ac */
    switch (0x0) {  /* table 0x101927fc5 */  /* 0x1014202bc */
    }
    id r_2cc = [0 sleepForTimeInterval:0x0];  /* 0x1014202cc */
    _objc_release(0);  /* 0x1014202d4 */
    uint64_t t_2d8 = (uint64_t)_CACurrentMediaTime(0, 0x10193e000, 0x0);  /* 0x1014202d8 */
    [self setFrameTime:0x0];  /* 0x1014202e8 */
    /* 0x1014202ec: fmov d0, #1.00000000 */
    /* 0x1014202f0: fmaxnm d0, d10, d0 */
    [self setContentsScale:0x0];  /* 0x101420300 */
    id r_320 = [self sleepForTimeInterval:0x0];  /* 0x101420320 */
    uint64_t t_328 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_320);  /* 0x101420328 */
    /* 0x101420338: fmov d0, d10 */
    /* 0x10142033c: fmov d1, d11 */
    /* 0x101420340: fmov d2, d9 */
    /* 0x101420344: fmov d3, d8 */
    id r_348 = [t_328 setBounds:0x0];  /* 0x101420348 */
    _objc_release(t_328);  /* 0x101420350 */
    id r_360 = [self sleepForTimeInterval:0x0];  /* 0x101420360 */
    uint64_t t_368 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_360);  /* 0x101420368 */
    /* 0x101420378: fmov d0, d8 */
    /* 0x10142037c: fmov d1, d9 */
    [t_368 setPosition:0x0];  /* 0x101420380 */
    *(uint64_t *)(frame + 0x110) = ((0x4a14bfb0 / 0xd945faa4) - 0xb6cf1e06 & 0x4b506804 > 0xfb950b2a ? 1 : 0);  /* 0x1014203c8 */
    switch (((0x4a14bfb0 / 0xd945faa4) - 0xb6cf1e06 & 0x4b506804 > 0xfb950b2a ? 1 : 0)) {  /* table 0x101925b5f */  /* 0x1014203d8 */
    }
    goto L_1014203e4;  /* 0x1014203dc */
L_1014203e0:;
    goto L_1014204f4;  /* 0x1014203e0 */
L_1014203e4:;
L_1014203e8:;
    /* 0x10142042c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = 0x0;  /* 0x101420444 */
    goto L_101420514;  /* dispatch[0] */  /* 0x101420454 */
    _objc_release(0x101930000);  /* 0x10142045c */
    _objc_release(0x101930000);  /* 0x1014204b4 */
    *(uint64_t *)(frame + 0xe0) = ((0 + (0x4db3bb9ab2ddd8 & ~ t_368)) < 0x2e1cc074 ? 1 : 0);  /* 0x1014204b8 */
    switch (((0 + (0x4db3bb9ab2ddd8 & ~ t_368)) < 0x2e1cc074 ? 1 : 0)) {  /* table 0x1019283b9 */  /* 0x1014204c8 */
    }
    return 0;  /* 0x1014204f0 */
L_1014204f4:;
    goto L_1014203e8;  /* 0x1014204fc */
L_101420500:;
    goto L_1014204f4;  /* 0x101420500 */
L_101420504:;
    uint64_t t_508 = (uint64_t)__Unwind_Resume(0, @selector(setPosition:), 0x0);  /* 0x101420508 */
    _objc_release(0x101930000);  /* 0x101420510 */
    /* 0x101420534: umull x8, w8, w9 */
    _objc_release(0x101930000);  /* 0x101420568 */
    *(uint64_t *)(frame + 0x1f0) = 0x0;  /* 0x10142056c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + 0x0));  /* unresolved indirect jump */  /* 0x10142057c */
    id r_594 = objc_msgSend(0, 0x492edd56);  /* 0x101420594 */
    /* 0x1014205d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x150) = ((0xe883b40d & ~ 0x34a3eb6c - 0x1c4a4136e) >> 0x3a + 0xf91ec834 < 0xbe854c90 ? 1 : 0);  /* 0x1014205f8 */
    uint64_t v8_604 = *(uint64_t *)((*(uint64_t *)(frame + 0x2e4)) + ((0xe883b40d & ~ 0x34a3eb6c - 0x1c4a4136e) >> 0x3a + 0xf91ec834 < 0xbe854c90 ? 1 : 0));  /* 0x101420604 */
    goto *(v8_604);  /* unresolved indirect jump */  /* 0x101420610 */
    id r_61c = objc_msgSend(*(uint64_t *)(0x492edd56 + 0x7f0), *(uint64_t *)(0x6a16253c + 0x250));  /* 0x10142061c */
    id r_62c = [*(uint64_t *)(0x492edd56 + 0x7f0) setDisableActions:0x1];  /* 0x10142062c */
    id r_63c = objc_msgSend(0, *(uint64_t *)(0x0 + 0xbe8));  /* 0x10142063c */
    id r_64c = objc_msgSend(0, *(uint64_t *)(frame + 0xdc4));  /* 0x10142064c */
    [0 shapeLayerPool:0x0];  /* 0x101420658 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101420660 */
    id r_6b4 = objc_msgSend(*(uint64_t *)(0x492edd56 + 0x7f0), *(uint64_t *)(0x6a16253c + 0x250));  /* 0x1014206b4 */
    id r_6c4 = [*(uint64_t *)(0x492edd56 + 0x7f0) setDisableActions:0x1];  /* 0x1014206c4 */
    id r_6d4 = objc_msgSend(0, *(uint64_t *)(0x0 + 0xbe8));  /* 0x1014206d4 */
    id r_6e4 = objc_msgSend(0, *(uint64_t *)(frame + 0xdc4));  /* 0x1014206e4 */
    [0 shapeLayerPool:0x0];  /* 0x1014206f0 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014206f8 */
    *(uint64_t *)(frame + 0x160) = ((0x191db0666 & ~ 0x191da0666) ^ 0x825280 & 0xe3da87 > 0xcd2eacb5 ? 1 : 0);  /* 0x1014206fc */
    uint64_t v8_708 = *(uint64_t *)((*(uint64_t *)(frame + 0x2f4)) + ((0x191db0666 & ~ 0x191da0666) ^ 0x825280 & 0xe3da87 > 0xcd2eacb5 ? 1 : 0));  /* 0x101420708 */
    goto *(v8_708);  /* unresolved indirect jump */  /* 0x101420710 */
    id r_720 = objc_msgSend(0, 0x492edd56);  /* 0x101420720 */
    /* 0x101420778: umull x8, w8, w9 */
    uint64_t v8_78c = ((0xa85d5932 / 0x6af2bc47) + 0xc97d9fd | 0xaad4bbea madd (0xa85d5932 / 0x6af2bc47) + 0xc97d9fd & 0xaad4bbea >> 0x3e == 0xe89fc7a0 ? 1 : 0);  /* 0x10142078c */
    *(uint64_t *)(frame + 0x130) = v8_78c;  /* 0x101420790 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2c4)) + v8_78c));  /* unresolved indirect jump */  /* 0x1014207a4 */
    [r_720 setHidden:0x0];  /* 0x1014207b8 */
    /* 0x10142081c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x280) = 0x0;  /* 0x101420834 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x284)) + 0x0));  /* unresolved indirect jump */  /* 0x101420844 */
    _objc_release(0xca2622f8);  /* 0x10142084c */
    id r_858 = objc_msgSend(0xe9157bb2, 0x754439a1);  /* 0x101420858 */
    _objc_retainAutoreleasedReturnValue(r_858);  /* 0x101420860 */
    _objc_release(0xca2622f8);  /* 0x1014208ac */
    id r_8b8 = objc_msgSend(0xe9157bb2, 0x754439a1);  /* 0x1014208b8 */
    _objc_retainAutoreleasedReturnValue(r_8b8);  /* 0x1014208c0 */
    *(uint64_t *)(frame + 0x100) = ((0x76625cffb7177f4 | ~ 0xc68dcebc) > 0x746316ab ? 1 : 0);  /* 0x1014208c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x294)) + ((0x76625cffb7177f4 | ~ 0xc68dcebc) > 0x746316ab ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014208d4 */
    _objc_release(r_720);  /* 0x1014208dc */
    [0xe9157bb2 textLayerPool:0x0];  /* 0x1014208e8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014208f0 */
    _objc_release(r_720);  /* 0x101420940 */
    [0xe9157bb2 textLayerPool:0x0];  /* 0x10142094c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101420954 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x101420958 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x2d4)) + 0x0));  /* unresolved indirect jump */  /* 0x101420968 */
}

- (void)endFrame
{
    uint8_t frame[0x310];
    uint64_t r_1210;
    uint64_t r_1274;
    uint64_t r_b90;
    uint64_t r_ba0;
    uint64_t r_bac;
    uint64_t r_c04;
    uint64_t r_c14;
    uint64_t r_c20;
    uint64_t r_c40;
    uint64_t r_c58;
    uint64_t r_c70;
    uint64_t r_c7c;
    uint64_t t_c60;
    uint64_t t_cec;
    uint64_t v10_1168;
    uint64_t v10_d48;
    uint64_t v8_1098;
    uint64_t v8_12c8;
    uint64_t v8_d54;
    uint64_t v8_e40;
    uint64_t v9_1174;
    uint64_t v9_9ec;
L_10142096c:;
    *(uint64_t *)(frame + 0x1c4) = 0x101fc5118;  /* 0x1014209a0 */
    uint64_t v9_9ec = ((0x777fefdf & ~ 0x575245d6) + 0x63d8dc85 ^ 0xd5655ca + (0x777fefdf & ~ 0x575245d6) + 0x63d8dc85 & 0xd5655ca == 0x3a9c32e0 ? 1 : 0);  /* 0x1014209ec */
    *(uint64_t *)(frame + 0x1c0) = v9_9ec;  /* 0x1014209f0 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc5128;  /* 0x101420a00 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc5138;  /* 0x101420a0c */
    *(uint64_t *)(frame + 0x194) = 0x101fc5148;  /* 0x101420a18 */
    *(uint64_t *)(frame + 0x184) = 0x101fc5158;  /* 0x101420a24 */
    *(uint64_t *)(frame + 0x174) = 0x101fc5168;  /* 0x101420a30 */
    *(uint64_t *)(frame + 0x164) = 0x101fc5178;  /* 0x101420a3c */
    *(uint64_t *)(frame + 0x154) = 0x101fc5188;  /* 0x101420a48 */
    *(uint64_t *)(frame + 0x144) = 0x101fc5198;  /* 0x101420a54 */
    *(uint64_t *)(frame + 0x134) = 0x101fc51a8;  /* 0x101420a60 */
    *(uint64_t *)(frame + 0x124) = 0x101fc51b8;  /* 0x101420a6c */
    *(uint64_t *)(frame + 0x114) = 0x101fc51c8;  /* 0x101420a78 */
    *(uint64_t *)(frame + 0x104) = 0x101fc51d8;  /* 0x101420a84 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x101420a90 */
    *(uint64_t *)(frame + 0xf0) = 0x1ba;  /* 0x101420a98 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc51e8;  /* 0x101420aa4 */
    *(uint64_t *)(frame + 0xd4) = 0x101fc51f8;  /* 0x101420ab0 */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x101420ab4 */
    *(uint64_t *)(frame + 0xc0) = 0x1c0;  /* 0x101420abc */
    *(uint64_t *)(frame + 0xb4) = 0x101fb7d20;  /* 0x101420ac0 */
    *(uint64_t *)(frame + 0xb0) = 0x1c0;  /* 0x101420ac4 */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x101420ac8 */
    *(uint64_t *)(frame + 0xa0) = 0x1c0;  /* 0x101420acc */
    *(uint64_t *)(frame + 0x94) = 0x101fc5208;  /* 0x101420ae0 */
    *(uint64_t *)(frame + 0x84) = 0x101fc5218;  /* 0x101420aec */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x101420af0 */
    *(uint64_t *)(frame + 0x70) = 0x1a7;  /* 0x101420af8 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x101420afc */
    *(uint64_t *)(frame + 0x60) = 0x1aa;  /* 0x101420b04 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101420b08 */
    *(uint64_t *)(frame + 0x50) = 0x1ad;  /* 0x101420b10 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101420b14 */
    *(uint64_t *)(frame + 0x40) = 0x1b0;  /* 0x101420b1c */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101420b20 */
    *(uint64_t *)(frame + 0x30) = 0x1b3;  /* 0x101420b28 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101420b2c */
    *(uint64_t *)(frame + 0x20) = 0x1b8;  /* 0x101420b34 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101420b38 */
    *(uint64_t *)(frame + 0x10) = 0x1bb;  /* 0x101420b40 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101420b44 */
    *(uint64_t *)(frame + 0x0) = 0x1c1;  /* 0x101420b50 */
    goto *(dispatch_101fc5118[v9_9ec]);  /* table 101fc5118, 64 entries; first: 0x101421214, 0x101421208, 0x101420cf0, 0x101421208, 0x101420d04, 0x101420ddc ... */  /* 0x101420b58 */
    *(uint64_t *)(frame + 0x90) = 0x1;  /* 0x101420b6c */
    goto *(0x8008c6c901421294);  /* unresolved indirect jump */  /* 0x101420b7c */
    _objc_release(0xaa2a4993);  /* 0x101420b84 */
    /* ldr x0, [x22 + 0x7f0] (untracked base) */
    /* ldr x1, [x23 + 0x268] (untracked base) */
    id r_b90 = objc_msgSend(x0, x0);  /* 0x101420b90 */
    /* ldr x1, [x25 + 0xbe8] (untracked base) */
    id r_ba0 = objc_msgSend(self, x0);  /* 0x101420ba0 */
    /* ldr x0, [x22 + 0x7f0] (untracked base) */
    /* ldr x1, [x26 + 0xfe0] (untracked base) */
    id r_bac = objc_msgSend(x0, x0);  /* 0x101420bac */
    _objc_release(0xaa2a4993);  /* 0x101420bf8 */
    /* ldr x0, [x22 + 0x7f0] (untracked base) */
    /* ldr x1, [x23 + 0x268] (untracked base) */
    id r_c04 = objc_msgSend(x0, x0);  /* 0x101420c04 */
    /* ldr x1, [x25 + 0xbe8] (untracked base) */
    id r_c14 = objc_msgSend(self, x0);  /* 0x101420c14 */
    /* ldr x0, [x22 + 0x7f0] (untracked base) */
    /* ldr x1, [x26 + 0xfe0] (untracked base) */
    id r_c20 = objc_msgSend(x0, x0);  /* 0x101420c20 */
    *(uint64_t *)(frame + 0x100) = ((0x9a1354fb & ~ 0x8491dd98) ^ 0x4d6050c2 & 0xcd6350d6 == 0x787e8236 ? 1 : 0);  /* 0x101420c24 */
    if (((0x9a1354fb & ~ 0x8491dd98) ^ 0x4d6050c2 & 0xcd6350d6 == 0x787e8236 ) goto L_101420b80;  /* 0x101420c34 */
    goto L_101420d04;  /* 0x101420c34 */
    id r_c40 = objc_msgSend(x23, x22);  /* 0x101420c40 */
    _objc_release(x23);  /* 0x101420c48 */
    id r_c58 = [self imageLayerPool:0x0];  /* 0x101420c58 */
    uint64_t t_c60 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c58);  /* 0x101420c60 */
    id r_c70 = objc_msgSend(self, 0x1e828963);  /* 0x101420c70 */
    id r_c7c = objc_msgSend(t_c60, x22);  /* 0x101420c7c */
    *(uint64_t *)(frame + 0x110) = ((0x74e22421 / 0x1293d6fb) * 0x5aa53bb5 | 0x2a0dd88 == 0xf23180e4 ? 1 : 0);  /* 0x101420ccc */
    if (((0x74e22421 / 0x1293d6fb) * 0x5aa53bb5 | 0x2a0dd88 == 0xf23180e4 ) goto L_101420b80;  /* 0x101420ce4 */
    goto L_101420bb0;  /* 0x101420ce4 */
    uint64_t t_cec = (uint64_t)__Unwind_Resume(self, x22, 0x0);  /* 0x101420cec */
    *(uint64_t *)(frame + 0x1a0) = t_cec;  /* 0x101420cf0 */
    goto *(dispatch_101fc5138[t_cec]);  /* table 101fc5138, 64 entries; first: 0x101420d04, 0x101420ddc, 0x101420e50, 0x101420e64, 0x101420ee8, 0x101420e64 ... */  /* 0x101420d00 */
    uint64_t v10_d48 = (0xdb776582 / 0xd409ccab) * 0xe7f2f360 + 0x1c3ba031 - (0xdb776582 / 0xd409ccab) * 0xe7f2f360 & 0x1c3ba031 & ~ 0x5da1e540 * (0x5da1e540 & ~ (0xdb776582 / 0xd409ccab) * 0xe7f2f360 + 0x1c3ba031 - (0xdb776582 / 0xd409ccab) * 0xe7f2f360 & 0x1c3ba031);  /* 0x101420d48 */
    uint64_t v8_d54 = (0xdb776582 / 0xd409ccab) * 0xe7f2f360 + 0x1c3ba031 - (0xdb776582 / 0xd409ccab) * 0xe7f2f360 & 0x1c3ba031 | 0x5da1e540 madd (0xdb776582 / 0xd409ccab) * 0xe7f2f360 + 0x1c3ba031 - (0xdb776582 / 0xd409ccab) * 0xe7f2f360 & 0x1c3ba031 & 0x5da1e540;  /* 0x101420d54 */
    *(uint64_t *)(frame + 0xe0) = (v8_d54 != 0xbc3057f0 ? 1 : 0);  /* 0x101420d6c */
    *(uint64_t *)(frame + 0xd0) = ((0x9058cd48 / 0xdd3ac50c) ^ 0x828c08 & 0x85fb8f79 > 0x5feaa38b ? 1 : 0);  /* 0x101420da8 */
    if (((0x9058cd48 / 0xdd3ac50c) ^ 0x828c08 & 0x85fb8f79 > 0x5feaa38b ) goto L_101420d8c;  /* 0x101420db8 */
    goto L_101420dbc;  /* 0x101420db8 */
    return t_cec;  /* 0x101420dd8 */
    *(uint64_t *)(frame + 0x190) = ((0xbe1ab91f & ~ (0x99678df0 | ~ 0x55d5779e + 0x55d5779e) + 0x1 & ~ 0xd3d161f8) + 0x5538acc7 > 0xd3e043e0 ? 1 : 0);  /* 0x101420e38 */
    uint64_t v8_e40 = dispatch_table_101fc5148[((0xbe1ab91f & ~ (0x99678df0 | ~ 0x55d5779e + 0x55d5779e) + 0x1 & ~ 0xd3d161f8) + 0x5538acc7 > 0xd3e043e0 ? 1 : 0)];  /* 0x101420e40 */
    goto *(v8_e40);  /* unresolved indirect jump */  /* 0x101420e4c */
    [self shapeLayerPool:0x0];  /* 0x101420e58 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101420e60 */
    /* 0x101420e8c: umull x8, w8, w9 */
    [self shapeLayerPool:0x0];  /* 0x101420ec8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101420ed0 */
    *(uint64_t *)(frame + 0x180) = 0x0;  /* 0x101420ed4 */
    goto L_101420ee8;  /* dispatch[0] */  /* 0x101420ee4 */
    [self makeKeyAndVisible:0x0];  /* 0x101420efc */
    *(uint64_t *)(frame + 0x170) = 0x1;  /* 0x101420f0c */
    goto *(0x8008c6c901420f20);  /* unresolved indirect jump */  /* 0x101420f1c */
    *(uint64_t *)(frame + 0x160) = 0x1;  /* 0x101420f7c */
    goto L_101420f20;  /* dispatch[1] */  /* 0x101420f8c */
    *(uint64_t *)(frame + 0x1d4) = @selector(finishFrameAtTime:);  /* 0x101420f9c */
    [0 finishFrameAtTime:0x0];  /* 0x101420fa0 */
    /* 0x101420ff4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x150) = ((0x104861ee & ~ (0x3880d05a & ~ 0xb4de2dfd)) + 0xb1d50a4d >> 0x3e > 0x7b748107 ? 1 : 0);  /* 0x10142100c */
    if (((0x104861ee & ~ (0x3880d05a & ~ 0xb4de2dfd)) + 0xb1d50a4d >> 0x3e > 0x7b748107 ) goto L_101421048;  /* 0x101421020 */
    goto L_101421064;  /* 0x101421020 */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x101421034 */
    goto *(0x8008c6c901421294);  /* unresolved indirect jump */  /* 0x101421044 */
    _objc_release(0);  /* 0x10142104c */
    [0 textLayerPool:0x0];  /* 0x101421058 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101421060 */
    uint64_t v8_1098 = (0xff7d47a5 & ~ (0x32267290 / 0x87f75f27) - 0x3c67d5ea + 0x15e6e05c9) | (0x32267290 / 0x87f75f27) - 0x3c67d5ea + 0x15e6e05c9 & ~ 0xff7d47a5;  /* 0x101421098 */
    _objc_release(0);  /* 0x1014210b0 */
    [0 textLayerPool:0x0];  /* 0x1014210bc */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014210c4 */
    *(uint64_t *)(frame + 0x140) = (v8_1098 < 0xec114a12 ? 1 : 0);  /* 0x1014210c8 */
    if ((v8_1098 < 0xec114a12 ) goto L_1014210dc;  /* 0x1014210d8 */
    goto L_101421048;  /* 0x1014210d8 */
    [0 makeKeyAndVisible:0x0];  /* 0x1014210ec */
    uint64_t v10_1168 = (0xf3ed83ea | ~ 0x9eec8a6c) & ~ (0xf3ed83ea & ~ 0x9eec8a6c) | ~ 0xdbbee708 * (0xf3ed83ea | ~ 0x9eec8a6c) & ~ (0xf3ed83ea & ~ 0x9eec8a6c) & ~ 0xdbbee708;  /* 0x101421168 */
    uint64_t v9_1174 = (0xdbbee708 | ~ (0xf3ed83ea | ~ 0x9eec8a6c) & ~ (0xf3ed83ea & ~ 0x9eec8a6c)) madd (0xdbbee708 & ~ (0xf3ed83ea | ~ 0x9eec8a6c) & ~ (0xf3ed83ea & ~ 0x9eec8a6c));  /* 0x101421174 */
    *(uint64_t *)(frame + 0x130) = (v9_1174 > 0x3f6b2599 ? 1 : 0);  /* 0x101421188 */
    *(uint64_t *)(frame + 0x300) = ((0x1261a03ed | ~ 0x918446f4) & (0x918446f4 | ~ 0x1261a03ed) < 0xc10cc8b2 ? 1 : 0);  /* 0x1014211cc */
    if (((0x1261a03ed | ~ 0x918446f4) & (0x918446f4 | ~ 0x1261a03ed) < 0xc10cc8b2 ) goto L_101420c38;  /* 0x1014211dc */
    goto L_1014211a8;  /* 0x1014211dc */
    *(uint64_t *)(frame + 0x270) = 0x1;  /* 0x1014211f0 */
    goto *(0x8008c6c901421294);  /* unresolved indirect jump */  /* 0x101421204 */
    id r_1210 = objc_msgSend(0, *(uint64_t *)(0x1e828963 + 0xc00));  /* 0x101421210 */
    id r_1274 = objc_msgSend(0, *(uint64_t *)(0x1e828963 + 0xc00));  /* 0x101421274 */
    *(uint64_t *)(frame + 0x1b0) = ((0 + 0x107c1098d8dff3ee) | 0xa2c5843a == 0xc0cf2183 ? 1 : 0);  /* 0x101421278 */
    if (((0 + 0x107c1098d8dff3ee) | 0xa2c5843a == 0xc0cf2183 ) goto L_101421208;  /* 0x101421288 */
    goto L_101420cf0;  /* 0x101421288 */
    _objc_release(0);  /* 0x101421290 */
    uint64_t v8_12c8 = (0x1e828963 & ~ 0x2268059b) | (0x2268059b & ~ 0x1e828963) ^ (0x1e828963 & ~ 0x84f7ef55) | (0x84f7ef55 & ~ 0x1e828963) | ~ (0x2268059b | ~ 0x84f7ef55);  /* 0x1014212c8 */
    _objc_release(0);  /* 0x101421304 */
    *(uint64_t *)(frame + 0x260) = ((v8_12c8 + 0x7df48c51) | 0xddc08c6c + 0x479bf677 < 0x43c43c84 ? 1 : 0);  /* 0x101421308 */
    if (((v8_12c8 + 0x7df48c51) | 0xddc08c6c + 0x479bf677 < 0x43c43c84 ) goto L_10142128c;  /* 0x101421318 */
    goto L_101420ce8;  /* 0x101421318 */
}

- (void)setVisible:(BOOL)setVisible
{
    uint8_t frame[0x220];
    uint64_t r_1364;
    uint64_t r_1434;
    uint64_t r_15a8;
    uint64_t r_15b8;
    uint64_t r_15c4;
    uint64_t r_163c;
    uint64_t r_164c;
    uint64_t r_1658;
    uint64_t r_168c;
    uint64_t t_136c;
    uint64_t t_1888;
    uint64_t v10_1600;
    uint64_t v10_160c;
    uint64_t v8_1478;
    uint64_t v8_1610;
    uint64_t v8_17e4;
    uint64_t v9_15fc;
L_10142131c:;
    *(uint64_t *)(frame + 0xf4) = 0x101fc5228;  /* 0x101421354 */
    id r_1364 = objc_msgSend(self, x21);  /* 0x101421364 */
    uint64_t t_136c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1364);  /* 0x10142136c */
    *(uint64_t *)(frame + 0xe4) = 0x101fc5238;  /* 0x10142138c */
    *(uint64_t *)(frame + 0xd4) = 0x101fc5248;  /* 0x101421390 */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x10142139c */
    *(uint64_t *)(frame + 0xc0) = 0x1d7;  /* 0x1014213a4 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc5258;  /* 0x1014213b0 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc5268;  /* 0x1014213bc */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x1014213c0 */
    *(uint64_t *)(frame + 0x90) = 0x1d3;  /* 0x1014213c8 */
    *(uint64_t *)(frame + 0x84) = 0x101fc5278;  /* 0x1014213d4 */
    *(uint64_t *)(frame + 0x74) = 0x101fc5288;  /* 0x1014213e0 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x1014213e4 */
    *(uint64_t *)(frame + 0x60) = 0x1d7;  /* 0x1014213e8 */
    *(uint64_t *)(frame + 0x54) = 0x101fc5298;  /* 0x1014213f4 */
    *(uint64_t *)(frame + 0x44) = 0x101fc52a8;  /* 0x101421400 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101421404 */
    *(uint64_t *)(frame + 0x30) = 0x1cc;  /* 0x10142140c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101421410 */
    *(uint64_t *)(frame + 0x20) = 0x1d0;  /* 0x101421418 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10142141c */
    *(uint64_t *)(frame + 0x10) = 0x1d4;  /* 0x101421424 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101421428 */
    *(uint64_t *)(frame + 0x0) = 0x1d8;  /* 0x101421430 */
    id r_1434 = [t_136c isHidden:setVisible];  /* 0x101421434 */
    uint64_t v8_1478 = (0x282fba38 & ~ 0x3983c542 - 0x282fba38 + 0x11ac7f7a) & ~ 0x48c500e9 << 0x1 - (0x282fba38 & ~ 0x3983c542 - 0x282fba38 + 0x11ac7f7a) ^ 0x48c500e9;  /* 0x101421478 */
    *(uint64_t *)(frame + 0xf0) = ((v8_1478 ^ 0x62b0bb) & 0x22eeb0bb == 0x667af1c ? 1 : 0);  /* 0x1014214a4 */
    if (((v8_1478 ^ 0x62b0bb) & 0x22eeb0bb == 0x667af1c ) goto L_10142188c;  /* 0x1014214b4 */
    goto L_101421894;  /* 0x1014214b4 */
    goto L_101421770;  /* 0x1014214b8 */
L_1014214bc:;
    return r_1434;  /* 0x1014214d8 */
    *(uint64_t *)(frame + 0xd0) = (r_1434 ^ 0x1) | (setVisible ^ 0x1) & (r_1434 ^ 0x1) & (setVisible ^ 0x1) ^ 0x1;  /* 0x1014214f4 */
    goto *(dispatch_101fc5248[(r_1434 ^ 0x1) | (setVisible ^ 0x1) & (r_1434 ^ 0x1) & (setVisible ^ 0x1) ^ 0x1]);  /* table 101fc5248, 64 entries; first: 0x101421508, 0x1014216a8, 0x1014215a0, 0x1014215d0, 0x101421678, 0x1014215d0 ... */  /* 0x101421504 */
    *(uint64_t *)(frame + 0x16c) = setVisible;  /* 0x101421508 */
    /* 0x101421550: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xb0) = 0x1;  /* 0x101421580 */
    goto L_1014215d0;  /* dispatch[1] */  /* 0x10142159c */
    id r_15a8 = [0x400800000000023d begin:setVisible];  /* 0x1014215a8 */
    id r_15b8 = [0x400800000000023d setDisableActions:0x1];  /* 0x1014215b8 */
    id r_15c4 = objc_msgSend(self, x21);  /* 0x1014215c4 */
    _objc_retainAutoreleasedReturnValue(r_15c4);  /* 0x1014215cc */
    uint64_t v9_15fc = (0xa2c1f448 & ~ 0x2fe4f7bb) | (0x2fe4f7bb & ~ 0xa2c1f448) ^ (0xa2c1f448 & ~ 0x6617e38a) | (0x6617e38a & ~ 0xa2c1f448) & ~ 0x296e35ae;  /* 0x1014215fc */
    uint64_t v10_1600 = (0xa2c1f448 & ~ 0x2fe4f7bb) | (0x2fe4f7bb & ~ 0xa2c1f448) ^ (0xa2c1f448 & ~ 0x6617e38a) | (0x6617e38a & ~ 0xa2c1f448) | ~ 0x296e35ae;  /* 0x101421600 */
    uint64_t v10_160c = (0xa2c1f448 & ~ 0x2fe4f7bb) | (0x2fe4f7bb & ~ 0xa2c1f448) ^ (0xa2c1f448 & ~ 0x6617e38a) | (0x6617e38a & ~ 0xa2c1f448) & 0x296e35ae;  /* 0x10142160c */
    uint64_t v8_1610 = (0xa2c1f448 & ~ 0x2fe4f7bb) | (0x2fe4f7bb & ~ 0xa2c1f448) ^ (0xa2c1f448 & ~ 0x6617e38a) | (0x6617e38a & ~ 0xa2c1f448) | 0x296e35ae;  /* 0x101421610 */
    id r_163c = [0x400800000000023d begin:0x1];  /* 0x10142163c */
    id r_164c = [0x400800000000023d setDisableActions:0x1];  /* 0x10142164c */
    id r_1658 = objc_msgSend(self, x21);  /* 0x101421658 */
    _objc_retainAutoreleasedReturnValue(r_1658);  /* 0x101421660 */
    *(uint64_t *)(frame + 0x210) = ((v8_1610 madd v10_160c) * 0x94849ee3 == 0x8ade84c1 ? 1 : 0);  /* 0x101421664 */
    if (((v8_1610 madd v10_160c) * 0x94849ee3 == 0x8ade84c1 ) goto L_1014215d0;  /* 0x101421674 */
    goto L_101421678;  /* 0x101421674 */
    id r_168c = [0 setHidden:setVisible ^ 0x1];  /* 0x10142168c */
    _objc_release(0);  /* 0x101421694 */
    [0x400800000000023d commit:setVisible ^ 0x1];  /* 0x1014216a4 */
    *(uint64_t *)(frame + 0x1f0) = 0x0;  /* 0x10142171c */
    *(uint64_t *)(frame + 0x1e0) = ((0x4193a1d4 | ~ 0x8d3639d) + 0xea70bb25 < 0x1b08df16 ? 1 : 0);  /* 0x10142175c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + ((0x4193a1d4 | ~ 0x8d3639d) + 0xea70bb25 < 0x1b08df16 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10142176c */
L_101421770:;
    uint64_t v8_17e4 = (0xacf08b7c & ~ 0xdfc6f9ff) | (0xdfc6f9ff & ~ 0xacf08b7c) ^ 0x84b81f76 | ~ (0xdfc6f9ff | ~ 0x2b4a940b) + (0xef2d12ef | ~ (0xacf08b7c & ~ 0xdfc6f9ff) | (0xdfc6f9ff & ~ 0xacf08b7c) ^ 0x84b81f76 | ~ (0xdfc6f9ff | ~ 0x2b4a940b));  /* 0x1014217e4 */
    *(uint64_t *)(frame + 0x1c0) = (v8_17e4 != 0x528c52df ? 1 : 0);  /* 0x1014217f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1c4)) + (v8_17e4 != 0x528c52df ? 1 : 0)));  /* unresolved indirect jump */  /* 0x101421808 */
    _objc_release(0);  /* 0x101421810 */
    /* 0x101421844: umull x8, w8, w9 */
    _objc_release(0);  /* 0x10142186c */
    *(uint64_t *)(frame + 0x1b0) = 0x1;  /* 0x101421870 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1b4)) + 0x1));  /* unresolved indirect jump */  /* 0x101421880 */
    uint64_t t_1888 = (uint64_t)__Unwind_Resume(0, @selector(commit), setVisible ^ 0x1);  /* 0x101421888 */
    _objc_release(0);  /* 0x101421890 */
    /* 0x1014218cc: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1014218e8 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1014218ec */
    goto L_1014214dc;  /* dispatch[0] */  /* 0x1014218fc */
}

- (void)addLineFrom:(struct /* anonymous */)addLineFrom to:(struct /* anonymous */)to color:(unsigned int)color thickness:(double)thickness
{
    uint8_t frame[0x260];
    uint64_t r_196c;
    uint64_t r_1cd8;
    uint64_t r_1e54;
    uint64_t r_2088;
    uint64_t t_1974;
    uint64_t t_1ce0;
    uint64_t t_1e38;
    uint64_t t_1e40;
    uint64_t v10_1b34;
    uint64_t v10_1b40;
    uint64_t v10_1cc0;
    uint64_t v10_1ec0;
    uint64_t v11_1de8;
    uint64_t v14_216c;
    uint64_t v8_1d54;
    uint64_t v8_1dec;
    uint64_t v8_1ecc;
    uint64_t v8_2028;
    uint64_t v8_2238;
    uint64_t v8_2264;
    uint64_t v8_22d4;
    uint64_t v8_236c;
    uint64_t v8_237c;
    uint64_t v9_1e08;
    uint64_t v9_201c;
    uint64_t v9_2104;
L_101421900:;
    /* 0x101421930: fmov d8, d4 */
    /* 0x101421938: fmov d9, d3 */
    /* 0x10142193c: fmov d10, d2 */
    /* 0x101421940: fmov d11, d1 */
    /* 0x101421944: fmov d12, d0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fc52b8;  /* 0x101421958 */
    id r_196c = [0x4008000000000253 bezierPath:addLineFrom];  /* 0x10142196c */
    uint64_t t_1974 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_196c);  /* 0x101421974 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc52c8;  /* 0x10142198c */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc52d8;  /* 0x101421998 */
    *(uint64_t *)(frame + 0x194) = 0x101fc52e8;  /* 0x1014219a4 */
    *(uint64_t *)(frame + 0x184) = 0x101fc52f8;  /* 0x1014219b0 */
    *(uint64_t *)(frame + 0x174) = 0x101fc5308;  /* 0x1014219bc */
    *(uint64_t *)(frame + 0x164) = 0x101fc5318;  /* 0x1014219c8 */
    *(uint64_t *)(frame + 0x154) = 0x101fc5328;  /* 0x1014219d4 */
    *(uint64_t *)(frame + 0x144) = 0x101fc5338;  /* 0x1014219e0 */
    *(uint64_t *)(frame + 0x134) = 0x101fc5348;  /* 0x1014219ec */
    *(uint64_t *)(frame + 0x124) = 0x101fc5358;  /* 0x1014219f8 */
    *(uint64_t *)(frame + 0x114) = 0x101fc5368;  /* 0x101421a04 */
    *(uint64_t *)(frame + 0x104) = 0x101fb7d20;  /* 0x101421a10 */
    *(uint64_t *)(frame + 0x100) = 0x1fa;  /* 0x101421a18 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x101421a1c */
    *(uint64_t *)(frame + 0xf0) = 0x1fa;  /* 0x101421a20 */
    *(uint64_t *)(frame + 0xe4) = 0x101fb7d20;  /* 0x101421a24 */
    *(uint64_t *)(frame + 0xe0) = 0x1f7;  /* 0x101421a2c */
    *(uint64_t *)(frame + 0xd4) = 0x101fb7d20;  /* 0x101421a30 */
    *(uint64_t *)(frame + 0xd0) = 0x1f7;  /* 0x101421a34 */
    *(uint64_t *)(frame + 0xc4) = 0x101fc5378;  /* 0x101421a40 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc5388;  /* 0x101421a4c */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x101421a50 */
    *(uint64_t *)(frame + 0xa0) = 0x1fa;  /* 0x101421a54 */
    *(uint64_t *)(frame + 0x94) = 0x101fc5398;  /* 0x101421a60 */
    *(uint64_t *)(frame + 0x84) = 0x101fc53a8;  /* 0x101421a6c */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x101421a70 */
    *(uint64_t *)(frame + 0x70) = 0x1df;  /* 0x101421a78 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x101421a7c */
    *(uint64_t *)(frame + 0x60) = 0x1e2;  /* 0x101421a84 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101421a88 */
    *(uint64_t *)(frame + 0x50) = 0x1e5;  /* 0x101421a90 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101421a94 */
    *(uint64_t *)(frame + 0x40) = 0x1e9;  /* 0x101421a9c */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101421aa0 */
    *(uint64_t *)(frame + 0x30) = 0x1ee;  /* 0x101421aa8 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101421aac */
    *(uint64_t *)(frame + 0x20) = 0x1f1;  /* 0x101421ab4 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101421ab8 */
    *(uint64_t *)(frame + 0x10) = 0x1f8;  /* 0x101421ac0 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101421ac4 */
    *(uint64_t *)(frame + 0x0) = 0x1fb;  /* 0x101421acc */
    /* 0x101421ad0: fmov d0, d12 */
    /* 0x101421ad4: fmov d1, d11 */
    [t_1974 moveToPoint:addLineFrom];  /* 0x101421ad8 */
    uint64_t v10_1b34 = (0xbaf7c8f0 & ~ 0x2e9e86b2) << 0x1 - 0x94694e42 ^ 0xdadd653 & ~ 0x6ffceaaa * (0xbaf7c8f0 & ~ 0x2e9e86b2) << 0x1 - 0x94694e42 ^ 0x625028a8 & 0x6ffceaaa;  /* 0x101421b34 */
    uint64_t v10_1b40 = (0xbaf7c8f0 & ~ 0x2e9e86b2) << 0x1 - 0x94694e42 ^ 0xdadd653 | 0x6ffceaaa madd (0xbaf7c8f0 & ~ 0x2e9e86b2) << 0x1 - 0x94694e42 ^ 0xdadd653 & 0x6ffceaaa;  /* 0x101421b40 */
    *(uint64_t *)(frame + 0x1c0) = ((v10_1b40 + 0xad2d9ba1) - (v10_1b40 & 0xad2d9ba1) != 0xdb1e04fc ? 1 : 0);  /* 0x101421b68 */
    if (((v10_1b40 + 0xad2d9ba1) - (v10_1b40 & 0xad2d9ba1) != 0xdb1e04fc ) goto L_101421b7c;  /* 0x101421b78 */
    goto L_101421b7c;  /* 0x101421b78 */
    *(uint64_t *)(frame + 0x1b0) = 0x0;  /* 0x101421bd8 */
    goto L_101421bec;  /* dispatch[0] */  /* 0x101421be8 */
    /* 0x101421bf8: fmov d0, d10 */
    /* 0x101421bfc: fmov d1, d9 */
    [t_1974 addLineToPoint:addLineFrom];  /* 0x101421c00 */
    *(uint64_t *)(frame + 0x1a0) = 0x1;  /* 0x101421c5c */
    goto L_101421c70;  /* dispatch[1] */  /* 0x101421c6c */
    *(uint64_t *)(frame + 0x190) = ((0x624b3be6 / 0x45b07f10) * 0x9f97a629 ^ 0xbc3739af - 0xc4aaee4 - 0xf3d9b999 + 0xc4aaee4 == 0xe4d851cf ? 1 : 0);  /* 0x101421cb8 */
    uint64_t v10_1cc0 = dispatch_table_101fc52e8[((0x624b3be6 / 0x45b07f10) * 0x9f97a629 ^ 0xbc3739af - 0xc4aaee4 - 0xf3d9b999 + 0xc4aaee4 == 0xe4d851cf ? 1 : 0)];  /* 0x101421cc0 */
    goto *(v10_1cc0);  /* unresolved indirect jump */  /* 0x101421cc8 */
    id r_1cd8 = [self dequeueShapeLayer:addLineFrom];  /* 0x101421cd8 */
    uint64_t t_1ce0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1cd8);  /* 0x101421ce0 */
    *(uint64_t *)(frame + 0x180) = ((0x34e8b7c7 | ~ (0xa2b7c1ed & ~ 0xe4b57f11) | ~ 0xe6b7fffd) ^ 0x3c6cc9e9 * 0x5a069336 < 0x168f28fa ? 1 : 0);  /* 0x101421d4c */
    uint64_t v8_1d54 = dispatch_table_101fc52f8[((0x34e8b7c7 | ~ (0xa2b7c1ed & ~ 0xe4b57f11) | ~ 0xe6b7fffd) ^ 0x3c6cc9e9 * 0x5a069336 < 0x168f28fa ? 1 : 0)];  /* 0x101421d54 */
    goto *(v8_1d54);  /* unresolved indirect jump */  /* 0x101421d5c */
L_101421d64:;
    goto L_101421d74;  /* 0x101421d68 */
L_101421d6c:;
    __Unwind_Resume(t_1ce0, @selector(dequeueShapeLayer), addLineFrom);  /* 0x101421d70 */
L_101421d74:;
    uint64_t v11_1de8 = 0x7b0b4dec & ~ (0x5de8e8cc & ~ 0xf9aaca64) & 0x55a7774c | (0x5de8e8cc & ~ 0xf9aaca64) & ~ 0x55a7774c ^ 0xe0f10800 | 0x170ef7d9;  /* 0x101421de8 */
    uint64_t v8_1dec = (0x5de8e8cc & ~ 0xf9aaca64) & 0x55a7774c | (0x5de8e8cc & ~ 0xf9aaca64) & ~ 0x55a7774c ^ 0xe0f10800 | 0x170ef7d9 & ~ 0x7b0b4dec;  /* 0x101421dec */
    uint64_t v9_1e08 = (0x5de8e8cc & ~ 0xf9aaca64) & 0x55a7774c | (0x5de8e8cc & ~ 0xf9aaca64) & ~ 0x55a7774c ^ 0xe0f10800 | 0x170ef7d9 | ~ 0xb00a487e;  /* 0x101421e08 */
    *(uint64_t *)(frame + 0x90) = ((v11_1de8 | v8_1dec) ^ 0xcb010582 | ~ v9_1e08 > 0x13408770 ? 1 : 0);  /* 0x101421e20 */
    if (((v11_1de8 | v8_1dec) ^ 0xcb010582 | ~ v9_1e08 > 0x13408770 ) goto L_101422340;  /* 0x101421e30 */
    goto L_101422338;  /* 0x101421e30 */
    uint64_t t_1e38 = sub_1014223ac(t_1ce0, @selector(dequeueShapeLayer), addLineFrom, to, color, thickness);  /* 0x101421e38 */
    uint64_t t_1e40 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_1e38);  /* 0x101421e40 */
    _objc_retainAutorelease(t_1e40, @selector(dequeueShapeLayer), addLineFrom);  /* 0x101421e48 */
    id r_1e54 = [0 CGColor:addLineFrom];  /* 0x101421e54 */
    [0x9ee688e7 setStrokeColor:r_1e54];  /* 0x101421e68 */
    uint64_t v10_1ec0 = (0xf9a6aee3 & ~ 0xe1c4d6ae) + 0x711da80c - 0xab55eab4 - 0x711da80c | ~ 0xedb5fa32 * (0xf9a6aee3 & ~ 0xe1c4d6ae) + 0x711da80c - 0xab55eab4 - 0x711da80c & ~ 0xedb5fa32;  /* 0x101421ec0 */
    uint64_t v8_1ecc = (0xf9a6aee3 & ~ 0xe1c4d6ae) + 0x711da80c - 0xab55eab4 - 0x711da80c | 0xedb5fa32 madd (0xf9a6aee3 & ~ 0xe1c4d6ae) + 0x711da80c - 0xab55eab4 - 0x711da80c & 0xedb5fa32;  /* 0x101421ecc */
    *(uint64_t *)(frame + 0x140) = ((v8_1ecc + (0xf3f81865 | ~ v8_1ecc)) + 0x1 < 0x86e8fbaf ? 1 : 0);  /* 0x101421ef4 */
    if (((v8_1ecc + (0xf3f81865 | ~ v8_1ecc)) + 0x1 < 0x86e8fbaf ) goto L_101422184;  /* 0x101421f04 */
    goto L_10142218c;  /* 0x101421f04 */
    _objc_release(t_1e40);  /* 0x101421f14 */
L_101421f18:;
    *(uint64_t *)(frame + 0xc0) = 0x1;  /* 0x101421f70 */
    goto L_101421f8c;  /* dispatch[1] */  /* 0x101421f80 */
    _objc_release(0x9ee688e7);  /* 0x101421f88 */
    _objc_release(0x9ee688e7);  /* 0x101421fd4 */
    *(uint64_t *)(frame + 0xb0) = ((0xcb9eec5e & ~ 0x3d71821a) != 0x834790d9 ? 1 : 0);  /* 0x101421fd8 */
    if (((0xcb9eec5e & ~ 0x3d71821a) != 0x834790d9 ) goto L_101421d74;  /* 0x101421fe8 */
    goto L_101421f8c;  /* 0x101421fe8 */
    _objc_retainAutorelease(t_1974, t_1e40, r_1e54);  /* 0x101421ff0 */
    uint64_t v9_201c = (0x7357fabf & ~ 0x42021abf) | ~ ((0xcb9eec5e & ~ 0x3d71821a) != 0x834790d9 ? 1 : 0) * (0x7357fabf & ~ 0x42021abf) & ~ ((0xcb9eec5e & ~ 0x3d71821a) != 0x834790d9 ? 1 : 0);  /* 0x10142201c */
    uint64_t v8_2028 = (0x7357fabf & ~ 0x42021abf) | ((0xcb9eec5e & ~ 0x3d71821a) != 0x834790d9 ? 1 : 0) madd (0x7357fabf & ~ 0x42021abf) & ((0xcb9eec5e & ~ 0x3d71821a) != 0x834790d9 ? 1 : 0);  /* 0x101422028 */
    /* 0x101422048: umull x8, w8, w9 */
    _objc_retainAutorelease(t_1974, t_1e40, r_1e54);  /* 0x101422064 */
    *(uint64_t *)(frame + 0x170) = ((v8_2028 | ~ 0xf6ef6e44) & ~ (v8_2028 & 0xf6ef6e44) >> 0x3d > 0xa6edd1fc ? 1 : 0);  /* 0x101422068 */
    if (((v8_2028 | ~ 0xf6ef6e44) & ~ (v8_2028 & 0xf6ef6e44) >> 0x3d > 0xa6edd1fc ) goto L_101421fec;  /* 0x101422078 */
    goto L_10142207c;  /* 0x101422078 */
    id r_2088 = [t_1974 CGPath:r_1e54];  /* 0x101422088 */
    [0x9ee688e7 setPath:r_2088];  /* 0x10142209c */
    uint64_t v9_2104 = ((0x1848f539b & ~ 0xbb5a2901) - (0xbb5a2901 & ~ 0x1848f539b) - 0xb6df9a61 - 0x2f7305a2 + 0xb6df9a61 < 0xe2bcde4e ? 1 : 0);  /* 0x101422104 */
    *(uint64_t *)(frame + 0x160) = v9_2104;  /* 0x101422108 */
    /* 0x101422140: umull x14, w14, w11 */
    /* 0x101422160: umull x14, w14, w12 */
    uint64_t v14_216c = ((0xdfa938d2 | ~ 0xb1fb7004) >> 0x3e | 0xfa1fcdc madd (0xdfa938d2 | ~ 0xb1fb7004) >> 0x3e & 0xfa1fcdc >> 0x3c == 0xe21955ad ? 1 : 0);  /* 0x10142216c */
    *(uint64_t *)(frame + 0x150) = v14_216c;  /* 0x101422170 */
    goto *(dispatch_101fc5328[v14_216c]);  /* table 101fc5328, 64 entries; first: 0x101421e34, 0x10142212c, 0x10142218c, 0x101422184, 0x101422184, 0x1014221e4 ... */  /* 0x101422180 */
    _objc_release(0);  /* 0x101422188 */
    _objc_release(0);  /* 0x1014221cc */
    *(uint64_t *)(frame + 0x130) = ((0x1e5a8db148f02e90 | ~ 0xf6ef6e44) & ~ 0x40e02e00 != 0xa974adb6 ? 1 : 0);  /* 0x1014221d0 */
    if (((0x1e5a8db148f02e90 | ~ 0xf6ef6e44) & ~ 0x40e02e00 != 0xa974adb6 ) goto L_1014221e4;  /* 0x1014221e0 */
    goto L_101422184;  /* 0x1014221e0 */
    /* 0x1014221e4: fmov d0, #0.50000000 */
    /* 0x1014221e8: fmaxnm d0, d8, d0 */
    [0x9ee688e7 setLineWidth:r_2088];  /* 0x1014221f8 */
    uint64_t v8_2238 = (0x4512c1ad & ~ 0xdb588f3) | (0xdb588f3 & ~ 0x4512c1ad) + (0x4512c1ad & ~ 0xdb588f3) | (0xdb588f3 & ~ 0x4512c1ad) ^ 0x51600317;  /* 0x101422238 */
    uint64_t v8_2264 = ((v8_2238 - (0x4512c1ad & ~ 0xdb588f3) | (0xdb588f3 & ~ 0x4512c1ad) & ~ 0x51600317) ^ 0xa682112 | 0xc082ccec == 0x56d996c1 ? 1 : 0);  /* 0x101422264 */
    *(uint64_t *)(frame + 0x120) = v8_2264;  /* 0x101422268 */
    goto *(dispatch_101fc5358[v8_2264]);  /* table 101fc5358, 64 entries; first: 0x101422294, 0x101422284, 0x10142230c, 0x101422284, 0x101421f84, 0x101421f8c ... */  /* 0x101422278 */
    goto L_101421f18;  /* 0x101422280 */
L_101422284:;
    _objc_release(0x9ee688e7);  /* 0x101422288 */
    _objc_release(t_1974);  /* 0x101422290 */
    uint64_t v8_22d4 = (0x1bdc0da58 | 0) & ~ (0x1bdc0da58 ^ 0) | 0x9d9b9af5 madd (0x1bdc0da58 | 0) & ~ (0x1bdc0da58 ^ 0) & 0x9d9b9af5 | 0x5ca9622a;  /* 0x1014222d4 */
    _objc_release(0x9ee688e7);  /* 0x1014222ec */
    _objc_release(t_1974);  /* 0x1014222f4 */
    *(uint64_t *)(frame + 0x110) = (v8_22d4 == 0x1648bfdb ? 1 : 0);  /* 0x1014222f8 */
    if ((v8_22d4 == 0x1648bfdb ) goto L_101422284;  /* 0x101422308 */
    goto L_10142230c;  /* 0x101422308 */
    return 0;  /* 0x101422334 */
    _objc_release(t_1974);  /* 0x10142233c */
    uint64_t v8_236c = (0x9ee688e7 & ~ 0x14012626) | (0x14012626 & ~ 0x9ee688e7) ^ (0x9ee688e7 & ~ (v8_22d4 == 0x1648bfdb ? 1 : 0)) | (v8_22d4 == 0x1648bfdb ? 1 : 0) & ~ 0x9ee688e7;  /* 0x10142236c */
    uint64_t v8_237c = (v8_236c + ((v8_2028 | ~ 0xf6ef6e44) & ~ (v8_2028 & 0xf6ef6e44) >> 0x3d > 0xa6edd1fc ? 1 : 0)) + 0x9d9b9af5 - (0x9d9b9af5 & (v8_236c + ((v8_2028 | ~ 0xf6ef6e44) & ~ (v8_2028 & 0xf6ef6e44) >> 0x3d > 0xa6edd1fc ? 1 : 0)));  /* 0x10142237c */
    _objc_release(t_1974);  /* 0x101422394 */
    *(uint64_t *)(frame + 0x250) = (v8_237c != 0x222b49d5 ? 1 : 0);  /* 0x101422398 */
    if ((v8_237c != 0x222b49d5 ) goto L_101421d6c;  /* 0x1014223a8 */
    goto L_101422338;  /* 0x1014223a8 */
}

- (void)addRect:(struct /* anonymous */)addRect color:(unsigned int)color rounding:(double)rounding flags:(int)flags thickness:(double)thickness
{
    uint8_t frame[0x410];
    uint64_t r_2c38;
    uint64_t r_2c68;
    uint64_t r_2df8;
    uint64_t r_2ef0;
    uint64_t r_300c;
    uint64_t r_312c;
    uint64_t r_3194;
    uint64_t t_2938;
    uint64_t t_2c40;
    uint64_t t_2ef8;
    uint64_t t_2f00;
    uint64_t t_3014;
    uint64_t t_319c;
    uint64_t v11_2cec;
    uint64_t v11_2eac;
    uint64_t v11_31f4;
    uint64_t v13_2ccc;
    uint64_t v24_30f4;
    uint64_t v8_28a8;
    uint64_t v8_2a70;
    uint64_t v8_2b50;
    uint64_t v8_2f88;
    uint64_t v8_2fcc;
    uint64_t v9_3200;
L_1014225c0:;
    /* 0x1014225f4: fmov d8, d5 */
    /* 0x1014225f8: fmov d13, d4 */
    /* 0x101422600: fmov d9, d3 */
    /* 0x101422604: fmov d10, d2 */
    /* 0x101422608: fmov d11, d1 */
    /* 0x10142260c: fmov d12, d0 */
    *(uint64_t *)(frame + 0x244) = 0x101fc53d8;  /* 0x101422620 */
    *(uint64_t *)(frame + 0x240) = ((0x40406915 | ~ (0x7d7d8168 | ~ 0x4467f93d)) | 0xca5a11c2 != 0x6204dadc ? 1 : 0);  /* 0x101422688 */
    *(uint64_t *)(frame + 0x234) = 0x101fc53e8;  /* 0x101422694 */
    *(uint64_t *)(frame + 0x224) = 0x101fc53f8;  /* 0x1014226a0 */
    *(uint64_t *)(frame + 0x214) = 0x101fc5408;  /* 0x1014226ac */
    *(uint64_t *)(frame + 0x204) = 0x101fc5418;  /* 0x1014226b8 */
    *(uint64_t *)(frame + 0x1f4) = 0x101fb7d20;  /* 0x1014226c4 */
    *(uint64_t *)(frame + 0x1f0) = 0x210;  /* 0x1014226cc */
    *(uint64_t *)(frame + 0x1e4) = 0x101fc5428;  /* 0x1014226e0 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fc5438;  /* 0x1014226e4 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fb7d20;  /* 0x1014226e8 */
    *(uint64_t *)(frame + 0x1c0) = 0x210;  /* 0x1014226ec */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc5448;  /* 0x1014226f8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc5458;  /* 0x101422704 */
    *(uint64_t *)(frame + 0x194) = 0x101fc5468;  /* 0x101422710 */
    *(uint64_t *)(frame + 0x184) = 0x101fc5478;  /* 0x10142271c */
    *(uint64_t *)(frame + 0x174) = 0x101fc5488;  /* 0x101422728 */
    *(uint64_t *)(frame + 0x164) = 0x101fc5498;  /* 0x101422734 */
    *(uint64_t *)(frame + 0x154) = 0x101fc54a8;  /* 0x101422740 */
    *(uint64_t *)(frame + 0x144) = 0x101fc54b8;  /* 0x10142274c */
    *(uint64_t *)(frame + 0x134) = 0x101fc54c8;  /* 0x101422758 */
    *(uint64_t *)(frame + 0x124) = 0x101fc54d8;  /* 0x101422764 */
    *(uint64_t *)(frame + 0x114) = 0x101fb7d20;  /* 0x101422768 */
    *(uint64_t *)(frame + 0x110) = 0x228;  /* 0x101422770 */
    *(uint64_t *)(frame + 0x104) = 0x101fb7d20;  /* 0x101422774 */
    *(uint64_t *)(frame + 0x100) = 0x225;  /* 0x10142277c */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x101422780 */
    *(uint64_t *)(frame + 0xf0) = 0x225;  /* 0x101422784 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc54e8;  /* 0x101422790 */
    *(uint64_t *)(frame + 0xd4) = 0x101fc54f8;  /* 0x10142279c */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x1014227a0 */
    *(uint64_t *)(frame + 0xc0) = 0x228;  /* 0x1014227a4 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc5508;  /* 0x1014227b8 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc5518;  /* 0x1014227bc */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x1014227c4 */
    *(uint64_t *)(frame + 0x90) = 0x208;  /* 0x1014227cc */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x1014227e0 */
    *(uint64_t *)(frame + 0x80) = 0x20b;  /* 0x1014227e8 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x1014227ec */
    *(uint64_t *)(frame + 0x70) = 0x20e;  /* 0x1014227f4 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x1014227f8 */
    *(uint64_t *)(frame + 0x60) = 0x212;  /* 0x101422800 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101422804 */
    *(uint64_t *)(frame + 0x50) = 0x215;  /* 0x10142280c */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101422810 */
    *(uint64_t *)(frame + 0x40) = 0x219;  /* 0x101422818 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x10142281c */
    *(uint64_t *)(frame + 0x30) = 0x21d;  /* 0x101422824 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101422828 */
    *(uint64_t *)(frame + 0x20) = 0x220;  /* 0x101422830 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101422834 */
    *(uint64_t *)(frame + 0x10) = 0x226;  /* 0x10142283c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101422840 */
    *(uint64_t *)(frame + 0x0) = 0x229;  /* 0x101422848 */
    if (((0x40406915 | ~ (0x7d7d8168 | ~ 0x4467f93d)) | 0xca5a11c2 != 0x6204dadc ) goto L_1014231b8;  /* 0x101422850 */
    goto L_1014231b8;  /* 0x101422850 */
    *(uint64_t *)(frame + 0x1e0) = ((0x75603d3a / 0x99d6f37b) | 0xde69098c madd (0x75603d3a / 0x99d6f37b) & 0xde69098c != 0x380a942d ? 1 : 0);  /* 0x1014228a0 */
    uint64_t v8_28a8 = dispatch_table_101fc5428[((0x75603d3a / 0x99d6f37b) | 0xde69098c madd (0x75603d3a / 0x99d6f37b) & 0xde69098c != 0x380a942d ? 1 : 0)];  /* 0x1014228a8 */
    goto *(v8_28a8);  /* unresolved indirect jump */  /* 0x1014228b4 */
    _objc_release(x19);  /* 0x1014228bc */
    /* 0x1014228f4: umull x8, w8, w9 */
    _objc_release(x19);  /* 0x10142291c */
    *(uint64_t *)(frame + 0xa0) = ((0xba405803 | self) madd (0xba405803 & self) >> 0x3e * 0x2f70bb83 < 0xe4d63458 ? 1 : 0);  /* 0x101422920 */
    if (((0xba405803 | self) madd (0xba405803 & self) >> 0x3e * 0x2f70bb83 < 0xe4d63458 ) goto L_101422934;  /* 0x101422930 */
    goto L_1014228b8;  /* 0x101422930 */
    uint64_t t_2938 = (uint64_t)__Unwind_Resume(addRect, a1, addRect);  /* 0x101422938 */
    goto L_101422f24;  /* 0x101422940 */
L_101422944:;
    _objc_release(((0xba405803 | self) madd (0xba405803 & self) >> 0x3e * 0x2f70bb83 < 0xe4d63458 ? 1 : 0));  /* 0x101422948 */
    _objc_release(((0xba405803 | self) madd (0xba405803 & self) >> 0x3e * 0x2f70bb83 < 0xe4d63458 ? 1 : 0));  /* 0x101422984 */
    *(uint64_t *)(frame + 0x140) = ((0x5caa57cb3cde5886 & t_2938) + 0x4c2241a1 > 0x983b4f44 ? 1 : 0);  /* 0x101422988 */
    if (((0x5caa57cb3cde5886 & t_2938) + 0x4c2241a1 > 0x983b4f44 ) goto L_10142294c;  /* 0x101422998 */
    goto L_10142299c;  /* 0x101422998 */
    /* 0x10142299c: fmov d0, #0.50000000 */
    /* 0x1014229a0: fmaxnm d0, d8, d0 */
    [self setLineWidth:addRect];  /* 0x1014229b0 */
    /* 0x1014229e0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x101422a0c */
    goto L_101422a30;  /* dispatch[1] */  /* 0x101422a1c */
    _objc_release(self);  /* 0x101422a24 */
    _objc_release(x19);  /* 0x101422a2c */
    /* 0x101422a4c: umull x8, w8, w9 */
    uint64_t v8_2a70 = (0xabb84f34 / 0x62990907) >> 0x3c & ~ 0xe4211143 << 0x1 - (0xabb84f34 / 0x62990907) >> 0x3c ^ 0xe4211143 | 0xf38fda28 & ~ (0xabb84f34 / 0x62990907) >> 0x3c & ~ 0xe4211143 << 0x1 - (0xabb84f34 / 0x62990907) >> 0x3c ^ 0xe4211143 & ~ 0xf38fda28;  /* 0x101422a70 */
    _objc_release(self);  /* 0x101422a88 */
    _objc_release(x19);  /* 0x101422a90 */
    *(uint64_t *)(frame + 0x120) = (v8_2a70 < 0x25bf270a ? 1 : 0);  /* 0x101422a94 */
    if ((v8_2a70 < 0x25bf270a ) goto L_101422a30;  /* 0x101422aa4 */
    goto L_101422aa8;  /* 0x101422aa4 */
    return 0;  /* 0x101422ad0 */
    *(uint64_t *)(frame + 0x220) = (0x75603d3a / 0x99d6f37b) & 0xde69098c & 0x25bf252d;  /* 0x101422ae0 */
    goto *(dispatch_101fc53f8[(0x75603d3a / 0x99d6f37b) & 0xde69098c & 0x25bf252d]);  /* table 101fc53f8, 64 entries; first: 0x101422854, 0x101422af8, 0x101422b8c, 0x101422bc4, 0x101423000, 0x101422bc4 ... */  /* 0x101422af4 */
    uint64_t v8_2b50 = (0xe8340abd & ~ 0x89d500d) | (0x89d500d & ~ 0xe8340abd) ^ 0xa818cc1c | ~ (0x89d500d | ~ 0x402cc6a1) + 0x666 + 0xe4 >> 0x1;  /* 0x101422b50 */
    /* 0x101422b5c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x210) = ((v8_2b50 >> 0x3c) != 0x2ac7c08a ? 1 : 0);  /* 0x101422b74 */
    if (((v8_2b50 >> 0x3c) != 0x2ac7c08a ) goto L_101422bc4;  /* 0x101422b88 */
    goto L_101422b8c;  /* 0x101422b88 */
    /* 0x101422ba0: fmov d0, d12 */
    /* 0x101422ba4: fmov d1, d11 */
    /* 0x101422ba8: fmov d2, d10 */
    /* 0x101422bac: fmov d3, d9 */
    /* 0x101422bb0: fmov d4, d13 */
    /* 0x101422bb4: fmov d5, d13 */
    [0x4008000000000253 bezierPathWithRoundedRect:0x3 csinv 0 byRoundingCorners:color cornerRadii:rounding];  /* 0x101422bb8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101422bc0 */
    /* 0x101422c20: fmov d0, d12 */
    /* 0x101422c24: fmov d1, d11 */
    /* 0x101422c28: fmov d2, d10 */
    /* 0x101422c2c: fmov d3, d9 */
    /* 0x101422c30: fmov d4, d13 */
    /* 0x101422c34: fmov d5, d13 */
    id r_2c38 = [0x4008000000000253 bezierPathWithRoundedRect:0x3 csinv 0 byRoundingCorners:color cornerRadii:rounding];  /* 0x101422c38 */
    uint64_t t_2c40 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2c38);  /* 0x101422c40 */
    *(uint64_t *)(frame + 0x200) = ((0xdbe9f7d7 & ~ 0xcb6975c5) madd 0x72d465a5 | ~ 0x334b8062 < 0xabd9323 ? 1 : 0);  /* 0x101422c48 */
    if (((0xdbe9f7d7 & ~ 0xcb6975c5) madd 0x72d465a5 | ~ 0x334b8062 < 0xabd9323 ) goto L_101422bc4;  /* 0x101422c58 */
    goto L_101423000;  /* 0x101422c58 */
    id r_2c68 = [t_2c40 CGPath:0x3 csinv 0];  /* 0x101422c68 */
    uint64_t v13_2ccc = (0xfffdfefb & ~ (0xdff1fefb & ~ 0xaddcd099)) & ~ 0x7ced378f * (0x7ced378f & ~ (0xfffdfefb & ~ (0xdff1fefb & ~ 0xaddcd099)));  /* 0x101422ccc */
    /* 0x101422ce4: umull x12, w11, w12 */
    uint64_t v11_2cec = (0xfffdfefb & ~ (0xdff1fefb & ~ 0xaddcd099)) | 0x7ced378f madd (0xfffdfefb & ~ (0xdff1fefb & ~ 0xaddcd099)) & 0x7ced378f - 0x0;  /* 0x101422cec */
    *(uint64_t *)(frame + 0x3e0) = (0xe60b9947 != (v11_2cec + 0x0) ? 1 : 0);  /* 0x101422d04 */
    if ((0xe60b9947 != (v11_2cec + 0x0) ) goto L_101422e88;  /* 0x101422d14 */
    goto L_101422e88;  /* 0x101422d14 */
L_101422d1c:;
    /* 0x101422d48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x330) = 0x0;  /* 0x101422d6c */
    goto L_101422f9c;  /* dispatch[0] */  /* 0x101422d7c */
    _objc_retainAutorelease(0xd931db07, @selector(CGPath), r_2c68);  /* 0x101422d84 */
    _objc_retainAutorelease(0xd931db07, @selector(CGPath), r_2c68);  /* 0x101422dd4 */
    *(uint64_t *)(frame + 0x3b0) = ((r_2c68 + 0x1a4acb86 + 0xffdfefff) < 0x220808bc ? 1 : 0);  /* 0x101422dd8 */
    if (((r_2c68 + 0x1a4acb86 + 0xffdfefff) < 0x220808bc ) goto L_101422d88;  /* 0x101422de8 */
    goto L_101422dec;  /* 0x101422de8 */
    id r_2df8 = [0xd931db07 CGColor:r_2c68];  /* 0x101422df8 */
    [self setStrokeColor:r_2df8];  /* 0x101422e0c */
    *(uint64_t *)(frame + 0x3a0) = 0x0;  /* 0x101422e64 */
    goto L_10142294c;  /* dispatch[0] */  /* 0x101422e74 */
    _objc_release(0xd931db07);  /* 0x101422e80 */
    goto L_101422d1c;  /* 0x101422e84 */
L_101422e88:;
    uint64_t v11_2eac = (0x84c20e2 / 0xde81775f) + 0x101fc54a8 - (0x84c20e2 / 0xde81775f) & 0x101fc54a8 + dispatch_table_101fc54a8[0x0] - 0x81b88900;  /* 0x101422eac */
    *(uint64_t *)(frame + 0x3d0) = ((v11_2eac - dispatch_table_101fc54a8[0x0]) | 0x3bbf5c63 > 0x70a57769 ? 1 : 0);  /* 0x101422ed0 */
    if (((v11_2eac - dispatch_table_101fc54a8[0x0]) | 0x3bbf5c63 > 0x70a57769 ) goto L_101422ee4;  /* 0x101422ee0 */
    goto L_101422e88;  /* 0x101422ee0 */
    id r_2ef0 = [self setPath:r_2df8];  /* 0x101422ef0 */
    uint64_t t_2ef8 = sub_1014223ac(0, @selector(setPath:), r_2df8, color, rounding, flags);  /* 0x101422ef8 */
    uint64_t t_2f00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_2ef8);  /* 0x101422f00 */
    *(uint64_t *)(frame + 0x3c0) = 0;  /* 0x101422f10 */
    goto *(0x8008438201422d88);  /* unresolved indirect jump */  /* 0x101422f20 */
L_101422f24:;
    /* 0x101422f68: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x300) = ((0x39ea92dab1c05b00 & ~ 0x63990c0c) - (0x63990c0c & ~ 0x39ea92dab1c05b00) >> 0x3f == 0xcb7ddab7 ? 1 : 0);  /* 0x101422f80 */
    uint64_t v8_2f88 = dispatch_table_101fc5508[((0x39ea92dab1c05b00 & ~ 0x63990c0c) - (0x63990c0c & ~ 0x39ea92dab1c05b00) >> 0x3f == 0xcb7ddab7 ? 1 : 0)];  /* 0x101422f88 */
    goto *(v8_2f88);  /* unresolved indirect jump */  /* 0x101422f90 */
    _objc_release(0x5db52a8);  /* 0x101422f98 */
    uint64_t v8_2fcc = (0x510ea5d | ~ (0xff8965e0 | ~ 0x6980328)) & ~ ((r_2c68 + 0x1a4acb86 + 0xffdfefff) < 0x220808bc ? 1 : 0) << 0x1 - (0x510ea5d | ~ (0xff8965e0 | ~ 0x6980328)) ^ ((r_2c68 + 0x1a4acb86 + 0xffdfefff) < 0x220808bc ? 1 : 0);  /* 0x101422fcc */
    _objc_release(0x5db52a8);  /* 0x101422fe8 */
    *(uint64_t *)(frame + 0x320) = ((v8_2fcc | t_2f00) != 0x1c32dad1 ? 1 : 0);  /* 0x101422fec */
    if (((v8_2fcc | t_2f00) != 0x1c32dad1 ) goto L_101422f24;  /* 0x101422ffc */
    goto L_101422f94;  /* 0x101422ffc */
    id r_300c = [0x5db52a8 dequeueShapeLayer:r_2df8];  /* 0x10142300c */
    uint64_t t_3014 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_300c);  /* 0x101423014 */
    *(uint64_t *)(frame + 0x400) = ((0x60014451 & ~ 0xcf77924) | 0x219edf1a - 0x42929de3 + 0x12e07be93 > 0x85ca8ce4 ? 1 : 0);  /* 0x101423080 */
    if (((0x60014451 & ~ 0xcf77924) | 0x219edf1a - 0x42929de3 + 0x12e07be93 > 0x85ca8ce4 ) goto L_101423094;  /* 0x101423090 */
    goto L_10142309c;  /* 0x101423090 */
    _objc_retainAutorelease(t_2c40, @selector(dequeueShapeLayer), r_2df8);  /* 0x101423098 */
    /* 0x1014230b8: umull x8, w8, w9 */
    /* 0x1014230e0: umull x8, w8, w9 */
    uint64_t v24_30f4 = ((0x6a013920 / 0x7c2efdf8) >> 0x3f | 0x7389f5e8 madd (0x6a013920 / 0x7c2efdf8) >> 0x3f & 0x7389f5e8 >> 0x3a > 0xa94cdd14 ? 1 : 0);  /* 0x1014230f4 */
    _objc_retainAutorelease(t_2c40, @selector(dequeueShapeLayer), r_2df8);  /* 0x1014230fc */
    *(uint64_t *)(frame + 0x3f0) = v24_30f4;  /* 0x101423100 */
    goto *(dispatch_101fc5458[v24_30f4]);  /* table 101fc5458, 64 entries; first: 0x101422c5c, 0x10142309c, 0x101422e88, 0x101422e88, 0x101422e88, 0x101422ee4 ... */  /* 0x101423110 */
    /* 0x10142311c: fmov d0, d12 */
    /* 0x101423120: fmov d1, d11 */
    /* 0x101423124: fmov d2, d10 */
    /* 0x101423128: fmov d3, d9 */
    id r_312c = objc_msgSend(*(uint64_t *)(v24_30f4 + 0x900), *(uint64_t *)(((v8_2fcc | t_2f00) != 0x1c32dad1 ? 1 : 0) + 0xc40));  /* 0x10142312c */
    _objc_retainAutoreleasedReturnValue(r_312c);  /* 0x101423134 */
    /* 0x101423160: umull x8, w8, w9 */
    /* 0x101423184: fmov d0, d12 */
    /* 0x101423188: fmov d1, d11 */
    /* 0x10142318c: fmov d2, d10 */
    /* 0x101423190: fmov d3, d9 */
    id r_3194 = objc_msgSend(*(uint64_t *)(v24_30f4 + 0x900), *(uint64_t *)(((v8_2fcc | t_2f00) != 0x1c32dad1 ? 1 : 0) + 0xc40));  /* 0x101423194 */
    uint64_t t_319c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3194);  /* 0x10142319c */
    *(uint64_t *)(frame + 0x1d0) = 0x1;  /* 0x1014231a4 */
    goto L_101423000;  /* dispatch[1] */  /* 0x1014231b4 */
    /* 0x1014231e4: umull x9, w9, w11 */
    uint64_t v11_31f4 = (0xa0007412 & ~ (0xa5a0f492 & ~ 0xf0407757)) >> 0x3c & ~ (0x6a013920 / 0x7c2efdf8) >> 0x3f & 0x7389f5e8 * (0x6a013920 / 0x7c2efdf8) >> 0x3f & 0x7389f5e8 & ~ (0xa0007412 & ~ (0xa5a0f492 & ~ 0xf0407757)) >> 0x3c;  /* 0x1014231f4 */
    uint64_t v9_3200 = (0xa0007412 & ~ (0xa5a0f492 & ~ 0xf0407757)) >> 0x3c | (0x6a013920 / 0x7c2efdf8) >> 0x3f & 0x7389f5e8 madd (0xa0007412 & ~ (0xa5a0f492 & ~ 0xf0407757)) >> 0x3c & (0x6a013920 / 0x7c2efdf8) >> 0x3f & 0x7389f5e8;  /* 0x101423200 */
    /* 0x101423220: fcmp d13, #0.0 */
    *(uint64_t *)(frame + 0x230) = ((v9_3200 + (dispatch_table_101fc5438[0x1] | ~ v9_3200)) + 0x1 > 0xc27ff011 ? 1 : 0);  /* 0x101423234 */
    if (((v9_3200 + (dispatch_table_101fc5438[0x1] | ~ v9_3200)) + 0x1 > 0xc27ff011 ) goto L_1014231b8;  /* 0x101423244 */
    goto L_101422ad4;  /* 0x101423244 */
}

- (void)addCircleAt:(struct /* anonymous */)addCircleAt radius:(double)radius color:(unsigned int)color filled:(BOOL)filled thickness:(double)thickness
{
    uint8_t frame[0x360];
    uint64_t r_3534;
    uint64_t r_3578;
    uint64_t r_364c;
    uint64_t r_37e4;
    uint64_t r_3aec;
    uint64_t r_3bf0;
    uint64_t t_353c;
    uint64_t t_3580;
    uint64_t t_3c00;
    uint64_t t_3c08;
    uint64_t t_3c90;
    uint64_t v10_3948;
    uint64_t v10_3b48;
    uint64_t v10_3bcc;
    uint64_t v10_3d40;
    uint64_t v11_32d4;
    uint64_t v11_3d28;
    uint64_t v12_3d2c;
    uint64_t v16_37b4;
    uint64_t v8_3518;
    uint64_t v8_3954;
    uint64_t v8_3dc0;
    uint64_t v8_3de8;
    uint64_t v8_3f40;
    uint64_t v9_32e0;
    uint64_t v9_350c;
L_101423248:;
    /* 0x101423278: fmov d8, d3 */
    /* 0x101423280: fmov d9, d2 */
    /* 0x101423284: fmov d10, d1 */
    /* 0x101423288: fmov d11, d0 */
    *(uint64_t *)(frame + 0x234) = 0x101fc5528;  /* 0x10142329c */
    uint64_t v11_32d4 = (0x7b2135a0 & ~ 0xb938859a) << 0x1 - 0xc219b03a | ~ 0x5c6bebb * (0x7b2135a0 & ~ 0xb938859a) << 0x1 - 0xc219b03a & ~ 0x5c6bebb;  /* 0x1014232d4 */
    uint64_t v9_32e0 = (0x7b2135a0 & ~ 0xb938859a) << 0x1 - 0xc219b03a | 0x5c6bebb madd (0x7b2135a0 & ~ 0xb938859a) << 0x1 - 0xc219b03a & 0x5c6bebb;  /* 0x1014232e0 */
    *(uint64_t *)(frame + 0x230) = ((v9_32e0 + 0x2f989cc6) < 0xd68f70ca ? 1 : 0);  /* 0x101423300 */
    *(uint64_t *)(frame + 0x224) = 0x101fc5538;  /* 0x101423318 */
    *(uint64_t *)(frame + 0x214) = 0x101fc5548;  /* 0x10142331c */
    *(uint64_t *)(frame + 0x204) = 0x101fc5558;  /* 0x101423330 */
    *(uint64_t *)(frame + 0x1f4) = 0x101fc5568;  /* 0x101423334 */
    *(uint64_t *)(frame + 0x1e4) = 0x101fc5578;  /* 0x101423348 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fc5588;  /* 0x10142334c */
    *(uint64_t *)(frame + 0x1c4) = 0x101fc5598;  /* 0x101423360 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc55a8;  /* 0x101423364 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc55b8;  /* 0x101423378 */
    *(uint64_t *)(frame + 0x194) = 0x101fc55c8;  /* 0x10142337c */
    *(uint64_t *)(frame + 0x184) = 0x101fc55d8;  /* 0x101423390 */
    *(uint64_t *)(frame + 0x174) = 0x101fc55e8;  /* 0x101423394 */
    *(uint64_t *)(frame + 0x164) = 0x101fb7d20;  /* 0x1014233a0 */
    *(uint64_t *)(frame + 0x160) = 0x256;  /* 0x1014233a8 */
    *(uint64_t *)(frame + 0x154) = 0x101fb7d20;  /* 0x1014233ac */
    *(uint64_t *)(frame + 0x150) = 0x256;  /* 0x1014233b0 */
    *(uint64_t *)(frame + 0x144) = 0x101fb7d20;  /* 0x1014233b4 */
    *(uint64_t *)(frame + 0x140) = 0x256;  /* 0x1014233b8 */
    *(uint64_t *)(frame + 0x134) = 0x101fb7d20;  /* 0x1014233bc */
    *(uint64_t *)(frame + 0x130) = 0x256;  /* 0x1014233c0 */
    *(uint64_t *)(frame + 0x124) = 0x101fc55f8;  /* 0x1014233cc */
    *(uint64_t *)(frame + 0x114) = 0x101fc5608;  /* 0x1014233d8 */
    *(uint64_t *)(frame + 0x104) = 0x101fb7d20;  /* 0x1014233dc */
    *(uint64_t *)(frame + 0x100) = 0x250;  /* 0x1014233e4 */
    *(uint64_t *)(frame + 0xf4) = 0x101fc5618;  /* 0x1014233f0 */
    *(uint64_t *)(frame + 0xe4) = 0x101fc5628;  /* 0x1014233fc */
    *(uint64_t *)(frame + 0xd4) = 0x101fc5638;  /* 0x101423408 */
    *(uint64_t *)(frame + 0xc4) = 0x101fc5648;  /* 0x101423414 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc5658;  /* 0x101423420 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc5668;  /* 0x10142342c */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x101423430 */
    *(uint64_t *)(frame + 0x90) = 0x235;  /* 0x101423438 */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x10142343c */
    *(uint64_t *)(frame + 0x80) = 0x238;  /* 0x10142344c */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x101423450 */
    *(uint64_t *)(frame + 0x70) = 0x23b;  /* 0x101423458 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x10142345c */
    *(uint64_t *)(frame + 0x60) = 0x23f;  /* 0x101423464 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101423468 */
    *(uint64_t *)(frame + 0x50) = 0x242;  /* 0x101423470 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101423474 */
    *(uint64_t *)(frame + 0x40) = 0x245;  /* 0x10142347c */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101423480 */
    *(uint64_t *)(frame + 0x30) = 0x24d;  /* 0x101423488 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10142348c */
    *(uint64_t *)(frame + 0x20) = 0x251;  /* 0x101423494 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101423498 */
    *(uint64_t *)(frame + 0x10) = 0x254;  /* 0x1014234a0 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1014234a4 */
    *(uint64_t *)(frame + 0x0) = 0x257;  /* 0x1014234b0 */
    if (((v9_32e0 + 0x2f989cc6) < 0xd68f70ca ) goto L_1014234d0;  /* 0x1014234b8 */
    goto L_1014234bc;  /* 0x1014234b8 */
    [self dequeueShapeLayer:addCircleAt];  /* 0x1014234c4 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014234cc */
    uint64_t v9_350c = (0xf65e4dd7 & ~ 0xa442dc8f) - (0xa442dc8f & ~ 0xf65e4dd7) + 0x44293ae0 | 0x940688cd & ~ 0x9e67df2e * (0x9e67df2e & ~ (0xf65e4dd7 & ~ 0xa442dc8f) - (0xa442dc8f & ~ 0xf65e4dd7) + 0x44293ae0 | 0x940688cd);  /* 0x10142350c */
    uint64_t v8_3518 = (0xf65e4dd7 & ~ 0xa442dc8f) - (0xa442dc8f & ~ 0xf65e4dd7) + 0x44293ae0 | 0x940688cd | 0x9e67df2e madd (0xf65e4dd7 & ~ 0xa442dc8f) - (0xa442dc8f & ~ 0xf65e4dd7) + 0x44293ae0 | 0x940688cd & 0x9e67df2e;  /* 0x101423518 */
    id r_3534 = [self dequeueShapeLayer:addCircleAt];  /* 0x101423534 */
    uint64_t t_353c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3534);  /* 0x10142353c */
    *(uint64_t *)(frame + 0x220) = (v8_3518 < 0x7277b45f ? 1 : 0);  /* 0x10142354c */
    if ((v8_3518 < 0x7277b45f ) goto L_101423560;  /* 0x10142355c */
    goto L_1014234d0;  /* 0x10142355c */
    /* 0x101423560: fsub d0, d11, d9 */
    /* 0x101423564: fsub d1, d10, d9 */
    /* 0x101423568: fadd d2, d9, d9 */
    /* 0x101423574: fmov d3, d2 */
    id r_3578 = [0x4008000000000253 bezierPathWithOvalInRect:addCircleAt];  /* 0x101423578 */
    uint64_t t_3580 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3578);  /* 0x101423580 */
    *(uint64_t *)(frame + 0x210) = ((0xb9845a2e38fd7ecd & ~ (0xb9845a2e38f94e00 & ~ 0x28bd70cd)) > 0xe38ece69 ? 1 : 0);  /* 0x101423614 */
    if (((0xb9845a2e38fd7ecd & ~ (0xb9845a2e38f94e00 & ~ 0x28bd70cd)) > 0xe38ece69 ) goto L_101423c9c;  /* 0x101423624 */
    goto L_101423c94;  /* 0x101423624 */
    goto L_101423a50;  /* 0x101423628 */
L_10142362c:;
    *(uint64_t *)(frame + 0x1b0) = radius;  /* 0x101423634 */
    goto *(dispatch_101fc55a8[radius]);  /* table 101fc55a8, 64 entries; first: 0x101423648, 0x1014236d8, 0x101423784, 0x101423784, 0x1014237e0, 0x101423784 ... */  /* 0x101423644 */
    id r_364c = [addCircleAt CGColor:addCircleAt];  /* 0x10142364c */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x1014236c4 */
    goto L_101423d08;  /* dispatch[1] */  /* 0x1014236d4 */
    *(uint64_t *)(frame + 0x1a0) = ((0x2ba9d4101b20d164 | ~ 0x5f04afff) < 0x25d4e42b ? 1 : 0);  /* 0x101423760 */
    uint64_t v16_37b4 = (0x6960e2cc & ~ 0xffffffff90e8f2f7) | (0xffffffff90e8f2f7 & ~ 0x6960e2cc) ^ (0x6960e2cc & ~ 0xb1d19be1) | (0xb1d19be1 & ~ 0x6960e2cc);  /* 0x1014237b4 */
    *(uint64_t *)(frame + 0x190) = ((v16_37b4 | ~ (0xffffffff90e8f2f7 | ~ 0xb1d19be1)) madd 0x38181392 > 0xc6ddf678 ? 1 : 0);  /* 0x1014237cc */
    if (((v16_37b4 | ~ (0xffffffff90e8f2f7 | ~ 0xb1d19be1)) madd 0x38181392 > 0xc6ddf678 ) goto L_101423784;  /* 0x1014237dc */
    goto L_1014237e0;  /* 0x1014237dc */
    id r_37e4 = [addCircleAt CGColor:0x6960e2cc & ~ 0xb1d19be1];  /* 0x1014237e4 */
    *(uint64_t *)(frame + 0x180) = 0x1;  /* 0x10142383c */
    goto L_10142385c;  /* dispatch[1] */  /* 0x101423858 */
    /* 0x101423870: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x170) = ((0x2dd0e6be / 0xe2f5b2c4) >> 0x3e != 0x4807ec66 ? 1 : 0);  /* 0x10142388c */
    if (((0x2dd0e6be / 0xe2f5b2c4) >> 0x3e != 0x4807ec66 ) goto L_1014238e4;  /* 0x10142389c */
    goto L_1014238a0;  /* 0x10142389c */
    /* 0x1014238b4: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x170) = ((0x2dd0e6be / 0xe2f5b2c4) >> 0x3e != 0x4807ec66 ? 1 : 0);  /* 0x1014238d0 */
    if (((0x2dd0e6be / 0xe2f5b2c4) >> 0x3e != 0x4807ec66 ) goto L_1014238e4;  /* 0x1014238e0 */
    goto L_1014238a0;  /* 0x1014238e0 */
    /* 0x1014238e4: movi d8, #0000000000000000 */
    [t_353c setFillColor:r_37e4];  /* 0x1014238ec */
    goto L_10142390c;  /* 0x1014238f0 */
L_1014238f4:;
    [t_353c setStrokeColor:r_37e4];  /* 0x101423900 */
    /* 0x101423904: fmov d0, #0.50000000 */
    /* 0x101423908: fmaxnm d8, d8, d0 */
L_10142390c:;
    uint64_t v10_3948 = (0xb891894a & ~ 0x6b2fb8c5 - 0x18c4fbad9) | 0xc374f64f & ~ 0xc387acd1 * (0xc387acd1 & ~ (0xb891894a & ~ 0x6b2fb8c5 - 0x18c4fbad9) | 0xc374f64f);  /* 0x101423948 */
    uint64_t v8_3954 = (0xb891894a & ~ 0x6b2fb8c5 - 0x18c4fbad9) | 0xc374f64f | 0xc387acd1 madd (0xb891894a & ~ 0x6b2fb8c5 - 0x18c4fbad9) | 0xc374f64f & 0xc387acd1;  /* 0x101423954 */
    *(uint64_t *)(frame + 0xf0) = ((v8_3954 ^ 0x818cbfa8) > 0x4c94ee9 ? 1 : 0);  /* 0x101423974 */
    if (((v8_3954 ^ 0x818cbfa8) > 0x4c94ee9 ) goto L_101423e18;  /* 0x101423984 */
    goto L_101423e18;  /* 0x101423984 */
    return 0;  /* 0x1014239ac */
    goto L_101423a60;  /* 0x1014239b8 */
L_1014239bc:;
    _objc_retainAutorelease(addCircleAt, @selector(setStrokeColor:), r_37e4);  /* 0x1014239c0 */
    /* 0x101423a1c: umull x8, w8, w9 */
    _objc_retainAutorelease(addCircleAt, @selector(setStrokeColor:), r_37e4);  /* 0x101423a38 */
    *(uint64_t *)(frame + 0x1c0) = ((0x6ddbf24e33074c | t_3580) madd (0x6ddbf24e33074c & t_3580) >> 0x3b < 0xce9bca90 ? 1 : 0);  /* 0x101423a3c */
    if (((0x6ddbf24e33074c | t_3580) madd (0x6ddbf24e33074c & t_3580) >> 0x3b < 0xce9bca90 ) goto L_10142362c;  /* 0x101423a4c */
    goto L_1014239bc;  /* 0x101423a4c */
L_101423a50:;
    goto L_101423a64;  /* 0x101423a54 */
L_101423a58:;
L_101423a60:;
    _objc_release(t_3580);  /* 0x101423a60 */
L_101423a64:;
    *(uint64_t *)(frame + 0x2f0) = ((0x45b1aa62 / 0x1897c3ec) ^ 0x26108080 | 0x116b7561 + 0x8253456a < 0x674acfbb ? 1 : 0);  /* 0x101423acc */
    if (((0x45b1aa62 / 0x1897c3ec) ^ 0x26108080 | 0x116b7561 + 0x8253456a < 0x674acfbb ) goto L_101423d74;  /* 0x101423adc */
    goto L_101423d7c;  /* 0x101423adc */
    id r_3aec = [0xcbdd15a1 CGPath:r_37e4];  /* 0x101423aec */
    /* 0x101423b14: eon w10, w10, w11 */
    /* 0x101423b30: eon w11, w11, w12 */
    uint64_t v10_3b48 = (0x6c9a6b7c | ~ 0x968e1e84) & ~ (0x6c9a6b7c | ~ 0x968e1e84) & 0x795b235d + (0x6c9a6b7c | ~ 0x968e1e84) & ~ (0x6c9a6b7c | ~ 0x968e1e84) | 0x795b235d;  /* 0x101423b48 */
    *(uint64_t *)(frame + 0x1f0) = (v10_3b48 < 0xd667fb21 ? 1 : 0);  /* 0x101423b5c */
    if ((v10_3b48 < 0xd667fb21 ) goto L_101423b70;  /* 0x101423b6c */
    goto L_101423b70;  /* 0x101423b6c */
    /* 0x101423bb0: umull x11, w10, w11 */
    uint64_t v10_3bcc = (0xf4dd6efa < (0x990f6ac5 / 0x2864c66e) | 0xc4876e2a madd (0x990f6ac5 / 0x2864c66e) & 0xc4876e2a | ~ 0x969c2374 - 0x0 + 0x0 ? 1 : 0);  /* 0x101423bcc */
    *(uint64_t *)(frame + 0x1e0) = v10_3bcc;  /* 0x101423bd0 */
    goto *(dispatch_101fc5578[v10_3bcc]);  /* table 101fc5578, 64 entries; first: 0x101423be4, 0x101423b70, 0x1014239bc, 0x1014239c4, 0x1014239bc, 0x10142362c ... */  /* 0x101423be0 */
    id r_3bf0 = [t_353c setPath:r_3aec];  /* 0x101423bf0 */
    _objc_release(0xcbdd15a1);  /* 0x101423bf8 */
    uint64_t t_3c00 = sub_1014223ac(0xd9ecc021, @selector(setPath:), r_3aec, 0xb1d19be1 & ~ 0x6960e2cc, color, filled);  /* 0x101423c00 */
    uint64_t t_3c08 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3c00);  /* 0x101423c08 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x101423c78 */
    goto L_1014239bc;  /* dispatch[0] */  /* 0x101423c88 */
    uint64_t t_3c90 = (uint64_t)__Unwind_Resume(0, @selector(setPath:), r_3aec);  /* 0x101423c90 */
    _objc_retainAutorelease(0xc5e2f5b3, @selector(setPath:), r_3aec);  /* 0x101423c98 */
    _objc_retainAutorelease(0xc5e2f5b3, @selector(setPath:), r_3aec);  /* 0x101423cf0 */
    *(uint64_t *)(frame + 0x200) = ((0xc1330969 & ~ 0xece2468) - (0xece2468 & ~ 0xc1330969) < 0x1f267bcf ? 1 : 0);  /* 0x101423cf4 */
    if (((0xc1330969 & ~ 0xece2468) - (0xece2468 & ~ 0xc1330969) < 0x1f267bcf ) goto L_101423c94;  /* 0x101423d04 */
    goto L_101423ae0;  /* 0x101423d04 */
    uint64_t v11_3d28 = 0x117046fcc & ~ (dispatch_table_101fc5558[((0xc1330969 & ~ 0xece2468) - (0xece2468 & ~ 0xc1330969) < 0x1f267bcf ? 1 : 0)]);  /* 0x101423d28 */
    uint64_t v12_3d2c = 0x117046fcc | ~ (dispatch_table_101fc5558[((0xc1330969 & ~ 0xece2468) - (0xece2468 & ~ 0xc1330969) < 0x1f267bcf ? 1 : 0)]);  /* 0x101423d2c */
    uint64_t v10_3d40 = (0x117046fcc | (dispatch_table_101fc5558[((0xc1330969 & ~ 0xece2468) - (0xece2468 & ~ 0xc1330969) < 0x1f267bcf ? 1 : 0)])) madd (0x117046fcc & (dispatch_table_101fc5558[((0xc1330969 & ~ 0xece2468) - (0xece2468 & ~ 0xc1330969) < 0x1f267bcf ? 1 : 0)]));  /* 0x101423d40 */
    *(uint64_t *)(frame + 0x350) = ((v10_3d40 * 0xd2311daa) == 0x7f429901 ? 1 : 0);  /* 0x101423d60 */
    if (((v10_3d40 * 0xd2311daa) == 0x7f429901 ) goto L_101423d08;  /* 0x101423d70 */
    goto L_1014238f4;  /* 0x101423d70 */
    _objc_release(t_353c);  /* 0x101423d78 */
    uint64_t v8_3dc0 = (0xc5e2f5b3 & ~ 0x70012301) | (0x70012301 & ~ 0xc5e2f5b3) ^ (0xc5e2f5b3 & ~ 0xece2468) | (0xece2468 & ~ 0xc5e2f5b3) | ~ (0x70012301 | ~ 0xece2468);  /* 0x101423dc0 */
    uint64_t v8_3de8 = (0x268fc75 & ~ v8_3dc0) | (v8_3dc0 & ~ 0x268fc75) ^ (0x268fc75 & ~ t_3c08) | (t_3c08 & ~ 0x268fc75) | ~ (v8_3dc0 | ~ t_3c08);  /* 0x101423de8 */
    _objc_release(t_353c);  /* 0x101423e00 */
    *(uint64_t *)(frame + 0x2e0) = (v8_3de8 > 0x1b697a6b ? 1 : 0);  /* 0x101423e04 */
    if ((v8_3de8 > 0x1b697a6b ) goto L_101423c8c;  /* 0x101423e14 */
    goto L_101423d74;  /* 0x101423e14 */
    /* 0x101423e3c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x320) = 0x1;  /* 0x101423e68 */
    goto L_101423e7c;  /* dispatch[1] */  /* 0x101423e78 */
    /* 0x101423e88: fmov d0, d8 */
    [t_353c setLineWidth:r_3aec];  /* 0x101423e8c */
    *(uint64_t *)(frame + 0x310) = 0;  /* 0x101423eb0 */
    goto *(0x8008472c01423ed4);  /* unresolved indirect jump */  /* 0x101423ec0 */
    _objc_release(t_3c08);  /* 0x101423ec8 */
    _objc_release(t_353c);  /* 0x101423ed0 */
    _objc_release(t_3c08);  /* 0x101423f2c */
    _objc_release(t_353c);  /* 0x101423f34 */
    *(uint64_t *)(frame + 0x300) = ((0xb32259e0b9c146d8 | ~ 0xf460f6a3) - 0x26c31bd1 - 0x428be524 - 0x55eeacf2 + 0x428be524 == 0xd91752ca ? 1 : 0);  /* 0x101423f38 */
    uint64_t v8_3f40 = dispatch_table_101fc5648[((0xb32259e0b9c146d8 | ~ 0xf460f6a3) - 0x26c31bd1 - 0x428be524 - 0x55eeacf2 + 0x428be524 == 0xd91752ca ? 1 : 0)];  /* 0x101423f40 */
    goto *(v8_3f40);  /* unresolved indirect jump */  /* 0x101423f48 */
}

- (void)addArcAt:(struct /* anonymous */)addArcAt radius:(double)radius startAngle:(double)startAngle endAngle:(double)endAngle color:(unsigned int)color thickness:(double)thickness
{
    uint8_t frame[0x370];
    uint64_t r_42fc;
    uint64_t r_431c;
    uint64_t r_4554;
    uint64_t r_4718;
    uint64_t t_4304;
    uint64_t t_44d0;
    uint64_t t_44d8;
    uint64_t t_48cc;
    uint64_t t_48fc;
    uint64_t v10_438c;
    uint64_t v10_43ec;
    uint64_t v11_48a0;
    uint64_t v12_4894;
    uint64_t v14_44a8;
    uint64_t v15_4498;
    uint64_t v16_449c;
    uint64_t v16_44a4;
    uint64_t v27_41f4;
    uint64_t v8_4530;
    uint64_t v8_4850;
L_101423f4c:;
    /* 0x101423f7c: fmov d8, d5 */
    /* 0x101423f84: fmov d9, d4 */
    /* 0x101423f88: fmov d10, d3 */
    /* 0x101423f8c: fmov d11, d2 */
    /* 0x101423f90: fmov d12, d1 */
    /* 0x101423f94: fmov d13, d0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101fc5678;  /* 0x101423fa8 */
    /* 0x101423fc8: umull x9, w9, w10 */
    /* 0x101423ff4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1f0) = 0x1;  /* 0x10142400c */
    *(uint64_t *)(frame + 0x1e4) = 0x101fc5688;  /* 0x10142401c */
    *(uint64_t *)(frame + 0x1d4) = 0x101fc5698;  /* 0x101424028 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fc56a8;  /* 0x101424034 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fc56b8;  /* 0x101424040 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc56c8;  /* 0x10142404c */
    *(uint64_t *)(frame + 0x194) = 0x101fc56d8;  /* 0x101424058 */
    *(uint64_t *)(frame + 0x184) = 0x101fc56e8;  /* 0x101424064 */
    *(uint64_t *)(frame + 0x174) = 0x101fc56f8;  /* 0x101424070 */
    *(uint64_t *)(frame + 0x164) = 0x101fc5708;  /* 0x10142407c */
    *(uint64_t *)(frame + 0x154) = 0x101fc5718;  /* 0x101424088 */
    *(uint64_t *)(frame + 0x144) = 0x101fc5728;  /* 0x101424094 */
    *(uint64_t *)(frame + 0x134) = 0x101fc5738;  /* 0x1014240a0 */
    *(uint64_t *)(frame + 0x124) = 0x101fc5748;  /* 0x1014240ac */
    *(uint64_t *)(frame + 0x114) = 0x101fc5758;  /* 0x1014240b8 */
    *(uint64_t *)(frame + 0x104) = 0x101fc5768;  /* 0x1014240c4 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x1014240d0 */
    *(uint64_t *)(frame + 0xf0) = 0x283;  /* 0x1014240d8 */
    *(uint64_t *)(frame + 0xe4) = 0x101fb7d20;  /* 0x1014240dc */
    *(uint64_t *)(frame + 0xe0) = 0x283;  /* 0x1014240e0 */
    *(uint64_t *)(frame + 0xd4) = 0x101fb7d20;  /* 0x1014240e4 */
    *(uint64_t *)(frame + 0xd0) = 0x280;  /* 0x1014240ec */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x1014240f0 */
    *(uint64_t *)(frame + 0xc0) = 0x280;  /* 0x1014240f4 */
    *(uint64_t *)(frame + 0xb4) = 0x101fc5778;  /* 0x101424100 */
    *(uint64_t *)(frame + 0xa4) = 0x101fc5788;  /* 0x10142410c */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x101424110 */
    *(uint64_t *)(frame + 0x90) = 0x283;  /* 0x101424114 */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x101424118 */
    *(uint64_t *)(frame + 0x80) = 0x263;  /* 0x101424120 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x10142412c */
    *(uint64_t *)(frame + 0x70) = 0x266;  /* 0x10142413c */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x101424140 */
    *(uint64_t *)(frame + 0x60) = 0x26a;  /* 0x101424148 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10142414c */
    *(uint64_t *)(frame + 0x50) = 0x26d;  /* 0x101424154 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101424158 */
    *(uint64_t *)(frame + 0x40) = 0x270;  /* 0x101424160 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101424164 */
    *(uint64_t *)(frame + 0x30) = 0x273;  /* 0x10142416c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101424170 */
    *(uint64_t *)(frame + 0x20) = 0x277;  /* 0x101424178 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10142417c */
    *(uint64_t *)(frame + 0x10) = 0x27a;  /* 0x101424184 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101424188 */
    *(uint64_t *)(frame + 0x0) = 0x281;  /* 0x101424198 */
    goto L_1014241b8;  /* dispatch[1] */  /* 0x1014241a0 */
    [0x4008000000000253 bezierPath:addArcAt];  /* 0x1014241ac */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1014241b4 */
    uint64_t v27_41f4 = ((0x94791a67 / 0x8e1794eb) & 0x2d040c10 & 0xf42b9331 + (0x94791a67 / 0x8e1794eb) & 0x2d040c10 | 0xf42b9331 < 0x6d4763af ? 1 : 0);  /* 0x1014241f4 */
    [0x4008000000000253 bezierPath:addArcAt];  /* 0x101424200 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x101424208 */
    *(uint64_t *)(frame + 0x1e0) = v27_41f4;  /* 0x10142420c */
    goto *(dispatch_101fc5688[v27_41f4]);  /* table 101fc5688, 64 entries; first: 0x101424220, 0x1014241b8, 0x10142429c, 0x10142429c, 0x10142429c, 0x1014242f0 ... */  /* 0x10142421c */
    /* 0x10142422c: fmov d0, d13 */
    /* 0x101424230: fmov d1, d12 */
    /* 0x101424234: fmov d2, d11 */
    /* 0x101424238: fmov d3, d10 */
    /* 0x10142423c: fmov d4, d9 */
    [0 addArcWithCenter:0x1 radius:radius startAngle:startAngle endAngle:endAngle clockwise:color];  /* 0x101424244 */
    /* 0x101424264: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d0) = 0x0;  /* 0x101424288 */
    goto L_10142429c;  /* dispatch[0] */  /* 0x101424298 */
    /* 0x1014242c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1c0) = 0x1;  /* 0x1014242dc */
    goto L_1014242f0;  /* dispatch[1] */  /* 0x1014242ec */
    id r_42fc = [self dequeueShapeLayer:0x1];  /* 0x1014242fc */
    uint64_t t_4304 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_42fc);  /* 0x101424304 */
    _objc_retainAutorelease(0, @selector(dequeueShapeLayer), 0x1);  /* 0x101424310 */
    id r_431c = [0 CGPath:0x1];  /* 0x10142431c */
    /* 0x10142436c: umull x10, w10, w11 */
    uint64_t v10_438c = ((0x9ef342bd & ~ (0xbbcbcd9e & ~ 0xa8034008)) | (0xbbcbcd9e & ~ 0xa8034008) & ~ 0x9ef342bd >> 0x3a + 0x4b8c636 > 0x2f59f8e ? 1 : 0);  /* 0x10142438c */
    *(uint64_t *)(frame + 0x1b0) = v10_438c;  /* 0x101424390 */
    goto *(dispatch_101fc56b8[v10_438c]);  /* table 101fc56b8, 64 entries; first: 0x1014243a4, 0x1014243a4, 0x1014243f8, 0x1014243a4, 0x10142447c, 0x10142447c ... */  /* 0x1014243a0 */
    *(uint64_t *)(frame + 0x1a0) = ((0xb343c9e7 & ~ 0xd62f58f63f1019c0) | (0xd62f58f63f1019c0 & ~ 0xb343c9e7) > 0xa5007206 ? 1 : 0);  /* 0x1014243e4 */
    uint64_t v10_43ec = dispatch_table_101fc56c8[((0xb343c9e7 & ~ 0xd62f58f63f1019c0) | (0xd62f58f63f1019c0 & ~ 0xb343c9e7) > 0xa5007206 ? 1 : 0)];  /* 0x1014243ec */
    goto *(v10_43ec);  /* unresolved indirect jump */  /* 0x1014243f4 */
    [t_4304 setPath:r_431c];  /* 0x101424404 */
    *(uint64_t *)(frame + 0x190) = ((0xaa6cd359 / 0x6a83b9a6) + 0xfdebd21c ^ 0x4008048d | 0x2ed37a32 != 0x8655da2d ? 1 : 0);  /* 0x101424460 */
    uint64_t v15_4498 = 0x9267a948 & ~ (0x5154c375 & ~ (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5) | (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5 & ~ 0x5154c375;  /* 0x101424498 */
    uint64_t v16_449c = (0x5154c375 & ~ (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5) | (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5 & ~ 0x5154c375 & ~ 0x9267a948;  /* 0x10142449c */
    uint64_t v16_44a4 = (0x5154c375 & ~ (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5) | (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5 & ~ 0x5154c375 & 0x9267a948;  /* 0x1014244a4 */
    uint64_t v14_44a8 = (0x5154c375 & ~ (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5) | (0x962b2c3d / 0x58782d3b) + 0xd67b7ef5 & ~ 0x5154c375 | 0x9267a948;  /* 0x1014244a8 */
    *(uint64_t *)(frame + 0x180) = ((v14_44a8 madd v16_44a4) > 0x584d0d1c ? 1 : 0);  /* 0x1014244b8 */
    if (((v14_44a8 madd v16_44a4) > 0x584d0d1c ) goto L_1014244cc;  /* 0x1014244c8 */
    goto L_10142447c;  /* 0x1014244c8 */
    uint64_t t_44d0 = sub_1014223ac(addArcAt, @selector(setPath:), r_431c, radius, startAngle, endAngle);  /* 0x1014244d0 */
    uint64_t t_44d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_44d0);  /* 0x1014244d8 */
    *(uint64_t *)(frame + 0x170) = ((0x1bb6457d & ~ 0x9e8d8fce) & ~ (0x9e8d8fce & ~ 0x1bb6457d) & 0x88048017 | ~ 0xac078057 != 0x9d0f24de ? 1 : 0);  /* 0x101424528 */
    uint64_t v8_4530 = dispatch_table_101fc56f8[((0x1bb6457d & ~ 0x9e8d8fce) & ~ (0x9e8d8fce & ~ 0x1bb6457d) & 0x88048017 | ~ 0xac078057 != 0x9d0f24de ? 1 : 0)];  /* 0x101424530 */
    goto *(v8_4530);  /* unresolved indirect jump */  /* 0x101424538 */
L_101424540:;
    goto L_1014248f0;  /* 0x101424544 */
L_101424548:;
    id r_4554 = [t_4304 setStrokeColor:r_431c];  /* 0x101424554 */
    _objc_release(t_44d8);  /* 0x10142455c */
    /* 0x101424560: fmov d0, #0.50000000 */
    /* 0x101424564: fmaxnm d0, d8, d0 */
    [t_4304 setLineWidth:r_431c];  /* 0x101424574 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1014245e4 */
    goto L_1014245f8;  /* dispatch[0] */  /* 0x1014245f4 */
    *(uint64_t *)(frame + 0x120) = 0x0;  /* 0x101424620 */
    goto L_101424634;  /* dispatch[0] */  /* 0x101424630 */
    [t_4304 setLineCap:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf48))];  /* 0x10142464c */
    /* 0x10142467c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x110) = 0x0;  /* 0x1014246ac */
    goto L_1014247d0;  /* dispatch[0] */  /* 0x1014246bc */
    *(uint64_t *)(frame + 0xb0) = 0;  /* 0x1014246cc */
    goto *(0x800836a801424908);  /* unresolved indirect jump */  /* 0x1014246dc */
    return 0;  /* 0x101424708 */
    id r_4718 = [0x206665df CGColor:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf48))];  /* 0x101424718 */
    *(uint64_t *)(frame + 0x350) = 0x0;  /* 0x101424794 */
    goto L_10142485c;  /* dispatch[0] */  /* 0x1014247a4 */
    _objc_release(0x206665df);  /* 0x1014247b0 */
    *(uint64_t *)(frame + 0x2b0) = 0;  /* 0x1014247bc */
    goto *(0x800836a801424908);  /* unresolved indirect jump */  /* 0x1014247cc */
    _objc_release(t_4304);  /* 0x1014247d4 */
    _objc_release(0);  /* 0x1014247dc */
    /* 0x101424818: umull x9, w8, w9 */
    _objc_release(t_4304);  /* 0x10142483c */
    _objc_release(0);  /* 0x101424844 */
    *(uint64_t *)(frame + 0x300) = (0x69da37be < (0xe07775ff & ~ 0xe05575f8) | ~ r_4718 | ~ (r_4718 | ~ (0xe07775ff & ~ 0xe05575f8)) - 0x0 + 0x0 ? 1 : 0);  /* 0x101424848 */
    uint64_t v8_4850 = dispatch_table_101fc5768[(0x69da37be < (0xe07775ff & ~ 0xe05575f8) | ~ r_4718 | ~ (r_4718 | ~ (0xe07775ff & ~ 0xe05575f8)) - 0x0 + 0x0 ? 1 : 0)];  /* 0x101424850 */
    goto *(v8_4850);  /* unresolved indirect jump */  /* 0x101424858 */
    uint64_t v12_4894 = (v8_4850 - 0x7ef796fa) - 0x69da37be + v8_4850 | 0x836bde42 | ~ 0x64abab52 * (v8_4850 - 0x7ef796fa) - 0x69da37be + v8_4850 | 0x836bde42 & ~ 0x64abab52;  /* 0x101424894 */
    uint64_t v11_48a0 = (v8_4850 - 0x7ef796fa) - 0x69da37be + v8_4850 | 0x836bde42 | 0x64abab52 madd (v8_4850 - 0x7ef796fa) - 0x69da37be + v8_4850 | 0x836bde42 & 0x64abab52;  /* 0x1014248a0 */
    *(uint64_t *)(frame + 0x340) = (v11_48a0 < 0x52e9bd9b ? 1 : 0);  /* 0x1014248b4 */
    if ((v11_48a0 < 0x52e9bd9b ) goto L_10142485c;  /* 0x1014248c4 */
    goto L_101424548;  /* 0x1014248c4 */
    uint64_t t_48cc = (uint64_t)_objc_retainAutorelease(0x206665df, @selector(CGColor), r_4718);  /* 0x1014248cc */
    _objc_retainAutorelease(0x206665df, @selector(CGColor), r_4718);  /* 0x1014248d4 */
    *(uint64_t *)(frame + 0x360) = 0x1;  /* 0x1014248dc */
    goto *(0x800836a80142470c);  /* unresolved indirect jump */  /* 0x1014248ec */
L_1014248f0:;
    _objc_release(0);  /* 0x1014248f4 */
    uint64_t t_48fc = (uint64_t)__Unwind_Resume(r_4718, @selector(CGColor), r_4718);  /* 0x1014248fc */
    _objc_release(t_4304);  /* 0x101424904 */
    _objc_release(t_4304);  /* 0x10142494c */
    *(uint64_t *)(frame + 0x2a0) = ((0x400acfc | ~ (0x85e740db | ~ 0x206665df)) > 0x4dd64223 ? 1 : 0);  /* 0x101424950 */
    if (((0x400acfc | ~ (0x85e740db | ~ 0x206665df)) > 0x4dd64223 ) goto L_101424900;  /* 0x101424960 */
    goto L_1014248f0;  /* 0x101424960 */
}

- (void)addText:(id)addText position:(struct /* anonymous */)position fontSize:(double)fontSize color:(unsigned int)color
{
    uint8_t frame[0x7a0];
    uint64_t r_53a4;
    uint64_t r_55ec;
    uint64_t r_5774;
    uint64_t r_587c;
    uint64_t r_5a70;
    uint64_t r_5cc4;
    uint64_t r_63d4;
    uint64_t r_6798;
    uint64_t r_67a8;
    uint64_t r_6b70;
    uint64_t r_6de0;
    uint64_t t_55f4;
    uint64_t t_5884;
    uint64_t t_6128;
    uint64_t t_6130;
    uint64_t t_63dc;
    uint64_t t_67b0;
    uint64_t t_6b78;
    uint64_t t_6de8;
    uint64_t v10_5c48;
    uint64_t v10_6090;
    uint64_t v10_61ac;
    uint64_t v10_6570;
    uint64_t v10_6b2c;
    uint64_t v10_6e44;
    uint64_t v10_6ecc;
    uint64_t v11_57b8;
    uint64_t v11_5bac;
    uint64_t v11_5bc8;
    uint64_t v11_5bcc;
    uint64_t v11_5eac;
    uint64_t v11_6384;
    uint64_t v11_6b20;
    uint64_t v11_6ec0;
    uint64_t v12_6378;
    uint64_t v15_60f4;
    uint64_t v15_6118;
    uint64_t v8_5c54;
    uint64_t v8_5ddc;
    uint64_t v8_5dec;
    uint64_t v8_61b8;
    uint64_t v8_6480;
    uint64_t v8_64cc;
    uint64_t v8_6888;
    uint64_t v8_6a28;
    uint64_t v8_6ab0;
    uint64_t v8_6d44;
    uint64_t v8_6d8c;
    uint64_t v9_5414;
    uint64_t v9_57c4;
    uint64_t v9_5808;
    uint64_t v9_5ac8;
    uint64_t v9_5ad4;
    uint64_t v9_5f60;
    uint64_t v9_6238;
    uint64_t v9_68e8;
    uint64_t v9_6a1c;
    uint64_t v9_6aa4;
    uint64_t v9_6c84;
    uint64_t v9_6e54;
L_101424964:;
    *(uint64_t *)(frame + 0x24) = position;  /* 0x101424998 */
    /* 0x10142499c: fmov d10, d2 */
    /* 0x1014249a0: fmov d8, d1 */
    /* 0x1014249a4: fmov d9, d0 */
    *(uint64_t *)(frame + 0x28) = self;  /* 0x1014249ac */
    *(uint64_t *)(frame + 0x780) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1014249bc */
    *(uint64_t *)(frame + 0x778) = 0x101fc5798;  /* 0x1014249cc */
    *(uint64_t *)(frame + 0x774) = 0x1;  /* 0x1014249d4 */
    *(uint64_t *)(frame + 0x768) = 0x101fc57a8;  /* 0x1014249e4 */
    *(uint64_t *)(frame + 0x758) = 0x101fc57b8;  /* 0x1014249f0 */
    *(uint64_t *)(frame + 0x748) = 0x101fc57c8;  /* 0x1014249fc */
    *(uint64_t *)(frame + 0x738) = 0x101fc57d8;  /* 0x101424a08 */
    *(uint64_t *)(frame + 0x728) = 0x101fb7d20;  /* 0x101424a14 */
    *(uint64_t *)(frame + 0x724) = 0x292;  /* 0x101424a24 */
    *(uint64_t *)(frame + 0x718) = 0x101fc57e8;  /* 0x101424a28 */
    *(uint64_t *)(frame + 0x708) = 0x101fc57f8;  /* 0x101424a3c */
    *(uint64_t *)(frame + 0x6f8) = 0x101fc5808;  /* 0x101424a40 */
    *(uint64_t *)(frame + 0x6e8) = 0x101fb7d20;  /* 0x101424a44 */
    *(uint64_t *)(frame + 0x6e4) = 0x2fb;  /* 0x101424a54 */
    *(uint64_t *)(frame + 0x6d8) = 0x101fc5818;  /* 0x101424a58 */
    *(uint64_t *)(frame + 0x6c8) = 0x101fc5828;  /* 0x101424a6c */
    *(uint64_t *)(frame + 0x6b8) = 0x101fc5838;  /* 0x101424a70 */
    *(uint64_t *)(frame + 0x6a8) = 0x101fc5848;  /* 0x101424a84 */
    *(uint64_t *)(frame + 0x698) = 0x101fc5858;  /* 0x101424a88 */
    *(uint64_t *)(frame + 0x688) = 0x101fc5868;  /* 0x101424a9c */
    *(uint64_t *)(frame + 0x678) = 0x101fc5878;  /* 0x101424aa0 */
    *(uint64_t *)(frame + 0x668) = 0x101fc5888;  /* 0x101424ab4 */
    *(uint64_t *)(frame + 0x658) = 0x101fc5898;  /* 0x101424ab8 */
    *(uint64_t *)(frame + 0x648) = 0x101fc58a8;  /* 0x101424acc */
    *(uint64_t *)(frame + 0x638) = 0x101fc58b8;  /* 0x101424ad0 */
    *(uint64_t *)(frame + 0x628) = 0x101fc58c8;  /* 0x101424ae4 */
    *(uint64_t *)(frame + 0x618) = 0x101fc58d8;  /* 0x101424ae8 */
    *(uint64_t *)(frame + 0x608) = 0x101fc58e8;  /* 0x101424afc */
    *(uint64_t *)(frame + 0x5f8) = 0x101fc58f8;  /* 0x101424b00 */
    *(uint64_t *)(frame + 0x5e8) = 0x101fc5908;  /* 0x101424b14 */
    *(uint64_t *)(frame + 0x5d8) = 0x101fc5918;  /* 0x101424b18 */
    *(uint64_t *)(frame + 0x5c8) = 0x101fc5928;  /* 0x101424b24 */
    *(uint64_t *)(frame + 0x5b8) = 0x101fb7d20;  /* 0x101424b30 */
    *(uint64_t *)(frame + 0x5b4) = 0x2b0;  /* 0x101424b38 */
    *(uint64_t *)(frame + 0x5a8) = 0x101fc5938;  /* 0x101424b44 */
    *(uint64_t *)(frame + 0x598) = 0x101fc5948;  /* 0x101424b50 */
    *(uint64_t *)(frame + 0x588) = 0x101fc5958;  /* 0x101424b5c */
    *(uint64_t *)(frame + 0x578) = 0x101fc5968;  /* 0x101424b68 */
    *(uint64_t *)(frame + 0x568) = 0x101fc5978;  /* 0x101424b74 */
    *(uint64_t *)(frame + 0x558) = 0x101fc5988;  /* 0x101424b80 */
    *(uint64_t *)(frame + 0x548) = 0x101fc5998;  /* 0x101424b8c */
    *(uint64_t *)(frame + 0x538) = 0x101fb7d20;  /* 0x101424b90 */
    *(uint64_t *)(frame + 0x534) = 0x2bd;  /* 0x101424b98 */
    *(uint64_t *)(frame + 0x528) = 0x101fc59a8;  /* 0x101424ba4 */
    *(uint64_t *)(frame + 0x518) = 0x101fc59b8;  /* 0x101424bb0 */
    *(uint64_t *)(frame + 0x508) = 0x101fb7d20;  /* 0x101424bb4 */
    *(uint64_t *)(frame + 0x504) = 0x2bd;  /* 0x101424bc0 */
    *(uint64_t *)(frame + 0x4f8) = 0x101fc59c8;  /* 0x101424bc4 */
    *(uint64_t *)(frame + 0x4e8) = 0x101fc59d8;  /* 0x101424bd8 */
    *(uint64_t *)(frame + 0x4d8) = 0x101fc59e8;  /* 0x101424bdc */
    *(uint64_t *)(frame + 0x4c8) = 0x101fc59f8;  /* 0x101424bf0 */
    *(uint64_t *)(frame + 0x4b8) = 0x101fc5a08;  /* 0x101424bf4 */
    *(uint64_t *)(frame + 0x4a8) = 0x101fc5a18;  /* 0x101424c08 */
    *(uint64_t *)(frame + 0x498) = 0x101fc5a28;  /* 0x101424c0c */
    *(uint64_t *)(frame + 0x488) = 0x101fc5a38;  /* 0x101424c18 */
    *(uint64_t *)(frame + 0x478) = 0x101fb7d20;  /* 0x101424c1c */
    *(uint64_t *)(frame + 0x474) = 0x2d8;  /* 0x101424c24 */
    *(uint64_t *)(frame + 0x468) = 0x101fb7d20;  /* 0x101424c28 */
    *(uint64_t *)(frame + 0x464) = 0x2fb;  /* 0x101424c2c */
    *(uint64_t *)(frame + 0x458) = 0x101fb7d20;  /* 0x101424c30 */
    *(uint64_t *)(frame + 0x454) = 0x2f8;  /* 0x101424c38 */
    *(uint64_t *)(frame + 0x448) = 0x101fb7d20;  /* 0x101424c3c */
    *(uint64_t *)(frame + 0x444) = 0x2f8;  /* 0x101424c40 */
    *(uint64_t *)(frame + 0x438) = 0x101fb7d20;  /* 0x101424c44 */
    *(uint64_t *)(frame + 0x434) = 0x2f8;  /* 0x101424c48 */
    *(uint64_t *)(frame + 0x428) = 0x101fb7d20;  /* 0x101424c4c */
    *(uint64_t *)(frame + 0x424) = 0x2f8;  /* 0x101424c50 */
    *(uint64_t *)(frame + 0x418) = 0x101fb7d20;  /* 0x101424c54 */
    *(uint64_t *)(frame + 0x414) = 0x2f8;  /* 0x101424c58 */
    *(uint64_t *)(frame + 0x408) = 0x101fb7d20;  /* 0x101424c5c */
    *(uint64_t *)(frame + 0x404) = 0x2d5;  /* 0x101424c64 */
    *(uint64_t *)(frame + 0x3f8) = 0x101fb7d20;  /* 0x101424c68 */
    *(uint64_t *)(frame + 0x3f4) = 0x2d5;  /* 0x101424c6c */
    *(uint64_t *)(frame + 0x3e8) = 0x101fb7d20;  /* 0x101424c70 */
    *(uint64_t *)(frame + 0x3e4) = 0x2d5;  /* 0x101424c74 */
    *(uint64_t *)(frame + 0x3d8) = 0x101fc5a48;  /* 0x101424c80 */
    *(uint64_t *)(frame + 0x3c8) = 0x101fc5a58;  /* 0x101424c8c */
    *(uint64_t *)(frame + 0x3b8) = 0x101fb7d20;  /* 0x101424c90 */
    *(uint64_t *)(frame + 0x3b4) = 0x2f8;  /* 0x101424c94 */
    *(uint64_t *)(frame + 0x3a8) = 0x101fc5a68;  /* 0x101424ca0 */
    *(uint64_t *)(frame + 0x398) = 0x101fc5a78;  /* 0x101424cac */
    *(uint64_t *)(frame + 0x388) = 0x101fc5a88;  /* 0x101424cb8 */
    *(uint64_t *)(frame + 0x378) = 0x101fc5a98;  /* 0x101424cc4 */
    *(uint64_t *)(frame + 0x368) = 0x101fc5aa8;  /* 0x101424cd0 */
    *(uint64_t *)(frame + 0x358) = 0x101fc5ab8;  /* 0x101424cdc */
    *(uint64_t *)(frame + 0x348) = 0x101fc5ac8;  /* 0x101424ce8 */
    *(uint64_t *)(frame + 0x338) = 0x101fc5ad8;  /* 0x101424cf4 */
    *(uint64_t *)(frame + 0x328) = 0x101fc5ae8;  /* 0x101424d00 */
    *(uint64_t *)(frame + 0x318) = 0x101fc5af8;  /* 0x101424d0c */
    *(uint64_t *)(frame + 0x308) = 0x101fc5b08;  /* 0x101424d18 */
    *(uint64_t *)(frame + 0x2f8) = 0x101fc5b18;  /* 0x101424d24 */
    *(uint64_t *)(frame + 0x2e8) = 0x101fc5b28;  /* 0x101424d30 */
    *(uint64_t *)(frame + 0x2d8) = 0x101fc5b38;  /* 0x101424d3c */
    *(uint64_t *)(frame + 0x2c8) = 0x101fc5b48;  /* 0x101424d48 */
    *(uint64_t *)(frame + 0x2b8) = 0x101fc5b58;  /* 0x101424d54 */
    *(uint64_t *)(frame + 0x2a8) = 0x101fc5b68;  /* 0x101424d60 */
    *(uint64_t *)(frame + 0x298) = 0x101fc5b78;  /* 0x101424d6c */
    *(uint64_t *)(frame + 0x288) = 0x101fc5b88;  /* 0x101424d78 */
    *(uint64_t *)(frame + 0x278) = 0x101fc5b98;  /* 0x101424d84 */
    *(uint64_t *)(frame + 0x268) = 0x101fb7d20;  /* 0x101424d88 */
    *(uint64_t *)(frame + 0x264) = 0x2f6;  /* 0x101424d90 */
    *(uint64_t *)(frame + 0x258) = 0x101fb7d20;  /* 0x101424d94 */
    *(uint64_t *)(frame + 0x254) = 0x2f8;  /* 0x101424da0 */
    *(uint64_t *)(frame + 0x248) = 0x101fc5ba8;  /* 0x101424da4 */
    *(uint64_t *)(frame + 0x238) = 0x101fc5bb8;  /* 0x101424db0 */
    *(uint64_t *)(frame + 0x228) = 0x101fb7d20;  /* 0x101424db4 */
    *(uint64_t *)(frame + 0x224) = 0x2fb;  /* 0x101424db8 */
    *(uint64_t *)(frame + 0x218) = 0x101fb7d20;  /* 0x101424dbc */
    *(uint64_t *)(frame + 0x214) = 0x28d;  /* 0x101424dc4 */
    *(uint64_t *)(frame + 0x208) = 0x101fb7d20;  /* 0x101424dc8 */
    *(uint64_t *)(frame + 0x204) = 0x290;  /* 0x101424dd0 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fb7d20;  /* 0x101424dd4 */
    *(uint64_t *)(frame + 0x1f4) = 0x293;  /* 0x101424ddc */
    *(uint64_t *)(frame + 0x1e8) = 0x101fb7d20;  /* 0x101424de0 */
    *(uint64_t *)(frame + 0x1e4) = 0x298;  /* 0x101424de8 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fb7d20;  /* 0x101424dec */
    *(uint64_t *)(frame + 0x1d4) = 0x29b;  /* 0x101424df4 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fb7d20;  /* 0x101424df8 */
    *(uint64_t *)(frame + 0x1c4) = 0x29e;  /* 0x101424e00 */
    *(uint64_t *)(frame + 0x1b8) = 0x101fb7d20;  /* 0x101424e04 */
    *(uint64_t *)(frame + 0x1b4) = 0x2a1;  /* 0x101424e0c */
    *(uint64_t *)(frame + 0x1a8) = 0x101fb7d20;  /* 0x101424e10 */
    *(uint64_t *)(frame + 0x1a4) = 0x2a4;  /* 0x101424e18 */
    *(uint64_t *)(frame + 0x198) = 0x101fb7d20;  /* 0x101424e1c */
    *(uint64_t *)(frame + 0x194) = 0x2a7;  /* 0x101424e24 */
    *(uint64_t *)(frame + 0x188) = 0x101fb7d20;  /* 0x101424e28 */
    *(uint64_t *)(frame + 0x184) = 0x2ab;  /* 0x101424e30 */
    *(uint64_t *)(frame + 0x178) = 0x101fb7d20;  /* 0x101424e34 */
    *(uint64_t *)(frame + 0x174) = 0x2ae;  /* 0x101424e3c */
    *(uint64_t *)(frame + 0x168) = 0x101fb7d20;  /* 0x101424e40 */
    *(uint64_t *)(frame + 0x164) = 0x2b1;  /* 0x101424e48 */
    *(uint64_t *)(frame + 0x158) = 0x101fb7d20;  /* 0x101424e4c */
    *(uint64_t *)(frame + 0x154) = 0x2b5;  /* 0x101424e54 */
    *(uint64_t *)(frame + 0x148) = 0x101fb7d20;  /* 0x101424e58 */
    *(uint64_t *)(frame + 0x144) = 0x2b8;  /* 0x101424e60 */
    *(uint64_t *)(frame + 0x138) = 0x101fb7d20;  /* 0x101424e64 */
    *(uint64_t *)(frame + 0x134) = 0x2bb;  /* 0x101424e6c */
    *(uint64_t *)(frame + 0x128) = 0x101fb7d20;  /* 0x101424e70 */
    *(uint64_t *)(frame + 0x124) = 0x2be;  /* 0x101424e78 */
    *(uint64_t *)(frame + 0x118) = 0x101fb7d20;  /* 0x101424e7c */
    *(uint64_t *)(frame + 0x114) = 0x2c2;  /* 0x101424e84 */
    *(uint64_t *)(frame + 0x108) = 0x101fb7d20;  /* 0x101424e88 */
    *(uint64_t *)(frame + 0x104) = 0x2c6;  /* 0x101424e90 */
    *(uint64_t *)(frame + 0xf8) = 0x101fb7d20;  /* 0x101424e94 */
    *(uint64_t *)(frame + 0xf4) = 0x2c9;  /* 0x101424e9c */
    *(uint64_t *)(frame + 0xe8) = 0x101fb7d20;  /* 0x101424ea0 */
    *(uint64_t *)(frame + 0xe4) = 0x2d6;  /* 0x101424ea8 */
    *(uint64_t *)(frame + 0xd8) = 0x101fb7d20;  /* 0x101424eac */
    *(uint64_t *)(frame + 0xd4) = 0x2d9;  /* 0x101424eb4 */
    *(uint64_t *)(frame + 0xc8) = 0x101fb7d20;  /* 0x101424eb8 */
    *(uint64_t *)(frame + 0xc4) = 0x2dc;  /* 0x101424ec0 */
    *(uint64_t *)(frame + 0xb8) = 0x101fb7d20;  /* 0x101424ec4 */
    *(uint64_t *)(frame + 0xb4) = 0x2df;  /* 0x101424ecc */
    *(uint64_t *)(frame + 0xa8) = 0x101fb7d20;  /* 0x101424ed0 */
    *(uint64_t *)(frame + 0xa4) = 0x2e2;  /* 0x101424ed8 */
    *(uint64_t *)(frame + 0x98) = 0x101fb7d20;  /* 0x101424edc */
    *(uint64_t *)(frame + 0x94) = 0x2e5;  /* 0x101424ee4 */
    *(uint64_t *)(frame + 0x88) = 0x101fb7d20;  /* 0x101424ee8 */
    *(uint64_t *)(frame + 0x84) = 0x2e8;  /* 0x101424ef0 */
    *(uint64_t *)(frame + 0x78) = 0x101fb7d20;  /* 0x101424ef4 */
    *(uint64_t *)(frame + 0x74) = 0x2eb;  /* 0x101424efc */
    *(uint64_t *)(frame + 0x68) = 0x101fb7d20;  /* 0x101424f00 */
    *(uint64_t *)(frame + 0x64) = 0x2ee;  /* 0x101424f08 */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x101424f0c */
    *(uint64_t *)(frame + 0x54) = 0x2f1;  /* 0x101424f14 */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x101424f18 */
    *(uint64_t *)(frame + 0x44) = 0x2f4;  /* 0x101424f20 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x101424f24 */
    *(uint64_t *)(frame + 0x34) = 0x2f9;  /* 0x101424f34 */
    goto *(0x8008d3ed01424f44);  /* unresolved indirect jump */  /* 0x101424f3c */
    *(uint64_t *)(frame + 0x764) = 0x0;  /* 0x101424f90 */
    goto L_101424fa4;  /* dispatch[0] */  /* 0x101424fa0 */
    *(uint64_t *)(frame + 0x754) = ((*(uint32_t *)(0x1020f5214)) == 0x0 ? 1 : 0);  /* 0x101424fac */
    if (((*(uint32_t *)(0x1020f5214)) == 0x0 ) goto L_101424fc0;  /* 0x101424fbc */
    goto L_101425294;  /* 0x101424fbc */
    /* 0x101424fec: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x744) = 0x1;  /* 0x101425010 */
    goto L_101425144;  /* dispatch[1] */  /* 0x101425030 */
    *(uint8_t *)(0x101fb1d2e) = 0xbd & (0x4e | ~ 0x1c);  /* 0x101425050 */
    *(uint8_t *)(0x101fb1d2e + 0x1) = 0x61;  /* 0x10142505c */
    *(uint8_t *)(0x101fb1d2e + 0x2) = 0x97;  /* 0x101425078 */
    *(uint8_t *)(0x101fb1d2e + 0x3) = 0x64;  /* 0x101425088 */
    *(uint8_t *)(0x101fb1d2e + 0x4) = 0x68;  /* 0x101425098 */
    *(uint8_t *)(0x101fb1d2e + 0x5) = (0xa & ~ 0x6b) | 0x61;  /* 0x1014250b4 */
    *(uint8_t *)(0x101fb1d2e + 0x6) = 0x6e;  /* 0x1014250c4 */
    *(uint8_t *)(0x101fb1d2e + 0x7) = 0xe6;  /* 0x1014250dc */
    /* 0x1014250e8: bfxil w13, w12, #0, #6 */
    *(uint8_t *)(0x101fb1d2e + 0x8) = 0xed;  /* 0x1014250ec */
    *(uint8_t *)(0x101fb1d2e + 0x9) = 0xeeeeee42;  /* 0x1014250f8 */
    *(uint8_t *)(0x101fb1d2e + 0xa) = 0x6f;  /* 0x101425108 */
    *(uint8_t *)(0x101fb1d2e + 0xb) = 0x6d;  /* 0x101425120 */
    *(uint8_t *)(0x101fb1d2e + 0xc) = 0x64;  /* 0x101425134 */
    *(uint8_t *)(0x101fb1d2e + 0xd) = 0x0;  /* 0x101425140 */
    /* 0x10142516c: umull x12, w12, w14 */
    *(uint8_t *)(0x101fb1d2e) = (0x4e & ~ 0x1c) | 0x10;  /* 0x101425198 */
    *(uint8_t *)(0x101fb1d2e + 0x1) = 0x61;  /* 0x1014251a4 */
    *(uint8_t *)(0x101fb1d2e + 0x2) = 0xffffff6a;  /* 0x1014251b0 */
    *(uint8_t *)(0x101fb1d2e + 0x3) = 0x64;  /* 0x1014251c0 */
    *(uint8_t *)(0x101fb1d2e + 0x4) = 0x68;  /* 0x1014251d0 */
    *(uint8_t *)(0x101fb1d2e + 0x5) = 0x61;  /* 0x1014251e0 */
    *(uint8_t *)(0x101fb1d2e + 0x6) = 0x6e;  /* 0x1014251f0 */
    *(uint8_t *)(0x101fb1d2e + 0x7) = 0xffffff69;  /* 0x1014251fc */
    *(uint8_t *)(0x101fb1d2e + 0x8) = 0x2d;  /* 0x101425208 */
    *(uint8_t *)(0x101fb1d2e + 0x9) = 0xac;  /* 0x101425224 */
    *(uint8_t *)(0x101fb1d2e + 0xa) = 0x10 | (0xae & ~ 0x3e);  /* 0x101425244 */
    *(uint8_t *)(0x101fb1d2e + 0xb) = 0x6c;  /* 0x101425254 */
    *(uint8_t *)(0x101fb1d2e + 0xc) = 0x24;  /* 0x10142526c */
    *(uint8_t *)(0x101fb1d2e + 0xd) = 0x0;  /* 0x10142527c */
    *(uint64_t *)(frame + 0x734) = 0x0;  /* 0x101425280 */
    goto L_101425294;  /* dispatch[0] */  /* 0x101425290 */
    /* 0x1014252c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x714) = 0x0;  /* 0x1014252e8 */
    goto L_10142531c;  /* dispatch[0] */  /* 0x1014252f8 */
    *(uint64_t *)(0x1020f5214) = 0x1;  /* 0x101425300 */
    _objc_retain(addText);  /* 0x101425318 */
    /* 0x10142534c: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f5214) = 0x1;  /* 0x101425368 */
    _objc_retain(addText);  /* 0x101425380 */
    *(uint64_t *)(frame + 0x704) = 0x1;  /* 0x101425384 */
    goto L_101425398;  /* dispatch[1] */  /* 0x101425394 */
    id r_53a4 = [addText length:addText];  /* 0x1014253a4 */
    *(uint64_t *)(frame + 0x6f4) = (r_53a4 == 0x0 ? 1 : 0);  /* 0x1014253b0 */
    if ((r_53a4 == 0x0 ) goto L_1014258fc;  /* 0x1014253c0 */
    goto L_1014253c4;  /* 0x1014253c0 */
    uint64_t v9_5414 = (0xd05e02e7 | ~ (0x6ecd5b7 | ~ 0xaab17748)) madd (0xd05e02e7 & ~ (0x6ecd5b7 | ~ 0xaab17748)) + (0xc0c72344 | ~ (0xd05e02e7 | ~ (0x6ecd5b7 | ~ 0xaab17748)) madd (0xd05e02e7 & ~ (0x6ecd5b7 | ~ 0xaab17748)));  /* 0x101425414 */
    *(uint64_t *)(frame + 0x6d4) = ((v9_5414 + 0x1) & 0x21744efe + (v9_5414 + 0x1) | 0x21744efe > 0x703382e9 ? 1 : 0);  /* 0x101425440 */
    if (((v9_5414 + 0x1) & 0x21744efe + (v9_5414 + 0x1) | 0x21744efe > 0x703382e9 ) goto L_1014261f0;  /* 0x101425450 */
    goto L_1014261f0;  /* 0x101425450 */
    goto L_1014258f4;  /* 0x101425458 */
L_10142545c:;
    *(uint64_t *)(frame + 0x244) = 0x1;  /* 0x1014254c0 */
    goto L_101426a60;  /* dispatch[1] */  /* 0x1014254d0 */
L_1014254d4:;
    _objc_release(0x50bc06f6);  /* 0x1014254dc */
    goto L_101426830;  /* 0x1014254e0 */
L_1014254e4:;
    /* 0x101425520: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x4f4) = 0x0;  /* 0x101425538 */
    goto L_101425568;  /* dispatch[0] */  /* 0x101425550 */
    _objc_release(addText);  /* 0x101425558 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000);  /* 0x101425560 */
    _objc_release(addText);  /* 0x1014255a8 */
    *(uint64_t *)((frame + 0x0) - 0x10 - 0x10 - 0x10) = *(uint64_t *)(0x101930000);  /* 0x1014255b0 */
    *(uint64_t *)(frame + 0x4e4) = 0x1;  /* 0x1014255c0 */
    goto L_1014255d4;  /* dispatch[1] */  /* 0x1014255d0 */
    id r_55ec = [0x4008000000000212 dictionaryWithObjects:0x50bc06f6 forKeys:(frame + 0x0) - 0x10 - 0x10 - 0x10 count:0x1];  /* 0x1014255ec */
    uint64_t t_55f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_55ec);  /* 0x1014255f4 */
    [addText sizeWithAttributes:t_55f4];  /* 0x10142560c */
    /* 0x101425610: fmov d11, d0 */
    /* 0x101425614: fmov d12, d1 */
    /* 0x10142565c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x4d4) = 0x0;  /* 0x10142567c */
    goto L_101426718;  /* dispatch[0] */  /* 0x10142568c */
    goto L_1014254d4;  /* 0x101425690 */
L_101425694:;
    *(uint64_t *)(frame + 0x574) = 0x1;  /* 0x1014256ec */
    goto L_101426afc;  /* dispatch[1] */  /* 0x1014256fc */
    [0x1020f5214 bounds:t_55f4];  /* 0x10142570c */
    /* 0x101425710: fmov d11, d2 */
    /* 0x101425714: fmov d12, d3 */
    *(uint64_t *)(frame + 0x674) = 0x0;  /* 0x10142574c */
    goto L_101426e7c;  /* dispatch[0] */  /* 0x10142575c */
L_101425760:;
    goto L_10142545c;  /* 0x101425764 */
L_101425768:;
    id r_5774 = [0 class:t_55f4];  /* 0x101425774 */
    uint64_t v11_57b8 = (0x980d61e1 | ~ 0xd033f761) | ~ (0xd033f761 | ~ 0x980d61e1) | ~ 0x4d0d5f98 * (0x980d61e1 | ~ 0xd033f761) | ~ (0xd033f761 | ~ 0x980d61e1) & ~ 0x4d0d5f98;  /* 0x1014257b8 */
    uint64_t v9_57c4 = (0x980d61e1 | ~ 0xd033f761) | ~ (0xd033f761 | ~ 0x980d61e1) | 0x4d0d5f98 madd (0x980d61e1 | ~ 0xd033f761) | ~ (0xd033f761 | ~ 0x980d61e1) & 0x4d0d5f98;  /* 0x1014257c4 */
    *(uint64_t *)(frame + 0x6b4) = ((v9_57c4 | ~ 0x1910f1c9) + 0xfb94402c - (0xfb94402c & ~ (v9_57c4 | ~ 0x1910f1c9)) != 0xca2d712c ? 1 : 0);  /* 0x101425800 */
    uint64_t v9_5808 = dispatch_table_101fc5838[((v9_57c4 | ~ 0x1910f1c9) + 0xfb94402c - (0xfb94402c & ~ (v9_57c4 | ~ 0x1910f1c9)) != 0xca2d712c ? 1 : 0)];  /* 0x101425808 */
    goto *(v9_5808);  /* unresolved indirect jump */  /* 0x101425810 */
    *(uint64_t *)(frame + 0x6a4) = 0x0;  /* 0x10142585c */
    goto L_101425814;  /* dispatch[0] */  /* 0x10142586c */
    id r_587c = [self dequeueLayerOfClass:r_5774];  /* 0x10142587c */
    uint64_t t_5884 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_587c);  /* 0x101425884 */
    /* 0x1014258c8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x694) = 0x1;  /* 0x1014258e0 */
    goto L_101425eb8;  /* dispatch[1] */  /* 0x1014258f0 */
L_1014258f4:;
    goto L_101426aec;  /* 0x1014258f8 */
L_1014258fc:;
    _objc_release(addText);  /* 0x101425900 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101425948;  /* 0x101425918 */
L_10142591c:;
    return 0;  /* 0x101425944 */
L_101425948:;
    ___stack_chk_fail(0, @selector(dequeueLayerOfClass:), r_5774);  /* 0x101425948 */
    goto L_101425760;  /* 0x10142594c */
L_101425950:;
    [t_5884 setWrapped:0x0];  /* 0x101425960 */
    /* 0x1014259b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x284) = ((0x1296f54ced398f1f & ~ 0x1296f54ce131021f) >> 0x3d < 0x2d1bf6de ? 1 : 0);  /* 0x1014259c8 */
    if (((0x1296f54ced398f1f & ~ 0x1296f54ce131021f) >> 0x3d < 0x2d1bf6de ) goto L_101426bec;  /* 0x1014259d8 */
    goto L_101426be4;  /* 0x1014259d8 */
    _objc_retainAutorelease(0x17ef9e33, @selector(setWrapped:), 0x0);  /* 0x1014259e0 */
    /* 0x101425a18: umull x8, w8, w9 */
    /* 0x101425a30: umull x8, w8, w9 */
    _objc_retainAutorelease(0x17ef9e33, @selector(setWrapped:), 0x0);  /* 0x101425a4c */
    *(uint64_t *)(frame + 0x354) = ((t_55f4 - 0x0) >> 0x1 >> 0x3c < 0x17ea241 ? 1 : 0);  /* 0x101425a50 */
    if (((t_55f4 - 0x0) >> 0x1 >> 0x3c < 0x17ea241 ) goto L_101425a64;  /* 0x101425a60 */
    goto L_1014259e4;  /* 0x101425a60 */
    id r_5a70 = [0x17ef9e33 CGColor:0x0];  /* 0x101425a70 */
    uint64_t v9_5ac8 = (0xab4c51db & ~ 0x49875c24) << 0x1 - 0xe2cb0dff ^ 0x6b943d74 & ~ 0xdf8d7ebf * (0xab4c51db & ~ 0x49875c24) << 0x1 - 0xe2cb0dff ^ 0x9409428b & 0xdf8d7ebf;  /* 0x101425ac8 */
    uint64_t v9_5ad4 = (0xab4c51db & ~ 0x49875c24) << 0x1 - 0xe2cb0dff ^ 0x6b943d74 | 0xdf8d7ebf madd (0xab4c51db & ~ 0x49875c24) << 0x1 - 0xe2cb0dff ^ 0x6b943d74 & 0xdf8d7ebf;  /* 0x101425ad4 */
    *(uint64_t *)(frame + 0x344) = (v9_5ad4 != 0xd0a0517 ? 1 : 0);  /* 0x101425ae8 */
    if ((v9_5ad4 != 0xd0a0517 ) goto L_101426c58;  /* 0x101425af8 */
    goto L_101426c58;  /* 0x101425af8 */
    _objc_release(0x984fd377);  /* 0x101425b00 */
    _objc_release(0x984fd377);  /* 0x101425b60 */
    *(uint64_t *)(frame + 0x3c4) = 0x1;  /* 0x101425b64 */
    goto L_10142545c;  /* dispatch[1] */  /* 0x101425b74 */
    uint64_t v11_5bac = (0x2937b799 & ~ 0x3bda908c) | (0x3bda908c & ~ 0x2937b799) ^ (0x2937b799 & ~ 0x80bbaafe) | (0x80bbaafe & ~ 0x2937b799) | ~ (0x3bda908c | ~ 0x80bbaafe);  /* 0x101425bac */
    uint64_t v11_5bc8 = (v11_5bac - (0xe9f29145 | ~ 0xb9f35c6c) * (0xe9f29145 & ~ 0xb9f35c6c)) & 0x40d4c64b & ~ dispatch_table_101fc5a58[0x1] << 0x1;  /* 0x101425bc8 */
    uint64_t v11_5bcc = v11_5bc8 - (v11_5bac - (0xe9f29145 | ~ 0xb9f35c6c) * (0xe9f29145 & ~ 0xb9f35c6c)) & 0x40d4c64b ^ dispatch_table_101fc5a58[0x1];  /* 0x101425bcc */
    *(uint64_t *)(frame + 0x4a4) = (v11_5bcc == 0x3efbb3da ? 1 : 0);  /* 0x101425be0 */
    if ((v11_5bcc == 0x3efbb3da ) goto L_101425b78;  /* 0x101425bf0 */
    goto L_101425bf4;  /* 0x101425bf0 */
    [t_5884 setFont:0x1];  /* 0x101425c04 */
    uint64_t v10_5c48 = (0x43801408 | ~ (0xf7b1bd2b | ~ 0x4b82564c)) + 0x20e11292 | ~ 0x6069477d * (0x43801408 | ~ (0xf7b1bd2b | ~ 0x4b82564c)) + 0x20e11292 & ~ 0x6069477d;  /* 0x101425c48 */
    uint64_t v8_5c54 = (0x43801408 | ~ (0xf7b1bd2b | ~ 0x4b82564c)) + 0x20e11292 | 0x6069477d madd (0x43801408 | ~ (0xf7b1bd2b | ~ 0x4b82564c)) + 0x20e11292 & 0x6069477d;  /* 0x101425c54 */
    /* 0x101425c60: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x494) = ((v8_5c54 >> 0x3c) != 0xf07c17de ? 1 : 0);  /* 0x101425c78 */
    if (((v8_5c54 >> 0x3c) != 0xf07c17de ) goto L_101425c94;  /* 0x101425c88 */
    goto L_101425c8c;  /* 0x101425c88 */
    _objc_release(0x1);  /* 0x101425c90 */
    _objc_release(0x1);  /* 0x101425c98 */
    *(uint64_t *)(frame + 0x484) = 0x1;  /* 0x101425ca0 */
    goto *(0x8008d3ed01425cb4);  /* unresolved indirect jump */  /* 0x101425cb0 */
    /* 0x101425cc0: fmov d0, d10 */
    id r_5cc4 = [t_5884 setFontSize:0x1];  /* 0x101425cc4 */
    _objc_release(0x984fd377);  /* 0x101425ccc */
    goto L_101425e3c;  /* 0x101425cd0 */
L_101425cd4:;
    *(uint64_t *)(frame + 0x614) = 0;  /* 0x101425cd4 */
    goto *(dispatch_101fc58d8[0]);  /* table 101fc58d8, 64 entries; first: 0x101425ce8, 0x101425d14, 0x101425da8, 0x101425db0, 0x101425e1c, 0x101425db0 ... */  /* 0x101425ce4 */
    *(uint64_t *)(frame + 0x5d4) = 0;  /* 0x101425d00 */
    goto *(0x8008d3ed014269e8);  /* unresolved indirect jump */  /* 0x101425d10 */
    [t_5884 fontSize:0x1];  /* 0x101425d20 */
    /* 0x101425d24: fmov d13, d0 */
    *(uint64_t *)(frame + 0x604) = 0x0;  /* 0x101425d94 */
    goto L_101425da8;  /* dispatch[0] */  /* 0x101425da4 */
    _objc_release(0x984fd377);  /* 0x101425dac */
    uint64_t v8_5ddc = (0x59adb361 / 0x7a9ecfd1) & ~ 0x83b35015 << 0x1 - (0x59adb361 / 0x7a9ecfd1) ^ 0x83b35015 + (0x59adb361 / 0x7a9ecfd1) & ~ 0x83b35015 << 0x1 - (0x59adb361 / 0x7a9ecfd1) ^ 0x83b35015 ^ 0x85385cd6;  /* 0x101425ddc */
    uint64_t v8_5dec = (v8_5ddc - (0x59adb361 / 0x7a9ecfd1) & ~ 0x83b35015 << 0x1 - (0x59adb361 / 0x7a9ecfd1) ^ 0x83b35015 & ~ 0x85385cd6) | 0x45c1f0e0;  /* 0x101425dec */
    _objc_release(0x984fd377);  /* 0x101425e04 */
    *(uint64_t *)(frame + 0x5f4) = (v8_5dec == 0x6a595d9b ? 1 : 0);  /* 0x101425e08 */
    if ((v8_5dec == 0x6a595d9b ) goto L_101425db0;  /* 0x101425e18 */
    goto L_101425e1c;  /* 0x101425e18 */
    /* 0x101425e1c: fcmp d13, d10 */
    *(uint64_t *)(frame + 0x5e4) = (v8_5dec != 0x6a595d9b ? 1 : 0);  /* 0x101425e24 */
    if ((v8_5dec != 0x6a595d9b ) goto L_101426910;  /* 0x101425e34 */
    goto L_101425e38;  /* 0x101425e34 */
L_101425e3c:;
    *(uint64_t *)(frame + 0x3a4) = ((0x73384b14 & ~ 0x45a4f9d0 - 0x73384b14 + 0x369cb2c4) madd 0xd8c3cab1 | 0x1277fedc == 0x150637f1 ? 1 : 0);  /* 0x101425ea4 */
    uint64_t v11_5eac = dispatch_table_101fc5a68[((0x73384b14 & ~ 0x45a4f9d0 - 0x73384b14 + 0x369cb2c4) madd 0xd8c3cab1 | 0x1277fedc == 0x150637f1 ? 1 : 0)];  /* 0x101425eac */
    goto *(v11_5eac);  /* unresolved indirect jump */  /* 0x101425eb4 */
    /* 0x101425ed4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x684) = 0x1;  /* 0x101425f10 */
    goto L_101425700;  /* dispatch[1] */  /* 0x101425f20 */
    /* 0x101425f40: umull x9, w9, w10 */
    uint64_t v9_5f60 = (0x6e39a9f8 / 0x104a2137) >> 0x3c + 0x526f1fad & 0x95004c46 | ~ (0x6e39a9f8 / 0x104a2137) >> 0x3c + 0x526f1fad | ~ 0x95004c46;  /* 0x101425f60 */
    *(uint64_t *)(frame + 0x2b4) = (v9_5f60 > 0x27bbfe3a ? 1 : 0);  /* 0x101425f74 */
    if ((v9_5f60 > 0x27bbfe3a ) goto L_101425f24;  /* 0x101425f84 */
    goto L_101425f88;  /* 0x101425f84 */
    [t_5884 setTruncationMode:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf58))];  /* 0x101425fa0 */
    /* 0x101425fcc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2a4) = ((0xf46f5ad9 / 0x645fbca5) * 0xb741fe2d >> 0x3e | 0xcdd39434 != 0x5892ccb ? 1 : 0);  /* 0x101425ff0 */
    if (((0xf46f5ad9 / 0x645fbca5) * 0xb741fe2d >> 0x3e | 0xcdd39434 != 0x5892ccb ) goto L_101426004;  /* 0x101426000 */
    goto L_101426004;  /* 0x101426000 */
    *(uint64_t *)(frame + 0x294) = 0x1;  /* 0x101426008 */
    goto *(0x8008d3ed01425950);  /* unresolved indirect jump */  /* 0x101426018 */
    /* 0x101426028: fmov d0, d9 */
    /* 0x10142602c: fmov d1, d8 */
    /* 0x101426030: fmov d2, d11 */
    /* 0x101426034: fmov d3, d12 */
    [t_5884 setFrame:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf58))];  /* 0x101426038 */
    uint64_t v10_6090 = (0x653648c / 0xb3330abb) + 0xc818fdaa | 0xee37226 & ~ (0x653648c / 0xb3330abb) + 0xc818fdaa ^ 0xee37226 & ~ 0x3a29492a - (0x3a29492a & ~ (0x653648c / 0xb3330abb) + 0xc818fdaa | 0xee37226 & ~ (0x653648c / 0xb3330abb) + 0xc818fdaa ^ 0xee37226);  /* 0x101426090 */
    *(uint64_t *)(frame + 0x384) = (v10_6090 < 0x734deb6f ? 1 : 0);  /* 0x1014260a8 */
    uint64_t v15_60f4 = (0xf2775936 & ~ (0x1ce9cdc2 / 0xb8eab400) & 0xe78631f9) | (0x1ce9cdc2 / 0xb8eab400) & 0xe78631f9 & ~ 0xf2775936 ^ (0xf2775936 & ~ 0xd1a2ce8e) | (0xd1a2ce8e & ~ 0xf2775936);  /* 0x1014260f4 */
    /* 0x101426100: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x374) = ((v15_60f4 | ~ (0x1ce9cdc2 / 0xb8eab400) & 0xe78631f9 | ~ 0xd1a2ce8e) >> 0x3f < 0xcd874a02 ? 1 : 0);  /* 0x101426110 */
    uint64_t v15_6118 = dispatch_table_101fc5a98[((v15_60f4 | ~ (0x1ce9cdc2 / 0xb8eab400) & 0xe78631f9 | ~ 0xd1a2ce8e) >> 0x3f < 0xcd874a02 ? 1 : 0)];  /* 0x101426118 */
    goto *(v15_6118);  /* unresolved indirect jump */  /* 0x101426120 */
    uint64_t t_6128 = sub_1014223ac(position, 0xd1a2ce8e & ~ 0xf2775936, *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf58)), (frame + 0x0) - 0x10 - 0x10 - 0x10, 0x1, color);  /* 0x101426128 */
    uint64_t t_6130 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6128);  /* 0x101426130 */
    /* 0x101426164: umull x8, w8, w9 */
    uint64_t v10_61ac = (0x672a2b7 & ~ 0x0) ^ 0x495223e2 | ~ (0x0 | ~ 0x4f208155) | ~ 0xd5620caa * (0x672a2b7 & ~ 0x0) ^ 0x495223e2 | ~ (0x0 | ~ 0x4f208155) & ~ 0xd5620caa;  /* 0x1014261ac */
    uint64_t v8_61b8 = (0x672a2b7 & ~ 0x0) ^ 0x495223e2 | ~ (0x0 | ~ 0x4f208155) | 0xd5620caa madd (0x672a2b7 & ~ 0x0) ^ 0x495223e2 | ~ (0x0 | ~ 0x4f208155) & 0xd5620caa;  /* 0x1014261b8 */
    *(uint64_t *)(frame + 0x364) = (v8_61b8 < 0xb83c8ad8 ? 1 : 0);  /* 0x1014261cc */
    if ((v8_61b8 < 0xb83c8ad8 ) goto L_1014259dc;  /* 0x1014261dc */
    goto L_1014259e4;  /* 0x1014261dc */
L_1014261e8:;
    _objc_release(t_6130);  /* 0x1014261e8 */
    goto L_10142545c;  /* 0x1014261ec */
L_1014261f0:;
    uint64_t v9_6238 = ((0xffbbf2fb & ~ (dispatch_table_101fc5aa8[(v8_61b8 < 0xb83c8ad8 ? 1 : 0)]) ^ 0xffbbf2fb) ^ 0x418180c | 0xdb600362 < 0xc8f114fc ? 1 : 0);  /* 0x101426238 */
    *(uint64_t *)(frame + 0x6c4) = v9_6238;  /* 0x101426244 */
    goto *(dispatch_101fc5828[v9_6238]);  /* table 101fc5828, 64 entries; first: 0x101425768, 0x1014261f0, 0x101425814, 0x101425814, 0x101425814, 0x101425870 ... */  /* 0x101426254 */
    [0x984fd377 isEqualToString:(v8_5dec == 0x6a595d9b ? 1 : 0)];  /* 0x101426268 */
    /* 0x1014262b8: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x634) = 0x0;  /* 0x1014262d0 */
    *(uint64_t *)(frame + 0x624) = ((0x5c50d5c788a0ad2 | ~ 0x2814539e) != 0x46adf166 ? 1 : 0);  /* 0x101426328 */
    if (((0x5c50d5c788a0ad2 | ~ 0x2814539e) != 0x46adf166 ) goto L_101425cd4;  /* 0x101426338 */
    goto L_1014262ec;  /* 0x101426338 */
    goto L_1014261e8;  /* 0x101426344 */
L_101426348:;
    uint64_t v12_6378 = (0x7b4bbbb0 / 0x7a311dc) + (0xc5c2b864 & ~ (0x7b4bbbb0 / 0x7a311dc) ^ 0xc5c2b864 - 0xc5c2b864) | ~ 0x75f3579a * (0x7b4bbbb0 / 0x7a311dc) + (0xc5c2b864 & ~ (0x7b4bbbb0 / 0x7a311dc) ^ 0xc5c2b864 - 0xc5c2b864) & ~ 0x75f3579a;  /* 0x101426378 */
    uint64_t v11_6384 = (0x7b4bbbb0 / 0x7a311dc) + (0xc5c2b864 & ~ (0x7b4bbbb0 / 0x7a311dc) ^ 0xc5c2b864 - 0xc5c2b864) | 0x75f3579a madd (0x7b4bbbb0 / 0x7a311dc) + (0xc5c2b864 & ~ (0x7b4bbbb0 / 0x7a311dc) ^ 0xc5c2b864 - 0xc5c2b864) & 0x75f3579a;  /* 0x101426384 */
    *(uint64_t *)(frame + 0x594) = ((v11_6384 ^ 0x2814539e) + (v11_6384 & 0x2814539e) > 0x1197d824 ? 1 : 0);  /* 0x1014263ac */
    if (((v11_6384 ^ 0x2814539e) + (v11_6384 & 0x2814539e) > 0x1197d824 ) goto L_1014263c0;  /* 0x1014263bc */
    goto L_101426348;  /* 0x1014263bc */
    /* 0x1014263d0: fmov d0, d10 */
    id r_63d4 = [0x400800000000024b fontWithName:0x101fb1d40 size:(frame + 0x0) - 0x10 - 0x10 - 0x10];  /* 0x1014263d4 */
    uint64_t t_63dc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_63d4);  /* 0x1014263dc */
    *(uint64_t *)(frame + 0x584) = (t_63dc == 0x0 ? 1 : 0);  /* 0x1014263ec */
    if ((t_63dc == 0x0 ) goto L_101425694;  /* 0x1014263fc */
    goto L_101426400;  /* 0x1014263fc */
    *(uint64_t *)(frame + 0x554) = ((0x1890c13b & ~ 0xa1993cff7b880178) | (0xa1993cff7b880178 & ~ 0x1890c13b) + 0xafb4e962 < 0xb525903c ? 1 : 0);  /* 0x101426478 */
    uint64_t v8_6480 = dispatch_table_101fc5988[((0x1890c13b & ~ 0xa1993cff7b880178) | (0xa1993cff7b880178 & ~ 0x1890c13b) + 0xafb4e962 < 0xb525903c ? 1 : 0)];  /* 0x101426480 */
    goto *(v8_6480);  /* unresolved indirect jump */  /* 0x101426488 */
    goto L_101425760;  /* 0x10142648c */
L_101426490:;
    _objc_release(0xf90deef3);  /* 0x101426494 */
    uint64_t v8_64cc = (0x3b120766 & ~ 0x5f49ff4) | (0x5f49ff4 & ~ 0x3b120766) ^ (0x3b120766 & ~ 0x4ac80e9) | (0x4ac80e9 & ~ 0x3b120766) | ~ (0x5f49ff4 | ~ 0x4ac80e9);  /* 0x1014264cc */
    _objc_release(0xf90deef3);  /* 0x101426500 */
    *(uint64_t *)(frame + 0x314) = ((v8_64cc - 0xeaa639bf) + 0xa1a3525 & 0x3cad518f < 0xb52308a3 ? 1 : 0);  /* 0x101426504 */
    if (((v8_64cc - 0xeaa639bf) + 0xa1a3525 & 0x3cad518f < 0xb52308a3 ) goto L_101426518;  /* 0x101426514 */
    goto L_101426498;  /* 0x101426514 */
    [self contentsScale:0x101fb1d40];  /* 0x101426524 */
    uint64_t v10_6570 = (0xbe5ac95b & ~ 0xb4c3ca5e) | ~ (0xbe5ac95b | ~ 0xb4c3ca5e) + 0x9ac817f9 & 0x8c2b98fe + (0xbe5ac95b & ~ 0xb4c3ca5e) | ~ (0xbe5ac95b | ~ 0xb4c3ca5e) + 0x9ac817f9 | 0x8c2b98fe;  /* 0x101426570 */
    *(uint64_t *)(frame + 0x304) = ((v10_6570 + (v10_6570 ^ 0x3d696210)) - (v10_6570 & ~ 0x3d696210) > 0x6b1f3d42 ? 1 : 0);  /* 0x10142659c */
    if (((v10_6570 + (v10_6570 ^ 0x3d696210)) - (v10_6570 & ~ 0x3d696210) > 0x6b1f3d42 ) goto L_1014265b0;  /* 0x1014265ac */
    goto L_1014265b0;  /* 0x1014265ac */
    *(uint64_t *)(frame + 0x2f4) = ((0x3ecfc7a2 & ~ 0xf0fb98cc) & 0xaa059361 != 0x9db40854 ? 1 : 0);  /* 0x1014265e0 */
    if (((0x3ecfc7a2 & ~ 0xf0fb98cc) & 0xaa059361 != 0x9db40854 ) goto L_1014265f4;  /* 0x1014265f0 */
    goto L_1014265b0;  /* 0x1014265f0 */
    [t_5884 setContentsScale:0x101fb1d40];  /* 0x101426600 */
    /* 0x101426620: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2e4) = 0x1;  /* 0x10142666c */
    goto L_101426680;  /* dispatch[1] */  /* 0x10142667c */
    *(uint64_t *)(frame + 0x2d4) = 0;  /* 0x101426680 */
    goto *(0x8008d3ed01426694);  /* unresolved indirect jump */  /* 0x101426690 */
    [t_5884 setAlignmentMode:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf30))];  /* 0x1014266ac */
    *(uint64_t *)(frame + 0x2c4) = 0x0;  /* 0x1014266fc */
    goto L_101425f24;  /* dispatch[0] */  /* 0x10142670c */
    _objc_release(0x3b120766);  /* 0x101426714 */
    /* 0x101426738: umull x8, w8, w9 */
    _objc_release(0x3b120766);  /* 0x101426760 */
    /* 0x101426764: fmov d0, #1.25000000 */
    /* 0x101426768: fmul d0, d10, d0 */
    /* 0x10142676c: fcmp d12, d0 */
    /* 0x101426770: fcsel d13, d12, d0, gt */
    *(uint64_t *)(frame + 0x4c4) = ((0xf90deef3 & ~ 0x0) | (0x0 & ~ 0xf90deef3) < 0x7475235 ? 1 : 0);  /* 0x101426774 */
    if (((0xf90deef3 & ~ 0x0) | (0x0 & ~ 0xf90deef3) < 0x7475235 ) goto L_101426710;  /* 0x101426784 */
    goto L_101426788;  /* 0x101426784 */
    id r_6798 = [t_5884 setString:t_63dc];  /* 0x101426798 */
    id r_67a8 = [0x10193e000 fontName:t_63dc];  /* 0x1014267a8 */
    uint64_t t_67b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_67a8);  /* 0x1014267b0 */
    /* 0x1014267b8: frintp d0, d11 */
    /* 0x1014267bc: fmov d1, #4.00000000 */
    /* 0x1014267c0: fadd d11, d0, d1 */
    /* 0x1014267c4: frintp d0, d13 */
    /* 0x1014267c8: fmov d1, #2.00000000 */
    /* 0x1014267cc: fadd d12, d0, d1 */
    *(uint64_t *)(frame + 0x4b4) = ((0xb9d156e3 / 0x5773a564) - 0x7a94c1f8 == 0x2c4908f7 ? 1 : 0);  /* 0x101426818 */
    if (((0xb9d156e3 / 0x5773a564) - 0x7a94c1f8 == 0x2c4908f7 ) goto L_101425b78;  /* 0x101426828 */
    goto L_101425b78;  /* 0x101426828 */
L_101426830:;
    /* 0x101426854: umull x8, w8, w9 */
    /* 0x101426884: umull x8, w8, w9 */
    uint64_t v8_6888 = (0x72b9d43a & ~ (0x351738d9 / 0xfbf707be) >> 0x3b) | (0x351738d9 / 0xfbf707be) >> 0x3b & ~ 0x72b9d43a ^ 0x21852c0 >> 0x3c;  /* 0x101426888 */
    *(uint64_t *)(frame + 0x3d4) = (v8_6888 < 0xa638a616 ? 1 : 0);  /* 0x10142689c */
    if ((v8_6888 < 0xa638a616 ) goto L_101425b04;  /* 0x1014268ac */
    goto L_101425afc;  /* 0x1014268ac */
    /* 0x1014268cc: umull x9, w9, w10 */
    uint64_t v9_68e8 = (0x42f9ec3d & ~ (dispatch_table_101fc5a48[(v8_6888 < 0xa638a616 ? 1 : 0)])) | ~ (0x42f9ec3d | ~ (dispatch_table_101fc5a48[(v8_6888 < 0xa638a616 ? 1 : 0)]));  /* 0x1014268e8 */
    *(uint64_t *)(frame + 0x644) = (v9_68e8 > 0x536219f2 ? 1 : 0);  /* 0x1014268fc */
    if ((v9_68e8 > 0x536219f2 ) goto L_101426258;  /* 0x10142690c */
    goto L_1014268b0;  /* 0x10142690c */
    *(uint64_t *)(frame + 0x5a4) = 0x0;  /* 0x101426970 */
    goto L_101426348;  /* dispatch[0] */  /* 0x101426980 */
    /* 0x1014269a0: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x394) = 0x1;  /* 0x1014269cc */
    goto L_10142601c;  /* dispatch[1] */  /* 0x1014269dc */
    _objc_release(0x10193e000);  /* 0x1014269e4 */
    uint64_t v9_6a1c = (t_63dc & ~ 0x5da66e3c) | (0x5da66e3c & ~ t_63dc) | ~ t_67b0 & ~ 0x7a068e2e * (0x7a068e2e & (t_63dc & ~ 0x5da66e3c) | (0x5da66e3c & ~ t_63dc) | ~ t_67b0);  /* 0x101426a1c */
    uint64_t v8_6a28 = (0x7a068e2e | ~ (t_63dc & ~ 0x5da66e3c) | (0x5da66e3c & ~ t_63dc) | ~ t_67b0) madd (0x7a068e2e & ~ (t_63dc & ~ 0x5da66e3c) | (0x5da66e3c & ~ t_63dc) | ~ t_67b0);  /* 0x101426a28 */
    _objc_release(0x10193e000);  /* 0x101426a40 */
    *(uint64_t *)(frame + 0x5c4) = (v8_6a28 != 0x7865daa5 ? 1 : 0);  /* 0x101426a44 */
    if ((v8_6a28 != 0x7865daa5 ) goto L_101426910;  /* 0x101426a54 */
    goto L_1014269e0;  /* 0x101426a54 */
    _objc_release(t_5884);  /* 0x101426a5c */
    uint64_t v9_6aa4 = (t_67b0 | ~ 0x1a01fd107612a4b8 + 0x1a01fd107612a4b8) + 0x1 | ~ 0x7a068e2e * (t_67b0 | ~ 0x1a01fd107612a4b8 + 0x1a01fd107612a4b8) + 0x1 & ~ 0x7a068e2e;  /* 0x101426aa4 */
    uint64_t v8_6ab0 = (t_67b0 | ~ 0x1a01fd107612a4b8 + 0x1a01fd107612a4b8) + 0x1 | 0x7a068e2e madd (t_67b0 | ~ 0x1a01fd107612a4b8 + 0x1a01fd107612a4b8) + 0x1 & 0x7a068e2e;  /* 0x101426ab0 */
    _objc_release(t_5884);  /* 0x101426ad4 */
    *(uint64_t *)(frame + 0x234) = ((v8_6ab0 + 0x7e0c1b24) > 0xe72791e5 ? 1 : 0);  /* 0x101426ad8 */
    if (((v8_6ab0 + 0x7e0c1b24) > 0xe72791e5 ) goto L_101426a58;  /* 0x101426ae8 */
    goto L_101426aec;  /* 0x101426ae8 */
L_101426aec:;
    _objc_release(*(uint64_t *)(frame + 0x18));  /* 0x101426af0 */
    __Unwind_Resume(t_67b0, @selector(fontName), t_63dc);  /* 0x101426af8 */
    uint64_t v11_6b20 = (0x3dbe7f93 & ~ 0x53e1e10) & ~ (dispatch_table_101fc5bb8[((v8_6ab0 + 0x7e0c1b24) > 0xe72791e5 ? 1 : 0)]) * (dispatch_table_101fc5bb8[((v8_6ab0 + 0x7e0c1b24) > 0xe72791e5 ? 1 : 0)]) & ~ (0x3dbe7f93 & ~ 0x53e1e10);  /* 0x101426b20 */
    uint64_t v10_6b2c = (0x3dbe7f93 & ~ 0x53e1e10) | (dispatch_table_101fc5bb8[((v8_6ab0 + 0x7e0c1b24) > 0xe72791e5 ? 1 : 0)]) madd (0x3dbe7f93 & ~ 0x53e1e10) & (dispatch_table_101fc5bb8[((v8_6ab0 + 0x7e0c1b24) > 0xe72791e5 ? 1 : 0)]);  /* 0x101426b2c */
    *(uint64_t *)(frame + 0x564) = ((v10_6b2c | 0xe72791e5) & ~ (v10_6b2c ^ 0xe72791e5) == 0x466f6ca9 ? 1 : 0);  /* 0x101426b50 */
    if (((v10_6b2c | 0xe72791e5) & ~ (v10_6b2c ^ 0xe72791e5) == 0x466f6ca9 ) goto L_101426afc;  /* 0x101426b60 */
    goto L_101426b64;  /* 0x101426b60 */
    /* 0x101426b6c: fmov d0, d10 */
    id r_6b70 = [0x400800000000024b boldSystemFontOfSize:t_63dc];  /* 0x101426b70 */
    uint64_t t_6b78 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6b70);  /* 0x101426b78 */
    *(uint64_t *)(frame + 0x524) = ((0x177a77ea & ~ 0xb11a014c) + 0x1d358ba5 | 0xb294c71e + 0xd4c2844b < 0xf313902a ? 1 : 0);  /* 0x101426bcc */
    *(uint64_t *)(frame + 0x514) = 0;  /* 0x101426bd0 */
    goto *(0x8008d3ed014254e4);  /* unresolved indirect jump */  /* 0x101426be0 */
    _objc_release(t_5884);  /* 0x101426be8 */
    /* 0x101426c0c: umull x8, w8, w9 */
    _objc_release(t_5884);  /* 0x101426c40 */
    *(uint64_t *)(frame + 0x274) = ((0x3 | t_67b0) madd (0x3 & t_67b0) < 0xc1b636b6 ? 1 : 0);  /* 0x101426c44 */
    if (((0x3 | t_67b0) madd (0x3 & t_67b0) < 0xc1b636b6 ) goto L_101426be4;  /* 0x101426c54 */
    goto L_1014258fc;  /* 0x101426c54 */
    /* 0x101426c74: umull x9, w9, w10 */
    uint64_t v9_6c84 = (0x0 & ~ (dispatch_table_101fc5b98[((0x3 | t_67b0) madd (0x3 & t_67b0) < 0xc1b636b6 ? 1 : 0)])) - (dispatch_table_101fc5b98[((0x3 | t_67b0) madd (0x3 & t_67b0) < 0xc1b636b6 ? 1 : 0)]) & ~ 0x0;  /* 0x101426c84 */
    *(uint64_t *)(frame + 0x334) = ((v9_6c84 + 0x8db0d1ed) < 0xb6580583 ? 1 : 0);  /* 0x101426ca4 */
    if (((v9_6c84 + 0x8db0d1ed) < 0xb6580583 ) goto L_101426cb8;  /* 0x101426cb4 */
    goto L_101426c58;  /* 0x101426cb4 */
    [t_5884 setForegroundColor:t_63dc];  /* 0x101426cc4 */
    *(uint64_t *)(frame + 0x324) = ((0x23c321fb & ~ 0xb472d40e8876bc0d) | (0xb472d40e8876bc0d & ~ 0x23c321fb) != 0x1cdfd78c ? 1 : 0);  /* 0x101426d3c */
    uint64_t v8_6d44 = dispatch_table_101fc5ae8[((0x23c321fb & ~ 0xb472d40e8876bc0d) | (0xb472d40e8876bc0d & ~ 0x23c321fb) != 0x1cdfd78c ? 1 : 0)];  /* 0x101426d44 */
    goto *(v8_6d44);  /* unresolved indirect jump */  /* 0x101426d4c */
    _objc_retain(t_63dc);  /* 0x101426d54 */
    uint64_t v8_6d8c = (0x5fcca653 | ~ 0xffc2ecfe + 0xffc2ecfe) + 0x1 + (0x7a068e2e & ~ (0x5fcca653 | ~ 0xffc2ecfe + 0xffc2ecfe) + 0x1 ^ 0x7a068e2e - 0x7a068e2e);  /* 0x101426d8c */
    /* 0x101426d98: umull x8, w8, w9 */
    _objc_retain(t_63dc);  /* 0x101426db4 */
    *(uint64_t *)(frame + 0x544) = ((v8_6d8c >> 0x3d) != 0x54a2cfb1 ? 1 : 0);  /* 0x101426db8 */
    if (((v8_6d8c >> 0x3d) != 0x54a2cfb1 ) goto L_1014254e4;  /* 0x101426dcc */
    goto L_101426d50;  /* 0x101426dcc */
    goto L_101425760;  /* 0x101426dd0 */
L_101426dd4:;
    id r_6de0 = [t_5884 string:t_63dc];  /* 0x101426de0 */
    uint64_t t_6de8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6de0);  /* 0x101426de8 */
    /* 0x101426e34: umull x9, w9, w10 */
    uint64_t v10_6e44 = (0xc24a5225 & ~ 0xe7e49beb - 0xe7f91bf3) + 0x40ad3f2e - (0xc24a5225 & ~ 0xe7e49beb - 0xe7f91bf3) & 0x40ad3f2e >> 0x3d | 0x94e0aad2;  /* 0x101426e44 */
    uint64_t v9_6e54 = (v10_6e44 ^ 0x72d6fae7) | (0xc24a5225 & ~ 0xe7e49beb - 0xe7f91bf3) + 0x40ad3f2e - (0xc24a5225 & ~ 0xe7e49beb - 0xe7f91bf3) & 0x40ad3f2e >> 0x3d;  /* 0x101426e54 */
    *(uint64_t *)(frame + 0x654) = (v9_6e54 < 0xdce827c1 ? 1 : 0);  /* 0x101426e68 */
    if ((v9_6e54 < 0xdce827c1 ) goto L_1014268b0;  /* 0x101426e78 */
    goto L_1014268b0;  /* 0x101426e78 */
    /* 0x101426eac: umull x10, w10, w11 */
    uint64_t v11_6ec0 = (0x1b1ceff3d & ~ 0x1804c3f0c) >> 0x3f | ~ (dispatch_table_101fc5898[(v9_6e54 < 0xdce827c1 ? 1 : 0)]) * (0x1b1ceff3d & ~ 0x1804c3f0c) >> 0x3f & ~ (dispatch_table_101fc5898[(v9_6e54 < 0xdce827c1 ? 1 : 0)]);  /* 0x101426ec0 */
    uint64_t v10_6ecc = (0x1b1ceff3d & ~ 0x1804c3f0c) >> 0x3f | (dispatch_table_101fc5898[(v9_6e54 < 0xdce827c1 ? 1 : 0)]) madd (0x1b1ceff3d & ~ 0x1804c3f0c) >> 0x3f & (dispatch_table_101fc5898[(v9_6e54 < 0xdce827c1 ? 1 : 0)]);  /* 0x101426ecc */
    *(uint64_t *)(frame + 0x664) = (v10_6ecc < 0x4a2df18e ? 1 : 0);  /* 0x101426ee0 */
    if ((v10_6ecc < 0x4a2df18e ) goto L_101426dd4;  /* 0x101426ef0 */
    goto L_101426e7c;  /* 0x101426ef0 */
}

- (void)addImage:(id)addImage frame:(struct /* anonymous */)frame color:(unsigned int)color rounding:(double)rounding
{
    uint8_t frame[0x6b0];
    uint64_t r_7218;
    uint64_t r_73d8;
    uint64_t r_74d8;
    uint64_t r_77e0;
    uint64_t r_7b54;
    uint64_t r_7c08;
    uint64_t r_7e14;
    uint64_t t_6f58;
    uint64_t t_77e8;
    uint64_t t_77f0;
    uint64_t t_7a3c;
    uint64_t t_7c10;
    uint64_t v10_7574;
    uint64_t v10_7b1c;
    uint64_t v11_7670;
    uint64_t v11_7710;
    uint64_t v11_7778;
    uint64_t v11_77a4;
    uint64_t v11_78c8;
    uint64_t v11_7b18;
    uint64_t v11_832c;
    uint64_t v12_776c;
    uint64_t v12_800c;
    uint64_t v12_8120;
    uint64_t v12_8174;
    uint64_t v1_74c0;
    uint64_t v8_73a0;
    uint64_t v8_79dc;
    uint64_t v8_79f0;
    uint64_t v8_7ce8;
    uint64_t v8_7d40;
    uint64_t v8_81cc;
    uint64_t v8_8250;
    uint64_t v9_7284;
    uint64_t v9_7384;
    uint64_t v9_744c;
    uint64_t v9_7580;
    uint64_t v9_7de4;
    uint64_t v9_7e84;
    uint64_t v9_8080;
L_101426ef4:;
    /* 0x101426f24: fmov d8, d4 */
    /* 0x101426f2c: fmov d9, d3 */
    /* 0x101426f30: fmov d10, d2 */
    /* 0x101426f34: fmov d11, d1 */
    /* 0x101426f38: fmov d12, d0 */
    *(uint64_t *)(frame + 0x394) = 0x101fc5bc8;  /* 0x101426f50 */
    uint64_t t_6f58 = (uint64_t)_objc_retain(addImage);  /* 0x101426f58 */
    _objc_retainAutorelease(addImage, a1, addImage);  /* 0x101426f60 */
    *(uint64_t *)(frame + 0x384) = 0x101fc5bd8;  /* 0x101426f74 */
    *(uint64_t *)(frame + 0x374) = 0x101fc5be8;  /* 0x101426f80 */
    *(uint64_t *)(frame + 0x364) = 0x101fb7d20;  /* 0x101426f8c */
    *(uint64_t *)(frame + 0x360) = 0x352;  /* 0x101426f94 */
    *(uint64_t *)(frame + 0x354) = 0x101fc5bf8;  /* 0x101426fa0 */
    *(uint64_t *)(frame + 0x344) = 0x101fc5c08;  /* 0x101426fac */
    *(uint64_t *)(frame + 0x334) = 0x101fc5c18;  /* 0x101426fb8 */
    *(uint64_t *)(frame + 0x324) = 0x101fc5c28;  /* 0x101426fc4 */
    *(uint64_t *)(frame + 0x314) = 0x101fc5c38;  /* 0x101426fd0 */
    *(uint64_t *)(frame + 0x304) = 0x101fc5c48;  /* 0x101426fdc */
    *(uint64_t *)(frame + 0x2f4) = 0x101fc5c58;  /* 0x101426fe8 */
    *(uint64_t *)(frame + 0x2e4) = 0x101fc5c68;  /* 0x101426ff4 */
    *(uint64_t *)(frame + 0x2d4) = 0x101fc5c78;  /* 0x101427000 */
    *(uint64_t *)(frame + 0x2c4) = 0x101fc5c88;  /* 0x10142700c */
    *(uint64_t *)(frame + 0x2b4) = 0x101fc5c98;  /* 0x101427018 */
    *(uint64_t *)(frame + 0x2a4) = 0x101fc5ca8;  /* 0x101427024 */
    *(uint64_t *)(frame + 0x294) = 0x101fc5cb8;  /* 0x101427030 */
    *(uint64_t *)(frame + 0x284) = 0x101fc5cc8;  /* 0x10142703c */
    *(uint64_t *)(frame + 0x274) = 0x101fc5cd8;  /* 0x101427048 */
    *(uint64_t *)(frame + 0x264) = 0x101fc5ce8;  /* 0x101427054 */
    *(uint64_t *)(frame + 0x254) = 0x101fc5cf8;  /* 0x101427060 */
    *(uint64_t *)(frame + 0x244) = 0x101fc5d08;  /* 0x10142706c */
    *(uint64_t *)(frame + 0x234) = 0x101fc5d18;  /* 0x101427078 */
    *(uint64_t *)(frame + 0x224) = 0x101fc5d28;  /* 0x101427084 */
    *(uint64_t *)(frame + 0x214) = 0x101fc5d38;  /* 0x101427090 */
    *(uint64_t *)(frame + 0x204) = 0x101fc5d48;  /* 0x10142709c */
    *(uint64_t *)(frame + 0x1f4) = 0x101fc5d58;  /* 0x1014270a8 */
    *(uint64_t *)(frame + 0x1e4) = 0x101fc5d68;  /* 0x1014270b4 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fc5d78;  /* 0x1014270c0 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fc5d88;  /* 0x1014270cc */
    *(uint64_t *)(frame + 0x1b4) = 0x101fb7d20;  /* 0x1014270d0 */
    *(uint64_t *)(frame + 0x1b0) = 0x349;  /* 0x1014270d8 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fc5d98;  /* 0x1014270e4 */
    *(uint64_t *)(frame + 0x194) = 0x101fc5da8;  /* 0x1014270f0 */
    *(uint64_t *)(frame + 0x184) = 0x101fb7d20;  /* 0x1014270f4 */
    *(uint64_t *)(frame + 0x180) = 0x352;  /* 0x1014270f8 */
    *(uint64_t *)(frame + 0x174) = 0x101fb7d20;  /* 0x1014270fc */
    *(uint64_t *)(frame + 0x170) = 0x34f;  /* 0x101427104 */
    *(uint64_t *)(frame + 0x164) = 0x101fb7d20;  /* 0x101427108 */
    *(uint64_t *)(frame + 0x160) = 0x34f;  /* 0x10142710c */
    *(uint64_t *)(frame + 0x154) = 0x101fc5db8;  /* 0x101427118 */
    *(uint64_t *)(frame + 0x144) = 0x101fc5dc8;  /* 0x101427124 */
    *(uint64_t *)(frame + 0x134) = 0x101fb7d20;  /* 0x101427128 */
    *(uint64_t *)(frame + 0x130) = 0x352;  /* 0x10142712c */
    *(uint64_t *)(frame + 0x124) = 0x101fc5dd8;  /* 0x101427138 */
    *(uint64_t *)(frame + 0x114) = 0x101fc5de8;  /* 0x101427144 */
    *(uint64_t *)(frame + 0x104) = 0x101fb7d20;  /* 0x101427148 */
    *(uint64_t *)(frame + 0x100) = 0x31c;  /* 0x101427150 */
    *(uint64_t *)(frame + 0xf4) = 0x101fb7d20;  /* 0x101427154 */
    *(uint64_t *)(frame + 0xf0) = 0x320;  /* 0x10142715c */
    *(uint64_t *)(frame + 0xe4) = 0x101fb7d20;  /* 0x101427160 */
    *(uint64_t *)(frame + 0xe0) = 0x323;  /* 0x101427168 */
    *(uint64_t *)(frame + 0xd4) = 0x101fb7d20;  /* 0x10142716c */
    *(uint64_t *)(frame + 0xd0) = 0x326;  /* 0x101427174 */
    *(uint64_t *)(frame + 0xc4) = 0x101fb7d20;  /* 0x101427178 */
    *(uint64_t *)(frame + 0xc0) = 0x329;  /* 0x101427180 */
    *(uint64_t *)(frame + 0xb4) = 0x101fb7d20;  /* 0x101427184 */
    *(uint64_t *)(frame + 0xb0) = 0x32c;  /* 0x10142718c */
    *(uint64_t *)(frame + 0xa4) = 0x101fb7d20;  /* 0x101427190 */
    *(uint64_t *)(frame + 0xa0) = 0x32f;  /* 0x101427198 */
    *(uint64_t *)(frame + 0x94) = 0x101fb7d20;  /* 0x10142719c */
    *(uint64_t *)(frame + 0x90) = 0x332;  /* 0x1014271a4 */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x1014271a8 */
    *(uint64_t *)(frame + 0x80) = 0x335;  /* 0x1014271b0 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x1014271b4 */
    *(uint64_t *)(frame + 0x70) = 0x338;  /* 0x1014271bc */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x1014271c0 */
    *(uint64_t *)(frame + 0x60) = 0x33b;  /* 0x1014271c8 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x1014271cc */
    *(uint64_t *)(frame + 0x50) = 0x33e;  /* 0x1014271d4 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x1014271d8 */
    *(uint64_t *)(frame + 0x40) = 0x344;  /* 0x1014271e0 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x1014271e4 */
    *(uint64_t *)(frame + 0x30) = 0x347;  /* 0x1014271ec */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x1014271f0 */
    *(uint64_t *)(frame + 0x20) = 0x34a;  /* 0x1014271f8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x1014271fc */
    *(uint64_t *)(frame + 0x10) = 0x350;  /* 0x101427204 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101427208 */
    *(uint64_t *)(frame + 0x0) = 0x353;  /* 0x101427210 */
    id r_7218 = objc_msgSend(0, x23);  /* 0x101427218 */
    uint64_t v9_7284 = ((0xffffffff6353a23c & ~ 0x92d742d2 - 0xffffffff54d8832a) - 0x7ab4efa1 - 0x848da833 + 0x7ab4efa1 | 0x215b167f != 0x9af3494e ? 1 : 0);  /* 0x101427284 */
    *(uint64_t *)(frame + 0x390) = v9_7284;  /* 0x101427288 */
    goto *(dispatch_101fc5bc8[v9_7284]);  /* table 101fc5bc8, 64 entries; first: 0x101427dac, 0x101427dac, 0x101427a40, 0x101427dac, 0x101427a5c, 0x101427c7c ... */  /* 0x101427298 */
L_10142729c:;
    goto L_101427310;  /* 0x1014272a0 */
L_1014272a4:;
    _objc_release(x21);  /* 0x1014272a8 */
    _objc_release(x21);  /* 0x1014272f8 */
    *(uint64_t *)(frame + 0x140) = ((0xda854185 ^ frame) + (0xda854185 & frame) ^ 0xcaff9e9 < 0x3589595b ? 1 : 0);  /* 0x1014272fc */
    if (((0xda854185 ^ frame) + (0xda854185 & frame) ^ 0xcaff9e9 < 0x3589595b ) goto L_1014272ac;  /* 0x10142730c */
    goto L_101427310;  /* 0x10142730c */
L_101427310:;
    uint64_t v9_7384 = (0xd8a7315e & ~ 0x8277241c45806a7b) | (0x8277241c45806a7b & ~ 0xd8a7315e) ^ 0x27f2fa12 & 0x7e226ad9 | (0xd8a7315e & ~ 0x8277241c45806a7b) | (0x8277241c45806a7b & ~ 0xd8a7315e) ^ 0x800d0524 & ~ 0x7e226ad9;  /* 0x101427384 */
    uint64_t v8_73a0 = (v9_7384 ^ 0xc3e25d57) | ~ (0xd8a7315e & ~ 0x8277241c45806a7b) | (0x8277241c45806a7b & ~ 0xd8a7315e) ^ 0x27f2fa12 | ~ 0xbdc0378e;  /* 0x1014273a0 */
    *(uint64_t *)(frame + 0x120) = (v8_73a0 < 0x46ef4ed8 ? 1 : 0);  /* 0x1014273b4 */
    if ((v8_73a0 < 0x46ef4ed8 ) goto L_10142828c;  /* 0x1014273c4 */
    goto L_101428294;  /* 0x1014273c4 */
    id r_73d8 = objc_msgSend(addImage, ((0xda854185 ^ frame) + (0xda854185 & frame) ^ 0xcaff9e9 < 0x3589595b ? 1 : 0));  /* 0x1014273d8 */
    *(uint64_t *)(frame + 0x270) = ((0x17269950e & ~ 0x77448ca4) << 0x1 - 0x1052d19aa & 0xf98cfe58 - 0x98436cf3 - 0x6f092c3 == 0xa7a0fad2 ? 1 : 0);  /* 0x101427444 */
    uint64_t v9_744c = dispatch_table_101fc5cd8[((0x17269950e & ~ 0x77448ca4) << 0x1 - 0x1052d19aa & 0xf98cfe58 - 0x98436cf3 - 0x6f092c3 == 0xa7a0fad2 ? 1 : 0)];  /* 0x10142744c */
    goto *(v9_744c);  /* unresolved indirect jump */  /* 0x101427454 */
    /* 0x101427488: umull x9, w9, w10 */
    /* 0x1014274b8: fcmp d0, #0.0 */
    uint64_t v1_74c0 = ((0x0 & ~ 0x3319477b - 0x3319477b) > 0x8648c391 ? ((0xda854185 ^ frame) + (0xda854185 & frame) ^ 0xcaff9e9 < 0x3589595b ? 1 : 0) : @selector(contentsScale));  /* 0x1014274c0 */
    *(uint64_t *)(frame + 0x260) = ((0x0 & ~ 0x3319477b - 0x3319477b) == 0x8648c391 ? 1 : 0);  /* 0x1014274c4 */
    if (((0x0 & ~ 0x3319477b - 0x3319477b) == 0x8648c391 ) goto L_101427458;  /* 0x1014274d4 */
    goto L_1014274d8;  /* 0x1014274d4 */
    id r_74d8 = objc_msgSend(((0x0 & ~ 0x3319477b - 0x3319477b) > 0x8648c391 ? addImage : r_7218), v1_74c0);  /* 0x1014274d8 */
    *(uint64_t *)(frame + 0x250) = 0x0;  /* 0x10142752c */
    goto L_101427540;  /* dispatch[0] */  /* 0x10142753c */
    uint64_t v10_7574 = (0x23dfc67d | ~ 0xe1d4a3da + 0xe1d4a3da) + 0x1 ^ 0xe55d814f | ~ 0xf318a49d * (0x23dfc67d | ~ 0xe1d4a3da + 0xe1d4a3da) + 0x1 ^ 0xe55d814f & ~ 0xf318a49d;  /* 0x101427574 */
    uint64_t v9_7580 = (0x23dfc67d | ~ 0xe1d4a3da + 0xe1d4a3da) + 0x1 ^ 0xe55d814f | 0xf318a49d madd (0x23dfc67d | ~ 0xe1d4a3da + 0xe1d4a3da) + 0x1 ^ 0xe55d814f & 0xf318a49d;  /* 0x101427580 */
    *(uint64_t *)(frame + 0x240) = ((v9_7580 & 0x901751c8) > 0xa5850f97 ? 1 : 0);  /* 0x1014275a0 */
    if (((v9_7580 & 0x901751c8) > 0xa5850f97 ) goto L_101427540;  /* 0x1014275b0 */
    goto L_1014275b4;  /* 0x1014275b0 */
    [x21 setContentsScale:addImage];  /* 0x1014275c0 */
    *(uint64_t *)(frame + 0x230) = ((0x18ec0820 | ~ 0x56b5c6ca) madd 0xa0ee5071 > 0x5999b8a2 ? 1 : 0);  /* 0x101427628 */
    if (((0x18ec0820 | ~ 0x56b5c6ca) madd 0xa0ee5071 > 0x5999b8a2 ) goto L_10142763c;  /* 0x101427638 */
    goto L_10142763c;  /* 0x101427638 */
    uint64_t v11_7670 = (0x42183018 | ~ (0x5b1d323a | ~ 0x423a7ddd) + 0x619935c7) | ~ 0x95df52a2 | ~ (0x42183018 | ~ (0x5b1d323a | ~ 0x423a7ddd) + 0x619935c7) | 0x95df52a2;  /* 0x101427670 */
    *(uint64_t *)(frame + 0x220) = ((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) != 0xea189184 ? 1 : 0);  /* 0x101427690 */
    if (((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) != 0xea189184 ) goto L_1014276a4;  /* 0x1014276a0 */
    goto L_10142763c;  /* 0x1014276a0 */
    /* 0x1014276ac: fcmp d8, #0.0 */
    [x21 setMasksToBounds:((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0)];  /* 0x1014276b8 */
    uint64_t v11_7710 = (0xa66299f & ~ 0x1bc1cab2) << 0x1 - 0x11a7e32d & ~ (0xa66299f & ~ 0x1bc1cab2) << 0x1 - 0x11a7e32d ^ 0x6efd4bcc | ~ 0x787fe7cc;  /* 0x101427710 */
    *(uint64_t *)(frame + 0x210) = ((0xa46fb75c | ~ v11_7710) > 0x21e828b7 ? 1 : 0);  /* 0x101427730 */
    if (((0xa46fb75c | ~ v11_7710) > 0x21e828b7 ) goto L_101427744;  /* 0x101427740 */
    goto L_101427744;  /* 0x101427740 */
    uint64_t v12_776c = (0x5c28224a | ~ 0xf1cb0786) & (0xf1cb0786 | ~ 0x5c28224a) & ~ 0xf0627ad2 * (0xf0627ad2 & (0x5c28224a | ~ 0xf1cb0786) & (0xf1cb0786 | ~ 0x5c28224a));  /* 0x10142776c */
    uint64_t v11_7778 = (0xf0627ad2 | ~ (0x5c28224a | ~ 0xf1cb0786) & (0xf1cb0786 | ~ 0x5c28224a)) madd (0xf0627ad2 & ~ (0x5c28224a | ~ 0xf1cb0786) & (0xf1cb0786 | ~ 0x5c28224a));  /* 0x101427778 */
    /* 0x1014277a0: umull x11, w11, w12 */
    uint64_t v11_77a4 = (0xb6ce68f7 & ~ v11_7778) | (v11_7778 & ~ 0xb6ce68f7) ^ (0xb6ce68f7 & ~ 0x1e35fa50) | (0x1e35fa50 & ~ 0xb6ce68f7) >> 0x3a;  /* 0x1014277a4 */
    *(uint64_t *)(frame + 0x200) = (v11_77a4 > 0x1259f83a ? 1 : 0);  /* 0x1014277b8 */
    if ((v11_77a4 > 0x1259f83a ) goto L_101427744;  /* 0x1014277c8 */
    goto L_1014277cc;  /* 0x1014277c8 */
    /* 0x1014277cc: movi d0, #0000000000000000 */
    /* 0x1014277d0: fmaxnm d0, d8, d0 */
    id r_77e0 = [x21 setCornerRadius:((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0)];  /* 0x1014277e0 */
    uint64_t t_77e8 = sub_1014223ac(frame, @selector(setCornerRadius:), ((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0), frame, color, rounding);  /* 0x1014277e8 */
    uint64_t t_77f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_77e8);  /* 0x1014277f0 */
    _objc_retainAutorelease(t_77f0, @selector(setCornerRadius:), ((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0));  /* 0x1014277f8 */
    [0 CGColor:((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0)];  /* 0x101427804 */
    _CGColorGetAlpha(0, @selector(CGColor), ((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0));  /* 0x101427808 */
    *(uint64_t *)(frame + 0x1f0) = 0x0;  /* 0x101427864 */
    goto L_101427878;  /* dispatch[0] */  /* 0x101427874 */
    *(uint64_t *)(frame + 0x1e0) = ((0x1aa014ce7 & ~ 0xcf742ff + 0xfffffffe8c9a921f) - 0x19e53f3e - 0x3390a037 < 0x91ae13d1 ? 1 : 0);  /* 0x1014278c0 */
    uint64_t v11_78c8 = dispatch_table_101fc5d68[((0x1aa014ce7 & ~ 0xcf742ff + 0xfffffffe8c9a921f) - 0x19e53f3e - 0x3390a037 < 0x91ae13d1 ? 1 : 0)];  /* 0x1014278c8 */
    goto *(v11_78c8);  /* unresolved indirect jump */  /* 0x1014278d0 */
    /* 0x1014278d4: fcvt s0, d0 */
    [x21 setOpacity:((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0)];  /* 0x1014278e4 */
    *(uint64_t *)(frame + 0x1d0) = ((0x63832e4a | ~ 0xecf0e282c1148f94 + 0xecf0e282c1148f94) + 0x1 < 0xc911fc63 ? 1 : 0);  /* 0x101427970 */
    if (((0x63832e4a | ~ 0xecf0e282c1148f94 + 0xecf0e282c1148f94) + 0x1 < 0xc911fc63 ) goto L_101427994;  /* 0x101427980 */
    goto L_101427984;  /* 0x101427980 */
    _objc_release(t_77f0);  /* 0x101427988 */
    _objc_release(x21);  /* 0x101427990 */
    uint64_t v8_79dc = (0xc621c187 & ~ 0x787c9936dbe9e08) | (0x787c9936dbe9e08 & ~ 0xc621c187) ^ (0xc621c187 & ~ 0xbc923e00) | (0xbc923e00 & ~ 0xc621c187);  /* 0x1014279dc */
    uint64_t v8_79f0 = (v8_79dc | ~ (0x787c9936dbe9e08 | ~ 0xbc923e00)) | 0xf1d5c3a7 & ~ (v8_79dc | ~ (0x787c9936dbe9e08 | ~ 0xbc923e00)) ^ 0xf1d5c3a7;  /* 0x1014279f0 */
    _objc_release(t_77f0);  /* 0x101427a08 */
    _objc_release(x21);  /* 0x101427a10 */
    *(uint64_t *)(frame + 0x1c0) = (v8_79f0 == 0xaed5568c ? 1 : 0);  /* 0x101427a14 */
    if ((v8_79f0 == 0xaed5568c ) goto L_101427994;  /* 0x101427a24 */
    goto L_101427c7c;  /* 0x101427a24 */
    _objc_release(t_77f0);  /* 0x101427a30 */
    goto L_101428184;  /* 0x101427a34 */
L_101427a38:;
    uint64_t t_7a3c = (uint64_t)__Unwind_Resume(0, @selector(setOpacity:), ((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0));  /* 0x101427a3c */
    *(uint64_t *)(frame + 0x370) = (t_7a3c == 0x0 ? 1 : 0);  /* 0x101427a48 */
    if ((t_7a3c == 0x0 ) goto L_101427c7c;  /* 0x101427a58 */
    goto L_101427a5c;  /* 0x101427a58 */
    *(uint64_t *)(frame + 0x350) = ((0x76a89f693806400 | ~ 0xe5ea51e6) + 0x5c61e31f < 0x9f2a5559 ? 1 : 0);  /* 0x101427ad4 */
    if (((0x76a89f693806400 | ~ 0xe5ea51e6) + 0x5c61e31f < 0x9f2a5559 ) goto L_101427ae8;  /* 0x101427ae4 */
    goto L_101427ae8;  /* 0x101427ae4 */
    uint64_t v11_7b18 = 0x7dfb9e1a ^ (0x569e1386 / 0xa13de303) & 0x13094470 & ~ 0x253fd9f3 << 0x1 - (0x569e1386 / 0xa13de303) & 0x13094470 ^ 0x253fd9f3;  /* 0x101427b18 */
    uint64_t v10_7b1c = (0x569e1386 / 0xa13de303) & 0x13094470 & ~ 0x253fd9f3 << 0x1 - (0x569e1386 / 0xa13de303) & 0x13094470 ^ 0x253fd9f3 & ~ v11_7b18;  /* 0x101427b1c */
    *(uint64_t *)(frame + 0x340) = (v10_7b1c < 0x5a92485 ? 1 : 0);  /* 0x101427b38 */
    if ((v10_7b1c < 0x5a92485 ) goto L_101427ae8;  /* 0x101427b48 */
    goto L_101427b4c;  /* 0x101427b48 */
    id r_7b54 = [0x400800000000024a class:((0xc7458b40 & ~ v11_7670) | (v11_7670 & ~ 0xc7458b40) > 0xea189184 ? 1 : 0)];  /* 0x101427b54 */
    *(uint64_t *)(frame + 0x330) = 0x1;  /* 0x101427bc0 */
    goto L_101427bd4;  /* dispatch[1] */  /* 0x101427bd0 */
    *(uint64_t *)(frame + 0x320) = 0x0;  /* 0x101427be8 */
    goto L_101427bd4;  /* dispatch[0] */  /* 0x101427bf8 */
    id r_7c08 = [0 dequeueLayerOfClass:r_7b54];  /* 0x101427c08 */
    uint64_t t_7c10 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7c08);  /* 0x101427c10 */
    *(uint64_t *)(frame + 0x310) = 0x1;  /* 0x101427c68 */
    goto L_101428040;  /* dispatch[1] */  /* 0x101427c78 */
    uint64_t v8_7ce8 = (0xe172589d | ~ (0x6d1cdde47c0ae529 | ~ 0xa2a3fb02)) madd (0xe172589d & ~ (0x6d1cdde47c0ae529 | ~ 0xa2a3fb02)) * 0x22b381c6;  /* 0x101427ce8 */
    *(uint64_t *)(frame + 0x1a0) = (v8_7ce8 == 0xe320e359 ? 1 : 0);  /* 0x101427cfc */
    if ((v8_7ce8 == 0xe320e359 ) goto L_101427d10;  /* 0x101427d0c */
    goto L_101427d18;  /* 0x101427d0c */
    _objc_release(addImage);  /* 0x101427d14 */
    uint64_t v8_7d40 = (0x8a890a51 | ~ (0x5da2f5b6 | ~ 0xeeeeddff + 0xeeeeddff) + 0x1) & ~ (0x8a890a51 & ~ (0x5da2f5b6 | ~ 0xeeeeddff + 0xeeeeddff) + 0x1);  /* 0x101427d40 */
    /* 0x101427d48: eon w8, w8, w22 */
    _objc_release(addImage);  /* 0x101427d64 */
    *(uint64_t *)(frame + 0x190) = ((v8_7d40 + (0x4a03c32a & ~ v8_7d40)) < 0x49d8c8e0 ? 1 : 0);  /* 0x101427d68 */
    if (((v8_7d40 + (0x4a03c32a & ~ v8_7d40)) < 0x49d8c8e0 ) goto L_101427d7c;  /* 0x101427d78 */
    goto L_101427d18;  /* 0x101427d78 */
    return 0;  /* 0x101427da4 */
    goto L_10142729c;  /* 0x101427da8 */
L_101427dac:;
    /* 0x101427de0: umull x9, w9, w10 */
    uint64_t v9_7de4 = (0xf5663214 | ~ (dispatch_table_101fc5da8[((v8_7d40 + (0x4a03c32a & ~ v8_7d40)) < 0x49d8c8e0 ? 1 : 0)])) + 0xaffefc42 >> 0x3f;  /* 0x101427de4 */
    *(uint64_t *)(frame + 0x380) = (v9_7de4 > 0x23a8d72f ? 1 : 0);  /* 0x101427df8 */
    if ((v9_7de4 > 0x23a8d72f ) goto L_101427dac;  /* 0x101427e08 */
    goto L_101427a40;  /* 0x101427e08 */
    id r_7e14 = objc_msgSend(addImage, ((v8_7d40 + (0x4a03c32a & ~ v8_7d40)) < 0x49d8c8e0 ? 1 : 0));  /* 0x101427e14 */
    /* 0x101427e70: umull x9, w9, w10 */
    uint64_t v9_7e84 = ((0x71b31a98 & ~ 0xc377342c) | (0xc377342c & ~ 0x71b31a98) ^ 0x12a42519 * 0x63670b78 >> 0x2 >> 0x39 < 0x89b2b37a ? 1 : 0);  /* 0x101427e84 */
    *(uint64_t *)(frame + 0x670) = v9_7e84;  /* 0x101427e88 */
    goto *(dispatch_101fc5c78[v9_7e84]);  /* table 101fc5c78, 64 entries; first: 0x101427e9c, 0x101427e9c, 0x101427f08, 0x101427e9c, 0x1014282f8, 0x1014282f8 ... */  /* 0x101427e98 */
    /* 0x101427edc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x660) = ((0x667befdd & ~ 0xe43aacf8 - 0xe8bd3302) + 0x9d301ed7 >> 0x3e == 0xa428545e ? 1 : 0);  /* 0x101427ef4 */
    if (((0x667befdd & ~ 0xe43aacf8 - 0xe8bd3302) + 0x9d301ed7 >> 0x3e == 0xa428545e ) goto L_101427e9c;  /* 0x101427f04 */
    goto L_101427f08;  /* 0x101427f04 */
    [0x5da2f5b6 setContents:r_7e14];  /* 0x101427f14 */
    *(uint64_t *)(frame + 0x650) = 0x1;  /* 0x101427f2c */
    goto *(0x80080f5b014282f8);  /* unresolved indirect jump */  /* 0x101427f3c */
    /* 0x101427f4c: fmov d0, d12 */
    /* 0x101427f50: fmov d1, d11 */
    /* 0x101427f54: fmov d2, d10 */
    /* 0x101427f58: fmov d3, d9 */
    [0x5da2f5b6 setFrame:r_7e14];  /* 0x101427f5c */
    /* 0x101427f8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x690) = 0x1;  /* 0x101427fc0 */
    goto L_101428210;  /* dispatch[1] */  /* 0x101427fd0 */
    uint64_t v12_800c = (0x101fc5c58 | ~ (0xffe6a9b5 & ~ 0xd7467c5e)) madd (0x101fc5c58 & ~ (0xffe6a9b5 & ~ 0xd7467c5e)) - 0x80080f5b014282f8 - 0x82414325;  /* 0x10142800c */
    *(uint64_t *)(frame + 0x620) = ((v12_800c + 0x80080f5b014282f8) | ~ dispatch_table_101fc5c58[0x1] > 0x9df59b62 ? 1 : 0);  /* 0x10142802c */
    if (((v12_800c + 0x80080f5b014282f8) | ~ dispatch_table_101fc5c58[0x1] > 0x9df59b62 ) goto L_101427fd4;  /* 0x10142803c */
    goto L_1014273c8;  /* 0x10142803c */
    uint64_t v9_8080 = (0x20f0a538eced571b | dispatch_table_101fc5c58[0x1]) madd (0x20f0a538eced571b & dispatch_table_101fc5c58[0x1]) + 0x33344e0d;  /* 0x101428080 */
    *(uint64_t *)(frame + 0x6a0) = (v9_8080 > 0x4ce41e1 ? 1 : 0);  /* 0x101428094 */
    if ((v9_8080 > 0x4ce41e1 ) goto L_101427f40;  /* 0x1014280a4 */
    goto L_101428040;  /* 0x1014280a4 */
    [0x5da2f5b6 setContentsGravity:*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf38))];  /* 0x1014280c0 */
    uint64_t v12_8120 = (0x359dcbe9 & ~ 0x9832ddfb) | (0x9832ddfb & ~ 0x359dcbe9) ^ (0x359dcbe9 & ~ 0x80c9ef9d) | (0x80c9ef9d & ~ 0x359dcbe9) | ~ (0x9832ddfb | ~ 0x80c9ef9d);  /* 0x101428120 */
    /* 0x10142814c: umull x13, w12, w13 */
    *(uint64_t *)(frame + 0x630) = (0xa375281f > (v12_8120 | 0x71fb3115) & ~ (v12_8120 ^ 0x71fb3115) & 0x9398bce6 - 0x0 + 0x0 ? 1 : 0);  /* 0x10142816c */
    uint64_t v12_8174 = dispatch_table_101fc5cb8[(0xa375281f > (v12_8120 | 0x71fb3115) & ~ (v12_8120 ^ 0x71fb3115) & 0x9398bce6 - 0x0 + 0x0 ? 1 : 0)];  /* 0x101428174 */
    goto *(v12_8174);  /* unresolved indirect jump */  /* 0x10142817c */
L_101428184:;
    uint64_t v8_81cc = (0xf1156ead & ~ 0xdbdc2e61) + (0xf1156ead & ~ 0xdbdc2e61) & 0xbc053a62 - 0xbc053a62 & 0x95ff6612 | ~ (0xf1156ead & ~ 0xdbdc2e61) + (0xf1156ead & ~ 0xdbdc2e61) & 0xbc053a62 - 0xbc053a62 | ~ 0x95ff6612;  /* 0x1014281cc */
    *(uint64_t *)(frame + 0x4f0) = ((v8_81cc + (0x24842686 | ~ v8_81cc)) + 0x1 < 0xb5707156 ? 1 : 0);  /* 0x1014281f4 */
    if (((v8_81cc + (0x24842686 | ~ v8_81cc)) + 0x1 < 0xb5707156 ) goto L_1014272ac;  /* 0x101428204 */
    goto L_1014272a4;  /* 0x101428204 */
    _objc_retainAutorelease(addImage, @selector(setContentsGravity:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf38)));  /* 0x10142820c */
    uint64_t v8_8250 = (0x60c8fa80 & ~ 0xc5e41576 - 0x105f5ea76) | 0x9d7a5b3c madd (0x60c8fa80 & ~ 0xc5e41576 - 0x105f5ea76) & 0x9d7a5b3c ^ 0x3b2fc1a9;  /* 0x101428250 */
    _objc_retainAutorelease(addImage, @selector(setContentsGravity:), *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf38)));  /* 0x101428274 */
    *(uint64_t *)(frame + 0x680) = ((v8_8250 | 0xd6c825e3) & ~ (v8_8250 ^ 0xd6c825e3) > 0x43647373 ? 1 : 0);  /* 0x101428278 */
    if (((v8_8250 | 0xd6c825e3) & ~ (v8_8250 ^ 0xd6c825e3) > 0x43647373 ) goto L_101427e0c;  /* 0x101428288 */
    goto L_101428208;  /* 0x101428288 */
    _objc_release(addImage);  /* 0x101428290 */
    _objc_release(addImage);  /* 0x1014282e0 */
    *(uint64_t *)(frame + 0x4b0) = ((0x2861703b / 0xc2a9b1ba) * 0xfd7fcd95 & 0x6f5576e4 + 0xfadbdd38 < 0x79133d57 ? 1 : 0);  /* 0x1014282e4 */
    if (((0x2861703b / 0xc2a9b1ba) * 0xfd7fcd95 & 0x6f5576e4 + 0xfadbdd38 < 0x79133d57 ) goto L_10142828c;  /* 0x1014282f4 */
    goto L_101427a38;  /* 0x1014282f4 */
    uint64_t v11_832c = (dispatch_table_101fc5de8[((0x2861703b / 0xc2a9b1ba) * 0xfd7fcd95 & 0x6f5576e4 + 0xfadbdd38 < 0x79133d57 ? 1 : 0)]) | ~ 0x76e2d8ae4c7d6794;  /* 0x10142832c */
    *(uint64_t *)(frame + 0x640) = ((v11_832c + 0x76e2d8ae4c7d6794) - 0x79133d57 + 0x1 > 0xcd79d156 ? 1 : 0);  /* 0x10142834c */
    if (((v11_832c + 0x76e2d8ae4c7d6794) - 0x79133d57 + 0x1 > 0xcd79d156 ) goto L_1014280a8;  /* 0x10142835c */
    goto L_1014282f8;  /* 0x10142835c */
}

- (id)rootLayer
{
    uint8_t frame[0x30];
L_101428360:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5df8;  /* 0x101428374 */
    /* 0x101428394: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = ((0x3ddf63ab / 0x9608f4db) >> 0x3c | 0x365895e4 != 0xec375607 ? 1 : 0);  /* 0x1014283b8 */
    *(uint64_t *)(frame + 0x14) = 0x101fc5e08;  /* 0x1014283c8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1014283d4 */
    *(uint64_t *)(frame + 0x0) = 0x366;  /* 0x1014283dc */
    if (((0x3ddf63ab / 0x9608f4db) >> 0x3c | 0x365895e4 != 0xec375607 ) goto L_1014283e8;  /* 0x1014283e4 */
    goto L_1014283e8;  /* 0x1014283e4 */
    /* 0x101428410: umull x10, w8, w10 */
    *(uint64_t *)(frame + 0x10) = ((0x1dd7bb376 & ~ 0x483ba304) > 0x11481619 ? 1 : 0);  /* 0x101428440 */
    if (((0x1dd7bb376 & ~ 0x483ba304) > 0x11481619 ) goto L_101428454;  /* 0x101428450 */
    goto L_1014283e8;  /* 0x101428450 */
    return self->_rootLayer;  /* 0x10142845c */
}

- (void)setRootLayer:(id)setRootLayer
{
    uint8_t frame[0x90];
    uint64_t v8_84e4;
L_101428460:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5e18;  /* 0x101428488 */
    *(uint64_t *)(frame + 0x20) = ((0x3a271bc3 | ~ (0xdf864800 | (0x3585f61df864b80 & ~ 0x1ca86746))) & 0x3eaf5fff < 0xe4e539c4 ? 1 : 0);  /* 0x1014284e0 */
    uint64_t v8_84e4 = dispatch_table_101fc5e18[((0x3a271bc3 | ~ (0xdf864800 | (0x3585f61df864b80 & ~ 0x1ca86746))) & 0x3eaf5fff < 0xe4e539c4 ? 1 : 0)];  /* 0x1014284e4 */
    *(uint64_t *)(frame + 0x14) = 0x101fc5e28;  /* 0x1014284f0 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1014284fc */
    *(uint64_t *)(frame + 0x0) = 0x369;  /* 0x101428504 */
    goto *(v8_84e4);  /* unresolved indirect jump */  /* 0x10142850c */
    return self;  /* 0x101428520 */
    _objc_storeStrong(self + 0x10, setRootLayer);  /* 0x10142852c */
    _objc_storeStrong(self + 0x10, setRootLayer);  /* 0x101428574 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x101428578 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x74)) + 0x1));  /* unresolved indirect jump */  /* 0x101428588 */
}

- (id)shapeLayerPool
{
    uint8_t frame[0x20];
L_10142858c:;
    return self->_shapeLayerPool;  /* 0x101428590 */
}

- (void)setShapeLayerPool:(id)setShapeLayerPool
{
    uint8_t frame[0x20];
L_101428594:;
    goto L_1018daf14;  /* 0x10142859c */
}

- (id)textLayerPool
{
    uint8_t frame[0x20];
L_1014285a0:;
    return self->_textLayerPool;  /* 0x1014285a4 */
}

- (void)setTextLayerPool:(id)setTextLayerPool
{
    uint8_t frame[0x20];
L_1014285a8:;
    goto L_1018daf14;  /* 0x1014285b0 */
}

- (id)imageLayerPool
{
    uint8_t frame[0x60];
    uint64_t v8_86b0;
    uint64_t v8_86c4;
L_1014285b4:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5e38;  /* 0x1014285d8 */
    /* 0x101428610: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x20) = ((0xd408f72 & ~ 0x3a8835a6 - 0x45094a46) + 0x5e20f398 >> 0x3b & 0x2 == 0x3bb9ed6 ? 1 : 0);  /* 0x10142862c */
    *(uint64_t *)(frame + 0x14) = 0x101fc5e48;  /* 0x10142863c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101428648 */
    *(uint64_t *)(frame + 0x0) = 0x36c;  /* 0x101428650 */
    if (((0xd408f72 & ~ 0x3a8835a6 - 0x45094a46) + 0x5e20f398 >> 0x3b & 0x2 == 0x3bb9ed6 ) goto L_101428668;  /* 0x101428658 */
    goto L_101428668;  /* 0x101428658 */
    return dispatch_table_101fc5e38[((0xd408f72 & ~ 0x3a8835a6 - 0x45094a46) + 0x5e20f398 >> 0x3b & 0x2 == 0x3bb9ed6 ? 1 : 0)];  /* 0x101428664 */
L_101428668:;
    uint64_t v8_86b0 = (0x3445d62b & ~ 0x139ee70bb) | (0x139ee70bb & ~ 0x3445d62b) ^ (0x3445d62b & ~ 0x9385589e) | (0x9385589e & ~ 0x3445d62b) | ~ (0x139ee70bb | ~ 0x9385589e);  /* 0x1014286b0 */
    uint64_t v8_86c4 = *(uint64_t *)((dispatch_table_101fc5e38[((0xd408f72 & ~ 0x3a8835a6 - 0x45094a46) + 0x5e20f398 >> 0x3b & 0x2 == 0x3bb9ed6 ? 1 : 0)]) + 0x28);  /* 0x1014286c4 */
    *(uint64_t *)(frame + 0x40) = (v8_86b0 > 0xafa2f3f2 ? 1 : 0);  /* 0x1014286c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x44)) + (v8_86b0 > 0xafa2f3f2 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1014286d8 */
}

- (void)setImageLayerPool:(id)setImageLayerPool
{
    uint8_t frame[0x70];
    uint64_t v8_87e0;
    uint64_t v9_87d4;
L_1014286dc:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5e58;  /* 0x101428718 */
    *(uint64_t *)(frame + 0x20) = ((0x98a4f00f | ~ 0x8df430cf) madd 0x6cb3751b > 0x3b415b84 ? 1 : 0);  /* 0x10142875c */
    *(uint64_t *)(frame + 0x14) = 0x101fc5e68;  /* 0x10142876c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101428778 */
    *(uint64_t *)(frame + 0x0) = 0x36f;  /* 0x101428780 */
    if (((0x98a4f00f | ~ 0x8df430cf) madd 0x6cb3751b > 0x3b415b84 ) goto L_10142878c;  /* 0x101428788 */
    goto L_101428798;  /* 0x101428788 */
    _objc_storeStrong(self + 0x28, setImageLayerPool);  /* 0x101428794 */
    uint64_t v9_87d4 = (0x278e91f3 & ~ 0xe09c18b2) << 0x1 - 0xc7128941 | ~ 0x1f7b6f73 * (0x278e91f3 & ~ 0xe09c18b2) << 0x1 - 0xc7128941 & ~ 0x1f7b6f73;  /* 0x1014287d4 */
    uint64_t v8_87e0 = (0x278e91f3 & ~ 0xe09c18b2) << 0x1 - 0xc7128941 | 0x1f7b6f73 madd (0x278e91f3 & ~ 0xe09c18b2) << 0x1 - 0xc7128941 & 0x1f7b6f73;  /* 0x1014287e0 */
    _objc_storeStrong(self + 0x28, setImageLayerPool);  /* 0x1014287fc */
    *(uint64_t *)(frame + 0x10) = (v8_87e0 > 0x324878d ? 1 : 0);  /* 0x101428800 */
    if ((v8_87e0 > 0x324878d ) goto L_101428814;  /* 0x101428810 */
    goto L_101428798;  /* 0x101428810 */
    return 0;  /* 0x101428828 */
}

- (unsigned long long)commandIndex
{
    uint8_t frame[0x20];
L_10142882c:;
    return self->_commandIndex;  /* 0x101428830 */
}

- (void)setCommandIndex:(unsigned long long)setCommandIndex
{
    uint8_t frame[0x30];
    uint64_t v10_88a4;
L_101428834:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5e78;  /* 0x101428848 */
    uint64_t v10_88a4 = ((0x47b068cd & ~ 0x108f7432c788d157) | (0x108f7432c788d157 & ~ 0x47b068cd) ^ 0x3008890 | 0x78e75046 < 0xa2a1e452 ? 1 : 0);  /* 0x1014288a4 */
    *(uint64_t *)(frame + 0x20) = v10_88a4;  /* 0x1014288a8 */
    *(uint64_t *)(frame + 0x14) = 0x101fc5e88;  /* 0x1014288b8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1014288c4 */
    *(uint64_t *)(frame + 0x0) = 0x372;  /* 0x1014288cc */
    goto *(dispatch_101fc5e78[v10_88a4]);  /* table 101fc5e78, 64 entries; first: 0x1014288dc, 0x1014288d8, 0x1014288d8, 0x101428938, 0x101428a04, 0x101428a04 ... */  /* 0x1014288d4 */
    self->_commandIndex = setCommandIndex;  /* 0x1014288d8 */
    self->_commandIndex = setCommandIndex;  /* 0x101428920 */
    *(uint64_t *)(frame + 0x10) = ((0x6ce58d20 | ~ (0xe011ee1 / 0x361306a9)) & ~ 0xb7c085a8 + 0x302d1931 > 0x396a7d81 ? 1 : 0);  /* 0x101428924 */
    if (((0x6ce58d20 | ~ (0xe011ee1 / 0x361306a9)) & ~ 0xb7c085a8 + 0x302d1931 > 0x396a7d81 ) goto L_101428938;  /* 0x101428934 */
    goto L_1014288d8;  /* 0x101428934 */
    return self;  /* 0x10142893c */
}

- (double)contentsScale
{
    uint8_t frame[0x20];
L_101428940:;
    return self;  /* 0x101428944 */
}

- (void)setContentsScale:(double)setContentsScale
{
    uint8_t frame[0x20];
L_101428948:;
    self->_contentsScale = d0;  /* 0x101428948 */
    return self;  /* 0x10142894c */
}

- (double)frameTime
{
    uint8_t frame[0x30];
    uint64_t v12_89d8;
    uint64_t v12_8a48;
L_101428950:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5e98;  /* 0x10142897c */
    *(uint64_t *)(frame + 0x20) = ((0x9ffaefb3 & ~ 0x1bb8e923) + 0xb8545d42 - 0x26761a9a - 0xb8545d42 - 0x13e09959 == 0xe16a177f ? 1 : 0);  /* 0x1014289d4 */
    uint64_t v12_89d8 = dispatch_table_101fc5e98[((0x9ffaefb3 & ~ 0x1bb8e923) + 0xb8545d42 - 0x26761a9a - 0xb8545d42 - 0x13e09959 == 0xe16a177f ? 1 : 0)];  /* 0x1014289d8 */
    *(uint64_t *)(frame + 0x14) = 0x101fc5ea8;  /* 0x1014289e4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x1014289f0 */
    *(uint64_t *)(frame + 0x0) = 0x375;  /* 0x1014289f8 */
    goto *(v12_89d8);  /* unresolved indirect jump */  /* 0x101428a00 */
    /* 0x101428a30: eon w13, w12, w8 */
    uint64_t v12_8a48 = ((0xd306578d | ~ (0x1fc2e257 | ~ 0x3d89eda9) & (0x3d89eda9 | ~ 0x1fc2e257)) & ~ (0x1fc2e257 | ~ 0x3d89eda9) == 0xb91b0db9 ? 1 : 0);  /* 0x101428a48 */
    *(uint64_t *)(frame + 0x10) = v12_8a48;  /* 0x101428a50 */
    goto *(dispatch_101fc5ea8[v12_8a48]);  /* table 101fc5ea8, 64 entries; first: 0x101428a64, 0x101428a04, 0x101428b1c, 0x101428b20, 0x101428b20, 0x101428b90 ... */  /* 0x101428a60 */
    return self;  /* 0x101428a68 */
}

- (void)setFrameTime:(double)setFrameTime
{
    uint8_t frame[0x20];
L_101428a6c:;
    self->_frameTime = d0;  /* 0x101428a6c */
    return self;  /* 0x101428a70 */
}

- (BOOL)frameActive
{
    uint8_t frame[0x20];
L_101428a74:;
    return self->_frameActive;  /* 0x101428a78 */
}

- (void)setFrameActive:(BOOL)setFrameActive
{
    uint8_t frame[0x30];
L_101428a7c:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5eb8;  /* 0x101428a90 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101428aec */
    *(uint64_t *)(frame + 0x14) = 0x101fc5ec8;  /* 0x101428afc */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101428b08 */
    *(uint64_t *)(frame + 0x0) = 0x378;  /* 0x101428b10 */
    goto L_101428b20;  /* dispatch[1] */  /* 0x101428b18 */
    self->_frameActive = setFrameActive;  /* 0x101428b1c */
    self->_frameActive = setFrameActive;  /* 0x101428b78 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101428b7c */
    goto L_101428b90;  /* dispatch[1] */  /* 0x101428b8c */
    return self;  /* 0x101428b94 */
}

- (void).cxx_destruct
{
    uint8_t frame[0x60];
    uint64_t v21_8cc4;
L_101428b98:;
    *(uint64_t *)(frame + 0x24) = 0x101fc5ed8;  /* 0x101428bc4 */
    /* 0x101428bfc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x101428c14 */
    *(uint64_t *)(frame + 0x14) = 0x101fc5ee8;  /* 0x101428c24 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101428c30 */
    *(uint64_t *)(frame + 0x0) = 0x37b;  /* 0x101428c38 */
    goto L_101428c74;  /* dispatch[1] */  /* 0x101428c40 */
    _objc_storeStrong(self + 0x28, 0x0);  /* 0x101428c4c */
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x101428c58 */
    _objc_storeStrong(self + 0x18, 0x0);  /* 0x101428c64 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x101428c70 */
    uint64_t v21_8cc4 = ((0xc0aa8b9d / 0x1e90a5f2) + 0xda16f1b6 | 0x76c0bbd madd (0xc0aa8b9d / 0x1e90a5f2) + 0xda16f1b6 & 0x76c0bbd * 0x224f15f7 > 0x3bf60156 ? 1 : 0);  /* 0x101428cc4 */
    _objc_storeStrong(self + 0x28, 0x0);  /* 0x101428cd0 */
    _objc_storeStrong(self + 0x20, 0x0);  /* 0x101428cdc */
    _objc_storeStrong(self + 0x18, 0x0);  /* 0x101428ce8 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x101428cf4 */
    *(uint64_t *)(frame + 0x10) = v21_8cc4;  /* 0x101428cf8 */
    goto *(dispatch_101fc5ee8[v21_8cc4]);  /* table 101fc5ee8, 64 entries; first: 0x101428d0c, 0x101428c74, 0x1014290dc, 0x1014290dc, 0x1014290dc, 0x101428e54 ... */  /* 0x101428d08 */
    return 0;  /* 0x101428d1c */
}

@end