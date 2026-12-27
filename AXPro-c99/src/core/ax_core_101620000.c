/* helpers around 0x101620000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_101623d28(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101623d28 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xf0];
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
    ax_indirect_jump(ax_dispatch(0x102044bd0, 0x0));  /* table 102044bd0, 64 entries */  /* 0x101623e9c */
    return 0;  /* 0x101623e9c */
L_101623ea0:;
    /* 0x101623ea0: ldaprb wzr, [x12] */
L_101623ea4:;
    /* 0x101623efc: umull x14, w13, w14 */
    /* 0x101623f1c: ldaprb w13, [x12] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044be0, 0x0));  /* table 102044be0, 64 entries */  /* 0x101623f30 */
    return 0;  /* 0x101623f30 */
L_101623f34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044bf0, 0x1));  /* table 102044bf0, 64 entries */  /* 0x101623f4c */
    return 0;  /* 0x101623f4c */
L_101623f50:;
    /* decoy store removed: slot never read */
    if (((*(uint8_t *)(0x1020f8000 + 0x500)) == 0x0)) {
        goto L_101624058;  /* 0x101623f70 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044c10, 0x0));  /* table 102044c10, 64 entries */  /* 0x101623fd8 */
    return 0;  /* 0x101623fd8 */
L_101623fdc:;
    *(uint8_t *)(0x1020f8000 + 0x501) = 0x1;  /* 0x101623fe0 */
L_101623fe4:;
    *(uint8_t *)(0x1020f8000 + 0x501) = 0x1;  /* 0x101624040 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044c20, 0x1));  /* table 102044c20, 64 entries */  /* 0x101624054 */
    return 0;  /* 0x101624054 */
L_101624058:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044c30, 0x0));  /* table 102044c30, 64 entries */  /* 0x1016240cc */
    return 0;  /* 0x1016240cc */
L_1016240d0:;
    t1 = sub_101624154(0x19c41482, a1, a2, a3, a4, a5);  /* 0x1016240d0 */
L_1016240d4:;
    t2 = sub_101624154(t1, a1, a2, a3, a4, a5);  /* 0x10162412c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044c40, 0x1));  /* table 102044c40, 64 entries */  /* 0x101624140 */
    return 0;  /* 0x101624140 */
L_101624144:;
    return (uint64_t)t2;  /* 0x101624150 */
}

uint64_t sub_101624154(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101624154 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x500];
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
    if (((0x82a7b5ac / 0xf4e63197) != 0x85c587d3)) goto L_101625228;  /* 0x101624578 */
    goto L_10162521c;  /* 0x101624578 */
    /* 0x1016245a8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ee0, 0x1));  /* table 102044ee0, 64 entries */  /* 0x1016245dc */
    return 0;  /* 0x1016245dc */
L_1016245e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e00, 0x0));  /* table 102044e00, 64 entries */  /* 0x101624644 */
    return 0;  /* 0x101624644 */
L_101624648:;
    _objc_retain(*(uint64_t *)(0x1020f8000 + 0x578));  /* 0x10162464c */
L_101624650:;
    t1 = (uint64_t)_objc_retain(0x1020f8568);  /* 0x1016246a0 */
    /* ldr x0, [x26 + 0x550] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e10, 0x0));  /* table 102044e10, 64 entries */  /* 0x1016246c0 */
    return 0;  /* 0x1016246c0 */
L_1016246c4:;
    _IOHIDEventSystemClientSetDispatchQueue(x0, *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x1016246c4 */
    /* 0x1016246f4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e20, 0x0));  /* table 102044e20, 64 entries */  /* 0x101624734 */
    return 0;  /* 0x101624734 */
L_101624738:;
    /* ldr x0, [x26 + 0x550] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e30, 0x0));  /* table 102044e30, 64 entries */  /* 0x101624778 */
    return 0;  /* 0x101624778 */
L_10162477c:;
    _IOHIDEventSystemClientActivate(x0, *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x10162477c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e40, 0x0));  /* table 102044e40, 64 entries */  /* 0x1016247f0 */
    return 0;  /* 0x1016247f0 */
    __Unwind_Resume(a0, *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x1016247f8 */
L_1016247fc:;
    t2 = (uint64_t)_IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x1020f8000), *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x101624800 */
    /* [x26 + 0x550] = t2; (untracked base) */  /* 0x101624804 */
L_101624808:;
    /* 0x101624844: umull x8, w8, w9 */
    t3 = (uint64_t)_IOHIDEventSystemClientCreateSimpleClient(*(uint64_t *)(0x1020f8000), *(uint64_t *)(0x1020f8000 + 0x4e8), a2);  /* 0x101624860 */
    /* [x26 + 0x550] = t3; (untracked base) */  /* 0x101624864 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044d70, 0x1));  /* table 102044d70, 64 entries */  /* 0x101624878 */
    return 0;  /* 0x101624878 */
L_10162487c:;
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) goto L_101624b44;  /* 0x101624894 */
L_101624898:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044d90, 0x0));  /* table 102044d90, 64 entries */  /* 0x101624904 */
    return 0;  /* 0x101624904 */
L_101624908:;
    /* 0x101624934: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044da0, 0x0));  /* table 102044da0, 64 entries */  /* 0x101624970 */
    return 0;  /* 0x101624970 */
L_101624974:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044db0, 0x0));  /* table 102044db0, 64 entries */  /* 0x10162498c */
    return 0;  /* 0x10162498c */
L_101624990:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044dc0, 0x1));  /* table 102044dc0, 64 entries */  /* 0x101624a08 */
    return 0;  /* 0x101624a08 */
L_101624a0c:;
    /* 0x101624a28: umull x8, w8, w9 */
    t4 = sub_1018d8ea0(t3, *(uint64_t *)(0x1020f8000 + 0x4e8), a2, a3, a4, a5);  /* 0x101624a54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044dd0, 0x1));  /* table 102044dd0, 64 entries */  /* 0x101624a68 */
    return 0;  /* 0x101624a68 */
L_101624a6c:;
    t5 = (((0x84bfcbc3 / 0xeb18e533) ^ 0x901882) & 0x70b19d96) + (0xd4715e9b | ~ (((0x84bfcbc3 / 0xeb18e533) ^ 0x901882) & 0x70b19d96));  /* 0x101624ab8 */
    /* decoy store removed: slot never read */
    if ((t5 != 0x8652f4ea)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044df0, 0x0));  /* table 102044df0, 64 entries */  /* 0x101624b38 */
    return 0;  /* 0x101624b38 */
L_101624b3c:;
    t6 = sub_1018d8ea0(t4, *(uint64_t *)(0x1020f8000 + 0x4e8), a2, a3, a4, a5);  /* 0x101624b3c */
    goto L_101624a0c;  /* 0x101624b40 */
L_101624b44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044f20, 0x1));  /* table 102044f20, 64 entries */  /* 0x101624be4 */
    return 0;  /* 0x101624be4 */
L_101624be8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044cf0, 0x1));  /* table 102044cf0, 64 entries */  /* 0x101624c60 */
    return 0;  /* 0x101624c60 */
    *(uint64_t *)(0x1020f8560) = t6;  /* 0x101624c6c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dede01625098);  /* runtime-computed target */  /* 0x101624c8c */
    return 0;  /* 0x101624c8c */
L_101624c90:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044d40, 0x0));  /* table 102044d40, 64 entries */  /* 0x101624ca8 */
    return 0;  /* 0x101624ca8 */
L_101624cac:;
    t7 = ((*(uint64_t *)(0x101931000 + 0x190)) == 0x0 ? 0 : ((*(uint64_t *)(0x101931000 + 0x188)) != 0x0 ? 1 : 0) & ((/* cinc */ 0) + 0x1));  /* 0x101624cf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044d50, t7));  /* table 102044d50, 64 entries */  /* 0x101624d0c */
    return 0;  /* 0x101624d0c */
L_101624d10:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044d60, 0x0));  /* table 102044d60, 64 entries */  /* 0x101624db0 */
    return 0;  /* 0x101624db0 */
L_101624db4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044cb0, 0x0));  /* table 102044cb0, 64 entries */  /* 0x101624dd0 */
    return 0;  /* 0x101624dd0 */
L_101624dd4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044cc0, 0x1));  /* table 102044cc0, 64 entries */  /* 0x101624e68 */
    return 0;  /* 0x101624e68 */
L_101624e6c:;
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x101624e80 */
    /* [x23 + 0x500] = 0x1; (untracked base) */  /* 0x101624e88 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x548)) == 0x0)) goto L_1016255ac;  /* 0x101624ea8 */
    goto L_101624b44;  /* 0x101624ea8 */
    t8 = ((((0x8066ed69 & ~ (0xbe82411f / 0x8f5d8ef6)) | ((0xbe82411f / 0x8f5d8ef6) & ~ 0x8066ed69) & 0x24b8fce1) * 0xe9794e64) == 0xb1d9db33 ? 1 : 0);  /* 0x101624f00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044f00, t8));  /* table 102044f00, 64 entries */  /* 0x101624f14 */
    return 0;  /* 0x101624f14 */
    *(uint64_t *)(0xc0ac6df3 + 0x550) = 0;  /* 0x101624f1c */
    t9 = sub_10162f93c(0x0, *(uint64_t *)(0xc0ac6df3 + 0x550), a2, a3, a4, a5);  /* 0x101624f24 */
    _objc_release(0x16f38f56);  /* 0x101624f2c */
    *(uint64_t *)(0xc0ac6df3 + 0x550) = 0;  /* 0x101624f74 */
    t10 = sub_10162f93c(0x0, *(uint64_t *)(0xc0ac6df3 + 0x550), a2, a3, a4, a5);  /* 0x101624f7c */
    _objc_release(0x16f38f56);  /* 0x101624f84 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044f10, 0x0));  /* table 102044f10, 64 entries */  /* 0x101624f98 */
    return 0;  /* 0x101624f98 */
    _objc_release(0x16f38f56);  /* 0x101624fa0 */
    _objc_release(0x16f38f56);  /* 0x101624fa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dede016247f4);  /* runtime-computed target */  /* 0x101624fc0 */
    return 0;  /* 0x101624fc0 */
    /* 0x101624ff0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ee0, 0x1));  /* table 102044ee0, 64 entries */  /* 0x101625024 */
    return 0;  /* 0x101625024 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dede01625098);  /* runtime-computed target */  /* 0x101625044 */
    return 0;  /* 0x101625044 */
    _objc_release(0x16f38f56);  /* 0x10162504c */
    _dispatch_time(0x0, 0x1dcd6500, a2);  /* 0x101625058 */
    /* 0x101625068: pacda x8, x23 */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162506c */
    *(uint64_t *)(0 + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70);  /* 0x101625074 */
    *(uint64_t *)(0 + 0x10) = 0x1020f8000;  /* 0x101625084 */
    *(uint64_t *)(0 + 0x18) = 0xc0ac6df3;  /* 0x101625084 */
    *(uint64_t *)(0 + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x10162508c */
    _dispatch_after(0, *(uint64_t *)(0x7ac8fe5f + 0x4e8), 0);  /* 0x101625094 */
    /* 0x1016250c0: umull x8, w8, w9 */
    t11 = ((0xa054c98 / 0x4767806) ^ 0x2b770000) >> (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70)) ^ 0xe4370000;  /* 0x1016250d0 */
    _objc_release(0x16f38f56);  /* 0x1016250e8 */
    _dispatch_time(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70), 0x1dcd6500, 0);  /* 0x1016250f4 */
    /* 0x101625104: pacda x8, x23 */
    *(uint64_t *)(0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101625108 */
    *(uint64_t *)(0 + 0x8) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70);  /* 0x101625110 */
    *(uint64_t *)(0 + 0x10) = 0x1020f8000;  /* 0x101625120 */
    *(uint64_t *)(0 + 0x18) = 0xc0ac6df3;  /* 0x101625120 */
    *(uint64_t *)(0 + 0x20) = *(uint64_t *)(((uint64_t)ax_frame) + 0x8);  /* 0x101625128 */
    _dispatch_after(0, *(uint64_t *)(0x7ac8fe5f + 0x4e8), 0);  /* 0x101625130 */
    /* decoy store removed: slot never read */
    if ((t11 > 0x309a0000)) goto L_101625714;  /* 0x101625144 */
    goto L_101625098;  /* 0x101625144 */
L_101625148:;
    /* 0x101625190: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t12 = ax_dispatch(0x102044c90, ((0xcc210000 >> (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))) > 0x76350000 ? 1 : 0));  /* 0x1016251b0 */
    ax_indirect_jump(t12);  /* runtime-computed target */  /* 0x1016251b8 */
    return 0;  /* 0x1016251b8 */
L_1016251bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ca0, 0x1));  /* table 102044ca0, 64 entries */  /* 0x101625218 */
    return 0;  /* 0x101625218 */
L_10162521c:;
    /* 0x101625224: ldaprb wzr, [x22] */
L_101625228:;
    t13 = (0x2ba21c93 & ~ ((ax_dispatch(0x102044ca0, 0x1)) + 0x1e510ac1e4a8be)) | (((ax_dispatch(0x102044ca0, 0x1)) + 0x1e510ac1e4a8be) & ~ 0x2ba21c93);  /* 0x101625250 */
    t14 = (sp - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))) - (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70));  /* 0x10162526c */
    /* 0x101625274: ldaprb w8, [x22] */
    /* decoy store removed: slot never read */
    if (((t13 ^ 0x129a65033) < 0x3fad0000)) goto L_10162521c;  /* 0x101625288 */
L_10162528c:;
    /* decoy store removed: slot never read */
    t15 = ax_dispatch(0x102044c70, (t13 ^ 0x129a65033) & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70)));  /* 0x10162529c */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1016252a4 */
    return 0;  /* 0x1016252a4 */
L_1016252a8:;
    t16 = (*(uint8_t *)(0x1020f8000 + 0x528)) | ((*(uint8_t *)(0x1020f8000 + 0x500)) != (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70)) ? 1 : 0);  /* 0x1016252c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044c80, t16 & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))));  /* table 102044c80, 64 entries */  /* 0x1016252dc */
    return 0;  /* 0x1016252dc */
    t17 = sub_10162fb3c(0, *(uint64_t *)(0x7ac8fe5f + 0x4e8), 0, a3, a4, a5);  /* 0x1016252e0 */
    *(uint64_t *)(0x1020f8000 + 0x530) = t17;  /* 0x1016252e8 */
    /* decoy store removed: slot never read */
    if ((t17 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70)))) goto L_101625028;  /* 0x101625320 */
    goto L_101624c64;  /* 0x101625320 */
    _IOHIDVirtualServiceClientCreateWithCallbacks(t17, 0x16f38f56, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x102040000);  /* 0x101625338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e60, 0x0));  /* table 102044e60, 64 entries */  /* 0x1016253b4 */
    return 0;  /* 0x1016253b4 */
    *(uint64_t *)(0x1018eb000 + 0x548) = 0;  /* 0x1016253b8 */
    *(uint64_t *)(0x1018eb000 + 0x548) = 0;  /* 0x10162540c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e70, 0x0));  /* table 102044e70, 64 entries */  /* 0x101625420 */
    return 0;  /* 0x101625420 */
    /* decoy store removed: slot never read */
    if ((0 == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70)))) goto L_101624eac;  /* 0x10162543c */
    t18 = (((0xffffffffd75e1d8d & (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))) | 0xcea20000) != 0x8dbe0000 ? 1 : 0);  /* 0x101625474 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008dede01625490);  /* runtime-computed target */  /* 0x10162548c */
    return 0;  /* 0x10162548c */
    _IOHIDServiceClientGetRegistryID(0, 0x16f38f56, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x102040000);  /* 0x101625490 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044ec0, 0x1));  /* table 102044ec0, 64 entries */  /* 0x10162554c */
    return 0;  /* 0x10162554c */
L_101625550:;
    t19 = ((((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x11900880) | 0xc1d10000) & 0xe3d30000) > 0x1cca0000 ? 1 : 0);  /* 0x101625590 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044e50, t19));  /* table 102044e50, 64 entries */  /* 0x1016255a8 */
    return 0;  /* 0x1016255a8 */
L_1016255ac:;
    /* 0x1016255f4: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t20 = ax_dispatch(0x102044d20, ((0xffffce7c >> (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))) == 0xbd4f0000 ? 1 : 0));  /* 0x101625614 */
    ax_indirect_jump(t20);  /* runtime-computed target */  /* 0x10162561c */
    return 0;  /* 0x10162561c */
L_101625620:;
    /* 0x101625620: ldaprb wzr, [x22] */
