/* helpers around 0x100a10000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100a136f4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a136f4 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x1e0];
    /* decoy store removed: slot never read */
    t1 = sub_100b93e68(a0, a1, a2, a3, a4, a5);  /* 0x100a13724 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x100a1372c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06a28, 0x0));  /* table 101d06a28, 13 entries */  /* 0x100a13860 */
    return 0;  /* 0x100a13860 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06a38, 0x0));  /* table 101d06a38, 11 entries */  /* 0x100a138b4 */
    return 0;  /* 0x100a138b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06a38, 0x0));  /* table 101d06a38, 11 entries */  /* 0x100a13908 */
    return 0;  /* 0x100a13908 */
    /* 0x100a13934: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100a139c0: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101d06a58 */  /* 0x100a139e8 */
        case 0: goto L_100a139ec;
        case 1: goto L_100a13984;
        case 2: goto L_100a13a08;
        case 3: goto L_100a13ae8;
        case 4: goto L_100a13b40;
        case 5: goto L_100a13b40;
        case 6: goto L_100a13b40;
    }
    /* decoy store removed: slot never read */
    if ((0 == 0x0)) goto L_100a13ae8;  /* 0x100a13a04 */
    _objc_autoreleaseReturnValue(0);  /* 0x100a13a08 */
    t2 = (0x76c66675 / 0xb02ab402) + ((0x76c66675 / 0xb02ab402) ^ 0xeb9ccf0e) - ((0x76c66675 / 0xb02ab402) & ~ 0xeb9ccf0e) * 0xd0d41779;  /* 0x100a13a50 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06aa8, 0x1));  /* table 101d06aa8, 64 entries */  /* 0x100a13ad0 */
    return 0;  /* 0x100a13ad0 */
    return (uint64_t)0;  /* 0x100a13ae4 */
    /* decoy store removed: slot never read */
    switch (0x1) {  /* table 0x101d06a78 */  /* 0x100a13b3c */
        case 0: goto L_100a13b40;
        case 1: goto L_100a13b40;
        case 2: goto L_100a13b40;
    }
    _abort(0, a1, a2);  /* 0x100a13b40 */
L_100a13984:;  /* target 0x100a13984 was not a block leader */
    /* control continues at the address above */
L_100a139ec:;  /* target 0x100a139ec was not a block leader */
    /* control continues at the address above */
L_100a13a08:;  /* target 0x100a13a08 was not a block leader */
    /* control continues at the address above */
L_100a13ae8:;  /* target 0x100a13ae8 was not a block leader */
    /* control continues at the address above */
L_100a13b40:;  /* target 0x100a13b40 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100a13b44(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a13b44 */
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
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t q0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x7b0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x110) = 0x101c73840;  /* 0x100a149d4 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x100) = 0x101c73840;  /* 0x100a149e0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ab8, 0x0));  /* table 101d06ab8, 64 entries */  /* 0x100a14a50 */
    return 0;  /* 0x100a14a50 */
L_100a14a54:;
    t1 = (uint64_t)_objc_retain(a0);  /* 0x100a14a68 */
    t2 = (uint64_t)_objc_retain(a1);  /* 0x100a14a70 */
    _objc_retain(a0);  /* 0x100a14a78 */
L_100a14a7c:;
    t3 = (uint64_t)_objc_retain(a0);  /* 0x100a14af4 */
    t4 = (uint64_t)_objc_retain(a1);  /* 0x100a14afc */
    _objc_retain(a0);  /* 0x100a14b04 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ac8, 0x1));  /* table 101d06ac8, 64 entries */  /* 0x100a14b20 */
    return 0;  /* 0x100a14b20 */
L_100a14b24:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ad8, 0x0));  /* table 101d06ad8, 64 entries */  /* 0x100a14b44 */
    return 0;  /* 0x100a14b44 */
L_100a14b48:;
    /* 0x100a14b58: eon w8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ae8, 0x0));  /* table 101d06ae8, 64 entries */  /* 0x100a14ba8 */
    return 0;  /* 0x100a14ba8 */
L_100a14bac:;
    t5 = sub_10171ba80(0, a1, a2, a3, a4, a5);  /* 0x100a14bac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f47200a14bc4);  /* runtime-computed target */  /* 0x100a14bc0 */
    return 0;  /* 0x100a14bc0 */
L_100a14bc4:;
    t6 = ((((((0x2ab08e08 / 0xe961645b) + 0xc78698c8) - 0xb3417778) - 0xc78698c8) & ~ 0x22c7cdcb) << 0x1) - (((((0x2ab08e08 / 0xe961645b) + 0xc78698c8) - 0xb3417778) - 0xc78698c8) ^ 0x22c7cdcb);  /* 0x100a14c10 */
    /* decoy store removed: slot never read */
L_100a14c4c:;
    /* 0x100a14c58: bfi w13, w11, #1, #0x1e */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06b18, 0x1));  /* table 101d06b18, 64 entries */  /* 0x100a14c78 */
    return 0;  /* 0x100a14c78 */
L_100a14c7c:;
    /* decoy store removed: slot never read */
L_100a14cc8:;
    /* decoy store removed: slot never read */
    if (((((0x4c3f517d / 0x6fc8d462) | 0x40ca0b) & 0xa04acf4b) == 0x5b8bbb45)) goto L_100a14cc8;  /* 0x100a14cf4 */
L_100a14cf8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06b48, 0x0));  /* table 101d06b48, 64 entries */  /* 0x100a14d8c */
    return 0;  /* 0x100a14d8c */
L_100a14d90:;
    t7 = sub_10171ba80(t5, a1, a2, a3, a4, a5);  /* 0x100a14d90 */
    goto L_100a14bac;  /* 0x100a14d94 */
L_100a14d98:;
    /* 0x100a14e00: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06e98, 0x0));  /* table 101d06e98, 64 entries */  /* 0x100a14e7c */
    return 0;  /* 0x100a14e7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f47200a14ebc);  /* runtime-computed target */  /* 0x100a14eb8 */
    return 0;  /* 0x100a14eb8 */
    /* 0x100a14ed8: umull x8, w8, w9 */
    t8 = (((0x5cd36b2d / 0x2aa4e3e5) >> 0x37) | 0x64e1857f) * (((0x5cd36b2d / 0x2aa4e3e5) >> 0x37) & 0x64e1857f) + (((0x5cd36b2d / 0x2aa4e3e5) >> 0x37) & ~ 0x64e1857f) * (0x64e1857f & ~ ((0x5cd36b2d / 0x2aa4e3e5) >> 0x37));  /* 0x100a14efc */
    /* decoy store removed: slot never read */
    if (((t8 + 0xf8d93547) < 0xbf27fa5e)) goto L_100a14ebc;  /* 0x100a14f38 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x70)) + 0x10))) == 0xa642031)) goto L_100a14f6c;  /* 0x100a14f60 */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0x28), a1, a2);  /* 0x100a14f68 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ed8, 0x1));  /* table 101d06ed8, 64 entries */  /* 0x100a14ff0 */
    return 0;  /* 0x100a14ff0 */
    /* 0x100a15018: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ee8, 0x1));  /* table 101d06ee8, 64 entries */  /* 0x100a15050 */
    return 0;  /* 0x100a15050 */
    t9 = ((((0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6) - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad) | ~ 0xe0815929) * ((((0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6) - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad) & ~ 0xe0815929);  /* 0x100a150a8 */
    t10 = ((((0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6) - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad) | 0xe0815929) * ((((0x4e355e94 / 0x8ca453d8) & ~ 0x429b0ff6) - (0x429b0ff6 & ~ (0x4e355e94 / 0x8ca453d8)) | 0xa2219ad) & 0xe0815929) + t9;  /* 0x100a150b4 */
    /* decoy store removed: slot never read */
    if ((t10 < 0xca1d3866)) goto L_100a150e0;  /* 0x100a150dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06f08, 0x1));  /* table 101d06f08, 64 entries */  /* 0x100a1514c */
    return 0;  /* 0x100a1514c */
    t11 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x38), "objectForKeyedSubscript:", 1, *(uint64_t *)((*(uint64_t *)(0xa642031 + 0x8)) + (0)));  /* 0x100a15158 */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100a15160 */
    /* decoy store removed: slot never read */
    /* 0x100a1518c: umull x8, w8, w9 */
    /* 0x100a151b4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06f28, 0x1));  /* table 101d06f28, 64 entries */  /* 0x100a151dc */
    return 0;  /* 0x100a151dc */
    /* 0x100a15208: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100a152b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06f48, 0x1));  /* table 101d06f48, 64 entries */  /* 0x100a152d8 */
    return 0;  /* 0x100a152d8 */
    t13 = ax_msg((((sp - 0x1) - 0x40) - 0x80) - 0x40, "queryItemWithName:value:", 2, *(uint64_t *)((*(uint64_t *)(0xa642031 + 0x8)) + (0)), t12);  /* 0x100a152e8 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x100a152f0 */
    /* 0x100a15320: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100a15384: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06f68, 0x0));  /* table 101d06f68, 64 entries */  /* 0x100a153b8 */
    return 0;  /* 0x100a153b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06f88, 0x0));  /* table 101d06f88, 64 entries */  /* 0x100a15448 */
    return 0;  /* 0x100a15448 */
    ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0x30), "addObject:", 1, t14);  /* 0x100a15458 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06f98, 0x1));  /* table 101d06f98, 64 entries */  /* 0x100a154a0 */
    return 0;  /* 0x100a154a0 */
    _objc_release(t14);  /* 0x100a154a8 */
    _objc_release(t14);  /* 0x100a154e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06fa8, 0x0));  /* table 101d06fa8, 64 entries */  /* 0x100a154f4 */
    return 0;  /* 0x100a154f4 */
    /* 0x100a15528: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06fb8, 0x0));  /* table 101d06fb8, 64 entries */  /* 0x100a15580 */
    return 0;  /* 0x100a15580 */
    _objc_release(t12);  /* 0x100a15588 */
    _objc_release(t12);  /* 0x100a155f0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06fc8, 0x0));  /* table 101d06fc8, 64 entries */  /* 0x100a15604 */
    return 0;  /* 0x100a15604 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06fd8, 0x0));  /* table 101d06fd8, 64 entries */  /* 0x100a1568c */
    return 0;  /* 0x100a1568c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06fe8, 0x1));  /* table 101d06fe8, 64 entries */  /* 0x100a156e8 */
    return 0;  /* 0x100a156e8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((0x101d06fe9 == (*(uint64_t *)(((uint64_t)ax_frame) + 0x60)))) goto L_100a15740;  /* 0x100a15724 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f47200a14ebc);  /* runtime-computed target */  /* 0x100a1573c */
    return 0;  /* 0x100a1573c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07018, 0x1));  /* table 101d07018, 64 entries */  /* 0x100a15800 */
    return 0;  /* 0x100a15800 */
    t15 = objc_msgSend(0, *(uint64_t *)(((uint64_t)ax_frame) + 0x20));  /* 0x100a15814 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t15;  /* 0x100a15818 */
    /* 0x100a15850: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07028, 0x0));  /* table 101d07028, 64 entries */  /* 0x100a15890 */
    return 0;  /* 0x100a15890 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07038, 0x0));  /* table 101d07038, 64 entries */  /* 0x100a158e8 */
    return 0;  /* 0x100a158e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07038, 0x0));  /* table 101d07038, 64 entries */  /* 0x100a15940 */
    return 0;  /* 0x100a15940 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f47200a159a8);  /* runtime-computed target */  /* 0x100a159a4 */
    return 0;  /* 0x100a159a4 */
    /* decoy store removed: slot never read */
    if ((t15 == 0x0)) goto L_100a15da8;  /* 0x100a159c4 */
    goto L_100a14e80;  /* 0x100a159c4 */
    goto L_100a17b10;  /* 0x100a159d0 */
L_100a159d4:;
    /* 0x100a15a1c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x100a15a74: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07278, 0x0));  /* table 101d07278, 64 entries */  /* 0x100a15a94 */
    return 0;  /* 0x100a15a94 */
    /* decoy store removed: slot never read */
    if (((((0xf874acd / 0x528ae50c) | 0xf4368782) + 0x55936f8b) < 0x9ee4f147)) goto L_100a15b08;  /* 0x100a15afc */
    _objc_release(0xba7ca9bf);  /* 0x100a15b04 */
    _objc_release(0xba7ca9bf);  /* 0x100a15b6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07298, 0x1));  /* table 101d07298, 64 entries */  /* 0x100a15b80 */
    return 0;  /* 0x100a15b80 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d072b8, 0x1));  /* table 101d072b8, 64 entries */  /* 0x100a15c64 */
    return 0;  /* 0x100a15c64 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d072c8, 0x0));  /* table 101d072c8, 64 entries */  /* 0x100a15ce4 */
    return 0;  /* 0x100a15ce4 */
    /* decoy store removed: slot never read */
    /* 0x100a15d80: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07238, 0x1));  /* table 101d07238, 64 entries */  /* 0x100a15da4 */
    return 0;  /* 0x100a15da4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0 + 0xa50)));  /* runtime-computed target */  /* 0x100a15dbc */
    return 0;  /* 0x100a15dbc */
    _objc_release(((uint64_t)ax_frame) + 0x100);  /* 0x100a15dc4 */
    _objc_release(((uint64_t)ax_frame) + 0x100);  /* 0x100a15e10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xa40)) + (0x1)));  /* runtime-computed target */  /* 0x100a15e24 */
    return 0;  /* 0x100a15e24 */
    t16 = objc_msgSend(0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0x0));  /* 0x100a15e38 */
    /* decoy store removed: slot never read */
    if ((t16 == 0x0)) goto L_100a1684c;  /* 0x100a15e58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d070a8, 0x0));  /* table 101d070a8, 64 entries */  /* 0x100a15ec0 */
    return 0;  /* 0x100a15ec0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xf30)) + (0x1)));  /* runtime-computed target */  /* 0x100a15f20 */
    return 0;  /* 0x100a15f20 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xda0)) + (0x0)));  /* runtime-computed target */  /* 0x100a15f94 */
    return 0;  /* 0x100a15f94 */
    /* 0x100a15f98: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xfc284335 + 0x20) = q0;  /* 0x100a15f9c */
    *(uint64_t *)(0xfc284335 + 0x28) = q0;  /* 0x100a15f9c */
    *(uint64_t *)(0xfc284335) = q0;  /* 0x100a15fa0 */
    *(uint64_t *)(0xfc284335 + 0x8) = q0;  /* 0x100a15fa0 */
    _objc_retain(((uint64_t)ax_frame) + 0x100);  /* 0x100a15fa8 */
    /* 0x100a15fac: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xfc284335) = q0;  /* 0x100a15fb0 */
    *(uint64_t *)(0xfc284335 + 0x8) = q0;  /* 0x100a15fb0 */
    *(uint64_t *)(0xfc284335 + 0x20) = q0;  /* 0x100a15fb4 */
    *(uint64_t *)(0xfc284335 + 0x28) = q0;  /* 0x100a15fb4 */
    _objc_retain(((uint64_t)ax_frame) + 0x100);  /* 0x100a15fbc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x1 + 0xd90)));  /* runtime-computed target */  /* 0x100a15fd0 */
    return 0;  /* 0x100a15fd0 */
    /* 0x100a15ff4: umull x8, w8, w10 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = ax_selector("countByEnumeratingWithState:objects:count:");  /* 0x100a16020 */
    /* decoy store removed: slot never read */
    /* 0x100a16054: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xd60)) + (0x0)));  /* runtime-computed target */  /* 0x100a16074 */
    return 0;  /* 0x100a16074 */
    t17 = ax_msg(((uint64_t)ax_frame) + 0x100, "countByEnumeratingWithState:objects:count:", 3, 0xfc284335, 0xba7ca9bf, 0x10);  /* 0x100a1608c */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x60) = t17;  /* 0x100a16090 */
    /* decoy store removed: slot never read */
    /* 0x100a16124: umull x14, w14, w11 */
    /* 0x100a16130: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if ((((((0xd908e410 / 0x5e5033d6) >> 0x37) | 0x9181308d) >> 0x3d) != 0x9543e6cf)) goto L_100a16154;  /* 0x100a16150 */
    goto L_100a16118;  /* 0x100a16150 */
    /* decoy store removed: slot never read */
    if ((t17 == 0x0)) goto L_100a15da8;  /* 0x100a16170 */
    /* 0x100a161a0: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06e68, 0x0));  /* table 101d06e68, 64 entries */  /* 0x100a161d8 */
    return 0;  /* 0x100a161d8 */
    /* 0x100a16214: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06e78, 0x0));  /* table 101d06e78, 64 entries */  /* 0x100a16250 */
    return 0;  /* 0x100a16250 */
    /* 0x100a16284: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008f47200a17b10);  /* runtime-computed target */  /* 0x100a162c4 */
    return 0;  /* 0x100a162c4 */
L_100a162c8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x1080)) + (0x0)));  /* runtime-computed target */  /* 0x100a16330 */
    return 0;  /* 0x100a16330 */
L_100a16334:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x1060)) + (0x1)));  /* runtime-computed target */  /* 0x100a163a8 */
    return 0;  /* 0x100a163a8 */
L_100a163ac:;
    t18 = (((0x1ca019e | ~ (0xb0c17d43 / 0xd6649178)) & ~ ((0xb0c17d43 / 0xd6649178) & ~ 0xfe35fe61) - 0x25a46a36) - 0x97eabc1c) + 0x105d878d8;  /* 0x100a16428 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x410)) + ((t18 < 0x992298f2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a16450 */
    return 0;  /* 0x100a16450 */
L_100a16454:;
    _objc_release(0xba7ca9bf);  /* 0x100a16458 */
    _objc_release(0x1);  /* 0x100a16460 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x100a16468 */
L_100a1646c:;
    _objc_release(0xba7ca9bf);  /* 0x100a164b8 */
    _objc_release(0x1);  /* 0x100a164c0 */
    _objc_autoreleaseReturnValue(0x1);  /* 0x100a164c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x400)) + (0x1)));  /* runtime-computed target */  /* 0x100a164dc */
    return 0;  /* 0x100a164dc */
L_100a164e0:;
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_100a164f8:;
        return (uint64_t)0x1;  /* 0x100a16518 */
    }
    ___stack_chk_fail(0x1, ax_selector("countByEnumeratingWithState:objects:count:"), 0xfc284335);  /* 0x100a1651c */
L_100a16520:;
    /* 0x100a1654c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x500)) + (0x0)));  /* runtime-computed target */  /* 0x100a1658c */
    return 0;  /* 0x100a1658c */
L_100a16590:;
    _objc_release(0x1);  /* 0x100a16594 */
L_100a16598:;
    _objc_release(0x1);  /* 0x100a165fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4f0)) + (0x1)));  /* runtime-computed target */  /* 0x100a16610 */
    return 0;  /* 0x100a16610 */
L_100a16614:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4d0)) + (0x0)));  /* runtime-computed target */  /* 0x100a16690 */
    return 0;  /* 0x100a16690 */
L_100a16694:;
    _objc_release(0x1);  /* 0x100a16698 */
