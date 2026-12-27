/* Partial: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t ax_Partial__initWithURL_error(uint64_t self, uint64_t initWithURL, uint64_t error)  /* 0x1017058b4 */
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
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x50];
    t1 = (uint64_t)_objc_retain(initWithURL);  /* 0x1017058e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = ax_msg(sp, "init", 1, initWithURL);  /* 0x101705900 */
    if ((t2 == 0)) goto L_1017059cc;  /* 0x101705908 */
L_10170590c:;
    _objc_storeStrong(t2 + 0x8, initWithURL);  /* 0x101705914 */
    t3 = objc_msgSend(0x4008000000000230, initWithURL);  /* 0x101705928 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705930 */
    t5 = objc_msgSend(initWithURL, initWithURL);  /* 0x101705940 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x101705948 */
    *(uint64_t *)(t2 + 0x10) = t6;  /* 0x101705950 */
    _objc_release(*(uint64_t *)(t2 + 0x10));  /* 0x101705958 */
    _objc_release(t4);  /* 0x101705960 */
    t7 = objc_msgSend(t2, initWithURL);  /* 0x101705968 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101705970 */
    if ((t8 != 0)) goto L_1017059ac;  /* 0x101705978 */
L_10170597c:;
    t9 = objc_msgSend(t2, initWithURL);  /* 0x101705980 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x101705988 */
    if ((t10 != 0)) goto L_1017059ac;  /* 0x101705990 */
L_101705994:;
    t11 = objc_msgSend(t2, initWithURL);  /* 0x101705998 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1017059a0 */
    if ((t12 == 0)) goto L_1017059cc;  /* 0x1017059a8 */
L_1017059ac:;
    if ((error == 0)) {
    L_1017059b0:;
        t13 = (uint64_t)_objc_retainAutorelease(t12, initWithURL, t4);  /* 0x1017059b4 */
        *(uint64_t *)(error) = t13;  /* 0x1017059b8 */
    }
    _objc_release(t12);  /* 0x1017059c0 */
    goto L_1017059d8;  /* 0x1017059c8 */
L_1017059cc:;
    t14 = (uint64_t)_objc_retain(t2);  /* 0x1017059d0 */
L_1017059d8:;
    _objc_release(t1);  /* 0x1017059dc */
    _objc_release(t2);  /* 0x1017059e4 */
    return (uint64_t)t14;  /* 0x101705a00 */
}

uint64_t ax_Partial__cls_partialZipWithURL_error(uint64_t self, uint64_t partialZipWithURL, uint64_t error)  /* 0x101705a04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(partialZipWithURL);  /* 0x101705a24 */
    _objc_alloc(self, a1, partialZipWithURL);  /* 0x101705a30 */
    t2 = objc_msgSend(0, a1);  /* 0x101705a3c */
    _objc_release(t1);  /* 0x101705a48 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101705a68:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101705a68 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x101705a6c */
}

uint64_t ax_Partial__makeSynchronousRequest_returningResponse_error(uint64_t self, uint64_t _makeSynchronousRequest, uint64_t returningResponse, unsigned long long error)  /* 0x101705a70 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x510];
    t1 = (uint64_t)_objc_retain(_makeSynchronousRequest);  /* 0x101705a9c */
    _dispatch_semaphore_create(0x0, a1, _makeSynchronousRequest);  /* 0x101705aa8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffffa0) = 0;  /* 0x101705ab0 */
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
    /* 0x101705b68: pacda x16, x17 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_objc_retain(0);  /* 0x101705ba0 */
    /* decoy store removed: slot never read */
    t3 = objc_msgSend(x23, a1);  /* 0x101705bb8 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705bc0 */
    t5 = objc_msgSend(t4, a1);  /* 0x101705bc8 */
    _dispatch_semaphore_wait(t2, 0xc2000000, t1);  /* 0x101705bd4 */
    if ((returningResponse == 0)) {
    L_101705bdc:;
        t6 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(((uint64_t)ax_frame) + 0xf3ffff28), 0xc2000000, t1);  /* 0x101705be4 */
        *(uint64_t *)(returningResponse) = t6;  /* 0x101705be8 */
    }
    if ((error == 0)) {
    L_101705bf0:;
        t7 = (uint64_t)_objc_retainAutorelease(*(uint64_t *)(((uint64_t)ax_frame) + 0xf3ffff28), 0xc2000000, t1);  /* 0x101705bf8 */
        *(uint64_t *)(error) = t7;  /* 0x101705bfc */
    }
    t8 = (uint64_t)_objc_retain(0);  /* 0x101705c08 */
    _objc_release(t4);  /* 0x101705c14 */
    _objc_release(t2);  /* 0x101705c1c */
    t9 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x183ffff00, 0xc2000000, t1);  /* 0x101705c28 */
    _objc_release(0);  /* 0x101705c30 */
    t10 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x183ffff00, 0xc2000000, t1);  /* 0x101705c3c */
    _objc_release(0);  /* 0x101705c44 */
    t11 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, t1);  /* 0x101705c50 */
    _objc_release(0);  /* 0x101705c58 */
    _objc_release(t2);  /* 0x101705c60 */
    _objc_release(t1);  /* 0x101705c68 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101705c90:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101705c90 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x101705c94 */