L_101625624:;
    t21 = (0x52150000 & ~ ((0x2914b8b4 / 0x4eb24005) | 0x76d40000)) | (((0x2914b8b4 / 0x4eb24005) | 0x76d40000) & ~ 0x52150000) ^ 0xf2f20000;  /* 0x101625660 */
    t22 = ((t21 | ~ (((0x2914b8b4 / 0x4eb24005) | 0x76d40000) | ~ 0xa0e70000)) | ~ 0x4c5c0000) * ((t21 | ~ (((0x2914b8b4 / 0x4eb24005) | 0x76d40000) | ~ 0xa0e70000)) & ~ 0x4c5c0000);  /* 0x101625678 */
    t23 = ((t21 | ~ (((0x2914b8b4 / 0x4eb24005) | 0x76d40000) | ~ 0xa0e70000)) | 0x4c5c0000) * ((t21 | ~ (((0x2914b8b4 / 0x4eb24005) | 0x76d40000) | ~ 0xa0e70000)) & 0x4c5c0000) + t22;  /* 0x101625684 */
    /* 0x101625698: ldaprb w11, [x22] */
    /* decoy store removed: slot never read */
    if ((t23 == 0x3d420000)) goto L_101625624;  /* 0x1016256ac */
    goto L_101624c90;  /* 0x1016256ac */
L_1016256b0:;
    t24 = sub_10162c0f8(*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x101931000) + 0x550), 0x16f38f56, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x102040000, 0x1020f8000, 0x1020f8000, a5);  /* 0x1016256b0 */
L_1016256b4:;
    t25 = sub_10162c0f8(t24, 0x16f38f56, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x102040000, 0x1020f8000, 0x1020f8000, a5);  /* 0x1016256fc */
    /* decoy store removed: slot never read */
    if (((t14 + 0xfffffffefdf07fff) > 0xff3b0000)) goto L_1016256b0;  /* 0x101625710 */
L_101625714:;
    return (uint64_t)t25;  /* 0x101625730 */
    *(uint8_t *)(0x6ae1000000000000 + 0x500) = 0;  /* 0x101625734 */
    t26 = objc_msgSend(*(uint64_t *)(((t14 + 0xfffffffefdf07fff) > 0xff3b0000 ? 1 : 0) + 0x4f0), 0x340635a73a50feae);  /* 0x101625740 */
    *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x1020f8000) = 0;  /* 0x10162574c */
    /* 0x10162578c: umull x8, w8, w9 */
    t27 = ((0x102060000 >> (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))) & t14) | ~ ((0x102060000 >> (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70))) | ~ t14);  /* 0x1016257a0 */
    *(uint8_t *)(0x6ae1000000000000 + 0x500) = 0;  /* 0x1016257b4 */
    t28 = objc_msgSend(*(uint64_t *)(((t14 + 0xfffffffefdf07fff) > 0xff3b0000 ? 1 : 0) + 0x4f0), 0x340635a73a50feae);  /* 0x1016257c0 */
    *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x1020f8000) = 0;  /* 0x1016257cc */
    /* decoy store removed: slot never read */
    if ((t27 != 0x34f0000)) goto L_101625714;  /* 0x1016257e0 */
    goto L_101625734;  /* 0x1016257e0 */
L_1016257e4:;
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x1016257e4 */
    *(uint64_t *)((ax_dispatch(0x102044f30, (t27 != 0x34f0000 ? 1 : 0))) + 0x540) = 0;  /* 0x1016257e8 */
    *(uint64_t *)(*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x1020f8000) = 0;  /* 0x1016257f4 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x10162580c */
    *(uint8_t *)(0x6ae1000000000000 + 0x500) = *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70);  /* 0x101625814 */
    t29 = ((*(uint64_t *)((*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x10162c000) + 0x548)) == (*(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70)) ? 1 : 0);  /* 0x101625820 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102044d10, t29));  /* table 102044d10, 64 entries */  /* 0x101625834 */
    return 0;  /* 0x101625834 */
L_101625838:;
    _CFAbsoluteTimeGetCurrent(t28, 0x340635a73a50feae, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x102040000);  /* 0x101625838 */
L_10162583c:;
    _CFAbsoluteTimeGetCurrent(0, 0x340635a73a50feae, *(uint32_t *)(((*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1) + 0xe70) + 0x102040000);  /* 0x101625878 */
    /* decoy store removed: slot never read */
    if (((0x7ac8fe5f | ~ (0x173d8fdcf & ~ (t27 != 0x34f0000 ? 1 : 0))) < 0x55de0000)) goto L_101625838;  /* 0x101625894 */
L_101625898:;
    /* 0x101625898: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    if (((0x7ac8fe5f | ~ (0x173d8fdcf & ~ (t27 != 0x34f0000 ? 1 : 0))) < 0)) goto L_101624be8;  /* 0x1016258b0 */
    goto L_1016257e4;  /* 0x1016258b0 */
L_101624c64:;  /* target 0x101624c64 was not a block leader */
    /* control continues at the address above */
L_101624eac:;  /* target 0x101624eac was not a block leader */
    /* control continues at the address above */
L_101625028:;  /* target 0x101625028 was not a block leader */
    /* control continues at the address above */
L_101625098:;  /* target 0x101625098 was not a block leader */
    /* control continues at the address above */
L_101625734:;  /* target 0x101625734 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1016262a4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016262a4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x90];
    /* decoy store removed: slot never read */
    /* 0x10162630c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045070, 0x1));  /* table 102045070, 64 entries */  /* 0x101626378 */
    return 0;  /* 0x101626378 */
L_10162637c:;
    *(uint64_t *)(0x1020f8000 + 0x508) = ((*(uint64_t *)(0x1020f8000 + 0x508)) & 0x1) + ((*(uint64_t *)(0x1020f8000 + 0x508)) | 0x1);  /* 0x101626390 */
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x10162639c */
    *(uint64_t *)(0x1020f8000 + 0x518) = ((*(uint64_t *)(0x1020f8000 + 0x518)) & 0x1) + ((*(uint64_t *)(0x1020f8000 + 0x518)) | 0x1);  /* 0x1016263b0 */
    *(uint64_t *)(0x1020f8000 + 0x520) = (*(uint64_t *)(0x1020f8000 + 0x520)) + 0x1;  /* 0x1016263bc */
    *(uint8_t *)(0x1020f8000 + 0x528) = 0;  /* 0x1016263c4 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x1016263cc */
    t1 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x20);  /* 0x1016263e0 */
    *(uint64_t *)(0x1020f8000 + 0x4f0) = 0;  /* 0x1016263e8 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f0));  /* 0x1016263ec */
    t2 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), x20);  /* 0x1016263f8 */
    *(uint64_t *)(0x1020f8000 + 0x4f8) = 0;  /* 0x101626400 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f8));  /* 0x101626404 */
    /* 0x101626410: stlrb wzr, [x8] */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162641c */
    *(uint64_t *)(0x1020f8558) = 0;  /* 0x101626428 */
    *(uint64_t *)(0x1020f8000 + 0x530) = 0;  /* 0x101626430 */
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x101626438 */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x101626440 */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x101626448 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x548);  /* 0x101626458 */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x10162645c */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x550);  /* 0x10162646c */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x101626470 */
L_101626474:;
    /* 0x1016264a8: umull x8, w8, w9 */
    *(uint64_t *)(0x1020f8000 + 0x508) = (*(uint64_t *)(0x1020f8000 + 0x508)) + 0x1;  /* 0x1016264cc */
    *(uint64_t *)(0x1020f8000 + 0x510) = (*(uint64_t *)(0x1020f8000 + 0x510)) + 0x1;  /* 0x1016264d8 */
    *(uint64_t *)(0x1020f8000 + 0x518) = ((*(uint64_t *)(0x1020f8000 + 0x518)) & 0x1) + ((*(uint64_t *)(0x1020f8000 + 0x518)) | 0x1);  /* 0x1016264ec */
    *(uint64_t *)(0x1020f8000 + 0x520) = (*(uint64_t *)(0x1020f8000 + 0x520)) + 0x1;  /* 0x1016264f8 */
    *(uint8_t *)(0x1020f8000 + 0x528) = 0;  /* 0x101626500 */
    *(uint8_t *)(0x1020f8000 + 0x501) = 0;  /* 0x101626508 */
    t3 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x20);  /* 0x10162651c */
    *(uint64_t *)(0x1020f8000 + 0x4f0) = 0;  /* 0x101626524 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f0));  /* 0x101626528 */
    t4 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), x20);  /* 0x101626534 */
    *(uint64_t *)(0x1020f8000 + 0x4f8) = 0;  /* 0x10162653c */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4f8));  /* 0x101626540 */
    /* 0x10162654c: stlrb wzr, [x8] */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x101626558 */
    *(uint64_t *)(0x1020f8558) = 0;  /* 0x101626564 */
    *(uint64_t *)(0x1020f8000 + 0x530) = 0;  /* 0x10162656c */
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x101626574 */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x10162657c */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x101626584 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x20)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x548);  /* 0x101626594 */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x101626598 */
    *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(a0 + 0x28)) + 0x8)) + 0x18) = *(uint64_t *)(0x1020f8000 + 0x550);  /* 0x1016265a8 */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x1016265ac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045080, 0x0));  /* table 102045080, 64 entries */  /* 0x1016265c0 */
    return 0;  /* 0x1016265c0 */
L_1016265c4:;
    return (uint64_t)0;  /* 0x1016265e0 */
}

uint64_t sub_1016265e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016265e4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2e0];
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
    ax_indirect_jump(0x8008b7f101626790);  /* runtime-computed target */  /* 0x10162678c */
    return 0;  /* 0x10162678c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020450a0, 0x0));  /* table 1020450a0, 64 entries */  /* 0x1016267e8 */
    return 0;  /* 0x1016267e8 */
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_101626bd0;  /* 0x101626804 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101931000 + 0x198)) == 0x0)) goto L_101626c68;  /* 0x101626828 */
    /* 0x101626848: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020450d0, 0x1));  /* table 1020450d0, 64 entries */  /* 0x10162687c */
    return 0;  /* 0x10162687c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045150, 0x0));  /* table 102045150, 64 entries */  /* 0x1016268b4 */
    return 0;  /* 0x1016268b4 */
    /* ldr w14, [x12 + 0xf1c] (untracked base) */
    /* 0x1016268cc: umull x13, w13, w14 */
    t1 = ((ax_dispatch(0x102045150, 0x0)) + 0x102045150) + (((((*(uint32_t *)(0xce + 0xf18)) + x0) >> 0x3b) - 0x102045150) - 0x1020450a0);  /* 0x1016268e0 */
    /* decoy store removed: slot never read */
    if ((t1 > 0x7ca04a0c)) goto L_101626a90;  /* 0x101626904 */
    goto L_101626ae0;  /* 0x101626904 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045170, 0x0));  /* table 102045170, 64 entries */  /* 0x101626960 */
    return 0;  /* 0x101626960 */
    _CFRelease(a1, a1, a2);  /* 0x101626968 */
    /* 0x10162699c: umull x8, w8, w9 */
    _CFRelease(a1, a1, a2);  /* 0x1016269c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045180, 0x0));  /* table 102045180, 64 entries */  /* 0x1016269d8 */
    return 0;  /* 0x1016269d8 */
    _IOHIDEventSystemClientCancel(a1, a1, a2);  /* 0x1016269e0 */
    _IOHIDEventSystemClientCancel(a1, a1, a2);  /* 0x101626a38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045160, 0x0));  /* table 102045160, 64 entries */  /* 0x101626a4c */
    return 0;  /* 0x101626a4c */
    return (uint64_t)0;  /* 0x101626a68 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101931000 + 0x178)) == 0x0)) goto L_101626908;  /* 0x101626a8c */
    goto L_101626880;  /* 0x101626a8c */
    /* ldr w14, [x12 + 0xf1c] (untracked base) */
    /* 0x101626aa4: umull x13, w13, w14 */
    t2 = ((ax_dispatch(0x102045140, ((*(uint64_t *)(0x101931000 + 0x178)) == 0x0 ? 1 : 0))) + 0x102045140) + (((((*(uint32_t *)(0xce + 0xf18)) + x0) >> 0x3b) - 0x102045140) - 0x410);  /* 0x101626ab8 */
    /* decoy store removed: slot never read */
    if ((t2 > 0x7ca04a0c)) goto L_101626a90;  /* 0x101626adc */
    /* decoy store removed: slot never read */
    if ((a1 == 0x0)) goto L_101626afc;  /* 0x101626af8 */
    goto L_101626a6c;  /* 0x101626af8 */
    /* 0x101626b44: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x244)) + (0x1)));  /* runtime-computed target */  /* 0x101626bcc */
    return 0;  /* 0x101626bcc */
    /* 0x101626c18: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045110, 0x0));  /* table 102045110, 64 entries */  /* 0x101626c64 */
    return 0;  /* 0x101626c64 */
    /* 0x101626ca8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0xc51b4c73 / 0x85aa00eb) | ~ 0x8e3c68b1) >> 0x3a) ^ 0x0) < 0x8b2b06d8)) {
        _CFRelease(0x0, a1, a2);  /* 0x101626ce8 */
        _CFRelease(0x0, a1, a2);  /* 0x101626d5c */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x102045100, 0x0));  /* table 102045100, 64 entries */  /* 0x101626d70 */
        return 0;  /* 0x101626d70 */
        t3 = (uint64_t)_IOHIDVirtualServiceClientRemove(0x0, a1, a2);  /* 0x101626d78 */
        _IOHIDVirtualServiceClientRemove(0x0, a1, a2);  /* 0x101626d80 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008b7f101626c68);  /* runtime-computed target */  /* 0x101626d94 */
        return 0;  /* 0x101626d94 */
    L_101626880:;  /* target 0x101626880 was not a block leader */
        /* control continues at the address above */
    L_101626908:;  /* target 0x101626908 was not a block leader */
        /* control continues at the address above */
    L_101626a6c:;  /* target 0x101626a6c was not a block leader */
        /* control continues at the address above */
    L_101626a90:;  /* target 0x101626a90 was not a block leader */
        /* control continues at the address above */
    L_101626ae0:;  /* target 0x101626ae0 was not a block leader */
        /* control continues at the address above */
    L_101626afc:;  /* target 0x101626afc was not a block leader */
        /* control continues at the address above */
    L_101626bd0:;  /* target 0x101626bd0 was not a block leader */
        /* control continues at the address above */
    L_101626c68:;  /* target 0x101626c68 was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
}

uint64_t sub_101626fe0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101626fe0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x560];
    /* decoy store removed: slot never read */
    t1 = (uint64_t)_objc_retain(a0);  /* 0x101627020 */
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
    if ((t1 == 0x0)) goto L_1016272c0;  /* 0x1016270d0 */
L_1016270d4:;
    /* 0x1016270dc: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020451e0, 0x0));  /* table 1020451e0, 64 entries */  /* 0x1016270f8 */
    return 0;  /* 0x1016270f8 */
L_1016270fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020451f0, 0x1));  /* table 1020451f0, 64 entries */  /* 0x101627194 */
    return 0;  /* 0x101627194 */
L_101627198:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045220, 0x1));  /* table 102045220, 64 entries */  /* 0x101627208 */
    return 0;  /* 0x101627208 */
L_10162720c:;
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_1016272c0;  /* 0x101627228 */
    goto L_10162724c;  /* 0x101627228 */
L_10162722c:;
    /* decoy store removed: slot never read */
    if ((x22 == 0x0)) goto L_1016272c0;  /* 0x101627248 */
L_10162724c:;
    /* 0x101627260: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t2 = (uint64_t)_objc_retain(a0);  /* 0x101627298 */
    t3 = (uint64_t)_objc_retain(x22);  /* 0x1016272a4 */
    t4 = (uint64_t)_dispatch_async(t3, ((uint64_t)ax_frame) + 0x0, a2);  /* 0x1016272ac */
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xc1ffff90));  /* 0x1016272b4 */
    _objc_release(x22);  /* 0x1016272bc */
L_1016272c0:;
    _objc_release(a0);  /* 0x1016272c4 */
    return (uint64_t)0;  /* 0x1016272e4 */
L_1016272e8:;
    t5 = sub_1018d9278(0, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x1016272e8 */
L_1016272ec:;
    t6 = sub_1018d9278(t5, ((uint64_t)ax_frame) + 0x0, a2, a3, a4, a5);  /* 0x10162732c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000078)) + (0x0)));  /* runtime-computed target */  /* 0x101627340 */
    return 0;  /* 0x101627340 */
L_101627344:;
    t7 = (0x26bc451a04a987d ^ (*(uint64_t *)(0x101930000 + 0xe68)) + 0x26bc451a04a987d) - (0x26bc451a04a987d & ~ (*(uint64_t *)(0x101930000 + 0xe68)));  /* 0x101627378 */
    t8 = (t7 | 0xfdb60000) & ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000078)) + (0x0))) | ~ (t7 | 0xfdb60000) | ~ (*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0xc2000078)) + (0x0)));  /* 0x101627388 */
    /* decoy store removed: slot never read */
    if ((t8 < 0xa85d0000)) goto L_1016273b8;  /* 0x1016273b4 */
    goto L_101627344;  /* 0x1016273b4 */
L_1016273b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045210, 0x0));  /* table 102045210, 64 entries */  /* 0x1016273d4 */
    return 0;  /* 0x1016273d4 */
}

uint64_t sub_1016273d8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1016273d8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x60];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045250, 0x0));  /* table 102045250, 64 entries */  /* 0x101627498 */
    return 0;  /* 0x101627498 */
