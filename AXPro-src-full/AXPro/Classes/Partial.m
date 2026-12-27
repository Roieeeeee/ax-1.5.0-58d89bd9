// Partial - implementation (16 methods, every body lifted)
#import "Partial.h"

@implementation Partial

- (id)initWithURL:(id)initWithURL error:(void *)error
{
    uint8_t frame[0x50];
    uint64_t r_5900;
    uint64_t t_58e0;
    uint64_t t_5928;
    uint64_t t_5930;
    uint64_t t_5948;
    uint64_t t_5968;
    uint64_t t_5970;
    uint64_t t_5980;
    uint64_t t_5988;
    uint64_t t_5998;
    uint64_t t_59a0;
    uint64_t t_59b4;
    uint64_t t_59d0;
L_1017058b4:;
    uint64_t t_58e0 = (uint64_t)_objc_retain(initWithURL);  /* 0x1017058e0 */
    *(uint64_t *)(frame + 0x0) = self;  /* 0x1017058f0 */
    *(uint64_t *)(frame + 0x8) = [Partial class];  /* 0x1017058f0 */
    id r_5900 = [sp init:initWithURL];  /* 0x101705900 */
    if (r_5900 == 0) goto L_1017059cc;  /* 0x101705908 */
L_10170590c:;
    _objc_storeStrong(r_5900 + 0x8, initWithURL);  /* 0x101705914 */
    uint64_t t_5928 = (uint64_t)objc_msgSend$defaultSessionConfiguration(0x4008000000000230, initWithURL, initWithURL);  /* 0x101705928 */
    uint64_t t_5930 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5928);  /* 0x101705930 */
    objc_msgSend$sessionWithConfiguration:(initWithURL, initWithURL, t_5930);  /* 0x101705940 */
    uint64_t t_5948 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101705948 */
    *(uint64_t *)(r_5900 + 0x10) = t_5948;  /* 0x101705950 */
    _objc_release(*(uint64_t *)(r_5900 + 0x10));  /* 0x101705958 */
    _objc_release(t_5930);  /* 0x101705960 */
    uint64_t t_5968 = (uint64_t)objc_msgSend$_getMetadata(r_5900, initWithURL, t_5930);  /* 0x101705968 */
    uint64_t t_5970 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5968);  /* 0x101705970 */
    if (t_5970 != 0) goto L_1017059ac;  /* 0x101705978 */
L_10170597c:;
    uint64_t t_5980 = (uint64_t)objc_msgSend$_fetchEndOfCentralDirectory(r_5900, initWithURL, t_5930);  /* 0x101705980 */
    uint64_t t_5988 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5980);  /* 0x101705988 */
    if (t_5988 != 0) goto L_1017059ac;  /* 0x101705990 */
L_101705994:;
    uint64_t t_5998 = (uint64_t)objc_msgSend$_fetchCentralDirectory(r_5900, initWithURL, t_5930);  /* 0x101705998 */
    uint64_t t_59a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5998);  /* 0x1017059a0 */
    if (t_59a0 == 0) goto L_1017059cc;  /* 0x1017059a8 */
L_1017059ac:;
    if (error == 0) goto L_1017059bc;  /* 0x1017059ac */
L_1017059b0:;
    uint64_t t_59b4 = (uint64_t)_objc_retainAutorelease(t_59a0, initWithURL, t_5930);  /* 0x1017059b4 */
    *(uint64_t *)(error) = t_59b4;  /* 0x1017059b8 */
L_1017059bc:;
    _objc_release(t_59a0);  /* 0x1017059c0 */
    goto L_1017059d8;  /* 0x1017059c8 */
L_1017059cc:;
    uint64_t t_59d0 = (uint64_t)_objc_retain(r_5900);  /* 0x1017059d0 */
L_1017059d8:;
    _objc_release(t_58e0);  /* 0x1017059dc */
    _objc_release(r_5900);  /* 0x1017059e4 */
    return t_59d0;  /* 0x101705a00 */
}

+ (id)partialZipWithURL:(id)partialZipWithURL error:(void *)error
{
    uint8_t frame[0x20];
    uint64_t t_5a24;
    uint64_t t_5a3c;
L_101705a04:;
    uint64_t t_5a24 = (uint64_t)_objc_retain(partialZipWithURL);  /* 0x101705a24 */
    _objc_alloc(self, a1, partialZipWithURL);  /* 0x101705a30 */
    uint64_t t_5a3c = (uint64_t)objc_msgSend$initWithURL:error:(0, a1, t_5a24);  /* 0x101705a3c */
    _objc_release(t_5a24);  /* 0x101705a48 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101705a6c;  /* 0x101705a64 */
L_101705a68:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101705a68 */
L_101705a6c:;
    goto L_1018dad84;  /* 0x101705a6c */
}

- (id)_makeSynchronousRequest:(id)_makeSynchronousRequest returningResponse:(void *)returningResponse error:(unsigned long long)error
{
    uint8_t frame[0x510];
    uint64_t t_5a9c;
    uint64_t t_5ba0;
    uint64_t t_5bb8;
    uint64_t t_5bc0;
    uint64_t t_5bc8;
    uint64_t t_5be4;
    uint64_t t_5bf8;
    uint64_t t_5c08;
    uint64_t t_5c28;
    uint64_t t_5c3c;
    uint64_t t_5c50;
    uint64_t t_5ca4;
    uint64_t t_5cb0;
    uint64_t t_5cbc;
    uint64_t t_5cc4;
L_101705a70:;
    uint64_t t_5a9c = (uint64_t)_objc_retain(_makeSynchronousRequest);  /* 0x101705a9c */
    _dispatch_semaphore_create(0x0, a1, _makeSynchronousRequest);  /* 0x101705aa8 */
    *(uint64_t *)(frame + 0xc1ffffa0) = 0;  /* 0x101705ab0 */
    *(uint64_t *)(frame + 0xc1ffffa8) = frame + 0xc1ffffa0;  /* 0x101705ab0 */
    *(uint64_t *)(frame + 0xc1ffffb0) = 0x32000000;  /* 0x101705abc */
    *(uint64_t *)(frame + 0xc1ffffb8) = 0x133705000;  /* 0x101705ad0 */
    *(uint64_t *)(frame + 0xc1ffffc0) = 0x133705000;  /* 0x101705ae4 */
    *(uint64_t *)(frame + 0xc1ffffc8) = 0;  /* 0x101705ae4 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0;  /* 0x101705aec */
    *(uint64_t *)(frame + 0xc1ffff78) = frame + 0xf3ffff00;  /* 0x101705aec */
    *(uint64_t *)(frame + 0xc1ffff80) = 0x32000000;  /* 0x101705af0 */
    *(uint64_t *)(frame + 0xc1ffff88) = 0x133705000;  /* 0x101705b04 */
    *(uint64_t *)(frame + 0xc1ffff90) = 0x133705000;  /* 0x101705b18 */
    *(uint64_t *)(frame + 0xc1ffff98) = 0;  /* 0x101705b18 */
    *(uint64_t *)(frame + 0xc1ffff40) = 0;  /* 0x101705b20 */
    *(uint64_t *)(frame + 0xc1ffff48) = frame + 0xf3ffff00;  /* 0x101705b20 */
    *(uint64_t *)(frame + 0xc1ffff50) = 0x32000000;  /* 0x101705b24 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x133705000;  /* 0x101705b38 */
    *(uint64_t *)(frame + 0xc1ffff60) = 0x133705000;  /* 0x101705b4c */
    *(uint64_t *)(frame + 0xc1ffff68) = 0;  /* 0x101705b4c */
    /* 0x101705b68: pacda x16, x17 */
    *(uint64_t *)(frame + 0xc1ffff00) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101705b6c */
    *(uint64_t *)(frame + 0xc1ffff08) = 0xc2000000;  /* 0x101705b78 */
    *(uint64_t *)(frame + 0xc1ffff10) = 0x1c3705000;  /* 0x101705b94 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x1c3935000;  /* 0x101705b94 */
    *(uint64_t *)(frame + 0xc1ffff28) = frame + 0xc1ffffa0;  /* 0x101705b98 */
    *(uint64_t *)(frame + 0xc1ffff30) = frame + 0xf3ffff00;  /* 0x101705b98 */
    *(uint64_t *)(frame + 0xc1ffff38) = frame + 0xf3ffff00;  /* 0x101705b9c */
    uint64_t t_5ba0 = (uint64_t)_objc_retain(0);  /* 0x101705ba0 */
    *(uint64_t *)(frame + 0xc1ffff20) = t_5ba0;  /* 0x101705ba8 */
    uint64_t t_5bb8 = (uint64_t)objc_msgSend$dataTaskWithRequest:completionHandler:(x23, a1, t_5a9c);  /* 0x101705bb8 */
    uint64_t t_5bc0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5bb8);  /* 0x101705bc0 */
    uint64_t t_5bc8 = (uint64_t)objc_msgSend$resume(t_5bc0, a1, t_5a9c);  /* 0x101705bc8 */
    _dispatch_semaphore_wait(t_5ba0, 0xc2000000, t_5a9c);  /* 0x101705bd4 */
    if (returningResponse == 0) goto L_101705bec;  /* 0x101705bd8 */