L_101705c98:;
    t12 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x184000010, 0xc2000000, t1);  /* 0x101705ca4 */
    t13 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x184000010, 0xc2000000, t1);  /* 0x101705cb0 */
    t14 = (uint64_t)__Block_object_dispose(((uint64_t)ax_frame) + 0x0, 0xc2000000, t1);  /* 0x101705cbc */
    t15 = (uint64_t)__Unwind_Resume(t8, 0xc2000000, t1);  /* 0x101705cc4 */
    *(uint64_t *)(t15 + 0x28) = *(uint64_t *)(0xc2000000 + 0x28);  /* 0x101705ccc */
    *(uint64_t *)(0xc2000000 + 0x28) = 0;  /* 0x101705cd0 */
    return (uint64_t)t15;  /* 0x101705cd4 */
L_101705cd8:;
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x101705cdc */
}

uint64_t ax_Partial__getBytesInRange_error(uint64_t self, uint64_t _getBytesInRange, uint64_t error)  /* 0x101705eac */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    t1 = objc_msgSend(0x4008000000000228, a1);  /* 0x101705ef8 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101705f00 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = objc_msgSend(0x4008000000000214, a1);  /* 0x101705f24 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x101705f2c */
    t5 = objc_msgSend(t2, a1);  /* 0x101705f44 */
    _objc_release(t4);  /* 0x101705f4c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = 0;  /* 0x101705f50 */
    t6 = objc_msgSend(self, a1);  /* 0x101705f64 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101705f6c */
    t8 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x10));  /* 0x101705f78 */
    if ((t7 == 0)) {
    L_101705f84:;
        t9 = objc_msgSend(t8, a1);  /* 0x101705f88 */
        if ((t9 != 0xce)) {
        L_101705f94:;
            t10 = (uint64_t)_objc_retain(t7);  /* 0x101705f98 */
            goto L_101706050;  /* 0x101705fa0 */
        }
        if ((t10 == 0)) goto L_101706050;  /* 0x101705fa4 */
    L_101705fa8:;
        /* decoy store removed: slot never read */
        t11 = objc_msgSend(t8, a1);  /* 0x101705fc8 */
        /* decoy store removed: slot never read */
        t12 = objc_msgSend(0x10193e000, a1);  /* 0x101705fdc */
        t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x101705fe4 */
        /* decoy store removed: slot never read */
        t14 = objc_msgSend(0x4008000000000212, a1);  /* 0x101706004 */
        t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x10170600c */
        t16 = objc_msgSend(self, a1);  /* 0x101706028 */
        t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x101706030 */
        t18 = (uint64_t)_objc_autorelease(t17, a1, 0x101936be8);  /* 0x101706034 */
        *(uint64_t *)(t10) = t18;  /* 0x101706038 */
        _objc_release(t15);  /* 0x101706040 */
        _objc_release(t13);  /* 0x101706048 */
    }
L_101706050:;
    _objc_release(t7);  /* 0x101706054 */
    _objc_release(t8);  /* 0x10170605c */
    _objc_release(t2);  /* 0x101706064 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101706080:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1017060a8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1017060a8 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1017060ac */
    }
    ___stack_chk_fail(0x0, a1, 0x101936be8);  /* 0x1017060b0 */
}

uint64_t ax_Partial__getMetadata(uint64_t self, unsigned long long _getMetadata)  /* 0x1017060b4 */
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
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x120];
    /* decoy store removed: slot never read */
    t1 = objc_msgSend(0x4008000000000228, a1);  /* 0x1017060f4 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1017060fc */
    t3 = objc_msgSend(t2, a1);  /* 0x10170610c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x101706110 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x8) = 0;  /* 0x101706110 */
    t4 = objc_msgSend(self, a1);  /* 0x101706124 */
    t5 = (uint64_t)_objc_unsafeClaimAutoreleasedReturnValue(t4, a1, t2);  /* 0x10170612c */
    t6 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x8));  /* 0x101706134 */
    t7 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x101706140 */
    if ((t7 == 0)) {
    L_10170614c:;
        /* decoy store removed: slot never read */
        t8 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706174 */
        t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x10170617c */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        goto L_1017062a4;  /* 0x1017061ac */
    }
    t10 = objc_msgSend(t6, a1);  /* 0x1017061b4 */
    if ((t10 != 0xc8)) {
    L_1017061c0:;
        t11 = objc_msgSend(t6, a1);  /* 0x1017061cc */
        t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x1017061d4 */
        t13 = objc_msgSend(t12, a1);  /* 0x1017061e4 */
        if (((t13 >> 0) & 1) == 0) {
        L_1017061ec:;
            t14 = objc_msgSend(t6, a1);  /* 0x1017061f0 */
            AX_IV(self, 0x48) = t14;  /* 0x1017061f4 */
            if ((t14 == 0)) {
            L_1017061fc:;
                if ((t14 != 0x1)) goto L_101706428;  /* 0x101706200 */
            L_101706204:;
                /* decoy store removed: slot never read */
                t15 = objc_msgSend(0x4008000000000214, a1);  /* 0x10170622c */
                t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x101706234 */
                /* decoy store removed: slot never read */
                goto L_1017063e4;  /* 0x101706250 */
            }
            /* decoy store removed: slot never read */
            t17 = objc_msgSend(0x4008000000000214, a1);  /* 0x10170627c */
            t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x101706284 */
            /* decoy store removed: slot never read */
        L_1017062a4:;
            t19 = objc_msgSend(0x4008000000000212, a1);  /* 0x1017062a4 */
            t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x1017062ac */
            t21 = objc_msgSend(x24, a1);  /* 0x1017062c8 */
            t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1017062d0 */
        L_1017062d8:;
            _objc_release(t20);  /* 0x1017062dc */
        L_1017062e0:;
            _objc_release(t18);  /* 0x1017062e4 */
            _objc_release(t7);  /* 0x1017062ec */
            _objc_release(t6);  /* 0x1017062f4 */
            _objc_release(t2);  /* 0x1017062fc */
            if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101706430;  /* 0x101706314 */
        L_101706318:;
            if (((x30 ^ x30 >> 62) & 1) == 0) {
            L_101706340:;
                __builtin_trap();  /* brk ##0xc471 */  /* 0x101706340 */
            }
            { /* branch to 0x1018dad84 outside this function */ }  /* 0x101706344 */
            }
        /* decoy store removed: slot never read */
        t23 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706370 */
        t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x101706378 */
        /* decoy store removed: slot never read */
        goto L_1017063e4;  /* 0x101706394 */
            }
    /* decoy store removed: slot never read */
    t25 = objc_msgSend(0x4008000000000214, a1);  /* 0x1017063c0 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x1017063c8 */
    /* decoy store removed: slot never read */