L_10162749c:;
    /* 0x1016274a4: fcvt s0, d0 */
    /* 0x1016274a8: fcvt s1, d1 */
    t1 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x1016274b0 */
L_1016274b4:;
    /* 0x101627514: fcvt s0, d0 */
    /* 0x101627518: fcvt s1, d1 */
    t2 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101627520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045260, 0x0));  /* table 102045260, 64 entries */  /* 0x101627534 */
    return 0;  /* 0x101627534 */
L_101627538:;
    return (uint64_t)t2;  /* 0x101627548 */
}

uint64_t sub_10162754c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162754c */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d5 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d6 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d7 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x19 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xc20];
    /* 0x101627584: fmov s8, s1 */
    /* 0x101627588: fmov s9, s0 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045270, 0x0));  /* table 102045270, 64 entries */  /* 0x101627bd0 */
    return 0;  /* 0x101627bd0 */
L_101627bd4:;
    t1 = ((((*(uint32_t *)((ax_dispatch(0x102045270, 0x0)) + 0xfb8)) ^ (*(uint32_t *)(0x169 + 0xfbc)) + 0x50b61945) & 0x23caa7e8) != 0x5a7d09d6 ? 1 : 0);  /* 0x101627c04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020452c0, t1));  /* table 1020452c0, 64 entries */  /* 0x101627c1c */
    return 0;  /* 0x101627c1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045620, 0x0));  /* table 102045620, 64 entries */  /* 0x101627cb0 */
    return 0;  /* 0x101627cb0 */
    /* 0x101627cb4: ldaprb wzr, [x26] */
    /* 0x101627d1c: ldaprb w10, [x26] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045630, 0x1));  /* table 102045630, 64 entries */  /* 0x101627d30 */
    return 0;  /* 0x101627d30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045640, 0x0));  /* table 102045640, 64 entries */  /* 0x101627d50 */
    return 0;  /* 0x101627d50 */
    _IOHIDVirtualServiceClientDispatchEvent(*(uint64_t *)((ax_dispatch(0x102045270, 0x0)) + 0x548), 0x10193e000, a2);  /* 0x101627d5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045650, 0x1));  /* table 102045650, 64 entries */  /* 0x101627de4 */
    return 0;  /* 0x101627de4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045660, 0x1));  /* table 102045660, 64 entries */  /* 0x101627e60 */
    return 0;  /* 0x101627e60 */
L_101627e64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045310, w23));  /* table 102045310, 64 entries */  /* 0x101627e84 */
    return 0;  /* 0x101627e84 */
L_101627e88:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045350, 0x1));  /* table 102045350, 64 entries */  /* 0x101627ef4 */
    return 0;  /* 0x101627ef4 */
L_101627ef8:;
    /* 0x101627f14: umull x11, w11, w12 */
    /* 0x101627f70: ccmp w11, #2, #0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045360, 0x0));  /* table 102045360, 64 entries */  /* 0x101627f88 */
    return 0;  /* 0x101627f88 */
L_101627f8c:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) {
        goto L_101629394;  /* 0x101627fa0 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045380, 0x1));  /* table 102045380, 64 entries */  /* 0x101628014 */
    return 0;  /* 0x101628014 */
L_101628018:;
    /* 0x101628050: ldaprb w11, [x26] */
    /* decoy store removed: slot never read */
    if (((((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9) | 0xf2cbb32c + 0xb2131811) == 0xe96afb54)) goto L_101628068;  /* 0x101628064 */
    goto L_1016280bc;  /* 0x101628064 */
L_101628068:;
    /* 0x101628068: ldaprb wzr, [x26] */
    /* 0x1016280a4: ldaprb w11, [x26] */
    /* decoy store removed: slot never read */
    if (((((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9) | 0xf2cbb32c + 0xb2131811) == 0xe96afb54)) goto L_101628068;  /* 0x1016280b8 */
L_1016280bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020453a0, (((0x149b9e11 / 0x7651ae4f) + 0x5b10f9b9) | 0xf2cbb32c + 0xb2131811) & 0x1));  /* table 1020453a0, 64 entries */  /* 0x1016280d8 */
    return 0;  /* 0x1016280d8 */
L_1016280dc:;
    t2 = sub_100ff7c3c(0, 0x10193e000, a2, a3, a4, a5);  /* 0x1016280dc */
    t3 = (((0xc6416a60 / 0xda512fa7) + 0x6d46c019) | 0x32911bbc) * (((0xc6416a60 / 0xda512fa7) + 0x6d46c019) & 0x32911bbc) + (((0xc6416a60 / 0xda512fa7) + 0x6d46c019) & ~ 0x32911bbc) * (0x32911bbc & ~ ((0xc6416a60 / 0xda512fa7) + 0x6d46c019));  /* 0x10162811c */
    /* decoy store removed: slot never read */
    if ((t3 < 0x1bd9c241)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628168);  /* runtime-computed target */  /* 0x101628164 */
    return 0;  /* 0x101628164 */
L_101628168:;
    /* decoy store removed: slot never read */
    if (((t2 == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t2) == 0x0)) goto L_101629394;  /* 0x101628184 */
L_101628188:;
    /* 0x1016281dc: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020453b0, 0x0));  /* table 1020453b0, 64 entries */  /* 0x10162820c */
    return 0;  /* 0x10162820c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x10162822c */
    return 0;  /* 0x10162822c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x10162824c */
    return 0;  /* 0x10162824c */
    /* decoy store removed: slot never read */
    if ((t2 == 0x0)) goto L_101629100;  /* 0x10162826c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020455e0, 0x0));  /* table 1020455e0, 64 entries */  /* 0x101628360 */
    return 0;  /* 0x101628360 */
    t4 = sub_100ed7a04(t2, 0x487280, 0x46908420, a3, a4, a5);  /* 0x101628368 */
    /* 0x1016283d0: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t5 = (((0x7ffa0407 / 0x39e213ef) & 0x5aa8d35b) & 0xdfdcf7f1) | ~ (((0x7ffa0407 / 0x39e213ef) & 0x5aa8d35b) | ~ 0xdfdcf7f1) + 0x3fa649f6;  /* 0x10162841c */
    /* decoy store removed: slot never read */
    if ((t5 < 0x5e3746ce)) goto L_10162843c;  /* 0x101628438 */
    goto L_1016283fc;  /* 0x101628438 */
    _CFRelease(t2, 0x487280, 0x46908420);  /* 0x101628440 */
    goto L_101629100;  /* 0x101628444 */
L_101628448:;
    _CFRelease(0xeb32c82a, 0x487280, 0x46908420);  /* 0x10162844c */
    goto L_101629394;  /* 0x101628454 */
L_101628458:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628474 */
    return 0;  /* 0x101628474 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628494 */
    return 0;  /* 0x101628494 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x1016284b4 */
    return 0;  /* 0x1016284b4 */
    _IOHIDEventSystemClientCreate(*(uint64_t *)(((uint64_t)ax_frame) + 0x0), 0x487280, 0x46908420);  /* 0x1016284bc */
    /* 0x1016284f8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020456b0, 0x1));  /* table 1020456b0, 64 entries */  /* 0x10162852c */
    return 0;  /* 0x10162852c */
    t6 = (uint64_t)_IOHIDEventSetIntegerValueWithOptions(0x0, 0xb0019, 0x1);  /* 0x101628544 */
    _IOHIDEventAppendEvent(0xeb32c82a, 0x0, 0x1);  /* 0x101628550 */
    /* 0x101628584: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045500, 0x1));  /* table 102045500, 64 entries */  /* 0x101628608 */
    return 0;  /* 0x101628608 */
    _CFRelease(0x0, 0x0, 0x1);  /* 0x101628610 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601629988);  /* runtime-computed target */  /* 0x10162862c */
    return 0;  /* 0x10162862c */
L_101628630:;
    t7 = ((((*(uint32_t *)(0xc08b3934 + 0xfb8)) ^ (*(uint32_t *)(0x80087c1601629988 + 0xfbc)) + 0x50b61945) & 0x23caa7e8) != 0x5a7d09d6 ? 1 : 0);  /* 0x101628660 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020452c0, t7));  /* table 1020452c0, 64 entries */  /* 0x101628678 */
    return 0;  /* 0x101628678 */
L_10162867c:;
    t8 = objc_msgSend(x19, 0x9ba9ee6311915e30);  /* 0x101628680 */
    /* 0x101628684: fmov d12, d0 */
    /* 0x101628688: fcvt s13, d13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020452d0, 0x1));  /* table 1020452d0, 64 entries */  /* 0x101628704 */
    return 0;  /* 0x101628704 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628724 */
    return 0;  /* 0x101628724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628744 */
    return 0;  /* 0x101628744 */
L_101628748:;
    return (uint64_t)0x0;  /* 0x101628778 */
L_10162877c:;
    _objc_release(x19);  /* 0x101628780 */
L_101628784:;
    /* 0x1016287a8: umull x8, w8, w9 */
    _objc_release(x19);  /* 0x1016287c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045730, 0x1));  /* table 102045730, 64 entries */  /* 0x1016287d8 */
    return 0;  /* 0x1016287d8 */
L_1016287dc:;
    t9 = (uint64_t)__Unwind_Resume(t8, 0x9ba9ee6311915e30, 0x1);  /* 0x1016287e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628800 */
    return 0;  /* 0x101628800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c160162882c);  /* runtime-computed target */  /* 0x101628828 */
    return 0;  /* 0x101628828 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020456e0, 0x1));  /* table 1020456e0, 64 entries */  /* 0x101628890 */
    return 0;  /* 0x101628890 */
    /* decoy store removed: slot never read */
    if ((t9 == 0x0)) goto L_101629100;  /* 0x1016288b0 */
    goto L_1016290f4;  /* 0x1016288b0 */
    _IOHIDEventSetSenderID(0x0, (t2 == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t2), 0x1);  /* 0x1016288bc */
    /* decoy store removed: slot never read */
    /* 0x101628968: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    if (((((0xb76febde / 0x1f85a3f5) + 0xaad7c3e) >> 0x3e) < 0x90f03ce9)) goto L_10162898c;  /* 0x101628988 */
    goto L_101628950;  /* 0x101628988 */
    _IOHIDEventSetIntegerValueWithOptions(0x0, 0xb0019, 0x1);  /* 0x1016289a0 */
    /* decoy store removed: slot never read */
    /* 0x101628a58: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020454e0, 0x1));  /* table 1020454e0, 64 entries */  /* 0x101628a78 */
    return 0;  /* 0x101628a78 */
L_101628a7c:;
    t10 = (uint64_t)_IOHIDEventSetIntegerValueWithOptions(0xeb32c82a, 0xb0019, 0x1);  /* 0x101628a90 */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32c82a, 0xb0016, 0x1);  /* 0x101628aa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045420, 0x1));  /* table 102045420, 64 entries */  /* 0x101628b20 */
    return 0;  /* 0x101628b20 */
L_101628b24:;
    /* 0x101628b64: movi d0, #0000000000000000 */
    /* 0x101628b68: fmov d1, #0.50000000 */
    /* 0x101628b6c: fcsel d3, d1, d0, ne */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045430, 0x0));  /* table 102045430, 64 entries */  /* 0x101628b80 */
    return 0;  /* 0x101628b80 */
L_101628b84:;
    /* 0x101628b84: fcvt d0, s9 */
    /* 0x101628b88: fcvt d1, s8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x101628ba4: movi d2, #0000000000000000 */
    /* 0x101628ba8: movi d4, #0000000000000000 */
    /* 0x101628bac: fmov d7, #1.00000000 */
    /* 0x101628bb4: fmov d6, d5 */
    t11 = (uint64_t)_IOHIDEventCreateDigitizerFingerEventWithQuality(*(uint64_t *)(((uint64_t)ax_frame) + 0x820), x27, *(uint64_t *)(((uint64_t)ax_frame) + 0x830));  /* 0x101628bc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045440, 0x0));  /* table 102045440, 64 entries */  /* 0x101628c34 */
    return 0;  /* 0x101628c34 */
L_101628c38:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045450, 0x0));  /* table 102045450, 64 entries */  /* 0x101628c90 */
    return 0;  /* 0x101628c90 */
L_101628c94:;
    /* decoy store removed: slot never read */
    if ((t11 == 0x47ae147b)) {
    L_101628cb0:;
        /* decoy store removed: slot never read */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x1020454a0, 0x0));  /* table 1020454a0, 64 entries */  /* 0x101628d70 */
        return 0;  /* 0x101628d70 */
    }
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045480, 0x0));  /* table 102045480, 64 entries */  /* 0x101628e1c */
    return 0;  /* 0x101628e1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628e3c */
    return 0;  /* 0x101628e3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101628e5c */
    return 0;  /* 0x101628e5c */
L_101628e60:;
    t12 = objc_msgSend(*(uint64_t *)(0xeb32147b + 0x7c0), *(uint64_t *)(t11 + 0xeb8));  /* 0x101628e68 */
    _objc_retainAutoreleasedReturnValue(t12);  /* 0x101628e70 */
L_101628e74:;
    t13 = objc_msgSend(*(uint64_t *)(0xeb32147b + 0x7c0), *(uint64_t *)(t11 + 0xeb8));  /* 0x101628ebc */
    _objc_retainAutoreleasedReturnValue(t13);  /* 0x101628ec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045280, 0x0));  /* table 102045280, 64 entries */  /* 0x101628ed8 */
    return 0;  /* 0x101628ed8 */
L_101628edc:;
    t14 = objc_msgSend(0, 0xeb32147b);  /* 0x101628eec */
    /* 0x101628ef0: fmov d10, d2 */
    t15 = objc_msgSend(0, 0xeb32147b);  /* 0x101628efc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045290, 0x1));  /* table 102045290, 64 entries */  /* 0x101628f88 */
    return 0;  /* 0x101628f88 */
L_101628f8c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045560, 0x1));  /* table 102045560, 64 entries */  /* 0x101629088 */
    return 0;  /* 0x101629088 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045570, 0x0));  /* table 102045570, 64 entries */  /* 0x10162909c */
    return 0;  /* 0x10162909c */
    /* 0x1016290b4: ccmp x9, #0, #4, ne */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x101931000 + 0x190)) != 0x47ae147b)) goto L_101627c20;  /* 0x1016290cc */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x550)) == 0x47ae147b)) goto L_1016292c8;  /* 0x1016290f0 */
L_1016290f4:;
    _IOHIDEventSystemClientDispatchEvent(*(uint64_t *)(0x1020f8000 + 0x550), 0xeb32147b, *(uint64_t *)(((uint64_t)ax_frame) + 0x830));  /* 0x1016290f8 */
L_101629100:;
    _CFRelease(0xeb32147b, 0xeb32147b, *(uint64_t *)(((uint64_t)ax_frame) + 0x830));  /* 0x101629104 */
    goto L_101629394;  /* 0x101629108 */
L_10162910c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045590, 0x0));  /* table 102045590, 64 entries */  /* 0x1016291b0 */
    return 0;  /* 0x1016291b0 */
    t16 = (uint64_t)_IOHIDEventCreateData(*(uint64_t *)(((uint64_t)ax_frame) + 0x820), 0xeb32147b, *(uint64_t *)(((uint64_t)ax_frame) + 0x830));  /* 0x1016291bc */
    /* 0x101629204: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t17 = ax_dispatch(0x1020455a0, (((0x1c064b82 >> 0x47ae147b) & ~ 0xa947147b) | ~ ((0x1c064b82 >> 0x47ae147b) | ~ 0xa947147b) < 0xb66a147b ? 1 : 0));  /* 0x10162923c */
    ax_indirect_jump(t17);  /* runtime-computed target */  /* 0x101629244 */
    return 0;  /* 0x101629244 */
    /* 0x101629288: umull x11, w11, w12 */
    t18 = ((((0xe5fa2e03 >> 0x47ae147b) & 0xfffa147b) | ~ ((0xe5fa2e03 >> 0x47ae147b) | ~ 0xfffa147b) + 0x7eac147b) < 0x5501147b ? 1 : 0);  /* 0x1016292b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020455b0, t18));  /* table 1020455b0, 64 entries */  /* 0x1016292c4 */
    return 0;  /* 0x1016292c4 */
    /* 0x1016292d0: ldaprb w8, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045680, 0x41ac147b));  /* table 102045680, 64 entries */  /* 0x1016292ec */
    return 0;  /* 0x1016292ec */
    /* 0x101629328: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0x1b3a545a >> 0x47ae147b) > 0x9c46147b)) goto L_101629a14;  /* 0x101629350 */
    goto L_101629a14;  /* 0x101629350 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101629370 */
    return 0;  /* 0x101629370 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101629390 */
    return 0;  /* 0x101629390 */
L_101629394:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045700, 0x0));  /* table 102045700, 64 entries */  /* 0x101629408 */
    return 0;  /* 0x101629408 */
L_10162940c:;
    _objc_release(0);  /* 0x101629410 */