L_101705bdc:;
    uint64_t t_5be4 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(frame + 0xf3ffff28), 0xc2000000, t_5a9c);  /* 0x101705be4 */
    *(uint64_t *)(returningResponse) = t_5be4;  /* 0x101705be8 */
L_101705bec:;
    if (error == 0) goto L_101705c00;  /* 0x101705bec */
L_101705bf0:;
    uint64_t t_5bf8 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(frame + 0xf3ffff28), 0xc2000000, t_5a9c);  /* 0x101705bf8 */
    *(uint64_t *)(error) = t_5bf8;  /* 0x101705bfc */
L_101705c00:;
    uint64_t t_5c08 = (uint64_t)_objc_retain(0);  /* 0x101705c08 */
    _objc_release(t_5bc0);  /* 0x101705c14 */
    _objc_release(t_5ba0);  /* 0x101705c1c */
    uint64_t t_5c28 = (uint64_t)__Block_object_dispose(frame + 0x183ffff00, 0xc2000000, t_5a9c);  /* 0x101705c28 */
    _objc_release(0);  /* 0x101705c30 */
    uint64_t t_5c3c = (uint64_t)__Block_object_dispose(frame + 0x183ffff00, 0xc2000000, t_5a9c);  /* 0x101705c3c */
    _objc_release(0);  /* 0x101705c44 */
    uint64_t t_5c50 = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, t_5a9c);  /* 0x101705c50 */
    _objc_release(0);  /* 0x101705c58 */
    _objc_release(t_5ba0);  /* 0x101705c60 */
    _objc_release(t_5a9c);  /* 0x101705c68 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101705c94;  /* 0x101705c8c */
L_101705c90:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101705c90 */
L_101705c94:;
    goto L_1018dad84;  /* 0x101705c94 */
L_101705c98:;
    uint64_t t_5ca4 = (uint64_t)__Block_object_dispose(frame + 0x184000010, 0xc2000000, t_5a9c);  /* 0x101705ca4 */
    uint64_t t_5cb0 = (uint64_t)__Block_object_dispose(frame + 0x184000010, 0xc2000000, t_5a9c);  /* 0x101705cb0 */
    uint64_t t_5cbc = (uint64_t)__Block_object_dispose(frame + 0x0, 0xc2000000, t_5a9c);  /* 0x101705cbc */
    uint64_t t_5cc4 = (uint64_t)__Unwind_Resume(t_5c08, 0xc2000000, t_5a9c);  /* 0x101705cc4 */
    *(uint64_t *)(t_5cc4 + 0x28) = *(uint64_t *)(0xc2000000 + 0x28);  /* 0x101705ccc */
    *(uint64_t *)(0xc2000000 + 0x28) = 0;  /* 0x101705cd0 */
    return t_5cc4;  /* 0x101705cd4 */
L_101705cd8:;
    goto L_1018dae94;  /* 0x101705cdc */
}

- (id)_getBytesInRange:(struct /* anonymous */)_getBytesInRange error:(void *)error
{
    uint8_t frame[0x80];
    uint64_t t_5ef8;
    uint64_t t_5f00;
    uint64_t t_5f24;
    uint64_t t_5f2c;
    uint64_t t_5f44;
    uint64_t t_5f64;
    uint64_t t_5f6c;
    uint64_t t_5f78;
    uint64_t t_5f88;
    uint64_t t_5f98;
    uint64_t t_5fc8;
    uint64_t t_5fdc;
    uint64_t t_5fe4;
    uint64_t t_6004;
    uint64_t t_600c;
    uint64_t t_6030;
    uint64_t t_6034;
L_101705eac:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101705ee8 */
    uint64_t t_5ef8 = (uint64_t)objc_msgSend$requestWithURL:(0x4008000000000228, a1, self->_url);  /* 0x101705ef8 */
    uint64_t t_5f00 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5ef8);  /* 0x101705f00 */
    *(uint64_t *)(frame + 0x0) = _getBytesInRange;  /* 0x101705f18 */
    *(uint64_t *)(frame + 0x8) = (error + _getBytesInRange) - 0x1;  /* 0x101705f18 */
    uint64_t t_5f24 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936ba8);  /* 0x101705f24 */
    uint64_t t_5f2c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5f24);  /* 0x101705f2c */
    uint64_t t_5f44 = (uint64_t)objc_msgSend$setValue:forHTTPHeaderField:(t_5f00, a1, t_5f2c);  /* 0x101705f44 */
    _objc_release(t_5f2c);  /* 0x101705f4c */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x101705f50 */
    uint64_t t_5f64 = (uint64_t)objc_msgSend$_makeSynchronousRequest:returningResponse:error:(self, a1, t_5f00);  /* 0x101705f64 */
    uint64_t t_5f6c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5f64);  /* 0x101705f6c */
    uint64_t t_5f78 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x10));  /* 0x101705f78 */
    if (t_5f6c == 0) goto L_10170604c;  /* 0x101705f80 */
L_101705f84:;
    uint64_t t_5f88 = (uint64_t)objc_msgSend$statusCode(t_5f78, a1, t_5f00);  /* 0x101705f88 */
    if (t_5f88 != 0xce) goto L_101705fa4;  /* 0x101705f90 */
L_101705f94:;
    uint64_t t_5f98 = (uint64_t)_objc_retain(t_5f6c);  /* 0x101705f98 */
    goto L_101706050;  /* 0x101705fa0 */
L_101705fa4:;
    if (t_5f98 == 0) goto L_101706050;  /* 0x101705fa4 */
L_101705fa8:;
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101705fbc */
    uint64_t t_5fc8 = (uint64_t)objc_msgSend$statusCode(t_5f78, a1, t_5f00);  /* 0x101705fc8 */
    *(uint64_t *)(frame + 0x0) = t_5fc8;  /* 0x101705fcc */
    uint64_t t_5fdc = (uint64_t)objc_msgSend$stringWithFormat:(0x10193e000, a1, 0x101936c08);  /* 0x101705fdc */
    uint64_t t_5fe4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5fdc);  /* 0x101705fe4 */
    *(uint64_t *)(frame + 0x20) = t_5fe4;  /* 0x101705fec */
    uint64_t t_6004 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x20);  /* 0x101706004 */
    uint64_t t_600c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6004);  /* 0x10170600c */
    objc_msgSend$errorWithDomain:code:userInfo:(self, a1, 0x101936be8);  /* 0x101706028 */
    uint64_t t_6030 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101706030 */
    uint64_t t_6034 = (uint64_t)_objc_autorelease(t_6030, a1, 0x101936be8);  /* 0x101706034 */
    *(uint64_t *)(t_5f98) = t_6034;  /* 0x101706038 */
    _objc_release(t_600c);  /* 0x101706040 */
    _objc_release(t_5fe4);  /* 0x101706048 */
L_10170604c:;
L_101706050:;
    _objc_release(t_5f6c);  /* 0x101706054 */
    _objc_release(t_5f78);  /* 0x10170605c */
    _objc_release(t_5f00);  /* 0x101706064 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1017060b0;  /* 0x10170607c */
L_101706080:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1017060ac;  /* 0x1017060a4 */
L_1017060a8:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1017060a8 */
L_1017060ac:;
    goto L_1018dad84;  /* 0x1017060ac */
L_1017060b0:;
    ___stack_chk_fail(0x0, a1, 0x101936be8);  /* 0x1017060b0 */
}

- (id)_getMetadata
{
    uint8_t frame[0x120];
    uint64_t t_60f4;
    uint64_t t_60fc;
    uint64_t t_6124;
    uint64_t t_612c;
    uint64_t t_6134;
    uint64_t t_6140;
    uint64_t t_6174;
    uint64_t t_617c;
    uint64_t t_61b4;
    uint64_t t_61cc;
    uint64_t t_61d4;
    uint64_t t_61e4;
    uint64_t t_61f0;
    uint64_t t_622c;
    uint64_t t_6234;
    uint64_t t_627c;
    uint64_t t_6284;
    uint64_t t_62a4;
    uint64_t t_62ac;
    uint64_t t_62c8;
    uint64_t t_62d0;
    uint64_t t_6370;
    uint64_t t_6378;
    uint64_t t_63c0;
    uint64_t t_63c8;
    uint64_t t_63e8;
    uint64_t t_63f0;
    uint64_t t_640c;
    uint64_t t_6414;
L_1017060b4:;
    *(uint64_t *)(frame + 0x70) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1017060e4 */
    uint64_t t_60f4 = (uint64_t)objc_msgSend$requestWithURL:(0x4008000000000228, a1, self->_url);  /* 0x1017060f4 */
    uint64_t t_60fc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_60f4);  /* 0x1017060fc */
    objc_msgSend$setHTTPMethod:(t_60fc, a1, 0x101936c28);  /* 0x10170610c */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x101706110 */
    *(uint64_t *)(frame + 0x8) = 0;  /* 0x101706110 */
    uint64_t t_6124 = (uint64_t)objc_msgSend$_makeSynchronousRequest:returningResponse:error:(self, a1, t_60fc);  /* 0x101706124 */
    uint64_t t_612c = (uint64_t)_objc_unsafeClaimAutoreleasedReturnValue(t_6124, a1, t_60fc);  /* 0x10170612c */
    uint64_t t_6134 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x8));  /* 0x101706134 */
    uint64_t t_6140 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x0));  /* 0x101706140 */
    if (t_6140 == 0) goto L_1017061b0;  /* 0x101706148 */
