// C / non-method helpers around 0x101400000 (5 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x10140e2a8..0x10140ee90 (762 insns) ----
uint64_t sub_10140e2a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1c0];
    uint64_t r_e92c;
    uint64_t r_e94c;
    uint64_t r_e990;
    uint64_t r_e9b8;
    uint64_t r_ea08;
    uint64_t r_ea24;
    uint64_t r_ea5c;
    uint64_t r_ed74;
    uint64_t r_edb4;
    uint64_t r_eddc;
    uint64_t r_edfc;
    uint64_t r_ee14;
    uint64_t t_e934;
    uint64_t t_e954;
    uint64_t t_e9c8;
    uint64_t t_e9d0;
    uint64_t t_ea10;
    uint64_t t_ea60;
    uint64_t t_eaa0;
    uint64_t t_eaa8;
    uint64_t t_eab4;
    uint64_t t_eb30;
    uint64_t t_eb38;
    uint64_t t_eb68;
    uint64_t t_ebc0;
    uint64_t t_ebc8;
    uint64_t t_ec04;
    uint64_t t_ec54;
    uint64_t t_ec74;
    uint64_t t_ecb8;
    uint64_t t_ecc0;
    uint64_t t_ecd0;
    uint64_t t_ecec;
    uint64_t t_ed7c;
    uint64_t t_edbc;
    uint64_t t_ee04;
    uint64_t t_ee54;
    uint64_t t_ee5c;
    uint64_t v8_eb58;
    uint64_t v8_ebe4;