L_101629414:;
    t19 = (((0x892e4549 / 0x79a91a40) | 0xd0e2147b) + 0x2d1c147b) - (((0x892e4549 / 0x79a91a40) | 0xd0e2147b) & 0x2d1c147b) ^ 0x34a0147b;  /* 0x101629440 */
    _objc_release(0);  /* 0x101629458 */
    /* decoy store removed: slot never read */
    if ((t19 < 0x2738147b)) goto L_101629414;  /* 0x10162946c */
    goto L_101628748;  /* 0x10162946c */
    *(uint64_t *)(0xd0e2147b + 0x550) = 0;  /* 0x101629470 */
    t20 = (((ax_dispatch(0x102045710, (t19 < 0x2738147b ? 1 : 0))) + 0xffffffff97fd66fa) * 0x107147b) & ~ (0x2738147b ^ (((ax_dispatch(0x102045710, (t19 < 0x2738147b ? 1 : 0))) + 0xffffffff97fd66fa) * 0x107147b));  /* 0x1016294a4 */
    *(uint64_t *)(0xd0e2147b + 0x550) = 0;  /* 0x1016294b8 */
    /* decoy store removed: slot never read */
    if ((t20 < 0x8498147b)) goto L_101628804;  /* 0x1016294cc */
    goto L_101629470;  /* 0x1016294cc */
L_1016294d0:;
    t21 = (uint64_t)_mach_absolute_time(0, 0xeb32147b, *(uint64_t *)(((uint64_t)ax_frame) + 0x830));  /* 0x1016294d0 */
    /* decoy store removed: slot never read */
    t22 = sub_100ed7630(t21, 0xeb32147b, *(uint64_t *)(((uint64_t)ax_frame) + 0x830), (*(uint64_t *)(((uint64_t)ax_frame) + 0x830)) + 0x47ae147b, x25, (t9 != 0x2 ? 1 : 0));  /* 0x1016294f4 */
    /* 0x1016294fc: fcvt s0, d14 */
    /* 0x101629500: fcvt s1, d12 */
    /* 0x101629504: fmul s2, s13, s1 */
    /* 0x101629508: fmul s0, s0, s1 */
    /* 0x10162950c: fdiv s2, s9, s2 */
    /* 0x101629510: fmul s9, s2, s1 */
    /* 0x101629514: fdiv s0, s8, s0 */
    t23 = (((0x2a3c5c04 / 0x81f4cbc3) + 0xd2a2147b) + 0x320e147b) - (((0x2a3c5c04 / 0x81f4cbc3) + 0xd2a2147b) & 0x320e147b) | 0xa555147b;  /* 0x101629554 */
    /* 0x101629570: fmul s8, s0, s1 */
    /* decoy store removed: slot never read */
L_101629598:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045300, 0x0));  /* table 102045300, 64 entries */  /* 0x1016295c8 */
    return 0;  /* 0x1016295c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x1016295e8 */
    return 0;  /* 0x1016295e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601628784);  /* runtime-computed target */  /* 0x101629608 */
    return 0;  /* 0x101629608 */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, *(uint64_t *)(((uint64_t)ax_frame) + 0x830));  /* 0x10162961c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045540, 0x0));  /* table 102045540, 64 entries */  /* 0x1016296c4 */
    return 0;  /* 0x1016296c4 */
    t24 = (uint64_t)_IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, 0x1);  /* 0x1016296dc */
    _IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, 0x1);  /* 0x1016296f4 */
    goto L_101628f8c;  /* 0x1016296f8 */
L_1016296fc:;
    _IOHIDEventSetSenderID(0xeb32147b, (t2 == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t2), 0x1);  /* 0x101629704 */
    /* decoy store removed: slot never read */
L_101629778:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020453f0, 0x1));  /* table 1020453f0, 64 entries */  /* 0x1016297c0 */
    return 0;  /* 0x1016297c0 */
L_1016297c4:;
    _IOHIDEventSetIntegerValueWithOptions(0xeb32147b, 0xb147b, 0x47ae147b);  /* 0x1016297d8 */
    /* decoy store removed: slot never read */
L_101629848:;
    /* decoy store removed: slot never read */
    if (((((0xb0299596 / 0xa9c2d1ac) + 0x5498147b) ^ 0x9f93147b) < 0x8076147b)) goto L_101629848;  /* 0x101629874 */
    goto L_101628a7c;  /* 0x101629874 */
L_101629878:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10162988c: movi d0, #0000000000000000 */
    /* 0x101629890: movi d1, #0000000000000000 */
    /* 0x101629894: movi d2, #0000000000000000 */
    /* 0x101629898: movi d3, #0000000000000000 */
    /* 0x10162989c: movi d4, #0000000000000000 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x820) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60));  /* 0x1016298a0 */
    t25 = (uint64_t)_IOHIDEventCreateDigitizerEvent(*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xf60)), t21, 0x47ae147b);  /* 0x1016298c0 */
    /* decoy store removed: slot never read */
    if ((t25 == 0x47ae147b)) goto L_101629394;  /* 0x1016298e4 */
    goto L_1016296fc;  /* 0x1016298e4 */
L_1016298e8:;
    /* 0x10162990c: umull x9, w9, w10 */
    /* 0x10162992c: fcmp d10, d3 */
    /* 0x101629930: fcsel d13, d10, d3, mi */
    /* decoy store removed: slot never read */
    t26 = ax_dispatch(0x1020452a0, ((0xe757a2ff >> 0x47ae147b) | ~ (ax_dispatch(0x1020453d0, (t25 == 0x47ae147b ? 1 : 0))) != 0x1cd5147b ? 1 : 0));  /* 0x10162993c */
    ax_indirect_jump(t26);  /* runtime-computed target */  /* 0x101629944 */
    return 0;  /* 0x101629944 */
L_101629948:;
    t27 = objc_msgSend(0, t25);  /* 0x101629950 */
    /* 0x101629954: fmov d10, d2 */
    t28 = objc_msgSend(0, t25);  /* 0x101629960 */
    /* 0x101629964: fmov d11, d3 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80087c1601627bd4);  /* runtime-computed target */  /* 0x101629984 */
    return 0;  /* 0x101629984 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045520, 0x0));  /* table 102045520, 64 entries */  /* 0x101629a10 */
    return 0;  /* 0x101629a10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020456a0, 0x0));  /* table 1020456a0, 64 entries */  /* 0x101629a6c */
    return 0;  /* 0x101629a6c */
L_101629a70:;
    *(uint64_t *)(0x1020456a0) = (t2 == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t2);  /* 0x101629a70 */
L_101629a74:;
    t29 = (0xe1b557eae9ec0000 | (ax_dispatch(0x1020456a0, 0x0))) * (0xe1b557eae9ec0000 & (ax_dispatch(0x1020456a0, 0x0))) + (0xe1b557eae9ec0000 | ~ (ax_dispatch(0x1020456a0, 0x0))) * (0xe1b557eae9ec0000 & ~ (ax_dispatch(0x1020456a0, 0x0)));  /* 0x101629ae0 */
    *(uint64_t *)(0x1020456a0) = (t2 == 0x0 ? *(uint64_t *)(0x1020f8000 + 0x530) : t2);  /* 0x101629af4 */
    /* decoy store removed: slot never read */
    if ((t29 < 0xee4e147b)) goto L_101629878;  /* 0x101629b08 */
    goto L_101629a70;  /* 0x101629b08 */
L_101629b0c:;
    /* 0x101629b54: fcmp d10, d11 */
    /* 0x101629b58: fcsel d14, d11, d10, mi */
    /* decoy store removed: slot never read */
    if (((0x1ab11eb1b & ~ (ax_dispatch(0x1020456a0, 0x0))) >= 0x57d147b)) goto L_101629b0c;  /* 0x101629b6c */
    goto L_1016294d0;  /* 0x101629b6c */
L_101627c20:;  /* target 0x101627c20 was not a block leader */
    /* control continues at the address above */
L_1016283fc:;  /* target 0x1016283fc was not a block leader */
    /* control continues at the address above */
L_10162843c:;  /* target 0x10162843c was not a block leader */
    /* control continues at the address above */
L_101628804:;  /* target 0x101628804 was not a block leader */
    /* control continues at the address above */
L_101628950:;  /* target 0x101628950 was not a block leader */
    /* control continues at the address above */
L_10162898c:;  /* target 0x10162898c was not a block leader */
    /* control continues at the address above */
L_1016292c8:;  /* target 0x1016292c8 was not a block leader */
    /* control continues at the address above */
L_101629470:;  /* target 0x101629470 was not a block leader */
    /* control continues at the address above */
L_101629a14:;  /* target 0x101629a14 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_101629d84(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x101629d84 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x70];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045760, 0x1));  /* table 102045760, 64 entries */  /* 0x101629e3c */
    return 0;  /* 0x101629e3c */
L_101629e40:;
    /* 0x101629e48: fcvt s0, d0 */
    /* 0x101629e4c: fcvt s1, d1 */
    t1 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101629e54 */
L_101629e58:;
    /* 0x101629ecc: fcvt s0, d0 */
    /* 0x101629ed0: fcvt s1, d1 */
    t2 = sub_10162754c(*(uint64_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x28), a2, a3, a4, a5);  /* 0x101629ed8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045770, 0x1));  /* table 102045770, 64 entries */  /* 0x101629eec */
    return 0;  /* 0x101629eec */
L_101629ef0:;
    return (uint64_t)t2;  /* 0x101629f04 */
}

uint64_t sub_10162a31c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162a31c */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x220];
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020457c0, 0x1));  /* table 1020457c0, 64 entries */  /* 0x10162a528 */
    return 0;  /* 0x10162a528 */
L_10162a52c:;
    _objc_retain(a0);  /* 0x10162a540 */
L_10162a544:;
    _objc_retain(a0);  /* 0x10162a594 */
    /* decoy store removed: slot never read */
    if (((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08)) goto L_10162a5ac;  /* 0x10162a5a8 */
    goto L_10162a544;  /* 0x10162a5a8 */
L_10162a5ac:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_10162aa54;  /* 0x10162a5c4 */
L_10162a5c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020457f0, 0x0));  /* table 1020457f0, 64 entries */  /* 0x10162a644 */
    return 0;  /* 0x10162a644 */
L_10162a648:;
    /* 0x10162a648: ldaprb wzr, [x9] */
L_10162a64c:;
    /* 0x10162a668: umull x10, w10, w11 */
    /* 0x10162a694: ldaprb w10, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045800, 0x1));  /* table 102045800, 64 entries */  /* 0x10162a6a8 */
    return 0;  /* 0x10162a6a8 */
L_10162a6ac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045810, 0x0));  /* table 102045810, 64 entries */  /* 0x10162a6c4 */
    return 0;  /* 0x10162a6c4 */
L_10162a6c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008c7000162ad00);  /* runtime-computed target */  /* 0x10162a6f8 */
    return 0;  /* 0x10162a6f8 */
L_10162a6fc:;
    /* 0x10162a728: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020458a0, 0x0));  /* table 1020458a0, 64 entries */  /* 0x10162a77c */
    return 0;  /* 0x10162a77c */
L_10162a780:;
    /* 0x10162a7b4: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020458b0, 0x1));  /* table 1020458b0, 64 entries */  /* 0x10162a7dc */
    return 0;  /* 0x10162a7dc */
L_10162a7e0:;
    t1 = ((((0xfd5c242 / 0x4369b79f) ^ 0xef1c82fa) + 0x489dda6) | 0x9185fba) & ~ ((((0xfd5c242 / 0x4369b79f) ^ 0xef1c82fa) + 0x489dda6) & ~ 0x9185fba);  /* 0x10162a820 */
    /* decoy store removed: slot never read */
    if ((t1 < 0x9b1d2fbc)) goto L_10162ac80;  /* 0x10162a84c */
    goto L_10162ac88;  /* 0x10162a84c */
L_10162a850:;
    /* decoy store removed: slot never read */
    t2 = ax_dispatch(0x1020458e0, (((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08 ? 1 : 0) == 0x0 ? 1 : 0));  /* 0x10162a860 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10162a868 */
    return 0;  /* 0x10162a868 */
L_10162a86c:;
    /* 0x10162a888: pacda x10, x9 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) = 0x101930000;  /* 0x10162a88c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) + 0x8) = 0xc2000000;  /* 0x10162a8a0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) + 0x10) = 0x1c363b000;  /* 0x10162a8b0 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) + 0x18) = 0x1c3935000;  /* 0x10162a8b0 */
    t3 = (uint64_t)_objc_retain(a0);  /* 0x10162a8b8 */
    t4 = (uint64_t)_objc_retain(((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08 ? 1 : 0));  /* 0x10162a8c4 */
    t5 = sub_101626fe0(((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30, 0xc2000000, a1, a3, a4, a5);  /* 0x10162a8d4 */
    _dispatch_time(0xc2000000, 0x59680000, a1);  /* 0x10162a8e4 */
    /* 0x10162a8f4: pacda x26, x9 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) - 0x30) + 0x8) = 0xc0000000;  /* 0x10162a904 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) - 0x30) + 0x10) = 0x1c163b000;  /* 0x10162a91c */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) - 0x30) + 0x18) = 0x1c1931000;  /* 0x10162a91c */
    t6 = (uint64_t)_dispatch_after(0, ((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08 ? 1 : 0), (((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) - 0x30);  /* 0x10162a92c */
    _objc_release(*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) + 0x20));  /* 0x10162a934 */
    _objc_release(((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08 ? 1 : 0));  /* 0x10162a93c */
    goto L_10162aa54;  /* 0x10162a940 */
L_10162a944:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x30)) + (0x1)));  /* runtime-computed target */  /* 0x10162a9e0 */
    return 0;  /* 0x10162a9e0 */
L_10162a9e4:;
    /* 0x10162a9e4: stlrb wzr, [x26] */
L_10162a9e8:;
    /* 0x10162aa28: stlrb wzr, [x26] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x10162aa3c */
    return 0;  /* 0x10162aa3c */
L_10162aa40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x100)) + (0x3fea0000)));  /* runtime-computed target */  /* 0x10162aa50 */
    return 0;  /* 0x10162aa50 */
L_10162aa54:;
    _objc_release(a0);  /* 0x10162aa58 */
    return (uint64_t)0;  /* 0x10162aa78 */
L_10162aa7c:;
    t7 = ((0x7c1d49d5 / 0x40c73af7) | 0x89b10000) * ((0x7c1d49d5 / 0x40c73af7) & 0x89b10000) + ((0x7c1d49d5 / 0x40c73af7) & ~ 0x89b10000) * (0x89b10000 & ~ (0x7c1d49d5 / 0x40c73af7));  /* 0x10162aab4 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xc0)) + ((((t7 | ~ 0xc4ba0000) & ~ 0xffbb0000) | ~ ((t7 | ~ 0xc4ba0000) | ~ 0xffbb0000) < 0x2c5a0000 ? 1 : 0)));  /* 0x10162aaf4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x10162aafc */
    return 0;  /* 0x10162aafc */
L_10162ab00:;
    t9 = (((0xb871df55 / 0x2adf10cc) + 0x229f0000) | 0xfae70000) * (((0xb871df55 / 0x2adf10cc) + 0x229f0000) & 0xfae70000) + (((0xb871df55 / 0x2adf10cc) + 0x229f0000) | ~ 0xfae70000) * (((0xb871df55 / 0x2adf10cc) + 0x229f0000) & ~ 0xfae70000);  /* 0x10162ab38 */
    /* 0x10162ab44: umull x8, w8, w9 */
    t10 = sub_1018d94b8(0, ((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08 ? 1 : 0), (((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) - 0x30, a3, a4, a5);  /* 0x10162ab5c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xb0)) + (((t9 >> 0xc0000000) == 0x3f6c0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162ab70 */
    return 0;  /* 0x10162ab70 */
L_10162ab74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x60)) + (0x0)));  /* runtime-computed target */  /* 0x10162abf0 */
    return 0;  /* 0x10162abf0 */
L_10162abf4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x50)) + (0x0)));  /* runtime-computed target */  /* 0x10162ac58 */
    return 0;  /* 0x10162ac58 */
L_10162ac5c:;
    t11 = sub_1018d94b8(t10, ((((0x729c6416 / 0xb01978a3) | 0x23e0409c) + 0xe2249769) < 0xd102de08 ? 1 : 0), (((uint64_t)(((uint64_t)ax_frame) + 0xbffffd60) - 0x30) - 0x30) - 0x30, a3, a4, a5);  /* 0x10162ac5c */
    goto L_10162ab00;  /* 0x10162ac60 */
L_10162ac64:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xd0)) + (0x0)));  /* runtime-computed target */  /* 0x10162ac7c */
    return 0;  /* 0x10162ac7c */
L_10162ac80:;
    /* 0x10162ac84: ldaddal x9, x9, [x8] */
L_10162ac88:;
    /* 0x10162acd4: ldaddal x9, x27, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + (0x0)));  /* runtime-computed target */  /* 0x10162acf0 */
    return 0;  /* 0x10162acf0 */
L_10162acf4:;
    /* 0x10162acfc: casalb w11, w12, [x26] */
