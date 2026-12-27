/* NormalAppDelegate: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

int ax_NormalAppDelegate__application_didFinishLaunchingWithOptions(uint64_t self, uint64_t application, uint64_t didFinishLaunchingWithOptions)  /* 0x10103ac14 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x170];
    /* decoy store removed: slot never read */
    /* 0x10103ac80: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f428, 0x1));  /* table 101e8f428, 64 entries */  /* 0x10103ad2c */
    return 0;  /* 0x10103ad2c */
L_10103ad30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f458, 0x0));  /* table 101e8f458, 64 entries */  /* 0x10103ad8c */
    return 0;  /* 0x10103ad8c */
L_10103ad90:;
    t1 = (uint64_t)_objc_alloc(ax_class("Qm7Vx2Lp9R"), a1, application);  /* 0x10103ad98 */
    t2 = ax_msg(0x400800000000023a, "mainScreen", 1, application);  /* 0x10103adb0 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10103adb8 */
    t4 = ax_msg(t3, "bounds", 1, application);  /* 0x10103adc8 */
    t5 = ax_msg(t1, "initWithFrame:", 1, application);  /* 0x10103add8 */
    t6 = ax_msg(self, "setWindow:", 1, t5);  /* 0x10103adf0 */
    _objc_release(t5);  /* 0x10103adf8 */
    _objc_release(t3);  /* 0x10103ae00 */
    t7 = (uint64_t)_objc_alloc_init(ax_class("BYG6trFgTr5X"), ax_selector("setWindow:"), t5);  /* 0x10103ae0c */
    t8 = objc_msgSend(self, t3);  /* 0x10103ae20 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10103ae28 */
    t10 = ax_msg(t9, "setRootViewController:", 1, t7);  /* 0x10103ae38 */
    _objc_release(t9);  /* 0x10103ae40 */
    _objc_release(t7);  /* 0x10103ae48 */
    t11 = objc_msgSend(self, t3);  /* 0x10103ae54 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10103ae5c */
    t13 = ax_msg(t12, "makeKeyAndVisible", 1, t7);  /* 0x10103ae68 */
    _objc_release(t12);  /* 0x10103ae70 */
L_10103ae74:;
    t14 = (uint64_t)_objc_alloc(ax_class("Qm7Vx2Lp9R"), ax_selector("makeKeyAndVisible"), t7);  /* 0x10103aee8 */
    t15 = ax_msg(0x400800000000023a, "mainScreen", 1, t7);  /* 0x10103af00 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x10103af08 */
    t17 = ax_msg(t16, "bounds", 1, t7);  /* 0x10103af18 */
    t18 = ax_msg(t14, "initWithFrame:", 1, t7);  /* 0x10103af28 */
    t19 = ax_msg(self, "setWindow:", 1, t18);  /* 0x10103af40 */
    _objc_release(t18);  /* 0x10103af48 */
    _objc_release(t16);  /* 0x10103af50 */
    t20 = (uint64_t)_objc_alloc_init(ax_class("BYG6trFgTr5X"), ax_selector("setWindow:"), t18);  /* 0x10103af5c */
    t21 = objc_msgSend(self, t16);  /* 0x10103af70 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x10103af78 */
    t23 = ax_msg(t22, "setRootViewController:", 1, t20);  /* 0x10103af88 */
    _objc_release(t22);  /* 0x10103af90 */
    _objc_release(t20);  /* 0x10103af98 */
    t24 = objc_msgSend(self, t16);  /* 0x10103afa4 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x10103afac */
    t26 = ax_msg(t25, "makeKeyAndVisible", 1, t20);  /* 0x10103afb8 */
    _objc_release(t25);  /* 0x10103afc0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f468, 0x0));  /* table 101e8f468, 64 entries */  /* 0x10103afd4 */
    return 0;  /* 0x10103afd4 */
L_10103afd8:;
    return (int)0x1;  /* 0x10103aff8 */
L_10103affc:;
    /* 0x10103b018: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((ax_dispatch(0x101e8f468, 0x0)) + 0x10)) + (0x1)));  /* runtime-computed target */  /* 0x10103b05c */
    return 0;  /* 0x10103b05c */
L_10103b060:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(ax_dispatch(0x101e8f468, 0x0))) + (*(uint8_t *)(0x102083000 + 0xd10))));  /* runtime-computed target */  /* 0x10103b070 */
    return 0;  /* 0x10103b070 */