L_10170614c:;
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706160 */
    uint64_t t_6174 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936c48);  /* 0x101706174 */
    uint64_t t_617c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6174);  /* 0x10170617c */
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xda8));  /* 0x101706190 */
    *(uint64_t *)(frame + 0x60) = t_617c;  /* 0x101706194 */
    *(uint64_t *)(frame + 0x68) = t_6140;  /* 0x101706194 */
    goto L_1017062a4;  /* 0x1017061ac */
L_1017061b0:;
    uint64_t t_61b4 = (uint64_t)objc_msgSend$statusCode(t_6134, a1, frame + 0x60);  /* 0x1017061b4 */
    if (t_61b4 != 0xc8) goto L_101706254;  /* 0x1017061bc */
L_1017061c0:;
    uint64_t t_61cc = (uint64_t)objc_msgSend$valueForHTTPHeaderField:(t_6134, a1, 0x101936c88);  /* 0x1017061cc */
    uint64_t t_61d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_61cc);  /* 0x1017061d4 */
    uint64_t t_61e4 = (uint64_t)objc_msgSend$isEqualToString:(t_61d4, a1, 0x101936ca8);  /* 0x1017061e4 */
    if (((t_61e4 >> 0) & 1) == 0) goto L_101706348;  /* 0x1017061e8 */
L_1017061ec:;
    uint64_t t_61f0 = (uint64_t)objc_msgSend$expectedContentLength(t_6134, a1, 0x101936ca8);  /* 0x1017061f0 */
    self->_size = t_61f0;  /* 0x1017061f4 */
    if (t_61f0 == 0) goto L_101706398;  /* 0x1017061f8 */
L_1017061fc:;
    if (t_61f0 != 0x1) goto L_101706428;  /* 0x101706200 */
L_101706204:;
    *(uint64_t *)(frame + 0x20) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706218 */
    uint64_t t_622c = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936ce8);  /* 0x10170622c */
    uint64_t t_6234 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_622c);  /* 0x101706234 */
    *(uint64_t *)(frame + 0x28) = t_6234;  /* 0x10170623c */
    goto L_1017063e4;  /* 0x101706250 */
L_101706254:;
    *(uint64_t *)(frame + 0x40) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706268 */
    uint64_t t_627c = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936c68);  /* 0x10170627c */
    uint64_t t_6284 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_627c);  /* 0x101706284 */
    *(uint64_t *)(frame + 0x48) = t_6284;  /* 0x10170628c */
L_1017062a4:;
    uint64_t t_62a4 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x48);  /* 0x1017062a4 */
    uint64_t t_62ac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_62a4);  /* 0x1017062ac */
    uint64_t t_62c8 = (uint64_t)objc_msgSend$errorWithDomain:code:userInfo:(x24, a1, 0x101936be8);  /* 0x1017062c8 */
    uint64_t t_62d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_62c8);  /* 0x1017062d0 */
L_1017062d8:;
    _objc_release(t_62ac);  /* 0x1017062dc */
L_1017062e0:;
    _objc_release(t_6284);  /* 0x1017062e4 */
    _objc_release(t_6140);  /* 0x1017062ec */
    _objc_release(t_6134);  /* 0x1017062f4 */
    _objc_release(t_60fc);  /* 0x1017062fc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101706430;  /* 0x101706314 */
L_101706318:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101706344;  /* 0x10170633c */
L_101706340:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101706340 */
L_101706344:;
    goto L_1018dad84;  /* 0x101706344 */
L_101706348:;
    *(uint64_t *)(frame + 0x100) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x10170635c */
    uint64_t t_6370 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936cc8);  /* 0x101706370 */
    uint64_t t_6378 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6370);  /* 0x101706378 */
    *(uint64_t *)(frame + 0x108) = t_6378;  /* 0x101706380 */
    goto L_1017063e4;  /* 0x101706394 */
L_101706398:;
    *(uint64_t *)(frame + 0xe0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x1017063ac */
    uint64_t t_63c0 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936d08);  /* 0x1017063c0 */
    uint64_t t_63c8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_63c0);  /* 0x1017063c8 */
    *(uint64_t *)(frame + 0xe8) = t_63c8;  /* 0x1017063d0 */
L_1017063e4:;
    uint64_t t_63e8 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0xe8);  /* 0x1017063e8 */
    uint64_t t_63f0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_63e8);  /* 0x1017063f0 */
    uint64_t t_640c = (uint64_t)objc_msgSend$errorWithDomain:code:userInfo:(t_62d0, a1, 0x101936be8);  /* 0x10170640c */
    uint64_t t_6414 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_640c);  /* 0x101706414 */
    _objc_release(t_63f0);  /* 0x101706420 */
    goto L_1017062d8;  /* 0x101706424 */
L_101706428:;
    goto L_1017062e0;  /* 0x10170642c */
L_101706430:;
    ___stack_chk_fail(0, a1, 0x101936be8);  /* 0x101706430 */
}

- (id)_fetchEndOfCentralDirectory
{
    uint8_t frame[0xb0];
    uint64_t t_647c;
    uint64_t t_6484;
    uint64_t t_6490;
    uint64_t t_64a8;
    uint64_t t_64b8;
    uint64_t t_64ec;
    uint64_t t_64f4;
    uint64_t t_6510;
    uint64_t t_6514;
    uint64_t t_6538;
    uint64_t t_6540;
    uint64_t t_654c;
    uint64_t t_6564;
    uint64_t t_65a4;
    uint64_t t_65e4;
    uint64_t t_65ec;
    uint64_t t_660c;
    uint64_t t_6614;
    uint64_t t_6630;
    uint64_t t_6638;
    uint64_t t_6698;
    uint64_t t_66a0;
    uint64_t t_66c4;
    uint64_t t_6700;
    uint64_t t_6708;
    uint64_t t_6728;
    uint64_t t_6730;
    uint64_t t_674c;
    uint64_t t_6754;
L_101706434:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101706464 */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x101706470 */
    uint64_t t_647c = (uint64_t)objc_msgSend$_getBytesInRange:error:(self, a1, (self->_size) - 0x2a);  /* 0x10170647c */
    uint64_t t_6484 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_647c);  /* 0x101706484 */
    uint64_t t_6490 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x20));  /* 0x101706490 */
    if (t_6484 == 0) goto L_1017065a0;  /* 0x101706498 */
L_10170649c:;
    uint64_t t_64a8 = (uint64_t)_malloc(0x16);  /* 0x1017064a8 */
    self->_endOfCentralDirectory = t_64a8;  /* 0x1017064b0 */
    uint64_t t_64b8 = (uint64_t)objc_msgSend$length(t_6484, a1, (self->_size) - 0x2a);  /* 0x1017064b8 */
    objc_msgSend$getBytes:range:(t_6484, a1, t_64a8);  /* 0x1017064cc */
    if ((*(uint32_t *)(self->_endOfCentralDirectory)) != 0x6054b50) goto L_1017065b4;  /* 0x1017064dc */
L_1017064e0:;
    uint64_t t_64ec = (uint64_t)_objc_retainAutorelease(t_6484, a1, t_64a8);  /* 0x1017064ec */
    uint64_t t_64f4 = (uint64_t)objc_msgSend$bytes(t_64ec, a1, t_64a8);  /* 0x1017064f4 */
    if ((*(uint32_t *)(t_64f4)) != 0x7064b50) goto L_101706658;  /* 0x101706500 */
L_101706504:;
    self->_isZip64 = 0x1;  /* 0x101706508 */
    uint64_t t_6510 = (uint64_t)_objc_retainAutorelease(t_64ec, a1, t_64a8);  /* 0x101706510 */
    uint64_t t_6514 = (uint64_t)objc_msgSend$bytes(t_6510, a1, t_64a8);  /* 0x101706514 */
    if ((*(uint32_t *)(t_6514)) != 0x7064b50) goto L_101706664;  /* 0x101706520 */