L_10140e2a8:;
    *(uint64_t *)(frame + 0x1fad896) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10140e2e0 */
    *(uint64_t *)(frame + 0x1fad88e) = 0x101fafb90;  /* 0x10140e2f0 */
    *(uint64_t *)(frame + 0x1fad88a) = ((*(uint32_t *)(0x1020f5044)) == 0x0 ? 1 : 0);  /* 0x10140e308 */
    *(uint64_t *)(frame + 0x1fad87e) = 0x101fadb70;  /* 0x10140e31c */
    *(uint64_t *)(frame + 0x1fad87a) = 0x1a1;  /* 0x10140e32c */
    *(uint64_t *)(frame + 0x1fad86e) = 0x101fafba0;  /* 0x10140e330 */
    *(uint64_t *)(frame + 0x1fad85e) = 0x101fafbb0;  /* 0x10140e33c */
    *(uint64_t *)(frame + 0x1fad84e) = 0x101fadb70;  /* 0x10140e340 */
    *(uint64_t *)(frame + 0x1fad84a) = 0x1ca;  /* 0x10140e348 */
    *(uint64_t *)(frame + 0x1fad83e) = 0x101fafbc0;  /* 0x10140e35c */
    *(uint64_t *)(frame + 0x1fad82e) = 0x101fafbd0;  /* 0x10140e360 */
    *(uint64_t *)(frame + 0x1fad81e) = 0x101fafbe0;  /* 0x10140e374 */
    *(uint64_t *)(frame + 0x1fad80e) = 0x101fafbf0;  /* 0x10140e378 */
    *(uint64_t *)(frame + 0x1fad7fe) = 0x101fadb70;  /* 0x10140e37c */
    *(uint64_t *)(frame + 0x1fad7fa) = 0x1c8;  /* 0x10140e38c */
    *(uint64_t *)(frame + 0x1fad7ee) = 0x101fafc00;  /* 0x10140e390 */
    *(uint64_t *)(frame + 0x1fad7de) = 0x101fadb70;  /* 0x10140e394 */
    *(uint64_t *)(frame + 0x1fad7da) = 0x1c8;  /* 0x10140e398 */
    *(uint64_t *)(frame + 0x1fad7ce) = 0x101fadb70;  /* 0x10140e39c */
    *(uint64_t *)(frame + 0x1fad7ca) = 0x1c6;  /* 0x10140e3a4 */
    *(uint64_t *)(frame + 0x1fad7be) = 0x101fafc10;  /* 0x10140e3b0 */
    *(uint64_t *)(frame + 0x1fad7ae) = 0x101fafc20;  /* 0x10140e3bc */
    *(uint64_t *)(frame + 0x1fad79e) = 0x101fafc30;  /* 0x10140e3c8 */
    *(uint64_t *)(frame + 0x1fad78e) = 0x101fafc40;  /* 0x10140e3d4 */
    *(uint64_t *)(frame + 0x1fad77e) = 0x101fadb70;  /* 0x10140e3d8 */
    *(uint64_t *)(frame + 0x1fad77a) = 0x1c6;  /* 0x10140e3dc */
    *(uint64_t *)(frame + 0x1fad76e) = 0x101fafc50;  /* 0x10140e3e8 */
    *(uint64_t *)(frame + 0x1fad75e) = 0x101fafc60;  /* 0x10140e3f4 */
    *(uint64_t *)(frame + 0x1fad74e) = 0x101fadb70;  /* 0x10140e3f8 */
    *(uint64_t *)(frame + 0x1fad74a) = 0x1c4;  /* 0x10140e400 */
    *(uint64_t *)(frame + 0x1fad73e) = 0x101fadb70;  /* 0x10140e404 */
    *(uint64_t *)(frame + 0x1fad73a) = 0x1c6;  /* 0x10140e408 */
    *(uint64_t *)(frame + 0x1fad72e) = 0x101fadb70;  /* 0x10140e40c */
    *(uint64_t *)(frame + 0x1fad72a) = 0x1c7;  /* 0x10140e414 */
    *(uint64_t *)(frame + 0x1fad71e) = 0x101fadb70;  /* 0x10140e418 */
    *(uint64_t *)(frame + 0x1fad71a) = 0x1c8;  /* 0x10140e41c */
    *(uint64_t *)(frame + 0x1fad70e) = 0x101fadb70;  /* 0x10140e420 */
    *(uint64_t *)(frame + 0x1fad70a) = 0x1c9;  /* 0x10140e428 */
    *(uint64_t *)(frame + 0x1fad6fe) = 0x101fadb70;  /* 0x10140e42c */
    *(uint64_t *)(frame + 0x1fad6fa) = 0x1ca;  /* 0x10140e430 */
    if (((*(uint32_t *)(0x1020f5044)) == 0x0 ) goto L_10140e43c;  /* 0x10140e438 */
    goto L_10140e8e4;  /* 0x10140e438 */
    *(uint8_t *)(0x101fad906) = 0x62;  /* 0x10140e454 */
    *(uint8_t *)(0x101fad906 + 0x1) = 0x61;  /* 0x10140e464 */
    *(uint8_t *)(0x101fad906 + 0x2) = 0x73;  /* 0x10140e470 */
    *(uint8_t *)(0x101fad906 + 0x3) = 0x65;  /* 0x10140e488 */
    *(uint8_t *)(0x101fad906 + 0x4) = 0x0;  /* 0x10140e498 */
    *(uint8_t *)(0x101fad8f4) = 0x70;  /* 0x10140e4b8 */
    *(uint8_t *)(0x101fad8f4 + 0x1) = 0xdd & (0xab | ~ 0xd9);  /* 0x10140e4d8 */
    *(uint8_t *)(0x101fad8f4 + 0x2) = 0x7f;  /* 0x10140e4f0 */
    *(uint8_t *)(0x101fad8f4 + 0x3) = 0x63;  /* 0x10140e4fc */
    *(uint8_t *)(0x101fad8f4 + 0x4) = (0xd & ~ 0x52) | 0x52;  /* 0x10140e518 */
    *(uint8_t *)(0x101fad8f4 + 0x5) = (0xc9 & ~ 0xac) | 0x24;  /* 0x10140e534 */
    *(uint8_t *)(0x101fad8f4 + 0x6) = 0x6e;  /* 0x10140e544 */
    *(uint8_t *)(0x101fad8f4 + 0x7) = 0xffffff66;  /* 0x10140e550 */
    *(uint8_t *)(0x101fad8f4 + 0x8) = 0x6f;  /* 0x10140e560 */
    *(uint8_t *)(0x101fad8f4 + 0x9) = (0xed & ~ 0xa5) | 0x0 ^ 0x3a;  /* 0x10140e584 */
    *(uint8_t *)(0x101fad8f4 + 0xa) = 0x63;  /* 0x10140e594 */
    *(uint8_t *)(0x101fad8f4 + 0xb) = 0x65;  /* 0x10140e5a0 */
    *(uint8_t *)(0x101fad8f4 + 0xc) = 0xff & (0x8e | ~ 0x8e);  /* 0x10140e5c0 */
    *(uint8_t *)(0x101fad8db) = 0x74;  /* 0x10140e5e0 */
    *(uint8_t *)(0x101fad8db + 0x1) = 0x55555572;  /* 0x10140e5ec */
    *(uint8_t *)(0x101fad8db + 0x2) = 0x8e | (0x70 & ~ 0xee);  /* 0x10140e608 */
    *(uint8_t *)(0x101fad8db + 0x3) = (0xb8 | ~ 0x29) & 0x6f;  /* 0x10140e624 */
    *(uint8_t *)(0x101fad8db + 0x4) = 0xffffff73;  /* 0x10140e630 */
    *(uint8_t *)(0x101fad8db + 0x5) = 0x6d;  /* 0x10140e644 */
    *(uint8_t *)(0x101fad8db + 0x6) = 0x73;  /* 0x10140e65c */
    *(uint8_t *)(0x101fad8db + 0x7) = 0x74;  /* 0x10140e66c */
    *(uint8_t *)(0x101fad8db + 0x8) = (0xa2 & ~ 0x3a) | 0x18 ^ 0xfffffff1;  /* 0x10140e68c */
    *(uint8_t *)(0x101fad8db + 0x9) = 0x6f;  /* 0x10140e69c */
    *(uint8_t *)(0x101fad8db + 0xa) = (0x76 & ~ 0x18) | 0x8;  /* 0x10140e6b8 */
    *(uint8_t *)(0x101fad8db + 0xb) = 0xffffffffffffffc1;  /* 0x10140e6d4 */
    *(uint8_t *)(0x101fad8b0) = 0x64;  /* 0x10140e6ec */
    *(uint8_t *)(0x101fad8b0 + 0x1) = 0x61;  /* 0x10140e6f8 */
    *(uint8_t *)(0x101fad8b0 + 0x2) = 0x7e;  /* 0x10140e710 */
    *(uint8_t *)(0x101fad8b0 + 0x3) = 0x6b;  /* 0x10140e71c */
    *(uint8_t *)(0x101fad8b0 + 0x4) = 0x73;  /* 0x10140e728 */
    *(uint8_t *)(0x101fad8b0 + 0x5) = 0x77;  /* 0x10140e738 */
    *(uint8_t *)(0x101fad8b0 + 0x6) = 0x6f;  /* 0x10140e744 */
    *(uint8_t *)(0x101fad8b0 + 0x7) = 0x72;  /* 0x10140e750 */
    *(uint8_t *)(0x101fad8b0 + 0x8) = 0x64;  /* 0x10140e760 */
    *(uint8_t *)(0x101fad8b0 + 0x9) = 0x7e;  /* 0x10140e774 */
    *(uint8_t *)(0x101fad8b0 + 0xa) = (0xd6 | ~ 0x44) & 0x6d;  /* 0x10140e790 */
    *(uint8_t *)(0x101fad8b0 + 0xb) = 0x61;  /* 0x10140e7a0 */
    *(uint8_t *)(0x101fad8b0 + 0xc) = 0x7b;  /* 0x10140e7b4 */
    *(uint8_t *)(0x101fad8b0 + 0xd) = (0xaf & ~ 0xf0) | 0x50;  /* 0x10140e7d0 */
    *(uint8_t *)(0x101fad8b0 + 0xe) = 0x70;  /* 0x10140e7dc */
    *(uint8_t *)(0x101fad8b0 + 0xf) = (0xc2 & ~ 0xb0) | 0x30;  /* 0x10140e7f8 */
    *(uint8_t *)(0x101fad8b0 + 0x10) = 0x6f;  /* 0x10140e804 */
    *(uint8_t *)(0x101fad8b0 + 0x11) = 0x63;  /* 0x10140e80c */
    *(uint8_t *)(0x101fad8b0 + 0x12) = 0x5f;  /* 0x10140e818 */
    *(uint8_t *)(0x101fad8b0 + 0x13) = 0xffffff65;  /* 0x10140e824 */
    *(uint8_t *)(0x101fad8b0 + 0x14) = 0xffffff6e;  /* 0x10140e830 */
    /* 0x10140e83c: bfxil w11, w10, #0, #3 */
    *(uint8_t *)(0x101fad8b0 + 0x15) = 0x9e;  /* 0x10140e840 */
    *(uint8_t *)(0x101fad8b0 + 0x16) = 0x6f;  /* 0x10140e84c */
    *(uint8_t *)(0x101fad8b0 + 0x17) = 0x72;  /* 0x10140e85c */
    *(uint8_t *)(0x101fad8b0 + 0x18) = 0x63;  /* 0x10140e86c */
    *(uint8_t *)(0x101fad8b0 + 0x19) = 0x65;  /* 0x10140e87c */
    *(uint8_t *)(0x101fad8b0 + 0x1a) = 0x5f;  /* 0x10140e88c */
    *(uint8_t *)(0x101fad8b0 + 0x1b) = 0x7f;  /* 0x10140e8a4 */
    *(uint8_t *)(0x101fad8b0 + 0x1c) = 0xfd & (0x1a | ~ 0x7c);  /* 0x10140e8c0 */
    *(uint8_t *)(0x101fad8b0 + 0x1d) = 0x66;  /* 0x10140e8d0 */
    *(uint8_t *)(0x101fad8b0 + 0x1e) = 0x0;  /* 0x10140e8e0 */
    *(uint64_t *)(0x1020f5044) = 0x1;  /* 0x10140e8e8 */
    *(uint64_t *)(frame + 0x1fad6ee) = (frame + 0x1fad6c6) - 0x20;  /* 0x10140e8f8 */
    id r_e92c = objc_msgSend(0x4008000000000239, x24);  /* 0x10140e92c */
    uint64_t t_e934 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e92c);  /* 0x10140e934 */
    id r_e94c = [t_e934 objectForKey:0x101fad910];  /* 0x10140e94c */
    uint64_t t_e954 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e94c);  /* 0x10140e954 */
    _objc_release(t_e934);  /* 0x10140e960 */
    *(uint64_t *)(frame + 0x1fad86a) = (t_e954 == 0x0 ? 1 : 0);  /* 0x10140e96c */
    if ((t_e954 == 0x0 ) goto L_10140e9c4;  /* 0x10140e97c */
    goto L_10140e980;  /* 0x10140e97c */
    id r_e990 = objc_msgSend(t_e954, t_e934);  /* 0x10140e990 */
    *(uint64_t *)(frame + 0x1fad85a) = (r_e990 == 0x0 ? 1 : 0);  /* 0x10140e99c */
    if ((r_e990 == 0x0 ) goto L_10140e9c4;  /* 0x10140e9ac */
    goto L_10140e9b0;  /* 0x10140e9ac */
    id r_e9b8 = objc_msgSend(t_e954, t_e934);  /* 0x10140e9b8 */
    goto L_10140ecf8;  /* 0x10140e9c0 */
L_10140e9c4:;
    uint64_t t_e9c8 = sub_1013fecd8(r_e9b8, t_e934, 0x101fad910, a3, a4, a5);  /* 0x10140e9c8 */
    uint64_t t_e9d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e9c8);  /* 0x10140e9d0 */
    *(uint64_t *)(frame + 0x1fad83a) = (t_e9d0 == 0x0 ? 1 : 0);  /* 0x10140e9e4 */
    if ((t_e9d0 == 0x0 ) goto L_10140ecf0;  /* 0x10140e9f4 */
    goto L_10140e9f8;  /* 0x10140e9f4 */
    id r_ea08 = [0x4008000000000217 defaultManager:0x101fad910];  /* 0x10140ea08 */
    uint64_t t_ea10 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ea08);  /* 0x10140ea10 */
    id r_ea24 = [t_ea10 fileExistsAtPath:t_e9d0];  /* 0x10140ea24 */
    _objc_release(t_ea10);  /* 0x10140ea30 */
    *(uint64_t *)(frame + 0x1fad82a) = r_ea24;  /* 0x10140ea38 */
    goto *(dispatch_101fafbd0[r_ea24]);  /* table 101fafbd0, 64 entries; first: 0x10140ecf0, 0x10140ea4c, 0x10140ecf0, 0x10140ea84, 0x10140eb64, 0x10140ecc0 ... */  /* 0x10140ea48 */
    _objc_retainAutorelease(t_e9d0, @selector(fileExistsAtPath:), t_e9d0);  /* 0x10140ea50 */
    id r_ea5c = [0 UTF8String:t_e9d0];  /* 0x10140ea5c */
    uint64_t t_ea60 = sub_101711bfc(r_ea5c, @selector(UTF8String), t_e9d0, a3, a4, a5);  /* 0x10140ea60 */
    *(uint64_t *)(frame + 0x1fad81a) = (t_ea60 == 0x0 ? 1 : 0);  /* 0x10140ea70 */
    if ((t_ea60 == 0x0 ) goto L_10140ea84;  /* 0x10140ea80 */
    goto L_10140ecf0;  /* 0x10140ea80 */
    *(uint64_t *)(frame + 0x1fad6c6) = 0x1fad906;  /* 0x10140ea90 */
    *(uint64_t *)(frame + 0x1fad6d6) = 0x0;  /* 0x10140ea98 */
    uint64_t t_eaa0 = sub_1017128b0(frame + 0x1fad6c6, @selector(UTF8String), t_e9d0, a3, a4, a5);  /* 0x10140eaa0 */
    uint64_t t_eaa8 = (uint64_t)_objc_unsafeClaimAutoreleasedReturnValue(t_eaa0, @selector(UTF8String), t_e9d0);  /* 0x10140eaa8 */
    uint64_t t_eab4 = sub_1016fed30(0x103f5a906, @selector(UTF8String), t_e9d0, a3, a4, a5);  /* 0x10140eab4 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20) = 0;  /* 0x10140eac0 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 + 0x8) = (frame + 0x1fad6c6) - 0x20;  /* 0x10140eac0 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 + 0x18) = 0;  /* 0x10140ead0 */
    /* 0x10140eaf8: pacda x10, x9 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30) = 0x101930000;  /* 0x10140eafc */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 + 0x10) = 0x1033bb906;  /* 0x10140eb20 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 + 0x18) = 0x1038e1906;  /* 0x10140eb20 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 + 0x20) = (frame + 0x1fad6c6) - 0x20;  /* 0x10140eb24 */
    uint64_t t_eb30 = sub_1016ff29c(*(uint64_t *)(0x1040a5906 + 0x98), t_eab4, (frame + 0x1fad6c6) - 0x20 - 0x30, a3, a4, a5);  /* 0x10140eb30 */
    uint64_t t_eb38 = sub_1016ff120(t_eab4, t_eab4, (frame + 0x1fad6c6) - 0x20 - 0x30, a3, a4, a5);  /* 0x10140eb38 */
    *(uint64_t *)(frame + 0x1fad80a) = ((*(uint64_t *)((*(uint64_t *)((frame + 0x1fad6c6) - 0x20 + 0x8)) + 0x18)) == 0x1fad906 ? 1 : 0);  /* 0x10140eb50 */
    uint64_t v8_eb58 = dispatch_table_101fafbf0[((*(uint64_t *)((*(uint64_t *)((frame + 0x1fad6c6) - 0x20 + 0x8)) + 0x18)) == 0x1fad906 ? 1 : 0)];  /* 0x10140eb58 */
    goto *(v8_eb58);  /* unresolved indirect jump */  /* 0x10140eb60 */
    uint64_t t_eb68 = sub_1016ff08c(*(uint64_t *)((*(uint64_t *)((frame + 0x1fad6c6) - 0x20 + 0x8)) + 0x18), 0x1fad906, (frame + 0x1fad6c6) - 0x20 - 0x30, a3, a4, a5);  /* 0x10140eb68 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20) = 0;  /* 0x10140eb70 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 + 0x8) = (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20;  /* 0x10140eb70 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 + 0x18) = 0;  /* 0x10140eb78 */
    /* 0x10140eb8c: pacda x28, x9 */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30 + 0x10) = 0x1033bb906;  /* 0x10140ebac */
    *(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30 + 0x18) = 0x1038e1906;  /* 0x10140ebac */
    uint64_t t_ebc0 = sub_1016ff29c(*(uint64_t *)(0x1040a5906 + 0x80), t_eb68, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ebc0 */
    uint64_t t_ebc8 = sub_1016ff120(t_eb68, t_eb68, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ebc8 */
    *(uint64_t *)(frame + 0x1fad7ea) = ((*(uint64_t *)((*(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 + 0x8)) + 0x18)) == 0x1fad906 ? 1 : 0);  /* 0x10140ebdc */
    uint64_t v8_ebe4 = dispatch_table_101fafc00[((*(uint64_t *)((*(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 + 0x8)) + 0x18)) == 0x1fad906 ? 1 : 0)];  /* 0x10140ebe4 */
    goto *(v8_ebe4);  /* unresolved indirect jump */  /* 0x10140ebf0 */
    uint64_t t_ec04 = sub_1016ff6b8(*(uint64_t *)(0x1040a5906 + 0x80), (*(uint64_t *)((*(uint64_t *)((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 + 0x8)) + 0x18)) + 0x1fad906, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ec04 */
    *(uint64_t *)(frame + 0x1fad7ba) = (t_ec04 == 0x1fad906 ? 1 : 0);  /* 0x10140ec14 */
    if ((t_ec04 == 0x1fad906 ) goto L_10140ec8c;  /* 0x10140ec24 */
    goto L_10140ec28;  /* 0x10140ec24 */
    *(uint64_t *)(frame + 0x1fad7aa) = (t_ec04 == (*(uint64_t *)((*(uint64_t *)(0x101930000 + 0x8)) + 0x18)) ? 1 : 0);  /* 0x10140ec38 */
    if ((t_ec04 == (*(uint64_t *)((*(uint64_t *)(0x101930000 + 0x8)) + 0x18)) ) goto L_10140ec8c;  /* 0x10140ec48 */
    goto L_10140ec4c;  /* 0x10140ec48 */
    uint64_t t_ec54 = sub_1016fea54(*(uint64_t *)(0x1040a5906 + 0xb0), t_ec04, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ec54 */
    *(uint64_t *)(frame + 0x1fad79a) = t_ec54;  /* 0x10140ec58 */
    goto *(dispatch_101fafc30[t_ec54]);  /* table 101fafc30, 64 entries; first: 0x10140ec6c, 0x10140ed40, 0x10140ec8c, 0x10140ed40, 0x10140ebf4, 0x10140ecb8 ... */  /* 0x10140ec68 */
    uint64_t t_ec74 = sub_1016fea54(*(uint64_t *)(0x1040a5906 + 0xa8), t_ec04, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ec74 */
    *(uint64_t *)(frame + 0x1fad78a) = t_ec74;  /* 0x10140ec78 */
    goto *(dispatch_101fafc40[t_ec74]);  /* table 101fafc40, 64 entries; first: 0x10140ec8c, 0x10140ed40, 0x10140ebf4, 0x10140ecb8, 0x10140ed64, 0x10140ecb8 ... */  /* 0x10140ec88 */
    *(uint64_t *)(frame + 0x1fad76a) = 0x0;  /* 0x10140eca4 */
    goto L_10140ebf4;  /* dispatch[0] */  /* 0x10140ecb4 */
L_10140ecb8:;
    uint64_t t_ecb8 = sub_1017129b0(t_ec74, t_ec04, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ecb8 */
    goto L_10140ecd8;  /* 0x10140ecbc */
L_10140ecc0:;
    uint64_t t_ecc0 = sub_1017129b0(t_ecb8, t_ec04, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ecc0 */
    goto L_10140ece4;  /* 0x10140eccc */
L_10140ecd0:;
    uint64_t t_ecd0 = sub_1017129b0(t_ecc0, t_ec04, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30, a3, a4, a5);  /* 0x10140ecd0 */
L_10140ecd8:;
    __Block_object_dispose((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20, 0x1fad906, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30);  /* 0x10140ece0 */
L_10140ece4:;
    uint64_t t_ecec = (uint64_t)__Block_object_dispose(0x101930000, 0x1fad906, (frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20 - 0x30);  /* 0x10140ecec */
    _objc_release(t_e9d0);  /* 0x10140ecf4 */
L_10140ecf8:;
    _objc_release(t_e954);  /* 0x10140ecfc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10140ee24;  /* 0x10140ed14 */
L_10140ed18:;
    return 0x1fad906;  /* 0x10140ed3c */
    *(uint64_t *)(frame + 0x1fad75a) = (t_ec04 < (frame + 0x1fad77e) ? 1 : 0);  /* 0x10140ed50 */
    if ((t_ec04 < (frame + 0x1fad77e) ) goto L_10140ecb8;  /* 0x10140ed60 */
    goto L_10140ed64;  /* 0x10140ed60 */
    id r_ed74 = objc_msgSend(0x4008000000000239, 0x1040a5906);  /* 0x10140ed74 */
    uint64_t t_ed7c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ed74);  /* 0x10140ed7c */
    id r_edb4 = [0x4008000000000213 numberWithUnsignedLongLong:(t_ec04 + 0x9d58aafe142ed906) - (frame + 0x1fad77e) - 0x9d58aafe142ed906];  /* 0x10140edb4 */
    uint64_t t_edbc = (uint64_t)_objc_retainAutoreleasedReturnValue(r_edb4);  /* 0x10140edbc */
    id r_eddc = [t_ed7c setObject:t_edbc forKey:0x103f5a906];  /* 0x10140eddc */
    _objc_release(t_edbc);  /* 0x10140ede4 */
    _objc_release(t_ed7c);  /* 0x10140edec */
    id r_edfc = objc_msgSend(0x4008000000000239, 0x1040a5906);  /* 0x10140edfc */
    uint64_t t_ee04 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_edfc);  /* 0x10140ee04 */
    id r_ee14 = [t_ee04 synchronize:t_edbc];  /* 0x10140ee14 */
    _objc_release(t_ee04);  /* 0x10140ee1c */
    goto L_10140ecb8;  /* 0x10140ee20 */
L_10140ee24:;
    ___stack_chk_fail(0, @selector(synchronize), t_edbc);  /* 0x10140ee24 */
    goto L_10140ee3c;  /* 0x10140ee28 */
L_10140ee2c:;
    goto L_10140ee34;  /* 0x10140ee2c */
L_10140ee30:;
    goto L_10140ee3c;  /* 0x10140ee30 */
L_10140ee34:;
    goto L_10140ee4c;  /* 0x10140ee38 */
L_10140ee3c:;
    __Block_object_dispose((frame + 0x1fad6c6) - 0x20 - 0x30 - 0x20, 0x1fad906, t_edbc);  /* 0x10140ee48 */
L_10140ee4c:;
    uint64_t t_ee54 = (uint64_t)__Block_object_dispose((frame + 0x1fad6c6) - 0x20, 0x1fad906, t_edbc);  /* 0x10140ee54 */
    uint64_t t_ee5c = (uint64_t)__Unwind_Resume(0, 0x1fad906, t_edbc);  /* 0x10140ee5c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_ee5c + 0x20)) + 0x8)) + 0x18) = 0x1fad906;  /* 0x10140ee68 */
    *(uint8_t *)(t_edbc) = 0x1fad906;  /* 0x10140ee70 */
    return t_ee5c;  /* 0x10140ee74 */
L_10140ee78:;
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(t_ee5c + 0x20)) + 0x8)) + 0x18) = 0x1fad906;  /* 0x10140ee80 */
    *(uint8_t *)(t_edbc) = 0x1fad906;  /* 0x10140ee88 */
    return t_ee5c;  /* 0x10140ee8c */
}

// ---- 0x10140ee90..0x10140f47c (379 insns) ----
uint64_t sub_10140ee90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t r_f204;
    uint64_t r_f224;
    uint64_t r_f248;
    uint64_t r_f2b8;
    uint64_t r_f408;
    uint64_t t_f20c;
    uint64_t t_f22c;
    uint64_t t_f26c;
    uint64_t t_f290;
    uint64_t t_f298;
    uint64_t t_f38c;
    uint64_t t_f46c;
L_10140ee90:;
    *(uint64_t *)(frame + 0x138) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10140eec4 */
    *(uint64_t *)(frame + 0x130) = 0x101fafc70;  /* 0x10140eed0 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint32_t *)(0x1020f5048)) == 0x0 ? 1 : 0);  /* 0x10140eee8 */
    *(uint64_t *)(frame + 0x120) = 0x101fadb70;  /* 0x10140eefc */
    *(uint64_t *)(frame + 0x11c) = 0x1cc;  /* 0x10140ef0c */
    *(uint64_t *)(frame + 0x110) = 0x101fafc80;  /* 0x10140ef10 */
    *(uint64_t *)(frame + 0x100) = 0x101fafc90;  /* 0x10140ef1c */
    *(uint64_t *)(frame + 0xf0) = 0x101fadb70;  /* 0x10140ef20 */
    *(uint64_t *)(frame + 0xec) = 0x1d9;  /* 0x10140ef28 */
    *(uint64_t *)(frame + 0xe0) = 0x101fafca0;  /* 0x10140ef34 */
    *(uint64_t *)(frame + 0xd0) = 0x101fadb70;  /* 0x10140ef38 */
    *(uint64_t *)(frame + 0xcc) = 0x1d1;  /* 0x10140ef40 */
    *(uint64_t *)(frame + 0xbc) = 0x1d2;  /* 0x10140ef48 */
    *(uint64_t *)(frame + 0xc0) = 0x101fadb70;  /* 0x10140ef54 */
    *(uint64_t *)(frame + 0xb0) = 0x101fafcb0;  /* 0x10140ef58 */
    *(uint64_t *)(frame + 0x9c) = 0x1d4;  /* 0x10140ef60 */
    *(uint64_t *)(frame + 0x90) = 0x101fafcc0;  /* 0x10140ef6c */
    *(uint64_t *)(frame + 0x80) = 0x101fafcd0;  /* 0x10140ef7c */
    *(uint64_t *)(frame + 0xa0) = 0x101fadb70;  /* 0x10140ef88 */
    *(uint64_t *)(frame + 0x70) = 0x101fafce0;  /* 0x10140ef90 */
    *(uint64_t *)(frame + 0x60) = 0x101fadb70;  /* 0x10140ef98 */
    *(uint64_t *)(frame + 0x5c) = 0x1d9;  /* 0x10140efa0 */
    *(uint64_t *)(frame + 0x50) = 0x101fadb70;  /* 0x10140efa8 */
    *(uint64_t *)(frame + 0x4c) = 0x1d9;  /* 0x10140efb0 */
    if (((*(uint32_t *)(0x1020f5048)) == 0x0 ) goto L_10140efbc;  /* 0x10140efb8 */
    goto L_10140f1dc;  /* 0x10140efb8 */
    *(uint8_t *)(0x101fad950) = 0xff & (0x19 | ~ 0x7d);  /* 0x10140efe8 */
    *(uint8_t *)(0x101fad950 + 0x1) = 0x65;  /* 0x10140effc */
    *(uint8_t *)(0x101fad950 + 0x2) = 0x7a;  /* 0x10140f014 */
    *(uint8_t *)(0x101fad950 + 0x3) = 0x6b;  /* 0x10140f020 */
    *(uint8_t *)(0x101fad950 + 0x4) = (0xa8 & ~ 0x19) | 0x11 ^ 0xc2;  /* 0x10140f044 */
    *(uint8_t *)(0x101fad950 + 0x5) = 0x77;  /* 0x10140f054 */
    *(uint8_t *)(0x101fad950 + 0x6) = 0x6f;  /* 0x10140f064 */
    *(uint8_t *)(0x101fad950 + 0x7) = 0x72;  /* 0x10140f074 */
    *(uint8_t *)(0x101fad950 + 0x8) = (0xf6 & ~ 0xb4) | 0x0 ^ 0x26;  /* 0x10140f098 */
    *(uint8_t *)(0x101fad950 + 0x9) = 0x9999992e;  /* 0x10140f0a4 */
    *(uint8_t *)(0x101fad950 + 0xa) = 0x6b;  /* 0x10140f0b4 */
    *(uint8_t *)(0x101fad950 + 0xb) = 0x7f;  /* 0x10140f0c8 */
    *(uint8_t *)(0x101fad950 + 0xc) = (0xe8 & ~ 0x9a) | 0x12;  /* 0x10140f0e4 */
    *(uint8_t *)(0x101fad950 + 0xd) = 0xffffff6e;  /* 0x10140f0f0 */
    *(uint8_t *)(0x101fad950 + 0xe) = 0x65;  /* 0x10140f100 */
    *(uint8_t *)(0x101fad950 + 0xf) = (0x5 & ~ 0x69) | 0x68;  /* 0x10140f11c */
    *(uint8_t *)(0x101fad950 + 0x10) = 0x63;  /* 0x10140f12c */
    *(uint8_t *)(0x101fad950 + 0x11) = 0x69;  /* 0x10140f140 */
    *(uint8_t *)(0x101fad950 + 0x12) = 0x7b;  /* 0x10140f154 */
    *(uint8_t *)(0x101fad950 + 0x13) = 0x68;  /* 0x10140f164 */
    *(uint8_t *)(0x101fad950 + 0x14) = 0x77777765;  /* 0x10140f170 */
    *(uint8_t *)(0x101fad950 + 0x15) = 0xffffff5f;  /* 0x10140f17c */
    *(uint8_t *)(0x101fad950 + 0x16) = 0x70;  /* 0x10140f188 */
    *(uint8_t *)(0x101fad950 + 0x17) = 0x61;  /* 0x10140f198 */
    *(uint8_t *)(0x101fad950 + 0x18) = 0x7e;  /* 0x10140f1b0 */
    *(uint8_t *)(0x101fad950 + 0x19) = 0x68;  /* 0x10140f1c8 */
    *(uint8_t *)(0x101fad950 + 0x1a) = 0x44;  /* 0x10140f1d8 */
    *(uint64_t *)(0x1020f5048) = 0x1;  /* 0x10140f1e0 */
    id r_f204 = [0x4008000000000239 standardUserDefaults:a2];  /* 0x10140f204 */
    uint64_t t_f20c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f204);  /* 0x10140f20c */
    id r_f224 = [t_f20c stringForKey:0x101fad970];  /* 0x10140f224 */
    uint64_t t_f22c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f224);  /* 0x10140f22c */
    _objc_release(t_f20c);  /* 0x10140f238 */
    id r_f248 = [t_f22c length:0x101fad970];  /* 0x10140f248 */
    *(uint64_t *)(frame + 0x10c) = (r_f248 == 0x0 ? 1 : 0);  /* 0x10140f254 */
    if ((r_f248 == 0x0 ) goto L_10140f284;  /* 0x10140f264 */
    goto L_10140f268;  /* 0x10140f264 */
    uint64_t t_f26c = sub_1013faf78(t_f22c, @selector(length), 0x101fad970, a3, a4, a5);  /* 0x10140f26c */
    *(uint64_t *)(frame + 0xfc) = t_f26c;  /* 0x10140f270 */
    goto *(dispatch_101fafc90[t_f26c]);  /* table 101fafc90, 54 entries; first: 0x10140f284, 0x10140f30c, 0x10140f2d8, 0x10140f31c, 0x10140f45c, 0x10140f380 ... */  /* 0x10140f280 */
    /* 0x10140f284: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x10140f288 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x10140f288 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x10140f28c */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x10140f28c */
    uint64_t t_f290 = sub_1013f9a1c(t_f26c, @selector(length), 0x101fad970, a3, a4, a5);  /* 0x10140f290 */
    uint64_t t_f298 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_f290);  /* 0x10140f298 */
    id r_f2b8 = objc_msgSend(t_f298, x23);  /* 0x10140f2b8 */
    *(uint64_t *)(frame + 0xdc) = (r_f2b8 == 0x0 ? 1 : 0);  /* 0x10140f2c4 */
    if ((r_f2b8 == 0x0 ) goto L_10140f31c;  /* 0x10140f2d4 */
    goto L_10140f2d8;  /* 0x10140f2d4 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x25 ? 1 : 0);  /* 0x10140f2f8 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x25 ) goto L_10140f380;  /* 0x10140f308 */
    goto L_10140f45c;  /* 0x10140f308 */
    _objc_retain(t_f22c);  /* 0x10140f310 */
    goto L_10140f328;  /* 0x10140f318 */
L_10140f31c:;
    _objc_release(t_f298);  /* 0x10140f320 */
L_10140f328:;
    _objc_release(t_f22c);  /* 0x10140f32c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10140f37c;  /* 0x10140f344 */
L_10140f348:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10140f378;  /* 0x10140f370 */
L_10140f374:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10140f374 */
L_10140f378:;
    goto L_1018dad84;  /* 0x10140f378 */
L_10140f37c:;
    ___stack_chk_fail(0x0, x23, frame + 0x0);  /* 0x10140f37c */
L_10140f380:;
    uint64_t t_f38c = sub_1013faf78(0x0, x23, frame + 0x0, (frame + 0x0) - 0x80, 0x10, a5);  /* 0x10140f38c */
    *(uint64_t *)(frame + 0x8c) = t_f38c;  /* 0x10140f394 */
    goto *(dispatch_101fafcc0[t_f38c]);  /* table 101fafcc0, 48 entries; first: 0x10140f3a8, 0x10140f468, 0x10140f3cc, 0x10140f3f4, 0x10140f430, 0x10140f31c ... */  /* 0x10140f3a4 */
    *(uint64_t *)(frame + 0x7c) = ((r_f2b8 - 0x1) == 0x0 ? 1 : 0);  /* 0x10140f3b4 */
    if (((r_f2b8 - 0x1) == 0x0 ) goto L_10140f3f4;  /* 0x10140f3c8 */
    goto L_10140f3cc;  /* 0x10140f3c8 */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x25 ? 1 : 0);  /* 0x10140f3e0 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x25 ) goto L_10140f380;  /* 0x10140f3f0 */
    goto L_10140f45c;  /* 0x10140f3f0 */
    id r_f408 = objc_msgSend(t_f298, x23);  /* 0x10140f408 */
    *(uint64_t *)(frame + 0x6c) = (r_f408 == 0x0 ? 1 : 0);  /* 0x10140f418 */
    if ((r_f408 == 0x0 ) goto L_10140f31c;  /* 0x10140f42c */
    goto L_10140f430;  /* 0x10140f42c */
    *(uint64_t *)(frame + 0xac) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x25 ? 1 : 0);  /* 0x10140f448 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x25 ) goto L_10140f380;  /* 0x10140f458 */
    goto L_10140f45c;  /* 0x10140f458 */
    _objc_enumerationMutation(t_f298, x23, frame + 0x0);  /* 0x10140f460 */
    goto L_10140f380;  /* 0x10140f464 */
L_10140f468:;
    uint64_t t_f46c = (uint64_t)_objc_retain(0x0);  /* 0x10140f46c */
    _objc_release(t_f298);  /* 0x10140f474 */
    goto L_10140f328;  /* 0x10140f478 */
}

// ---- 0x10140f47c..0x10140fbbc (464 insns) ----
uint64_t sub_10140f47c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t r_fa40;
    uint64_t r_fa60;
    uint64_t r_fa7c;
    uint64_t r_fac8;
    uint64_t r_faf0;
    uint64_t r_fb24;
    uint64_t r_fb4c;
    uint64_t r_fb70;
    uint64_t r_fb90;
    uint64_t t_fa48;
    uint64_t t_fa68;
    uint64_t t_faa4;
    uint64_t t_faac;
    uint64_t t_fb54;
    uint64_t t_fb80;
L_10140f47c:;
    *(uint64_t *)(frame + 0x88) = 0x101fafcf0;  /* 0x10140f4a8 */
    *(uint64_t *)(frame + 0x84) = ((*(uint32_t *)(0x1020f504c)) == 0x0 ? 1 : 0);  /* 0x10140f4b8 */
    *(uint64_t *)(frame + 0x78) = 0x101fadb70;  /* 0x10140f4cc */
    *(uint64_t *)(frame + 0x74) = 0x1db;  /* 0x10140f4d4 */
    *(uint64_t *)(frame + 0x68) = 0x101fafd00;  /* 0x10140f4e0 */
    *(uint64_t *)(frame + 0x58) = 0x101fafd10;  /* 0x10140f4ec */
    *(uint64_t *)(frame + 0x48) = 0x101fadb70;  /* 0x10140f4f0 */
    *(uint64_t *)(frame + 0x44) = 0x1df;  /* 0x10140f4f8 */
    *(uint64_t *)(frame + 0x38) = 0x101fafd20;  /* 0x10140f504 */
    *(uint64_t *)(frame + 0x28) = 0x101fadb70;  /* 0x10140f508 */
    *(uint64_t *)(frame + 0x24) = 0x1e1;  /* 0x10140f510 */
    *(uint64_t *)(frame + 0x18) = 0x101fadb70;  /* 0x10140f514 */
    *(uint64_t *)(frame + 0x14) = 0x1e1;  /* 0x10140f518 */
    if (((*(uint32_t *)(0x1020f504c)) == 0x0 ) goto L_10140f524;  /* 0x10140f520 */
    goto L_10140fa20;  /* 0x10140f520 */
    *(uint8_t *)(0x101fada00) = (0x70 & ~ 0x5f) | 0xf;  /* 0x10140f548 */
    *(uint8_t *)(0x101fada00 + 0x1) = 0x76;  /* 0x10140f558 */
    *(uint8_t *)(0x101fada00 + 0x2) = 0x61;  /* 0x10140f568 */
    *(uint8_t *)(0x101fada00 + 0x3) = 0x72;  /* 0x10140f574 */
    *(uint8_t *)(0x101fada00 + 0x4) = 0x2f;  /* 0x10140f584 */
    *(uint8_t *)(0x101fada00 + 0x5) = 0xffffffffffffffff;  /* 0x10140f598 */
    *(uint8_t *)(0x101fada00 + 0x6) = 0x80 | (0x74 & ~ 0xe4);  /* 0x10140f5b8 */
    *(uint8_t *)(0x101fada00 + 0x7) = (0x48 & ~ 0x1f) | 0x17 ^ 0x35;  /* 0x10140f5d8 */
    *(uint8_t *)(0x101fada00 + 0x8) = 0x69;  /* 0x10140f5e4 */
    *(uint8_t *)(0x101fada00 + 0x9) = (0x12 & ~ 0x7e) | 0x6c;  /* 0x10140f600 */
    *(uint8_t *)(0x101fada00 + 0xa) = 0x6f;  /* 0x10140f614 */
    *(uint8_t *)(0x101fada00 + 0xb) = 0x2f;  /* 0x10140f624 */
    *(uint8_t *)(0x101fada00 + 0xc) = 0x4c;  /* 0x10140f638 */
    *(uint8_t *)(0x101fada00 + 0xd) = 0x6f;  /* 0x10140f648 */
    *(uint8_t *)(0x101fada00 + 0xe) = 0x63;  /* 0x10140f658 */
    *(uint8_t *)(0x101fada00 + 0xf) = 0xa8;  /* 0x10140f670 */
    *(uint8_t *)(0x101fada00 + 0x10) = 0xc7;  /* 0x10140f688 */
    *(uint8_t *)(0x101fada00 + 0x11) = 0x65;  /* 0x10140f698 */
    *(uint8_t *)(0x101fada00 + 0x12) = 0x7f;  /* 0x10140f6ac */
    *(uint8_t *)(0x101fada00 + 0x13) = (0x24 & ~ 0x50) | 0x50;  /* 0x10140f6c8 */
    *(uint8_t *)(0x101fada00 + 0x14) = 0x7b;  /* 0x10140f6e0 */
    *(uint8_t *)(0x101fada00 + 0x15) = 0x6f;  /* 0x10140f6f4 */
    *(uint8_t *)(0x101fada00 + 0x16) = 0x90 | (0x67 & ~ 0xf3);  /* 0x10140f714 */
    *(uint8_t *)(0x101fada00 + 0x17) = 0x7d;  /* 0x10140f72c */
    *(uint8_t *)(0x101fada00 + 0x18) = 0x72;  /* 0x10140f73c */
    *(uint8_t *)(0x101fada00 + 0x19) = (0x13 | ~ 0x82) & 0xee;  /* 0x10140f758 */
    *(uint8_t *)(0x101fada00 + 0x1a) = 0x65;  /* 0x10140f768 */
    *(uint8_t *)(0x101fada00 + 0x1b) = 0x6c;  /* 0x10140f778 */
    *(uint8_t *)(0x101fada00 + 0x1c) = (0xb6 | ~ 0x2a) & 0x6b;  /* 0x10140f794 */
    *(uint8_t *)(0x101fada00 + 0x1d) = 0x61;  /* 0x10140f7a0 */
    *(uint8_t *)(0x101fada00 + 0x1e) = 0x63;  /* 0x10140f7b0 */
    *(uint8_t *)(0x101fada00 + 0x1f) = (0xd7 & ~ 0x32) | 0x20 ^ 0x8d;  /* 0x10140f7d4 */
    *(uint8_t *)(0x101fada00 + 0x20) = 0x65;  /* 0x10140f7e4 */
    *(uint8_t *)(0x101fada00 + 0x21) = (0x21 & ~ 0x59) | 0x58 ^ 0x78;  /* 0x10140f804 */
    *(uint8_t *)(0x101fad9b0) = 0x66;  /* 0x10140f828 */
    *(uint8_t *)(0x101fad9b0 + 0x1) = (0xb3 & ~ 0xd2) | 0x40;  /* 0x10140f844 */
    *(uint8_t *)(0x101fad9b0 + 0x2) = 0x72;  /* 0x10140f850 */
    *(uint8_t *)(0x101fad9b0 + 0x3) = 0x6b;  /* 0x10140f860 */
    *(uint8_t *)(0x101fad9b0 + 0x4) = (0x36 & ~ 0xfc) | 0xc8 ^ 0xb9;  /* 0x10140f880 */
    *(uint8_t *)(0x101fad9b0 + 0x5) = 0x77;  /* 0x10140f88c */
    *(uint8_t *)(0x101fad9b0 + 0x6) = 0x6666666f;  /* 0x10140f898 */
    *(uint8_t *)(0x101fad9b0 + 0x7) = 0x72;  /* 0x10140f8a8 */
    *(uint8_t *)(0x101fad9b0 + 0x8) = 0x64;  /* 0x10140f8b4 */
    *(uint8_t *)(0x101fad9b0 + 0x9) = 0xffffff2e;  /* 0x10140f8c0 */
    *(uint8_t *)(0x101fad9b0 + 0xa) = (0xa2 | ~ 0x36) & 0x7f;  /* 0x10140f8dc */
    *(uint8_t *)(0x101fad9b0 + 0xb) = 0x77;  /* 0x10140f8f4 */
    *(uint8_t *)(0x101fad9b0 + 0xc) = (0x9 | ~ 0x84) & 0xf6;  /* 0x10140f90c */
    *(uint8_t *)(0x101fad9b0 + 0xd) = 0x6e;  /* 0x10140f920 */
    *(uint8_t *)(0x101fad9b0 + 0xe) = 0x65;  /* 0x10140f930 */
    *(uint8_t *)(0x101fad9b0 + 0xf) = 0x6c;  /* 0x10140f940 */
    *(uint8_t *)(0x101fad9b0 + 0x10) = 0x67;  /* 0x10140f958 */
    *(uint8_t *)(0x101fad9b0 + 0x11) = 0x61;  /* 0x10140f964 */
    *(uint8_t *)(0x101fad9b0 + 0x12) = 0x63;  /* 0x10140f974 */
    *(uint8_t *)(0x101fad9b0 + 0x13) = 0x68;  /* 0x10140f980 */
    *(uint8_t *)(0x101fad9b0 + 0x14) = (0x9 & ~ 0x6c) | 0x64;  /* 0x10140f994 */
    *(uint8_t *)(0x101fad9b0 + 0x15) = (0x98 & ~ 0xe8) | 0x60 ^ 0x2f;  /* 0x10140f9b0 */
    *(uint8_t *)(0x101fad9b0 + 0x16) = 0x70;  /* 0x10140f9bc */
    *(uint8_t *)(0x101fad9b0 + 0x17) = 0x9c | (0x43 & ~ 0xdd);  /* 0x10140f9dc */
    *(uint8_t *)(0x101fad9b0 + 0x18) = 0x74;  /* 0x10140f9f4 */
    *(uint8_t *)(0x101fad9b0 + 0x19) = 0xd7;  /* 0x10140fa0c */
    *(uint8_t *)(0x101fad9b0 + 0x1a) = 0x0;  /* 0x10140fa1c */
    *(uint64_t *)(0x1020f504c) = 0x1;  /* 0x10140fa24 */
    id r_fa40 = [0x4008000000000239 standardUserDefaults:0x4c];  /* 0x10140fa40 */
    uint64_t t_fa48 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa40);  /* 0x10140fa48 */
    id r_fa60 = [t_fa48 objectForKey:0x101fada30];  /* 0x10140fa60 */
    uint64_t t_fa68 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fa60);  /* 0x10140fa68 */
    id r_fa7c = objc_msgSend(t_fa68, x22);  /* 0x10140fa7c */
    *(uint64_t *)(frame + 0x64) = (r_fa7c == 0x0 ? 1 : 0);  /* 0x10140fa88 */
    if ((r_fa7c == 0x0 ) goto L_10140fb1c;  /* 0x10140fa98 */
    goto L_10140fa9c;  /* 0x10140fa98 */
    _objc_retain(t_fa68);  /* 0x10140faa0 */
    uint64_t t_faa4 = sub_1013fd06c(0, x22, 0x101fada30, a3, a4, a5);  /* 0x10140faa4 */
    uint64_t t_faac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_faa4);  /* 0x10140faac */
    id r_fac8 = objc_msgSend(t_fa68, x24);  /* 0x10140fac8 */
    *(uint64_t *)(frame + 0x54) = r_fac8;  /* 0x10140facc */
    goto *(dispatch_101fafd10[r_fac8]);  /* table 101fafd10, 38 entries; first: 0x10140fae0, 0x10140fb2c, 0x10140fb1c, 0x10140fb3c, 0x10140fc38, 0x10140fc74 ... */  /* 0x10140fadc */
    id r_faf0 = objc_msgSend(t_fa68, x24);  /* 0x10140faf0 */
    _objc_release(t_faac);  /* 0x10140fafc */
    _objc_release(t_fa68);  /* 0x10140fb04 */
    *(uint64_t *)(frame + 0x34) = r_faf0;  /* 0x10140fb08 */
    goto *(dispatch_101fafd20[r_faf0]);  /* table 101fafd20, 36 entries; first: 0x10140fb1c, 0x10140fb3c, 0x10140fc38, 0x10140fc74, 0x10140fc60, 0x10140fc74 ... */  /* 0x10140fb18 */
    id r_fb24 = objc_msgSend(t_fa68, x22);  /* 0x10140fb24 */
    goto L_10140fb7c;  /* 0x10140fb28 */
L_10140fb2c:;
    _objc_release(t_faac);  /* 0x10140fb30 */
    _objc_release(t_fa68);  /* 0x10140fb38 */
    id r_fb4c = [0x4008000000000217 defaultManager:0x101fada50];  /* 0x10140fb4c */
    uint64_t t_fb54 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_fb4c);  /* 0x10140fb54 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x10140fb5c */
    id r_fb70 = [t_fb54 removeItemAtPath:t_fa68 error:frame + 0x0];  /* 0x10140fb70 */
    _objc_release(t_fb54);  /* 0x10140fb78 */
L_10140fb7c:;
    uint64_t t_fb80 = sub_1013fb974(t_fa48, @selector(removeItemAtPath:error:), t_fa68, frame + 0x0, a4, a5);  /* 0x10140fb80 */
    id r_fb90 = [t_fa48 synchronize:t_fa68];  /* 0x10140fb90 */
    _objc_release(t_fa68);  /* 0x10140fb98 */
    _objc_release(t_fa48);  /* 0x10140fba0 */
    return 0;  /* 0x10140fbb8 */
}

// ---- 0x10140fbbc..0x10140fca0 (57 insns) ----
uint64_t sub_10140fbbc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x50];
    uint64_t r_fbf8;
    uint64_t r_fc48;
    uint64_t r_fc70;
    uint64_t t_fbe4;
L_10140fbbc:;
    *(uint64_t *)(frame + 0x24) = 0x101fafd30;  /* 0x10140fbe0 */
    uint64_t t_fbe4 = (uint64_t)_objc_retain(a0);  /* 0x10140fbe4 */
    _objc_retain(a1);  /* 0x10140fbec */
    id r_fbf8 = [0 length:a2];  /* 0x10140fbf8 */
    *(uint64_t *)(frame + 0x20) = (r_fbf8 == 0x0 ? 1 : 0);  /* 0x10140fc04 */
    *(uint64_t *)(frame + 0x14) = 0x101fafd40;  /* 0x10140fc18 */
    *(uint64_t *)(frame + 0x4) = 0x101fadb70;  /* 0x10140fc24 */
    *(uint64_t *)(frame + 0x0) = 0x1e4;  /* 0x10140fc2c */
    if ((r_fbf8 == 0x0 ) goto L_10140fc74;  /* 0x10140fc34 */
    goto L_10140fc38;  /* 0x10140fc34 */
    id r_fc48 = [a0 containsObject:a1];  /* 0x10140fc48 */
    *(uint64_t *)(frame + 0x10) = r_fc48;  /* 0x10140fc4c */
    goto *(dispatch_101fafd40[r_fc48]);  /* table 101fafd40, 32 entries; first: 0x10140fc60, 0x10140fc74, 0x10140fedc, 0x10140fdbc, 0x10140ff2c, 0x101410180 ... */  /* 0x10140fc5c */
    id r_fc70 = [a0 addObject:a1];  /* 0x10140fc70 */
    _objc_release(a1);  /* 0x10140fc78 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10140fc9c;  /* 0x10140fc94 */
L_10140fc98:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x10140fc98 */
L_10140fc9c:;
    goto L_1018dae94;  /* 0x10140fc9c */
}

// ---- 0x10140fca0..0x1014101cc (331 insns) ----
uint64_t sub_10140fca0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x190];
    uint64_t r_100;
    uint64_t r_28;
    uint64_t r_98;
    uint64_t r_ff0c;
    uint64_t r_ff3c;
    uint64_t r_ff5c;
    uint64_t r_ffa4;
    uint64_t t_a0;
    uint64_t t_b0;
    uint64_t t_fef8;
    uint64_t t_ff44;
    uint64_t t_ff64;
