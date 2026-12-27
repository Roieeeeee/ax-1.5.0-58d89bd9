// ZeqcgKhNvh - implementation (9 methods, every body lifted)
#import "ZeqcgKhNvh.h"

@implementation ZeqcgKhNvh

- (void)scene:(id)scene willConnectToSession:(id)willConnectToSession options:(id)options
{
    uint8_t frame[0x90];
    uint64_t r_2d80;
    uint64_t r_2da0;
    uint64_t r_2dbc;
    uint64_t r_2ddc;
    uint64_t r_2df8;
    uint64_t r_2e24;
    uint64_t r_2e3c;
    uint64_t r_2e50;
    uint64_t r_2e64;
    uint64_t r_2ef0;
    uint64_t r_2f10;
    uint64_t r_2f2c;
    uint64_t r_2f4c;
    uint64_t r_2f68;
    uint64_t r_2f94;
    uint64_t r_2fac;
    uint64_t r_2fc0;
    uint64_t r_2fd4;
    uint64_t t_2d68;
    uint64_t t_2dc4;
    uint64_t t_2de4;
    uint64_t t_2e14;
    uint64_t t_2e2c;
    uint64_t t_2e58;
    uint64_t t_2ed8;
    uint64_t t_2f34;
    uint64_t t_2f54;
    uint64_t t_2f84;
    uint64_t t_2f9c;
    uint64_t t_2fc8;
    uint64_t v8_2d28;
L_101042c84:;
    *(uint64_t *)(frame + 0x24) = 0x101e8fd40;  /* 0x101042cd0 */
    /* 0x101042cf8: umull x9, w9, w10 */
    uint64_t v8_2d28 = dispatch_table_101e8fd40[((0x6819d2bf | ~ 0x60fdff92 + 0x60fdff92) + 0x1 >> 0x3c + 0x5eb497aa | 0x344a8e1e < 0x10f40da ? 1 : 0)];  /* 0x101042d28 */
    *(uint64_t *)(frame + 0x20) = ((0x6819d2bf | ~ 0x60fdff92 + 0x60fdff92) + 0x1 >> 0x3c + 0x5eb497aa | 0x344a8e1e < 0x10f40da ? 1 : 0);  /* 0x101042d2c */
    *(uint64_t *)(frame + 0x14) = 0x101e8fd50;  /* 0x101042d38 */
    *(uint64_t *)(frame + 0x4) = 0x101e8fce0;  /* 0x101042d44 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x101042d48 */
    goto *(v8_2d28);  /* unresolved indirect jump */  /* 0x101042d58 */
    uint64_t t_2d68 = (uint64_t)_objc_retain(scene);  /* 0x101042d68 */
    _objc_alloc(x21, a1, scene);  /* 0x101042d70 */
    id r_2d80 = [0 initWithWindowScene:scene];  /* 0x101042d80 */
    _objc_release(scene);  /* 0x101042d8c */
    id r_2da0 = [self setWindow:r_2d80];  /* 0x101042da0 */
    _objc_release(r_2d80);  /* 0x101042da8 */
    id r_2dbc = [0x400800000000023e blackColor:r_2d80];  /* 0x101042dbc */
    uint64_t t_2dc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2dbc);  /* 0x101042dc4 */
    id r_2ddc = objc_msgSend(self, x22);  /* 0x101042ddc */
    uint64_t t_2de4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2ddc);  /* 0x101042de4 */
    id r_2df8 = [t_2de4 setBackgroundColor:t_2dc4];  /* 0x101042df8 */
    _objc_release(t_2de4);  /* 0x101042e00 */
    _objc_release(t_2dc4);  /* 0x101042e08 */
    uint64_t t_2e14 = (uint64_t)_objc_alloc_init([BYG6trFgTr5X class], @selector(setBackgroundColor:), t_2dc4);  /* 0x101042e14 */
    id r_2e24 = objc_msgSend(self, x22);  /* 0x101042e24 */
    uint64_t t_2e2c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2e24);  /* 0x101042e2c */
    id r_2e3c = [t_2e2c setRootViewController:t_2e14];  /* 0x101042e3c */
    _objc_release(t_2e2c);  /* 0x101042e44 */
    id r_2e50 = objc_msgSend(self, x22);  /* 0x101042e50 */
    uint64_t t_2e58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2e50);  /* 0x101042e58 */
    id r_2e64 = [t_2e58 makeKeyAndVisible:t_2e14];  /* 0x101042e64 */
    _objc_release(t_2e58);  /* 0x101042e6c */
    _objc_release(t_2e14);  /* 0x101042e74 */
    uint64_t t_2ed8 = (uint64_t)_objc_retain(scene);  /* 0x101042ed8 */
    _objc_alloc(t_2e14, @selector(makeKeyAndVisible), t_2e14);  /* 0x101042ee0 */
    id r_2ef0 = [0 initWithWindowScene:scene];  /* 0x101042ef0 */
    _objc_release(scene);  /* 0x101042efc */
    id r_2f10 = [self setWindow:r_2ef0];  /* 0x101042f10 */
    _objc_release(r_2ef0);  /* 0x101042f18 */
    id r_2f2c = [0x400800000000023e blackColor:r_2ef0];  /* 0x101042f2c */
    uint64_t t_2f34 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f2c);  /* 0x101042f34 */
    id r_2f4c = objc_msgSend(self, t_2e58);  /* 0x101042f4c */
    uint64_t t_2f54 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f4c);  /* 0x101042f54 */
    id r_2f68 = [t_2f54 setBackgroundColor:t_2f34];  /* 0x101042f68 */
    _objc_release(t_2f54);  /* 0x101042f70 */
    _objc_release(t_2f34);  /* 0x101042f78 */
    uint64_t t_2f84 = (uint64_t)_objc_alloc_init([BYG6trFgTr5X class], @selector(setBackgroundColor:), t_2f34);  /* 0x101042f84 */
    id r_2f94 = objc_msgSend(self, t_2e58);  /* 0x101042f94 */
    uint64_t t_2f9c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2f94);  /* 0x101042f9c */
    id r_2fac = [t_2f9c setRootViewController:t_2f84];  /* 0x101042fac */
    _objc_release(t_2f9c);  /* 0x101042fb4 */
    id r_2fc0 = objc_msgSend(self, t_2e58);  /* 0x101042fc0 */
    uint64_t t_2fc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2fc0);  /* 0x101042fc8 */
    id r_2fd4 = [t_2fc8 makeKeyAndVisible:t_2f84];  /* 0x101042fd4 */
    _objc_release(t_2fc8);  /* 0x101042fdc */
    _objc_release(t_2f84);  /* 0x101042fe4 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101042fe8 */
    goto L_101043004;  /* dispatch[1] */  /* 0x101043000 */
    return 0;  /* 0x101043020 */
}