L_1017063e4:;
    t27 = objc_msgSend(0x4008000000000212, a1);  /* 0x1017063e8 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x1017063f0 */
    t29 = objc_msgSend(t22, a1);  /* 0x10170640c */
    t30 = (uint64_t)_objc_retainAutoreleasedReturnValue(t29);  /* 0x101706414 */
    _objc_release(t28);  /* 0x101706420 */
    goto L_1017062d8;  /* 0x101706424 */
L_101706428:;
    goto L_1017062e0;  /* 0x10170642c */
L_101706430:;
    ___stack_chk_fail(0, a1, 0x101936be8);  /* 0x101706430 */
}

uint64_t ax_Partial__fetchEndOfCentralDirectory(uint64_t self, unsigned long long _fetchEndOfCentralDirectory)  /* 0x101706434 */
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
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x101706470 */
    t1 = objc_msgSend(self, a1);  /* 0x10170647c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101706484 */
    t3 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101706490 */
    if ((t2 == 0)) {
    L_10170649c:;
        t4 = (uint64_t)_malloc(0x16);  /* 0x1017064a8 */
        AX_IV(self, 0x20) = t4;  /* 0x1017064b0 */
        t5 = objc_msgSend(t2, a1);  /* 0x1017064b8 */
        t6 = objc_msgSend(t2, a1);  /* 0x1017064cc */
        if (((*(uint32_t *)(AX_IV(self, 0x20))) != 0x6054b50)) {
        L_1017064e0:;
            t7 = (uint64_t)_objc_retainAutorelease(t2, a1, t4);  /* 0x1017064ec */
            t8 = objc_msgSend(t7, a1);  /* 0x1017064f4 */
            if (((*(uint32_t *)(t8)) != 0x7064b50)) {
            L_101706504:;
                AX_IV(self, 0x18) = 0x1;  /* 0x101706508 */
                t9 = (uint64_t)_objc_retainAutorelease(t7, a1, t4);  /* 0x101706510 */
                t10 = objc_msgSend(t9, a1);  /* 0x101706514 */
                if (((*(uint32_t *)(t10)) != 0x7064b50)) {
                L_101706524:;
                    t11 = objc_msgSend(self, a1);  /* 0x101706538 */
                    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101706540 */
                    t13 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x18));  /* 0x10170654c */
                    _objc_release(t3);  /* 0x101706558 */
                    if ((t12 == 0)) goto L_1017066c0;  /* 0x10170655c */
                L_101706560:;
                    t14 = (uint64_t)_malloc(0x38);  /* 0x101706564 */
                    AX_IV(self, 0x28) = t14;  /* 0x10170656c */
                    t15 = objc_msgSend(t12, a1);  /* 0x101706578 */
                    if (((*(uint32_t *)(AX_IV(self, 0x28))) != 0x6054b60)) goto L_1017066d0;  /* 0x10170658c */
                L_101706590:;
                    _objc_release(t12);  /* 0x101706594 */
                    goto L_101706774;  /* 0x10170659c */
                }
                t16 = (uint64_t)_objc_retain(t3);  /* 0x1017065a4 */
                goto L_101706774;  /* 0x1017065b0 */
                }
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t17 = objc_msgSend(0x4008000000000214, a1);  /* 0x1017065e4 */
            t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1017065ec */
            /* decoy store removed: slot never read */
        L_101706608:;
            t19 = objc_msgSend(0x4008000000000212, a1);  /* 0x10170660c */
            t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x101706614 */
            t21 = objc_msgSend(t16, a1);  /* 0x101706630 */
            t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x101706638 */
            _objc_release(t20);  /* 0x101706644 */
            _objc_release(t18);  /* 0x10170664c */
            goto L_101706774;  /* 0x101706654 */
                }
        goto L_101706774;  /* 0x101706660 */
                }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t23 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706698 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1017066a0 */
    /* decoy store removed: slot never read */
    goto L_101706608;  /* 0x1017066bc */