L_100a1669c:;
    _objc_release(0x1);  /* 0x100a166f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1670c */
    return 0;  /* 0x100a1670c */
    t19 = (0xd364baf2b7dc2c6 | ~ (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + (0x0)))) * (0xd364baf2b7dc2c6 & ~ (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + (0x0))));  /* 0x100a1673c */
    t20 = (0xd364baf2b7dc2c6 | (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + (0x0)))) * (0xd364baf2b7dc2c6 & (*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x4c0)) + (0x0)))) + t19;  /* 0x100a16748 */
    /* decoy store removed: slot never read */
    if ((t20 == 0x8a156888)) goto L_100a16710;  /* 0x100a16770 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x8c87b743 / 0xcc9a36d9) & 0xee7bc9f6) ^ 0xc555ae72) < 0xbae1afab)) goto L_100a16810;  /* 0x100a1683c */
    ax_msg(0x1, "setQueryItems:", 1, 0x1);  /* 0x100a16848 */
    t21 = (((0x717d6a56 / 0x8704798c) & 0x7c6a5cfc) | 0xcfa3da1e) * (((0x717d6a56 / 0x8704798c) & 0x7c6a5cfc) & 0xcfa3da1e) + (((0x717d6a56 / 0x8704798c) & 0x7c6a5cfc) & ~ 0xcfa3da1e) * (0xcfa3da1e & ~ ((0x717d6a56 / 0x8704798c) & 0x7c6a5cfc));  /* 0x100a168a0 */
    /* decoy store removed: slot never read */
    if (((t21 - 0xf9787774) != 0xc7dce05f)) goto L_100a18458;  /* 0x100a168d4 */
    goto L_100a18458;  /* 0x100a168d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x18585687 + 0x8a0)) + (0x0)));  /* runtime-computed target */  /* 0x100a16958 */
    return 0;  /* 0x100a16958 */
    _objc_release(0x1);  /* 0x100a16960 */
    /* 0x100a169ac: umull x8, w8, w9 */
    _objc_release(0x1);  /* 0x100a169c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x18585687 + 0x890)) + (0x0)));  /* runtime-computed target */  /* 0x100a169dc */
    return 0;  /* 0x100a169dc */
L_100a169e0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x1090)) + (0x1)));  /* runtime-computed target */  /* 0x100a16a50 */
    return 0;  /* 0x100a16a50 */
L_100a16a54:;
L_100a16a58:;
    /* 0x100a16aac: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d073a8, 0x1));  /* table 101d073a8, 64 entries */  /* 0x100a16adc */
    return 0;  /* 0x100a16adc */
    /* 0x100a16b14: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* 0x100a16b78: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07118, 0x1));  /* table 101d07118, 64 entries */  /* 0x100a16ba4 */
    return 0;  /* 0x100a16ba4 */
    /* 0x100a16bf8: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07188, 0x0));  /* table 101d07188, 64 entries */  /* 0x100a16c28 */
    return 0;  /* 0x100a16c28 */
    _objc_release(0x1);  /* 0x100a16c30 */
    _objc_release(0x1);  /* 0x100a16c88 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07198, 0x0));  /* table 101d07198, 64 entries */  /* 0x100a16c9c */
    return 0;  /* 0x100a16c9c */
L_100a16ca0:;
    /* 0x100a16cec: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07158, 0x0));  /* table 101d07158, 64 entries */  /* 0x100a16d70 */
    return 0;  /* 0x100a16d70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06d78, 0x1));  /* table 101d06d78, 64 entries */  /* 0x100a16e0c */
    return 0;  /* 0x100a16e0c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06d88, 0x0));  /* table 101d06d88, 64 entries */  /* 0x100a16e7c */
    return 0;  /* 0x100a16e7c */
    t22 = objc_msgSend(0x1, 0);  /* 0x100a16e90 */
    /* 0x100a16ec0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x57f904fb & ~ ((0x75bea116 / 0x8e25d2f8) >> 0x3c)) ^ 0xfdbdd64c) < 0x15f86e8e)) goto L_100a187c0;  /* 0x100a16f08 */
    goto L_100a187c0;  /* 0x100a16f08 */
L_100a16f0c:;
    _objc_release(((uint64_t)ax_frame) + 0x100);  /* 0x100a16f10 */
L_100a16f14:;
    _objc_release(((uint64_t)ax_frame) + 0x100);  /* 0x100a16f58 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d073b8, 0x1));  /* table 101d073b8, 64 entries */  /* 0x100a16f70 */
    return 0;  /* 0x100a16f70 */
L_100a16f74:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d073c8, 0x0));  /* table 101d073c8, 64 entries */  /* 0x100a1701c */
    return 0;  /* 0x100a1701c */
    /* decoy store removed: slot never read */
    /* 0x100a170c0: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d071b8, 0x1));  /* table 101d071b8, 64 entries */  /* 0x100a170e4 */
    return 0;  /* 0x100a170e4 */
L_100a170e8:;
    /* decoy store removed: slot never read */
L_100a17170:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10b0)) + (0x0)));  /* runtime-computed target */  /* 0x100a171d8 */
    return 0;  /* 0x100a171d8 */
L_100a171dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10a0)) + (0xb73fa86)));  /* runtime-computed target */  /* 0x100a171f0 */
    return 0;  /* 0x100a171f0 */
L_100a171f4:;
    /* 0x100a1722c: umull x12, w11, w12 */
    t23 = (0xd6b39a2d > (((*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10a0)) + (0xb73fa86))) + 0x8acb6c18 + 0xffffffff1a5d7e27) - 0x0 + 0x0) ? 1 : 0);  /* 0x100a17248 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10b0)) + 0xfc0)) + (t23)));  /* runtime-computed target */  /* 0x100a1725c */
    return 0;  /* 0x100a1725c */
L_100a17260:;
    /* 0x100a17284: umull x8, w8, w9 */
    /* 0x100a172a0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
L_100a172d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)((*(uint64_t *)(0xc42877b4 + 0x10b0)) + 0xf90)) + (0x0)));  /* runtime-computed target */  /* 0x100a172fc */
    return 0;  /* 0x100a172fc */
L_100a17300:;
    ax_msg(0x0, "stringWithFormat:", 1, 0x1);  /* 0x100a1730c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a17314 */
    t24 = ax_msg(0xb73fa86, "componentsWithString:", 1, 0);  /* 0x100a17330 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x100a17338 */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x20) = t25;  /* 0x100a1733c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c73840, 0x1));  /* table 101c73840, 64 entries */  /* 0x100a173c0 */
    return 0;  /* 0x100a173c0 */
    _objc_release(0);  /* 0x100a173c8 */
    /* 0x100a17414: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100a17430 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06cb8, 0x0));  /* table 101d06cb8, 64 entries */  /* 0x100a17444 */
    return 0;  /* 0x100a17444 */
    _objc_release(0);  /* 0x100a17450 */
    goto L_100a16ca0;  /* 0x100a17454 */
L_100a17458:;
    /* 0x100a17488: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07128, 0x0));  /* table 101d07128, 64 entries */  /* 0x100a1751c */
    return 0;  /* 0x100a1751c */
L_100a17520:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x851a783d + 0xfd0)) + (0x1)));  /* runtime-computed target */  /* 0x100a175bc */
    return 0;  /* 0x100a175bc */
    _objc_release(0x0);  /* 0x100a175c4 */
    /* 0x100a175f0: umull x9, w8, w9 */
    _objc_release(0x0);  /* 0x100a17638 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d071c8, 0x1));  /* table 101d071c8, 64 entries */  /* 0x100a17650 */
    return 0;  /* 0x100a17650 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d071e8, 0x1));  /* table 101d071e8, 64 entries */  /* 0x100a176fc */
    return 0;  /* 0x100a176fc */
L_100a17700:;
    _objc_release(((uint64_t)ax_frame) + 0x110);  /* 0x100a17704 */
L_100a17708:;
    _objc_release(((uint64_t)ax_frame) + 0x110);  /* 0x100a1770c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(0x0 + 0x1140)));  /* runtime-computed target */  /* 0x100a17720 */
    return 0;  /* 0x100a17720 */
L_100a17724:;
    /* 0x100a1776c: eon w11, w11, w13 */
    /* decoy store removed: slot never read */
L_100a177b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1110)) + (0x1)));  /* runtime-computed target */  /* 0x100a177f4 */
    return 0;  /* 0x100a177f4 */
L_100a177f8:;
    /* 0x100a17838: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_100a178a0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07328, 0x1));  /* table 101d07328, 64 entries */  /* 0x100a178d8 */
    return 0;  /* 0x100a178d8 */
L_100a178dc:;
    t26 = ax_msg(0x0, "URL", 1, 0);  /* 0x100a178e0 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x100a178e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07338, 0x1));  /* table 101d07338, 64 entries */  /* 0x100a17964 */
    return 0;  /* 0x100a17964 */
L_100a17968:;
    _objc_release(((uint64_t)ax_frame) + 0x100);  /* 0x100a1796c */
L_100a17970:;
    /* 0x100a17990: umull x8, w8, w9 */
    _objc_release(((uint64_t)ax_frame) + 0x100);  /* 0x100a179bc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07348, 0x1));  /* table 101d07348, 64 entries */  /* 0x100a179d0 */
    return 0;  /* 0x100a179d0 */
    t28 = (((0xc6498642 / 0xec97564) * 0xf0cfe012) | 0x594b6d4a) * (((0xc6498642 / 0xec97564) * 0xf0cfe012) & 0x594b6d4a) + (((0xc6498642 / 0xec97564) * 0xf0cfe012) & ~ 0x594b6d4a) * (0x594b6d4a & ~ ((0xc6498642 / 0xec97564) * 0xf0cfe012));  /* 0x100a17a14 */
    /* decoy store removed: slot never read */
L_100a17a58:;
    /* 0x100a17a7c: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d072e8, 0x0));  /* table 101d072e8, 64 entries */  /* 0x100a17aa4 */
    return 0;  /* 0x100a17aa4 */
    _objc_release(0xc6c850e5);  /* 0x100a17aac */
    _objc_release(0xc6c850e5);  /* 0x100a17af4 */
    /* decoy store removed: slot never read */
    if ((((t27 - 0xd7855681) ^ 0x2d309136) > 0x2bc9e00)) goto L_100a17aa8;  /* 0x100a17b0c */
    goto L_100a17ab0;  /* 0x100a17b0c */
L_100a17b10:;
    _objc_release(0x1);  /* 0x100a17b14 */
    goto L_100a16a58;  /* 0x100a17b18 */
L_100a17b1c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(t27 + 0x1150)));  /* runtime-computed target */  /* 0x100a17b30 */
    return 0;  /* 0x100a17b30 */
L_100a17b34:;
    t29 = ((*(uint64_t *)(*(uint64_t *)(t27 + 0x1150))) & ~ 0x2719f941f37d95) | (0x2719f941f37d95 & ~ (*(uint64_t *)(*(uint64_t *)(t27 + 0x1150))));  /* 0x100a17b8c */
    t30 = ((*(uint64_t *)(*(uint64_t *)(t27 + 0x1150))) & ~ 0x23037fe7) | (0x23037fe7 & ~ (*(uint64_t *)(*(uint64_t *)(t27 + 0x1150))));  /* 0x100a17b90 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(t27 + 0x1180)) + (((t29 ^ t30) == 0xb77a0dca ? 1 : 0))));  /* runtime-computed target */  /* 0x100a17bc0 */
    return 0;  /* 0x100a17bc0 */
L_100a17bc4:;
    t31 = ax_msg(*(uint64_t *)(0x10207b000 + 0x350), "containsObject:", 1, (((t27 - 0xd7855681) ^ 0x2d309136) > 0x2bc9e00 ? 1 : 0));  /* 0x100a17bd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c73840, 0x1));  /* table 101c73840, 64 entries */  /* 0x100a17c30 */
    return 0;  /* 0x100a17c30 */
L_100a17c34:;
    _objc_release((((t27 - 0xd7855681) ^ 0x2d309136) > 0x2bc9e00 ? 1 : 0));  /* 0x100a17c38 */
L_100a17c3c:;
    _objc_release((((t27 - 0xd7855681) ^ 0x2d309136) > 0x2bc9e00 ? 1 : 0));  /* 0x100a17ca0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06ba8, 0x1));  /* table 101d06ba8, 64 entries */  /* 0x100a17cb4 */
    return 0;  /* 0x100a17cb4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xed0)) + (0x1)));  /* runtime-computed target */  /* 0x100a17d38 */
    return 0;  /* 0x100a17d38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xec0)) + (0x0)));  /* runtime-computed target */  /* 0x100a17d98 */
    return 0;  /* 0x100a17d98 */
    /* 0x100a17de8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xea0)) + (0x0)));  /* runtime-computed target */  /* 0x100a17e1c */
    return 0;  /* 0x100a17e1c */
    t32 = (((0x89653865 / 0xb57c2693) * 0xa77d334a + 0x6809773c) | ~ 0xa922fe31) * (((0x89653865 / 0xb57c2693) * 0xa77d334a + 0x6809773c) & ~ 0xa922fe31);  /* 0x100a17e54 */
    t33 = (((0x89653865 / 0xb57c2693) * 0xa77d334a + 0x6809773c) | 0xa922fe31) * (((0x89653865 / 0xb57c2693) * 0xa77d334a + 0x6809773c) & 0xa922fe31) + t32;  /* 0x100a17e60 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0 + 0xe90)) + ((t33 != 0xcc01bead ? 1 : 0))));  /* runtime-computed target */  /* 0x100a17e84 */
    return 0;  /* 0x100a17e84 */
    t34 = ax_msg(0x6ab719d5, "sortedArrayUsingSelector:", 1, ax_selector("compare:"));  /* 0x100a17e94 */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x100a17e9c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06d48, 0x0));  /* table 101d06d48, 64 entries */  /* 0x100a17f48 */
    return 0;  /* 0x100a17f48 */
    /* 0x100a17f7c: umull x8, w8, w9 */
    /* 0x100a17fb0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c73840, 0x1));  /* table 101c73840, 64 entries */  /* 0x100a17fdc */
    return 0;  /* 0x100a17fdc */
    _objc_release(0x6ab719d5);  /* 0x100a17fe4 */
    _objc_release(0x6ab719d5);  /* 0x100a1802c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06d58, 0x1));  /* table 101d06d58, 64 entries */  /* 0x100a18044 */
    return 0;  /* 0x100a18044 */
    /* decoy store removed: slot never read */
    /* 0x100a180d0: umull x14, w14, w11 */
    /* 0x100a180dc: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x6ab719d5 + 0x990)) + (0x1)));  /* runtime-computed target */  /* 0x100a180fc */
    return 0;  /* 0x100a180fc */
L_100a18100:;
    /* decoy store removed: slot never read */
L_100a1819c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06c38, 0x1));  /* table 101d06c38, 64 entries */  /* 0x100a181d8 */
    return 0;  /* 0x100a181d8 */
L_100a181dc:;
    t36 = sub_100a136f4(0x1018e6653, 0x81, ax_selector("compare:"), 0xba7ca9bf, 0x10, a5);  /* 0x100a181e8 */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(t36);  /* 0x100a181f0 */
    t38 = sub_100a136f4(0x1018eb830, 0x91, ax_selector("compare:"), 0xba7ca9bf, 0x10, a5);  /* 0x100a18208 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x100a18210 */
    t40 = ((((0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c) - 0x9b120036) | ~ 0xf85379c9) * ((((0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c) - 0x9b120036) & ~ 0xf85379c9);  /* 0x100a18268 */
    t41 = ((((0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c) - 0x9b120036) | 0xf85379c9) * ((((0xd6ccbb25 / 0x78dd5e2) | 0x6e9a8e6c) - 0x9b120036) & 0xf85379c9) + t40;  /* 0x100a18274 */
    /* decoy store removed: slot never read */
L_100a182a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06c58, 0x0));  /* table 101d06c58, 64 entries */  /* 0x100a182e4 */
    return 0;  /* 0x100a182e4 */
L_100a182e8:;
    _objc_release(0x692c8d7e);  /* 0x100a182ec */
L_100a182f0:;
    t42 = ((0x6f5caff1 / 0x2dd0e122) | t39) * ((0x6f5caff1 / 0x2dd0e122) & t39) + ((0x6f5caff1 / 0x2dd0e122) & ~ t39) * (t39 & ~ (0x6f5caff1 / 0x2dd0e122));  /* 0x100a18318 */
    _objc_release(0x692c8d7e);  /* 0x100a18348 */
    /* decoy store removed: slot never read */
    if ((((t42 ^ 0x9455f267) + 0xf32db820) > 0xcf2d1b6e)) goto L_100a182f0;  /* 0x100a18360 */
    goto L_100a182e8;  /* 0x100a18360 */
L_100a18364:;
    _objc_release(ax_selector("queryItemWithName:value:"));  /* 0x100a18368 */
    _objc_release((((t27 - 0xd7855681) ^ 0x2d309136) > 0x2bc9e00 ? 1 : 0));  /* 0x100a18370 */
    t43 = (uint64_t)__Unwind_Resume(0, 0x91, ax_selector("compare:"));  /* 0x100a18378 */
    t44 = ax_msg(ax_selector("queryItemWithName:value:"), "allKeys", 1, ax_selector("compare:"));  /* 0x100a18388 */
    t45 = (uint64_t)_objc_retainAutoreleasedReturnValue(t44);  /* 0x100a18390 */
    /* 0x100a183d4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06cf8, 0x1));  /* table 101d06cf8, 64 entries */  /* 0x100a18454 */
    return 0;  /* 0x100a18454 */
L_100a18458:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07308, 0x0));  /* table 101d07308, 64 entries */  /* 0x100a184d0 */
    return 0;  /* 0x100a184d0 */
    _objc_release(t45);  /* 0x100a184d8 */
    _objc_release(t37);  /* 0x100a184e0 */
    t46 = (0xbdf7f7ed & (((t42 ^ 0x9455f267) + 0xf32db820) > 0xcf2d1b6e ? 1 : 0)) + (0xbdf7f7ed | (((t42 ^ 0x9455f267) + 0xf32db820) > 0xcf2d1b6e ? 1 : 0));  /* 0x100a18500 */
    _objc_release(t45);  /* 0x100a18524 */
    _objc_release(t37);  /* 0x100a1852c */
    /* decoy store removed: slot never read */
    if (((t46 | 0x7d04bfe2) != 0x8967b179)) goto L_100a184e4;  /* 0x100a18544 */
    goto L_100a184d4;  /* 0x100a18544 */
    ax_msg(t45, "allKeys", 1, ax_selector("compare:"));  /* 0x100a1854c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a18554 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06dd8, 0x0));  /* table 101d06dd8, 64 entries */  /* 0x100a18664 */
    return 0;  /* 0x100a18664 */
    t47 = (((0x22af8094 / 0x3bc8bfdd) | ~ 0xa7b19177) & 0x7bbd0571) | (((0x22af8094 / 0x3bc8bfdd) | ~ 0xa7b19177) & ~ 0x7bbd0571) ^ 0x44012020;  /* 0x100a186c8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07208, 0x1));  /* table 101d07208, 64 entries */  /* 0x100a1874c */
    return 0;  /* 0x100a1874c */
L_100a18750:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101c73840, 0x1));  /* table 101c73840, 64 entries */  /* 0x100a187bc */
    return 0;  /* 0x100a187bc */
    /* 0x100a187f8: umull x9, w9, w10 */
    t48 = (0xffffffffffcf7f75 & (ax_dispatch(0x101c73840, 0x1))) | ~ (0xffffffffffcf7f75 | ~ (ax_dispatch(0x101c73840, 0x1))) >> 0x3b;  /* 0x100a187fc */
    /* decoy store removed: slot never read */
    if ((t48 < 0x373af5d7)) goto L_100a187c0;  /* 0x100a18824 */
    goto L_100a187c0;  /* 0x100a18824 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d06db8, 0x0));  /* table 101d06db8, 64 entries */  /* 0x100a18910 */
    return 0;  /* 0x100a18910 */
