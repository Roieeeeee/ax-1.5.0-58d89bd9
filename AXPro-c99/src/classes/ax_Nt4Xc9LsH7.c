/* Nt4Xc9LsH7: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t ax_Nt4Xc9LsH7__initH4mR8cP2v_cT9nL4pX7d(uint64_t self, uint64_t initH4mR8cP2v, unsigned long long cT9nL4pX7d)  /* 0x1013c925c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x40];
    _objc_retain(initH4mR8cP2v);  /* 0x1013c9284 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(sp, "init", 1, initH4mR8cP2v);  /* 0x1013c92a0 */
    _objc_release(*(uint64_t *)(t1 + 0x8));  /* 0x1013c92b0 */
    return (uint64_t)t1;  /* 0x1013c92cc */
}

void ax_Nt4Xc9LsH7__setEZ8kT2rC6n(uint64_t self, uint64_t setEZ8kT2rC6n)  /* 0x1013c92d0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    t1 = (uint64_t)_objc_retain(setEZ8kT2rC6n);  /* 0x1013c92f8 */
    t2 = objc_msgSend(self, x21);  /* 0x1013c9304 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x1013c930c */
    _objc_retainAutorelease(setEZ8kT2rC6n, x21, setEZ8kT2rC6n);  /* 0x1013c931c */
    t4 = ax_msg(0, "UTF8String", 1, setEZ8kT2rC6n);  /* 0x1013c9328 */
    _objc_release(setEZ8kT2rC6n);  /* 0x1013c9334 */
    t5 = ax_msg(t3, "yR2kL6vP9d:string:", 2, self, t4);  /* 0x1013c934c */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_1013c936c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c936c */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x1013c9370 */
}

void ax_Nt4Xc9LsH7__setQD3vH7mP5x(uint64_t self, unsigned char setQD3vH7mP5x)  /* 0x1013c9374 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = setQD3vH7mP5x;  /* 0x1013c938c */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, setQD3vH7mP5x);  /* 0x1013c9398 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c93a0 */
    t3 = ax_msg(t2, "yR2kL6vP9d:from:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x1);  /* 0x1013c93bc */
    _objc_release(t2);  /* 0x1013c93c4 */
    return 0;  /* 0x1013c93d4 */
}

void ax_Nt4Xc9LsH7__setGL9sN4cK2t(uint64_t self, unsigned short setGL9sN4cK2t)  /* 0x1013c93d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint16_t *)(((uint64_t)ax_frame) + 0x0) = setGL9sN4cK2t;  /* 0x1013c93f0 */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, setGL9sN4cK2t);  /* 0x1013c93fc */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9404 */
    t3 = ax_msg(t2, "yR2kL6vP9d:from:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x2);  /* 0x1013c9420 */
    _objc_release(t2);  /* 0x1013c9428 */
    return 0;  /* 0x1013c9438 */
}

void ax_Nt4Xc9LsH7__setXR6pF8wM3j(uint64_t self, unsigned int setXR6pF8wM3j)  /* 0x1013c943c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = setXR6pF8wM3j;  /* 0x1013c9454 */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, setXR6pF8wM3j);  /* 0x1013c9460 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9468 */
    t3 = ax_msg(t2, "yR2kL6vP9d:from:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x4);  /* 0x1013c9484 */
    _objc_release(t2);  /* 0x1013c948c */
    return 0;  /* 0x1013c949c */
}

void ax_Nt4Xc9LsH7__setDV2nQ5yH9b(uint64_t self, unsigned long long setDV2nQ5yH9b)  /* 0x1013c94a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = setDV2nQ5yH9b;  /* 0x1013c94b8 */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, setDV2nQ5yH9b);  /* 0x1013c94c4 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c94cc */
    t3 = ax_msg(t2, "yR2kL6vP9d:from:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x8);  /* 0x1013c94e8 */
    _objc_release(t2);  /* 0x1013c94f0 */
    return 0;  /* 0x1013c9500 */
}

void ax_Nt4Xc9LsH7__setAK7cT3mX8r(uint64_t self, double setAK7cT3mX8r)  /* 0x1013c9504 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = d0;  /* 0x1013c951c */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, setAK7cT3mX8r);  /* 0x1013c9528 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9530 */
    t3 = ax_msg(t2, "yR2kL6vP9d:from:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x8);  /* 0x1013c954c */
    _objc_release(t2);  /* 0x1013c9554 */
    return 0;  /* 0x1013c9564 */
}