L_10103b074:;
    /* 0x10103b0a8: umull x11, w11, w12 */
    t27 = ((((0x8f519b1c / 0xe26ca44e) >> 0x3d) & 0xfffffffd) | ~ 0xb92a2d8b) * ((((0x8f519b1c / 0xe26ca44e) >> 0x3d) & 0xfffffffd) & ~ 0xb92a2d8b);  /* 0x10103b0c8 */
    t28 = ((((0x8f519b1c / 0xe26ca44e) >> 0x3d) & 0xfffffffd) | 0xb92a2d8b) * ((((0x8f519b1c / 0xe26ca44e) >> 0x3d) & 0xfffffffd) & 0xb92a2d8b) + t27;  /* 0x10103b0d4 */
    /* decoy store removed: slot never read */
L_10103b104:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x154)) + (0x1)));  /* runtime-computed target */  /* 0x10103b15c */
    return 0;  /* 0x10103b15c */
}

uint64_t ax_NormalAppDelegate__application_configurationForConnectingSceneSession_options(uint64_t self, uint64_t application, uint64_t configurationForConnectingSceneSession, uint64_t options)  /* 0x10103b160 */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x210];
    /* decoy store removed: slot never read */
    /* 0x10103b1b8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f498, 0x0));  /* table 101e8f498, 64 entries */  /* 0x10103b2d8 */
    return 0;  /* 0x10103b2d8 */
L_10103b2dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f4f8, 0x1));  /* table 101e8f4f8, 64 entries */  /* 0x10103b388 */
    return 0;  /* 0x10103b388 */
L_10103b38c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f518, 0x1));  /* table 101e8f518, 64 entries */  /* 0x10103b40c */
    return 0;  /* 0x10103b40c */
L_10103b410:;
    t1 = ax_msg(configurationForConnectingSceneSession, "setDelegateClass:", 1, x21);  /* 0x10103b41c */
    _objc_release(x20);  /* 0x10103b424 */
    _objc_autoreleaseReturnValue(configurationForConnectingSceneSession);  /* 0x10103b42c */
L_10103b430:;
    t2 = ax_msg(configurationForConnectingSceneSession, "setDelegateClass:", 1, x21);  /* 0x10103b490 */
    _objc_release(x20);  /* 0x10103b498 */
    _objc_autoreleaseReturnValue(configurationForConnectingSceneSession);  /* 0x10103b4a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f528, 0x1));  /* table 101e8f528, 64 entries */  /* 0x10103b4b4 */
    return 0;  /* 0x10103b4b4 */
L_10103b4b8:;
    return (uint64_t)configurationForConnectingSceneSession;  /* 0x10103b4d8 */
L_10103b4dc:;
L_10103b4e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x60)) + (0x1)));  /* runtime-computed target */  /* 0x10103b570 */
    return 0;  /* 0x10103b570 */
L_10103b574:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x50)) + (((*(uint32_t *)(ax_dispatch(0x101e8f528, 0x1))) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10103b58c */
    return 0;  /* 0x10103b58c */
L_10103b590:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x40)) + ((((0x64837dcb / 0x90d13879) | 0x3fbb8a5f) == 0x3ec42fe2 ? 1 : 0))));  /* runtime-computed target */  /* 0x10103b5f8 */
    return 0;  /* 0x10103b5f8 */