L_100a18914:;
    _objc_release(t37);  /* 0x100a18918 */
L_100a1891c:;
    _objc_release(t37);  /* 0x100a1896c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d073c8, 0x0));  /* table 101d073c8, 64 entries */  /* 0x100a18984 */
    return 0;  /* 0x100a18984 */
L_100a18988:;
    /* decoy store removed: slot never read */
    t49 = *(uint64_t *)((*(uint64_t *)(0x639a2727 + 0x1050)) + ((((ax_dispatch(0x101d073c8, 0x0)) + 0x2e92f00 + 0xe8914edf2a6f3a74) < 0xa88d4e14 ? 1 : 0)));  /* 0x100a189e0 */
    ax_indirect_jump(t49);  /* runtime-computed target */  /* 0x100a189e8 */
    return 0;  /* 0x100a189e8 */
L_100a14e80:;  /* target 0x100a14e80 was not a block leader */
    /* control continues at the address above */
L_100a14ebc:;  /* target 0x100a14ebc was not a block leader */
    /* control continues at the address above */
L_100a14f6c:;  /* target 0x100a14f6c was not a block leader */
    /* control continues at the address above */
L_100a150e0:;  /* target 0x100a150e0 was not a block leader */
    /* control continues at the address above */
L_100a15740:;  /* target 0x100a15740 was not a block leader */
    /* control continues at the address above */
L_100a15b08:;  /* target 0x100a15b08 was not a block leader */
    /* control continues at the address above */
L_100a15da8:;  /* target 0x100a15da8 was not a block leader */
    /* control continues at the address above */
L_100a16118:;  /* target 0x100a16118 was not a block leader */
    /* control continues at the address above */
L_100a16154:;  /* target 0x100a16154 was not a block leader */
    /* control continues at the address above */
L_100a16710:;  /* target 0x100a16710 was not a block leader */
    /* control continues at the address above */
L_100a16810:;  /* target 0x100a16810 was not a block leader */
    /* control continues at the address above */
L_100a1684c:;  /* target 0x100a1684c was not a block leader */
    /* control continues at the address above */
L_100a17aa8:;  /* target 0x100a17aa8 was not a block leader */
    /* control continues at the address above */
L_100a17ab0:;  /* target 0x100a17ab0 was not a block leader */
    /* control continues at the address above */
L_100a184d4:;  /* target 0x100a184d4 was not a block leader */
    /* control continues at the address above */
L_100a184e4:;  /* target 0x100a184e4 was not a block leader */
    /* control continues at the address above */
L_100a187c0:;  /* target 0x100a187c0 was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_100a189ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a189ec */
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
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2c0];
    /* decoy store removed: slot never read */
    /* 0x100a18a58: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07428, 0x0));  /* table 101d07428, 64 entries */  /* 0x100a18ba4 */
    return 0;  /* 0x100a18ba4 */
L_100a18ba8:;
    t1 = (uint64_t)_objc_retain(a2);  /* 0x100a18bac */
    _objc_retain(a3);  /* 0x100a18bb4 */
L_100a18bb8:;
    t2 = (uint64_t)_objc_retain(a2);  /* 0x100a18c14 */
    _objc_retain(a3);  /* 0x100a18c1c */
    /* decoy store removed: slot never read */
    t3 = ax_dispatch(0x101d07478, (((w23 & ~ 0x233d04d43) | (0x233d04d43 & ~ w23) ^ (w23 & ~ w25) | (w25 & ~ w23) + 0x84e21da2) < 0x1718c826 ? 1 : 0));  /* 0x100a18c28 */
    ax_indirect_jump(t3);  /* runtime-computed target */  /* 0x100a18c30 */
    return 0;  /* 0x100a18c30 */
L_100a18c34:;
    t4 = sub_100925198(0x21, a1, a2, a3, a4, a5);  /* 0x100a18c38 */
    t5 = sub_100b6294c(a0, a1, a2, a3, a4, a5);  /* 0x100a18c4c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100a18c54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07488, 0x0));  /* table 101d07488, 64 entries */  /* 0x100a18cdc */
    return 0;  /* 0x100a18cdc */
    _objc_release(a3);  /* 0x100a18ce8 */
    _objc_release(a2);  /* 0x100a18cf0 */
    /* 0x100a18d18: umull x8, w8, w9 */
    t7 = ((((0xef38765b / 0xb63c5303) >> 0x3f) - 0x2d625eb8) + (0x4116d1c0 | ~ (((0xef38765b / 0xb63c5303) >> 0x3f) - 0x2d625eb8)) != 0xa5326e3b ? 1 : 0);  /* 0x100a18d48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d074c8, t7));  /* table 101d074c8, 64 entries */  /* 0x100a18d5c */
    return 0;  /* 0x100a18d5c */
L_100a18d60:;
    _objc_release(a1);  /* 0x100a18d64 */
    _objc_release(a0);  /* 0x100a18d6c */
L_100a18d70:;
    _objc_release(a1);  /* 0x100a18dbc */
    _objc_release(a0);  /* 0x100a18dc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d074d8, 0x1));  /* table 101d074d8, 64 entries */  /* 0x100a18dd8 */
    return 0;  /* 0x100a18dd8 */
L_100a18ddc:;
    __Unwind_Resume(t6, a1, a2);  /* 0x100a18de0 */
L_100a18de4:;
    _objc_retain(a1);  /* 0x100a18de8 */
L_100a18dec:;
    /* 0x100a18e24: umull x8, w8, w9 */
    t8 = ((((0xaf8ae3e4 | w25) * (0xaf8ae3e4 & w25) + (0xaf8ae3e4 | ~ w25) * (0xaf8ae3e4 & ~ w25) >> 0x3c) | ~ t6) != 0x938b00bc ? 1 : 0);  /* 0x100a18e40 */
    _objc_retain(a1);  /* 0x100a18e48 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07458, t8));  /* table 101d07458, 64 entries */  /* 0x100a18e5c */
    return 0;  /* 0x100a18e5c */
L_100a18e60:;
    /* 0x100a18e98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07468, 0x0));  /* table 101d07468, 64 entries */  /* 0x100a18ed0 */
    return 0;  /* 0x100a18ed0 */
L_100a18ed4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07448, 0x0));  /* table 101d07448, 64 entries */  /* 0x100a18f44 */
    return 0;  /* 0x100a18f44 */
L_100a18f48:;
    _objc_release(a1);  /* 0x100a18f4c */
    _objc_release(a0);  /* 0x100a18f54 */
    _objc_autoreleaseReturnValue(0x8366393e);  /* 0x100a18f5c */
L_100a18f60:;
    /* 0x100a18fa0: umull x8, w8, w9 */
    _objc_release(a1);  /* 0x100a18fbc */
    _objc_release(a0);  /* 0x100a18fc4 */
    _objc_autoreleaseReturnValue(0x8366393e);  /* 0x100a18fcc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d074b8, 0x0));  /* table 101d074b8, 64 entries */  /* 0x100a18fe0 */
    return 0;  /* 0x100a18fe0 */
L_100a18fe4:;
    return (uint64_t)0x8366393e;  /* 0x100a19004 */
L_100a19008:;
    _objc_retain(a0);  /* 0x100a1900c */
L_100a19010:;
    /* 0x100a1904c: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100a19068 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07438, 0x0));  /* table 101d07438, 64 entries */  /* 0x100a1907c */
    return 0;  /* 0x100a1907c */
L_100a19080:;
    /* 0x100a190b0: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d074a8, 0x1));  /* table 101d074a8, 64 entries */  /* 0x100a190e8 */
    return 0;  /* 0x100a190e8 */
L_100a190ec:;
    _objc_release(0x0);  /* 0x100a190f0 */
    _objc_release(0xaa65c461);  /* 0x100a190f8 */
L_100a190fc:;
    _objc_release(0x0);  /* 0x100a19100 */
    _objc_release(0xaa65c461);  /* 0x100a19108 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008736e00a19080);  /* runtime-computed target */  /* 0x100a19120 */
    return 0;  /* 0x100a19120 */
}

uint64_t sub_100a19124(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a19124 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x4a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d074e8, 0x1));  /* table 101d074e8, 64 entries */  /* 0x100a193cc */
    return 0;  /* 0x100a193cc */
L_100a193d0:;
    _objc_retain(a0);  /* 0x100a193d4 */
L_100a193d8:;
    /* 0x100a193f4: umull x8, w8, w9 */
    _objc_retain(a0);  /* 0x100a1941c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d074f8, 0x0));  /* table 101d074f8, 64 entries */  /* 0x100a19430 */
    return 0;  /* 0x100a19430 */
L_100a19434:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07508, 0x1));  /* table 101d07508, 64 entries */  /* 0x100a194a0 */
    return 0;  /* 0x100a194a0 */
L_100a194a4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07628, 0x0));  /* table 101d07628, 64 entries */  /* 0x100a1950c */
    return 0;  /* 0x100a1950c */
    /* decoy store removed: slot never read */
L_100a195bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d075d8, 0x1));  /* table 101d075d8, 64 entries */  /* 0x100a195f0 */
    return 0;  /* 0x100a195f0 */
L_100a195f4:;
    /* 0x100a19644: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07588, 0x0));  /* table 101d07588, 64 entries */  /* 0x100a19678 */
    return 0;  /* 0x100a19678 */
L_100a1967c:;
    _objc_release(ax_class("Zp7qLm4vNc8tWs"));  /* 0x100a19680 */
    _objc_release(a0);  /* 0x100a19688 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100a19690 */
L_100a19694:;
    /* 0x100a196cc: umull x8, w8, w9 */
    _objc_release(ax_class("Zp7qLm4vNc8tWs"));  /* 0x100a196e8 */
    _objc_release(a0);  /* 0x100a196f0 */
    _objc_autoreleaseReturnValue(0x0);  /* 0x100a196f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07598, 0x0));  /* table 101d07598, 64 entries */  /* 0x100a1970c */
    return 0;  /* 0x100a1970c */
L_100a19710:;
    /* decoy store removed: slot never read */
L_100a19794:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d075b8, 0x1));  /* table 101d075b8, 64 entries */  /* 0x100a197ec */
    return 0;  /* 0x100a197ec */
L_100a197f0:;
    return (uint64_t)0x0;  /* 0x100a1980c */
L_100a19810:;
    __Unwind_Resume(ax_class("Zp7qLm4vNc8tWs"), a1, a2);  /* 0x100a19814 */
L_100a19818:;
    *(uint64_t *)(0x0 + 0x8) = 0;  /* 0x100a1981c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008621100a195f4);  /* runtime-computed target */  /* 0x100a19830 */
    return 0;  /* 0x100a19830 */
L_100a19834:;
    *(uint64_t *)(0x0 + 0x8) = 0;  /* 0x100a19834 */
    *(uint64_t *)(0x0 + 0x8) = 0;  /* 0x100a1983c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008621100a195f4);  /* runtime-computed target */  /* 0x100a19850 */
    return 0;  /* 0x100a19850 */
L_100a19854:;
    _objc_release(0x0);  /* 0x100a19858 */
L_100a1985c:;
    /* 0x100a19878: umull x8, w8, w9 */
    _objc_release(0x0);  /* 0x100a198a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d075f8, 0x1));  /* table 101d075f8, 64 entries */  /* 0x100a198b4 */
    return 0;  /* 0x100a198b4 */
L_100a198b8:;
    /* decoy store removed: slot never read */
L_100a1992c:;
    /* 0x100a1993c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07618, 0x1));  /* table 101d07618, 64 entries */  /* 0x100a19968 */
    return 0;  /* 0x100a19968 */
L_100a1996c:;
    /* decoy store removed: slot never read */
L_100a19a24:;
    /* 0x100a19a38: eon w14, w14, w8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07558, 0x1));  /* table 101d07558, 64 entries */  /* 0x100a19a68 */
    return 0;  /* 0x100a19a68 */
L_100a19a6c:;
    ax_msg(a0, "copy", 1, a2);  /* 0x100a19a70 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07568, 0x0));  /* table 101d07568, 64 entries */  /* 0x100a19ad8 */
    return 0;  /* 0x100a19ad8 */
    /* 0x100a19b10: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d075e8, 0x0));  /* table 101d075e8, 64 entries */  /* 0x100a19b38 */
    return 0;  /* 0x100a19b38 */
L_100a19b3c:;
    t1 = ax_msg(0, "new", 1, a2);  /* 0x100a19b44 */
    /* 0x100a19b78: umull x10, w10, w11 */
    t2 = ((((0xb4a5a92d / 0x38a3fd5a) >> 0x3b) | ~ 0x7ec0cf8d) & ~ 0xc2ac185b) * ((((0xb4a5a92d / 0x38a3fd5a) >> 0x3b) | ~ 0x7ec0cf8d) & 0xc2ac185b);  /* 0x100a19ba0 */
    t3 = (0xc2ac185b | ~ (((0xb4a5a92d / 0x38a3fd5a) >> 0x3b) | ~ 0x7ec0cf8d)) * (0xc2ac185b & ~ (((0xb4a5a92d / 0x38a3fd5a) >> 0x3b) | ~ 0x7ec0cf8d)) + t2;  /* 0x100a19bac */
    /* decoy store removed: slot never read */
    if ((t3 < 0xef9543f3)) {
    }
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07538, 0x0));  /* table 101d07538, 64 entries */  /* 0x100a19c14 */
    return 0;  /* 0x100a19c14 */
L_100a19c18:;
    _objc_release(a0);  /* 0x100a19c1c */
L_100a19c20:;
    /* 0x100a19c5c: umull x8, w8, w9 */
    _objc_release(a0);  /* 0x100a19c78 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07638, 0x1));  /* table 101d07638, 64 entries */  /* 0x100a19c8c */
    return 0;  /* 0x100a19c8c */
L_100a19c90:;
    /* 0x100a19cbc: umull x10, w10, w11 */
    t4 = (0xab475f5 | (ax_dispatch(0x101d07638, 0x1))) * (0xab475f5 & (ax_dispatch(0x101d07638, 0x1))) + (0xab475f5 & ~ (ax_dispatch(0x101d07638, 0x1))) * ((ax_dispatch(0x101d07638, 0x1)) & ~ 0xab475f5);  /* 0x100a19cdc */
    /* decoy store removed: slot never read */
    if ((t4 > 0x795bccab)) goto L_100a19b3c;  /* 0x100a19d00 */
    goto L_100a19c90;  /* 0x100a19d00 */
}

uint64_t sub_100a19d04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a19d04 */
{
    uint64_t t1 = 0;  /* reconstructed temporary */
    uint64_t t2 = 0;  /* reconstructed temporary */
    uint64_t t3 = 0;  /* reconstructed temporary */
    uint64_t t4 = 0;  /* reconstructed temporary */
    uint64_t t5 = 0;  /* reconstructed temporary */
    uint64_t t6 = 0;  /* reconstructed temporary */
    uint64_t t7 = 0;  /* reconstructed temporary */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07648, 0x0));  /* table 101d07648, 64 entries */  /* 0x100a19f1c */
    return 0;  /* 0x100a19f1c */
    /* 0x100a19f64: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07718, 0x0));  /* table 101d07718, 64 entries */  /* 0x100a19f8c */
    return 0;  /* 0x100a19f8c */
    _objc_retainAutoreleaseReturnValue(a0, a1, a2);  /* 0x100a19f90 */
    /* 0x100a19fb0: eon w8, w8, w20 */
    _objc_retainAutoreleaseReturnValue(0, a1, a2);  /* 0x100a19fdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07728, 0x1));  /* table 101d07728, 64 entries */  /* 0x100a19ff0 */
    return 0;  /* 0x100a19ff0 */
    return (uint64_t)0;  /* 0x100a1a008 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x110)) + (((ax_dispatch(0x101d07728, 0x1)) == 0x1 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1a024 */
    return 0;  /* 0x100a1a024 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x100)) + (0x0)));  /* runtime-computed target */  /* 0x100a1a094 */
    return 0;  /* 0x100a1a094 */
L_100a1a098:;
    t1 = sub_10171bca8(0, a1, a2, a3, a4, a5);  /* 0x100a1a0d4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xf0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1a0e8 */
    return 0;  /* 0x100a1a0e8 */
    /* decoy store removed: slot never read */
    t2 = ((((0xaad66c50 / 0x9ef20f8e) + (0x346f55e1 | ~ (0xaad66c50 / 0x9ef20f8e)) + 0x1) & 0x2597389c) + 0x54b3a265) - 0x6ba559d6;  /* 0x100a1a140 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xc0)) + (((t2 - 0x54b3a265) == 0xeb91b9e8 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1a160 */
    return 0;  /* 0x100a1a160 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0xa0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1a1c4 */
    return 0;  /* 0x100a1a1c4 */
    t3 = sub_10171bca8(t1, a1, a2, a3, a4, a5);  /* 0x100a1a1c8 */
    goto L_100a1a098;  /* 0x100a1a1cc */
L_100a1a1d0:;
    /* 0x100a1a1ec: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    t4 = *(uint64_t *)((*(uint64_t *)(0x1 + 0x20)) + ((((*(uint64_t *)((*(uint64_t *)(0x1 + 0xa0)) + (0x1)) - 0x0) + 0x21378ead) < 0x43204ed0 ? 1 : 0)));  /* 0x100a1a224 */
    ax_indirect_jump(t4);  /* runtime-computed target */  /* 0x100a1a22c */
    return 0;  /* 0x100a1a22c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x90)) + (0x0)));  /* runtime-computed target */  /* 0x100a1a290 */
    return 0;  /* 0x100a1a290 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x60)) + (0x0)));  /* runtime-computed target */  /* 0x100a1a338 */
    return 0;  /* 0x100a1a338 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x30)) + (0x0)));  /* runtime-computed target */  /* 0x100a1a3b0 */
    return 0;  /* 0x100a1a3b0 */
    t5 = ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x30)) + (0x0))) & ~ 0x21fceec3) | (0x21fceec3 & ~ (*(uint64_t *)((*(uint64_t *)(0x1 + 0x30)) + (0x0))));  /* 0x100a1a3d8 */
    t6 = ((*(uint64_t *)((*(uint64_t *)(0x1 + 0x30)) + (0x0))) & ~ 0xe84469ed) | (0xe84469ed & ~ (*(uint64_t *)((*(uint64_t *)(0x1 + 0x30)) + (0x0))));  /* 0x100a1a3dc */
    t7 = (((t5 ^ t6) | ~ 0xffffffff37fffed3) | ~ 0xd08d9a69) + (*(uint64_t *)(0x1 + 0x30)) - (*(uint64_t *)(0x1 + 0x30)) & ~ (((t5 ^ t6) | ~ 0xffffffff37fffed3) | ~ 0xd08d9a69);  /* 0x100a1a400 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(0x1 + 0x130)) + (((t7 & 0x93bb9f9c) == 0xcfbe82b ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1a430 */
    return 0;  /* 0x100a1a430 */
}

uint64_t sub_100a1a434(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a1a434 */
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
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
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
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0xc1fffeb0) = 0x101d077c8;  /* 0x100a1a598 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07738, 0x1));  /* table 101d07738, 64 entries */  /* 0x100a1a600 */
    return 0;  /* 0x100a1a600 */