L_101706524:;
    uint64_t t_6538 = (uint64_t)objc_msgSend$_getBytesInRange:error:(self, a1, *(uint64_t *)(t_6514 + 0x8));  /* 0x101706538 */
    uint64_t t_6540 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6538);  /* 0x101706540 */
    uint64_t t_654c = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x18));  /* 0x10170654c */
    _objc_release(t_6490);  /* 0x101706558 */
    if (t_6540 == 0) goto L_1017066c0;  /* 0x10170655c */
L_101706560:;
    uint64_t t_6564 = (uint64_t)_malloc(0x38);  /* 0x101706564 */
    self->_endOfCentralDirectory64 = t_6564;  /* 0x10170656c */
    objc_msgSend$getBytes:length:(t_6540, a1, t_6564);  /* 0x101706578 */
    if ((*(uint32_t *)(self->_endOfCentralDirectory64)) != 0x6054b60) goto L_1017066d0;  /* 0x10170658c */
L_101706590:;
    _objc_release(t_6540);  /* 0x101706594 */
    goto L_101706774;  /* 0x10170659c */
L_1017065a0:;
    uint64_t t_65a4 = (uint64_t)_objc_retain(t_6490);  /* 0x1017065a4 */
    goto L_101706774;  /* 0x1017065b0 */
L_1017065b4:;
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x1017065c8 */
    *(uint64_t *)(frame + 0x0) = 0x6054b50;  /* 0x1017065d8 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0x6054b60);  /* 0x1017065d8 */
    uint64_t t_65e4 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936d28);  /* 0x1017065e4 */
    uint64_t t_65ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_65e4);  /* 0x1017065ec */
    *(uint64_t *)(frame + 0x50) = t_65ec;  /* 0x1017065f4 */
L_101706608:;
    uint64_t t_660c = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x50);  /* 0x10170660c */
    uint64_t t_6614 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_660c);  /* 0x101706614 */
    uint64_t t_6630 = (uint64_t)objc_msgSend$errorWithDomain:code:userInfo:(t_65a4, a1, 0x101936be8);  /* 0x101706630 */
    uint64_t t_6638 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6630);  /* 0x101706638 */
    _objc_release(t_6614);  /* 0x101706644 */
    _objc_release(t_65ec);  /* 0x10170664c */
    goto L_101706774;  /* 0x101706654 */
L_101706658:;
    goto L_101706774;  /* 0x101706660 */
L_101706664:;
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706678 */
    *(uint64_t *)(frame + 0x0) = t_65ec;  /* 0x101706688 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(0);  /* 0x101706688 */
    uint64_t t_6698 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936d48);  /* 0x101706698 */
    uint64_t t_66a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6698);  /* 0x1017066a0 */
    *(uint64_t *)(frame + 0x40) = t_66a0;  /* 0x1017066a8 */
    goto L_101706608;  /* 0x1017066bc */
L_1017066c0:;
    uint64_t t_66c4 = (uint64_t)_objc_retain(t_6490);  /* 0x1017066c4 */
    goto L_10170676c;  /* 0x1017066cc */
L_1017066d0:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x1017066e4 */
    *(uint64_t *)(frame + 0x0) = 0x10193e000;  /* 0x1017066f4 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(*(uint32_t *)(0));  /* 0x1017066f4 */
    uint64_t t_6700 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936d68);  /* 0x101706700 */
    uint64_t t_6708 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6700);  /* 0x101706708 */
    *(uint64_t *)(frame + 0x30) = t_6708;  /* 0x101706710 */
    uint64_t t_6728 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x30);  /* 0x101706728 */
    uint64_t t_6730 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6728);  /* 0x101706730 */
    uint64_t t_674c = (uint64_t)objc_msgSend$errorWithDomain:code:userInfo:(t_6490, a1, 0x101936be8);  /* 0x10170674c */
    uint64_t t_6754 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_674c);  /* 0x101706754 */
    _objc_release(t_6730);  /* 0x101706760 */
    _objc_release(t_6708);  /* 0x101706768 */
L_10170676c:;
    _objc_release(t_66a0);  /* 0x101706770 */
L_101706774:;
    _objc_release(t_6484);  /* 0x101706778 */
    _objc_release(t_6490);  /* 0x101706780 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1017067cc;  /* 0x101706798 */
L_10170679c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1017067c8;  /* 0x1017067c0 */
L_1017067c4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1017067c4 */
L_1017067c8:;
    goto L_1018dad84;  /* 0x1017067c8 */
L_1017067cc:;
    ___stack_chk_fail(t_6754, a1, 0x101936be8);  /* 0x1017067cc */
}

- (id)_fetchCentralDirectory
{
    uint8_t frame[0xa0];
    uint64_t t_6840;
    uint64_t t_6848;
    uint64_t t_6854;
    uint64_t t_6864;
    uint64_t t_6878;
    uint64_t t_688c;
    uint64_t t_68d8;
    uint64_t t_68e0;
    uint64_t t_6904;
    uint64_t t_6918;
    uint64_t t_6960;
    uint64_t t_69a0;
    uint64_t t_69a8;
    uint64_t t_69c8;
    uint64_t t_69d0;
    uint64_t t_69ec;
    uint64_t t_69f4;
    uint64_t v22_6940;
    uint64_t v8_6930;
L_1017067d0:;
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101706804 */
    if (self->_isZip64 == 0) goto L_101706820;  /* 0x10170680c */
L_101706810:;
    goto L_10170682c;  /* 0x10170681c */
L_101706820:;
L_10170682c:;
    self->_centralDirectoryCount = *(uint16_t *)((self->_endOfCentralDirectory) + 0xa);  /* 0x10170682c */
    *(uint64_t *)(frame + 0x20) = 0;  /* 0x101706830 */
    uint64_t t_6840 = (uint64_t)objc_msgSend$_getBytesInRange:error:(self, a1, _fetchCentralDirectory);  /* 0x101706840 */
    uint64_t t_6848 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6840);  /* 0x101706848 */
    uint64_t t_6854 = (uint64_t)_objc_retain(*(uint64_t *)(frame + 0x20));  /* 0x101706854 */
    if (t_6848 == 0) goto L_10170695c;  /* 0x10170685c */
L_101706860:;
    uint64_t t_6864 = (uint64_t)_malloc(*(uint32_t *)((self->_endOfCentralDirectory) + 0xc));  /* 0x101706864 */
    self->_centralDirectory = t_6864;  /* 0x10170686c */
    uint64_t t_6878 = (uint64_t)objc_msgSend$getBytes:length:(t_6848, a1, t_6864);  /* 0x101706878 */
    _objc_alloc(0x4008000000000224, a1, t_6864);  /* 0x101706884 */
    uint64_t t_688c = (uint64_t)objc_msgSend$initWithCapacity:(0, a1, self->_centralDirectoryCount);  /* 0x10170688c */
    self->_fileHeaders = t_688c;  /* 0x101706894 */
    _objc_release(self->_fileHeaders);  /* 0x10170689c */
    if (self->_centralDirectoryCount == 0) goto L_10170696c;  /* 0x1017068a4 */
L_1017068a8:;
L_1017068c4:;
    if ((*(uint32_t *)(*(uint32_t *)((self->_endOfCentralDirectory) + 0xc))) != 0x2014b50) goto L_101706974;  /* 0x1017068cc */
L_1017068d0:;
    uint64_t t_68d8 = (uint64_t)objc_msgSend$valueWithZipCentralDirectoryFileHeader:(0x400800000000020f, a1, *(uint32_t *)((self->_endOfCentralDirectory) + 0xc));  /* 0x1017068d8 */
    uint64_t t_68e0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_68d8);  /* 0x1017068e0 */
    _objc_alloc(0x4008000000000214, a1, *(uint32_t *)((self->_endOfCentralDirectory) + 0xc));  /* 0x1017068f0 */
    uint64_t t_6904 = (uint64_t)objc_msgSend$initWithBytes:length:encoding:(0, a1, (*(uint32_t *)((self->_endOfCentralDirectory) + 0xc)) + 0x2e);  /* 0x101706904 */
    uint64_t t_6918 = (uint64_t)objc_msgSend$setObject:forKeyedSubscript:(x24, a1, t_68e0);  /* 0x101706918 */
    _objc_release(t_6904);  /* 0x101706920 */
    _objc_release(t_68e0);  /* 0x101706928 */
    uint64_t v8_6930 = (*(uint32_t *)((self->_endOfCentralDirectory) + 0xc)) + 0x2e + (*(uint16_t *)((*(uint32_t *)((self->_endOfCentralDirectory) + 0xc)) + 0x1c));  /* 0x101706930 */
    uint64_t v22_6940 = (v8_6930 + (*(uint16_t *)((*(uint32_t *)((self->_endOfCentralDirectory) + 0xc)) + 0x1e))) + (*(uint16_t *)((*(uint32_t *)((self->_endOfCentralDirectory) + 0xc)) + 0x20));  /* 0x101706940 */
    if ((self->_centralDirectoryCount) > 0x1) goto L_1017068c4;  /* 0x101706950 */