L_10140fca0:;
    *(uint64_t *)(frame + 0x120) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10140fcdc */
    *(uint64_t *)(frame + 0x118) = 0x101fafd50;  /* 0x10140fce8 */
    *(uint64_t *)(frame + 0x114) = ((*(uint32_t *)(0x1020f5054)) == 0x0 ? 1 : 0);  /* 0x10140fd00 */
    *(uint64_t *)(frame + 0x108) = 0x101fadb70;  /* 0x10140fd14 */
    *(uint64_t *)(frame + 0x104) = 0x1e6;  /* 0x10140fd1c */
    *(uint64_t *)(frame + 0xf8) = 0x101fafd60;  /* 0x10140fd28 */
    *(uint64_t *)(frame + 0xe8) = 0x101fafd70;  /* 0x10140fd34 */
    *(uint64_t *)(frame + 0xd8) = 0x101fadb70;  /* 0x10140fd38 */
    *(uint64_t *)(frame + 0xd4) = 0x1e9;  /* 0x10140fd40 */
    *(uint64_t *)(frame + 0xc8) = 0x101fadb70;  /* 0x10140fd44 */
    *(uint64_t *)(frame + 0xc4) = 0x1ea;  /* 0x10140fd4c */
    *(uint64_t *)(frame + 0xb8) = 0x101fafd80;  /* 0x10140fd58 */
    *(uint64_t *)(frame + 0xa8) = 0x101fadb70;  /* 0x10140fd5c */
    *(uint64_t *)(frame + 0xa4) = 0x1ec;  /* 0x10140fd64 */
    *(uint64_t *)(frame + 0x98) = 0x101fafd90;  /* 0x10140fd70 */
    *(uint64_t *)(frame + 0x88) = 0x101fadb70;  /* 0x10140fd74 */
    *(uint64_t *)(frame + 0x84) = 0x1ee;  /* 0x10140fd7c */
    *(uint64_t *)(frame + 0x78) = 0x101fafda0;  /* 0x10140fd8c */
    *(uint64_t *)(frame + 0x68) = 0x101fafdb0;  /* 0x10140fd9c */
    *(uint64_t *)(frame + 0x58) = 0x101fadb70;  /* 0x10140fda4 */
    *(uint64_t *)(frame + 0x54) = 0x1f1;  /* 0x10140fdb0 */
    if (((*(uint32_t *)(0x1020f5054)) == 0x0 ) goto L_10140fdbc;  /* 0x10140fdb8 */
    goto L_10140fedc;  /* 0x10140fdb8 */
    *(uint8_t *)(0x101fada7c) = 0x6b;  /* 0x10140fdd8 */
    *(uint8_t *)(0x101fada7c + 0x1) = (0x1d & ~ 0x78) | 0x60;  /* 0x10140fdf4 */
    *(uint8_t *)(0x101fada7c + 0x2) = 0x72;  /* 0x10140fe04 */
    *(uint8_t *)(0x101fada7c + 0x3) = 0x7e;  /* 0x10140fe18 */
    *(uint8_t *)(0x101fada7c + 0x4) = 0x65;  /* 0x10140fe28 */
    *(uint8_t *)(0x101fada7c + 0x5) = 0x9b;  /* 0x10140fe40 */
    *(uint8_t *)(0x101fada7c + 0x6) = 0x9e & (0x75 | ~ 0x16);  /* 0x10140fe60 */
    *(uint8_t *)(0x101fada7c + 0x7) = 0x61;  /* 0x10140fe70 */
    *(uint8_t *)(0x101fada7c + 0x8) = 0x9d & (0x6a | ~ 0x9);  /* 0x10140fe90 */
    *(uint8_t *)(0x101fada7c + 0x9) = (0xd7 & ~ 0xbf) | 0x28;  /* 0x10140feac */
    *(uint8_t *)(0x101fada7c + 0xa) = (0xac & ~ 0xc9) | 0x41;  /* 0x10140fec8 */
    *(uint8_t *)(0x101fada7c + 0xb) = 0x0;  /* 0x10140fed8 */
    *(uint64_t *)(0x1020f5054) = 0x1;  /* 0x10140fee0 */
    uint64_t t_fef8 = (uint64_t)_objc_retain(a0);  /* 0x10140fef8 */
    _objc_retain(a1);  /* 0x10140ff00 */
    id r_ff0c = [0 length:a2];  /* 0x10140ff0c */
    *(uint64_t *)(frame + 0xf4) = (r_ff0c == 0x0 ? 1 : 0);  /* 0x10140ff18 */
    if ((r_ff0c == 0x0 ) goto L_101410180;  /* 0x10140ff28 */
    goto L_10140ff2c;  /* 0x10140ff28 */
    id r_ff3c = [0x4008000000000217 defaultManager:a2];  /* 0x10140ff3c */
    uint64_t t_ff44 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff3c);  /* 0x10140ff44 */
    id r_ff5c = [t_ff44 contentsOfDirectoryAtPath:a1 error:0x0];  /* 0x10140ff5c */
    uint64_t t_ff64 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff5c);  /* 0x10140ff64 */
    _objc_release(t_ff44);  /* 0x10140ff70 */
    /* 0x10140ff74: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x10140ff78 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x10140ff78 */
    *(uint64_t *)(frame + 0x0) = q0;  /* 0x10140ff7c */
    *(uint64_t *)(frame + 0x8) = q0;  /* 0x10140ff7c */
    _objc_retain(t_ff64);  /* 0x10140ff84 */
    *(uint64_t *)(frame + 0x48) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x10140ff94 */
    id r_ffa4 = [0 countByEnumeratingWithState:frame + 0x0 objects:(frame + 0x0) - 0x80 count:0x10];  /* 0x10140ffa4 */
    *(uint64_t *)(frame + 0xe4) = (r_ffa4 == 0x0 ? 1 : 0);  /* 0x10140ffb0 */
    if ((r_ffa4 == 0x0 ) goto L_101410170;  /* 0x10140ffc0 */
    goto L_10140ffc4;  /* 0x10140ffc0 */
    *(uint64_t *)(frame + 0x40) = (frame + 0x0) - 0x80;  /* 0x10140ffc8 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x28 ? 1 : 0);  /* 0x10140fffc */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x28 ) goto L_101410010;  /* 0x10141000c */
    goto L_101410164;  /* 0x10141000c */