L_100a1a604:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07758, 0x0));  /* table 101d07758, 64 entries */  /* 0x100a1a680 */
    return 0;  /* 0x100a1a680 */
L_100a1a684:;
    _objc_retain(a1);  /* 0x100a1a688 */
L_100a1a68c:;
    _objc_retain(a1);  /* 0x100a1a6d0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07768, 0x0));  /* table 101d07768, 64 entries */  /* 0x100a1a6e4 */
    return 0;  /* 0x100a1a6e4 */
L_100a1a6e8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07778, 0x1));  /* table 101d07778, 64 entries */  /* 0x100a1a740 */
    return 0;  /* 0x100a1a740 */
L_100a1a744:;
    t1 = sub_10171c0c8(0, a1, a2, a3, a4, a5);  /* 0x100a1a744 */
    /* decoy store removed: slot never read */
L_100a1a7b4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d077b8, 0x0));  /* table 101d077b8, 64 entries */  /* 0x100a1a7f4 */
    return 0;  /* 0x100a1a7f4 */
L_100a1a7f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d07798, 0x0));  /* table 101d07798, 64 entries */  /* 0x100a1a810 */
    return 0;  /* 0x100a1a810 */
L_100a1a814:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101d077c8, 0x0));  /* table 101d077c8, 64 entries */  /* 0x100a1a89c */
    return 0;  /* 0x100a1a89c */
L_100a1a8a0:;
    /* 0x100a1a8a4: pacda x14, x11 */
    /* [x24 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x100a1a8a8 */
    /* [x24 + 0x8] = 0xc2000000; (untracked base) */  /* 0x100a1a8b0 */
L_100a1a8b4:;
    t2 = ((0xea201a28 / 0x7a3f0053) | 0x239be721) * ((0xea201a28 / 0x7a3f0053) & 0x239be721) + ((0xea201a28 / 0x7a3f0053) | ~ 0x239be721) * ((0xea201a28 / 0x7a3f0053) & ~ 0x239be721);  /* 0x100a1a8e0 */
    t3 = ((t2 | 0x2993d58c) * (t2 & 0x2993d58c) + (t2 | ~ 0x2993d58c) * (t2 & ~ 0x2993d58c) | 0x7d649f6e) & ~ ((t2 | 0x2993d58c) * (t2 & 0x2993d58c) + (t2 | ~ 0x2993d58c) * (t2 & ~ 0x2993d58c) ^ 0x7d649f6e);  /* 0x100a1a908 */
    /* 0x100a1a928: pacda x15, x11 */
    /* [x24 + 0x0] = *(uint64_t *)(0x101930000 + 0xe68); (untracked base) */  /* 0x100a1a92c */
    /* [x24 + 0x8] = 0xc2000000; (untracked base) */  /* 0x100a1a934 */
    /* decoy store removed: slot never read */
    if ((t3 != 0x929a0000)) goto L_100a1a94c;  /* 0x100a1a948 */
    goto L_100a1a8a0;  /* 0x100a1a948 */
L_100a1a94c:;
    /* [x24 + 0x10] = 0x1c2a1a000; (untracked base) */  /* 0x100a1a964 */
    /* [x24 + 0x18] = 0x1c3931000; (untracked base) */  /* 0x100a1a964 */
    t4 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x20));  /* 0x100a1a96c */
    /* [x24 + 0x20] = t4; (untracked base) */  /* 0x100a1a970 */
    /* [x24 + 0x28] = a2; (untracked base) */  /* 0x100a1a970 */
    t5 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x30));  /* 0x100a1a97c */
    /* [x24 + 0x48] = t5; (untracked base) */  /* 0x100a1a980 */
    t6 = (uint64_t)_objc_retain(*(uint64_t *)(a0 + 0x28));  /* 0x100a1a98c */
    /* [x24 + 0x40] = t6; (untracked base) */  /* 0x100a1a990 */
    t7 = (uint64_t)_objc_retain(a1);  /* 0x100a1a998 */
    t8 = (uint64_t)_objc_retain(a3);  /* 0x100a1a9a0 */
    t9 = (uint64_t)_objc_retain(a2);  /* 0x100a1a9a8 */
    t10 = (uint64_t)_dispatch_async(((uint64_t)ax_frame) + 0xc1fffeb0, x24, a2);  /* 0x100a1a9b4 */
    /* ldr x0, [x24 + 0x40] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9bc */
    /* ldr x0, [x24 + 0x38] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9c4 */
    /* ldr x0, [x24 + 0x48] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9cc */
    /* ldr x0, [x24 + 0x30] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9d4 */
    /* ldr x0, [x24 + 0x28] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9dc */
    /* ldr x0, [x24 + 0x20] (untracked base) */
    _objc_release(x0);  /* 0x100a1a9e4 */
    _objc_release(a1);  /* 0x100a1a9ec */
    _objc_release(a3);  /* 0x100a1a9f4 */
    _objc_release(a2);  /* 0x100a1a9fc */
    return (uint64_t)0;  /* 0x100a1aa1c */
L_100a1aa20:;
    t11 = (uint64_t)_objc_retain(a2);  /* 0x100a1aa24 */
    _objc_retain(a3);  /* 0x100a1aa2c */
L_100a1aa30:;
    t12 = (uint64_t)_objc_retain(a2);  /* 0x100a1aa34 */
    _objc_retain(a3);  /* 0x100a1aa3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008921200a1a7f8);  /* runtime-computed target */  /* 0x100a1aa58 */
    return 0;  /* 0x100a1aa58 */
L_100a1aa5c:;
L_100a1aa64:;
    /* 0x100a1aa80: umull x8, w8, w11 */
    t13 = (((0xcbc2c771 >> 0xc2000000) & ~ 0x239be721) | ~ 0x8008921200a1a7f8) & (((0xcbc2c771 >> 0xc2000000) & ~ 0x239be721) | 0x8008921200a1a7f8);  /* 0x100a1aa9c */
    /* decoy store removed: slot never read */
    if ((t13 >= 0x6cdd0000)) goto L_100a1aa5c;  /* 0x100a1aac8 */
    goto L_100a1a604;  /* 0x100a1aac8 */
}

