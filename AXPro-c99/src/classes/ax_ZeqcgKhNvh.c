/* ZeqcgKhNvh: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

void ax_ZeqcgKhNvh__scene_willConnectToSession_options(uint64_t self, uint64_t scene, uint64_t willConnectToSession, uint64_t options)  /* 0x101042c84 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x101042cf8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fd40, 0x0));  /* table 101e8fd40, 16 entries */  /* 0x101042d58 */
    return 0;  /* 0x101042d58 */
L_101042d5c:;
    t1 = (uint64_t)_objc_retain(scene);  /* 0x101042d68 */
    _objc_alloc(x21, a1, scene);  /* 0x101042d70 */
    t2 = ax_msg(0, "initWithWindowScene:", 1, scene);  /* 0x101042d80 */
    _objc_release(scene);  /* 0x101042d8c */
    t3 = ax_msg(self, "setWindow:", 1, t2);  /* 0x101042da0 */
    _objc_release(t2);  /* 0x101042da8 */
    t4 = ax_msg(0x400800000000023e, "blackColor", 1, t2);  /* 0x101042dbc */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x101042dc4 */
    t6 = objc_msgSend(self, x22);  /* 0x101042ddc */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101042de4 */
    t8 = ax_msg(t7, "setBackgroundColor:", 1, t5);  /* 0x101042df8 */
    _objc_release(t7);  /* 0x101042e00 */
    _objc_release(t5);  /* 0x101042e08 */
    t9 = (uint64_t)_objc_alloc_init(ax_class("BYG6trFgTr5X"), ax_selector("setBackgroundColor:"), t5);  /* 0x101042e14 */
    t10 = objc_msgSend(self, x22);  /* 0x101042e24 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101042e2c */
    t12 = ax_msg(t11, "setRootViewController:", 1, t9);  /* 0x101042e3c */
    _objc_release(t11);  /* 0x101042e44 */
    t13 = objc_msgSend(self, x22);  /* 0x101042e50 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101042e58 */
    t15 = ax_msg(t14, "makeKeyAndVisible", 1, t9);  /* 0x101042e64 */
    _objc_release(t14);  /* 0x101042e6c */
    _objc_release(t9);  /* 0x101042e74 */
L_101042e78:;
    t16 = (uint64_t)_objc_retain(scene);  /* 0x101042ed8 */
    _objc_alloc(t9, ax_selector("makeKeyAndVisible"), t9);  /* 0x101042ee0 */
    t17 = ax_msg(0, "initWithWindowScene:", 1, scene);  /* 0x101042ef0 */
    _objc_release(scene);  /* 0x101042efc */
    t18 = ax_msg(self, "setWindow:", 1, t17);  /* 0x101042f10 */
    _objc_release(t17);  /* 0x101042f18 */
    t19 = ax_msg(0x400800000000023e, "blackColor", 1, t17);  /* 0x101042f2c */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x101042f34 */
    t21 = objc_msgSend(self, t14);  /* 0x101042f4c */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x101042f54 */
    t23 = ax_msg(t22, "setBackgroundColor:", 1, t20);  /* 0x101042f68 */
    _objc_release(t22);  /* 0x101042f70 */
    _objc_release(t20);  /* 0x101042f78 */
    t24 = (uint64_t)_objc_alloc_init(ax_class("BYG6trFgTr5X"), ax_selector("setBackgroundColor:"), t20);  /* 0x101042f84 */
    t25 = objc_msgSend(self, t14);  /* 0x101042f94 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x101042f9c */
    t27 = ax_msg(t26, "setRootViewController:", 1, t24);  /* 0x101042fac */
    _objc_release(t26);  /* 0x101042fb4 */
    t28 = objc_msgSend(self, t14);  /* 0x101042fc0 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x101042fc8 */
    t30 = ax_msg(t29, "makeKeyAndVisible", 1, t24);  /* 0x101042fd4 */
    _objc_release(t29);  /* 0x101042fdc */
    _objc_release(t24);  /* 0x101042fe4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fd50, 0x1));  /* table 101e8fd50, 14 entries */  /* 0x101043000 */
    return 0;  /* 0x101043000 */
L_101043004:;
    return 0;  /* 0x101043020 */
}

void ax_ZeqcgKhNvh__sceneDidDisconnect(uint64_t self, uint64_t sceneDidDisconnect)  /* 0x101043024 */
{
    uint8_t ax_frame[0x20];
    return self;  /* 0x101043024 */
}

void ax_ZeqcgKhNvh__sceneDidBecomeActive(uint64_t self, uint64_t sceneDidBecomeActive)  /* 0x101043028 */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101e8fd70, 0x1));  /* table 101e8fd70, 10 entries */  /* 0x101043130 */
    return 0;  /* 0x101043130 */
    return self;  /* 0x101043138 */
}

void ax_ZeqcgKhNvh__sceneWillResignActive(uint64_t self, uint64_t sceneWillResignActive)  /* 0x10104313c */
{
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x101043180: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101e8fd90 */  /* 0x101043220 */
        case 0: goto L_1010431e8;
        case 1: goto L_101043224;
        case 2: goto L_1010432c8;
        case 3: goto L_1010432c8;
        case 4: goto L_101043300;
        case 5: goto L_1010432c8;
    }
    return self;  /* 0x101043228 */
L_1010431e8:;  /* target 0x1010431e8 was not a block leader */
    /* control continues at the address above */
L_101043224:;  /* target 0x101043224 was not a block leader */
    /* control continues at the address above */
L_1010432c8:;  /* target 0x1010432c8 was not a block leader */
    /* control continues at the address above */
L_101043300:;  /* target 0x101043300 was not a block leader */
    /* control continues at the address above */
}

void ax_ZeqcgKhNvh__sceneWillEnterForeground(uint64_t self, uint64_t sceneWillEnterForeground)  /* 0x10104322c */
{
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x101e8fdb0 */  /* 0x1010432fc */
        case 0: goto L_101043300;
        case 1: goto L_1010432c8;
    }
    return self;  /* 0x101043304 */
L_1010432c8:;  /* target 0x1010432c8 was not a block leader */
    /* control continues at the address above */
L_101043300:;  /* target 0x101043300 was not a block leader */
    /* control continues at the address above */
}

void ax_ZeqcgKhNvh__sceneDidEnterBackground(uint64_t self, uint64_t sceneDidEnterBackground)  /* 0x101043308 */
{
    uint8_t ax_frame[0x20];
    return self;  /* 0x101043308 */
}

uint64_t ax_ZeqcgKhNvh__window(uint64_t self, unsigned long long window)  /* 0x10104330c */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)*(uint64_t *)((self) + (*(int32_t *)(0x10193e000 + 0xab8)));  /* 0x101043318 */
}

void ax_ZeqcgKhNvh__setWindow(uint64_t self, uint64_t setWindow)  /* 0x10104331c */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x10104332c */
}

void ax_ZeqcgKhNvh__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x101043330 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x101043340 */
}