- (void)sceneDidDisconnect:(id)sceneDidDisconnect
{
    uint8_t frame[0x20];
L_101043024:;
    return self;  /* 0x101043024 */
}

- (void)sceneDidBecomeActive:(id)sceneDidBecomeActive
{
    uint8_t frame[0x30];
    uint64_t v10_3080;
L_101043028:;
    *(uint64_t *)(frame + 0x24) = 0x101e8fd60;  /* 0x101043044 */
    uint64_t v10_3080 = (0x2bd68f1f & ~ (0x68fa0e20 & ~ 0xc4a91289) - (0xc4a91289 & ~ 0x68fa0e20)) | (0x68fa0e20 & ~ 0xc4a91289) - (0xc4a91289 & ~ 0x68fa0e20) & ~ 0x2bd68f1f;  /* 0x101043080 */
    *(uint64_t *)(frame + 0x20) = ((v10_3080 ^ 0x2c80f424) | 0xd1770299 == 0x1e80ad68 ? 1 : 0);  /* 0x1010430b4 */
    *(uint64_t *)(frame + 0x14) = 0x101e8fd70;  /* 0x1010430b8 */
    *(uint64_t *)(frame + 0x4) = 0x101e8fce0;  /* 0x1010430c4 */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x1010430cc */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101043120 */
    goto L_101043134;  /* dispatch[1] */  /* 0x101043130 */
    return self;  /* 0x101043138 */
}

- (void)sceneWillResignActive:(id)sceneWillResignActive
{
    uint8_t frame[0x30];
L_10104313c:;
    *(uint64_t *)(frame + 0x24) = 0x101e8fd80;  /* 0x101043160 */
    /* 0x101043180: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x20) = 0x1;  /* 0x1010431b0 */
    *(uint64_t *)(frame + 0x14) = 0x101e8fd90;  /* 0x1010431bc */
    *(uint64_t *)(frame + 0x4) = 0x101e8fce0;  /* 0x1010431c8 */
    *(uint64_t *)(frame + 0x0) = 0x6;  /* 0x1010431d0 */
    *(uint64_t *)(frame + 0x10) = 0x1;  /* 0x101043210 */
    goto L_101043224;  /* dispatch[1] */  /* 0x101043220 */
    return self;  /* 0x101043228 */
}

- (void)sceneWillEnterForeground:(id)sceneWillEnterForeground
{
    uint8_t frame[0x30];
L_10104322c:;
    *(uint64_t *)(frame + 0x24) = 0x101e8fda0;  /* 0x101043248 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x101043294 */
    *(uint64_t *)(frame + 0x14) = 0x101e8fdb0;  /* 0x1010432a0 */
    *(uint64_t *)(frame + 0x4) = 0x101e8fce0;  /* 0x1010432ac */
    *(uint64_t *)(frame + 0x0) = 0x9;  /* 0x1010432b4 */
    *(uint64_t *)(frame + 0x10) = ((0x115533bcc | ~ 0xd228e032) + 0xf90f1a39 == 0x55db584e ? 1 : 0);  /* 0x1010432ec */
    if (((0x115533bcc | ~ 0xd228e032) + 0xf90f1a39 == 0x55db584e ) goto L_1010432c8;  /* 0x1010432fc */
    goto L_101043300;  /* 0x1010432fc */
    return self;  /* 0x101043304 */
}

- (void)sceneDidEnterBackground:(id)sceneDidEnterBackground
{
    uint8_t frame[0x20];
L_101043308:;
    return self;  /* 0x101043308 */
}

- (id)window
{
    uint8_t frame[0x20];
L_10104330c:;
    return *(uint64_t *)(self + *(int32_t *)(0x10193e000 + 0xab8));  /* 0x101043318 */
}

- (void)setWindow:(id)setWindow
{
    uint8_t frame[0x20];
L_10104331c:;
    goto L_1018daf14;  /* 0x10104332c */
}

- (void).cxx_destruct
{
    uint8_t frame[0x20];
L_101043330:;
    goto L_1018daf14;  /* 0x101043340 */
}

@end