L_1017066c0:;
    t25 = (uint64_t)_objc_retain(t3);  /* 0x1017066c4 */
    goto L_10170676c;  /* 0x1017066cc */
L_1017066d0:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t26 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706700 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x101706708 */
    /* decoy store removed: slot never read */
    t28 = objc_msgSend(0x4008000000000212, a1);  /* 0x101706728 */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x101706730 */
    t30 = objc_msgSend(t3, a1);  /* 0x10170674c */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x101706754 */
    _objc_release(t29);  /* 0x101706760 */
    _objc_release(t27);  /* 0x101706768 */
L_10170676c:;
    _objc_release(t24);  /* 0x101706770 */
L_101706774:;
    _objc_release(t2);  /* 0x101706778 */
    _objc_release(t3);  /* 0x101706780 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_10170679c:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1017067c4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1017067c4 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1017067c8 */
    }
    ___stack_chk_fail(t31, a1, 0x101936be8);  /* 0x1017067cc */
}

uint64_t ax_Partial__fetchCentralDirectory(uint64_t self, unsigned long long _fetchCentralDirectory)  /* 0x1017067d0 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xa0];
    /* decoy store removed: slot never read */
    if ((AX_IV(self, 0x18) == 0)) {
    L_101706810:;
        goto L_10170682c;  /* 0x10170681c */
    }
L_10170682c:;
    AX_IV(self, 0x38) = *(uint16_t *)((AX_IV(self, 0x20)) + 0xa);  /* 0x10170682c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = 0;  /* 0x101706830 */
    t1 = objc_msgSend(self, a1);  /* 0x101706840 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101706848 */
    t3 = (uint64_t)_objc_retain(*(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x101706854 */
    if ((t2 == 0)) goto L_10170695c;  /* 0x10170685c */
L_101706860:;
    t4 = (uint64_t)_malloc(*(uint32_t *)((AX_IV(self, 0x20)) + 0xc));  /* 0x101706864 */
    AX_IV(self, 0x30) = t4;  /* 0x10170686c */
    t5 = objc_msgSend(t2, a1);  /* 0x101706878 */
    _objc_alloc(0x4008000000000224, a1, t4);  /* 0x101706884 */
    t6 = objc_msgSend(0, a1);  /* 0x10170688c */
    AX_IV(self, 0x40) = t6;  /* 0x101706894 */
    _objc_release(AX_IV(self, 0x40));  /* 0x10170689c */
    if ((AX_IV(self, 0x38) == 0)) goto L_10170696c;  /* 0x1017068a4 */
L_1017068a8:;
L_1017068c4:;
    if (((*(uint32_t *)(*(uint32_t *)((AX_IV(self, 0x20)) + 0xc))) != 0x2014b50)) goto L_101706974;  /* 0x1017068cc */
L_1017068d0:;
    t7 = objc_msgSend(0x400800000000020f, a1);  /* 0x1017068d8 */
    t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x1017068e0 */
    _objc_alloc(0x4008000000000214, a1, *(uint32_t *)((AX_IV(self, 0x20)) + 0xc));  /* 0x1017068f0 */
    t9 = objc_msgSend(0, a1);  /* 0x101706904 */
    t10 = objc_msgSend(x24, a1);  /* 0x101706918 */
    _objc_release(t9);  /* 0x101706920 */
    _objc_release(t8);  /* 0x101706928 */
    t11 = ((*(uint32_t *)((AX_IV(self, 0x20)) + 0xc)) + 0x2e) + (*(uint16_t *)((*(uint32_t *)((AX_IV(self, 0x20)) + 0xc)) + 0x1c)) + (*(uint16_t *)((*(uint32_t *)((AX_IV(self, 0x20)) + 0xc)) + 0x1e));  /* 0x101706938 */
    if (((AX_IV(self, 0x38)) > 0x1)) goto L_1017068c4;  /* 0x101706950 */
L_101706954:;
    goto L_101706a0c;  /* 0x101706958 */
L_10170695c:;
    t12 = (uint64_t)_objc_retain(0x10193e000);  /* 0x101706960 */
    goto L_101706a10;  /* 0x101706968 */
L_10170696c:;
    goto L_101706a10;  /* 0x101706970 */
L_101706974:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t13 = objc_msgSend(0x4008000000000214, a1);  /* 0x1017069a0 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x1017069a8 */
    /* decoy store removed: slot never read */
    t15 = objc_msgSend(0x4008000000000212, a1);  /* 0x1017069c8 */
    t16 = (uint64_t)_objc_retainAutoreleasedReturnValue(t15);  /* 0x1017069d0 */
    t17 = objc_msgSend(0x0, a1);  /* 0x1017069ec */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1017069f4 */
    _objc_release(t16);  /* 0x101706a00 */
    _objc_release(t14);  /* 0x101706a08 */
L_101706a0c:;
L_101706a10:;
    _objc_release(0x10193e000);  /* 0x101706a14 */
    _objc_release(0x10193e000);  /* 0x101706a1c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_101706a38:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101706a64:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101706a64 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x101706a68 */
    }
    ___stack_chk_fail(t18, a1, 0x101936be8);  /* 0x101706a6c */
}