uint64_t sub_100a1aacc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100a1aacc */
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
    uint64_t t34 = 0;  /* reconstructed temporary */
    uint64_t t35 = 0;  /* reconstructed temporary */
    uint64_t t36 = 0;  /* reconstructed temporary */
    uint64_t t37 = 0;  /* reconstructed temporary */
    uint64_t t38 = 0;  /* reconstructed temporary */
    uint64_t t39 = 0;  /* reconstructed temporary */
    uint64_t t40 = 0;  /* reconstructed temporary */
    uint64_t t41 = 0;  /* reconstructed temporary */
    uint64_t t42 = 0;  /* reconstructed temporary */
    uint64_t t43 = 0;  /* reconstructed temporary */
    uint64_t t44 = 0;  /* reconstructed temporary */
    uint64_t t45 = 0;  /* reconstructed temporary */
    uint64_t t46 = 0;  /* reconstructed temporary */
    uint64_t t47 = 0;  /* reconstructed temporary */
    uint64_t t48 = 0;  /* reconstructed temporary */
    uint64_t t49 = 0;  /* reconstructed temporary */
    uint64_t t50 = 0;  /* reconstructed temporary */
    uint64_t t51 = 0;  /* reconstructed temporary */
    uint64_t t52 = 0;  /* reconstructed temporary */
    uint64_t t53 = 0;  /* reconstructed temporary */
    uint64_t t54 = 0;  /* reconstructed temporary */
    uint64_t t55 = 0;  /* reconstructed temporary */
    uint64_t t56 = 0;  /* reconstructed temporary */
    uint64_t t57 = 0;  /* reconstructed temporary */
    uint64_t t58 = 0;  /* reconstructed temporary */
    uint64_t t59 = 0;  /* reconstructed temporary */
    uint64_t t60 = 0;  /* reconstructed temporary */
    uint64_t t61 = 0;  /* reconstructed temporary */
    uint64_t t62 = 0;  /* reconstructed temporary */
    uint64_t t63 = 0;  /* reconstructed temporary */
    uint64_t t64 = 0;  /* reconstructed temporary */
    uint64_t t65 = 0;  /* reconstructed temporary */
    uint64_t t66 = 0;  /* reconstructed temporary */
    uint64_t t67 = 0;  /* reconstructed temporary */
    uint64_t t68 = 0;  /* reconstructed temporary */
    uint64_t t69 = 0;  /* reconstructed temporary */
    uint64_t t70 = 0;  /* reconstructed temporary */
    uint64_t t71 = 0;  /* reconstructed temporary */
    uint64_t t72 = 0;  /* reconstructed temporary */
    uint64_t t73 = 0;  /* reconstructed temporary */
    uint64_t t74 = 0;  /* reconstructed temporary */
    uint64_t t75 = 0;  /* reconstructed temporary */
    uint64_t t76 = 0;  /* reconstructed temporary */
    uint64_t t77 = 0;  /* reconstructed temporary */
    uint64_t t78 = 0;  /* reconstructed temporary */
    uint64_t t79 = 0;  /* reconstructed temporary */
    uint64_t t80 = 0;  /* reconstructed temporary */
    uint64_t t81 = 0;  /* reconstructed temporary */
    uint64_t t82 = 0;  /* reconstructed temporary */
    uint64_t t83 = 0;  /* reconstructed temporary */
    uint64_t t84 = 0;  /* reconstructed temporary */
    uint64_t t85 = 0;  /* reconstructed temporary */
    uint64_t t86 = 0;  /* reconstructed temporary */
    uint64_t t87 = 0;  /* reconstructed temporary */
    uint64_t v8_124 = 0;  /* reconstructed temporary */
    uint64_t v8_1a8 = 0;  /* reconstructed temporary */
    uint64_t v8_244 = 0;  /* reconstructed temporary */
    uint64_t v9_1f4 = 0;  /* reconstructed temporary */
    uint64_t v10_3ac = 0;  /* reconstructed temporary */
    uint64_t v10_3d8 = 0;  /* reconstructed temporary */
    uint64_t v10_98 = 0;  /* reconstructed temporary */
    uint64_t v11_3a0 = 0;  /* reconstructed temporary */
    uint64_t v26_258 = 0;  /* reconstructed temporary */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x660];
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1590) = 0x101d077e8;  /* 0x100a1ab04 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1580) = 0x101d077f8;  /* 0x100a1ab80 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1570) = 0x101c73840;  /* 0x100a1ab84 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1560) = 0x101d07808;  /* 0x100a1ab98 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1550) = 0x101d07818;  /* 0x100a1aba4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1540) = 0x101c73840;  /* 0x100a1aba8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1530) = 0x101d07828;  /* 0x100a1abbc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1520) = 0x101d07838;  /* 0x100a1abc8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1510) = 0x101d07848;  /* 0x100a1abd4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1500) = 0x101d07858;  /* 0x100a1abe0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14f0) = 0x101d07868;  /* 0x100a1abec */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14e0) = 0x101c73840;  /* 0x100a1abf0 */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x4857;  /* 0x100a1abf8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14d0) = 0x101d07878;  /* 0x100a1ac04 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14c0) = 0x101d07888;  /* 0x100a1ac10 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14b0) = 0x101c73840;  /* 0x100a1ac14 */
    *(uint64_t *)((sp - 0x1) + 0x156c) = 0x4936;  /* 0x100a1ac1c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14a0) = 0x101d07898;  /* 0x100a1ac28 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1490) = 0x101d078a8;  /* 0x100a1ac34 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1480) = 0x101c73840;  /* 0x100a1ac38 */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x485d;  /* 0x100a1ac40 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1470) = 0x101c73840;  /* 0x100a1ac4c */
    *(uint64_t *)((sp - 0x1) + 0x152c) = 0x485e;  /* 0x100a1ac5c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1460) = 0x101d078b8;  /* 0x100a1ac68 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1450) = 0x101d078c8;  /* 0x100a1ac74 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1440) = 0x101d078d8;  /* 0x100a1ac80 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1430) = 0x101c73840;  /* 0x100a1ac8c */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x4862;  /* 0x100a1ac94 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1420) = 0x101d078e8;  /* 0x100a1aca0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1410) = 0x101d078f8;  /* 0x100a1acb4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1400) = 0x101c73840;  /* 0x100a1acb8 */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x4865;  /* 0x100a1acc8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13f0) = 0x101d07908;  /* 0x100a1accc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13e0) = 0x101d07918;  /* 0x100a1acd8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13d0) = 0x101c73840;  /* 0x100a1acdc */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x4869;  /* 0x100a1ace4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13c0) = 0x101d07928;  /* 0x100a1acf8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13b0) = 0x101d07938;  /* 0x100a1acfc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13a0) = 0x101c73840;  /* 0x100a1ad00 */
    *(uint64_t *)((sp - 0x1) + 0x145c) = 0x4936;  /* 0x100a1ad04 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1390) = 0x101c73840;  /* 0x100a1ad08 */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x486d;  /* 0x100a1ad10 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1380) = 0x101c73840;  /* 0x100a1ad14 */
    *(uint64_t *)((sp - 0x1) + 0x143c) = 0x4967;  /* 0x100a1ad1c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1370) = 0x101d07948;  /* 0x100a1ad28 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1360) = 0x101d07958;  /* 0x100a1ad34 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1350) = 0x101d07968;  /* 0x100a1ad40 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1340) = 0x101d07978;  /* 0x100a1ad4c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1330) = 0x101d07988;  /* 0x100a1ad58 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1320) = 0x101c73840;  /* 0x100a1ad5c */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = 0x4874;  /* 0x100a1ad64 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1310) = 0x101d07998;  /* 0x100a1ad70 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1300) = 0x101d079a8;  /* 0x100a1ad7c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12f0) = 0x101d079b8;  /* 0x100a1ad88 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12e0) = 0x101d079c8;  /* 0x100a1ad94 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12d0) = 0x101d079d8;  /* 0x100a1ada0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12c0) = 0x101c73840;  /* 0x100a1ada4 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x487a;  /* 0x100a1adac */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12b0) = 0x101d079e8;  /* 0x100a1adb8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12a0) = 0x101d079f8;  /* 0x100a1adc4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1290) = 0x101c73840;  /* 0x100a1adc8 */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x4936;  /* 0x100a1adcc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1280) = 0x101d07a08;  /* 0x100a1add8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1270) = 0x101d07a18;  /* 0x100a1ade4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1260) = 0x101c73840;  /* 0x100a1ade8 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x4880;  /* 0x100a1adf0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1250) = 0x101d07a28;  /* 0x100a1adfc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1240) = 0x101d07a38;  /* 0x100a1ae08 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1230) = 0x101c73840;  /* 0x100a1ae0c */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x4883;  /* 0x100a1ae14 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1220) = 0x101d07a48;  /* 0x100a1ae20 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1210) = 0x101d07a58;  /* 0x100a1ae2c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1200) = 0x101d07a68;  /* 0x100a1ae38 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11f0) = 0x101d07a78;  /* 0x100a1ae44 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11e0) = 0x101c73840;  /* 0x100a1ae48 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0x4889;  /* 0x100a1ae50 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11d0) = 0x101d07a88;  /* 0x100a1ae5c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11c0) = 0x101d07a98;  /* 0x100a1ae68 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11b0) = 0x101c73840;  /* 0x100a1ae6c */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x4936;  /* 0x100a1ae70 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11a0) = 0x101c73840;  /* 0x100a1ae74 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0x488d;  /* 0x100a1ae7c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1190) = 0x101d07aa8;  /* 0x100a1ae90 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1180) = 0x101d07ab8;  /* 0x100a1ae94 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1170) = 0x101c73840;  /* 0x100a1ae98 */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0x4967;  /* 0x100a1ae9c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1160) = 0x101d07ac8;  /* 0x100a1aea8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1150) = 0x101d07ad8;  /* 0x100a1aeb4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1140) = 0x101c73840;  /* 0x100a1aeb8 */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x4893;  /* 0x100a1aec0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1130) = 0x101c73840;  /* 0x100a1aec4 */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x4894;  /* 0x100a1aecc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1120) = 0x101d07ae8;  /* 0x100a1aed8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1110) = 0x101d07af8;  /* 0x100a1aee4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1100) = 0x101d07b08;  /* 0x100a1aef0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10f0) = 0x101d07b18;  /* 0x100a1aefc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10e0) = 0x101d07b28;  /* 0x100a1af08 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10d0) = 0x101c73840;  /* 0x100a1af0c */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0x489a;  /* 0x100a1af14 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10c0) = 0x101d07b38;  /* 0x100a1af20 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10b0) = 0x101d07b48;  /* 0x100a1af2c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10a0) = 0x101c73840;  /* 0x100a1af30 */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x489d;  /* 0x100a1af38 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1090) = 0x101d07b58;  /* 0x100a1af44 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1080) = 0x101d07b68;  /* 0x100a1af50 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1070) = 0x101d07b78;  /* 0x100a1af5c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1060) = 0x101d07b88;  /* 0x100a1af68 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1050) = 0x101c73840;  /* 0x100a1af6c */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0x48a3;  /* 0x100a1af74 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1040) = 0x101d07b98;  /* 0x100a1af80 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1030) = 0x101d07ba8;  /* 0x100a1af8c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1020) = 0x101d07bb8;  /* 0x100a1af98 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1010) = 0x101c73840;  /* 0x100a1af9c */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x48a7;  /* 0x100a1afa4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1000) = 0x101c73840;  /* 0x100a1afa8 */
    *(uint64_t *)((sp - 0x1) + 0x10bc) = 0x48a8;  /* 0x100a1afb0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xff0) = 0x101d07bc8;  /* 0x100a1afbc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfe0) = 0x101d07bd8;  /* 0x100a1afc8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfd0) = 0x101c73840;  /* 0x100a1afcc */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x4936;  /* 0x100a1afd0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfc0) = 0x101c73840;  /* 0x100a1afd4 */
    *(uint64_t *)((sp - 0x1) + 0x107c) = 0x48ac;  /* 0x100a1afdc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfb0) = 0x101c73840;  /* 0x100a1afe0 */
    *(uint64_t *)((sp - 0x1) + 0x106c) = 0x4967;  /* 0x100a1afe4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfa0) = 0x101d07be8;  /* 0x100a1aff8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf90) = 0x101d07bf8;  /* 0x100a1affc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf80) = 0x101c73840;  /* 0x100a1b000 */
    *(uint64_t *)((sp - 0x1) + 0x103c) = 0x48b0;  /* 0x100a1b010 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf70) = 0x101d07c08;  /* 0x100a1b014 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf60) = 0x101d07c18;  /* 0x100a1b020 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf50) = 0x101c73840;  /* 0x100a1b024 */
    *(uint64_t *)((sp - 0x1) + 0x100c) = 0x48b3;  /* 0x100a1b02c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf40) = 0x101d07c28;  /* 0x100a1b040 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf30) = 0x101d07c38;  /* 0x100a1b044 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf20) = 0x101d07c48;  /* 0x100a1b058 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf10) = 0x101d07c58;  /* 0x100a1b05c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf00) = 0x101d07c68;  /* 0x100a1b068 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xef0) = 0x101c73840;  /* 0x100a1b06c */
    *(uint64_t *)((sp - 0x1) + 0xfac) = 0x48b9;  /* 0x100a1b074 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xee0) = 0x101c73840;  /* 0x100a1b078 */
    *(uint64_t *)((sp - 0x1) + 0xf9c) = 0x48ba;  /* 0x100a1b088 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xed0) = 0x101d07c78;  /* 0x100a1b08c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xec0) = 0x101d07c88;  /* 0x100a1b0a0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xeb0) = 0x101d07c98;  /* 0x100a1b0a4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xea0) = 0x101d07ca8;  /* 0x100a1b0b0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe90) = 0x101c73840;  /* 0x100a1b0b4 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = 0x48c0;  /* 0x100a1b0bc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe80) = 0x101d07cb8;  /* 0x100a1b0d0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe70) = 0x101d07cc8;  /* 0x100a1b0d4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe60) = 0x101c73840;  /* 0x100a1b0d8 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x4936;  /* 0x100a1b0dc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe50) = 0x101c73840;  /* 0x100a1b0e0 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0x48c4;  /* 0x100a1b0e8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe40) = 0x101c73840;  /* 0x100a1b0ec */
    *(uint64_t *)((sp - 0x1) + 0xefc) = 0x4967;  /* 0x100a1b0f0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe30) = 0x101d07cd8;  /* 0x100a1b0fc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe20) = 0x101d07ce8;  /* 0x100a1b108 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe10) = 0x101c73840;  /* 0x100a1b10c */
    *(uint64_t *)((sp - 0x1) + 0xecc) = 0x48c8;  /* 0x100a1b114 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe00) = 0x101c73840;  /* 0x100a1b118 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x48c9;  /* 0x100a1b120 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xdf0) = 0x101d07cf8;  /* 0x100a1b12c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xde0) = 0x101d07d08;  /* 0x100a1b138 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xdd0) = 0x101d07d18;  /* 0x100a1b144 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xdc0) = 0x101d07d28;  /* 0x100a1b150 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xdb0) = 0x101c73840;  /* 0x100a1b154 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0x48cf;  /* 0x100a1b15c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xda0) = 0x101c73840;  /* 0x100a1b160 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x48d0;  /* 0x100a1b168 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd90) = 0x101d07d38;  /* 0x100a1b174 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd80) = 0x101d07d48;  /* 0x100a1b180 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd70) = 0x101d07d58;  /* 0x100a1b18c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd60) = 0x101d07d68;  /* 0x100a1b198 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd50) = 0x101d07d78;  /* 0x100a1b1a4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd40) = 0x101c73840;  /* 0x100a1b1a8 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x48d7;  /* 0x100a1b1b0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd30) = 0x101d07d88;  /* 0x100a1b1bc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd20) = 0x101d07d98;  /* 0x100a1b1c8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd10) = 0x101c73840;  /* 0x100a1b1cc */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x4967;  /* 0x100a1b1d8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd00) = 0x101d07da8;  /* 0x100a1b1dc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xcf0) = 0x101d07db8;  /* 0x100a1b1e8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xce0) = 0x101c73840;  /* 0x100a1b1ec */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x48dd;  /* 0x100a1b1f4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xcd0) = 0x101d07dc8;  /* 0x100a1b208 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xcc0) = 0x101d07dd8;  /* 0x100a1b20c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xcb0) = 0x101c73840;  /* 0x100a1b210 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x48e1;  /* 0x100a1b220 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xca0) = 0x101d07de8;  /* 0x100a1b224 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc90) = 0x101d07df8;  /* 0x100a1b230 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc80) = 0x101c73840;  /* 0x100a1b234 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x48e4;  /* 0x100a1b23c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc70) = 0x101d07e08;  /* 0x100a1b250 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc60) = 0x101d07e18;  /* 0x100a1b254 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc50) = 0x101d07e28;  /* 0x100a1b268 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc40) = 0x101d07e38;  /* 0x100a1b26c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc30) = 0x101c73840;  /* 0x100a1b270 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x48ea;  /* 0x100a1b280 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc20) = 0x101d07e48;  /* 0x100a1b284 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc10) = 0x101d07e58;  /* 0x100a1b290 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc00) = 0x101c73840;  /* 0x100a1b294 */
    *(uint64_t *)((sp - 0x1) + 0xcbc) = 0x48ed;  /* 0x100a1b29c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbf0) = 0x101d07e68;  /* 0x100a1b2b0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbe0) = 0x101d07e78;  /* 0x100a1b2b4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbd0) = 0x101d07e88;  /* 0x100a1b2c8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbc0) = 0x101d07e98;  /* 0x100a1b2cc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbb0) = 0x101c73840;  /* 0x100a1b2d0 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x48f3;  /* 0x100a1b2e0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xba0) = 0x101d07ea8;  /* 0x100a1b2e4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb90) = 0x101d07eb8;  /* 0x100a1b2f8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb80) = 0x101d07ec8;  /* 0x100a1b2fc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb70) = 0x101d07ed8;  /* 0x100a1b308 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb60) = 0x101c73840;  /* 0x100a1b30c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x48f9;  /* 0x100a1b314 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb50) = 0x101d07ee8;  /* 0x100a1b328 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb40) = 0x101d07ef8;  /* 0x100a1b32c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb30) = 0x101d07f08;  /* 0x100a1b340 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb20) = 0x101d07f18;  /* 0x100a1b344 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb10) = 0x101c73840;  /* 0x100a1b348 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = 0x48ff;  /* 0x100a1b358 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb00) = 0x101d07f28;  /* 0x100a1b35c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xaf0) = 0x101d07f38;  /* 0x100a1b368 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xae0) = 0x101c73840;  /* 0x100a1b36c */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x4902;  /* 0x100a1b374 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xad0) = 0x101d07f48;  /* 0x100a1b388 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xac0) = 0x101d07f58;  /* 0x100a1b38c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xab0) = 0x101d07f68;  /* 0x100a1b3a0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xaa0) = 0x101d07f78;  /* 0x100a1b3a4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa90) = 0x101d07f88;  /* 0x100a1b3b0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa80) = 0x101c73840;  /* 0x100a1b3b4 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x4908;  /* 0x100a1b3bc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa70) = 0x101d07f98;  /* 0x100a1b3d0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa60) = 0x101d07fa8;  /* 0x100a1b3d4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa50) = 0x101d07fb8;  /* 0x100a1b3e8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa40) = 0x101d07fc8;  /* 0x100a1b3ec */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa30) = 0x101c73840;  /* 0x100a1b3f0 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x490e;  /* 0x100a1b400 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa20) = 0x101d07fd8;  /* 0x100a1b404 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa10) = 0x101d07fe8;  /* 0x100a1b410 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa00) = 0x101c73840;  /* 0x100a1b414 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x4911;  /* 0x100a1b41c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9f0) = 0x101d07ff8;  /* 0x100a1b430 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9e0) = 0x101d08008;  /* 0x100a1b434 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9d0) = 0x101c73840;  /* 0x100a1b438 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8c0) = 0x101d080c8;  /* 0x100a1b444 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8b0) = 0x101d080d8;  /* 0x100a1b450 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8a0) = 0x101c73840;  /* 0x100a1b454 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x492a;  /* 0x100a1b45c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x940) = 0x101c73840;  /* 0x100a1b460 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x4924;  /* 0x100a1b468 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8d0) = 0x101c73840;  /* 0x100a1b46c */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x4927;  /* 0x100a1b474 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8f0) = 0x101d080a8;  /* 0x100a1b480 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8e0) = 0x101d080b8;  /* 0x100a1b48c */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x4920;  /* 0x100a1b494 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x910) = 0x101d08098;  /* 0x100a1b4a0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x900) = 0x101c73840;  /* 0x100a1b4a4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x930) = 0x101d08078;  /* 0x100a1b4b0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x920) = 0x101d08088;  /* 0x100a1b4bc */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x4919;  /* 0x100a1b4c8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x950) = 0x101c73840;  /* 0x100a1b4cc */
    *(uint64_t *)((sp - 0x1) + 0xa0c) = 0x491f;  /* 0x100a1b4d4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x970) = 0x101d08058;  /* 0x100a1b4e0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x960) = 0x101d08068;  /* 0x100a1b4ec */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x990) = 0x101d08038;  /* 0x100a1b4f8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x980) = 0x101d08048;  /* 0x100a1b504 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9b0) = 0x101d08028;  /* 0x100a1b518 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9a0) = 0x101c73840;  /* 0x100a1b51c */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x4915;  /* 0x100a1b520 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9c0) = 0x101d08018;  /* 0x100a1b524 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x890) = 0x101d080e8;  /* 0x100a1b538 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x880) = 0x101d080f8;  /* 0x100a1b53c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x870) = 0x101c73840;  /* 0x100a1b540 */
    *(uint64_t *)((sp - 0x1) + 0x92c) = 0x492d;  /* 0x100a1b550 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x860) = 0x101d08108;  /* 0x100a1b554 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x850) = 0x101d08118;  /* 0x100a1b560 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x840) = 0x101c73840;  /* 0x100a1b564 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x4930;  /* 0x100a1b56c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x830) = 0x101d08128;  /* 0x100a1b580 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x820) = 0x101d08138;  /* 0x100a1b584 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x810) = 0x101c73840;  /* 0x100a1b588 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x4933;  /* 0x100a1b598 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x800) = 0x101d08148;  /* 0x100a1b59c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7f0) = 0x101d08158;  /* 0x100a1b5a8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7e0) = 0x101c73840;  /* 0x100a1b5ac */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x4936;  /* 0x100a1b5b0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7d0) = 0x101c73840;  /* 0x100a1b5b4 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x4937;  /* 0x100a1b5bc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7c0) = 0x101c73840;  /* 0x100a1b5c0 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x4939;  /* 0x100a1b5c8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7b0) = 0x101d08168;  /* 0x100a1b5d4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7a0) = 0x101d08178;  /* 0x100a1b5e0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x790) = 0x101c73840;  /* 0x100a1b5e4 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x4964;  /* 0x100a1b5ec */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x780) = 0x101c73840;  /* 0x100a1b5f0 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x493d;  /* 0x100a1b5f8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x770) = 0x101d08188;  /* 0x100a1b604 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x760) = 0x101d08198;  /* 0x100a1b610 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x750) = 0x101c73840;  /* 0x100a1b614 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0x4961;  /* 0x100a1b61c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x740) = 0x101c73840;  /* 0x100a1b620 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x4941;  /* 0x100a1b628 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x730) = 0x101d081a8;  /* 0x100a1b634 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x720) = 0x101d081b8;  /* 0x100a1b640 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x710) = 0x101c73840;  /* 0x100a1b644 */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x4960;  /* 0x100a1b64c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x700) = 0x101c73840;  /* 0x100a1b650 */
    *(uint64_t *)((sp - 0x1) + 0x7bc) = 0x4945;  /* 0x100a1b658 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6f0) = 0x101c73840;  /* 0x100a1b65c */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x495d;  /* 0x100a1b664 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6e0) = 0x101c73840;  /* 0x100a1b668 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = 0x4947;  /* 0x100a1b670 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6d0) = 0x101c73840;  /* 0x100a1b674 */
    *(uint64_t *)((sp - 0x1) + 0x78c) = 0x4954;  /* 0x100a1b67c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6c0) = 0x101c73840;  /* 0x100a1b680 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x4949;  /* 0x100a1b688 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6b0) = 0x101d081c8;  /* 0x100a1b694 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6a0) = 0x101d081d8;  /* 0x100a1b6a0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x690) = 0x101c73840;  /* 0x100a1b6a4 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x4951;  /* 0x100a1b6ac */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x680) = 0x101c73840;  /* 0x100a1b6b0 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x494d;  /* 0x100a1b6b8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x670) = 0x101d081e8;  /* 0x100a1b6c4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x660) = 0x101d081f8;  /* 0x100a1b6d0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x650) = 0x101c73840;  /* 0x100a1b6d4 */
    *(uint64_t *)((sp - 0x1) + 0x70c) = 0x4950;  /* 0x100a1b6dc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x640) = 0x101c73840;  /* 0x100a1b6e0 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0x4951;  /* 0x100a1b6e4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x630) = 0x101d08208;  /* 0x100a1b6f0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x620) = 0x101d08218;  /* 0x100a1b6fc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x610) = 0x101c73840;  /* 0x100a1b700 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x4954;  /* 0x100a1b704 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x600) = 0x101d08228;  /* 0x100a1b718 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5f0) = 0x101d08238;  /* 0x100a1b71c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5e0) = 0x101d08248;  /* 0x100a1b730 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5d0) = 0x101d08258;  /* 0x100a1b734 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5c0) = 0x101d08268;  /* 0x100a1b740 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5b0) = 0x101c73840;  /* 0x100a1b744 */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x495a;  /* 0x100a1b74c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5a0) = 0x101d08278;  /* 0x100a1b760 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x590) = 0x101d08288;  /* 0x100a1b764 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x580) = 0x101c73840;  /* 0x100a1b768 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x495d;  /* 0x100a1b76c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x570) = 0x101d08298;  /* 0x100a1b778 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x560) = 0x101d082a8;  /* 0x100a1b784 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x550) = 0x101c73840;  /* 0x100a1b788 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x4960;  /* 0x100a1b78c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x540) = 0x101c73840;  /* 0x100a1b790 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x4961;  /* 0x100a1b794 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x530) = 0x101d082b8;  /* 0x100a1b7a8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x520) = 0x101d082c8;  /* 0x100a1b7ac */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x510) = 0x101c73840;  /* 0x100a1b7b0 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x4964;  /* 0x100a1b7b4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x500) = 0x101d082d8;  /* 0x100a1b7c0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4f0) = 0x101d082e8;  /* 0x100a1b7cc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4e0) = 0x101c73840;  /* 0x100a1b7d0 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x4967;  /* 0x100a1b7d4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0) = 0x101d082f8;  /* 0x100a1b7e0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4c0) = 0x101d08308;  /* 0x100a1b7ec */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4b0) = 0x101c73840;  /* 0x100a1b7f0 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x484c;  /* 0x100a1b7f8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4a0) = 0x101c73840;  /* 0x100a1b7fc */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x484f;  /* 0x100a1b804 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x490) = 0x101c73840;  /* 0x100a1b808 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x4852;  /* 0x100a1b810 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x480) = 0x101c73840;  /* 0x100a1b814 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x4855;  /* 0x100a1b81c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x470) = 0x101c73840;  /* 0x100a1b820 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x4858;  /* 0x100a1b828 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x460) = 0x101c73840;  /* 0x100a1b82c */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x485b;  /* 0x100a1b834 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x450) = 0x101c73840;  /* 0x100a1b838 */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x4860;  /* 0x100a1b840 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x440) = 0x101c73840;  /* 0x100a1b844 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x4863;  /* 0x100a1b84c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x430) = 0x101c73840;  /* 0x100a1b850 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x4866;  /* 0x100a1b858 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x420) = 0x101c73840;  /* 0x100a1b85c */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x486a;  /* 0x100a1b864 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x410) = 0x101c73840;  /* 0x100a1b868 */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x486f;  /* 0x100a1b870 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x400) = 0x101c73840;  /* 0x100a1b874 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x4872;  /* 0x100a1b87c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x3f0) = 0x101c73840;  /* 0x100a1b880 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x4875;  /* 0x100a1b888 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x3e0) = 0x101c73840;  /* 0x100a1b88c */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x4878;  /* 0x100a1b894 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x3d0) = 0x101c73840;  /* 0x100a1b898 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x487b;  /* 0x100a1b8a0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x3c0) = 0x101c73840;  /* 0x100a1b8a4 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x487e;  /* 0x100a1b8ac */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x3b0) = 0x101c73840;  /* 0x100a1b8b0 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x4881;  /* 0x100a1b8b8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x3a0) = 0x101c73840;  /* 0x100a1b8bc */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x4884;  /* 0x100a1b8c4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x390) = 0x101c73840;  /* 0x100a1b8c8 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x4887;  /* 0x100a1b8d0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x380) = 0x101c73840;  /* 0x100a1b8d4 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x488a;  /* 0x100a1b8dc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x370) = 0x101c73840;  /* 0x100a1b8e0 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x488e;  /* 0x100a1b8e8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x360) = 0x101c73840;  /* 0x100a1b8ec */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x4891;  /* 0x100a1b8f4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x350) = 0x101c73840;  /* 0x100a1b8f8 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x4895;  /* 0x100a1b900 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x340) = 0x101c73840;  /* 0x100a1b904 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x4898;  /* 0x100a1b90c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x330) = 0x101c73840;  /* 0x100a1b910 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x489b;  /* 0x100a1b918 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x320) = 0x101c73840;  /* 0x100a1b91c */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x489e;  /* 0x100a1b924 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x310) = 0x101c73840;  /* 0x100a1b928 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x48a1;  /* 0x100a1b930 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x300) = 0x101c73840;  /* 0x100a1b934 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x48a5;  /* 0x100a1b93c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x2f0) = 0x101c73840;  /* 0x100a1b940 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x48a9;  /* 0x100a1b948 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x2e0) = 0x101c73840;  /* 0x100a1b94c */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x48ae;  /* 0x100a1b954 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x2d0) = 0x101c73840;  /* 0x100a1b958 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x48b1;  /* 0x100a1b960 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x2c0) = 0x101c73840;  /* 0x100a1b964 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x48b4;  /* 0x100a1b96c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x2b0) = 0x101c73840;  /* 0x100a1b970 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x48b7;  /* 0x100a1b978 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x2a0) = 0x101c73840;  /* 0x100a1b97c */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x48bb;  /* 0x100a1b984 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x290) = 0x101c73840;  /* 0x100a1b988 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x48be;  /* 0x100a1b990 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x280) = 0x101c73840;  /* 0x100a1b994 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x48c1;  /* 0x100a1b99c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x270) = 0x101c73840;  /* 0x100a1b9a0 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x48c6;  /* 0x100a1b9a8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x260) = 0x101c73840;  /* 0x100a1b9ac */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x48ca;  /* 0x100a1b9b4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x250) = 0x101c73840;  /* 0x100a1b9b8 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x48cd;  /* 0x100a1b9c0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x240) = 0x101c73840;  /* 0x100a1b9c4 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x48d1;  /* 0x100a1b9cc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x230) = 0x101c73840;  /* 0x100a1b9d0 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x48d4;  /* 0x100a1b9d8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x220) = 0x101c73840;  /* 0x100a1b9dc */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x48d8;  /* 0x100a1b9e4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x210) = 0x101c73840;  /* 0x100a1b9e8 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x48db;  /* 0x100a1b9f0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x200) = 0x101c73840;  /* 0x100a1b9f4 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x48df;  /* 0x100a1b9fc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1f0) = 0x101c73840;  /* 0x100a1ba00 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x48e2;  /* 0x100a1ba08 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1e0) = 0x101c73840;  /* 0x100a1ba0c */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x48e5;  /* 0x100a1ba14 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1d0) = 0x101c73840;  /* 0x100a1ba18 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x48e8;  /* 0x100a1ba20 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1c0) = 0x101c73840;  /* 0x100a1ba24 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x48eb;  /* 0x100a1ba2c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1b0) = 0x101c73840;  /* 0x100a1ba30 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x48ee;  /* 0x100a1ba38 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1a0) = 0x101c73840;  /* 0x100a1ba3c */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x48f1;  /* 0x100a1ba44 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x190) = 0x101c73840;  /* 0x100a1ba48 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x48f4;  /* 0x100a1ba50 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x180) = 0x101c73840;  /* 0x100a1ba54 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x48f7;  /* 0x100a1ba5c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x170) = 0x101c73840;  /* 0x100a1ba60 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x48fa;  /* 0x100a1ba68 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x160) = 0x101c73840;  /* 0x100a1ba6c */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x48fd;  /* 0x100a1ba74 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x150) = 0x101c73840;  /* 0x100a1ba78 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x4900;  /* 0x100a1ba80 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x140) = 0x101c73840;  /* 0x100a1ba84 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x4903;  /* 0x100a1ba8c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x130) = 0x101c73840;  /* 0x100a1ba90 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x4906;  /* 0x100a1ba98 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x120) = 0x101c73840;  /* 0x100a1ba9c */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x4909;  /* 0x100a1baa4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x110) = 0x101c73840;  /* 0x100a1baa8 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x490c;  /* 0x100a1bab0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x100) = 0x101c73840;  /* 0x100a1bab4 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x490f;  /* 0x100a1babc */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf0) = 0x101c73840;  /* 0x100a1bac0 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x4912;  /* 0x100a1bac8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe0) = 0x101c73840;  /* 0x100a1bacc */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x4917;  /* 0x100a1bad4 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd0) = 0x101c73840;  /* 0x100a1bad8 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x491a;  /* 0x100a1bae0 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc0) = 0x101c73840;  /* 0x100a1bae4 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x491d;  /* 0x100a1baec */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb0) = 0x101c73840;  /* 0x100a1baf0 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x4921;  /* 0x100a1baf8 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa0) = 0x101c73840;  /* 0x100a1bafc */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x4925;  /* 0x100a1bb04 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x90) = 0x101c73840;  /* 0x100a1bb08 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x4928;  /* 0x100a1bb10 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x80) = 0x101c73840;  /* 0x100a1bb14 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x492b;  /* 0x100a1bb1c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x70) = 0x101c73840;  /* 0x100a1bb20 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x492e;  /* 0x100a1bb28 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x60) = 0x101c73840;  /* 0x100a1bb2c */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x4931;  /* 0x100a1bb34 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x50) = 0x101c73840;  /* 0x100a1bb38 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x4934;  /* 0x100a1bb40 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x40) = 0x101c73840;  /* 0x100a1bb44 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x493a;  /* 0x100a1bb4c */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x30) = 0x101c73840;  /* 0x100a1bb50 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x493e;  /* 0x100a1bb58 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x20) = 0x101c73840;  /* 0x100a1bb5c */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x4942;  /* 0x100a1bb64 */
    *(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10) = 0x101c73840;  /* 0x100a1bb68 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x494a;  /* 0x100a1bb70 */
    *(uint64_t *)((sp - 0x1) + 0xc0) = 0x101c73840;  /* 0x100a1bb74 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x494e;  /* 0x100a1bb7c */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101c73840;  /* 0x100a1bb80 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x4952;  /* 0x100a1bb88 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101c73840;  /* 0x100a1bb8c */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x4955;  /* 0x100a1bb94 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101c73840;  /* 0x100a1bb98 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x4958;  /* 0x100a1bba0 */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101c73840;  /* 0x100a1bba4 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x495b;  /* 0x100a1bbac */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101c73840;  /* 0x100a1bbb0 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x495e;  /* 0x100a1bbb8 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101c73840;  /* 0x100a1bbbc */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x4962;  /* 0x100a1bbc4 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101c73840;  /* 0x100a1bbc8 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x4965;  /* 0x100a1bbd0 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101c73840;  /* 0x100a1bbd4 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0x4968;  /* 0x100a1bbdc */
    ax_indirect_jump(ax_dispatch(0x101d077e8, 0x1));  /* table 101d077e8, 64 entries */  /* 0x100a1bbe4 */
    return 0;  /* 0x100a1bbe4 */