L_101706954:;
    goto L_101706a0c;  /* 0x101706958 */
L_10170695c:;
    uint64_t t_6960 = (uint64_t)_objc_retain(0x10193e000);  /* 0x101706960 */
    goto L_101706a10;  /* 0x101706968 */
L_10170696c:;
    goto L_101706a10;  /* 0x101706970 */
L_101706974:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706988 */
    *(uint64_t *)(frame + 0x0) = 0x2014b50;  /* 0x101706994 */
    *(uint64_t *)(frame + 0x8) = *(uint32_t *)(v22_6940);  /* 0x101706994 */
    uint64_t t_69a0 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936d88);  /* 0x1017069a0 */
    uint64_t t_69a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_69a0);  /* 0x1017069a8 */
    *(uint64_t *)(frame + 0x30) = t_69a8;  /* 0x1017069b0 */
    uint64_t t_69c8 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x30);  /* 0x1017069c8 */
    uint64_t t_69d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_69c8);  /* 0x1017069d0 */
    uint64_t t_69ec = (uint64_t)objc_msgSend$errorWithDomain:code:userInfo:(0x0, a1, 0x101936be8);  /* 0x1017069ec */
    uint64_t t_69f4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_69ec);  /* 0x1017069f4 */
    _objc_release(t_69d0);  /* 0x101706a00 */
    _objc_release(t_69a8);  /* 0x101706a08 */
L_101706a0c:;
L_101706a10:;
    _objc_release(0x10193e000);  /* 0x101706a14 */
    _objc_release(0x10193e000);  /* 0x101706a1c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101706a6c;  /* 0x101706a34 */
L_101706a38:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101706a68;  /* 0x101706a60 */
L_101706a64:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101706a64 */
L_101706a68:;
    goto L_1018dad84;  /* 0x101706a68 */
L_101706a6c:;
    ___stack_chk_fail(t_69f4, a1, 0x101936be8);  /* 0x101706a6c */
}

- (id)files
{
    uint8_t frame[0x20];
L_101706a70:;
    goto L_1018db620;  /* 0x101706a74 */
}

- (void *)_fetchFileHeader:(unsigned long long)_fetchFileHeader
{
    uint8_t frame[0x20];
    uint64_t t_6a8c;
    uint64_t t_6a94;
    uint64_t t_6aa4;
L_101706a78:;
    uint64_t t_6a8c = (uint64_t)objc_msgSend$objectForKeyedSubscript:(self->_fileHeaders, a1, _fetchFileHeader);  /* 0x101706a8c */
    uint64_t t_6a94 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6a8c);  /* 0x101706a94 */
    if (t_6a94 == 0) goto L_101706ac4;  /* 0x101706a9c */
L_101706aa0:;
    uint64_t t_6aa4 = (uint64_t)objc_msgSend$zipCentralDirectoryFileHeaderValue(t_6a94, a1, _fetchFileHeader);  /* 0x101706aa4 */
    _objc_release(t_6a94);  /* 0x101706ab0 */
    return t_6aa4;  /* 0x101706ac0 */
L_101706ac4:;
    _objc_release(t_6a94);  /* 0x101706acc */
    return 0x0;  /* 0x101706adc */
}

- (id)_processZip64:(void *)_processZip64 adjustedFields:(unsigned long long)adjustedFields
{
    uint8_t frame[0xc0];
    uint64_t t_6b70;
    uint64_t t_6b78;
    uint64_t t_6c40;
    uint64_t t_6c48;
    uint64_t t_6cb0;
    uint64_t t_6cb8;
    uint64_t t_6da4;
    uint64_t t_6dac;
    uint64_t t_6dcc;
    uint64_t t_6dd4;
    uint64_t t_6df0;
    uint64_t t_6df8;
    uint64_t v12_6bb8;
    uint64_t v12_6c00;
    uint64_t v15_6be4;
L_101706ae0:;
    *(uint64_t *)(frame + 0x58) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101706b04 */
    if (self->_isZip64 == 0) goto L_101706d04;  /* 0x101706b18 */
L_101706b1c:;
    /* 0x101706b20: ccmn w8, #1, #4, ne */
    /* 0x101706b24: ccmn w10, #1, #4, ne */
    /* 0x101706b2c: ccmp w11, w12, #4, ne */
    if ((*(uint32_t *)(_processZip64 + 0x14)) != 0x1) goto L_101706d04;  /* 0x101706b30 */
L_101706b34:;
    if ((*(uint16_t *)(_processZip64 + 0x1e)) > 0x3) goto L_101706b98;  /* 0x101706b3c */
L_101706b40:;
    *(uint64_t *)(frame + 0x48) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706b54 */
    *(uint64_t *)(frame + 0x0) = 0x4;  /* 0x101706b64 */
    *(uint64_t *)(frame + 0x8) = *(uint16_t *)(_processZip64 + 0x1e);  /* 0x101706b64 */
    uint64_t t_6b70 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936da8);  /* 0x101706b70 */
    uint64_t t_6b78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6b70);  /* 0x101706b78 */
    *(uint64_t *)(frame + 0x50) = t_6b78;  /* 0x101706b80 */
    goto L_101706dc8;  /* 0x101706b94 */
L_101706b98:;
    uint64_t v12_6bb8 = ((*(uint32_t *)(_processZip64 + 0x2a)) == 0x1 ? ((*(uint32_t *)(_processZip64 + 0x14)) == 0x1 ? 0x8 : 0x0) + 0x8 : ((*(uint32_t *)(_processZip64 + 0x14)) == 0x1 ? 0x8 : 0x0));  /* 0x101706bb8 */
L_101706bdc:;
    uint64_t v15_6be4 = (frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + (*(uint16_t *)(_processZip64 + 0x1e)) - (frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e;  /* 0x101706be4 */
    if ((*(uint16_t *)((frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + 0x2)) + 0x4 > (v15_6be4 >> 0x2)) goto L_101706c10;  /* 0x101706bf0 */
L_101706bf4:;
    if ((*(uint16_t *)((frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e)) == 0x1) goto L_101706c68;  /* 0x101706bfc */
L_101706c00:;
    uint64_t v12_6c00 = (*(uint16_t *)((frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + 0x2)) + 0x4 + (frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e;  /* 0x101706c00 */
    if ((frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + (*(uint16_t *)(_processZip64 + 0x1e)) > v12_6c00) goto L_101706bdc;  /* 0x101706c08 */
L_101706c0c:;
    goto L_101706cfc;  /* 0x101706c0c */
L_101706c10:;
    *(uint64_t *)(frame + 0x38) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706c24 */
    *(uint64_t *)(frame + 0x0) = *(uint16_t *)((frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e);  /* 0x101706c34 */
    *(uint64_t *)(frame + 0x8) = *(uint16_t *)(v12_6c00 + 0x2);  /* 0x101706c34 */
    uint64_t t_6c40 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936dc8);  /* 0x101706c40 */
    uint64_t t_6c48 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6c40);  /* 0x101706c48 */
    *(uint64_t *)(frame + 0x40) = t_6c48;  /* 0x101706c50 */
    goto L_101706dc8;  /* 0x101706c64 */
L_101706c68:;
    if (((*(uint16_t *)(_processZip64 + 0x22)) == 0xffff ? v12_6bb8 | 0x4 : v12_6bb8) != (*(uint16_t *)((frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + 0x2))) goto L_101706c80;  /* 0x101706c6c */
L_101706c70:;
L_101706c78:;
    goto L_101706ce0;  /* 0x101706c7c */
L_101706c80:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706c94 */
    *(uint64_t *)(frame + 0x0) = v12_6c00 + 0x4;  /* 0x101706ca4 */
    *(uint64_t *)(frame + 0x8) = *(uint16_t *)(v12_6c00 + 0x2);  /* 0x101706ca4 */
    uint64_t t_6cb0 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936de8);  /* 0x101706cb0 */
    uint64_t t_6cb8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6cb0);  /* 0x101706cb8 */
    *(uint64_t *)(frame + 0x30) = t_6cb8;  /* 0x101706cc0 */
    goto L_101706dc8;  /* 0x101706cd4 */
L_101706cd8:;
L_101706ce0:;
    if ((*(uint64_t *)(0x101930000 + 0xd78)) == 0x1) goto L_101706d54;  /* 0x101706ce4 */
L_101706ce8:;
    if ((*(uint32_t *)(_processZip64 + 0x2a)) == 0x1) goto L_101706d60;  /* 0x101706cec */
L_101706cf0:;
    if ((*(uint16_t *)(_processZip64 + 0x22)) == 0xffff) goto L_101706d70;  /* 0x101706cf8 */
L_101706cfc:;
    if (v12_6c00 == (frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + (*(uint16_t *)(_processZip64 + 0x1e))) goto L_101706d7c;  /* 0x101706d00 */
L_101706d04:;
    *(uint64_t *)(frame + 0x28) = *(uint64_t *)(v12_6c00 + 0x4);  /* 0x101706d08 */
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(0x101930000 + 0xd78);  /* 0x101706d08 */
    *(uint64_t *)(frame + 0x38) = *(uint32_t *)(_processZip64 + 0x2a);  /* 0x101706d0c */
    *(uint64_t *)(frame + 0x40) = *(uint16_t *)(_processZip64 + 0x22);  /* 0x101706d10 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101706e28;  /* 0x101706d28 */
L_101706d2c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101706d50;  /* 0x101706d48 */
L_101706d4c:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101706d4c */
L_101706d50:;
    goto L_1018dad84;  /* 0x101706d50 */
L_101706d54:;
    if ((*(uint32_t *)(_processZip64 + 0x2a)) != 0x1) goto L_101706cf0;  /* 0x101706d5c */
L_101706d60:;
    if ((*(uint16_t *)(_processZip64 + 0x22)) != 0xffff) goto L_101706cfc;  /* 0x101706d6c */
L_101706d70:;
    if (v12_6c00 != (frame + 0x50) + (*(uint16_t *)(frame + 0x6c)) + 0x2e + (*(uint16_t *)(_processZip64 + 0x1e))) goto L_101706d04;  /* 0x101706d78 */
L_101706d7c:;
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706d90 */
    uint64_t t_6da4 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936e08);  /* 0x101706da4 */
    uint64_t t_6dac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6da4);  /* 0x101706dac */
    *(uint64_t *)(frame + 0xb0) = t_6dac;  /* 0x101706db4 */
L_101706dc8:;
    uint64_t t_6dcc = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0xb0);  /* 0x101706dcc */
    uint64_t t_6dd4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6dcc);  /* 0x101706dd4 */
    uint64_t t_6df0 = (uint64_t)objc_msgSend$errorWithDomain:code:userInfo:(0x0, a1, 0x101936be8);  /* 0x101706df0 */
    uint64_t t_6df8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6df0);  /* 0x101706df8 */
    _objc_release(t_6dd4);  /* 0x101706e04 */
    _objc_release(t_6dac);  /* 0x101706e0c */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101706d2c;  /* 0x101706e24 */
L_101706e28:;
    ___stack_chk_fail(0, a1, 0x101936be8);  /* 0x101706e28 */
}