L_101410010:;
    id r_28 = objc_msgSend(x27, frame + 0xd8);  /* 0x101410028 */
    *(uint64_t *)(frame + 0x94) = r_28;  /* 0x10141002c */
    goto *(dispatch_101fafd90[r_28]);  /* table 101fafd90, 22 entries; first: 0x101410040, 0x10141008c, 0x101410068, 0x1014100e4, 0x101410128, 0x101410170 ... */  /* 0x10141003c */
    *(uint64_t *)(frame + 0x74) = ((r_ffa4 - 0x1) == 0x0 ? 1 : 0);  /* 0x101410050 */
    if (((r_ffa4 - 0x1) == 0x0 ) goto L_1014100e4;  /* 0x101410064 */
    goto L_101410068;  /* 0x101410064 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x28 ? 1 : 0);  /* 0x101410078 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x28 ) goto L_101410010;  /* 0x101410088 */
    goto L_101410164;  /* 0x101410088 */
    id r_98 = objc_msgSend(a1, x26);  /* 0x101410098 */
    uint64_t t_a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_98);  /* 0x1014100a0 */
    uint64_t t_b0 = sub_10140fbbc(a0, t_a0, x27, (frame + 0x0) - 0x80, 0x10, a5);  /* 0x1014100b0 */
    _objc_release(t_a0);  /* 0x1014100b8 */
    *(uint64_t *)(frame + 0x74) = ((r_ffa4 - 0x1) == 0x1 ? 1 : 0);  /* 0x1014100cc */
    if (((r_ffa4 - 0x1) == 0x1 ) goto L_1014100e4;  /* 0x1014100e0 */
    goto L_101410068;  /* 0x1014100e0 */
    id r_100 = [t_ff64 countByEnumeratingWithState:frame + 0x0 objects:(frame + 0x0) - 0x80 count:0x10];  /* 0x101410100 */
    *(uint64_t *)(frame + 0x64) = (r_100 == 0x0 ? 1 : 0);  /* 0x101410110 */
    if ((r_100 == 0x0 ) goto L_101410170;  /* 0x101410124 */
    goto L_101410128;  /* 0x101410124 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x28 ? 1 : 0);  /* 0x101410150 */
    if (((*(uint64_t *)(*(uint64_t *)(frame + 0x10))) == x28 ) goto L_101410010;  /* 0x101410160 */
    goto L_101410164;  /* 0x101410160 */
    _objc_enumerationMutation(t_ff64, @selector(countByEnumeratingWithState:objects:count:), frame + 0x0);  /* 0x101410168 */
    goto L_101410010;  /* 0x10141016c */
L_101410170:;
    _objc_release(t_ff64);  /* 0x101410174 */
    _objc_release(t_ff64);  /* 0x10141017c */
    _objc_release(a1);  /* 0x101410184 */
    _objc_release(a0);  /* 0x10141018c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1014101c8;  /* 0x1014101a4 */
L_1014101a8:;
    return 0;  /* 0x1014101c4 */
L_1014101c8:;
    ___stack_chk_fail(0, @selector(countByEnumeratingWithState:objects:count:), frame + 0x0);  /* 0x1014101c8 */
}