L_100a1bbe8:;
    _objc_autoreleasePoolPush(a0, a1, a2);  /* 0x100a1bbe8 */
L_100a1bbec:;
    _objc_autoreleasePoolPush(0, a1, a2);  /* 0x100a1bc38 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1580)) + (0x0)));  /* runtime-computed target */  /* 0x100a1bc4c */
    return 0;  /* 0x100a1bc4c */
L_100a1bc50:;
    /* 0x100a1bc78: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1560)) + (0x1)));  /* runtime-computed target */  /* 0x100a1bccc */
    return 0;  /* 0x100a1bccc */
L_100a1bcd0:;
    t1 = sub_100a203e4(*(uint64_t *)(a0 + 0x20), a1, a2, a3, a4, a5);  /* 0x100a1bcd4 */
L_100a1bcd8:;
    t2 = sub_100a203e4(*(uint64_t *)(a0 + 0x20), a1, a2, a3, a4, a5);  /* 0x100a1bd1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1550)) + (0x0)));  /* runtime-computed target */  /* 0x100a1bd30 */
    return 0;  /* 0x100a1bd30 */
L_100a1bd34:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1530)) + (0x1)));  /* runtime-computed target */  /* 0x100a1bde0 */
    return 0;  /* 0x100a1bde0 */
L_100a1bde4:;
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x100a1bde8 */
    goto L_100a1e658;  /* 0x100a1bdec */
L_100a1bdf0:;
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x1;  /* 0x100a1bdf4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xaf0)) + 0x8));  /* runtime-computed target */  /* 0x100a1be04 */
    return 0;  /* 0x100a1be04 */
    /* 0x100a1be48: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xb5c) = 0x0;  /* 0x100a1be6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xaa0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1be7c */
    return 0;  /* 0x100a1be7c */
    t3 = (((0x72139769 / 0xeacfbb46) + 0xe6c99abb) | 0x469be514) * (((0x72139769 / 0xeacfbb46) + 0xe6c99abb) & 0x469be514) + (((0x72139769 / 0xeacfbb46) + 0xe6c99abb) & ~ 0x469be514) * (0x469be514 & ~ ((0x72139769 / 0xeacfbb46) + 0xe6c99abb));  /* 0x100a1beb4 */
    t4 = ((t3 | 0xbdef29e7) * (t3 & 0xbdef29e7) + (t3 & ~ 0xbdef29e7) * (0xbdef29e7 & ~ t3) > 0x1ec347f1 ? 1 : 0);  /* 0x100a1bedc */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = t4;  /* 0x100a1bee0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa90)) + (t4)));  /* runtime-computed target */  /* 0x100a1bef0 */
    return 0;  /* 0x100a1bef0 */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x0;  /* 0x100a1bf54 */
    *(uint64_t *)((sp - 0x1) + 0xb1c) = 0x0;  /* 0x100a1bf98 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa60)) + (0x0)));  /* runtime-computed target */  /* 0x100a1bfa8 */
    return 0;  /* 0x100a1bfa8 */
    t5 = sub_100a136f4(0x9b3521c5, 0x81, a2, a3, a4, a5);  /* 0x100a1bfb4 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100a1bfbc */
    /* 0x100a1bff0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = 0x1;  /* 0x100a1c014 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x1;  /* 0x100a1c05c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa40)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c06c */
    return 0;  /* 0x100a1c06c */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x0;  /* 0x100a1c0e4 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x1;  /* 0x100a1c128 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xa10)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c138 */
    return 0;  /* 0x100a1c138 */
    goto L_100a1fdac;  /* 0x100a1c140 */
L_100a1c144:;
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x1;  /* 0x100a1c188 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xdc0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c198 */
    return 0;  /* 0x100a1c198 */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x0;  /* 0x100a1c204 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x1;  /* 0x100a1c248 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd80)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c258 */
    return 0;  /* 0x100a1c258 */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = t6;  /* 0x100a1c25c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd70)) + (t6)));  /* runtime-computed target */  /* 0x100a1c26c */
    return 0;  /* 0x100a1c26c */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = 0x0;  /* 0x100a1c2e4 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x0;  /* 0x100a1c344 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd50)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c354 */
    return 0;  /* 0x100a1c354 */
    t7 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1c36c */
    goto L_100a1db68;  /* 0x100a1c370 */
L_100a1c374:;
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0x1;  /* 0x100a1c3f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd00)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c400 */
    return 0;  /* 0x100a1c400 */
    /* 0x100a1c434: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x1;  /* 0x100a1c460 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xcf0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c470 */
    return 0;  /* 0x100a1c470 */
    t8 = sub_100a136f4(t6 + 0x6f2e, 0x81, 0x0, 0x0, a4, a5);  /* 0x100a1c480 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x100a1c488 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x1;  /* 0x100a1c4f0 */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x0;  /* 0x100a1c554 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xcc0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c564 */
    return 0;  /* 0x100a1c564 */
    /* 0x100a1c59c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = 0x1;  /* 0x100a1c5c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xca0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c5d0 */
    return 0;  /* 0x100a1c5d0 */
L_100a1c5d4:;
    *(uint64_t *)((sp - 0x1) + 0x13ac) = t9;  /* 0x100a1c5d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12f0)) + (t9)));  /* runtime-computed target */  /* 0x100a1c5e4 */
    return 0;  /* 0x100a1c5e4 */
L_100a1c5e8:;
    *(uint64_t *)((sp - 0x1) + 0x133c) = 0x1;  /* 0x100a1c670 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1280)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c680 */
    return 0;  /* 0x100a1c680 */
L_100a1c684:;
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0x0;  /* 0x100a1c6a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12e0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c6b8 */
    return 0;  /* 0x100a1c6b8 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0;  /* 0x100a1c6d4 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x0;  /* 0x100a1c728 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x980)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c738 */
    return 0;  /* 0x100a1c738 */
    t10 = sub_100990ae0(t9, *(uint64_t *)((sp - 0x1) + 0x10), t6, 0x0, a4, a5);  /* 0x100a1c748 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x0;  /* 0x100a1c7a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x970)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c7b4 */
    return 0;  /* 0x100a1c7b4 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0x1;  /* 0x100a1c824 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x670)) + (0x1)));  /* runtime-computed target */  /* 0x100a1c834 */
    return 0;  /* 0x100a1c834 */
L_100a1c838:;
    *(uint64_t *)((sp - 0x1) + 0x69c) = ((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0);  /* 0x100a1c844 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5e0)) + (((*(uint64_t *)((sp - 0x1) + 0x30)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1c854 */
    return 0;  /* 0x100a1c854 */
L_100a1c858:;
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x0;  /* 0x100a1c8cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5d0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c8dc */
    return 0;  /* 0x100a1c8dc */
    t11 = sub_100a29d0c(*(uint64_t *)(t9 + 0x38), *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x0, a4, a5);  /* 0x100a1c8ec */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x100a1c8f4 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1;  /* 0x100a1c974 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x0;  /* 0x100a1c9c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xde0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1c9d8 */
    return 0;  /* 0x100a1c9d8 */
    t13 = sub_100a3103c(t12, *(uint64_t *)((sp - 0x1) + 0x10), 0x0, 0x0, a4, a5);  /* 0x100a1c9e0 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = ((((0x5d10ff3d / 0x47e55c63) + 0x505de5ea) & 0x1c01a86b) > 0x453efb25 ? 1 : 0);  /* 0x100a1ca30 */
    t14 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xdd0)) + (((((0x5d10ff3d / 0x47e55c63) + 0x505de5ea) & 0x1c01a86b) > 0x453efb25 ? 1 : 0)));  /* 0x100a1ca38 */
    ax_indirect_jump(t14);  /* runtime-computed target */  /* 0x100a1ca40 */
    return 0;  /* 0x100a1ca40 */
    *(uint64_t *)((sp - 0x1) + 0xdec) = 0;  /* 0x100a1ca58 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x0;  /* 0x100a1caa0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xd20)) + (0x0)));  /* runtime-computed target */  /* 0x100a1cab0 */
    return 0;  /* 0x100a1cab0 */
L_100a1cab4:;
    t15 = sub_100990ae0(0x0, -0x11559, t13, 0x0, a4, a5);  /* 0x100a1cacc */
    _objc_release(t13);  /* 0x100a1cad4 */
    /* 0x100a1cb1c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x147c) = (((((0xeb25684d / 0x26008762) + 0x95d3c2f0) ^ 0x47bc9541) >> 0x3f) < 0x1ee5a4b6 ? 1 : 0);  /* 0x100a1cb34 */
L_100a1cb48:;
    *(uint64_t *)((sp - 0x1) + 0x146c) = 0x0;  /* 0x100a1cb6c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13b0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1cb7c */
    return 0;  /* 0x100a1cb7c */
    goto L_100a1f3ac;  /* 0x100a1cb80 */
L_100a1cb84:;
    __Unwind_Resume(t13, -0x11559, t13);  /* 0x100a1cb88 */
L_100a1cb8c:;
    *(uint64_t *)((sp - 0x1) + 0x14dc) = 0x0;  /* 0x100a1cc04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1420)) + (0x0)));  /* runtime-computed target */  /* 0x100a1cc14 */
    return 0;  /* 0x100a1cc14 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x1;  /* 0x100a1cc78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9f0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1cc88 */
    return 0;  /* 0x100a1cc88 */
    *(uint64_t *)((sp - 0x1) + 0xa9c) = (((0xd32a1ccb / 0x4d6aab6e) * 0x7b4b6b06 + 0x4fd5bcc6) > 0x7d604f7b ? 1 : 0);  /* 0x100a1ccc4 */
    t16 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9e0)) + ((((0xd32a1ccb / 0x4d6aab6e) * 0x7b4b6b06 + 0x4fd5bcc6) > 0x7d604f7b ? 1 : 0)));  /* 0x100a1cccc */
    ax_indirect_jump(t16);  /* runtime-computed target */  /* 0x100a1ccd4 */
    return 0;  /* 0x100a1ccd4 */
    t17 = sub_100a136f4(0xc037daba, 0x81, t13, 0x0, a4, a5);  /* 0x100a1cce4 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x100a1ccec */
    *(uint64_t *)((sp - 0x1) + 0x28) = t18;  /* 0x100a1ccfc */
    t19 = objc_msgSend(t13, 0x0);  /* 0x100a1cd00 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x100a1cd08 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x0;  /* 0x100a1cd7c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x1;  /* 0x100a1cdc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x9b0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1cdd8 */
    return 0;  /* 0x100a1cdd8 */
    /* 0x100a1ce18: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x1;  /* 0x100a1ce30 */
    *(uint64_t *)((sp - 0x1) + 0x75c) = 0;  /* 0x100a1ce34 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x6a0)));  /* runtime-computed target */  /* 0x100a1ce44 */
    return 0;  /* 0x100a1ce44 */
    goto L_100a1ee10;  /* 0x100a1ce4c */
L_100a1ce50:;
    t21 = sub_100a21334(t13, 0x0, t18, 0x0, a4, a5);  /* 0x100a1ce54 */
L_100a1ce58:;
    /* 0x100a1ce74: umull x8, w8, w9 */
    t22 = sub_100a21334(t13, 0x0, t18, 0x0, a4, a5);  /* 0x100a1cea8 */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = 0x1;  /* 0x100a1ceac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1330)) + (0x1)));  /* runtime-computed target */  /* 0x100a1cebc */
    return 0;  /* 0x100a1cebc */
L_100a1cec0:;
    t23 = (((0x43af1a20 / 0xf3c9e10b) | 0x140086ee) | 0x6abbba44) & ~ (((0x43af1a20 / 0xf3c9e10b) | 0x140086ee) ^ 0x6abbba44) + 0xd51f92df;  /* 0x100a1cf0c */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = (t23 > 0x343be3ad ? 1 : 0);  /* 0x100a1cf20 */
L_100a1cf3c:;
    /* 0x100a1cf74: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = 0x1;  /* 0x100a1cf84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1300)) + (0x1)));  /* runtime-computed target */  /* 0x100a1cf94 */
    return 0;  /* 0x100a1cf94 */
L_100a1cf98:;
    /* 0x100a1cfb4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0x0;  /* 0x100a1cff4 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0x1;  /* 0x100a1d034 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12a0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d044 */
    return 0;  /* 0x100a1d044 */
    /* 0x100a1d074: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100a1d0bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1250)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d0cc */
    return 0;  /* 0x100a1d0cc */
    t24 = sub_100a21ec8(*(uint64_t *)(t9 + 0x30), 0x0, t18, 0x0, a4, a5);  /* 0x100a1d0d4 */
    _objc_retainAutoreleasedReturnValue(t24);  /* 0x100a1d0dc */
    /* 0x100a1d110: umull x8, w8, w9 */
    t25 = sub_100a21ec8(*(uint64_t *)(t9 + 0x30), 0x0, t18, 0x0, a4, a5);  /* 0x100a1d13c */
    _objc_retainAutoreleasedReturnValue(t25);  /* 0x100a1d144 */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = 0x1;  /* 0x100a1d148 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1240)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d158 */
    return 0;  /* 0x100a1d158 */
    *(uint64_t *)((sp - 0x1) + 0x12dc) = 0x0;  /* 0x100a1d1b4 */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = 0x0;  /* 0x100a1d20c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1210)) + (0x0)));  /* runtime-computed target */  /* 0x100a1d21c */
    return 0;  /* 0x100a1d21c */
    t26 = sub_100990ae0(0x1, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1d234 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = 0x1;  /* 0x100a1d294 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1200)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d2a4 */
    return 0;  /* 0x100a1d2a4 */
    _objc_release(0);  /* 0x100a1d2ac */
    t27 = (((0xdbf5702b & ~ (0x4db73e3a / 0xd6b18093)) | ((0x4db73e3a / 0xd6b18093) & ~ 0xdbf5702b) ^ 0x3b33a1c4) + 0x98d07819) | 0xceb67320;  /* 0x100a1d2f4 */
    _objc_release(0);  /* 0x100a1d30c */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = (t27 > 0xcd2f23b2 ? 1 : 0);  /* 0x100a1d310 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11f0)) + ((t27 > 0xcd2f23b2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1d320 */
    return 0;  /* 0x100a1d320 */
    *(uint64_t *)((sp - 0x1) + 0x128c) = 0;  /* 0x100a1d324 */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0;  /* 0x100a1d328 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x11c0)));  /* runtime-computed target */  /* 0x100a1d338 */
    return 0;  /* 0x100a1d338 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x0;  /* 0x100a1d3d0 */
    *(uint64_t *)((sp - 0x1) + 0x123c) = 0x0;  /* 0x100a1d420 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1180)) + (0x0)));  /* runtime-computed target */  /* 0x100a1d430 */
    return 0;  /* 0x100a1d430 */
L_100a1d434:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1500)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d4a8 */
    return 0;  /* 0x100a1d4a8 */
L_100a1d4ac:;
    t28 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1d4c0 */
L_100a1d4c4:;
    /* 0x100a1d4e0: umull x8, w8, w9 */
    t29 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1d524 */
    *(uint64_t *)((sp - 0x1) + 0x15ac) = 0x1;  /* 0x100a1d528 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14f0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d538 */
    return 0;  /* 0x100a1d538 */
L_100a1d53c:;
    /* 0x100a1d574: umull x9, w9, w10 */
    t30 = (((((0xc9aec46f / 0xa5509bc2) & 0x9b2c0ed5) + ((0xc9aec46f / 0xa5509bc2) | 0x9b2c0ed5) >> 0x3e) + 0xdc30c3bd) < 0x5c62a565 ? 1 : 0);  /* 0x100a1d594 */
    *(uint64_t *)((sp - 0x1) + 0x158c) = t30;  /* 0x100a1d59c */