L_10103b5fc:;
    *(uint8_t *)(0x101e8e010) = 0x44;  /* 0x10103b604 */
    *(uint8_t *)(0x101e8e010 + 0x1) = 0x65;  /* 0x10103b614 */
    *(uint8_t *)(0x101e8e010 + 0x2) = 0x66;  /* 0x10103b630 */
    *(uint8_t *)(0x101e8e010 + 0x3) = 0x61;  /* 0x10103b640 */
    *(uint8_t *)(0x101e8e010 + 0x4) = 0x75;  /* 0x10103b650 */
    *(uint8_t *)(0x101e8e010 + 0x5) = 0x6c;  /* 0x10103b660 */
    *(uint8_t *)(0x101e8e010 + 0x6) = 0x74;  /* 0x10103b680 */
    /* 0x10103b690: bfxil w17, w16, #0, #7 */
    *(uint8_t *)(0x101e8e010 + 0x7) = 0x80;  /* 0x10103b698 */
    *(uint8_t *)(0x101e8e010 + 0x8) = 0x43;  /* 0x10103b6a4 */
    *(uint8_t *)(0x101e8e010 + 0x9) = 0x6f;  /* 0x10103b6c0 */
    *(uint8_t *)(0x101e8e010 + 0xa) = 0x91;  /* 0x10103b6e0 */
    *(uint8_t *)(0x101e8e010 + 0xb) = 0x66;  /* 0x10103b6ec */
    *(uint8_t *)(0x101e8e010 + 0xc) = 0x69;  /* 0x10103b708 */
    *(uint8_t *)(0x101e8e010 + 0xd) = 0x98;  /* 0x10103b730 */
    *(uint8_t *)(0x101e8e010 + 0xe) = 0x75;  /* 0x10103b73c */
    *(uint8_t *)(0x101e8e010 + 0xf) = 0xffffff72;  /* 0x10103b760 */
    *(uint8_t *)(0x101e8e010 + 0x10) = 0x61;  /* 0x10103b778 */
    *(uint8_t *)(0x101e8e010 + 0x11) = 0x4c;  /* 0x10103b790 */
    *(uint8_t *)(0x101e8e010 + 0x12) = 0x69;  /* 0x10103b7a4 */
    *(uint8_t *)(0x101e8e010 + 0x13) = 0xffffffffffffffef;  /* 0x10103b7bc */
    *(uint8_t *)(0x101e8e010 + 0x14) = 0x6e;  /* 0x10103b7c8 */
    *(uint8_t *)(0x101e8e010 + 0x15) = 0x0;  /* 0x10103b7d8 */
L_10103b7dc:;
    *(uint8_t *)(0x101e8e010) = 0x44;  /* 0x10103b800 */
    *(uint8_t *)(0x101e8e010 + 0x1) = 0x65;  /* 0x10103b810 */
    *(uint8_t *)(0x101e8e010 + 0x2) = 0x66;  /* 0x10103b82c */
    *(uint8_t *)(0x101e8e010 + 0x3) = 0x67;  /* 0x10103b844 */
    *(uint8_t *)(0x101e8e010 + 0x4) = 0x75;  /* 0x10103b854 */
    *(uint8_t *)(0x101e8e010 + 0x5) = 0x6c;  /* 0x10103b878 */
    *(uint8_t *)(0x101e8e010 + 0x6) = 0x74;  /* 0x10103b890 */
    *(uint8_t *)(0x101e8e010 + 0x7) = 0x20;  /* 0x10103b8ac */
    *(uint8_t *)(0x101e8e010 + 0x8) = 0x43;  /* 0x10103b8cc */
    *(uint8_t *)(0x101e8e010 + 0x9) = 0x7f;  /* 0x10103b8e4 */
    *(uint8_t *)(0x101e8e010 + 0xa) = 0x6e;  /* 0x10103b8f4 */
    *(uint8_t *)(0x101e8e010 + 0xb) = 0x66;  /* 0x10103b904 */
    *(uint8_t *)(0x101e8e010 + 0xc) = 0x69;  /* 0x10103b914 */
    *(uint8_t *)(0x101e8e010 + 0xd) = 0x98;  /* 0x10103b934 */
    *(uint8_t *)(0x101e8e010 + 0xe) = 0x75;  /* 0x10103b948 */
    *(uint8_t *)(0x101e8e010 + 0xf) = 0x72;  /* 0x10103b958 */
    *(uint8_t *)(0x101e8e010 + 0x10) = 0x7b;  /* 0x10103b970 */
    *(uint8_t *)(0x101e8e010 + 0x11) = 0x74;  /* 0x10103b97c */
    *(uint8_t *)(0x101e8e010 + 0x12) = 0x69;  /* 0x10103b98c */
    *(uint8_t *)(0x101e8e010 + 0x13) = 0xffffff6f;  /* 0x10103b998 */
    *(uint8_t *)(0x101e8e010 + 0x14) = 0x6e;  /* 0x10103b9a4 */
    *(uint8_t *)(0x101e8e010 + 0x15) = 0x0;  /* 0x10103b9c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x30)) + (0x0)));  /* runtime-computed target */  /* 0x10103b9d4 */
    return 0;  /* 0x10103b9d4 */