L_10162ad00:;
    t12 = (0xe56d3efc & ~ (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + (0x0)))) * ((*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + (0x0))) & ~ 0xe56d3efc);  /* 0x10162ad28 */
    t13 = (0xe56d3efc | (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + (0x0)))) * (0xe56d3efc & (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xe0)) + (0x0)))) + t12;  /* 0x10162ad34 */
    t14 = (((t13 + (0 | ~ t13)) + 0xc0000000) | (*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0xd0)) + (0x0))) == 0x89da0000 ? 1 : 0);  /* 0x10162ad54 */
    /* 0x10162ad5c: casalb w11, w13, [x26] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((x27 + 0x1) + 0x110)) + (t14)));  /* runtime-computed target */  /* 0x10162ad78 */
    return 0;  /* 0x10162ad78 */
}

uint64_t sub_10162ad7c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162ad7c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x80];
    /* decoy store removed: slot never read */
    /* 0x10162adcc: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0x32458a0b / 0x83429262) + 0xd1139424) >> 0x3d) + 0x8637ee73) < 0x882d39bb)) {
    L_10162ae40:;
        /* 0x10162ae44: fcvt s0, d0 */
        /* 0x10162ae48: fcvt s1, d1 */
        t1 = sub_10162754c(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x10162ae54 */
    }
    /* 0x10162ae9c: fcvt s0, d0 */
    /* 0x10162aea0: fcvt s1, d1 */
    t2 = sub_10162754c(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x10162aeac */
    /* decoy store removed: slot never read */
    if ((((((0xc0013c6e / 0x42328cb1) & 0x83babd9b) + 0x614e0000) | 0xd1730000) > 0x999e0000)) goto L_10162aec4;  /* 0x10162aec0 */
    goto L_10162ae40;  /* 0x10162aec0 */
L_10162aec4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045930, t2));  /* table 102045930, 64 entries */  /* 0x10162aed4 */
    return 0;  /* 0x10162aed4 */
L_10162aed8:;
    return (uint64_t)*(uint32_t *)(a0 + 0x20);  /* 0x10162aeec */
L_10162aef0:;
    ax_msg(0x4008000000000223, "sleepForTimeInterval:", 1, a2);  /* 0x10162af08 */
    /* 0x10162af10: fcvt s0, d0 */
    /* 0x10162af14: fcvt s1, d1 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10162af3c:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10162af3c */
    }
    { /* branch to 0x10162754c outside this function */ }  /* 0x10162af40 */
}

uint64_t sub_10162b154(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162b154 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d3 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d4 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t s1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1d0];
    /* decoy store removed: slot never read */
    /* 0x10162b194: fcvt s0, d0 */
    /* 0x10162b198: fcvt s1, d1 */
    t1 = sub_10162754c(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2, a3, a4, a5);  /* 0x10162b1a4 */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045960, t1));  /* table 102045960, 64 entries */  /* 0x10162b2b4 */
    return 0;  /* 0x10162b2b4 */
    /* 0x10162b2f8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t2 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((((0x1af32912a >> (*(uint32_t *)(a0 + 0x20))) * 0xef0e0000) != 0x84f30000 ? 1 : 0)));  /* 0x10162b324 */
    ax_indirect_jump(t2);  /* runtime-computed target */  /* 0x10162b338 */
    return 0;  /* 0x10162b338 */
    ax_msg(0x4008000000000223, "sleepForTimeInterval:", 1, a2);  /* 0x10162b348 */
    /* 0x10162b3a0: fmov d0, d8 */
    t3 = objc_msgSend(0x4008000000000223, x20);  /* 0x10162b3a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (0x0)));  /* runtime-computed target */  /* 0x10162b3bc */
    return 0;  /* 0x10162b3bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (((*(uint64_t *)(a0 + 0x30)) < 0xd2f1a9fc ? 1 : 0))));  /* runtime-computed target */  /* 0x10162b3dc */
    return 0;  /* 0x10162b3dc */
    /* 0x10162b420: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (((((0xff75ab6f >> 0xd2f1a9fc) >> 0xd2f1a9fc) * 0x911ca9fc) == 0x2b09a9fc ? 1 : 0)));  /* 0x10162b44c */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x10162b454 */
    return 0;  /* 0x10162b454 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (0x0)));  /* runtime-computed target */  /* 0x10162b4bc */
    return 0;  /* 0x10162b4bc */
    /* 0x10162b4e0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t5 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((((((0xffed66dd >> 0xd2f1a9fc) >> 0xd2f1a9fc) - 0xdcea9fc) + 0x1315ffdf4) > 0x9c4a9fc ? 1 : 0)));  /* 0x10162b528 */
    ax_indirect_jump(t5);  /* runtime-computed target */  /* 0x10162b530 */
    return 0;  /* 0x10162b530 */
    /* 0x10162b53c: fmov d0, d8 */
    t6 = objc_msgSend(0x4008000000000223, x20);  /* 0x10162b540 */
    /* 0x10162b59c: fmov d0, d8 */
    t7 = objc_msgSend(0x4008000000000223, x20);  /* 0x10162b5a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (0x0)));  /* runtime-computed target */  /* 0x10162b5b8 */
    return 0;  /* 0x10162b5b8 */
    /* decoy store removed: slot never read */
    t8 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + ((0x1a5e353f8 < ((*(uint64_t *)(a0 + 0x30)) - 0xd2f1a9fc) ? 1 : 0)));  /* 0x10162b5d4 */
    ax_indirect_jump(t8);  /* runtime-computed target */  /* 0x10162b5dc */
    return 0;  /* 0x10162b5dc */
    /* 0x10162b61c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (((0x14d0d35dc >> 0xd2f1a9fc) < 0x3d3aa9fc ? 1 : 0))));  /* runtime-computed target */  /* 0x10162b644 */
    return 0;  /* 0x10162b644 */
    /* 0x10162b648: ucvtf d0, x25 */
    /* 0x10162b64c: scvtf d1, x24 */
    /* 0x10162b650: fdiv d0, d0, d1 */
    /* 0x10162b654: fmul d1, d0, d0 */
    /* 0x10162b658: fmov d2, #3.00000000 */
    /* 0x10162b65c: fmov d3, #-2.00000000 */
    /* 0x10162b660: fmadd d0, d0, d3, d2 */
    /* 0x10162b664: fmul d1, d1, d0 */
    /* 0x10162b670: fsub d3, d3, d0 */
    /* 0x10162b674: fmadd d0, d3, d1, d0 */
    /* 0x10162b678: fcvt s0, d0 */
    /* 0x10162b67c: fsub d3, d4, d2 */
    /* 0x10162b680: fmadd d1, d3, d1, d2 */
    /* 0x10162b684: fcvt s1, d1 */
    t9 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b690 */
    /* 0x10162b694: ucvtf d0, x25 */
    /* 0x10162b698: scvtf d1, x24 */
    /* 0x10162b69c: fdiv d0, d0, d1 */
    /* 0x10162b6a0: fmul d1, d0, d0 */
    /* 0x10162b6a4: fmov d2, #3.00000000 */
    /* 0x10162b6a8: fmov d3, #-2.00000000 */
    /* 0x10162b6ac: fmadd d0, d0, d3, d2 */
    /* 0x10162b6b0: fmul d1, d1, d0 */
    /* 0x10162b6bc: fsub d3, d3, d0 */
    /* 0x10162b6c0: fmadd d0, d3, d1, d0 */
    /* 0x10162b710: fcvt s0, d0 */
    /* 0x10162b714: fsub d3, d4, d2 */
    /* 0x10162b718: fmadd d1, d3, d1, d2 */
    /* 0x10162b71c: fcvt s1, d1 */
    t10 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b728 */
    /* decoy store removed: slot never read */
    t11 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (((((((0x429bb4a1 / 0x9b4a90fb) - 0x4283a9fc) + 0x117a2a9fc) | 0x833f0000) & ~ 0x7de9a9fc) == 0x32190000 ? 1 : 0)));  /* 0x10162b734 */
    ax_indirect_jump(t11);  /* runtime-computed target */  /* 0x10162b73c */
    return 0;  /* 0x10162b73c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (t10)));  /* runtime-computed target */  /* 0x10162b754 */
    return 0;  /* 0x10162b754 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (0x0)));  /* runtime-computed target */  /* 0x10162b7d8 */
    return 0;  /* 0x10162b7d8 */
    /* 0x10162b7e0: fcvt s0, d0 */
    /* 0x10162b7e4: fcvt s1, d1 */
    t12 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b7f0 */
    /* 0x10162b840: fcvt s0, d0 */
    /* 0x10162b844: fcvt s1, d1 */
    t13 = sub_10162754c(*(uint32_t *)(a0 + 0x38), *(uint32_t *)(a0 + 0x38), a2, a3, a4, a5);  /* 0x10162b850 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x102045000) + (0x0)));  /* runtime-computed target */  /* 0x10162b874 */
    return 0;  /* 0x10162b874 */
    return (uint64_t)(t10 + ((t10 ^ (*(uint32_t *)(a0 + 0x38))) | t13)) + (*(uint32_t *)(a0 + 0x38)) & (*(uint32_t *)(a0 + 0x38));  /* 0x10162b89c */
}

uint64_t sub_10162b8a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162b8a0 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x110];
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
    ax_indirect_jump(ax_dispatch(0x102045a40, 0x0));  /* table 102045a40, 64 entries */  /* 0x10162b9e4 */
    return 0;  /* 0x10162b9e4 */
L_10162b9e8:;
L_10162b9ec:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045a50, 0x1));  /* table 102045a50, 64 entries */  /* 0x10162ba64 */
    return 0;  /* 0x10162ba64 */
L_10162ba68:;
    /* decoy store removed: slot never read */
    if (((*(uint32_t *)(0x1020f8598)) == 0x0)) {
        goto L_10162bf40;  /* 0x10162ba80 */
    }
    /* 0x10162bab4: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045a70, 0x0));  /* table 102045a70, 64 entries */  /* 0x10162bb04 */
    return 0;  /* 0x10162bb04 */
L_10162bb08:;
    *(uint8_t *)(0x102040910) = 0x63;  /* 0x10162bb14 */
    *(uint8_t *)(0x102040910 + 0x1) = 0x6f;  /* 0x10162bb24 */
    *(uint8_t *)(0x102040910 + 0x2) = 0x6d;  /* 0x10162bb30 */
    *(uint8_t *)(0x102040910 + 0x3) = 0x56;  /* 0x10162bb48 */
    *(uint8_t *)(0x102040910 + 0x4) = 0x63;  /* 0x10162bb58 */
    *(uint8_t *)(0x102040910 + 0x5) = 0x6f;  /* 0x10162bb78 */
    *(uint8_t *)(0x102040910 + 0x6) = 0x6d;  /* 0x10162bb90 */
    *(uint8_t *)(0x102040910 + 0x7) = 0x64;  /* 0x10162bbac */
    *(uint8_t *)(0x102040910 + 0x8) = 0x67;  /* 0x10162bbc4 */
    *(uint8_t *)(0x102040910 + 0x9) = 0x68;  /* 0x10162bbd4 */
    *(uint8_t *)(0x102040910 + 0xa) = 0x44444465;  /* 0x10162bbe0 */
    *(uint8_t *)(0x102040910 + 0xb) = 0x66666661;  /* 0x10162bbec */
    *(uint8_t *)(0x102040910 + 0xc) = 0x74;  /* 0x10162bc08 */
    *(uint8_t *)(0x102040910 + 0xd) = 0x2e;  /* 0x10162bc24 */
    /* 0x10162bc28: bfxil w12, w11, #0, #6 */
    *(uint8_t *)(0x102040910 + 0xe) = 0xffffff71;  /* 0x10162bc3c */
    *(uint8_t *)(0x102040910 + 0xf) = 0x69;  /* 0x10162bc4c */
    *(uint8_t *)(0x102040910 + 0x10) = 0x6d;  /* 0x10162bc70 */
    *(uint8_t *)(0x102040910 + 0x11) = 0x74;  /* 0x10162bc80 */
    *(uint8_t *)(0x102040910 + 0x12) = 0x6d;  /* 0x10162bc9c */
    *(uint8_t *)(0x102040910 + 0x13) = 0x7d;  /* 0x10162bcb0 */
    *(uint8_t *)(0x102040910 + 0x14) = 0x63;  /* 0x10162bcc0 */
    *(uint8_t *)(0x102040910 + 0x15) = 0x68;  /* 0x10162bce0 */
    *(uint8_t *)(0x102040910 + 0x16) = 0x0;  /* 0x10162bcf0 */
L_10162bcf4:;
    *(uint8_t *)(0x102040910) = 0x63;  /* 0x10162bd14 */
    *(uint8_t *)(0x102040910 + 0x1) = 0x90;  /* 0x10162bd34 */
    *(uint8_t *)(0x102040910 + 0x2) = 0x6d;  /* 0x10162bd4c */
    *(uint8_t *)(0x102040910 + 0x3) = 0x7e;  /* 0x10162bd60 */
    *(uint8_t *)(0x102040910 + 0x4) = 0x63;  /* 0x10162bd74 */
    *(uint8_t *)(0x102040910 + 0x5) = 0x7f;  /* 0x10162bd90 */
    *(uint8_t *)(0x102040910 + 0x6) = 0x6c;  /* 0x10162bda0 */
    *(uint8_t *)(0x102040910 + 0x7) = 0x64;  /* 0x10162bdbc */
    *(uint8_t *)(0x102040910 + 0x8) = 0x63;  /* 0x10162bdd8 */
    /* 0x10162bdec: umull x11, w11, w12 */
    *(uint8_t *)(0x102040910 + 0x9) = 0x97;  /* 0x10162be18 */
    *(uint8_t *)(0x102040910 + 0xa) = 0x44444465;  /* 0x10162be24 */
    *(uint8_t *)(0x102040910 + 0xb) = 0x66666661;  /* 0x10162be30 */
    *(uint8_t *)(0x102040910 + 0xc) = 0x74;  /* 0x10162be40 */
    *(uint8_t *)(0x102040910 + 0xd) = 0x2e;  /* 0x10162be50 */
    *(uint8_t *)(0x102040910 + 0xe) = 0x73;  /* 0x10162be68 */
    *(uint8_t *)(0x102040910 + 0xf) = 0x69;  /* 0x10162be78 */
    *(uint8_t *)(0x102040910 + 0x10) = 0x6d;  /* 0x10162be88 */
    *(uint8_t *)(0x102040910 + 0x11) = 0x74;  /* 0x10162bea4 */
    *(uint8_t *)(0x102040910 + 0x12) = 0x6f;  /* 0x10162bec0 */
    *(uint8_t *)(0x102040910 + 0x13) = 0xa8;  /* 0x10162bed0 */
    *(uint8_t *)(0x102040910 + 0x14) = 0x63;  /* 0x10162bef4 */
    *(uint8_t *)(0x102040910 + 0x15) = 0x7b;  /* 0x10162bf08 */
    *(uint8_t *)(0x102040910 + 0x16) = 0x54;  /* 0x10162bf20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045a80, 0x0));  /* table 102045a80, 64 entries */  /* 0x10162bf3c */
    return 0;  /* 0x10162bf3c */
L_10162bf40:;
    /* 0x10162bfb4: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045a90, 0x1));  /* table 102045a90, 64 entries */  /* 0x10162bfe8 */
    return 0;  /* 0x10162bfe8 */
L_10162bfec:;
    *(uint64_t *)(0x1020f8598) = 0x1;  /* 0x10162bff0 */
    t1 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x10162c000 */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10162c008 */
    t3 = (uint64_t)_dispatch_queue_create(0x102040910, t2, 0x0);  /* 0x10162c01c */
    *(uint64_t *)(0x1020f8000 + 0x4e8) = t3;  /* 0x10162c024 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4e8));  /* 0x10162c02c */
    _objc_release(t2);  /* 0x10162c034 */
L_10162c038:;
    *(uint64_t *)(0x1020f8598) = 0x1;  /* 0x10162c07c */
    t4 = (uint64_t)_dispatch_queue_attr_make_with_qos_class(0x0, 0x11, 0x0);  /* 0x10162c08c */
    t5 = (uint64_t)_objc_retainAutoreleasedReturnValue(t4);  /* 0x10162c094 */
    t6 = (uint64_t)_dispatch_queue_create(0x102040910, t5, 0x0);  /* 0x10162c0a8 */
    *(uint64_t *)(0x1020f8000 + 0x4e8) = t6;  /* 0x10162c0b0 */
    _objc_release(*(uint64_t *)(0x1020f8000 + 0x4e8));  /* 0x10162c0b8 */
    _objc_release(t5);  /* 0x10162c0c0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045aa0, 0x1));  /* table 102045aa0, 64 entries */  /* 0x10162c0d4 */
    return 0;  /* 0x10162c0d4 */
L_10162c0d8:;
    return (uint64_t)0;  /* 0x10162c0f4 */
}

uint64_t sub_10162c0f8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162c0f8 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x190];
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
    ax_indirect_jump(ax_dispatch(0x102045ab0, 0x0));  /* table 102045ab0, 64 entries */  /* 0x10162c22c */
    return 0;  /* 0x10162c22c */