L_100a1d5bc:;
    t31 = ((((0xe2be6842 & ~ (0x61420fc9 / 0xf21b770b)) | ((0x61420fc9 / 0xf21b770b) & ~ 0xe2be6842) ^ 0xc336b5fb) + 0x33e567e3) > 0xd10dede5 ? 1 : 0);  /* 0x100a1d5e0 */
    *(uint64_t *)((sp - 0x1) + 0x157c) = t31;  /* 0x100a1d5e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14c0)) + (t31)));  /* runtime-computed target */  /* 0x100a1d5f4 */
    return 0;  /* 0x100a1d5f4 */
L_100a1d5f8:;
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_100a1d628:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x100a1d628 */
    }
    { /* branch to 0x1018dad64 outside this function */ }  /* 0x100a1d62c */
L_100a1d630:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x13fc) = 0x1;  /* 0x100a1d69c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1340)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d6ac */
    return 0;  /* 0x100a1d6ac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfdc) = 0;  /* 0x100a1d6b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf20)) + (0)));  /* runtime-computed target */  /* 0x100a1d6c8 */
    return 0;  /* 0x100a1d6c8 */
    /* 0x100a1d6f4: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfcc) = 0x1;  /* 0x100a1d70c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf10)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d71c */
    return 0;  /* 0x100a1d71c */
    t32 = sub_100a136f4(0x1018e6867, 0x91, 0x0, 0x0, a4, a5);  /* 0x100a1d72c */
    _objc_retainAutoreleasedReturnValue(t32);  /* 0x100a1d734 */
    t33 = sub_100a136f4(0x1018e6867, 0x91, 0x0, 0x0, a4, a5);  /* 0x100a1d778 */
    _objc_retainAutoreleasedReturnValue(t33);  /* 0x100a1d780 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfbc) = (((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd) != 0x5d01cbe6 ? 1 : 0);  /* 0x100a1d784 */
    t34 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf00)) + ((((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd) != 0x5d01cbe6 ? 1 : 0)));  /* 0x100a1d78c */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x100a1d794 */
    return 0;  /* 0x100a1d794 */
    t35 = (((0x99ae23d / 0x1532308f) + 0xceb9dc2c) + 0xa2afdb2e) + (((0x99ae23d / 0x1532308f) + 0xceb9dc2c) & 0xa2afdb2e + 0x310d1dde);  /* 0x100a1d800 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf8c) = (t35 < 0xb45cc75f ? 1 : 0);  /* 0x100a1d814 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf7c) = 0x0;  /* 0x100a1d868 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xec0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1d878 */
    return 0;  /* 0x100a1d878 */
    t36 = sub_100990ae0(0x1, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1d890 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf6c) = 0x1;  /* 0x100a1d8ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xeb0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1d8fc */
    return 0;  /* 0x100a1d8fc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xeec) = ((((0x9d80c491 / 0xb191304b) * 0xf28b90d8 + 0xfa934c98) & 0x66d34e70) == 0x9106e6a0 ? 1 : 0);  /* 0x100a1d94c */
    t37 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe30)) + (((((0x9d80c491 / 0xb191304b) * 0xf28b90d8 + 0xfa934c98) & 0x66d34e70) == 0x9106e6a0 ? 1 : 0)));  /* 0x100a1d954 */
    ax_indirect_jump(t37);  /* runtime-computed target */  /* 0x100a1d964 */
    return 0;  /* 0x100a1d964 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xedc) = ((((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7) * 0x315af758) > 0x9182b58b ? 1 : 0);  /* 0x100a1d9a0 */
    t38 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe20)) + (((((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7) * 0x315af758) > 0x9182b58b ? 1 : 0)));  /* 0x100a1d9a8 */
    ax_indirect_jump(t38);  /* runtime-computed target */  /* 0x100a1d9b0 */
    return 0;  /* 0x100a1d9b0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xedc) = ((((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7) * 0x315af758) > 0x9182b58b ? 1 : 0);  /* 0x100a1d9ec */
    t39 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe20)) + (((((0x48af44ac / 0x371b7403) & 0x10f85e68 + 0xb8ee5a7) * 0x315af758) > 0x9182b58b ? 1 : 0)));  /* 0x100a1d9f4 */
    ax_indirect_jump(t39);  /* runtime-computed target */  /* 0x100a1d9fc */
    return 0;  /* 0x100a1d9fc */
    goto L_100a1f3ac;  /* 0x100a1da00 */
L_100a1da04:;
    _objc_release(0x5fc8cb6b);  /* 0x100a1da08 */
    _objc_release(0xf4299d90);  /* 0x100a1da10 */
    t40 = (0x1 & ~ (0xbb9f6e7f + (((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd) != 0x5d01cbe6 ? 1 : 0))) | ((0xbb9f6e7f + (((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd) != 0x5d01cbe6 ? 1 : 0)) & ~ 0x1);  /* 0x100a1da48 */
    t41 = (t40 ^ 0x1018dda71) | ~ ((0xbb9f6e7f + (((0x71e8b269 / 0x6aada069) | 0x9a1a5dcd) != 0x5d01cbe6 ? 1 : 0)) | ~ 0x1018dda70);  /* 0x100a1da58 */
    /* 0x100a1da64: umull x8, w8, w9 */
    _objc_release(0x5fc8cb6b);  /* 0x100a1da80 */
    _objc_release(0xf4299d90);  /* 0x100a1da88 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x93c) = ((t41 >> 0x3e) != 0x4152af37 ? 1 : 0);  /* 0x100a1da8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x880)) + (((t41 >> 0x3e) != 0x4152af37 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1da9c */
    return 0;  /* 0x100a1da9c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x91c) = 0x0;  /* 0x100a1db10 */
    /* 0x100a1db44: umull x13, w13, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x90c) = 0x1;  /* 0x100a1db54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x850)) + (0x1)));  /* runtime-computed target */  /* 0x100a1db64 */
    return 0;  /* 0x100a1db64 */
L_100a1db68:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8ec) = 0x1;  /* 0x100a1dbb4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x830)) + (0x1)));  /* runtime-computed target */  /* 0x100a1dbc4 */
    return 0;  /* 0x100a1dbc4 */
    _objc_release(0);  /* 0x100a1dbcc */
    t42 = (((0xf6056571 / 0xb6e23c8d) + 0x2430e607) | 0xa745dde2) * (((0xf6056571 / 0xb6e23c8d) + 0x2430e607) & 0xa745dde2) + (((0xf6056571 / 0xb6e23c8d) + 0x2430e607) | ~ 0xa745dde2) * (((0xf6056571 / 0xb6e23c8d) + 0x2430e607) & ~ 0xa745dde2);  /* 0x100a1dc08 */
    _objc_release(0);  /* 0x100a1dc20 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8dc) = (t42 < 0xf2310d4a ? 1 : 0);  /* 0x100a1dc24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x820)) + ((t42 < 0xf2310d4a ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1dc34 */
    return 0;  /* 0x100a1dc34 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8bc) = ((0x30000800 & ~ (0xc88e38b9 / 0x3f3072de)) < 0xcbcdda48 ? 1 : 0);  /* 0x100a1dc78 */
    /* 0x100a1dcc0: eon w14, w14, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8ac) = 0x0;  /* 0x100a1dcd8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7f0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1dce8 */
    return 0;  /* 0x100a1dce8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x105c) = 0x0;  /* 0x100a1dd60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfa0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1dd70 */
    return 0;  /* 0x100a1dd70 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x104c) = 0x0;  /* 0x100a1ddc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf90)) + (0x0)));  /* runtime-computed target */  /* 0x100a1ddd8 */
    return 0;  /* 0x100a1ddd8 */
    /* 0x100a1de28: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x102c) = 0x0;  /* 0x100a1de40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf70)) + (0x0)));  /* runtime-computed target */  /* 0x100a1de50 */
    return 0;  /* 0x100a1de50 */
    t43 = sub_100a28c28(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1de58 */
    t44 = sub_100a28c28(0, -0x11559, 0, 0x0, a4, a5);  /* 0x100a1dea4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x101c) = 0x1;  /* 0x100a1dea8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf60)) + (0x1)));  /* runtime-computed target */  /* 0x100a1deb8 */
    return 0;  /* 0x100a1deb8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xffc) = 0x1;  /* 0x100a1df2c */
    t45 = (0xe8e7ca95 / 0x506139e8) + ((0xe8e7ca95 / 0x506139e8) ^ 0xa3f35f39) - ((0xe8e7ca95 / 0x506139e8) & ~ 0xa3f35f39) & 0x65d98a3e;  /* 0x100a1df64 */
    t46 = (0xe8e7ca95 / 0x506139e8) + ((0xe8e7ca95 / 0x506139e8) ^ 0xa3f35f39) - ((0xe8e7ca95 / 0x506139e8) & ~ 0xa3f35f39) | 0x65d98a3e;  /* 0x100a1df68 */
    /* 0x100a1df70: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfec) = (((t45 + t46) >> 0x3e) < 0x71e04c42 ? 1 : 0);  /* 0x100a1df80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xf30)) + ((((t45 + t46) >> 0x3e) < 0x71e04c42 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1df90 */
    return 0;  /* 0x100a1df90 */
L_100a1df94:;
    /* 0x100a1dfc0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14ac) = 0x1;  /* 0x100a1dff0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13f0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e000 */
    return 0;  /* 0x100a1e000 */
L_100a1e004:;
    _objc_release(0);  /* 0x100a1e008 */
L_100a1e00c:;
    t47 = (((0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2) | 0x87fd) * (((0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2) & 0x87fd) + (((0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2) | ~ 0x87fd) * (((0xff7d0cbd / 0xe18abfac) ^ 0xf98f41b2) & ~ 0x87fd);  /* 0x100a1e044 */
    _objc_release(0);  /* 0x100a1e068 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x57c) = ((t47 | ~ 0x338b3280) & (0x338b3280 | ~ t47) >= 0x33d1690c ? 1 : 0);  /* 0x100a1e06c */
    t48 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4c0)) + (((t47 | ~ 0x338b3280) & (0x338b3280 | ~ t47) >= 0x33d1690c ? 1 : 0)));  /* 0x100a1e074 */
    ax_indirect_jump(t48);  /* runtime-computed target */  /* 0x100a1e07c */
    return 0;  /* 0x100a1e07c */
L_100a1e080:;
    /* 0x100a1e084: ccmp x20, #0, #0, ne */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x151c) = (0 != 0x1 ? 1 : 0) ^ 0x1;  /* 0x100a1e090 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1460)) + ((0 != 0x1 ? 1 : 0) ^ 0x1)));  /* runtime-computed target */  /* 0x100a1e0a8 */
    return 0;  /* 0x100a1e0a8 */
L_100a1e0ac:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x142c) = 0x0;  /* 0x100a1e10c */
L_100a1e138:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x141c) = 0x1;  /* 0x100a1e174 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1360)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e184 */
    return 0;  /* 0x100a1e184 */
L_100a1e188:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x140c) = (0 == 0x0 ? 1 : 0);  /* 0x100a1e190 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1350)) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1e1a0 */
    return 0;  /* 0x100a1e1a0 */
L_100a1e1a4:;
    /* 0x100a1e1dc: eon w8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x121c) = 0x1;  /* 0x100a1e200 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1160)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e210 */
    return 0;  /* 0x100a1e210 */
L_100a1e214:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x150c) = 0x1;  /* 0x100a1e27c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1450)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e28c */
    return 0;  /* 0x100a1e28c */
    /* 0x100a1e2f0: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd2c) = 0x1;  /* 0x100a1e314 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd1c) = 0x0;  /* 0x100a1e368 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc60)) + (0x0)));  /* runtime-computed target */  /* 0x100a1e378 */
    return 0;  /* 0x100a1e378 */
    t49 = objc_msgSend(0, 0x1);  /* 0x100a1e388 */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x100a1e390 */
    /* 0x100a1e410: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd0c) = 0x1;  /* 0x100a1e428 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcfc) = 0x1;  /* 0x100a1e474 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc40)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e484 */
    return 0;  /* 0x100a1e484 */
    /* 0x100a1e4d4: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcdc) = 0x0;  /* 0x100a1e4ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc20)) + (0x0)));  /* runtime-computed target */  /* 0x100a1e4fc */
    return 0;  /* 0x100a1e4fc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x86c) = 0x1;  /* 0x100a1e560 */
    /* 0x100a1e59c: umull x14, w14, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x85c) = 0x0;  /* 0x100a1e5b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x7a0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1e5c0 */
    return 0;  /* 0x100a1e5c0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x82c) = 0x1;  /* 0x100a1e5f8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x81c) = 0x1;  /* 0x100a1e644 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x760)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e654 */
    return 0;  /* 0x100a1e654 */
L_100a1e658:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5ec) = 0x1;  /* 0x100a1e6c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x530)) + (0x1)));  /* runtime-computed target */  /* 0x100a1e6d0 */
    return 0;  /* 0x100a1e6d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbbc) = 0x0;  /* 0x100a1e730 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb00)) + (0x0)));  /* runtime-computed target */  /* 0x100a1e740 */
    return 0;  /* 0x100a1e740 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbac) = 0x1;  /* 0x100a1e748 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xaf0)) + 0x8));  /* runtime-computed target */  /* 0x100a1e758 */
    return 0;  /* 0x100a1e758 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb8c) = 0x1;  /* 0x100a1e7c4 */
    /* 0x100a1e804: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb7c) = 0x0;  /* 0x100a1e814 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xac0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1e824 */
    return 0;  /* 0x100a1e824 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb6c) = 0x0;  /* 0x100a1e834 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xab0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1e844 */
    return 0;  /* 0x100a1e844 */
    /* 0x100a1e888: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x94c) = (((((0x4e903bc / 0xa8fb030c) + 0x83ddba33) >> 0x3d) & 0x2) > 0xcc446824 ? 1 : 0);  /* 0x100a1e8a4 */
    t51 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x890)) + ((((((0x4e903bc / 0xa8fb030c) + 0x83ddba33) >> 0x3d) & 0x2) > 0xcc446824 ? 1 : 0)));  /* 0x100a1e8ac */
    ax_indirect_jump(t51);  /* runtime-computed target */  /* 0x100a1e8b4 */
    return 0;  /* 0x100a1e8b4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10dc) = (((0x1100d820 | t51) & ~ (0x1100d820 ^ t51) | 0xfb96e15b) < 0x10fbb9de ? 1 : 0);  /* 0x100a1e900 */
    t52 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1020)) + ((((0x1100d820 | t51) & ~ (0x1100d820 ^ t51) | 0xfb96e15b) < 0x10fbb9de ? 1 : 0)));  /* 0x100a1e908 */
    ax_indirect_jump(t52);  /* runtime-computed target */  /* 0x100a1e910 */
    return 0;  /* 0x100a1e910 */
    t53 = sub_100990ae0(*(uint64_t *)(0x87fd + 0x48), -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1e928 */
    /* 0x100a1e97c: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10ac) = 0x1;  /* 0x100a1e9a0 */
    /* 0x100a1e9ec: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x109c) = 0x0;  /* 0x100a1e9fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xfe0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1ea0c */
    return 0;  /* 0x100a1ea0c */
    _objc_release(0);  /* 0x100a1ea14 */
    _objc_release(0);  /* 0x100a1ea64 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf5c) = ((0x1a1 + t50) != 0xdcdcef98 ? 1 : 0);  /* 0x100a1ea68 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xea0)) + (((0x1a1 + t50) != 0xdcdcef98 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1ea78 */
    return 0;  /* 0x100a1ea78 */
    t54 = (((0x7d3f28cb / 0x3cd33ac9) & 0x98cbbab5) & 0x6dcaff5b) + (((0x7d3f28cb / 0x3cd33ac9) & 0x98cbbab5) | 0x6dcaff5b) + 0x1192305e;  /* 0x100a1eac0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf3c) = (t54 < 0x7a9ecbd1 ? 1 : 0);  /* 0x100a1ead8 */
    t55 = ((((0xe128a2f2 / 0xa0223178) & 0x67db3c0b) * 0x70ce7949) & ~ 0x7a989364) * (0x7a989364 & ~ (((0xe128a2f2 / 0xa0223178) & 0x67db3c0b) * 0x70ce7949));  /* 0x100a1eb14 */
    t56 = ((((0xe128a2f2 / 0xa0223178) & 0x67db3c0b) * 0x70ce7949) | 0x7a989364) * ((((0xe128a2f2 / 0xa0223178) & 0x67db3c0b) * 0x70ce7949) & 0x7a989364) + t55;  /* 0x100a1eb20 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf2c) = (t56 < 0xf2950184 ? 1 : 0);  /* 0x100a1eb2c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xe70)) + ((t56 < 0xf2950184 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1eb3c */
    return 0;  /* 0x100a1eb3c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9cc) = (((t41 >> 0x3e) != 0x4152af37 ? 1 : 0) == 0x0 ? 1 : 0);  /* 0x100a1eb48 */
    t57 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x910)) + ((((t41 >> 0x3e) != 0x4152af37 ? 1 : 0) == 0x0 ? 1 : 0)));  /* 0x100a1eb50 */
    ax_indirect_jump(t57);  /* runtime-computed target */  /* 0x100a1eb58 */
    return 0;  /* 0x100a1eb58 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x100a1eb60 */
    /* 0x100a1ebdc: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9ac) = 0x0;  /* 0x100a1ebf4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x99c) = 0x0;  /* 0x100a1ec48 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8e0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1ec58 */
    return 0;  /* 0x100a1ec58 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x97c) = 0x0;  /* 0x100a1ecd0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8c0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1ece0 */
    return 0;  /* 0x100a1ece0 */
    _objc_release(((t41 >> 0x3e) != 0x4152af37 ? 1 : 0));  /* 0x100a1ece8 */
    _objc_release(0x1befaf1c);  /* 0x100a1ecf0 */
    _objc_release(((t41 >> 0x3e) != 0x4152af37 ? 1 : 0));  /* 0x100a1ed40 */
    _objc_release(0x1befaf1c);  /* 0x100a1ed48 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x96c) = 0x1;  /* 0x100a1ed4c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x8b0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1ed5c */
    return 0;  /* 0x100a1ed5c */
L_100a1ed60:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6ec) = 0x1;  /* 0x100a1ed74 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x630)) + 0x8));  /* runtime-computed target */  /* 0x100a1ed84 */
    return 0;  /* 0x100a1ed84 */
L_100a1ed88:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x28));  /* 0x100a1ed8c */
L_100a1ed90:;
    /* 0x100a1eddc: umull x8, w8, w9 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x28));  /* 0x100a1edf8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6dc) = 0x0;  /* 0x100a1edfc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x620)) + (0x0)));  /* runtime-computed target */  /* 0x100a1ee0c */
    return 0;  /* 0x100a1ee0c */
L_100a1ee10:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6bc) = 0x1;  /* 0x100a1ee7c */
L_100a1ee98:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6ac) = 0x1;  /* 0x100a1eedc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5f0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1eeec */
    return 0;  /* 0x100a1eeec */