uint64_t ax_Partial__files(uint64_t self, unsigned long long files)  /* 0x101706a70 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018db620 outside this function */ }  /* 0x101706a74 */
}

uint64_t ax_Partial__fetchFileHeader(uint64_t self, unsigned long long _fetchFileHeader)  /* 0x101706a78 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = objc_msgSend(AX_IV(self, 0x40), a1);  /* 0x101706a8c */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101706a94 */
    if ((t2 == 0)) {
    L_101706aa0:;
        t3 = objc_msgSend(t2, a1);  /* 0x101706aa4 */
        _objc_release(t2);  /* 0x101706ab0 */
        return (uint64_t)t3;  /* 0x101706ac0 */
    }
    _objc_release(t2);  /* 0x101706acc */
    return (uint64_t)0x0;  /* 0x101706adc */
}

uint64_t ax_Partial__processZip64_adjustedFields(uint64_t self, uint64_t _processZip64, unsigned long long adjustedFields)  /* 0x101706ae0 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc0];
    /* decoy store removed: slot never read */
    if ((AX_IV(self, 0x18) == 0)) goto L_101706d04;  /* 0x101706b18 */
L_101706b1c:;
    /* 0x101706b20: ccmn w8, #1, #4, ne */
    /* 0x101706b24: ccmn w10, #1, #4, ne */
    /* 0x101706b2c: ccmp w11, w12, #4, ne */
    if (((*(uint32_t *)(_processZip64 + 0x14)) != 0x1)) goto L_101706d04;  /* 0x101706b30 */
L_101706b34:;
    if (((*(uint16_t *)(_processZip64 + 0x1e)) > 0x3)) {
    L_101706b40:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t1 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706b70 */
        t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101706b78 */
        *(uint64_t *)(((uint64_t)ax_frame) + 0x50) = t2;  /* 0x101706b80 */
        goto L_101706dc8;  /* 0x101706b94 */
    }
    t3 = ((*(uint32_t *)(_processZip64 + 0x2a)) == 0x1 ? ((*(uint32_t *)(_processZip64 + 0x14)) == 0x1 ? 0x8 : 0x0) + 0x8 : ((*(uint32_t *)(_processZip64 + 0x14)) == 0x1 ? 0x8 : 0x0));  /* 0x101706bb8 */