L_10162c230:;
L_10162c238:;
    /* 0x10162c254: umull x10, w10, w11 */
    /* 0x10162c2a0: ccmp x10, #0, #4, ne */
    /* 0x10162c2a8: fcmp d8, #0.0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ac0, 0x1));  /* table 102045ac0, 64 entries */  /* 0x10162c2c0 */
    return 0;  /* 0x10162c2c0 */
L_10162c2c4:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x102045ad0, ((*(uint64_t *)(0x1020f8000 + 0x538)) <= 0x0 ? 0 : ((*(uint64_t *)(0x1020f8000 + 0x538)) != 0x0 ? 1 : 0)));  /* 0x10162c2cc */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10162c2d4 */
    return 0;  /* 0x10162c2d4 */
L_10162c2d8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ae0, 0x0));  /* table 102045ae0, 64 entries */  /* 0x10162c370 */
    return 0;  /* 0x10162c370 */
L_10162c374:;
    /* decoy store removed: slot never read */
L_10162c3f0:;
    /* decoy store removed: slot never read */
    if ((((0x73a7c7d4 / 0x6c02423f + 0x137799973) * 0x580b158b + 0x580b158b) > 0x6a192531)) goto L_10162c420;  /* 0x10162c41c */
    goto L_10162c3f0;  /* 0x10162c41c */
L_10162c420:;
    return (uint64_t)a0;  /* 0x10162c440 */
L_10162c444:;
    _CFAbsoluteTimeGetCurrent(a0, a1, a2);  /* 0x10162c450 */
    /* 0x10162c454: fsub d0, d8, d0 */
    /* 0x10162c458: movi d1, #0000000000000000 */
    /* 0x10162c45c: fmaxnm d0, d0, d1 */
    /* 0x10162c468: fmul d0, d0, d1 */
    /* 0x10162c46c: fcvtzs x1, d0 */
    _dispatch_time(0x0, a1, a2);  /* 0x10162c474 */
    /* 0x10162c484: pacda x8, x28 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162c488 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x8) = 0xc0000000;  /* 0x10162c490 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x10) = 0x10162d3a8;  /* 0x10162c4a0 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18) = 0x101931cc8;  /* 0x10162c4a0 */
    _dispatch_after(0, *(uint64_t *)(0x1020f8000 + 0x4e8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x10162c4ac */
L_10162c4b0:;
    _CFAbsoluteTimeGetCurrent(0, *(uint64_t *)(0x1020f8000 + 0x4e8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x10162c548 */
    /* 0x10162c54c: fsub d0, d8, d0 */
    /* 0x10162c550: movi d1, #0000000000000000 */
    /* 0x10162c554: fmaxnm d0, d0, d1 */
    /* 0x10162c560: fmul d0, d0, d1 */
    /* 0x10162c564: fcvtzs x1, d0 */
    _dispatch_time(0x0, *(uint64_t *)(0x1020f8000 + 0x4e8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x10162c56c */
    /* 0x10162c57c: pacda x8, x28 */
    *(uint64_t *)((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x10162c580 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x8) = 0xc0000000;  /* 0x10162c588 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x10) = 0x10162d3a8;  /* 0x10162c598 */
    *(uint64_t *)(((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30) + 0x18) = 0x101931cc8;  /* 0x10162c598 */
    _dispatch_after(0, *(uint64_t *)(0x1020f8000 + 0x4e8), (uint64_t)(((uint64_t)ax_frame) + 0x0) - 0x30);  /* 0x10162c5a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045af0, 0x0));  /* table 102045af0, 64 entries */  /* 0x10162c5b8 */
    return 0;  /* 0x10162c5b8 */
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
    switch (0x1) {  /* table 0x1c2045000 */  /* 0x10162c6b0 */
    }
L_10162c6b4:;
    /* 0x10162c6b4: ldaprb wzr, [x9] */
L_10162c6b8:;
    t2 = ((0x137b8f28 / 0xbbdc31ba) + 0x6a1f0000) + (((0x137b8f28 / 0xbbdc31ba) + 0x6a1f0000) ^ 0x6fb0000) - (((0x137b8f28 / 0xbbdc31ba) + 0x6a1f0000) & ~ 0x6fb0000);  /* 0x10162c6e4 */
    /* 0x10162c6f0: umull x10, w10, w11 */
    /* 0x10162c708: ldaprb w10, [x9] */
    /* decoy store removed: slot never read */
    switch (((t2 >> 0xc0000000) > 0x13870000 ? 1 : 0)) {  /* table 0x1c2045000 */  /* 0x10162c71c */
    }
L_10162c720:;
    /* decoy store removed: slot never read */
    switch ((t2 >> 0xc0000000) & 0xc0000000) {  /* table 0x1c2045000 */  /* 0x10162c738 */
    }
L_10162c73c:;
    t3 = ((0xcebc2e1d / 0xd9d825d8) * 0x79e50000 + 0x85c10000) & ~ (((0xcebc2e1d / 0xd9d825d8) * 0x79e50000 + 0x85c10000) ^ 0x81420000);  /* 0x10162c77c */
    /* decoy store removed: slot never read */
    switch ((t3 > 0x35070000 ? 1 : 0)) {  /* table 0x1c2045000 */  /* 0x10162c7a0 */
    }
L_10162c7a4:;
    { /* branch to 0x10162c838 outside this function */ }  /* 0x10162c7ac */
L_10162c7b0:;
    /* decoy store removed: slot never read */
    switch (ax_dispatch(0x1c2045000, (t3 > 0x35070000 ? 1 : 0))) {  /* table 0x1c2045000 */  /* 0x10162c7c0 */
    }
L_10162c7c4:;
    return (uint64_t)0xc0000000;  /* 0x10162c7c8 */
L_10162c7cc:;
    t4 = (0xd385670d & ~ ((ax_dispatch(0x1c2045000, ax_dispatch(0x1c2045000, (t3 > 0x35070000 ? 1 : 0)))) ^ 0xd385670d)) * 0x839e0000;  /* 0x10162c7f0 */
    /* 0x10162c81c: ccmp w9, #1, #0, eq */
    /* decoy store removed: slot never read */
    switch ((t4 > 0xfb8f0000 ? 1 : 0)) {  /* table 0x1c2045000 */  /* 0x10162c834 */
    }
}

uint64_t sub_10162c838(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162c838 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x6a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t1 = (((0x8aaa3ce2 / 0xaa584518) + 0xe3bc563c) & ~ 0xea8686ea) - (0xea8686ea & ~ ((0x8aaa3ce2 / 0xaa584518) + 0xe3bc563c)) * 0x84179225;  /* 0x10162c8ac */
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
    if ((t1 < 0xd98b9993)) goto L_10162d2e0;  /* 0x10162cac0 */
    goto L_10162d294;  /* 0x10162cac0 */
L_10162cac4:;
    /* 0x10162cb04: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x130)) + (0x1)));  /* runtime-computed target */  /* 0x10162cb48 */
    return 0;  /* 0x10162cb48 */
L_10162cb4c:;
    /* [x22 + 0x538] = 0; (untracked base) */  /* 0x10162cb4c */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x10162cb50 */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162cb54 */
    *(uint64_t *)(0x1020f8000 + 0x518) = (*(uint64_t *)(0x1020f8000 + 0x518)) + 0x1;  /* 0x10162cb60 */
L_10162cb64:;
    t2 = ((0x1a98d71c / 0x6fe384a3) + 0xfe94e97) + (((0x1a98d71c / 0x6fe384a3) + 0xfe94e97) ^ 0x6a6a9492) - (((0x1a98d71c / 0x6fe384a3) + 0xfe94e97) & ~ 0x6a6a9492);  /* 0x10162cb90 */
    /* [x22 + 0x538] = 0; (untracked base) */  /* 0x10162cbb0 */
    *(uint64_t *)(0x1020f8000 + 0x540) = 0;  /* 0x10162cbb4 */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162cbb8 */
    *(uint64_t *)(0x1020f8000 + 0x518) = (*(uint64_t *)(0x1020f8000 + 0x518)) + 0x1;  /* 0x10162cbcc */
    /* decoy store removed: slot never read */
    t3 = *(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x120)) + (((t2 & 0x6c6801f6) + (t2 | 0x6c6801f6) > 0x812420d0 ? 1 : 0)));  /* 0x10162cbd8 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10162cbe0 */
    return 0;  /* 0x10162cbe0 */
L_10162cbe4:;
    t4 = sub_10162f93c(x24, x25, a2, a3, a4, a5);  /* 0x10162cbec */
L_10162cbf0:;
    t5 = sub_10162f93c(x24, x25, a2, a3, a4, a5);  /* 0x10162cc38 */
    /* ldr x8, [x22 + 0x538] (untracked base) */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xf0)) + (0x0)));  /* runtime-computed target */  /* 0x10162cc50 */
    return 0;  /* 0x10162cc50 */
L_10162cc54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xe0)) + ((x0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162cc6c */
    return 0;  /* 0x10162cc6c */
L_10162cc70:;
    t6 = ((((0xac5fd954 / 0xa4b16d85) + 0x34d8c636) - ((0xac5fd954 / 0xa4b16d85) & 0x34d8c636) & ~ 0x4a9a694e) & ~ 0x36e46238) * ((((0xac5fd954 / 0xa4b16d85) + 0x34d8c636) - ((0xac5fd954 / 0xa4b16d85) & 0x34d8c636) & ~ 0x4a9a694e) & 0x36e46238);  /* 0x10162ccbc */
    t7 = (0x36e46238 | ~ (((0xac5fd954 / 0xa4b16d85) + 0x34d8c636) - ((0xac5fd954 / 0xa4b16d85) & 0x34d8c636) & ~ 0x4a9a694e)) * (0x36e46238 & ~ (((0xac5fd954 / 0xa4b16d85) + 0x34d8c636) - ((0xac5fd954 / 0xa4b16d85) & 0x34d8c636) & ~ 0x4a9a694e)) + t6;  /* 0x10162ccc8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xd0)) + ((t7 > 0x749f82 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162ccec */
    return 0;  /* 0x10162ccec */
L_10162ccf0:;
    /* 0x10162cd0c: umull x8, w8, w9 */
    t8 = ((((0xffa4991f & ~ ((0x2f606e3 / 0x4ee44198) >> 0x3e)) ^ 0x3ae11f50) | ((0x2f606e3 / 0x4ee44198) >> 0x3e) * 0xd23e25c4) > 0xa54a9447 ? 1 : 0);  /* 0x10162cd48 */
    /* decoy store removed: slot never read */
L_10162cd54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x90)) + 0x8));  /* runtime-computed target */  /* 0x10162cd64 */
    return 0;  /* 0x10162cd64 */
L_10162cd68:;
    /* decoy store removed: slot never read */
    switch (0x1020f8000) {  /* table 0x0 */  /* 0x10162cd78 */
    }
L_10162cd7c:;
    t9 = ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "count", 1, a2);  /* 0x10162cd8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x70)) + ((t9 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162cda8 */
    return 0;  /* 0x10162cda8 */
L_10162cdac:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x60)) + (0x1)));  /* runtime-computed target */  /* 0x10162ce2c */
    return 0;  /* 0x10162ce2c */
L_10162ce30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x160)) + (0x0)));  /* runtime-computed target */  /* 0x10162ce7c */
    return 0;  /* 0x10162ce7c */
L_10162ce80:;
    _CFAbsoluteTimeGetCurrent(t9, ax_selector("count"), a2);  /* 0x10162ce84 */
    /* 0x10162ce88: fmov d1, #0.25000000 */
    /* 0x10162ce8c: fadd d0, d0, d1 */
    *(uint64_t *)(0x1020f8000 + 0x540) = d0;  /* 0x10162ce94 */
    *(uint64_t *)(0x1020f8560) = x26;  /* 0x10162cea0 */
L_10162cea4:;
    _CFAbsoluteTimeGetCurrent(0, ax_selector("count"), a2);  /* 0x10162cea8 */
    /* 0x10162ceac: fmov d1, #0.25000000 */
    /* 0x10162ceb0: fadd d0, d0, d1 */
    *(uint64_t *)(0x1020f8000 + 0x540) = d0;  /* 0x10162ceb8 */
    *(uint64_t *)(0x1020f8560) = x26;  /* 0x10162cec4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x150)));  /* runtime-computed target */  /* 0x10162ced8 */
    return 0;  /* 0x10162ced8 */
L_10162cedc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0x100)) + (0x1)));  /* runtime-computed target */  /* 0x10162cf44 */
    return 0;  /* 0x10162cf44 */
L_10162cf48:;
    t10 = sub_10162c0f8(0, ax_selector("count"), a2, a3, a4, a5);  /* 0x10162cf48 */
L_10162cf4c:;
    t11 = sub_10162c0f8(t10, ax_selector("count"), a2, a3, a4, a5);  /* 0x10162cf4c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1020f8000 + 0xc0)) + 0x8));  /* runtime-computed target */  /* 0x10162cf64 */
    return 0;  /* 0x10162cf64 */
L_10162cf68:;
    /* 0x10162cfb8: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
L_10162d000:;
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x0 */  /* 0x10162d028 */
    }
L_10162d02c:;
    return (uint64_t)t11;  /* 0x10162d048 */
L_10162d04c:;
    /* decoy store removed: slot never read */
    switch ((x26 == 0x0 ? 1 : 0)) {  /* table 0x0 */  /* 0x10162d068 */
    }
L_10162d06c:;
    /* 0x10162d0ac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    switch (0x0) {  /* table 0x0 */  /* 0x10162d0e8 */
    }
L_10162d0ec:;
    /* 0x10162d0ec: ldaprb wzr, [x8] */
L_10162d0f0:;
    /* 0x10162d0f0: ldaprb w9, [x8] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(0));  /* runtime-computed target */  /* 0x10162d104 */
    return 0;  /* 0x10162d104 */
L_10162d108:;
    /* decoy store removed: slot never read */
    switch ((ax_dispatch(0x0, 0x0)) & 0x1) {  /* table 0x0 */  /* 0x10162d120 */
    }
L_10162d124:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x508)) + (*(uint32_t *)(((uint64_t)ax_frame) + 0x2a0))));  /* runtime-computed target */  /* 0x10162d140 */
    return 0;  /* 0x10162d140 */
L_10162d144:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4f8)) + (0x0)));  /* runtime-computed target */  /* 0x10162d1a8 */
    return 0;  /* 0x10162d1a8 */
L_10162d1ac:;
    t12 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), 0x1020f8000);  /* 0x10162d1b4 */
L_10162d1b8:;
    /* 0x10162d1ec: umull x8, w8, w9 */
    t13 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), 0x1020f8000);  /* 0x10162d218 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x4e8)) + (0x0)));  /* runtime-computed target */  /* 0x10162d22c */
    return 0;  /* 0x10162d22c */
L_10162d230:;
    t14 = sub_101624154(t13, 0x1020f8000, a2, a3, a4, a5);  /* 0x10162d230 */
L_10162d234:;
    t15 = sub_101624154(t14, 0x1020f8000, a2, a3, a4, a5);  /* 0x10162d27c */
    /* decoy store removed: slot never read */
    t16 = *(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x378)) + ((((((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5) ^ 0x1d8f8f9c) + 0x2d7c046d) > 0xf8f764b7 ? 1 : 0)));  /* 0x10162d288 */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x10162d290 */
    return 0;  /* 0x10162d290 */
L_10162d294:;
    t17 = (*(uint64_t *)((((((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5) ^ 0x1d8f8f9c) + 0x2d7c046d) > 0xf8f764b7 ? 1 : 0) + 0x508)) + 0x1;  /* 0x10162d298 */
    *(uint64_t *)((((((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5) ^ 0x1d8f8f9c) + 0x2d7c046d) > 0xf8f764b7 ? 1 : 0) + 0x508) = t17;  /* 0x10162d29c */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x510) = (*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x510)) + 0x1;  /* 0x10162d2a8 */
    /* 0x10162d2b4: stlrb wzr, [x8] */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x10162d2bc */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x10162d2c4 */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x10162d2c8 */
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f8), "removeAllObjects", 1, a2);  /* 0x10162d2dc */
L_10162d2e0:;
    /* 0x10162d308: umull x8, w8, w9 */
    t18 = (*(uint64_t *)((((((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5) ^ 0x1d8f8f9c) + 0x2d7c046d) > 0xf8f764b7 ? 1 : 0) + 0x508)) + 0x1;  /* 0x10162d344 */
    *(uint64_t *)((((((0xee45e239 / 0x724bfbd5) + 0x2ad9dcc5) ^ 0x1d8f8f9c) + 0x2d7c046d) > 0xf8f764b7 ? 1 : 0) + 0x508) = t18;  /* 0x10162d348 */
    *(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x510) = (*(uint64_t *)((*(uint32_t *)(((uint64_t)ax_frame) + 0x2a0)) + 0x510)) + 0x1;  /* 0x10162d354 */
    /* 0x10162d360: stlrb wzr, [x8] */
    *(uint8_t *)(0x1020f8000 + 0x500) = 0;  /* 0x10162d368 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(0x1020f8000 + 0x548) = 0;  /* 0x10162d370 */
    *(uint64_t *)(0x1020f8000 + 0x550) = 0;  /* 0x10162d374 */
    t19 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f8), 0x1020f8000);  /* 0x10162d38c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x518)) + (0x1)));  /* runtime-computed target */  /* 0x10162d3a4 */
    return 0;  /* 0x10162d3a4 */
}