L_10103b9d8:;
    *(uint64_t *)(ax_dispatch(0x101e8f528, 0x1)) = 0x1;  /* 0x10103b9dc */
    t3 = (uint64_t)_objc_retain(configurationForConnectingSceneSession);  /* 0x10103b9f4 */
    t4 = objc_msgSend(x20, x21);  /* 0x10103ba00 */
    t5 = (uint64_t)_objc_retain((t4 == 0x0 ? 0x101e8e030 : 0));  /* 0x10103ba1c */
    t6 = (uint64_t)_objc_alloc(0x4008000000000248, x21, x21);  /* 0x10103ba28 */
    t7 = ax_msg(configurationForConnectingSceneSession, "role", 1, x21);  /* 0x10103ba3c */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x10103ba44 */
    _objc_release(configurationForConnectingSceneSession);  /* 0x10103ba50 */
    t9 = ax_msg(t6, "initWithName:sessionRole:", 2, (t4 == 0x0 ? 0x101e8e030 : 0), t8);  /* 0x10103ba68 */
    _objc_release(t8);  /* 0x10103ba74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1c6e0388 + 0x10)) + ((t6 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10103ba98 */
    return 0;  /* 0x10103ba98 */
L_10103ba9c:;
    ax_msg(*(uint64_t *)(0x1c6e0388 + 0x890), "class", 1, (t4 == 0x0 ? 0x101e8e030 : 0));  /* 0x10103baa4 */
L_10103baa8:;
    t10 = (0x10193d000 & ~ (0x70ec937c26eaffe0 & ~ (t8 ^ 0x70ec937c26eaffe0))) | ((0x70ec937c26eaffe0 & ~ (t8 ^ 0x70ec937c26eaffe0)) & ~ 0x10193d000);  /* 0x10103baf0 */
    t11 = (((t10 ^ 0x1088055ca) | ~ ((0x70ec937c26eaffe0 & ~ (t8 ^ 0x70ec937c26eaffe0)) | ~ 0x91385ca) - 0x1) > 0xe08f12f1 ? 1 : 0);  /* 0x10103bb14 */
    t12 = ax_msg(*(uint64_t *)(0x1c6e0388 + 0x890), "class", 1, (t4 == 0x0 ? 0x101e8e030 : 0));  /* 0x10103bb20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1e4)) + (t11)));  /* runtime-computed target */  /* 0x10103bb38 */
    return 0;  /* 0x10103bb38 */
}

uint64_t ax_NormalAppDelegate__window(uint64_t self, unsigned long long window)  /* 0x10103bb3c */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f538, 0x1));  /* table 101e8f538, 64 entries */  /* 0x10103bbd4 */
    return 0;  /* 0x10103bbd4 */
L_10103bbd8:;
    return (uint64_t)ax_dispatch(0x101e8f538, 0x1);  /* 0x10103bbe0 */
L_10103bbe4:;
    /* 0x10103bc00: umull x8, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (0x1)));  /* runtime-computed target */  /* 0x10103bc48 */
    return 0;  /* 0x10103bc48 */
}

void ax_NormalAppDelegate__setWindow(uint64_t self, uint64_t setWindow)  /* 0x10103bc4c */
{
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    /* 0x10103bcb8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x50276f89 / 0xd5b7e186) | 0xe6a541d2) + 0x6c03cbe9) >> 0x3e) < 0x505ffc55)) goto L_10103bd2c;  /* 0x10103bd00 */
    goto L_10103bd1c;  /* 0x10103bd00 */
L_10103bd04:;
    return self;  /* 0x10103bd18 */
L_10103bd1c:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), setWindow);  /* 0x10103bd28 */
L_10103bd2c:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), setWindow);  /* 0x10103bd80 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x84)) + (0x1)));  /* runtime-computed target */  /* 0x10103bd94 */
    return 0;  /* 0x10103bd94 */
}

void ax_NormalAppDelegate__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x10103bd98 */
{
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f578, 0x1));  /* table 101e8f578, 64 entries */  /* 0x10103be4c */
    return 0;  /* 0x10103be4c */
L_10103be50:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), 0x0);  /* 0x10103be5c */
L_10103be60:;
    _objc_storeStrong(self + (*(int32_t *)(0x10193e000 + 0xab4)), 0x0);  /* 0x10103beb0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8f588, 0x1));  /* table 101e8f588, 64 entries */  /* 0x10103bec4 */
    return 0;  /* 0x10103bec4 */
L_10103bec8:;
    return 0;  /* 0x10103bedc */
}