L_101706bdc:;
    t4 = ((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + (*(uint16_t *)(_processZip64 + 0x1e)) - ((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e);  /* 0x101706be4 */
    if ((((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + 0x2)) + 0x4) > (t4 >> 0x2))) goto L_101706c10;  /* 0x101706bf0 */
L_101706bf4:;
    if (((*(uint16_t *)((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e)) == 0x1)) goto L_101706c68;  /* 0x101706bfc */
L_101706c00:;
    t5 = ((*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + 0x2)) + 0x4) + ((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e);  /* 0x101706c00 */
    if ((((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + (*(uint16_t *)(_processZip64 + 0x1e)) > t5)) goto L_101706bdc;  /* 0x101706c08 */
L_101706c0c:;
    goto L_101706cfc;  /* 0x101706c0c */
L_101706c10:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t6 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706c40 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101706c48 */
    /* decoy store removed: slot never read */
    goto L_101706dc8;  /* 0x101706c64 */
L_101706c68:;
    if ((((*(uint16_t *)(_processZip64 + 0x22)) == 0xffff ? t3 | 0x4 : t3) != (*(uint16_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + 0x2)))) {
    L_101706c70:;
    L_101706c78:;
        goto L_101706ce0;  /* 0x101706c7c */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t8 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706cb0 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x101706cb8 */
    /* decoy store removed: slot never read */
    goto L_101706dc8;  /* 0x101706cd4 */
L_101706cd8:;
L_101706ce0:;
    if (((*(uint64_t *)(0x101930000 + 0xd78)) == 0x1)) {
    L_101706ce8:;
        if (((*(uint32_t *)(_processZip64 + 0x2a)) == 0x1)) goto L_101706d60;  /* 0x101706cec */
    L_101706cf0:;
        if (((*(uint16_t *)(_processZip64 + 0x22)) == 0xffff)) goto L_101706d70;  /* 0x101706cf8 */
    L_101706cfc:;
        if ((t5 == ((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + (*(uint16_t *)(_processZip64 + 0x1e)))) goto L_101706d7c;  /* 0x101706d00 */
    L_101706d04:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101706e28;  /* 0x101706d28 */
    L_101706d2c:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101706d4c:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101706d4c */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x101706d50 */
    }
    if (((*(uint32_t *)(_processZip64 + 0x2a)) != 0x1)) goto L_101706cf0;  /* 0x101706d5c */
L_101706d60:;
    if (((*(uint16_t *)(_processZip64 + 0x22)) != 0xffff)) goto L_101706cfc;  /* 0x101706d6c */
L_101706d70:;
    if ((t5 != ((uint64_t)(((uint64_t)ax_frame) + 0x50) + (*(uint16_t *)(((uint64_t)ax_frame) + 0x6c)) + 0x2e) + (*(uint16_t *)(_processZip64 + 0x1e)))) goto L_101706d04;  /* 0x101706d78 */
L_101706d7c:;
    /* decoy store removed: slot never read */
    t10 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706da4 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101706dac */
    /* decoy store removed: slot never read */
L_101706dc8:;
    t12 = objc_msgSend(0x4008000000000212, a1);  /* 0x101706dcc */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x101706dd4 */
    t14 = objc_msgSend(0x0, a1);  /* 0x101706df0 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x101706df8 */
    _objc_release(t13);  /* 0x101706e04 */
    _objc_release(t11);  /* 0x101706e0c */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101706d2c;  /* 0x101706e24 */
L_101706e28:;
    ___stack_chk_fail(0, a1, 0x101936be8);  /* 0x101706e28 */
}

uint64_t ax_Partial__fetchCompressedFile_error(uint64_t self, uint64_t _fetchCompressedFile, unsigned long long error)  /* 0x101706e2c */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
    /* decoy store removed: slot never read */
    if (((*(uint16_t *)(_fetchCompressedFile + 0x8) >> 0) & 1) != 0) {
    L_101706e64:;
        if (((*(uint16_t *)(_fetchCompressedFile + 0x8) >> 3) & 1) != 0) {
        L_101706e68:;
            t1 = objc_msgSend(self, a1);  /* 0x101706e70 */
            t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x101706e78 */
            if ((t2 == 0)) goto L_101706fd4;  /* 0x101706e80 */
        L_101706e84:;
            if ((error == 0)) goto L_101707068;  /* 0x101706e84 */
        L_101706e88:;
            t3 = (uint64_t)_objc_retainAutorelease(t2, a1, _fetchCompressedFile);  /* 0x101706e8c */
            *(uint64_t *)(error) = t3;  /* 0x101706e94 */
            goto L_101707124;  /* 0x101706e98 */
        }
        if ((error == 0)) goto L_101706f8c;  /* 0x101706e9c */
    L_101706ea0:;
        /* decoy store removed: slot never read */
        t4 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706ec8 */
        t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x101706ed0 */
        /* decoy store removed: slot never read */
        goto L_101706f40;  /* 0x101706eec */
        }
    if ((error == 0)) goto L_101706f8c;  /* 0x101706ef0 */
L_101706ef4:;
    /* decoy store removed: slot never read */
    t6 = objc_msgSend(0x4008000000000214, a1);  /* 0x101706f1c */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x101706f24 */
    /* decoy store removed: slot never read */
L_101706f40:;
    t8 = objc_msgSend(0x4008000000000212, a1);  /* 0x101706f44 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x101706f4c */
    t10 = objc_msgSend(t2, a1);  /* 0x101706f68 */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101706f70 */
    t12 = (uint64_t)_objc_autorelease(t11, a1, 0x101936be8);  /* 0x101706f74 */
    *(uint64_t *)(error) = t12;  /* 0x101706f78 */
    _objc_release(t9);  /* 0x101706f80 */
    _objc_release(t7);  /* 0x101706f88 */
L_101706f8c:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101707144;  /* 0x101706fa4 */
L_101706fa8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101706fcc:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101706fcc */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x101706fd0 */
L_101706fd4:;
    t13 = objc_msgSend(0x0, a1);  /* 0x101706fe4 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x101706fec */
    if ((t14 == 0)) goto L_101707118;  /* 0x101706ff4 */
L_101706ff8:;
    t15 = (uint64_t)_objc_retainAutorelease(t14, a1, *(uint64_t *)(((uint64_t)ax_frame) + 0xc0));  /* 0x101707004 */
    t16 = objc_msgSend(t15, a1);  /* 0x101707008 */
    if (((*(uint32_t *)(t16)) != 0x4034b50)) {
    L_101707018:;
        if ((*(uint64_t *)(((uint64_t)ax_frame) + 0xb8) == 0)) goto L_101707148;  /* 0x10170701c */
    L_101707020:;
        t17 = objc_msgSend(0x0, a1);  /* 0x101707040 */
        t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x101707048 */
        if ((t18 == 0)) {
        L_101707054:;
            _objc_retain(t18);  /* 0x101707058 */
        }
        _objc_release(t18);  /* 0x101707060 */
        goto L_10170711c;  /* 0x101707064 */
    L_101707068:;
        goto L_101707124;  /* 0x10170706c */
    }
    if ((error == 0)) goto L_101707118;  /* 0x101707070 */
L_101707074:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t19 = objc_msgSend(0x4008000000000214, a1);  /* 0x1017070a8 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x1017070b0 */
    /* decoy store removed: slot never read */
    t21 = objc_msgSend(0x4008000000000212, a1);  /* 0x1017070d0 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1017070d8 */
    t23 = objc_msgSend(0x0, a1);  /* 0x1017070f4 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1017070fc */
    t25 = (uint64_t)_objc_autorelease(t24, a1, 0x101936be8);  /* 0x101707100 */
    *(uint64_t *)(error) = t25;  /* 0x101707104 */
    _objc_release(t22);  /* 0x10170710c */
    _objc_release(t20);  /* 0x101707114 */
L_101707118:;
L_10170711c:;
    _objc_release(t14);  /* 0x101707120 */
L_101707124:;
    _objc_release(t2);  /* 0x101707128 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) == (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) goto L_101706fa8;  /* 0x101707140 */
L_101707144:;
    ___stack_chk_fail(0, a1, 0x101936be8);  /* 0x101707144 */
L_101707148:;
    t26 = objc_msgSend(0x4008000000000211, a1);  /* 0x101707150 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x101707158 */
    goto L_10170711c;  /* 0x101707160 */
}

uint64_t ax_Partial__decompressFile_fileHeader_error(uint64_t self, uint64_t _decompressFile, uint64_t fileHeader, unsigned long long error)  /* 0x101707164 */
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
    uint64_t t31 = 0;  /* reconstructed temporary */
    uint64_t t32 = 0;  /* reconstructed temporary */
    uint64_t t33 = 0;  /* reconstructed temporary */
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x140];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(_decompressFile);  /* 0x1017071a4 */
    t2 = objc_msgSend(self, a1);  /* 0x1017071b8 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1017071c0 */
    if ((t3 == 0)) {
    L_1017071cc:;
        if ((error == 0)) {
        L_1017071d0:;
            t4 = (uint64_t)_objc_retainAutorelease(t3, a1, fileHeader);  /* 0x1017071d4 */
            *(uint64_t *)(error) = t4;  /* 0x1017071dc */
            goto L_1017074c8;  /* 0x1017071e0 */
        }
        t5 = objc_msgSend(0x4008000000000219, a1);  /* 0x1017071f0 */
        t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1017071f8 */
        if (((*(uint16_t *)(0x0 + 0xa)) == 0x8)) {
        L_10170720c:;
            if ((*(uint16_t *)(0x0 + 0xa) != 0)) goto L_101707368;  /* 0x10170720c */
        L_101707210:;
            if (((*(uint16_t *)(0x0 + 0xa)) != (*(uint64_t *)(((uint64_t)ax_frame) + 0x88)))) goto L_1017073c0;  /* 0x101707218 */
        L_10170721c:;
            t7 = objc_msgSend(t1, a1);  /* 0x101707220 */
            _objc_release(t6);  /* 0x10170722c */
            t8 = objc_msgSend(t7, a1);  /* 0x101707238 */
            if ((t8 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x88)))) goto L_101707354;  /* 0x101707244 */
        L_101707248:;
            if ((error == 0)) goto L_1017074bc;  /* 0x101707248 */
        L_10170724c:;
            /* decoy store removed: slot never read */
            t9 = objc_msgSend(t7, a1);  /* 0x101707270 */
            /* decoy store removed: slot never read */
            /* decoy store removed: slot never read */
            t10 = objc_msgSend(x24, a1);  /* 0x101707288 */
            t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x101707290 */
            /* decoy store removed: slot never read */
            goto L_101707470;  /* 0x1017072ac */
            }
        goto L_1017074c8;  /* 0x1017072b4 */
        }
    /* 0x1017072b8: movi v0.2d, #0000000000000000 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = q0;  /* 0x1017072c8 */
    t12 = (uint64_t)_inflateInit2_(((uint64_t)ax_frame) + 0x10, -15, 0x10191f655);  /* 0x1017072e0 */
    t13 = (uint64_t)_objc_retainAutorelease(t1, -15, 0x10191f655);  /* 0x1017072e8 */
    t14 = objc_msgSend(t13, -15);  /* 0x1017072f0 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x10) = t14;  /* 0x1017072f4 */
    t15 = objc_msgSend(t13, -15);  /* 0x1017072fc */
    /* decoy store removed: slot never read */
    t16 = (uint64_t)_objc_retainAutorelease(t7, -15, 0x10191f655);  /* 0x101707308 */
    t17 = objc_msgSend(t16, -15);  /* 0x101707310 */
    /* decoy store removed: slot never read */
    t18 = objc_msgSend(t16, -15);  /* 0x10170731c */
    /* decoy store removed: slot never read */
    t19 = (uint64_t)_inflate(((uint64_t)ax_frame) + 0x10, 0x4, 0x10191f655);  /* 0x10170732c */
    if ((t19 != 0x1)) goto L_101707418;  /* 0x101707334 */
L_101707338:;
    t20 = (uint64_t)_inflateEnd(((uint64_t)ax_frame) + 0x10, 0x4, 0x10191f655);  /* 0x10170733c */
    t21 = objc_msgSend(t16, 0x4);  /* 0x101707344 */
    if ((t21 != (*(uint64_t *)(((uint64_t)ax_frame) + 0x88)))) goto L_101707248;  /* 0x101707350 */
L_101707354:;
    t22 = (uint64_t)_objc_retain(t16);  /* 0x101707358 */
    goto L_1017074c0;  /* 0x101707364 */
L_101707368:;
    if ((error == 0)) goto L_1017074bc;  /* 0x101707368 */
L_10170736c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t23 = objc_msgSend(0x4008000000000214, 0x4);  /* 0x101707398 */
    t24 = (uint64_t)_objc_retainAutoreleasedReturnValue(t23);  /* 0x1017073a0 */
    /* decoy store removed: slot never read */
    goto L_101707470;  /* 0x1017073bc */
L_1017073c0:;
    if ((error == 0)) goto L_1017074bc;  /* 0x1017073c0 */
L_1017073c4:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t25 = objc_msgSend(0x4008000000000214, 0x4);  /* 0x1017073f0 */
    t26 = (uint64_t)_objc_retainAutoreleasedReturnValue(t25);  /* 0x1017073f8 */
    /* decoy store removed: slot never read */
    goto L_101707470;  /* 0x101707414 */
L_101707418:;
    if ((error == 0)) goto L_1017074bc;  /* 0x101707418 */
L_10170741c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t27 = objc_msgSend(0x4008000000000214, 0x4);  /* 0x10170744c */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x101707454 */
    /* decoy store removed: slot never read */
L_101707470:;
    t29 = objc_msgSend(0x4008000000000212, 0x4);  /* 0x101707474 */
    t30 = (uint64_t)_objc_retainAutoreleasedReturnValue(t29);  /* 0x10170747c */
    t31 = objc_msgSend(t22, 0x4);  /* 0x101707498 */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x1017074a0 */
    t33 = (uint64_t)_objc_autorelease(t32, 0x4, 0x101936be8);  /* 0x1017074a4 */
    *(uint64_t *)(error) = t33;  /* 0x1017074a8 */
    _objc_release(t30);  /* 0x1017074b0 */
    _objc_release(t28);  /* 0x1017074b8 */
L_1017074bc:;
L_1017074c0:;
    _objc_release(t22);  /* 0x1017074c4 */
L_1017074c8:;
    _objc_release(t3);  /* 0x1017074cc */
    _objc_release(t1);  /* 0x1017074d4 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017074f0:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_101707518:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x101707518 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x10170751c */
    }
    ___stack_chk_fail(0x0, 0x4, 0x101936be8);  /* 0x101707520 */
}

uint64_t ax_Partial__getFileForPath_error(uint64_t self, uint64_t getFileForPath, uint64_t error)  /* 0x101707524 */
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
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(getFileForPath);  /* 0x10170755c */
    t2 = objc_msgSend(self, a1);  /* 0x10170756c */
    if ((t2 == 0)) {
    L_101707574:;
        t3 = objc_msgSend(self, a1);  /* 0x101707584 */
        t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x10170758c */
        if ((t4 == 0)) {
        L_101707598:;
            t5 = objc_msgSend(self, a1);  /* 0x1017075a8 */
            t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1017075b0 */
            if ((t6 == 0)) {
            L_1017075bc:;
                _objc_retain(t6);  /* 0x1017075c0 */
            }
            _objc_release(t6);  /* 0x1017075c8 */
            goto L_101707678;  /* 0x1017075cc */
        }
        if ((t6 == 0)) goto L_101707680;  /* 0x1017075d0 */
    L_1017075d4:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        t7 = objc_msgSend(0x4008000000000214, a1);  /* 0x1017075fc */
        t8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t7);  /* 0x101707604 */
        /* decoy store removed: slot never read */
        t9 = objc_msgSend(0x4008000000000212, a1);  /* 0x101707624 */
        t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x10170762c */
        t11 = objc_msgSend(t4, a1);  /* 0x101707648 */
        t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x101707650 */
        t13 = (uint64_t)_objc_autorelease(t12, a1, 0x101936be8);  /* 0x101707654 */
        *(uint64_t *)(t6) = t13;  /* 0x101707658 */
        _objc_release(t10);  /* 0x101707660 */
        _objc_release(t8);  /* 0x101707668 */
        goto L_101707680;  /* 0x101707670 */
        }