uint64_t ax_Nt4Xc9LsH7__eZ8kT2rC6n(uint64_t self, unsigned long long eZ8kT2rC6n)  /* 0x1013c9568 */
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
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x102083f30)) == 0x0)) goto L_1013c95f8;  /* 0x1013c95f4 */
    goto L_1013c96ac;  /* 0x1013c95f4 */
    *(uint8_t *)(0x101fa0a37) = 0x77;  /* 0x1013c961c */
    *(uint8_t *)(0x101fa0a37 + 0x1) = 0xffffff74;  /* 0x1013c9638 */
    *(uint8_t *)(0x101fa0a37 + 0x2) = 0x72;  /* 0x1013c9644 */
    *(uint8_t *)(0x101fa0a37 + 0x3) = 0x6c;  /* 0x1013c9654 */
    *(uint8_t *)(0x101fa0a37 + 0x4) = 0x9a;  /* 0x1013c9674 */
    *(uint8_t *)(0x101fa0a37 + 0x5) = 0x6e;  /* 0x1013c9698 */
    *(uint8_t *)(0x101fa0a37 + 0x6) = 0x0;  /* 0x1013c96a8 */
    *(uint64_t *)(0x102083f30) = 0x1;  /* 0x1013c96b0 */
    t1 = objc_msgSend(self, x20);  /* 0x1013c96d0 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c96d8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = AX_IV(self, 0x10);  /* 0x1013c96e4 */
    t3 = ax_msg(t2, "uC8rV4kN2s:functionName:functionPointer:args:argCount:", 5, 0x5, 0x101fa0a37, *(uint64_t *)(0x101931000 + 0x128), ((uint64_t)ax_frame) + 0x0, 0x1);  /* 0x1013c9714 */
    _objc_release(t2);  /* 0x1013c9720 */
    t4 = (uint64_t)_malloc(t3 + 0x1);  /* 0x1013c9728 */
    /* decoy store removed: slot never read */
    if ((t4 == 0x0)) {
        t5 = objc_msgSend(self, x20);  /* 0x1013c9754 */
        t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1013c975c */
        t7 = ax_msg(t6, "kV4pD9sF2x:to:size:", 3, AX_IV(self, 0x10), t4, t3);  /* 0x1013c9778 */
        _objc_release(t6);  /* 0x1013c9780 */
        *(uint8_t *)(((t4) + (t3))) = 0;  /* 0x1013c9784 */
        t8 = ax_msg(0x4008000000000214, "stringWithUTF8String:", 1, t4);  /* 0x1013c979c */
        t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1013c97a4 */
        _free(t4);  /* 0x1013c97b0 */
        goto L_1013c97bc;  /* 0x1013c97b4 */
    }
L_1013c97bc:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1013c97d4:;
        if (((x30 ^ x30 >> 62) & 1) == 0) {
        L_1013c97f8:;
            __builtin_trap();  /* brk ##0xc471 */  /* 0x1013c97f8 */
        }
        { /* branch to 0x1018dad84 outside this function */ }  /* 0x1013c97fc */
    }
    ___stack_chk_fail(0x0, ax_selector("stringWithUTF8String:"), t4);  /* 0x1013c9800 */
L_1013c95f8:;  /* target 0x1013c95f8 was not a block leader */
    /* control continues at the address above */
L_1013c96ac:;  /* target 0x1013c96ac was not a block leader */
    /* control continues at the address above */
}

unsigned char ax_Nt4Xc9LsH7__qD3vH7mP5x(uint64_t self, unsigned long long qD3vH7mP5x)  /* 0x1013c9804 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint8_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013c981c */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, qD3vH7mP5x);  /* 0x1013c9828 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9830 */
    t3 = ax_msg(t2, "kV4pD9sF2x:to:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x1);  /* 0x1013c984c */
    _objc_release(t2);  /* 0x1013c9854 */
    return (unsigned char)*(uint8_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1013c9868 */
}

unsigned short ax_Nt4Xc9LsH7__gL9sN4cK2t(uint64_t self, unsigned long long gL9sN4cK2t)  /* 0x1013c986c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint16_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013c9884 */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, gL9sN4cK2t);  /* 0x1013c9890 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9898 */
    t3 = ax_msg(t2, "kV4pD9sF2x:to:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x2);  /* 0x1013c98b4 */
    _objc_release(t2);  /* 0x1013c98bc */
    return (unsigned short)*(uint16_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1013c98d0 */
}

unsigned int ax_Nt4Xc9LsH7__xR6pF8wM3j(uint64_t self, unsigned long long xR6pF8wM3j)  /* 0x1013c98d4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013c98ec */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, xR6pF8wM3j);  /* 0x1013c98f8 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9900 */
    t3 = ax_msg(t2, "kV4pD9sF2x:to:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x4);  /* 0x1013c991c */
    _objc_release(t2);  /* 0x1013c9924 */
    return (unsigned int)*(uint32_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1013c9938 */
}

unsigned long long ax_Nt4Xc9LsH7__dV2nQ5yH9b(uint64_t self, unsigned long long dV2nQ5yH9b)  /* 0x1013c993c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013c9954 */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, dV2nQ5yH9b);  /* 0x1013c9960 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c9968 */
    t3 = ax_msg(t2, "kV4pD9sF2x:to:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x8);  /* 0x1013c9984 */
    _objc_release(t2);  /* 0x1013c998c */
    return (unsigned long long)*(uint64_t *)(((uint64_t)ax_frame) + 0x0);  /* 0x1013c99a0 */
}

double ax_Nt4Xc9LsH7__aK7cT3mX8r(uint64_t self, unsigned long long aK7cT3mX8r)  /* 0x1013c99a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x30];
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x1013c99bc */
    t1 = ax_msg(self, "hQ6vM2rK8x", 1, aK7cT3mX8r);  /* 0x1013c99c8 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x1013c99d0 */
    t3 = ax_msg(t2, "kV4pD9sF2x:to:size:", 3, AX_IV(self, 0x10), ((uint64_t)ax_frame) + 0x0, 0x8);  /* 0x1013c99ec */
    _objc_release(t2);  /* 0x1013c99f4 */
    return (double)0;  /* 0x1013c9a08 */
}

uint64_t ax_Nt4Xc9LsH7__hQ6vM2rK8x(uint64_t self, unsigned long long hQ6vM2rK8x)  /* 0x1013c9a0c */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x8);  /* 0x1013c9a10 */
}

unsigned long long ax_Nt4Xc9LsH7__cT9nL4pX7d(uint64_t self, unsigned long long cT9nL4pX7d)  /* 0x1013c9a14 */
{
    uint8_t ax_frame[0x20];
    return (unsigned long long)AX_IV(self, 0x10);  /* 0x1013c9a18 */
}

void ax_Nt4Xc9LsH7__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x1013c9a1c */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x1013c9a24 */
}