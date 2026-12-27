/* dTnjAbp1Sf: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t ax_dTnjAbp1Sf__initOlMqpRVCEg(uint64_t self, uint64_t initOlMqpRVCEg)  /* 0x100d728bc */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    _objc_retain(initOlMqpRVCEg);  /* 0x100d728ec */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc) = self;  /* 0x100d728f8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = ax_msg(((uint64_t)ax_frame) + 0xc, "init", 1, initOlMqpRVCEg);  /* 0x100d72920 */
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) {
        _objc_storeStrong(t1 + 0x8, initOlMqpRVCEg);  /* 0x100d7294c */
        t2 = (uint64_t)_clock_gettime_nsec_np(0x8, initOlMqpRVCEg, initOlMqpRVCEg);  /* 0x100d72954 */
        /* 0x100d72958: ucvtf d0, x0 */
        /* 0x100d72964: fdiv d0, d0, d1 */
        *(uint64_t *)(t1 + 0x10) = 0x0;  /* 0x100d72968 */
        _objc_release(initOlMqpRVCEg);  /* 0x100d72970 */
        return (uint64_t)t1;  /* 0x100d72988 */
        _objc_release(initOlMqpRVCEg);  /* 0x100d72994 */
        _objc_release(t1);  /* 0x100d7299c */
        __Unwind_Resume(t1, initOlMqpRVCEg, initOlMqpRVCEg);  /* 0x100d729a4 */
    }
    /* control continues at the address above */
}

uint64_t ax_dTnjAbp1Sf__buffer(uint64_t self, unsigned long long buffer)  /* 0x100d729a8 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x8);  /* 0x100d729ac */
}

void ax_dTnjAbp1Sf__setBuffer(uint64_t self, uint64_t setBuffer)  /* 0x100d729b0 */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d729b8 */
}

double ax_dTnjAbp1Sf__FuBL8tEQMw(uint64_t self, unsigned long long FuBL8tEQMw)  /* 0x100d729bc */
{
    uint8_t ax_frame[0x20];
    return (double)self;  /* 0x100d729c0 */
}

void ax_dTnjAbp1Sf__setFuBL8tEQMw(uint64_t self, double setFuBL8tEQMw)  /* 0x100d729c4 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    AX_IV(self, 0x10) = d0;  /* 0x100d729c4 */
    return self;  /* 0x100d729c8 */
}

void ax_dTnjAbp1Sf__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x100d729cc */
{
    uint8_t ax_frame[0x20];
    { /* branch to 0x1018daf14 outside this function */ }  /* 0x100d729d4 */
}