L_101707678:;
    _objc_release(t4);  /* 0x10170767c */
L_101707680:;
    _objc_release(t1);  /* 0x101707684 */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1017076a0:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1017076c4:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1017076c4 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1017076c8 */
    }
    ___stack_chk_fail(0x0, a1, 0x101936be8);  /* 0x1017076cc */
}

void ax_Partial__dealloc(uint64_t self, unsigned long long dealloc)  /* 0x1017076d0 */
{
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    if ((AX_IV(self, 0x20) == 0)) {
    L_1017076f0:;
        _free(AX_IV(self, 0x20));  /* 0x1017076f0 */
    }
    if ((AX_IV(self, 0x28) == 0)) {
    L_1017076fc:;
        _free(AX_IV(self, 0x28));  /* 0x1017076fc */
    }
    if ((AX_IV(self, 0x30) == 0)) {
    L_101707708:;
        _free(AX_IV(self, 0x30));  /* 0x101707708 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_msg(sp, "dealloc", 1, dealloc);  /* 0x101707724 */
    return 0;  /* 0x101707734 */
}

unsigned long long ax_Partial__size(uint64_t self, unsigned long long size)  /* 0x101707738 */
{
    uint8_t ax_frame[0x20];
    return (unsigned long long)AX_IV(self, 0x48);  /* 0x10170773c */
}

void ax_Partial__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x101707740 */
{
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    _objc_storeStrong(self + 0x40, 0x0);  /* 0x10170775c */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x101707768 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_101707788:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x101707788 */
    }
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x10170778c */
}