L_100a1eef0:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x155c) = 0x0;  /* 0x100a1ef30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x14a0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1ef40 */
    return 0;  /* 0x100a1ef40 */
    t58 = sub_100925198(0x54, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1ef48 */
    t59 = sub_100925198(0x54, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a1efa4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x120c) = ((0x9791cb04 & ~ t50) | ~ (0x9791cb04 | t50) < 0xbf15988d ? 1 : 0);  /* 0x100a1efb4 */
    t60 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1150)) + (((0x9791cb04 & ~ t50) | ~ (0x9791cb04 | t50) < 0xbf15988d ? 1 : 0)));  /* 0x100a1efbc */
    ax_indirect_jump(t60);  /* runtime-computed target */  /* 0x100a1efc4 */
    return 0;  /* 0x100a1efc4 */
    t61 = ax_msg(0x4008000000000229, "class", 1, 0x0);  /* 0x100a1efd0 */
    t62 = ((((0xce170283 / 0xf9a92bda) + 0x10048f8f) & ~ (((0xce170283 / 0xf9a92bda) + 0x10048f8f) ^ 0x2a02669d) ^ 0xa1782a72) > 0x52c1bef8 ? 1 : 0);  /* 0x100a1f040 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11dc) = t62;  /* 0x100a1f044 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1120)) + (t62)));  /* runtime-computed target */  /* 0x100a1f054 */
    return 0;  /* 0x100a1f054 */
    t63 = objc_msgSend(0, ((0x9791cb04 & ~ t50) | ~ (0x9791cb04 | t50) < 0xbf15988d ? 1 : 0));  /* 0x100a1f064 */
    t64 = objc_msgSend(0, ((0x9791cb04 & ~ t50) | ~ (0x9791cb04 | t50) < 0xbf15988d ? 1 : 0));  /* 0x100a1f0b8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11cc) = 0x0;  /* 0x100a1f0bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1110)) + (0x0)));  /* runtime-computed target */  /* 0x100a1f0cc */
    return 0;  /* 0x100a1f0cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11bc) = t64;  /* 0x100a1f0d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1100)) + (t64)));  /* runtime-computed target */  /* 0x100a1f0e0 */
    return 0;  /* 0x100a1f0e0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11ac) = 0x0;  /* 0x100a1f174 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10f0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1f184 */
    return 0;  /* 0x100a1f184 */
    /* 0x100a1f1b8: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x119c) = 0x1;  /* 0x100a1f1f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10e0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1f200 */
    return 0;  /* 0x100a1f200 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x117c) = 0;  /* 0x100a1f204 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10c0)));  /* runtime-computed target */  /* 0x100a1f218 */
    return 0;  /* 0x100a1f218 */
    ax_msg(t61, "URL", 1, t61);  /* 0x100a1f224 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a1f22c */
    /* 0x100a1f258: umull x8, w8, w9 */
    ax_msg(t61, "URL", 1, t61);  /* 0x100a1f284 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x100a1f28c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x116c) = (((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0);  /* 0x100a1f290 */
    t65 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x10b0)) + ((((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0)));  /* 0x100a1f298 */
    ax_indirect_jump(t65);  /* runtime-computed target */  /* 0x100a1f2a0 */
    return 0;  /* 0x100a1f2a0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x114c) = 0x0;  /* 0x100a1f328 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x113c) = 0x1;  /* 0x100a1f378 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1080)) + (0x1)));  /* runtime-computed target */  /* 0x100a1f388 */
    return 0;  /* 0x100a1f388 */
    t66 = sub_100a24cf8(0, ax_selector("URL"), t61, 0x0, a4, a5);  /* 0x100a1f390 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x112c) = 0;  /* 0x100a1f398 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1070)));  /* runtime-computed target */  /* 0x100a1f3a8 */
    return 0;  /* 0x100a1f3a8 */
L_100a1f3ac:;
L_100a1f3b0:;
    /* 0x100a1f3e8: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x58c) = 0x1;  /* 0x100a1f410 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1f420 */
    return 0;  /* 0x100a1f420 */
    t67 = (0x28110018 | ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1)))) * (0x28110018 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1))));  /* 0x100a1f44c */
    t68 = (0x28110018 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1)))) * (0x28110018 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1)))) + t67;  /* 0x100a1f458 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x132c) = ((t68 + (*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0))) != 0x3472f920 ? 1 : 0);  /* 0x100a1f478 */
    t69 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1270)) + (((t68 + (*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0))) != 0x3472f920 ? 1 : 0)));  /* 0x100a1f480 */
    ax_indirect_jump(t69);  /* runtime-computed target */  /* 0x100a1f488 */
    return 0;  /* 0x100a1f488 */
    t70 = (0x35c79448 ^ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1))) + 0x35c79448) - (0x35c79448 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) + (0x1))));  /* 0x100a1f4ac */
    t71 = (t70 | 0x7a5ebc68) | (*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0)) & ~ (t70 | 0x7a5ebc68) & (*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4d0));  /* 0x100a1f4c0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc7c) = (t71 > 0x876c5bf4 ? 1 : 0);  /* 0x100a1f4d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbc0)) + ((t71 > 0x876c5bf4 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1f4e4 */
    return 0;  /* 0x100a1f4e4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc5c) = ((((0xa1f129c0 / 0x99599e22) | 0x58a2fc9a) * 0xa25d3cb2 + 0xecd46c0e) < 0xb61de247 ? 1 : 0);  /* 0x100a1f548 */
    /* 0x100a1f57c: umull x16, w16, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc4c) = 0x1;  /* 0x100a1f590 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb90)) + (0x1)));  /* runtime-computed target */  /* 0x100a1f5a0 */
    return 0;  /* 0x100a1f5a0 */
    t72 = sub_100a136f4(0x1018e66d4, 0x81, t61, 0x0, a4, a5);  /* 0x100a1f5b4 */
    t73 = (uint64_t)_objc_retainAutoreleasedReturnValue(t72);  /* 0x100a1f5bc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc3c) = 0x0;  /* 0x100a1f61c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc2c) = 0x0;  /* 0x100a1f65c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb70)) + (0x0)));  /* runtime-computed target */  /* 0x100a1f66c */
    return 0;  /* 0x100a1f66c */
    t74 = 0x39d1f369 & ~ (0x25a4aa03ab6263fd | ((((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0) - 0x56));  /* 0x100a1f6c8 */
    t75 = (0x25a4aa03ab6263fd | ((((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0) - 0x56)) & ~ 0x39d1f369;  /* 0x100a1f6cc */
    t76 = (0x25a4aa03ab6263fd | ((((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0) - 0x56)) | ~ 0x3d0af433;  /* 0x100a1f6e8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc0c) = (((((t74 | t75) ^ 0x4db075a) | ~ t76) ^ 0x24724dcb) > 0x6e402305 ? 1 : 0);  /* 0x100a1f70c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbfc) = 0x1;  /* 0x100a1f77c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb40)) + (0x1)));  /* runtime-computed target */  /* 0x100a1f78c */
    return 0;  /* 0x100a1f78c */
    t77 = objc_msgSend(0, 0xdf56f700);  /* 0x100a1f79c */
    t78 = (uint64_t)_objc_retainAutoreleasedReturnValue(t77);  /* 0x100a1f7a4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x30) = t78;  /* 0x100a1f7a8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbec) = (((0x50dd345e / 0xb6895d1b) * 0x9449f342 + 0xd8c5a8bf) > 0x158037d3 ? 1 : 0);  /* 0x100a1f80c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbdc) = 0x0;  /* 0x100a1f870 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xb20)) + (0x0)));  /* runtime-computed target */  /* 0x100a1f880 */
    return 0;  /* 0x100a1f880 */
    t79 = (((0x6a293242 | ~ (0x837043ad / 0xcf7c02f3)) & ~ ((0x837043ad / 0xcf7c02f3) & ~ 0x95d6cdbd) * 0xf7d95721 + 0xce8a83c4) < 0x394c06e2 ? 1 : 0);  /* 0x100a1f8f4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7ec) = t79;  /* 0x100a1f8f8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7dc) = 0x1;  /* 0x100a1f954 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x720)) + (0x1)));  /* runtime-computed target */  /* 0x100a1f964 */
    return 0;  /* 0x100a1f964 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10fc) = 0x2e8c5782;  /* 0x100a1f968 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1040)) + (0x2e8c5782)));  /* runtime-computed target */  /* 0x100a1f978 */
    return 0;  /* 0x100a1f978 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10ec) = 0x0;  /* 0x100a1f9e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1030)) + (0x0)));  /* runtime-computed target */  /* 0x100a1f9f4 */
    return 0;  /* 0x100a1f9f4 */
L_100a1f9f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1510)) + (0x0)));  /* runtime-computed target */  /* 0x100a1fa10 */
    return 0;  /* 0x100a1fa10 */
L_100a1fa14:;
    t80 = sub_100a136f4((((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0) + 0x835c0412, 0x91, t73, 0x0, a4, a5);  /* 0x100a1fa1c */
    _objc_retainAutoreleasedReturnValue(t80);  /* 0x100a1fa24 */
L_100a1fa28:;
    /* 0x100a1fa68: umull x8, w8, w9 */
    t81 = sub_100a136f4((((((0x1f2e1f38 / 0x3c55d40d) * 0xa9d535d9) >> 0x3f) * 0xa23b7b09) < 0xeaf4c672 ? 1 : 0) + 0x835c0412, 0x91, t73, 0x0, a4, a5);  /* 0x100a1fa94 */
    _objc_retainAutoreleasedReturnValue(t81);  /* 0x100a1fa9c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x149c) = 0x1;  /* 0x100a1faa0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x13e0)) + (0x1)));  /* runtime-computed target */  /* 0x100a1fab0 */
    return 0;  /* 0x100a1fab0 */
    _objc_release(0xdf56f700);  /* 0x100a1fab8 */
    /* 0x100a1fae4: eon w8, w8, w9 */
    _objc_release(0xdf56f700);  /* 0x100a1fb14 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa1c) = ((((t73 & ~ 0xf784bc41) | (0xf784bc41 & ~ t73) | ~ 0x7a5eca49 + 0x1) | 0x527ec209) > 0xe2c53fa2 ? 1 : 0);  /* 0x100a1fb18 */
    t82 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x960)) + (((((t73 & ~ 0xf784bc41) | (0xf784bc41 & ~ t73) | ~ 0x7a5eca49 + 0x1) | 0x527ec209) > 0xe2c53fa2 ? 1 : 0)));  /* 0x100a1fb20 */
    ax_indirect_jump(t82);  /* runtime-computed target */  /* 0x100a1fb28 */
    return 0;  /* 0x100a1fb28 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x28));  /* 0x100a1fb30 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9ec) = 0x0;  /* 0x100a1fbc0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9dc) = 0x0;  /* 0x100a1fc20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x920)) + (0x0)));  /* runtime-computed target */  /* 0x100a1fc30 */
    return 0;  /* 0x100a1fc30 */
    /* 0x100a1fc7c: umull x9, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcac) = 0x1;  /* 0x100a1fc9c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc9c) = 0;  /* 0x100a1fca0 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbe0)));  /* runtime-computed target */  /* 0x100a1fcb0 */
    return 0;  /* 0x100a1fcb0 */
    t83 = ax_msg(0x2e8c5782, "integerValue", 1, t73);  /* 0x100a1fcb8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t83;  /* 0x100a1fcbc */
    /* 0x100a1fd18: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc8c) = 0x0;  /* 0x100a1fd30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xbd0)) + (0x0)));  /* runtime-computed target */  /* 0x100a1fd40 */
    return 0;  /* 0x100a1fd40 */
    t84 = ((0x4b11f61b / 0x55eb99ba) | 0xf06ca672) * ((0x4b11f61b / 0x55eb99ba) & 0xf06ca672) + ((0x4b11f61b / 0x55eb99ba) & ~ 0xf06ca672) * (0xf06ca672 & ~ (0x4b11f61b / 0x55eb99ba));  /* 0x100a1fd6c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xccc) = (((t84 | ~ 0xd9f50d30) & ~ (t84 & ~ 0xd9f50d30) ^ 0x14bc9593) > 0x1ea702b9 ? 1 : 0);  /* 0x100a1fd98 */
    t85 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc10)) + ((((t84 | ~ 0xd9f50d30) & ~ (t84 & ~ 0xd9f50d30) ^ 0x14bc9593) > 0x1ea702b9 ? 1 : 0)));  /* 0x100a1fda0 */
    ax_indirect_jump(t85);  /* runtime-computed target */  /* 0x100a1fda8 */
    return 0;  /* 0x100a1fda8 */
L_100a1fdac:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x62c) = 0x0;  /* 0x100a1fe20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x570)) + (0x0)));  /* runtime-computed target */  /* 0x100a1fe30 */
    return 0;  /* 0x100a1fe30 */
L_100a1fe34:;
    t86 = (0x8514f126 / 0x1fff499) & ~ (*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x570)) | ~ (0x8514f126 / 0x1fff499) | (*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x570));  /* 0x100a1fe54 */
    t87 = ((t86 + 0x447456e24b6753d8) & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x570)) + (0x0))) << 0x1) - (t86 + 0x447456e24b6753d8) ^ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x570)) + (0x0)));  /* 0x100a1fe6c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1520)) + ((t87 != 0xb6d61fe0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a1fe90 */
    return 0;  /* 0x100a1fe90 */
L_100a1fe94:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x65c) = 0x1;  /* 0x100a1fef4 */
L_100a1ff18:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x64c) = 0x1;  /* 0x100a1ff34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x590)) + (0x1)));  /* runtime-computed target */  /* 0x100a1ff44 */
    return 0;  /* 0x100a1ff44 */
L_100a1ff48:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14fc) = 0x1;  /* 0x100a1ff94 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1440)) + (0x1)));  /* runtime-computed target */  /* 0x100a1ffa4 */
    return 0;  /* 0x100a1ffa4 */
    _objc_release(0);  /* 0x100a1ffac */
    /* 0x100a1ffd4: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100a1fffc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x111c) = 0x1;  /* 0x100a20000 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1060)) + (0x1)));  /* runtime-computed target */  /* 0x100a20010 */
    return 0;  /* 0x100a20010 */
L_100a20014:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x100a20018 */
L_100a2001c:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x100a20044 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x67c) = 0x0;  /* 0x100a20048 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5c0)) + (0x0)));  /* runtime-computed target */  /* 0x100a20058 */
    return 0;  /* 0x100a20058 */
L_100a2005c:;
    /* 0x100a20080: umull x10, w10, w11 */
    v10_98 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5c0)) + (0x0))) & ~ 0xffffffffa7ac0ef6) + ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x5c0)) + (0x0))) | ~ 0xffffffffa7ac0ef6);  /* 0x100a20098 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x154c) = (v10_98 > 0x49db7c43 ? 1 : 0);  /* 0x100a200b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1490)) + ((v10_98 > 0x49db7c43 ? 1 : 0))));  /* runtime-computed target */  /* 0x100a200c0 */
    return 0;  /* 0x100a200c0 */
L_100a200c4:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x30));  /* 0x100a200c8 */
L_100a200cc:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x30));  /* 0x100a20118 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x61c) = (((((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd) ^ 0x10008842) & 0x70c9edc2) < 0x48997950 ? 1 : 0);  /* 0x100a2011c */
    v8_124 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x560)) + ((((((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd) ^ 0x10008842) & 0x70c9edc2) < 0x48997950 ? 1 : 0)));  /* 0x100a20124 */
    ax_indirect_jump(v8_124);  /* runtime-computed target */  /* 0x100a2012c */
    return 0;  /* 0x100a2012c */
L_100a20130:;
    uint64_t t_144 = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a20144 */
L_100a20148:;
    uint64_t t_19c = sub_100990ae0(0x0, -0x1155a, 0x0, 0x0, a4, a5);  /* 0x100a2019c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x138c) = (((0xffffffff92ad8920 & ~ 0) & 0x97a5a8e2) < 0x30716e7c ? 1 : 0);  /* 0x100a201a0 */
    v8_1a8 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x12d0)) + ((((0xffffffff92ad8920 & ~ 0) & 0x97a5a8e2) < 0x30716e7c ? 1 : 0)));  /* 0x100a201a8 */
    ax_indirect_jump(v8_1a8);  /* runtime-computed target */  /* 0x100a201b0 */
    return 0;  /* 0x100a201b0 */
    /* 0x100a201e0: umull x9, w9, w10 */
    v9_1f4 = (((0x9d4f1828 / 0xe0f946e6) + (v8_1a8 - (v8_1a8 & ~ ((0x9d4f1828 / 0xe0f946e6) ^ v8_1a8))) >> 0x3d) > 0xaea9fa67 ? 1 : 0);  /* 0x100a201f4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd4c) = v9_1f4;  /* 0x100a201f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0xc90)) + (v9_1f4)));  /* runtime-computed target */  /* 0x100a20208 */
    return 0;  /* 0x100a20208 */
L_100a2020c:;
    _objc_release(0xdf56f700);  /* 0x100a20210 */
    _objc_release(0xdf56f700);  /* 0x100a20218 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x71c) = 0x1;  /* 0x100a20220 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x660)) + 0x8));  /* runtime-computed target */  /* 0x100a20230 */
    return 0;  /* 0x100a20230 */
L_100a20234:;
    _objc_release(0x2e8c5782);  /* 0x100a20238 */
L_100a2023c:;
    v8_244 = ((((((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd) ^ 0x10008842) & 0x70c9edc2) < 0x48997950 ? 1 : 0) & ~ 0xa0525b8a) | (0xa0525b8a & ~ (((((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd) ^ 0x10008842) & 0x70c9edc2) < 0x48997950 ? 1 : 0));  /* 0x100a20244 */
    v26_258 = (((((((0xdcdd6041 / 0xda527bb7) + 0x6e0674dd) ^ 0x10008842) & 0x70c9edc2) < 0x48997950 ? 1 : 0) ^ v8_244) == 0x96677744 ? 1 : 0);  /* 0x100a20258 */
    _objc_release(0x2e8c5782);  /* 0x100a20260 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5dc) = v26_258;  /* 0x100a20264 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x520)) + (v26_258)));  /* runtime-computed target */  /* 0x100a20274 */
    return 0;  /* 0x100a20274 */
L_100a20278:;
    /* 0x100a202b0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5bc) = 0x1;  /* 0x100a202e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x500)) + (0x1)));  /* runtime-computed target */  /* 0x100a202f8 */
    return 0;  /* 0x100a202f8 */
L_100a202fc:;
    _objc_release((((0xffffffff92ad8920 & ~ 0) & 0x97a5a8e2) < 0x30716e7c ? 1 : 0));  /* 0x100a20300 */
L_100a20304:;
    /* 0x100a20320: umull x8, w8, w9 */
    /* 0x100a2033c: umull x9, w8, w9 */
    _objc_release((((0xffffffff92ad8920 & ~ 0) & 0x97a5a8e2) < 0x30716e7c ? 1 : 0));  /* 0x100a20360 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x5ac) = 0x0;  /* 0x100a20364 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4f0)) + (0x0)));  /* runtime-computed target */  /* 0x100a20374 */
    return 0;  /* 0x100a20374 */
L_100a20378:;
    v11_3a0 = (0x941a6c60 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4f0)) + (0x0)))) * ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4f0)) + (0x0))) & ~ 0x941a6c60);  /* 0x100a203a0 */
    v10_3ac = (0x941a6c60 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4f0)) + (0x0)))) * (0x941a6c60 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x4f0)) + (0x0)))) + v11_3a0;  /* 0x100a203ac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14cc) = ((v10_3ac & 0x9866777e) + (v10_3ac | 0x9866777e) < 0x92a8da66 ? 1 : 0);  /* 0x100a203d0 */
    v10_3d8 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xc0) + 0x1410)) + (((v10_3ac & 0x9866777e) + (v10_3ac | 0x9866777e) < 0x92a8da66 ? 1 : 0)));  /* 0x100a203d8 */
    ax_indirect_jump(v10_3d8);  /* runtime-computed target */  /* 0x100a203e0 */
    return 0;  /* 0x100a203e0 */
}