- (id)_fetchCompressedFile:(void *)_fetchCompressedFile error:(unsigned long long)error
{
    uint8_t frame[0xf0];
    uint64_t t_6e70;
    uint64_t t_6e78;
    uint64_t t_6e8c;
    uint64_t t_6ec8;
    uint64_t t_6ed0;
    uint64_t t_6f1c;
    uint64_t t_6f24;
    uint64_t t_6f44;
    uint64_t t_6f4c;
    uint64_t t_6f70;
    uint64_t t_6f74;
    uint64_t t_6fe4;
    uint64_t t_6fec;
    uint64_t t_7004;
    uint64_t t_7008;
    uint64_t t_7040;
    uint64_t t_7048;
    uint64_t t_70a8;
    uint64_t t_70b0;
    uint64_t t_70d0;
    uint64_t t_70d8;
    uint64_t t_70fc;
    uint64_t t_7100;
    uint64_t t_7150;
    uint64_t t_7158;
L_101706e2c:;
    *(uint64_t *)(frame + 0x50) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101706e58 */
    if (((*(uint16_t *)(_fetchCompressedFile + 0x8) >> 0) & 1) != 0) goto L_101706e9c;  /* 0x101706e60 */
L_101706e64:;
    if (((*(uint16_t *)(_fetchCompressedFile + 0x8) >> 3) & 1) != 0) goto L_101706ef0;  /* 0x101706e64 */
L_101706e68:;
    uint64_t t_6e70 = (uint64_t)objc_msgSend$_processZip64:adjustedFields:(self, a1, _fetchCompressedFile);  /* 0x101706e70 */
    uint64_t t_6e78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6e70);  /* 0x101706e78 */
    if (t_6e78 == 0) goto L_101706fd4;  /* 0x101706e80 */
L_101706e84:;
    if (error == 0) goto L_101707068;  /* 0x101706e84 */
L_101706e88:;
    uint64_t t_6e8c = (uint64_t)_objc_retainAutorelease(t_6e78, a1, _fetchCompressedFile);  /* 0x101706e8c */
    *(uint64_t *)(error) = t_6e8c;  /* 0x101706e94 */
    goto L_101707124;  /* 0x101706e98 */
L_101706e9c:;
    if (error == 0) goto L_101706f8c;  /* 0x101706e9c */
L_101706ea0:;
    *(uint64_t *)(frame + 0x40) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706eb4 */
    uint64_t t_6ec8 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936e28);  /* 0x101706ec8 */
    uint64_t t_6ed0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6ec8);  /* 0x101706ed0 */
    *(uint64_t *)(frame + 0x48) = t_6ed0;  /* 0x101706ed8 */
    goto L_101706f40;  /* 0x101706eec */
L_101706ef0:;
    if (error == 0) goto L_101706f8c;  /* 0x101706ef0 */
L_101706ef4:;
    *(uint64_t *)(frame + 0x30) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101706f08 */
    uint64_t t_6f1c = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936e48);  /* 0x101706f1c */
    uint64_t t_6f24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6f1c);  /* 0x101706f24 */
    *(uint64_t *)(frame + 0x38) = t_6f24;  /* 0x101706f2c */
L_101706f40:;
    uint64_t t_6f44 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x38);  /* 0x101706f44 */
    uint64_t t_6f4c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6f44);  /* 0x101706f4c */
    objc_msgSend$errorWithDomain:code:userInfo:(t_6e78, a1, 0x101936be8);  /* 0x101706f68 */
    uint64_t t_6f70 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101706f70 */
    uint64_t t_6f74 = (uint64_t)_objc_autorelease(t_6f70, a1, 0x101936be8);  /* 0x101706f74 */
    *(uint64_t *)(error) = t_6f74;  /* 0x101706f78 */
    _objc_release(t_6f4c);  /* 0x101706f80 */
    _objc_release(t_6f24);  /* 0x101706f88 */
L_101706f8c:;
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101707144;  /* 0x101706fa4 */
L_101706fa8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101706fd0;  /* 0x101706fc8 */
L_101706fcc:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101706fcc */
L_101706fd0:;
    goto L_1018dad84;  /* 0x101706fd0 */
L_101706fd4:;
    uint64_t t_6fe4 = (uint64_t)objc_msgSend$_getBytesInRange:error:(0x0, a1, *(uint64_t *)(frame + 0xc0));  /* 0x101706fe4 */
    uint64_t t_6fec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_6fe4);  /* 0x101706fec */
    if (t_6fec == 0) goto L_101707118;  /* 0x101706ff4 */
L_101706ff8:;
    uint64_t t_7004 = (uint64_t)_objc_retainAutorelease(t_6fec, a1, *(uint64_t *)(frame + 0xc0));  /* 0x101707004 */
    uint64_t t_7008 = (uint64_t)objc_msgSend$bytes(t_7004, a1, *(uint64_t *)(frame + 0xc0));  /* 0x101707008 */
    if ((*(uint32_t *)(t_7008)) != 0x4034b50) goto L_101707070;  /* 0x101707014 */
L_101707018:;
    if (*(uint64_t *)(frame + 0xb8) == 0) goto L_101707148;  /* 0x10170701c */
L_101707020:;
    uint64_t t_7040 = (uint64_t)objc_msgSend$_getBytesInRange:error:(0x0, a1, (*(uint64_t *)(frame + 0xc0)) + (*(uint16_t *)(t_7008 + 0x1a)) + (*(uint16_t *)(t_7008 + 0x1c)) + 0x1e);  /* 0x101707040 */
    uint64_t t_7048 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7040);  /* 0x101707048 */
    if (t_7048 == 0) goto L_10170705c;  /* 0x101707050 */
L_101707054:;
    _objc_retain(t_7048);  /* 0x101707058 */
L_10170705c:;
    _objc_release(t_7048);  /* 0x101707060 */
    goto L_10170711c;  /* 0x101707064 */
L_101707068:;
    goto L_101707124;  /* 0x10170706c */
L_101707070:;
    if (error == 0) goto L_101707118;  /* 0x101707070 */