uint64_t sub_10162d3a8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162d3a8 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x340];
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045d20, 0x1));  /* table 102045d20, 64 entries */  /* 0x10162d5e4 */
    return 0;  /* 0x10162d5e4 */
L_10162d5e8:;
    /* 0x10162d62c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045df0, 0x0));  /* table 102045df0, 64 entries */  /* 0x10162d658 */
    return 0;  /* 0x10162d658 */
L_10162d65c:;
    *(uint64_t *)(0x1020f8000 + 0x538) = 0;  /* 0x10162d660 */
    *(uint64_t *)((ax_dispatch(0x102045df0, 0x0)) + 0x540) = 0;  /* 0x10162d664 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x530)) == 0x0)) goto L_10162d68c;  /* 0x10162d688 */
    goto L_10162d5e8;  /* 0x10162d688 */
L_10162d68c:;
    /* decoy store removed: slot never read */
    t1 = ax_dispatch(0x102045dd0, (((((0x1319e40a / 0x4dd929b3) + 0x1e6d9472) ^ 0xc0201839) | ~ 0xeca5b8bb) > 0xa7f3b4d1 ? 1 : 0));  /* 0x10162d6ec */
    ax_indirect_jump(t1);  /* runtime-computed target */  /* 0x10162d6fc */
    return 0;  /* 0x10162d6fc */
L_10162d700:;
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162d700 */
L_10162d704:;
    t2 = ((0x310f697f / 0xf0fe9ab3) | 0xfbac4900) * ((0x310f697f / 0xf0fe9ab3) & 0xfbac4900) + ((0x310f697f / 0xf0fe9ab3) | ~ 0xfbac4900) * ((0x310f697f / 0xf0fe9ab3) & ~ 0xfbac4900);  /* 0x10162d730 */
    t3 = ((t2 + 0xa7a40ddc) | 0x44c88ca8) * ((t2 + 0xa7a40ddc) & 0x44c88ca8) + ((t2 + 0xa7a40ddc) | ~ 0x44c88ca8) * ((t2 + 0xa7a40ddc) & ~ 0x44c88ca8);  /* 0x10162d758 */
    *(uint64_t *)(0x1020f8560) = 0;  /* 0x10162d76c */
    /* decoy store removed: slot never read */
    if ((t3 > 0x300d8881)) goto L_10162d5e8;  /* 0x10162d780 */
    goto L_10162d704;  /* 0x10162d780 */
L_10162d784:;
    /* 0x10162d7a0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045e50, 0x0));  /* table 102045e50, 64 entries */  /* 0x10162d7dc */
    return 0;  /* 0x10162d7dc */
L_10162d7e0:;
    t4 = sub_101624154(a0, a1, a2, a3, a4, a5);  /* 0x10162d7e0 */
L_10162d7e4:;
    t5 = sub_101624154(t4, a1, a2, a3, a4, a5);  /* 0x10162d840 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045e60, 0x0));  /* table 102045e60, 64 entries */  /* 0x10162d854 */
    return 0;  /* 0x10162d854 */
L_10162d858:;
    /* decoy store removed: slot never read */
    if ((t5 == 0x0)) goto L_10162d97c;  /* 0x10162d870 */
    goto L_10162d784;  /* 0x10162d870 */
L_10162d874:;
    /* 0x10162d8d0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045d90, 0x1));  /* table 102045d90, 64 entries */  /* 0x10162d8f8 */
    return 0;  /* 0x10162d8f8 */
L_10162d8fc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045da0, 0x0));  /* table 102045da0, 64 entries */  /* 0x10162d960 */
    return 0;  /* 0x10162d960 */
L_10162d964:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045db0, *(uint8_t *)(0x1020f8000 + 0x528)));  /* table 102045db0, 64 entries */  /* 0x10162d974 */
    return 0;  /* 0x10162d974 */
L_10162d978:;
    t6 = sub_10162c0f8(t5, a1, a2, a3, a4, a5);  /* 0x10162d978 */
L_10162d97c:;
    /* decoy store removed: slot never read */
L_10162d9f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045e80, 0x0));  /* table 102045e80, 64 entries */  /* 0x10162da34 */
    return 0;  /* 0x10162da34 */
L_10162da38:;
    return (uint64_t)t6;  /* 0x10162da4c */
L_10162da50:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(t6 + 0x20)) == (*(uint64_t *)(0x1020f8000 + 0x518)))) goto L_10162da78;  /* 0x10162da74 */
    goto L_10162d97c;  /* 0x10162da74 */
L_10162da78:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045d60, 0x0));  /* table 102045d60, 64 entries */  /* 0x10162db28 */
    return 0;  /* 0x10162db28 */
L_10162db2c:;
    _CFAbsoluteTimeGetCurrent(t6, a1, a2);  /* 0x10162db2c */
L_10162db30:;
    /* 0x10162db58: umull x8, w8, w9 */
    _CFAbsoluteTimeGetCurrent(0, a1, a2);  /* 0x10162db7c */
    /* decoy store removed: slot never read */
    if ((((((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99) >> 0x3f) | 0xec9748a8) < 0x6bc22ac3)) goto L_10162db2c;  /* 0x10162db98 */
L_10162db9c:;
    /* 0x10162db9c: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    if ((((((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99) >> 0x3f) | 0xec9748a8) < 0)) goto L_10162d978;  /* 0x10162dbb4 */
    goto L_10162d874;  /* 0x10162dbb4 */
L_10162dbb8:;
    /* 0x10162dbb8: ldaprb wzr, [x9] */
L_10162dbbc:;
    /* 0x10162dc00: ldaprb w11, [x9] */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045d30, 0x0));  /* table 102045d30, 64 entries */  /* 0x10162dc14 */
    return 0;  /* 0x10162dc14 */
L_10162dc18:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045d40, 0xeae45a7b & (*(uint32_t *)(0x1020f8000 + 0x540))));  /* table 102045d40, 64 entries */  /* 0x10162dc30 */
    return 0;  /* 0x10162dc30 */
L_10162dc34:;
    /* ldr x1, [x22 + 0x6f0] (untracked base) */
    t7 = objc_msgSend(*(uint64_t *)(0x44c92907 + 0x4f0), x0);  /* 0x10162dc3c */
L_10162dc40:;
    /* ldr x1, [x22 + 0x6f0] (untracked base) */
    t8 = objc_msgSend(*(uint64_t *)(0x44c92907 + 0x4f0), x0);  /* 0x10162dc58 */
    /* decoy store removed: slot never read */
    t9 = ax_dispatch(0x102045e30, ((((((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99) >> 0x3f) | 0xec9748a8) < 0x6bc22ac3 ? 1 : 0) != 0x17a90000 ? 1 : 0));  /* 0x10162dc64 */
    ax_indirect_jump(t9);  /* runtime-computed target */  /* 0x10162dc6c */
    return 0;  /* 0x10162dc6c */
L_10162dc70:;
    t10 = sub_10162dd90(t8, x0, a2, a3, a4, a5);  /* 0x10162dc70 */
L_10162dc74:;
    t11 = (0xb3ca9be5 / 0x75803a69) + (((((0xeb772c9d / 0x1d9237b8) * 0x1e2d2f99) >> 0x3f) | 0xec9748a8) < 0x6bc22ac3 ? 1 : 0) | ~ (0xb3ca9be5 / 0x75803a69);  /* 0x10162dc8c */
    t12 = ((t11 + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000) + (((t11 + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000) ^ 0x44c92907);  /* 0x10162dca8 */
    t13 = sub_10162dd90(t10, x0, a2, a3, a4, a5);  /* 0x10162dcc0 */
    /* decoy store removed: slot never read */
    t14 = ax_dispatch(0x102045e00, ((t12 - (((t11 + (*(uint32_t *)(0x1020f8000 + 0x540))) ^ 0xea9a0000) & ~ 0x44c92907)) > 0x8db90000 ? 1 : 0));  /* 0x10162dcd4 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x10162dcdc */
    return 0;  /* 0x10162dcdc */
L_10162dce0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045e10, *(uint8_t *)(0x1020f8000 + 0x501)));  /* table 102045e10, 64 entries */  /* 0x10162dcf0 */
    return 0;  /* 0x10162dcf0 */
L_10162dcf4:;
    /* 0x10162dd5c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((0x8c4e05ddded00000 >> (*(uint32_t *)(0x1020f8000 + 0x540))) > 0x91190000)) goto L_10162dc34;  /* 0x10162dd8c */
    goto L_10162dc40;  /* 0x10162dd8c */
}

uint64_t sub_10162dd90(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162dd90 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t t8 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x5c0];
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
    ax_indirect_jump(ax_dispatch(0x102045e90, 0x0));  /* table 102045e90, 64 entries */  /* 0x10162dfac */
    return 0;  /* 0x10162dfac */
L_10162dfb0:;
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "count", 1, a2);  /* 0x10162dfc8 */
L_10162dfcc:;
    t1 = objc_msgSend(*(uint64_t *)(0x1020f8000 + 0x4f0), x22);  /* 0x10162e03c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ea0, 0x1));  /* table 102045ea0, 64 entries */  /* 0x10162e054 */
    return 0;  /* 0x10162e054 */
L_10162e058:;
    /* decoy store removed: slot never read */
    if ((t1 == 0x0)) goto L_10162e504;  /* 0x10162e074 */
L_10162e078:;
    _CFAbsoluteTimeGetCurrent(t1, x22, a2);  /* 0x10162e078 */
    /* 0x10162e07c: fmov d8, d0 */
    *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) = 0;  /* 0x10162e080 */
    t2 = ax_msg(0x400800000000025f, "indexSet", 1, a2);  /* 0x10162e094 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10162e09c */
    /* 0x10162e0bc: pacda x10, x9 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) = *(uint64_t *)(0x101930000 + 0xe60);  /* 0x10162e0c0 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x8) = 0xd0800000;  /* 0x10162e0cc */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x10) = 0x1d1e2e000;  /* 0x10162e0e4 */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x18) = 0x1d2135000;  /* 0x10162e0e4 */
    t4 = (uint64_t)_objc_retain(t3);  /* 0x10162e0ec */
    *(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x20) = t4;  /* 0x10162e0f0 */
    ax_msg(0x14136c28, "enumerateObjectsUsingBlock:", 1, (((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40);  /* 0x10162e108 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ec0, *(uint8_t *)(((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10)));  /* table 102045ec0, 64 entries */  /* 0x10162e120 */
    return 0;  /* 0x10162e120 */
L_10162e124:;
    t5 = objc_msgSend(t3, x22);  /* 0x10162e12c */
    /* 0x10162e168: umull x9, w9, w10 */
    t6 = (((((0xb5aa3990 / 0x9a4ff312) + (0xc96d0000 | ~ (0xb5aa3990 / 0x9a4ff312)) + 0xd0800000) >> 0xd0800000) & 0xd0800000) < 0xaa950000 ? 1 : 0);  /* 0x10162e180 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ef0, t6));  /* table 102045ef0, 64 entries */  /* 0x10162e194 */
    return 0;  /* 0x10162e194 */
L_10162e198:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ed0, 0x0));  /* table 102045ed0, 64 entries */  /* 0x10162e214 */
    return 0;  /* 0x10162e214 */
L_10162e218:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ee0, 0x1));  /* table 102045ee0, 64 entries */  /* 0x10162e264 */
    return 0;  /* 0x10162e264 */
L_10162e268:;
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "removeAllObjects", 1, (((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40);  /* 0x10162e270 */
    goto L_10162e3cc;  /* 0x10162e274 */
L_10162e278:;
    t7 = ((((0xdc0304 << 0xd0800000) - 0x21de4f66) + 0x35790000) & ~ 0x45bc0000) - (0x45bc0000 & ~ (((0xdc0304 << 0xd0800000) - 0x21de4f66) + 0x35790000));  /* 0x10162e2d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x1a0fffde0)) + ((t7 != 0xbd520000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162e2f8 */
    return 0;  /* 0x10162e2f8 */
L_10162e2fc:;
    /* decoy store removed: slot never read */
    if ((0 == 0xd0800000)) goto L_10162e3cc;  /* 0x10162e314 */
L_10162e318:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045f20, 0x0));  /* table 102045f20, 64 entries */  /* 0x10162e378 */
    return 0;  /* 0x10162e378 */
L_10162e37c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045f30, 0x0));  /* table 102045f30, 64 entries */  /* 0x10162e3b8 */
    return 0;  /* 0x10162e3b8 */
L_10162e3bc:;
    ax_msg(*(uint64_t *)(0x1020f8000 + 0x4f0), "removeObjectsAtIndexes:", 1, t3);  /* 0x10162e3c8 */
L_10162e3cc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008486f0162e498);  /* runtime-computed target */  /* 0x10162e3e4 */
    return 0;  /* 0x10162e3e4 */
    goto L_10162e278;  /* 0x10162e3e8 */
L_10162e3ec:;
    return (uint64_t)0;  /* 0x10162e40c */
L_10162e410:;
    __Unwind_Resume(0x46d20000, ax_selector("removeObjectsAtIndexes:"), t3);  /* 0x10162e414 */
L_10162e418:;
    /* 0x10162e45c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0x41b5316a9914bd08 >> 0xd0800000) == 0x9c8f0000)) goto L_10162e418;  /* 0x10162e484 */
    goto L_10162e2fc;  /* 0x10162e484 */
L_10162e488:;
    _objc_release(*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x20));  /* 0x10162e48c */
    _objc_release(t3);  /* 0x10162e494 */
L_10162e498:;
    /* 0x10162e4b4: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x20));  /* 0x10162e4e4 */
    _objc_release(t3);  /* 0x10162e4ec */
    /* decoy store removed: slot never read */
    if (((((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000) & 0x43d30000) > 0xb55b0000)) goto L_10162e488;  /* 0x10162e500 */
L_10162e504:;
    /* 0x10162e544: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_10162e584:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045f70, 0x1));  /* table 102045f70, 64 entries */  /* 0x10162e5d0 */
    return 0;  /* 0x10162e5d0 */
L_10162e5d4:;
    _objc_release(*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x20));  /* 0x10162e5d8 */
    _objc_release(t3);  /* 0x10162e5e0 */
L_10162e5e4:;
    t8 = ((((((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000) & 0x43d30000) > 0xb55b0000 ? 1 : 0) + 0x297e5400000000) - 0x72d40000) - ((((0xc67edf6c >> 0xd0800000) & ~ 0x46d20000) & 0x43d30000) > 0xb55b0000 ? 1 : 0);  /* 0x10162e624 */
    _objc_release(*(uint64_t *)(((((uint64_t)(((uint64_t)ax_frame) + 0xd07ffdd0) - 0x40) - 0x10) - 0x40) + 0x20));  /* 0x10162e63c */
    _objc_release(t3);  /* 0x10162e644 */
    /* decoy store removed: slot never read */
    if ((t8 == 0x47f00000)) goto L_10162e5d4;  /* 0x10162e658 */
    goto L_10162e410;  /* 0x10162e658 */
}

uint64_t sub_10162e65c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162e65c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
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
    ax_indirect_jump(ax_dispatch(0x102045fa0, 0x0));  /* table 102045fa0, 64 entries */  /* 0x10162e7ac */
    return 0;  /* 0x10162e7ac */
L_10162e7b0:;
    *(uint8_t *)(*(uint64_t *)(a0 + 0x30)) = 0x1;  /* 0x10162e7b8 */
    *(uint8_t *)(a3) = 0x1;  /* 0x10162e7bc */
    goto L_10162ea4c;  /* 0x10162e7c0 */
L_10162e7c4:;
    /* decoy store removed: slot never read */
    if (((((0xb16d2006 / 0x99e49c1d) | 0xeb895c4) * 0x3bb75098) > 0xa530eca1)) goto L_10162e814;  /* 0x10162e810 */
    goto L_10162e7c4;  /* 0x10162e810 */
L_10162e814:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x3)) goto L_10162e830;  /* 0x10162e82c */
    goto L_10162e7b0;  /* 0x10162e82c */
L_10162e830:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046020, 0x1));  /* table 102046020, 64 entries */  /* 0x10162e8a0 */
    return 0;  /* 0x10162e8a0 */
    _objc_release(a1);  /* 0x10162e8ac */
    __Unwind_Resume(a0, a1, a2);  /* 0x10162e8b4 */
L_10162e8b8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045fd0, 0x0));  /* table 102045fd0, 64 entries */  /* 0x10162e958 */
    return 0;  /* 0x10162e958 */
L_10162e95c:;
    t1 = ((0xc9b79df / 0xe8530a0a) | 0xd2d12efb) * ((0xc9b79df / 0xe8530a0a) & 0xd2d12efb) + ((0xc9b79df / 0xe8530a0a) | ~ 0xd2d12efb) * ((0xc9b79df / 0xe8530a0a) & ~ 0xd2d12efb);  /* 0x10162e988 */
    /* decoy store removed: slot never read */
    if (((t1 * 0x9049d83e + 0xfbfbfa04) < 0x47d2916d)) goto L_10162e95c;  /* 0x10162e9c4 */
