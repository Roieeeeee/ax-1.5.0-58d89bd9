/* STPendingTouchAction: reconstructed methods (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t ax_STPendingTouchAction__actionBlock(uint64_t self, unsigned long long actionBlock)  /* 0x101622be0 */
{
    uint8_t ax_frame[0x20];
    return (uint64_t)AX_IV(self, 0x10);  /* 0x101622be4 */
}

void ax_STPendingTouchAction__setActionBlock(uint64_t self, uint64_t setActionBlock)  /* 0x101622be8 */
{
    uint64_t a1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020449c0, 0x1));  /* table 1020449c0, 64 entries */  /* 0x101622c9c */
    return 0;  /* 0x101622c9c */
L_101622ca0:;
    _objc_setProperty_nonatomic_copy(self, a1, setActionBlock);  /* 0x101622cb0 */
L_101622cb4:;
    /* 0x101622cd0: eon w9, w8, w22 */
    _objc_setProperty_nonatomic_copy(self, a1, setActionBlock);  /* 0x101622d08 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020449d0, 0x1));  /* table 1020449d0, 64 entries */  /* 0x101622d1c */
    return 0;  /* 0x101622d1c */
L_101622d20:;
    return 0;  /* 0x101622d38 */
}

unsigned char ax_STPendingTouchAction__kind(uint64_t self, unsigned long long kind)  /* 0x101622d3c */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020449e0, 0x1));  /* table 1020449e0, 64 entries */  /* 0x101622dd0 */
    return 0;  /* 0x101622dd0 */
L_101622dd4:;
    /* 0x101622e08: umull x10, w8, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020449f0, 0x1));  /* table 1020449f0, 64 entries */  /* 0x101622e4c */
    return 0;  /* 0x101622e4c */
L_101622e50:;
    return (unsigned char)AX_IV(self, 0x8);  /* 0x101622e58 */
}

void ax_STPendingTouchAction__setKind(uint64_t self, unsigned char setKind)  /* 0x101622e5c */
{
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x101622e9c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a00, 0x0));  /* table 102044a00, 64 entries */  /* 0x101622f00 */
    return 0;  /* 0x101622f00 */
L_101622f04:;
    AX_IV(self, 0x8) = setKind;  /* 0x101622f04 */
L_101622f08:;
    AX_IV(self, 0x8) = setKind;  /* 0x101622f50 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a10, 0x1));  /* table 102044a10, 64 entries */  /* 0x101622f64 */
    return 0;  /* 0x101622f64 */
L_101622f68:;
    return self;  /* 0x101622f6c */
}

long long ax_STPendingTouchAction__pointerID(uint64_t self, unsigned long long pointerID)  /* 0x101622f70 */
{
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* 0x101622fc0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a20, 0x1));  /* table 102044a20, 64 entries */  /* 0x101623004 */
    return 0;  /* 0x101623004 */
L_101623008:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a30, 0x1));  /* table 102044a30, 64 entries */  /* 0x10162306c */
    return 0;  /* 0x10162306c */
L_101623070:;
    return (long long)AX_IV(self, 0x18);  /* 0x101623078 */
}

void ax_STPendingTouchAction__setPointerID(uint64_t self, long long setPointerID)  /* 0x10162307c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a40, 0x0));  /* table 102044a40, 64 entries */  /* 0x10162310c */
    return 0;  /* 0x10162310c */
L_101623110:;
    return self;  /* 0x101623114 */
L_101623118:;
    AX_IV(self, 0x18) = setPointerID;  /* 0x101623118 */
L_10162311c:;
    AX_IV(self, 0x18) = setPointerID;  /* 0x101623158 */
    /* decoy store removed: slot never read */
    t1 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x44)) + (((((0x848c945 / 0x41f343d9) & 0xb3fe84d3) + ((0x848c945 / 0x41f343d9) | 0xb3fe84d3) & 0x8802e404) != 0xd3be199f ? 1 : 0)));  /* 0x101623164 */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10162316c */
    return 0;  /* 0x10162316c */
}

double ax_STPendingTouchAction__expirationTime(uint64_t self, unsigned long long expirationTime)  /* 0x101623170 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x30];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a60, 0x1));  /* table 102044a60, 64 entries */  /* 0x1016231f4 */
    return 0;  /* 0x1016231f4 */
L_1016231f8:;
    /* 0x101623220: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((/* ubfx */ 0) < 0x60cff155)) goto L_101623250;  /* 0x10162324c */
    goto L_1016231f8;  /* 0x10162324c */
L_101623250:;
    return (double)self;  /* 0x101623254 */
}

void ax_STPendingTouchAction__setExpirationTime(uint64_t self, double setExpirationTime)  /* 0x101623258 */
{
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x20];
    AX_IV(self, 0x20) = d0;  /* 0x101623258 */
    return self;  /* 0x10162325c */
}

void ax_STPendingTouchAction__cxx_destruct(uint64_t self, unsigned long long _cxx_destruct)  /* 0x101623260 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a80, 0x0));  /* table 102044a80, 64 entries */  /* 0x101623310 */
    return 0;  /* 0x101623310 */
L_101623314:;
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x10162331c */
L_101623320:;
    /* 0x10162333c: umull x8, w8, w9 */
    _objc_storeStrong(self + 0x10, 0x0);  /* 0x101623374 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044a90, 0x0));  /* table 102044a90, 64 entries */  /* 0x101623388 */
    return 0;  /* 0x101623388 */
L_10162338c:;
    return 0;  /* 0x10162339c */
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
    ax_indirect_jump(ax_dispatch(0x102044aa0, 0x1));  /* table 102044aa0, 64 entries */  /* 0x1016234b8 */
    return 0;  /* 0x1016234b8 */
L_1016234bc:;
L_1016234c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ab0, 0x0));  /* table 102044ab0, 64 entries */  /* 0x101623518 */
    return 0;  /* 0x101623518 */
L_10162351c:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8558)) == 0x0)) {
        goto L_101623638;  /* 0x101623534 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ad0, 0x0));  /* table 102044ad0, 64 entries */  /* 0x1016235cc */
    return 0;  /* 0x1016235cc */
L_1016235d0:;
L_1016235d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ae0, 0x1));  /* table 102044ae0, 64 entries */  /* 0x101623634 */
    return 0;  /* 0x101623634 */
L_101623638:;
    /* decoy store removed: slot never read */
L_1016236ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044b00, 0x0));  /* table 102044b00, 64 entries */  /* 0x1016236d8 */
    return 0;  /* 0x1016236d8 */
L_1016236dc:;
    return *(uint64_t *)(0x1020f8560);  /* 0x1016236e0 */
}