L_101707074:;
    *(uint64_t *)(frame + 0xd0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101707088 */
    *(uint64_t *)(frame + 0x98) = 0x4034b50;  /* 0x101707098 */
    *(uint64_t *)(frame + 0xa0) = *(uint32_t *)(0);  /* 0x101707098 */
    uint64_t t_70a8 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936e68);  /* 0x1017070a8 */
    uint64_t t_70b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_70a8);  /* 0x1017070b0 */
    *(uint64_t *)(frame + 0xd8) = t_70b0;  /* 0x1017070b8 */
    uint64_t t_70d0 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0xd8);  /* 0x1017070d0 */
    uint64_t t_70d8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_70d0);  /* 0x1017070d8 */
    objc_msgSend$errorWithDomain:code:userInfo:(0x0, a1, 0x101936be8);  /* 0x1017070f4 */
    uint64_t t_70fc = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1017070fc */
    uint64_t t_7100 = (uint64_t)_objc_autorelease(t_70fc, a1, 0x101936be8);  /* 0x101707100 */
    *(uint64_t *)(error) = t_7100;  /* 0x101707104 */
    _objc_release(t_70d8);  /* 0x10170710c */
    _objc_release(t_70b0);  /* 0x101707114 */
L_101707118:;
L_10170711c:;
    _objc_release(t_6fec);  /* 0x101707120 */
L_101707124:;
    _objc_release(t_6e78);  /* 0x101707128 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101706fa8;  /* 0x101707140 */
L_101707144:;
    ___stack_chk_fail(0, a1, 0x101936be8);  /* 0x101707144 */
L_101707148:;
    uint64_t t_7150 = (uint64_t)objc_msgSend$data(0x4008000000000211, a1, 0x101936be8);  /* 0x101707150 */
    uint64_t t_7158 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7150);  /* 0x101707158 */
    goto L_10170711c;  /* 0x101707160 */
}

- (id)_decompressFile:(id)_decompressFile fileHeader:(void *)fileHeader error:(unsigned long long)error
{
    uint8_t frame[0x140];
    uint64_t t_71a4;
    uint64_t t_71b8;
    uint64_t t_71c0;
    uint64_t t_71d4;
    uint64_t t_71f0;
    uint64_t t_71f8;
    uint64_t t_7220;
    uint64_t t_7238;
    uint64_t t_7270;
    uint64_t t_7288;
    uint64_t t_7290;
    uint64_t t_72e0;
    uint64_t t_72e8;
    uint64_t t_72f0;
    uint64_t t_72fc;
    uint64_t t_7308;
    uint64_t t_7310;
    uint64_t t_731c;
    uint64_t t_732c;
    uint64_t t_733c;
    uint64_t t_7344;
    uint64_t t_7358;
    uint64_t t_7398;
    uint64_t t_73a0;
    uint64_t t_73f0;
    uint64_t t_73f8;
    uint64_t t_744c;
    uint64_t t_7454;
    uint64_t t_7474;
    uint64_t t_747c;
    uint64_t t_74a0;
    uint64_t t_74a4;
L_101707164:;
    *(uint64_t *)(frame + 0xe8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10170719c */
    uint64_t t_71a4 = (uint64_t)_objc_retain(_decompressFile);  /* 0x1017071a4 */
    uint64_t t_71b8 = (uint64_t)objc_msgSend$_processZip64:adjustedFields:(self, a1, fileHeader);  /* 0x1017071b8 */
    uint64_t t_71c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_71b8);  /* 0x1017071c0 */
    if (t_71c0 == 0) goto L_1017071e4;  /* 0x1017071c8 */
L_1017071cc:;
    if (error == 0) goto L_1017072b0;  /* 0x1017071cc */
L_1017071d0:;
    uint64_t t_71d4 = (uint64_t)_objc_retainAutorelease(t_71c0, a1, fileHeader);  /* 0x1017071d4 */
    *(uint64_t *)(error) = t_71d4;  /* 0x1017071dc */
    goto L_1017074c8;  /* 0x1017071e0 */
L_1017071e4:;
    uint64_t t_71f0 = (uint64_t)objc_msgSend$dataWithLength:(0x4008000000000219, a1, *(uint64_t *)(frame + 0x88));  /* 0x1017071f0 */
    uint64_t t_71f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_71f0);  /* 0x1017071f8 */
    if ((*(uint16_t *)(0x0 + 0xa)) == 0x8) goto L_1017072b8;  /* 0x101707208 */
L_10170720c:;
    if (*(uint16_t *)(0x0 + 0xa) != 0) goto L_101707368;  /* 0x10170720c */
L_101707210:;
    if ((*(uint16_t *)(0x0 + 0xa)) != (*(uint64_t *)(frame + 0x88))) goto L_1017073c0;  /* 0x101707218 */
L_10170721c:;
    uint64_t t_7220 = (uint64_t)objc_msgSend$mutableCopy(t_71a4, a1, *(uint64_t *)(frame + 0x88));  /* 0x101707220 */
    _objc_release(t_71f8);  /* 0x10170722c */
    uint64_t t_7238 = (uint64_t)objc_msgSend$length(t_7220, a1, *(uint64_t *)(frame + 0x88));  /* 0x101707238 */
    if (t_7238 == (*(uint64_t *)(frame + 0x88))) goto L_101707354;  /* 0x101707244 */
L_101707248:;
    if (error == 0) goto L_1017074bc;  /* 0x101707248 */
L_10170724c:;
    *(uint64_t *)(frame + 0xa8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101707260 */
    uint64_t t_7270 = (uint64_t)objc_msgSend$length(t_7220, a1, *(uint64_t *)(frame + 0x88));  /* 0x101707270 */
    *(uint64_t *)(frame + 0x0) = t_7270;  /* 0x101707278 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(frame + 0x88);  /* 0x101707278 */
    uint64_t t_7288 = (uint64_t)objc_msgSend$stringWithFormat:(x24, a1, 0x101936ee8);  /* 0x101707288 */
    uint64_t t_7290 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7288);  /* 0x101707290 */
    *(uint64_t *)(frame + 0xb0) = t_7290;  /* 0x101707298 */
    goto L_101707470;  /* 0x1017072ac */
L_1017072b0:;
    goto L_1017074c8;  /* 0x1017072b4 */
L_1017072b8:;
    /* 0x1017072b8: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(frame + 0x60) = q0;  /* 0x1017072bc */
    *(uint64_t *)(frame + 0x68) = q0;  /* 0x1017072bc */
    *(uint64_t *)(frame + 0x40) = q0;  /* 0x1017072c0 */
    *(uint64_t *)(frame + 0x48) = q0;  /* 0x1017072c0 */
    *(uint64_t *)(frame + 0x20) = q0;  /* 0x1017072c4 */
    *(uint64_t *)(frame + 0x28) = q0;  /* 0x1017072c4 */
    *(uint64_t *)(frame + 0x10) = q0;  /* 0x1017072c8 */
    uint64_t t_72e0 = (uint64_t)_inflateInit2_(frame + 0x10, -15, 0x10191f655);  /* 0x1017072e0 */
    uint64_t t_72e8 = (uint64_t)_objc_retainAutorelease(t_71a4, -15, 0x10191f655);  /* 0x1017072e8 */
    uint64_t t_72f0 = (uint64_t)objc_msgSend$bytes(t_72e8, -15, 0x10191f655);  /* 0x1017072f0 */
    *(uint64_t *)(frame + 0x10) = t_72f0;  /* 0x1017072f4 */
    uint64_t t_72fc = (uint64_t)objc_msgSend$length(t_72e8, -15, 0x10191f655);  /* 0x1017072fc */
    *(uint64_t *)(frame + 0x18) = t_72fc;  /* 0x101707300 */
    uint64_t t_7308 = (uint64_t)_objc_retainAutorelease(t_7220, -15, 0x10191f655);  /* 0x101707308 */
    uint64_t t_7310 = (uint64_t)objc_msgSend$mutableBytes(t_7308, -15, 0x10191f655);  /* 0x101707310 */
    *(uint64_t *)(frame + 0x28) = t_7310;  /* 0x101707314 */
    uint64_t t_731c = (uint64_t)objc_msgSend$length(t_7308, -15, 0x10191f655);  /* 0x10170731c */
    *(uint64_t *)(frame + 0x30) = t_731c;  /* 0x101707320 */
    uint64_t t_732c = (uint64_t)_inflate(frame + 0x10, 0x4, 0x10191f655);  /* 0x10170732c */
    if (t_732c != 0x1) goto L_101707418;  /* 0x101707334 */
L_101707338:;
    uint64_t t_733c = (uint64_t)_inflateEnd(frame + 0x10, 0x4, 0x10191f655);  /* 0x10170733c */
    uint64_t t_7344 = (uint64_t)objc_msgSend$length(t_7308, 0x4, 0x10191f655);  /* 0x101707344 */
    if (t_7344 != (*(uint64_t *)(frame + 0x88))) goto L_101707248;  /* 0x101707350 */