L_10162e9c8:;
    ax_msg(*(uint64_t *)(a0 + 0x20), "addIndex:", 1, a0);  /* 0x10162e9d4 */
    goto L_10162ea4c;  /* 0x10162e9d8 */
L_10162e9dc:;
    ax_msg(a1, "kind", 1, a0);  /* 0x10162e9e8 */
    /* 0x10162ea14: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045ff0, 0x1));  /* table 102045ff0, 64 entries */  /* 0x10162ea48 */
    return 0;  /* 0x10162ea48 */
L_10162ea4c:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10162ea78:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10162ea78 */
    }
    { /* branch to 0x1018dae94 outside this function */ }  /* 0x10162ea7c */
L_10162ea80:;
    ax_msg(a1, "expirationTime", 1, a0);  /* 0x10162ea8c */
    /* 0x10162ea94: fcmp d0, d1 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045fc0, 0x1));  /* table 102045fc0, 64 entries */  /* 0x10162eaac */
    return 0;  /* 0x10162eaac */
L_10162eab0:;
    _objc_retain(a1);  /* 0x10162eab4 */
L_10162eab8:;
    _objc_retain(a1);  /* 0x10162eb00 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102045fb0, 0x1));  /* table 102045fb0, 64 entries */  /* 0x10162eb14 */
    return 0;  /* 0x10162eb14 */
L_10162eb18:;
    t2 = ((ax_dispatch(0x102045fb0, 0x1)) & ~ 0xd918b66d) | (0xd918b66d & ~ (ax_dispatch(0x102045fb0, 0x1))) ^ ((ax_dispatch(0x102045fb0, 0x1)) & ~ 0x78224a2f) | (0x78224a2f & ~ (ax_dispatch(0x102045fb0, 0x1)));  /* 0x10162eb44 */
    t3 = ((0x13f50000 & ~ (t2 | ~ 0xffffffffdfddb7fd)) | ((t2 | ~ 0xffffffffdfddb7fd) & ~ 0x13f50000) ^ 0xe80efa04) | ~ ((t2 | ~ 0xffffffffdfddb7fd) | ~ 0xfbfbfa04);  /* 0x10162eb74 */
    /* decoy store removed: slot never read */
    if (((t3 & 0x4b40000) != 0x2fe50000)) goto L_10162e9dc;  /* 0x10162eba8 */
    goto L_10162eb18;  /* 0x10162eba8 */
}

uint64_t sub_10162ebac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162ebac */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x21 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xd0];
    /* decoy store removed: slot never read */
    t1 = ((((0x62b71593 / 0x74970088) ^ 0xae6f7ee6) + 0x67c24299) + 0xe0418b92) - ((((0x62b71593 / 0x74970088) ^ 0xae6f7ee6) + 0x67c24299) & 0xe0418b92);  /* 0x10162ec18 */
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
    if ((t1 > 0x52585549)) goto L_10162ee60;  /* 0x10162ecac */
    goto L_10162ee58;  /* 0x10162ecac */
L_10162ecb0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046060, ((ax_dispatch(0x102046040, (t1 > 0x52585549 ? 1 : 0))) + 0x1) & 0x1));  /* table 102046060, 64 entries */  /* 0x10162eccc */
    return 0;  /* 0x10162eccc */
L_10162ecd0:;
    goto L_10162ece4;  /* 0x10162ecd4 */
L_10162ecd8:;
    _IOHIDServiceClientGetRegistryID(a2, a1, a2);  /* 0x10162ecdc */
    t2 = sub_10162fb3c(0, a1, a2, a3, a4, a5);  /* 0x10162ece0 */
L_10162ece4:;
    /* 0x10162ed44: umull x8, w8, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046070, 0x0));  /* table 102046070, 64 entries */  /* 0x10162ed78 */
    return 0;  /* 0x10162ed78 */
L_10162ed7c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046080, 0x1));  /* table 102046080, 64 entries */  /* 0x10162edcc */
    return 0;  /* 0x10162edcc */
L_10162edd0:;
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x1020f8000 + 0x4e8)) == 0x0)) {
    L_10162edec:;
        /* 0x10162ee00: pacda x11, x10 */
        /* [x21 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x10162ee04 */
        /* [x21 + 0x8] = 0xc0000000; (untracked base) */  /* 0x10162ee10 */
        /* [x21 + 0x10] = 0x1c1632000; (untracked base) */  /* 0x10162ee28 */
        /* [x21 + 0x18] = 0x1c1935000; (untracked base) */  /* 0x10162ee28 */
        /* [x21 + 0x38] = a3; (untracked base) */  /* 0x10162ee30 */
        /* [x21 + 0x30] = t2; (untracked base) */  /* 0x10162ee34 */
        _dispatch_async(*(uint64_t *)(0x1020f8000 + 0x4e8), x21, a2);  /* 0x10162ee40 */
    }
    return (uint64_t)0;  /* 0x10162ee54 */
L_10162ee58:;
L_10162ee60:;
    /* 0x10162eea8: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(*(uint64_t *)(0x1020f8000 + 0x4e8))) + (((0xd63f0000 >> 0xc0000000) > 0x215e0000 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162eee4 */
    return 0;  /* 0x10162eee4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x28) = 0x1c2046000;  /* 0x10162eef4 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x24) = 0x0;  /* 0x10162ef50 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x18) = 0x1c2046000;  /* 0x10162ef5c */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x8) = 0x1c2041000;  /* 0x10162ef68 */
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x4) = 0xc0000000;  /* 0x10162ef70 */
L_10162ef78:;
    *(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x14) = 0xc0000000;  /* 0x10162ef78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xc0000000) - 0xc0000000) + 0x18)) + 0x8));  /* runtime-computed target */  /* 0x10162ef88 */
    return 0;  /* 0x10162ef88 */
L_10162ef8c:;
    return (uint64_t)0xc0000000;  /* 0x10162ef94 */
}

uint64_t sub_10162ef98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162ef98 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2f0];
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
    ax_indirect_jump(ax_dispatch(0x1020460c0, 0x0));  /* table 1020460c0, 64 entries */  /* 0x10162f13c */
    return 0;  /* 0x10162f13c */
L_10162f140:;
    /* 0x10162f19c: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020460d0, 0x0));  /* table 1020460d0, 64 entries */  /* 0x10162f1dc */
    return 0;  /* 0x10162f1dc */
L_10162f1e0:;
    t1 = sub_1018d97bc(a0, a1, a2, a3, a4, a5);  /* 0x10162f238 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020460e0, 0x0));  /* table 1020460e0, 64 entries */  /* 0x10162f24c */
    return 0;  /* 0x10162f24c */
L_10162f250:;
    /* 0x10162f290: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020460f0, 0x1));  /* table 1020460f0, 64 entries */  /* 0x10162f2c0 */
    return 0;  /* 0x10162f2c0 */
L_10162f2c4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046100, 0x0));  /* table 102046100, 64 entries */  /* 0x10162f314 */
    return 0;  /* 0x10162f314 */
L_10162f318:;
    _objc_retain(0xf8ffc594);  /* 0x10162f324 */
    /* decoy store removed: slot never read */
    if ((a3 == 0x0)) goto L_10162f5c4;  /* 0x10162f344 */
L_10162f348:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046120, 0x0));  /* table 102046120, 64 entries */  /* 0x10162f3f0 */
    return 0;  /* 0x10162f3f0 */
L_10162f3f4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046130, 0x0));  /* table 102046130, 64 entries */  /* 0x10162f44c */
    return 0;  /* 0x10162f44c */
L_10162f450:;
    t2 = ax_msg(0xf8ffc594, "objectForKeyedSubscript:", 1, a3);  /* 0x10162f460 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10162f468 */
    /* 0x10162f4a4: umull x11, w11, w12 */
    t4 = (((((0x2746d23f / 0x92b2f4b2) >> 0x3d) & ~ (((0x2746d23f / 0x92b2f4b2) >> 0x3d) ^ 0x3) - 0xc3d7739b) + 0x1307f62b2) < 0xc4b5b506 ? 1 : 0);  /* 0x10162f4dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046140, t4));  /* table 102046140, 64 entries */  /* 0x10162f4f0 */
    return 0;  /* 0x10162f4f0 */
L_10162f4f4:;
    t5 = sub_1018d97bc(t3, ax_selector("objectForKeyedSubscript:"), a3, a3, a4, a5);  /* 0x10162f4f4 */
    goto L_10162f1e0;  /* 0x10162f4f8 */
L_10162f4fc:;
    goto L_10162f6d8;  /* 0x10162f500 */
L_10162f504:;
    /* decoy store removed: slot never read */
    if ((t3 == 0x0)) {
    L_10162f524:;
        t6 = (uint64_t)_CFRetain(t3, ax_selector("objectForKeyedSubscript:"), a3);  /* 0x10162f528 */
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x80082c350162f564);  /* runtime-computed target */  /* 0x10162f558 */
    return 0;  /* 0x10162f558 */
L_10162f55c:;
    _objc_release(t3);  /* 0x10162f560 */
L_10162f564:;
    t7 = (((((0x5e083b86 / 0x55a6651e) + 0x109515b6) - 0xfe2e9e04) - 0x109515b6) + 0x1e1308e8) & ~ (0x24cd39c4 ^ (((((0x5e083b86 / 0x55a6651e) + 0x109515b6) - 0xfe2e9e04) - 0x109515b6) + 0x1e1308e8));  /* 0x10162f594 */
    _objc_release(t3);  /* 0x10162f5ac */
    /* decoy store removed: slot never read */
    if ((t7 != 0xdacf63a6)) goto L_10162f5c4;  /* 0x10162f5c0 */
    goto L_10162f564;  /* 0x10162f5c0 */
L_10162f5c4:;
    /* 0x10162f5f0: umull x9, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020461b0, 0x0));  /* table 1020461b0, 64 entries */  /* 0x10162f63c */
    return 0;  /* 0x10162f63c */
L_10162f640:;
    _objc_release(0xf8ffc594);  /* 0x10162f644 */
L_10162f648:;
    /* 0x10162f664: umull x8, w8, w9 */
    _objc_release(0xf8ffc594);  /* 0x10162f690 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020461c0, 0x0));  /* table 1020461c0, 64 entries */  /* 0x10162f6a4 */
    return 0;  /* 0x10162f6a4 */
L_10162f6a8:;
    return (uint64_t)t6;  /* 0x10162f6c8 */
    _objc_release(0xfa1345a3);  /* 0x10162f6d4 */
L_10162f6d8:;
    /* 0x10162f720: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x20)) + (0x0)));  /* runtime-computed target */  /* 0x10162f754 */
    return 0;  /* 0x10162f754 */
L_10162f758:;
    _objc_release(0xf8ffc594);  /* 0x10162f75c */
L_10162f760:;
    /* 0x10162f77c: umull x8, w8, w9 */
    _objc_release(0xf8ffc594);  /* 0x10162f7b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0)));  /* runtime-computed target */  /* 0x10162f7c4 */
    return 0;  /* 0x10162f7c4 */
L_10162f7c8:;
    __Unwind_Resume(t6, ax_selector("objectForKeyedSubscript:"), a3);  /* 0x10162f7cc */
L_10162f7d0:;
    t8 = ((0x40001409 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0)))) | ~ 0x41202636) * ((0x40001409 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0)))) & ~ 0x41202636);  /* 0x10162f810 */
    t9 = (0x41202636 | ~ (0x40001409 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0))))) * (0x41202636 & ~ (0x40001409 | ~ (*(uint64_t *)((*(uint64_t *)(0x0 + 0x10)) + (0x0))))) + t8;  /* 0x10162f81c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x90)) + ((t9 == 0x20f9cd87 ? 1 : 0))));  /* runtime-computed target */  /* 0x10162f840 */
    return 0;  /* 0x10162f840 */
    /* decoy store removed: slot never read */
    /* 0x10162f878: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
L_10162f8e4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020461e0, 0x1));  /* table 1020461e0, 64 entries */  /* 0x10162f918 */
    return 0;  /* 0x10162f918 */
L_10162f91c:;
    return (uint64_t)0x0;  /* 0x10162f924 */
L_10162f928:;
    return (uint64_t)0xe00002c7;  /* 0x10162f930 */
L_10162f934:;
    return (uint64_t)0x0;  /* 0x10162f938 */
}

uint64_t sub_10162f93c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162f93c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020461f0, (/* cinc */ 0) - (a0 == 0x0 ? 0 : (a1 != 0x0 ? 1 : 0)) & 0x1));  /* table 1020461f0, 64 entries */  /* 0x10162f9cc */
    return 0;  /* 0x10162f9cc */
L_10162f9d0:;
    *(uint8_t *)(0x1020f8000 + 0x528) = 0x1;  /* 0x10162f9f0 */
    t1 = (uint64_t)_dispatch_get_global_queue(0x11, 0x0, a2);  /* 0x10162f9fc */
    t2 = (uint64_t)_objc_retainAutoreleasedReturnValue(t1);  /* 0x10162fa04 */
    /* 0x10162fa20: pacda x10, x9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t3 = (uint64_t)_dispatch_async(t2, ((uint64_t)ax_frame) + 0xbffffff4, a2);  /* 0x10162fa5c */
    _objc_release(t2);  /* 0x10162fa64 */
L_10162fa68:;
    /* decoy store removed: slot never read */
L_10162fadc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046210, 0x1));  /* table 102046210, 64 entries */  /* 0x10162fb24 */
    return 0;  /* 0x10162fb24 */
L_10162fb28:;
    return (uint64_t)0;  /* 0x10162fb38 */
}

uint64_t sub_10162fb3c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10162fb3c */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x150];
    /* decoy store removed: slot never read */
    /* 0x10162fb8c: umull x9, w9, w10 */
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
    if (((/* ubfx */ 0) < 0xcbfc4e0c)) goto L_10162fe6c;  /* 0x10162fc90 */
    goto L_10162fe5c;  /* 0x10162fc90 */
L_10162fc94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046280, 0x0));  /* table 102046280, 64 entries */  /* 0x10162fd08 */
    return 0;  /* 0x10162fd08 */
L_10162fd0c:;
    /* 0x10162fd30: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046250, 0x0));  /* table 102046250, 64 entries */  /* 0x10162fda8 */
    return 0;  /* 0x10162fda8 */
L_10162fdac:;
    _CFGetTypeID(a0, a1, a2);  /* 0x10162fdb0 */
    _CFNumberGetTypeID(0, a1, a2);  /* 0x10162fdb4 */
L_10162fdb8:;
    t1 = (uint64_t)_CFGetTypeID(a0, a1, a2);  /* 0x10162fdfc */
    _CFNumberGetTypeID(t1, a1, a2);  /* 0x10162fe04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x102046260, 0x1));  /* table 102046260, 64 entries */  /* 0x10162fe18 */
    return 0;  /* 0x10162fe18 */
L_10162fe1c:;
    /* decoy store removed: slot never read */
    if ((t1 == 0)) goto L_10162fc94;  /* 0x10162fe3c */
    goto L_10162ff1c;  /* 0x10162fe3c */
L_10162fe40:;
    return (uint64_t)0x0;  /* 0x10162fe58 */
L_10162fe5c:;
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x10162fe68 */
L_10162fe6c:;
    t2 = (0x9579a368 & ~ (ax_dispatch(0x102046270, (t1 == 0 ? 1 : 0)))) | ((ax_dispatch(0x102046270, (t1 == 0 ? 1 : 0))) & ~ 0x9579a368);  /* 0x10162feb8 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x0) = 0;  /* 0x10162fee4 */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x102046230, ((0x9a0212e5 ^ t2) | ~ (0xf7bb18d | ~ (ax_dispatch(0x102046270, (t1 == 0 ? 1 : 0)))) < 0xf0e19c4b ? 1 : 0));  /* 0x10162fef0 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x10162fef8 */
    return 0;  /* 0x10162fef8 */
L_10162fefc:;
    /* decoy store removed: slot never read */
    if ((a0 == 0x0)) goto L_10162ff1c;  /* 0x10162ff18 */
    goto L_10162fd0c;  /* 0x10162ff18 */
L_10162ff1c:;
    /* 0x10162ff5c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_10162ff94:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x1020462b0, 0x1));  /* table 1020462b0, 64 entries */  /* 0x10162ffe4 */
    return 0;  /* 0x10162ffe4 */
L_10162ffe8:;
    _CFNumberGetValue(a0, 0x4, ((uint64_t)ax_frame) + 0x0);  /* 0x10162fff4 */
L_10162fff8:;
    uint64_t t_44 = (uint64_t)_CFNumberGetValue(a0, 0x4, ((uint64_t)ax_frame) + 0x0);  /* 0x101630044 */
    /* decoy store removed: slot never read */
    if ((((0x20492000 | ~ t1) ^ 0xea0e24c0) > 0xe5808fed)) goto L_10162ffe8;  /* 0x10163005c */
    goto L_10162ff1c;  /* 0x10163005c */
}