L_101707354:;
    uint64_t t_7358 = (uint64_t)_objc_retain(t_7308);  /* 0x101707358 */
    goto L_1017074c0;  /* 0x101707364 */
L_101707368:;
    if (error == 0) goto L_1017074bc;  /* 0x101707368 */
L_10170736c:;
    *(uint64_t *)(frame + 0xb8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101707380 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(frame + 0x88);  /* 0x10170738c */
    uint64_t t_7398 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, 0x4, 0x101936ec8);  /* 0x101707398 */
    uint64_t t_73a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7398);  /* 0x1017073a0 */
    *(uint64_t *)(frame + 0xc0) = t_73a0;  /* 0x1017073a8 */
    goto L_101707470;  /* 0x1017073bc */
L_1017073c0:;
    if (error == 0) goto L_1017074bc;  /* 0x1017073c0 */
L_1017073c4:;
    *(uint64_t *)(frame + 0xd8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x1017073d8 */
    *(uint64_t *)(frame + 0x0) = 0x10193e000;  /* 0x1017073e4 */
    *(uint64_t *)(frame + 0x8) = 0x10193e000;  /* 0x1017073e4 */
    uint64_t t_73f0 = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, 0x4, 0x101936e88);  /* 0x1017073f0 */
    uint64_t t_73f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_73f0);  /* 0x1017073f8 */
    *(uint64_t *)(frame + 0xe0) = t_73f8;  /* 0x101707400 */
    goto L_101707470;  /* 0x101707414 */
L_101707418:;
    if (error == 0) goto L_1017074bc;  /* 0x101707418 */
L_10170741c:;
    *(uint64_t *)(frame + 0xc8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x101707430 */
    *(uint64_t *)(frame + 0x0) = 0x4008000000000212;  /* 0x10170743c */
    uint64_t t_744c = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, 0x4, 0x101936ea8);  /* 0x10170744c */
    uint64_t t_7454 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_744c);  /* 0x101707454 */
    *(uint64_t *)(frame + 0xd0) = t_7454;  /* 0x10170745c */
L_101707470:;
    uint64_t t_7474 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, 0x4, frame + 0xd0);  /* 0x101707474 */
    uint64_t t_747c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7474);  /* 0x10170747c */
    objc_msgSend$errorWithDomain:code:userInfo:(t_7358, 0x4, 0x101936be8);  /* 0x101707498 */
    uint64_t t_74a0 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x1017074a0 */
    uint64_t t_74a4 = (uint64_t)_objc_autorelease(t_74a0, 0x4, 0x101936be8);  /* 0x1017074a4 */
    *(uint64_t *)(error) = t_74a4;  /* 0x1017074a8 */
    _objc_release(t_747c);  /* 0x1017074b0 */
    _objc_release(t_7454);  /* 0x1017074b8 */
L_1017074bc:;
L_1017074c0:;
    _objc_release(t_7358);  /* 0x1017074c4 */
L_1017074c8:;
    _objc_release(t_71c0);  /* 0x1017074cc */
    _objc_release(t_71a4);  /* 0x1017074d4 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_101707520;  /* 0x1017074ec */
L_1017074f0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10170751c;  /* 0x101707514 */
L_101707518:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101707518 */
L_10170751c:;
    goto L_1018dad84;  /* 0x10170751c */
L_101707520:;
    ___stack_chk_fail(0x0, 0x4, 0x101936be8);  /* 0x101707520 */
}

- (id)getFileForPath:(id)getFileForPath error:(void *)error
{
    uint8_t frame[0x60];
    uint64_t t_755c;
    uint64_t t_756c;
    uint64_t t_7584;
    uint64_t t_758c;
    uint64_t t_75a8;
    uint64_t t_75b0;
    uint64_t t_75fc;
    uint64_t t_7604;
    uint64_t t_7624;
    uint64_t t_762c;
    uint64_t t_7650;
    uint64_t t_7654;
L_101707524:;
    *(uint64_t *)(frame + 0x18) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x101707554 */
    uint64_t t_755c = (uint64_t)_objc_retain(getFileForPath);  /* 0x10170755c */
    uint64_t t_756c = (uint64_t)objc_msgSend$_fetchFileHeader:(self, a1, t_755c);  /* 0x10170756c */
    if (t_756c == 0) goto L_1017075d0;  /* 0x101707570 */
L_101707574:;
    uint64_t t_7584 = (uint64_t)objc_msgSend$_fetchCompressedFile:error:(self, a1, t_756c);  /* 0x101707584 */
    uint64_t t_758c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7584);  /* 0x10170758c */
    if (t_758c == 0) goto L_101707674;  /* 0x101707594 */
L_101707598:;
    uint64_t t_75a8 = (uint64_t)objc_msgSend$_decompressFile:fileHeader:error:(self, a1, t_758c);  /* 0x1017075a8 */
    uint64_t t_75b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_75a8);  /* 0x1017075b0 */
    if (t_75b0 == 0) goto L_1017075c4;  /* 0x1017075b8 */
L_1017075bc:;
    _objc_retain(t_75b0);  /* 0x1017075c0 */
L_1017075c4:;
    _objc_release(t_75b0);  /* 0x1017075c8 */
    goto L_101707678;  /* 0x1017075cc */
L_1017075d0:;
    if (t_75b0 == 0) goto L_101707680;  /* 0x1017075d0 */
L_1017075d4:;
    *(uint64_t *)(frame + 0x0) = t_755c;  /* 0x1017075f0 */
    *(uint64_t *)(frame + 0x8) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xd78));  /* 0x1017075f0 */
    uint64_t t_75fc = (uint64_t)objc_msgSend$stringWithFormat:(0x4008000000000214, a1, 0x101936f08);  /* 0x1017075fc */
    uint64_t t_7604 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_75fc);  /* 0x101707604 */
    *(uint64_t *)(frame + 0x10) = t_7604;  /* 0x10170760c */
    uint64_t t_7624 = (uint64_t)objc_msgSend$dictionaryWithObjects:forKeys:count:(0x4008000000000212, a1, frame + 0x10);  /* 0x101707624 */
    uint64_t t_762c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7624);  /* 0x10170762c */
    objc_msgSend$errorWithDomain:code:userInfo:(t_758c, a1, 0x101936be8);  /* 0x101707648 */
    uint64_t t_7650 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x101707650 */
    uint64_t t_7654 = (uint64_t)_objc_autorelease(t_7650, a1, 0x101936be8);  /* 0x101707654 */
    *(uint64_t *)(t_75b0) = t_7654;  /* 0x101707658 */
    _objc_release(t_762c);  /* 0x101707660 */
    _objc_release(t_7604);  /* 0x101707668 */
    goto L_101707680;  /* 0x101707670 */
L_101707674:;
L_101707678:;
    _objc_release(t_758c);  /* 0x10170767c */
L_101707680:;
    _objc_release(t_755c);  /* 0x101707684 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1017076cc;  /* 0x10170769c */
L_1017076a0:;
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_1017076c8;  /* 0x1017076c0 */
L_1017076c4:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x1017076c4 */
L_1017076c8:;
    goto L_1018dad84;  /* 0x1017076c8 */
L_1017076cc:;
    ___stack_chk_fail(0x0, a1, 0x101936be8);  /* 0x1017076cc */
}

- (void)dealloc
{
    uint8_t frame[0x30];
L_1017076d0:;
    if (self->_endOfCentralDirectory == 0) goto L_1017076f4;  /* 0x1017076ec */
L_1017076f0:;
    _free(self->_endOfCentralDirectory);  /* 0x1017076f0 */
L_1017076f4:;
    if (self->_endOfCentralDirectory64 == 0) goto L_101707700;  /* 0x1017076f8 */
L_1017076fc:;
    _free(self->_endOfCentralDirectory64);  /* 0x1017076fc */
L_101707700:;
    if (self->_centralDirectory == 0) goto L_10170770c;  /* 0x101707704 */
L_101707708:;
    _free(self->_centralDirectory);  /* 0x101707708 */
L_10170770c:;
    *(uint64_t *)(frame + 0x0) = self;  /* 0x101707714 */
    *(uint64_t *)(frame + 0x8) = [Partial class];  /* 0x101707714 */
    [sp dealloc:dealloc];  /* 0x101707724 */
    return 0;  /* 0x101707734 */
}

- (unsigned long long)size
{
    uint8_t frame[0x20];
L_101707738:;
    return self->_size;  /* 0x10170773c */
}

- (void).cxx_destruct
{
    uint8_t frame[0x20];
L_101707740:;
    _objc_storeStrong(self + 0x40, 0x0);  /* 0x10170775c */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x101707768 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_10170778c;  /* 0x101707784 */
L_101707788:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101707788 */
L_10170778c:;
    goto L_1018daf14;  /* 0x10170778c */
}

@end