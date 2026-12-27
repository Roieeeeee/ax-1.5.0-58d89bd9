/* helpers around 0x100250000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_100257698(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x100257698 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t sp = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w16 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x17 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x26 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x27 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x28 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x8a0];
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17e0) = 0x101b4fb38;  /* 0x1002576d0 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17d0) = 0x101b4fb48;  /* 0x100257748 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17c0) = 0x101a2a2e0;  /* 0x100257754 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17b0) = 0x101b4fb58;  /* 0x100257768 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17a0) = 0x101b4fb68;  /* 0x100257774 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1790) = 0x101a2a2e0;  /* 0x100257778 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1780) = 0x101a2a2e0;  /* 0x100257784 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1770) = 0x101b4fb78;  /* 0x100257798 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1760) = 0x101b4fb88;  /* 0x1002577a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1750) = 0x101a2a2e0;  /* 0x1002577a8 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1740) = 0x101b4fb98;  /* 0x1002577bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1730) = 0x101b4fba8;  /* 0x1002577c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1720) = 0x101b4fbb8;  /* 0x1002577d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1710) = 0x101b4fbc8;  /* 0x1002577e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1700) = 0x101a2a2e0;  /* 0x1002577e4 */
    *(uint64_t *)((sp - 0x1) + 0x17ac) = 0x3152;  /* 0x1002577ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16f0) = 0x101b4fbd8;  /* 0x1002577f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16e0) = 0x101b4fbe8;  /* 0x100257804 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16d0) = 0x101a2a2e0;  /* 0x100257808 */
    *(uint64_t *)((sp - 0x1) + 0x177c) = 0x3156;  /* 0x100257810 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16c0) = 0x101a2a2e0;  /* 0x100257824 */
    *(uint64_t *)((sp - 0x1) + 0x176c) = 0x3157;  /* 0x100257834 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16b0) = 0x101b4fbf8;  /* 0x100257840 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16a0) = 0x101b4fc08;  /* 0x10025784c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1690) = 0x101a2a2e0;  /* 0x100257850 */
    *(uint64_t *)((sp - 0x1) + 0x173c) = 0x315b;  /* 0x100257858 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1680) = 0x101b4fc18;  /* 0x100257864 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1670) = 0x101b4fc28;  /* 0x100257870 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1660) = 0x101b4fc38;  /* 0x10025787c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1650) = 0x101b4fc48;  /* 0x100257888 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1640) = 0x101b4fc58;  /* 0x100257894 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1630) = 0x101a2a2e0;  /* 0x100257898 */
    *(uint64_t *)((sp - 0x1) + 0x16dc) = 0x3161;  /* 0x1002578a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1620) = 0x101b4fc68;  /* 0x1002578ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1610) = 0x101b4fc78;  /* 0x1002578b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1600) = 0x101b4fc88;  /* 0x1002578c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15f0) = 0x101b4fc98;  /* 0x1002578d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15e0) = 0x101a2a2e0;  /* 0x1002578d4 */
    *(uint64_t *)((sp - 0x1) + 0x168c) = 0x3167;  /* 0x1002578dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15d0) = 0x101b4fca8;  /* 0x1002578e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15c0) = 0x101b4fcb8;  /* 0x1002578f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15b0) = 0x101b4fcc8;  /* 0x100257900 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15a0) = 0x101b4fcd8;  /* 0x10025790c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1590) = 0x101a2a2e0;  /* 0x100257910 */
    *(uint64_t *)((sp - 0x1) + 0x163c) = 0x316d;  /* 0x100257918 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1580) = 0x101b4fce8;  /* 0x100257924 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1570) = 0x101b4fcf8;  /* 0x100257930 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1560) = 0x101b4fd08;  /* 0x10025793c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1550) = 0x101b4fd18;  /* 0x100257948 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1540) = 0x101a2a2e0;  /* 0x10025794c */
    *(uint64_t *)((sp - 0x1) + 0x15ec) = 0x3173;  /* 0x100257954 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1530) = 0x101a2a2e0;  /* 0x100257958 */
    *(uint64_t *)((sp - 0x1) + 0x15dc) = 0x3175;  /* 0x100257960 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1520) = 0x101b4fd28;  /* 0x10025796c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1510) = 0x101b4fd38;  /* 0x100257978 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1500) = 0x101a2a2e0;  /* 0x10025797c */
    *(uint64_t *)((sp - 0x1) + 0x15ac) = 0x3178;  /* 0x100257984 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14f0) = 0x101b4fd48;  /* 0x100257990 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14e0) = 0x101b4fd58;  /* 0x10025799c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14d0) = 0x101b4fd68;  /* 0x1002579a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14c0) = 0x101a2a2e0;  /* 0x1002579ac */
    *(uint64_t *)((sp - 0x1) + 0x156c) = 0x317c;  /* 0x1002579b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14b0) = 0x101a2a2e0;  /* 0x1002579b8 */
    *(uint64_t *)((sp - 0x1) + 0x155c) = 0x3289;  /* 0x1002579c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14a0) = 0x101a2a2e0;  /* 0x1002579c4 */
    *(uint64_t *)((sp - 0x1) + 0x154c) = 0x317e;  /* 0x1002579cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1490) = 0x101b4fd78;  /* 0x1002579d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1480) = 0x101b4fd88;  /* 0x1002579e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1470) = 0x101a2a2e0;  /* 0x1002579e8 */
    *(uint64_t *)((sp - 0x1) + 0x151c) = 0x3194;  /* 0x1002579f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1460) = 0x101a2a2e0;  /* 0x1002579f4 */
    *(uint64_t *)((sp - 0x1) + 0x150c) = 0x3182;  /* 0x1002579fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1450) = 0x101a2a2e0;  /* 0x100257a00 */
    *(uint64_t *)((sp - 0x1) + 0x14fc) = 0x3193;  /* 0x100257a08 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1440) = 0x101a2a2e0;  /* 0x100257a0c */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x3184;  /* 0x100257a14 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1430) = 0x101b4fd98;  /* 0x100257a20 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1420) = 0x101b4fda8;  /* 0x100257a2c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1410) = 0x101a2a2e0;  /* 0x100257a30 */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x3192;  /* 0x100257a38 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1400) = 0x101a2a2e0;  /* 0x100257a3c */
    *(uint64_t *)((sp - 0x1) + 0x14ac) = 0x3188;  /* 0x100257a44 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13f0) = 0x101b4fdb8;  /* 0x100257a50 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13e0) = 0x101b4fdc8;  /* 0x100257a5c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13d0) = 0x101a2a2e0;  /* 0x100257a60 */
    *(uint64_t *)((sp - 0x1) + 0x147c) = 0x3191;  /* 0x100257a68 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13c0) = 0x101a2a2e0;  /* 0x100257a6c */
    *(uint64_t *)((sp - 0x1) + 0x146c) = 0x318c;  /* 0x100257a74 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13b0) = 0x101a2a2e0;  /* 0x100257a78 */
    *(uint64_t *)((sp - 0x1) + 0x145c) = 0x3190;  /* 0x100257a80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13a0) = 0x101a2a2e0;  /* 0x100257a84 */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x318e;  /* 0x100257a8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1390) = 0x101a2a2e0;  /* 0x100257a90 */
    *(uint64_t *)((sp - 0x1) + 0x143c) = 0x318f;  /* 0x100257a98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1380) = 0x101a2a2e0;  /* 0x100257a9c */
    *(uint64_t *)((sp - 0x1) + 0x142c) = 0x3190;  /* 0x100257aa0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1370) = 0x101a2a2e0;  /* 0x100257aa4 */
    *(uint64_t *)((sp - 0x1) + 0x141c) = 0x3191;  /* 0x100257aa8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1360) = 0x101a2a2e0;  /* 0x100257aac */
    *(uint64_t *)((sp - 0x1) + 0x140c) = 0x3192;  /* 0x100257ab0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1350) = 0x101a2a2e0;  /* 0x100257ab4 */
    *(uint64_t *)((sp - 0x1) + 0x13fc) = 0x3193;  /* 0x100257ab8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1340) = 0x101a2a2e0;  /* 0x100257abc */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = 0x3194;  /* 0x100257ac0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1330) = 0x101a2a2e0;  /* 0x100257ac4 */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = 0x3289;  /* 0x100257ac8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1320) = 0x101a2a2e0;  /* 0x100257acc */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = 0x3196;  /* 0x100257ad4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1310) = 0x101b4fdd8;  /* 0x100257ae0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1300) = 0x101b4fde8;  /* 0x100257aec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12f0) = 0x101b4fdf8;  /* 0x100257af8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12e0) = 0x101b4fe08;  /* 0x100257b04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12d0) = 0x101a2a2e0;  /* 0x100257b08 */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x319c;  /* 0x100257b10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12c0) = 0x101b4fe18;  /* 0x100257b1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12b0) = 0x101b4fe28;  /* 0x100257b28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12a0) = 0x101a2a2e0;  /* 0x100257b2c */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x31a0;  /* 0x100257b34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1290) = 0x101b4fe38;  /* 0x100257b40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1280) = 0x101b4fe48;  /* 0x100257b4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1270) = 0x101a2a2e0;  /* 0x100257b50 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x31a3;  /* 0x100257b58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1260) = 0x101b4fe58;  /* 0x100257b64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1250) = 0x101b4fe68;  /* 0x100257b70 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1240) = 0x101a2a2e0;  /* 0x100257b74 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x31a7;  /* 0x100257b7c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1230) = 0x101b4fe78;  /* 0x100257b88 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1220) = 0x101b4fe88;  /* 0x100257b94 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1210) = 0x101b4fe98;  /* 0x100257ba0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1200) = 0x101b4fea8;  /* 0x100257bac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11f0) = 0x101b4feb8;  /* 0x100257bb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11e0) = 0x101b4fec8;  /* 0x100257bc4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11d0) = 0x101b4fed8;  /* 0x100257bd0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11c0) = 0x101a2a2e0;  /* 0x100257bd4 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x31b2;  /* 0x100257bdc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11b0) = 0x101b4fee8;  /* 0x100257be8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11a0) = 0x101b4fef8;  /* 0x100257bf4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1190) = 0x101b4ff08;  /* 0x100257c00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1180) = 0x101a2a2e0;  /* 0x100257c04 */
    *(uint64_t *)((sp - 0x1) + 0x122c) = 0x31b6;  /* 0x100257c0c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1170) = 0x101b4ff18;  /* 0x100257c18 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1160) = 0x101b4ff28;  /* 0x100257c24 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1150) = 0x101a2a2e0;  /* 0x100257c28 */
    *(uint64_t *)((sp - 0x1) + 0x11fc) = 0x31ba;  /* 0x100257c30 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1140) = 0x101b4ff38;  /* 0x100257c3c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1130) = 0x101b4ff48;  /* 0x100257c48 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120) = 0x101b4ff58;  /* 0x100257c54 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1110) = 0x101a2a2e0;  /* 0x100257c58 */
    *(uint64_t *)((sp - 0x1) + 0x11bc) = 0x31be;  /* 0x100257c60 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1100) = 0x101b4ff68;  /* 0x100257c6c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10f0) = 0x101b4ff78;  /* 0x100257c78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10e0) = 0x101a2a2e0;  /* 0x100257c7c */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0x3289;  /* 0x100257c80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10d0) = 0x101a2a2e0;  /* 0x100257c84 */
    *(uint64_t *)((sp - 0x1) + 0x117c) = 0x31c2;  /* 0x100257c8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10c0) = 0x101b4ff88;  /* 0x100257c98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10b0) = 0x101b4ff98;  /* 0x100257ca4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10a0) = 0x101a2a2e0;  /* 0x100257ca8 */
    *(uint64_t *)((sp - 0x1) + 0x114c) = 0x31c5;  /* 0x100257cb0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1090) = 0x101a2a2e0;  /* 0x100257cb4 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = 0x3289;  /* 0x100257cb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1080) = 0x101a2a2e0;  /* 0x100257cbc */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x31c7;  /* 0x100257cc4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1070) = 0x101b4ffa8;  /* 0x100257cd8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1060) = 0x101b4ffb8;  /* 0x100257cdc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1050) = 0x101a2a2e0;  /* 0x100257ce0 */
    *(uint64_t *)((sp - 0x1) + 0x10fc) = 0x327f;  /* 0x100257cf0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1040) = 0x101b4ffc8;  /* 0x100257cf4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1030) = 0x101b4ffd8;  /* 0x100257d00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1020) = 0x101a2a2e0;  /* 0x100257d04 */
    *(uint64_t *)((sp - 0x1) + 0x10cc) = 0x31cd;  /* 0x100257d0c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1010) = 0x101b4ffe8;  /* 0x100257d20 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1000) = 0x101b4fff8;  /* 0x100257d24 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xff0) = 0x101a2a2e0;  /* 0x100257d28 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x31d1;  /* 0x100257d38 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfe0) = 0x101b50008;  /* 0x100257d3c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfd0) = 0x101b50018;  /* 0x100257d50 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfc0) = 0x101b50028;  /* 0x100257d54 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfb0) = 0x101b50038;  /* 0x100257d60 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfa0) = 0x101a2a2e0;  /* 0x100257d64 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = 0x31d7;  /* 0x100257d6c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf90) = 0x101b50048;  /* 0x100257d80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf80) = 0x101b50058;  /* 0x100257d84 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf70) = 0x101a2a2e0;  /* 0x100257d88 */
    *(uint64_t *)((sp - 0x1) + 0x101c) = 0x31da;  /* 0x100257d98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf60) = 0x101b50068;  /* 0x100257d9c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf50) = 0x101b50078;  /* 0x100257db0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf40) = 0x101b50088;  /* 0x100257db4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf30) = 0x101b50098;  /* 0x100257dc8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf20) = 0x101b500a8;  /* 0x100257dcc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf10) = 0x101a2a2e0;  /* 0x100257dd0 */
    *(uint64_t *)((sp - 0x1) + 0xfbc) = 0x31e0;  /* 0x100257de0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf00) = 0x101b500b8;  /* 0x100257de4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xef0) = 0x101b500c8;  /* 0x100257df0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xee0) = 0x101a2a2e0;  /* 0x100257df4 */
    *(uint64_t *)((sp - 0x1) + 0xf8c) = 0x31e4;  /* 0x100257dfc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xed0) = 0x101b500d8;  /* 0x100257e10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xec0) = 0x101b500e8;  /* 0x100257e14 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xeb0) = 0x101a2a2e0;  /* 0x100257e18 */
    *(uint64_t *)((sp - 0x1) + 0xf5c) = 0x31e8;  /* 0x100257e28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xea0) = 0x101b500f8;  /* 0x100257e2c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe90) = 0x101b50108;  /* 0x100257e38 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe80) = 0x101a2a2e0;  /* 0x100257e3c */
    *(uint64_t *)((sp - 0x1) + 0xf2c) = 0x31eb;  /* 0x100257e44 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe70) = 0x101b50118;  /* 0x100257e58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe60) = 0x101b50128;  /* 0x100257e5c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe50) = 0x101b50138;  /* 0x100257e70 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe40) = 0x101b50148;  /* 0x100257e74 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30) = 0x101b50158;  /* 0x100257e80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20) = 0x101a2a2e0;  /* 0x100257e84 */
    *(uint64_t *)((sp - 0x1) + 0xecc) = 0x31f1;  /* 0x100257e8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe10) = 0x101a2a2e0;  /* 0x100257e90 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x3227;  /* 0x100257ea0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe00) = 0x101b50168;  /* 0x100257ea4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdf0) = 0x101b50178;  /* 0x100257eb0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xde0) = 0x101a2a2e0;  /* 0x100257eb4 */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x31f5;  /* 0x100257ebc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdd0) = 0x101b50188;  /* 0x100257ed0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdc0) = 0x101b50198;  /* 0x100257ed4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdb0) = 0x101b501a8;  /* 0x100257ee8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xda0) = 0x101b501b8;  /* 0x100257eec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd90) = 0x101a2a2e0;  /* 0x100257ef0 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x31fb;  /* 0x100257f00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd80) = 0x101b501c8;  /* 0x100257f04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70) = 0x101b501d8;  /* 0x100257f10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd60) = 0x101a2a2e0;  /* 0x100257f14 */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x31ff;  /* 0x100257f1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd50) = 0x101b501e8;  /* 0x100257f30 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40) = 0x101b501f8;  /* 0x100257f34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd30) = 0x101a2a2e0;  /* 0x100257f38 */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x3202;  /* 0x100257f48 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd20) = 0x101b50208;  /* 0x100257f4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd10) = 0x101b50218;  /* 0x100257f60 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd00) = 0x101b50228;  /* 0x100257f64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcf0) = 0x101b50238;  /* 0x100257f78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xce0) = 0x101b50248;  /* 0x100257f7c */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x3208;  /* 0x100257f84 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcc0) = 0x101b50258;  /* 0x100257f90 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcb0) = 0x101b50268;  /* 0x100257f9c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xca0) = 0x101b50278;  /* 0x100257fa8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb20) = 0x101b50378;  /* 0x100257fbc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x890) = 0x101b50538;  /* 0x100257fd0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x860) = 0x101a2a2e0;  /* 0x100257fd4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x880) = 0x101b50548;  /* 0x100257fe0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x870) = 0x101a2a2e0;  /* 0x100257fe4 */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x326e;  /* 0x100257fec */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x3250;  /* 0x100257ff4 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x327f;  /* 0x100258000 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8a0) = 0x101a2a2e0;  /* 0x100258004 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8d0) = 0x101b50518;  /* 0x100258008 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8c0) = 0x101b50528;  /* 0x100258014 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8b0) = 0x101a2a2e0;  /* 0x10025801c */
    *(uint64_t *)((sp - 0x1) + 0x99c) = 0x3282;  /* 0x100258020 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x324c;  /* 0x100258028 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8e0) = 0x101a2a2e0;  /* 0x100258034 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb10) = 0x101b50388;  /* 0x100258038 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x900) = 0x101b50508;  /* 0x100258044 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8f0) = 0x101a2a2e0;  /* 0x10025804c */
    *(uint64_t *)((sp - 0x1) + 0x9cc) = 0x3248;  /* 0x100258050 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x910) = 0x101b504f8;  /* 0x10025805c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9d0) = 0x101b50468;  /* 0x100258068 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x960) = 0x101b504b8;  /* 0x10025806c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x930) = 0x101b504e8;  /* 0x100258078 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x920) = 0x101a2a2e0;  /* 0x10025807c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x950) = 0x101b504c8;  /* 0x100258088 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x940) = 0x101b504d8;  /* 0x100258094 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9a0) = 0x101b50488;  /* 0x1002580a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x970) = 0x101a2a2e0;  /* 0x1002580a4 */
    *(uint64_t *)((sp - 0x1) + 0xa1c) = 0x3242;  /* 0x1002580ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x990) = 0x101b50498;  /* 0x1002580b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x980) = 0x101b504a8;  /* 0x1002580c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9c0) = 0x101b50478;  /* 0x1002580d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9b0) = 0x101a2a2e0;  /* 0x1002580d4 */
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x323e;  /* 0x1002580dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa90) = 0x101a2a2e0;  /* 0x1002580e0 */
    *(uint64_t *)((sp - 0x1) + 0xadc) = 0x3235;  /* 0x1002580e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9e0) = 0x101a2a2e0;  /* 0x1002580ec */
    *(uint64_t *)((sp - 0x1) + 0xa8c) = 0x323b;  /* 0x1002580f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa00) = 0x101b50448;  /* 0x100258100 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9f0) = 0x101b50458;  /* 0x10025810c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa20) = 0x101b50428;  /* 0x100258118 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa10) = 0x101b50438;  /* 0x100258124 */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x322f;  /* 0x10025812c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa40) = 0x101b50418;  /* 0x100258138 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa30) = 0x101a2a2e0;  /* 0x10025813c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa60) = 0x101b503f8;  /* 0x100258148 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa50) = 0x101b50408;  /* 0x100258154 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa80) = 0x101b503d8;  /* 0x100258160 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa70) = 0x101b503e8;  /* 0x10025816c */
    *(uint64_t *)((sp - 0x1) + 0xb4c) = 0x322e;  /* 0x100258178 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaa0) = 0x101a2a2e0;  /* 0x100258184 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xac0) = 0x101b503b8;  /* 0x100258188 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xab0) = 0x101b503c8;  /* 0x100258194 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0) = 0x101b50398;  /* 0x1002581a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xae0) = 0x101b503a8;  /* 0x1002581ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xad0) = 0x101a2a2e0;  /* 0x1002581b0 */
    *(uint64_t *)((sp - 0x1) + 0xb7c) = 0x322a;  /* 0x1002581b4 */
    *(uint64_t *)((sp - 0x1) + 0xbac) = 0x322a;  /* 0x1002581c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00) = 0x101a2a2e0;  /* 0x1002581cc */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x3227;  /* 0x1002581d0 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = 0x3224;  /* 0x1002581d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb30) = 0x101a2a2e0;  /* 0x1002581e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb50) = 0x101b50358;  /* 0x1002581e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb40) = 0x101b50368;  /* 0x1002581f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcd0) = 0x101a2a2e0;  /* 0x100258200 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb80) = 0x101b50338;  /* 0x100258204 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb70) = 0x101b50348;  /* 0x100258210 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb60) = 0x101a2a2e0;  /* 0x100258214 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbc0) = 0x101b50318;  /* 0x10025821c */
    *(uint64_t *)((sp - 0x1) + 0xc4c) = 0x321d;  /* 0x100258224 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb90) = 0x101a2a2e0;  /* 0x100258228 */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x321e;  /* 0x10025822c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbb0) = 0x101b50328;  /* 0x100258238 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xba0) = 0x101a2a2e0;  /* 0x100258244 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc90) = 0x101b50288;  /* 0x100258248 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbe0) = 0x101b50308;  /* 0x100258254 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbd0) = 0x101a2a2e0;  /* 0x100258258 */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x321e;  /* 0x10025825c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc80) = 0x101a2a2e0;  /* 0x100258260 */
    *(uint64_t *)((sp - 0x1) + 0xcac) = 0x3217;  /* 0x100258268 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbf0) = 0x101b502f8;  /* 0x100258274 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc70) = 0x101b50298;  /* 0x100258278 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc20) = 0x101b502d8;  /* 0x10025827c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc10) = 0x101b502e8;  /* 0x100258288 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc00) = 0x101a2a2e0;  /* 0x10025828c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc60) = 0x101b502a8;  /* 0x100258298 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc30) = 0x101a2a2e0;  /* 0x10025829c */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x3214;  /* 0x1002582a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc50) = 0x101b502b8;  /* 0x1002582b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc40) = 0x101b502c8;  /* 0x1002582bc */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x320e;  /* 0x1002582c4 */
    *(uint64_t *)((sp - 0x1) + 0x90c) = 0x3254;  /* 0x1002582cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x850) = 0x101a2a2e0;  /* 0x1002582d0 */
    *(uint64_t *)((sp - 0x1) + 0x8fc) = 0x326e;  /* 0x1002582d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x840) = 0x101a2a2e0;  /* 0x1002582d8 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x3256;  /* 0x1002582e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x830) = 0x101b50558;  /* 0x1002582ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x820) = 0x101b50568;  /* 0x1002582f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x810) = 0x101a2a2e0;  /* 0x1002582fc */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = 0x326d;  /* 0x100258304 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x800) = 0x101a2a2e0;  /* 0x100258308 */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x325a;  /* 0x100258310 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7f0) = 0x101b50578;  /* 0x10025831c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7e0) = 0x101b50588;  /* 0x100258328 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7d0) = 0x101a2a2e0;  /* 0x10025832c */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x326d;  /* 0x100258330 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7c0) = 0x101a2a2e0;  /* 0x100258334 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0x325e;  /* 0x10025833c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7b0) = 0x101a2a2e0;  /* 0x100258340 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x326a;  /* 0x100258348 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7a0) = 0x101a2a2e0;  /* 0x10025834c */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x3260;  /* 0x100258354 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x790) = 0x101b50598;  /* 0x100258368 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x780) = 0x101b505a8;  /* 0x10025836c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x770) = 0x101a2a2e0;  /* 0x100258370 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x326a;  /* 0x100258374 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x760) = 0x101a2a2e0;  /* 0x100258378 */
    *(uint64_t *)((sp - 0x1) + 0x80c) = 0x3264;  /* 0x100258380 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x750) = 0x101b505b8;  /* 0x10025838c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x740) = 0x101b505c8;  /* 0x100258398 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x730) = 0x101a2a2e0;  /* 0x10025839c */
    *(uint64_t *)((sp - 0x1) + 0x7dc) = 0x3267;  /* 0x1002583a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x720) = 0x101b505d8;  /* 0x1002583b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x710) = 0x101b505e8;  /* 0x1002583bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x700) = 0x101a2a2e0;  /* 0x1002583c0 */
    *(uint64_t *)((sp - 0x1) + 0x7ac) = 0x326a;  /* 0x1002583c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6f0) = 0x101b505f8;  /* 0x1002583d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6e0) = 0x101b50608;  /* 0x1002583dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6d0) = 0x101a2a2e0;  /* 0x1002583e0 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x326d;  /* 0x1002583e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6c0) = 0x101a2a2e0;  /* 0x1002583e8 */
    *(uint64_t *)((sp - 0x1) + 0x76c) = 0x326e;  /* 0x1002583ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6b0) = 0x101b50618;  /* 0x1002583f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0) = 0x101b50628;  /* 0x100258404 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x690) = 0x101a2a2e0;  /* 0x100258408 */
    *(uint64_t *)((sp - 0x1) + 0x73c) = 0x327f;  /* 0x10025840c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680) = 0x101a2a2e0;  /* 0x100258410 */
    *(uint64_t *)((sp - 0x1) + 0x72c) = 0x3272;  /* 0x100258418 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x670) = 0x101b50638;  /* 0x100258424 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x660) = 0x101b50648;  /* 0x100258430 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x650) = 0x101a2a2e0;  /* 0x100258434 */
    *(uint64_t *)((sp - 0x1) + 0x6fc) = 0x327c;  /* 0x10025843c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x640) = 0x101a2a2e0;  /* 0x100258440 */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = 0x3276;  /* 0x100258448 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x630) = 0x101b50658;  /* 0x100258454 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x620) = 0x101b50668;  /* 0x100258460 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x610) = 0x101a2a2e0;  /* 0x100258464 */
    *(uint64_t *)((sp - 0x1) + 0x6bc) = 0x3279;  /* 0x10025846c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x600) = 0x101b50678;  /* 0x100258478 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5f0) = 0x101b50688;  /* 0x100258484 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5e0) = 0x101a2a2e0;  /* 0x100258488 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x327c;  /* 0x10025848c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5d0) = 0x101b50698;  /* 0x1002584a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5c0) = 0x101b506a8;  /* 0x1002584a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5b0) = 0x101a2a2e0;  /* 0x1002584a8 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x327f;  /* 0x1002584ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5a0) = 0x101b506b8;  /* 0x1002584b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x590) = 0x101b506c8;  /* 0x1002584c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x580) = 0x101a2a2e0;  /* 0x1002584c8 */
    *(uint64_t *)((sp - 0x1) + 0x62c) = 0x3289;  /* 0x1002584cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x570) = 0x101b506d8;  /* 0x1002584d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x560) = 0x101b506e8;  /* 0x1002584e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x550) = 0x101a2a2e0;  /* 0x1002584e8 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x3285;  /* 0x1002584f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x540) = 0x101b506f8;  /* 0x1002584fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x530) = 0x101b50708;  /* 0x100258508 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x520) = 0x101a2a2e0;  /* 0x10025850c */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x3288;  /* 0x100258514 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x510) = 0x101a2a2e0;  /* 0x100258518 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x3142;  /* 0x100258520 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x500) = 0x101a2a2e0;  /* 0x100258524 */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0x3145;  /* 0x10025852c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4f0) = 0x101a2a2e0;  /* 0x100258530 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x314a;  /* 0x100258538 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4e0) = 0x101a2a2e0;  /* 0x10025853c */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x314d;  /* 0x100258544 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4d0) = 0x101a2a2e0;  /* 0x100258548 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x3150;  /* 0x100258550 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4c0) = 0x101a2a2e0;  /* 0x100258554 */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x3153;  /* 0x10025855c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4b0) = 0x101a2a2e0;  /* 0x100258560 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x3158;  /* 0x100258568 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4a0) = 0x101a2a2e0;  /* 0x10025856c */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x315c;  /* 0x100258574 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x490) = 0x101a2a2e0;  /* 0x100258578 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x315f;  /* 0x100258580 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x480) = 0x101a2a2e0;  /* 0x100258584 */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x3162;  /* 0x10025858c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x470) = 0x101a2a2e0;  /* 0x100258590 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x3165;  /* 0x100258598 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x460) = 0x101a2a2e0;  /* 0x10025859c */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x3168;  /* 0x1002585a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x450) = 0x101a2a2e0;  /* 0x1002585a8 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x316b;  /* 0x1002585b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x440) = 0x101a2a2e0;  /* 0x1002585b4 */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x316e;  /* 0x1002585bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x430) = 0x101a2a2e0;  /* 0x1002585c0 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x3171;  /* 0x1002585c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x420) = 0x101a2a2e0;  /* 0x1002585cc */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x3176;  /* 0x1002585d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x410) = 0x101a2a2e0;  /* 0x1002585d8 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x3179;  /* 0x1002585e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x400) = 0x101a2a2e0;  /* 0x1002585e4 */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x317f;  /* 0x1002585ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3f0) = 0x101a2a2e0;  /* 0x1002585f0 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x3185;  /* 0x1002585f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3e0) = 0x101a2a2e0;  /* 0x1002585fc */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x3189;  /* 0x100258604 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3d0) = 0x101a2a2e0;  /* 0x100258608 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x3197;  /* 0x100258610 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3c0) = 0x101a2a2e0;  /* 0x100258614 */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x319a;  /* 0x10025861c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3b0) = 0x101a2a2e0;  /* 0x100258620 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x319e;  /* 0x100258628 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3a0) = 0x101a2a2e0;  /* 0x10025862c */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x31a1;  /* 0x100258634 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x390) = 0x101a2a2e0;  /* 0x100258638 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x31a5;  /* 0x100258640 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x380) = 0x101a2a2e0;  /* 0x100258644 */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x31a8;  /* 0x10025864c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x370) = 0x101a2a2e0;  /* 0x100258650 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x31ab;  /* 0x100258658 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x360) = 0x101a2a2e0;  /* 0x10025865c */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x31b0;  /* 0x100258664 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x350) = 0x101a2a2e0;  /* 0x100258668 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x31b3;  /* 0x100258670 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x340) = 0x101a2a2e0;  /* 0x100258674 */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x31b8;  /* 0x10025867c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x330) = 0x101a2a2e0;  /* 0x100258680 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x31bb;  /* 0x100258688 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x320) = 0x101a2a2e0;  /* 0x10025868c */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x31bf;  /* 0x100258694 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x310) = 0x101a2a2e0;  /* 0x100258698 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x31c3;  /* 0x1002586a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x300) = 0x101a2a2e0;  /* 0x1002586a4 */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x31c8;  /* 0x1002586ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2f0) = 0x101a2a2e0;  /* 0x1002586b0 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x31cb;  /* 0x1002586b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2e0) = 0x101a2a2e0;  /* 0x1002586bc */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x31ce;  /* 0x1002586c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2d0) = 0x101a2a2e0;  /* 0x1002586c8 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x31d2;  /* 0x1002586d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2c0) = 0x101a2a2e0;  /* 0x1002586d4 */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x31d5;  /* 0x1002586dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2b0) = 0x101a2a2e0;  /* 0x1002586e0 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x31d8;  /* 0x1002586e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2a0) = 0x101a2a2e0;  /* 0x1002586ec */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x31db;  /* 0x1002586f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x290) = 0x101a2a2e0;  /* 0x1002586f8 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x31de;  /* 0x100258700 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x280) = 0x101a2a2e0;  /* 0x100258704 */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x31e1;  /* 0x10025870c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x270) = 0x101a2a2e0;  /* 0x100258710 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x31e5;  /* 0x100258718 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x260) = 0x101a2a2e0;  /* 0x10025871c */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x31e9;  /* 0x100258724 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x250) = 0x101a2a2e0;  /* 0x100258728 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x31ec;  /* 0x100258730 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x240) = 0x101a2a2e0;  /* 0x100258734 */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x31ef;  /* 0x10025873c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x230) = 0x101a2a2e0;  /* 0x100258740 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x31f3;  /* 0x100258748 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x220) = 0x101a2a2e0;  /* 0x10025874c */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x31f6;  /* 0x100258754 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x210) = 0x101a2a2e0;  /* 0x100258758 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x31f9;  /* 0x100258760 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x200) = 0x101a2a2e0;  /* 0x100258764 */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x31fc;  /* 0x10025876c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1f0) = 0x101a2a2e0;  /* 0x100258770 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x3200;  /* 0x100258778 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1e0) = 0x101a2a2e0;  /* 0x10025877c */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x3203;  /* 0x100258784 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1d0) = 0x101a2a2e0;  /* 0x100258788 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x3206;  /* 0x100258790 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1c0) = 0x101a2a2e0;  /* 0x100258794 */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x3209;  /* 0x10025879c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1b0) = 0x101a2a2e0;  /* 0x1002587a0 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x320c;  /* 0x1002587a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a0) = 0x101a2a2e0;  /* 0x1002587ac */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x320f;  /* 0x1002587b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x190) = 0x101a2a2e0;  /* 0x1002587b8 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x3212;  /* 0x1002587c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x180) = 0x101a2a2e0;  /* 0x1002587c4 */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x3215;  /* 0x1002587cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x170) = 0x101a2a2e0;  /* 0x1002587d0 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x3218;  /* 0x1002587d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x160) = 0x101a2a2e0;  /* 0x1002587dc */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x321b;  /* 0x1002587e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x150) = 0x101a2a2e0;  /* 0x1002587e8 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x321f;  /* 0x1002587f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x140) = 0x101a2a2e0;  /* 0x1002587f4 */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x3222;  /* 0x1002587fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x130) = 0x101a2a2e0;  /* 0x100258800 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x3225;  /* 0x100258808 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x120) = 0x101a2a2e0;  /* 0x10025880c */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x3228;  /* 0x100258814 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x110) = 0x101a2a2e0;  /* 0x100258818 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x322b;  /* 0x100258820 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x100) = 0x101a2a2e0;  /* 0x100258824 */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x3230;  /* 0x10025882c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf0) = 0x101a2a2e0;  /* 0x100258830 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x3233;  /* 0x100258838 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe0) = 0x101a2a2e0;  /* 0x10025883c */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x3236;  /* 0x100258844 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd0) = 0x101a2a2e0;  /* 0x100258848 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x3239;  /* 0x100258850 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc0) = 0x101a2a2e0;  /* 0x100258854 */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x323c;  /* 0x10025885c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb0) = 0x101a2a2e0;  /* 0x100258860 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x3240;  /* 0x100258868 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa0) = 0x101a2a2e0;  /* 0x10025886c */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x3243;  /* 0x100258874 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x90) = 0x101a2a2e0;  /* 0x100258878 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x3246;  /* 0x100258880 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x80) = 0x101a2a2e0;  /* 0x100258884 */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x3249;  /* 0x10025888c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x70) = 0x101a2a2e0;  /* 0x100258890 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x324d;  /* 0x100258898 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x60) = 0x101a2a2e0;  /* 0x10025889c */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x3251;  /* 0x1002588a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x50) = 0x101a2a2e0;  /* 0x1002588a8 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x3257;  /* 0x1002588b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x40) = 0x101a2a2e0;  /* 0x1002588b4 */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x325b;  /* 0x1002588bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x30) = 0x101a2a2e0;  /* 0x1002588c0 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x3261;  /* 0x1002588c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x20) = 0x101a2a2e0;  /* 0x1002588cc */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x3265;  /* 0x1002588d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10) = 0x101a2a2e0;  /* 0x1002588d8 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x3268;  /* 0x1002588e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101a2a2e0;  /* 0x1002588e4 */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x326b;  /* 0x1002588ec */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101a2a2e0;  /* 0x1002588f0 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x326f;  /* 0x1002588f8 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101a2a2e0;  /* 0x1002588fc */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x3273;  /* 0x100258904 */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101a2a2e0;  /* 0x100258908 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x3277;  /* 0x100258910 */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101a2a2e0;  /* 0x100258914 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x327a;  /* 0x10025891c */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101a2a2e0;  /* 0x100258920 */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x327d;  /* 0x100258928 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101a2a2e0;  /* 0x10025892c */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x3280;  /* 0x100258934 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101a2a2e0;  /* 0x100258938 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0x3283;  /* 0x100258940 */
    *(uint64_t *)((sp - 0x1) + 0x30) = 0x101a2a2e0;  /* 0x100258944 */
    *(uint64_t *)((sp - 0x1) + 0x2c) = 0x3286;  /* 0x10025894c */
    ax_indirect_jump(ax_dispatch(0x101b4fb38, 0x0));  /* table 101b4fb38, 64 entries */  /* 0x100258954 */
    return 0;  /* 0x100258954 */
    t1 = ((((ax_dispatch(0x101b4fb38, 0x0) - 0x130fbe060f8ffe) - 0x3283) + (ax_dispatch(0x101b4fb38, 0x0)) - 0x101b506c8) == 0xc775367f ? 1 : 0);  /* 0x10025898c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = t1;  /* 0x100258990 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9c0)) + (t1)));  /* runtime-computed target */  /* 0x1002589a0 */
    return 0;  /* 0x1002589a0 */
    t2 = (((*(uint32_t *)((ax_dispatch(0x101b4fb38, 0x0)) + 0x70c)) - (*(uint32_t *)(0x3286 + 0x710)) | 0x2142) & 0x18752177) * 0x1b9a35c;  /* 0x1002589cc */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = (t2 == 0x17583428 ? 1 : 0);  /* 0x1002589e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe90)) + ((t2 == 0x17583428 ? 1 : 0))));  /* runtime-computed target */  /* 0x1002589f0 */
    return 0;  /* 0x1002589f0 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x1;  /* 0x100258a60 */
    /* 0x100258a98: umull x15, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xf0c) = 0x0;  /* 0x100258acc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe60)) + (0x0)));  /* runtime-computed target */  /* 0x100258adc */
    return 0;  /* 0x100258adc */
    *(uint64_t *)((sp - 0x1) + 0xefc) = (x26 == 0x0 ? 1 : 0);  /* 0x100258ae8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe50)) + ((x26 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100258af8 */
    return 0;  /* 0x100258af8 */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x0;  /* 0x100258b54 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe40)) + (0x0)));  /* runtime-computed target */  /* 0x100258b64 */
    return 0;  /* 0x100258b64 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x0;  /* 0x100258be0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe00)) + (0x0)));  /* runtime-computed target */  /* 0x100258bf0 */
    return 0;  /* 0x100258bf0 */
    *(uint64_t *)((sp - 0x1) + 0x157c) = ((*(uint64_t *)((sp - 0x1) + 0x18)) == 0x0 ? 1 : 0);  /* 0x100258c04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14d0)) + (((*(uint64_t *)((sp - 0x1) + 0x18)) == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100258c14 */
    return 0;  /* 0x100258c14 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = 0x1;  /* 0x100258c78 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0x1;  /* 0x100258cc0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1300)) + (0x1)));  /* runtime-computed target */  /* 0x100258cd0 */
    return 0;  /* 0x100258cd0 */
    t3 = sub_1001b04a0(0x1018dfa8d, 0x81, a2, a3, a4, a5);  /* 0x100258ce4 */
    t4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t3);  /* 0x100258cec */
    /* 0x100258d38: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = 0x1;  /* 0x100258d50 */
    /* 0x100258d7c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0x1;  /* 0x100258db4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12e0)) + (0x1)));  /* runtime-computed target */  /* 0x100258dc4 */
    return 0;  /* 0x100258dc4 */
    t5 = objc_msgSend(a0, x27);  /* 0x100258dd4 */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x100258ddc */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0x0;  /* 0x100258e58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12c0)) + (0x0)));  /* runtime-computed target */  /* 0x100258e68 */
    return 0;  /* 0x100258e68 */
    _objc_release(t4);  /* 0x100258e70 */
    t7 = (((0xb8ab291 / 0x83494044) | 0xf035b0e6) | 0x3655df94) * (((0xb8ab291 / 0x83494044) | 0xf035b0e6) & 0x3655df94) + (((0xb8ab291 / 0x83494044) | 0xf035b0e6) | ~ 0x3655df94) * (((0xb8ab291 / 0x83494044) | 0xf035b0e6) & ~ 0x3655df94);  /* 0x100258ea4 */
    /* 0x100258eb0: umull x8, w8, w9 */
    _objc_release(t4);  /* 0x100258ecc */
    *(uint64_t *)((sp - 0x1) + 0x135c) = ((t7 >> 0x3c) > 0xe6109a16 ? 1 : 0);  /* 0x100258ed0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12b0)) + (((t7 >> 0x3c) > 0xe6109a16 ? 1 : 0))));  /* runtime-computed target */  /* 0x100258ee0 */
    return 0;  /* 0x100258ee0 */
    *(uint64_t *)((sp - 0x1) + 0x133c) = 0x0;  /* 0x100258f78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1290)) + (0x0)));  /* runtime-computed target */  /* 0x100258f88 */
    return 0;  /* 0x100258f88 */
    *(uint64_t *)((sp - 0x1) + 0x132c) = 0x1;  /* 0x100258fe8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1280)) + (0x1)));  /* runtime-computed target */  /* 0x100258ff8 */
    return 0;  /* 0x100258ff8 */
    t8 = ax_msg(0x4008000000000213, "class", 1, t4);  /* 0x100259004 */
    *(uint64_t *)((sp - 0x1) + 0x130c) = 0x1;  /* 0x100259088 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1260)) + (0x1)));  /* runtime-computed target */  /* 0x100259098 */
    return 0;  /* 0x100259098 */
    /* 0x1002590bc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x12fc) = 0x0;  /* 0x1002590e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1250)) + (0x0)));  /* runtime-computed target */  /* 0x1002590f0 */
    return 0;  /* 0x1002590f0 */
    *(uint64_t *)((sp - 0x1) + 0x12dc) = 0x1;  /* 0x100259150 */
    *(uint64_t *)((sp - 0x1) + 0x12cc) = 0x1;  /* 0x100259158 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1220)) + 0x8));  /* runtime-computed target */  /* 0x100259168 */
    return 0;  /* 0x100259168 */
    ax_msg(t6, "isKindOfClass:", 1, t8);  /* 0x100259170 */
    t9 = ((((0x8e543967 / 0x3375a3e5) & ~ ((0x8e543967 / 0x3375a3e5) ^ 0xff1fff1f) | 0x10091009) & 0xb039932b) > 0x175f3c18 ? 1 : 0);  /* 0x1002591b4 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = t9;  /* 0x1002591c0 */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = 0x0;  /* 0x100259204 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1200)) + (0x0)));  /* runtime-computed target */  /* 0x100259214 */
    return 0;  /* 0x100259214 */
    *(uint64_t *)((sp - 0x1) + 0x129c) = 0;  /* 0x10025921c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11f0)) + (0)));  /* runtime-computed target */  /* 0x10025922c */
    return 0;  /* 0x10025922c */
    t10 = (uint64_t)_CFGetTypeID(t6, ax_selector("isKindOfClass:"), t8);  /* 0x100259234 */
    _CFBooleanGetTypeID(t10, ax_selector("isKindOfClass:"), t8);  /* 0x10025923c */
    /* 0x100259280: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x128c) = 0x0;  /* 0x1002592dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11e0)) + (0x0)));  /* runtime-computed target */  /* 0x1002592ec */
    return 0;  /* 0x1002592ec */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0x0;  /* 0x100259328 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11d0)) + (0x0)));  /* runtime-computed target */  /* 0x100259338 */
    return 0;  /* 0x100259338 */
    /* 0x10025937c: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0x0;  /* 0x1002593b0 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x0;  /* 0x100259404 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11a0)) + (0x0)));  /* runtime-computed target */  /* 0x100259414 */
    return 0;  /* 0x100259414 */
    *(uint64_t *)((sp - 0x1) + 0x123c) = (t10 == 0 ? 1 : 0);  /* 0x100259424 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1190)) + ((t10 == 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x100259434 */
    return 0;  /* 0x100259434 */
    ax_msg(t6, "doubleValue", 1, t8);  /* 0x100259444 */
    *(uint64_t *)((sp - 0x1) + 0x121c) = 0x1;  /* 0x1002594c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1170)) + (0x1)));  /* runtime-computed target */  /* 0x1002594d4 */
    return 0;  /* 0x1002594d4 */
    *(uint64_t *)((sp - 0x1) + 0x116c) = 0x0;  /* 0x100259540 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10c0)) + (0x0)));  /* runtime-computed target */  /* 0x100259550 */
    return 0;  /* 0x100259550 */
    _objc_release(t10);  /* 0x100259558 */
    _objc_release(t10);  /* 0x1002595ac */
    *(uint64_t *)((sp - 0x1) + 0x115c) = 0x0;  /* 0x1002595b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10b0)) + (0x0)));  /* runtime-computed target */  /* 0x1002595c0 */
    return 0;  /* 0x1002595c0 */
    *(uint64_t *)((sp - 0x1) + 0x11ac) = 0x1;  /* 0x100259624 */
    *(uint64_t *)((sp - 0x1) + 0x119c) = 0x0;  /* 0x100259674 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10f0)) + (0x0)));  /* runtime-computed target */  /* 0x100259684 */
    return 0;  /* 0x100259684 */
    *(uint64_t *)((sp - 0x1) + 0x111c) = 0;  /* 0x10025969c */
    *(uint64_t *)((sp - 0x1) + 0x110c) = 0x1;  /* 0x1002596e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1060)) + (0x1)));  /* runtime-computed target */  /* 0x1002596f4 */
    return 0;  /* 0x1002596f4 */
L_1002596f8:;
    /* 0x100259724: umull x9, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x0;  /* 0x100259764 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5a0)) + (0x0)));  /* runtime-computed target */  /* 0x100259774 */
    return 0;  /* 0x100259774 */
L_100259778:;
    _objc_release(0x1048073a);  /* 0x10025977c */
L_100259780:;
    _objc_release(0x1048073a);  /* 0x1002597e4 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x1;  /* 0x1002597e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x590)) + (0x1)));  /* runtime-computed target */  /* 0x1002597f8 */
    return 0;  /* 0x1002597f8 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x0;  /* 0x100259804 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd00)) + (0x0)));  /* runtime-computed target */  /* 0x100259814 */
    return 0;  /* 0x100259814 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x1;  /* 0x100259858 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbc0)) + (0x1)));  /* runtime-computed target */  /* 0x100259868 */
    return 0;  /* 0x100259868 */
    /* 0x1002598ac: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = 0x1;  /* 0x1002598d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcf0)) + (0x1)));  /* runtime-computed target */  /* 0x1002598e0 */
    return 0;  /* 0x1002598e0 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x0;  /* 0x1002598f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xce0)) + (0x0)));  /* runtime-computed target */  /* 0x100259904 */
    return 0;  /* 0x100259904 */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x1;  /* 0x100259918 */
    t11 = ((0x6abb8537 / 0x9d1af155) | 0x43b26336) * ((0x6abb8537 / 0x9d1af155) & 0x43b26336) + ((0x6abb8537 / 0x9d1af155) & ~ 0x43b26336) * (0x43b26336 & ~ (0x6abb8537 / 0x9d1af155));  /* 0x100259954 */
    *(uint64_t *)((sp - 0x1) + 0xd5c) = ((t11 & 0x9b5afcf) != 0x9009c2b2 ? 1 : 0);  /* 0x100259964 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcb0)) + (((t11 & 0x9b5afcf) != 0x9009c2b2 ? 1 : 0))));  /* runtime-computed target */  /* 0x100259974 */
    return 0;  /* 0x100259974 */
    t12 = sub_1001b04a0(0x1018dfc91, 0x81, t8, a3, a4, a5);  /* 0x100259988 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x100259990 */
    *(uint64_t *)(sp - 0x1) = t13;  /* 0x100259994 */
    /* 0x1002599d8: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0xd4c) = 0x0;  /* 0x1002599fc */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x1;  /* 0x100259a40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc90)) + (0x1)));  /* runtime-computed target */  /* 0x100259a50 */
    return 0;  /* 0x100259a50 */
    /* 0x100259a78: umull x9, w9, w10 */
    /* 0x100259a9c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xd1c) = 0x1;  /* 0x100259ab4 */
    /* 0x100259af4: umull x15, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0xd0c) = 0x1;  /* 0x100259b10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc60)) + (0x1)));  /* runtime-computed target */  /* 0x100259b20 */
    return 0;  /* 0x100259b20 */
    t14 = objc_msgSend(a0, 0x7c09d339);  /* 0x100259b34 */
    t15 = (uint64_t)_objc_retainAutoreleasedReturnValue(t14);  /* 0x100259b3c */
    /* 0x100259b88: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x1;  /* 0x100259ba8 */
    /* 0x100259bd0: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x0;  /* 0x100259c08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc40)) + (0x0)));  /* runtime-computed target */  /* 0x100259c18 */
    return 0;  /* 0x100259c18 */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x0;  /* 0x100259c70 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc20)) + (0x0)));  /* runtime-computed target */  /* 0x100259c80 */
    return 0;  /* 0x100259c80 */
    /* 0x100259cb4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x1;  /* 0x100259cd8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x750)) + (0x1)));  /* runtime-computed target */  /* 0x100259ce8 */
    return 0;  /* 0x100259ce8 */
L_100259cec:;
    _objc_release(*(uint64_t *)(sp - 0x1));  /* 0x100259cf0 */
L_100259cf4:;
    _objc_release(*(uint64_t *)(sp - 0x1));  /* 0x100259d40 */
    *(uint64_t *)((sp - 0x1) + 0x7ec) = 0x0;  /* 0x100259d44 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x740)) + (0x0)));  /* runtime-computed target */  /* 0x100259d54 */
    return 0;  /* 0x100259d54 */
L_100259d58:;
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x0;  /* 0x100259dc0 */
L_100259ddc:;
    *(uint64_t *)((sp - 0x1) + 0x7bc) = 0x1;  /* 0x100259e08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x710)) + (0x1)));  /* runtime-computed target */  /* 0x100259e18 */
    return 0;  /* 0x100259e18 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x1;  /* 0x100259e94 */
L_100259eb0:;
    *(uint64_t *)((sp - 0x1) + 0x82c) = 0x0;  /* 0x100259ef8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x780)) + (0x0)));  /* runtime-computed target */  /* 0x100259f08 */
    return 0;  /* 0x100259f08 */
    /* 0x100259f10: fmov x8, d0 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0x0;  /* 0x100259f24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9a0)) + (0x0)));  /* runtime-computed target */  /* 0x100259f34 */
    return 0;  /* 0x100259f34 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x0;  /* 0x100259f88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x990)) + (0x0)));  /* runtime-computed target */  /* 0x100259f98 */
    return 0;  /* 0x100259f98 */
    /* 0x100259fec: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x97c) = 0x1;  /* 0x10025a004 */
    *(uint64_t *)((sp - 0x1) + 0x96c) = 0x1;  /* 0x10025a05c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8c0)) + (0x1)));  /* runtime-computed target */  /* 0x10025a06c */
    return 0;  /* 0x10025a06c */
    t16 = (((((*(uint32_t *)(0xe03d5c5f + 0x70c)) - (*(uint32_t *)(0x8bbb9ee + 0x710)) | 0x2142) & 0x18752177) * 0x1b9a35c) == 0x17583428 ? 1 : 0);  /* 0x10025a0a8 */
    *(uint64_t *)((sp - 0x1) + 0xf3c) = t16;  /* 0x10025a0ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe90)) + (t16)));  /* runtime-computed target */  /* 0x10025a0bc */
    return 0;  /* 0x10025a0bc */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x0;  /* 0x10025a114 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x630)) + (0x0)));  /* runtime-computed target */  /* 0x10025a124 */
    return 0;  /* 0x10025a124 */
L_10025a128:;
    _objc_release(0x82d9975f);  /* 0x10025a12c */
L_10025a130:;
    /* 0x10025a174: umull x8, w8, w9 */
    _objc_release(0x82d9975f);  /* 0x10025a190 */
    *(uint64_t *)((sp - 0x1) + 0x6cc) = 0x1;  /* 0x10025a194 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x620)) + (0x1)));  /* runtime-computed target */  /* 0x10025a1a4 */
    return 0;  /* 0x10025a1a4 */
L_10025a1a8:;
    *(uint64_t *)((sp - 0x1) + 0x6ac) = 0x1;  /* 0x10025a208 */
L_10025a224:;
    /* 0x10025a248: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x69c) = 0x0;  /* 0x10025a258 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5f0)) + (0x0)));  /* runtime-computed target */  /* 0x10025a268 */
    return 0;  /* 0x10025a268 */
L_10025a26c:;
    t17 = objc_msgSend(a0, x28);  /* 0x10025a278 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x10025a280 */
    /* 0x10025a2d0: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x165c) = 0x0;  /* 0x10025a2f8 */
L_10025a314:;
    /* 0x10025a340: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x164c) = 0x0;  /* 0x10025a350 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15a0)) + (0x0)));  /* runtime-computed target */  /* 0x10025a360 */
    return 0;  /* 0x10025a360 */
L_10025a364:;
    *(uint64_t *)((sp - 0x1) + 0x162c) = 0x1;  /* 0x10025a3c0 */
L_10025a3dc:;
    *(uint64_t *)((sp - 0x1) + 0x161c) = 0x0;  /* 0x10025a424 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1570)) + (0x0)));  /* runtime-computed target */  /* 0x10025a434 */
    return 0;  /* 0x10025a434 */
L_10025a438:;
    t19 = sub_10062cba4(t18, x28, 0xa09474fb, a3, a4, a5);  /* 0x10025a43c */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x10025a444 */
    *(uint64_t *)((sp - 0x1) + 0x160c) = 0x1;  /* 0x10025a49c */
L_10025a4c0:;
    *(uint64_t *)((sp - 0x1) + 0x15fc) = 0x0;  /* 0x10025a4e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1550)) + (0x0)));  /* runtime-computed target */  /* 0x10025a4f0 */
    return 0;  /* 0x10025a4f0 */
L_10025a4f4:;
    t21 = objc_msgSend(t20, 0x8202648e);  /* 0x10025a4fc */
    *(uint64_t *)((sp - 0x1) + 0x18) = t21;  /* 0x10025a500 */
    *(uint64_t *)((sp - 0x1) + 0x20) = x28;  /* 0x10025a500 */
    _objc_release(t20);  /* 0x10025a508 */
    _objc_release(t18);  /* 0x10025a510 */
    *(uint64_t *)((sp - 0x1) + 0x15cc) = 0x1;  /* 0x10025a5a4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1520)) + (0x1)));  /* runtime-computed target */  /* 0x10025a5b4 */
    return 0;  /* 0x10025a5b4 */
    _objc_release(0x82d07ccb);  /* 0x10025a5c0 */
    goto L_10025a5cc;  /* 0x10025a5c4 */
L_10025a5c8:;
L_10025a5cc:;
    _objc_release(0x96455b66);  /* 0x10025a5d0 */
    goto L_10025a69c;  /* 0x10025a5d4 */
L_10025a5d8:;
    *(uint64_t *)((sp - 0x1) + 0x149c) = 0x0;  /* 0x10025a634 */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x0;  /* 0x10025a688 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13e0)) + (0x0)));  /* runtime-computed target */  /* 0x10025a698 */
    return 0;  /* 0x10025a698 */
L_10025a69c:;
    _objc_release(0xa09474fb);  /* 0x10025a6a0 */
    goto L_10025afa0;  /* 0x10025a6a4 */
L_10025a6a8:;
    /* 0x10025a6e8: umull x10, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1760)) + (0x0)));  /* runtime-computed target */  /* 0x10025a724 */
    return 0;  /* 0x10025a724 */
L_10025a728:;
    *(uint64_t *)((sp - 0x1) + 0x17ec) = (((((0xd867bfb1 / 0x401ed286) | 0x4f6f300c) + 0xc558618) ^ 0x68099a20) > 0x1c740e5a ? 1 : 0);  /* 0x10025a780 */
L_10025a78c:;
    *(uint64_t *)((sp - 0x1) + 0x17dc) = 0x1;  /* 0x10025a794 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1730)) + (0x1)));  /* runtime-computed target */  /* 0x10025a7a4 */
    return 0;  /* 0x10025a7a4 */
L_10025a7a8:;
    t22 = objc_msgSend(a0, 0x170b547);  /* 0x10025a7b4 */
    t23 = (uint64_t)_objc_retainAutoreleasedReturnValue(t22);  /* 0x10025a7bc */
    /* 0x10025a7fc: umull x9, w9, w10 */
    /* 0x10025a818: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x17cc) = 0x0;  /* 0x10025a830 */
L_10025a84c:;
    /* 0x10025a860: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x17bc) = 0x0;  /* 0x10025a874 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1710)) + (0x0)));  /* runtime-computed target */  /* 0x10025a884 */
    return 0;  /* 0x10025a884 */
L_10025a888:;
    *(uint64_t *)((sp - 0x1) + 0x179c) = (((((0x7159811c / 0xb6290046) | 0xfad34) - 0x5b6c1409) | 0xff9519e3) > 0xc291fb38 ? 1 : 0);  /* 0x10025a8dc */
L_10025a8fc:;
    /* 0x10025a910: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x178c) = 0x1;  /* 0x10025a930 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16e0)) + (0x1)));  /* runtime-computed target */  /* 0x10025a940 */
    return 0;  /* 0x10025a940 */
L_10025a944:;
    t24 = sub_10062cba4(t23, 0x170b547, 0x1048073a, a3, a4, a5);  /* 0x10025a948 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x10025a950 */
    *(uint64_t *)((sp - 0x1) + 0x175c) = 0;  /* 0x10025a968 */
L_10025a974:;
    *(uint64_t *)((sp - 0x1) + 0x174c) = 0x0;  /* 0x10025a97c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16a0)) + (0x0)));  /* runtime-computed target */  /* 0x10025a98c */
    return 0;  /* 0x10025a98c */
L_10025a990:;
    t26 = objc_msgSend(t25, 0);  /* 0x10025a998 */
    *(uint64_t *)((sp - 0x1) + 0x172c) = 0x0;  /* 0x10025a9fc */
L_10025aa18:;
    *(uint64_t *)((sp - 0x1) + 0x171c) = 0x0;  /* 0x10025aa60 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1670)) + (0x0)));  /* runtime-computed target */  /* 0x10025aa70 */
    return 0;  /* 0x10025aa70 */
L_10025aa74:;
    *(uint64_t *)((sp - 0x1) + 0x170c) = (t26 == 0x0 ? 1 : 0);  /* 0x10025aa80 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1660)) + ((t26 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025aa90 */
    return 0;  /* 0x10025aa90 */
L_10025aa94:;
    *(uint64_t *)((sp - 0x1) + 0x16fc) = 0x1;  /* 0x10025aafc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1650)) + (0x1)));  /* runtime-computed target */  /* 0x10025ab14 */
    return 0;  /* 0x10025ab14 */
L_10025ab18:;
    *(uint64_t *)((sp - 0x1) + 0x16ec) = 0;  /* 0x10025ab20 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1640)));  /* runtime-computed target */  /* 0x10025ab30 */
    return 0;  /* 0x10025ab30 */
L_10025ab34:;
    *(uint64_t *)((sp - 0x1) + 0x16ec) = 0;  /* 0x10025ab3c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1640)));  /* runtime-computed target */  /* 0x10025ab4c */
    return 0;  /* 0x10025ab4c */
L_10025ab50:;
    *(uint64_t *)((sp - 0x1) + 0x16cc) = 0x0;  /* 0x10025abc4 */
L_10025abe8:;
    /* 0x10025abf8: umull x13, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x16bc) = 0x1;  /* 0x10025ac08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1610)) + (0x1)));  /* runtime-computed target */  /* 0x10025ac18 */
    return 0;  /* 0x10025ac18 */
L_10025ac1c:;
    t27 = sub_1001b04a0(0x1018df5b4, 0x81, 0x1048073a, a3, a4, a5);  /* 0x10025ac20 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x10025ac28 */
    *(uint64_t *)((sp - 0x1) + 0x16ac) = 0x1;  /* 0x10025aca0 */
L_10025acc4:;
    *(uint64_t *)((sp - 0x1) + 0x169c) = 0x0;  /* 0x10025acf0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15f0)) + (0x0)));  /* runtime-computed target */  /* 0x10025ad00 */
    return 0;  /* 0x10025ad00 */
L_10025ad04:;
    *(uint64_t *)((sp - 0x1) + 0x167c) = 0x1;  /* 0x10025ad50 */
L_10025ad74:;
    /* 0x10025ad90: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x166c) = 0x0;  /* 0x10025ada0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15c0)) + (0x0)));  /* runtime-computed target */  /* 0x10025adb0 */
    return 0;  /* 0x10025adb0 */
    goto L_10025afa8;  /* 0x10025adb8 */
L_10025adbc:;
    /* 0x10025adec: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x1;  /* 0x10025ae28 */
    *(uint64_t *)((sp - 0x1) + 0x152c) = 0x1;  /* 0x10025ae78 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1480)) + (0x1)));  /* runtime-computed target */  /* 0x10025ae88 */
    return 0;  /* 0x10025ae88 */
    goto L_10025afb0;  /* 0x10025ae8c */
L_10025ae90:;
    *(uint64_t *)((sp - 0x1) + 0x14dc) = 0x0;  /* 0x10025af0c */
    *(uint64_t *)((sp - 0x1) + 0x14cc) = 0x0;  /* 0x10025af8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1420)) + (0x0)));  /* runtime-computed target */  /* 0x10025af9c */
    return 0;  /* 0x10025af9c */
L_10025afa0:;
    _objc_release(t25);  /* 0x10025afa4 */
L_10025afa8:;
    _objc_release(t23);  /* 0x10025afac */
L_10025afb0:;
    _objc_release(0x1048073a);  /* 0x10025afb4 */
L_10025afb8:;
    _objc_release(a0);  /* 0x10025afbc */
    __Unwind_Resume(t28, 0x5425c40, 0x70152004);  /* 0x10025afc4 */
    *(uint64_t *)((sp - 0x1) + 0xb0c) = (t25 == 0x0 ? 1 : 0);  /* 0x10025afd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa60)) + ((t25 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025afe4 */
    return 0;  /* 0x10025afe4 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = (((((0x3658ea74 / 0x2ae97441) + 0x2e655dd) | 0xeced055f) + 0x26875e86) < 0xec389798 ? 1 : 0);  /* 0x10025b030 */
    t29 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa50)) + ((((((0x3658ea74 / 0x2ae97441) + 0x2e655dd) | 0xeced055f) + 0x26875e86) < 0xec389798 ? 1 : 0)));  /* 0x10025b038 */
    ax_indirect_jump(t29);  /* runtime-computed target */  /* 0x10025b040 */
    return 0;  /* 0x10025b040 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0;  /* 0x10025b044 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa40)));  /* runtime-computed target */  /* 0x10025b054 */
    return 0;  /* 0x10025b054 */
    /* 0x10025b0a4: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0xacc) = 0x0;  /* 0x10025b0f4 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x1;  /* 0x10025b154 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa10)) + (0x1)));  /* runtime-computed target */  /* 0x10025b164 */
    return 0;  /* 0x10025b164 */
    ax_msg(t25, "timeIntervalSince1970", 1, 0x70152004);  /* 0x10025b16c */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x1;  /* 0x10025b174 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa00)) + 0x8));  /* runtime-computed target */  /* 0x10025b184 */
    return 0;  /* 0x10025b184 */
L_10025b18c:;
    t30 = ((((0x8daf3455 / 0xb1097567) * 0xb2246b7e + 0x10c2f6ac) & ~ 0xf6b3bcc8) << 0x1) - (((0x8daf3455 / 0xb1097567) * 0xb2246b7e + 0x10c2f6ac) ^ 0xf6b3bcc8);  /* 0x10025b1d8 */
    *(uint64_t *)((sp - 0x1) + 0x79c) = (t30 < 0x26ea3b81 ? 1 : 0);  /* 0x10025b1ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6f0)) + ((t30 < 0x26ea3b81 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025b200 */
    return 0;  /* 0x10025b200 */
L_10025b204:;
    /* 0x10025b234: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x0;  /* 0x10025b258 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x540)) + (0x0)));  /* runtime-computed target */  /* 0x10025b268 */
    return 0;  /* 0x10025b268 */
    t31 = objc_msgSend(a0, 0x82d07ccb);  /* 0x10025b278 */
    t32 = (uint64_t)_objc_retainAutoreleasedReturnValue(t31);  /* 0x10025b280 */
    *(uint64_t *)((sp - 0x1) + 0xf4c) = 0x0;  /* 0x10025b2f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xea0)) + (0x0)));  /* runtime-computed target */  /* 0x10025b308 */
    return 0;  /* 0x10025b308 */
    /* 0x10025b32c: umull x8, w8, w9 */
    /* 0x10025b348: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x1;  /* 0x10025b360 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x1;  /* 0x10025b3bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x820)) + (0x1)));  /* runtime-computed target */  /* 0x10025b3cc */
    return 0;  /* 0x10025b3cc */
L_10025b3d0:;
    _objc_release(0x1048073a);  /* 0x10025b3d4 */
L_10025b3d8:;
    _objc_release(0x1048073a);  /* 0x10025b428 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x1;  /* 0x10025b42c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x530)) + (0x1)));  /* runtime-computed target */  /* 0x10025b43c */
    return 0;  /* 0x10025b43c */
L_10025b440:;
    _objc_release(a0);  /* 0x10025b444 */
    return (uint64_t)0x30eab3b2;  /* 0x10025b46c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x89c) = 0x0;  /* 0x10025b4c8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x88c) = 0x0;  /* 0x10025b50c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7e0)) + (0x0)));  /* runtime-computed target */  /* 0x10025b51c */
    return 0;  /* 0x10025b51c */
    _objc_retain(0x30eab3b2);  /* 0x10025b524 */
    _objc_retain(0x30eab3b2);  /* 0x10025b590 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc5c) = 0x1;  /* 0x10025b594 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbb0)) + (0x1)));  /* runtime-computed target */  /* 0x10025b5a8 */
    return 0;  /* 0x10025b5a8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10ec) = 0x0;  /* 0x10025b634 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1040)) + (0x0)));  /* runtime-computed target */  /* 0x10025b644 */
    return 0;  /* 0x10025b644 */
L_10025b648:;
    /* 0x10025b684: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x67c) = 0x0;  /* 0x10025b69c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5d0)) + (0x0)));  /* runtime-computed target */  /* 0x10025b6ac */
    return 0;  /* 0x10025b6ac */
L_10025b6b0:;
    _objc_release(0x30eab3b2);  /* 0x10025b6b4 */
L_10025b6b8:;
    _objc_release(0x30eab3b2);  /* 0x10025b700 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x66c) = 0x1;  /* 0x10025b704 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5c0)) + (0x1)));  /* runtime-computed target */  /* 0x10025b714 */
    return 0;  /* 0x10025b714 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe7c) = 0x1;  /* 0x10025b7a4 */
    /* 0x10025b7dc: umull x15, w15, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe6c) = 0x0;  /* 0x10025b7ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdc0)) + (0x0)));  /* runtime-computed target */  /* 0x10025b7fc */
    return 0;  /* 0x10025b7fc */
    t33 = sub_1001b04a0(0x1018dfc10, 0x81, 0x170b547, a3, a4, a5);  /* 0x10025b810 */
    t34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t33);  /* 0x10025b818 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8) = t34;  /* 0x10025b81c */
    t35 = (((0xc04691ed / 0xdc24c1cd) | 0x7c7b0936) + 0xa4195c53) & ~ ((((0xc04691ed / 0xdc24c1cd) | 0x7c7b0936) + 0xa4195c53) ^ 0xd5f6431d);  /* 0x10025b868 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe5c) = (t35 != 0xd12e3bb6 ? 1 : 0);  /* 0x10025b87c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe4c) = 0x0;  /* 0x10025b8c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xda0)) + (0x0)));  /* runtime-computed target */  /* 0x10025b8d8 */
    return 0;  /* 0x10025b8d8 */
    /* 0x10025b920: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe2c) = 0x1;  /* 0x10025b938 */
    /* 0x10025b96c: umull x13, w13, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe1c) = 0x0;  /* 0x10025b980 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70)) + (0x0)));  /* runtime-computed target */  /* 0x10025b990 */
    return 0;  /* 0x10025b990 */
    t36 = objc_msgSend(a0, 0x82d07ccb);  /* 0x10025b9a0 */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(t36);  /* 0x10025b9a8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdfc) = 0x1;  /* 0x10025ba00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd50)) + (0x1)));  /* runtime-computed target */  /* 0x10025ba18 */
    return 0;  /* 0x10025ba18 */
    /* 0x10025ba30: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdec) = 0x1;  /* 0x10025ba58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40)) + (0x1)));  /* runtime-computed target */  /* 0x10025ba68 */
    return 0;  /* 0x10025ba68 */
    /* 0x10025ba80: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdec) = 0x1;  /* 0x10025baa8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40)) + (0x1)));  /* runtime-computed target */  /* 0x10025bab8 */
    return 0;  /* 0x10025bab8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdcc) = 0x1;  /* 0x10025bb10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xdbc) = 0x0;  /* 0x10025bb5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd10)) + (0x0)));  /* runtime-computed target */  /* 0x10025bb6c */
    return 0;  /* 0x10025bb6c */
L_10025bb70:;
    t38 = sub_1001b04a0(0x1018dfa0c, 0x81, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8), a3, a4, a5);  /* 0x10025bb84 */
    t39 = (uint64_t)_objc_retainAutoreleasedReturnValue(t38);  /* 0x10025bb8c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1770)) + (0x0)));  /* runtime-computed target */  /* 0x10025bbfc */
    return 0;  /* 0x10025bbfc */
    goto L_10025afb8;  /* 0x10025bc04 */
L_10025bc08:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfcc) = 0x1;  /* 0x10025bc5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf20)) + (0x1)));  /* runtime-computed target */  /* 0x10025bc6c */
    return 0;  /* 0x10025bc6c */
    /* 0x10025bcb4: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfac) = 0x1;  /* 0x10025bcd8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf9c) = 0x0;  /* 0x10025bd3c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xef0)) + (0x0)));  /* runtime-computed target */  /* 0x10025bd4c */
    return 0;  /* 0x10025bd4c */
    t40 = sub_1001b04a0(0x1018dfb8f, 0x81, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8), a3, a4, a5);  /* 0x10025bd60 */
    t41 = (uint64_t)_objc_retainAutoreleasedReturnValue(t40);  /* 0x10025bd68 */
    t42 = ((0xab4be8cf / 0x503e388c) | 0x34121fb) * ((0xab4be8cf / 0x503e388c) & 0x34121fb) + ((0xab4be8cf / 0x503e388c) | ~ 0x34121fb) * ((0xab4be8cf / 0x503e388c) & ~ 0x34121fb);  /* 0x10025bdb4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf7c) = (((t42 ^ 0x52dd1042) * 0x990bfa6) < 0x62988fc8 ? 1 : 0);  /* 0x10025bde4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf6c) = 0x1;  /* 0x10025be58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xec0)) + (0x1)));  /* runtime-computed target */  /* 0x10025be68 */
    return 0;  /* 0x10025be68 */
    goto L_10025d4bc;  /* 0x10025be70 */
L_10025be74:;
    _objc_release(t37);  /* 0x10025be78 */
    _objc_release(0x57a57364);  /* 0x10025be80 */
    _objc_release(0x30eab3b2);  /* 0x10025be88 */
    _objc_release(t39);  /* 0x10025be90 */
L_10025be94:;
    t43 = ((((t32 - 0x61e1d745) - t41) + t32) + (0x82d07ccb | ~ (((t32 - 0x61e1d745) - t41) + t32)) + 0x1) | 0x6beda8ba;  /* 0x10025bec8 */
    _objc_release(t37);  /* 0x10025bee0 */
    _objc_release(0x57a57364);  /* 0x10025bee8 */
    _objc_release(0x30eab3b2);  /* 0x10025bef0 */
    _objc_release(t39);  /* 0x10025bef8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x15bc) = (t43 != 0x974dedd2 ? 1 : 0);  /* 0x10025befc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1510)) + ((t43 != 0x974dedd2 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025bf0c */
    return 0;  /* 0x10025bf0c */
    /* 0x10025bf70: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x159c) = 0x1;  /* 0x10025bf88 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x158c) = 0x1;  /* 0x10025bfe0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14e0)) + (0x1)));  /* runtime-computed target */  /* 0x10025bff0 */
    return 0;  /* 0x10025bff0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc2c) = 0x1;  /* 0x10025c058 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb80)) + (0x1)));  /* runtime-computed target */  /* 0x10025c06c */
    return 0;  /* 0x10025c06c */
    t44 = objc_msgSend(0x57a57364, 0x1030c914);  /* 0x10025c074 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9ec) = 0x1;  /* 0x10025c0dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x940)) + (0x1)));  /* runtime-computed target */  /* 0x10025c0ec */
    return 0;  /* 0x10025c0ec */
    /* 0x10025c13c: umull x9, w9, w10 */
    /* 0x10025c154: fcmp d0, #0.0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9dc) = 0x1;  /* 0x10025c15c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x930)) + (0x1)));  /* runtime-computed target */  /* 0x10025c16c */
    return 0;  /* 0x10025c16c */
    /* 0x10025c204: umull x12, w12, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9bc) = 0x1;  /* 0x10025c21c */
    t45 = ((0x91c850b9 / 0x934988e1) | 0x328628e0) * ((0x91c850b9 / 0x934988e1) & 0x328628e0) + ((0x91c850b9 / 0x934988e1) | ~ 0x328628e0) * ((0x91c850b9 / 0x934988e1) & ~ 0x328628e0);  /* 0x10025c254 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9ac) = (((((t45 | 0x291b1baa) - 0x9dbf3966) - 0xe1000851) + 0x9dbf3966) < 0x61bc985 ? 1 : 0);  /* 0x10025c270 */
    t46 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x900)) + ((((((t45 | 0x291b1baa) - 0x9dbf3966) - 0xe1000851) + 0x9dbf3966) < 0x61bc985 ? 1 : 0)));  /* 0x10025c278 */
    ax_indirect_jump(t46);  /* runtime-computed target */  /* 0x10025c280 */
    return 0;  /* 0x10025c280 */
L_10025c284:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x61c) = 0x1;  /* 0x10025c2d8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x570)) + (0x1)));  /* runtime-computed target */  /* 0x10025c2e8 */
    return 0;  /* 0x10025c2e8 */
    /* 0x10025c33c: umull x8, w8, w9 */
    t47 = (((((0x2320cdc / 0x5e865746) | ~ 0x58dfc035) & (0x58dfc035 | ~ (0x2320cdc / 0x5e865746)) * 0x67e3b15b) >> 0x3c) > 0xc8f2db8 ? 1 : 0);  /* 0x10025c350 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb6c) = t47;  /* 0x10025c354 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xac0)) + (t47)));  /* runtime-computed target */  /* 0x10025c368 */
    return 0;  /* 0x10025c368 */
    _objc_release(0x7bb24de2);  /* 0x10025c370 */
    _objc_release(0x57a57364);  /* 0x10025c378 */
    t48 = (((((0xbba1f9ca / 0xe0dc6405) & 0xbfccda10) | ~ ((0xbba1f9ca / 0xe0dc6405) | 0xbfccda10) - 0xed076dd1) * 0x4fabf7a1) == 0x65b08758 ? 1 : 0);  /* 0x10025c3bc */
    _objc_release(0x7bb24de2);  /* 0x10025c3c4 */
    _objc_release(0x57a57364);  /* 0x10025c3cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb5c) = t48;  /* 0x10025c3d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xab0)) + (t48)));  /* runtime-computed target */  /* 0x10025c3e0 */
    return 0;  /* 0x10025c3e0 */
    t49 = sub_1005ba7e4(0x30eab3b2, 0x1030c914, 0x864c2060, a3, a4, a5);  /* 0x10025c3e8 */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x10025c3f0 */
    t51 = ((((0xdcea1d3b / 0xca570e26) | 0x85526e88) + 0x14580311) + 0x9b0b926f) - ((((0xdcea1d3b / 0xca570e26) | 0x85526e88) + 0x14580311) & 0x9b0b926f);  /* 0x10025c444 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb2c) = (t51 != 0xeb2513df ? 1 : 0);  /* 0x10025c458 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb1c) = 0x0;  /* 0x10025c4b4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa70)) + (0x0)));  /* runtime-computed target */  /* 0x10025c4c4 */
    return 0;  /* 0x10025c4c4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x71c) = 0x1;  /* 0x10025c51c */
L_10025c540:;
    t52 = (((((0x1e900a90 / 0xa03808f9) & 0xada01a40) + 0x46bfd61a) & ~ 0x42a52f21) << 0x1) - ((((0x1e900a90 / 0xa03808f9) & 0xada01a40) + 0x46bfd61a) ^ 0x42a52f21);  /* 0x10025c560 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70c) = (t52 == 0xe95ac4 ? 1 : 0);  /* 0x10025c56c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x660)) + ((t52 == 0xe95ac4 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025c57c */
    return 0;  /* 0x10025c57c */
L_10025c580:;
    _objc_retain(a0);  /* 0x10025c584 */
L_10025c588:;
    /* 0x10025c5a4: umull x8, w8, w9 */
    t53 = (((((t39 - 0x0) - t50) + t39) & 0x30eab3b2) & ~ ((((t39 - 0x0) - t50) + t39) & ~ 0x30eab3b2) > 0x768819a0 ? 1 : 0);  /* 0x10025c5d8 */
    _objc_retain(a0);  /* 0x10025c5e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17d0)) + (t53)));  /* runtime-computed target */  /* 0x10025c5f4 */
    return 0;  /* 0x10025c5f4 */
L_10025c5f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17b0)) + 0x8));  /* runtime-computed target */  /* 0x10025c614 */
    return 0;  /* 0x10025c614 */
    _objc_retain(0xbfccda10);  /* 0x10025c61c */
    /* 0x10025c648: umull x9, w8, w9 */
    _objc_retain(0xbfccda10);  /* 0x10025c67c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xedc) = 0x1;  /* 0x10025c680 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30)) + (0x1)));  /* runtime-computed target */  /* 0x10025c694 */
    return 0;  /* 0x10025c694 */
    /* 0x10025c6c0: umull x10, w10, w11 */
    t54 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30)) + (0x1))) & ~ 0x0) | (0x0 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30)) + (0x1))));  /* 0x10025c6d8 */
    t55 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30)) + (0x1))) & ~ 0xfd785a89) | (0xfd785a89 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30)) + (0x1))));  /* 0x10025c6dc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x120c) = ((t54 ^ t55) < 0x2e401cb7 ? 1 : 0);  /* 0x10025c6f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1160)) + (((t54 ^ t55) < 0x2e401cb7 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025c704 */
    return 0;  /* 0x10025c704 */
    /* 0x10025c744: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11ec) = 0x1;  /* 0x10025c768 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11dc) = 0x0;  /* 0x10025c7b8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1130)) + (0x0)));  /* runtime-computed target */  /* 0x10025c7c8 */
    return 0;  /* 0x10025c7c8 */
    /* 0x10025c7d0: fmov d1, #1.00000000 */
    /* 0x10025c7d4: fcmp d0, d1 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11cc) = 0x1;  /* 0x10025c7dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120)) + (0x1)));  /* runtime-computed target */  /* 0x10025c7ec */
    return 0;  /* 0x10025c7ec */
    /* 0x10025c80c: umull x10, w9, w10 */
    t56 = ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120)) + (0x1))) | 0x1351fbd89) & ~ ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120)) + (0x1))) ^ 0x1351fbd89);  /* 0x10025c824 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa2c) = ((t56 * 0xd3ebc641) > 0x98d8a99f ? 1 : 0);  /* 0x10025c844 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x980)) + (((t56 * 0xd3ebc641) > 0x98d8a99f ? 1 : 0))));  /* runtime-computed target */  /* 0x10025c854 */
    return 0;  /* 0x10025c854 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa0c) = 0x1;  /* 0x10025c8c0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9fc) = 0x0;  /* 0x10025c8d4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x950)) + (0x0)));  /* runtime-computed target */  /* 0x10025c8e4 */
    return 0;  /* 0x10025c8e4 */
    /* 0x10025c92c: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x93c) = 0x0;  /* 0x10025c950 */
    /* 0x10025c9b0: umull x17, w16, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x92c) = 0x0;  /* 0x10025c9cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x880)) + (0x0)));  /* runtime-computed target */  /* 0x10025c9dc */
    return 0;  /* 0x10025c9dc */
    goto L_10025d4bc;  /* 0x10025c9e0 */
L_10025c9e4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb9c) = 0x1;  /* 0x10025ca30 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0)) + (0x1)));  /* runtime-computed target */  /* 0x10025ca44 */
    return 0;  /* 0x10025ca44 */
    t57 = (*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0) + 0x13d7412ac) - (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0)) + (0x1)));  /* 0x10025ca60 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xe9c) = ((t57 - 0x8b1ef270) + (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0)) + (0x1))) == 0xbbca0ba6 ? 1 : 0);  /* 0x10025ca7c */
    t58 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdf0)) + (((t57 - 0x8b1ef270) + (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0)) + (0x1))) == 0xbbca0ba6 ? 1 : 0)));  /* 0x10025ca84 */
    ax_indirect_jump(t58);  /* runtime-computed target */  /* 0x10025ca8c */
    return 0;  /* 0x10025ca8c */
    /* 0x10025cac4: eon w11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc9c) = 0x1;  /* 0x10025cb08 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc8c) = 0x1;  /* 0x10025cb5c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbe0)) + (0x1)));  /* runtime-computed target */  /* 0x10025cb6c */
    return 0;  /* 0x10025cb6c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa7c) = 0x0;  /* 0x10025cbe0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9d0)) + (0x0)));  /* runtime-computed target */  /* 0x10025cbf8 */
    return 0;  /* 0x10025cbf8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa6c) = 0x0;  /* 0x10025cc34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9c0)) + (0x0)));  /* runtime-computed target */  /* 0x10025cc44 */
    return 0;  /* 0x10025cc44 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x103c) = 0x0;  /* 0x10025cca8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf90)) + (0x0)));  /* runtime-computed target */  /* 0x10025ccb8 */
    return 0;  /* 0x10025ccb8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x102c) = 0x0;  /* 0x10025ccf0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf80)) + (0x0)));  /* runtime-computed target */  /* 0x10025cd00 */
    return 0;  /* 0x10025cd00 */
    t59 = ((((((0x465a50ef / 0xd9d2aa66) * 0xf20aa785 + 0x82bc982a) + 0x3042fa9c) - 0xd19c58c2) - 0x3042fa9c) < 0x5ef07366 ? 1 : 0);  /* 0x10025cd64 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x100c) = t59;  /* 0x10025cd68 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xffc) = 0x1;  /* 0x10025cdb8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf50)) + (0x1)));  /* runtime-computed target */  /* 0x10025cdc8 */
    return 0;  /* 0x10025cdc8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfec) = (0 == 0x0 ? 1 : 0);  /* 0x10025cdd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf40)) + ((0 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025cde4 */
    return 0;  /* 0x10025cde4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbfc) = 0x0;  /* 0x10025ce58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb50)) + (0x0)));  /* runtime-computed target */  /* 0x10025ce68 */
    return 0;  /* 0x10025ce68 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfdc) = 0x1;  /* 0x10025cec0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf30)) + (0x1)));  /* runtime-computed target */  /* 0x10025ced0 */
    return 0;  /* 0x10025ced0 */
    _objc_release(0xd7e93165);  /* 0x10025ced8 */
    _objc_release(t50);  /* 0x10025cee0 */
    _objc_release(0xd7e93165);  /* 0x10025cf1c */
    _objc_release(t50);  /* 0x10025cf24 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc1c) = 0x1;  /* 0x10025cf28 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb70)) + (0x1)));  /* runtime-computed target */  /* 0x10025cf38 */
    return 0;  /* 0x10025cf38 */
    /* 0x10025cf64: umull x10, w10, w11 */
    t60 = (0x0 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb70)) + (0x1)))) + (0x0 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb70)) + (0x1))));  /* 0x10025cf74 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10dc) = (t60 < 0x2396f22e ? 1 : 0);  /* 0x10025cf88 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1030)) + ((t60 < 0x2396f22e ? 1 : 0))));  /* runtime-computed target */  /* 0x10025cf98 */
    return 0;  /* 0x10025cf98 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10bc) = 0x0;  /* 0x10025d048 */
    /* 0x10025d098: umull x15, w15, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10ac) = 0x1;  /* 0x10025d0a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1000)) + (0x1)));  /* runtime-computed target */  /* 0x10025d0b8 */
    return 0;  /* 0x10025d0b8 */
    t61 = sub_1001b04a0(0x1018dfb0e, 0x81, 0x20410904, a3, a4, a5);  /* 0x10025d0cc */
    t62 = (uint64_t)_objc_retainAutoreleasedReturnValue(t61);  /* 0x10025d0d4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x108c) = 0x0;  /* 0x10025d168 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18) = t62;  /* 0x10025d18c */
    /* 0x10025d1b4: umull x15, w15, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x107c) = 0x0;  /* 0x10025d1c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfd0)) + (0x0)));  /* runtime-computed target */  /* 0x10025d1d4 */
    return 0;  /* 0x10025d1d4 */
    t63 = objc_msgSend(a0, 0x89f6d4f7);  /* 0x10025d1e4 */
    t64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t63);  /* 0x10025d1ec */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x106c) = 0x1;  /* 0x10025d264 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x105c) = 0x0;  /* 0x10025d2bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfb0)) + (0x0)));  /* runtime-computed target */  /* 0x10025d2cc */
    return 0;  /* 0x10025d2cc */
L_10025d2d0:;
    _objc_release(t62);  /* 0x10025d2d4 */
    _objc_release(0xfc990916);  /* 0x10025d2dc */
L_10025d2e0:;
    t65 = ((t64 & ~ 0x7183eaec) | (0x7183eaec & ~ t64) ^ (t64 & ~ 0xa07098a6) | (0xa07098a6 & ~ t64) & 0xbfccda10) * 0xddb8e9d7;  /* 0x10025d318 */
    _objc_release(t62);  /* 0x10025d33c */
    _objc_release(0xfc990916);  /* 0x10025d344 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x60c) = ((t65 | 0x2b77292d) < 0xaf790807 ? 1 : 0);  /* 0x10025d348 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x560)) + (((t65 | 0x2b77292d) < 0xaf790807 ? 1 : 0))));  /* runtime-computed target */  /* 0x10025d358 */
    return 0;  /* 0x10025d358 */
    /* 0x10025d38c: umull x8, w8, w9 */
    /* 0x10025d3a8: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa9c) = 0x0;  /* 0x10025d3c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9f0)) + (0x0)));  /* runtime-computed target */  /* 0x10025d3d0 */
    return 0;  /* 0x10025d3d0 */
L_10025d3d4:;
    _objc_release(t62);  /* 0x10025d3d8 */
L_10025d3dc:;
    _objc_release(t62);  /* 0x10025d434 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x74c) = 0x1;  /* 0x10025d438 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0)) + (0x1)));  /* runtime-computed target */  /* 0x10025d448 */
    return 0;  /* 0x10025d448 */
L_10025d44c:;
    _objc_release(t62);  /* 0x10025d450 */
L_10025d454:;
    _objc_release(t62);  /* 0x10025d49c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x78c) = 0x1;  /* 0x10025d4a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6e0)) + (0x1)));  /* runtime-computed target */  /* 0x10025d4b0 */
    return 0;  /* 0x10025d4b0 */
L_10025d4b4:;
    _objc_release(0x1);  /* 0x10025d4b8 */
L_10025d4bc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x75c) = 0x1;  /* 0x10025d518 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6b0)) + (0x1)));  /* runtime-computed target */  /* 0x10025d52c */
    return 0;  /* 0x10025d52c */
    _objc_release(0x1767c9cd);  /* 0x10025d534 */
    _objc_release(t62);  /* 0x10025d53c */
    _objc_release(0x1767c9cd);  /* 0x10025d58c */
    _objc_release(t62);  /* 0x10025d594 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb8c) = 0x1;  /* 0x10025d598 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xae0)) + (0x1)));  /* runtime-computed target */  /* 0x10025d5a8 */
    return 0;  /* 0x10025d5a8 */
    _objc_release(t62);  /* 0x10025d5b0 */
    _objc_release(t62);  /* 0x10025d5f0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcbc) = 0x0;  /* 0x10025d5f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc10)) + (0x0)));  /* runtime-computed target */  /* 0x10025d604 */
    return 0;  /* 0x10025d604 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbcc) = 0;  /* 0x10025d624 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbbc) = 0x1;  /* 0x10025d69c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb10)) + (0x1)));  /* runtime-computed target */  /* 0x10025d6ac */
    return 0;  /* 0x10025d6ac */
L_10025d6b0:;
    /* decoy store removed: slot never read */
    t66 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17a0)) + (((((0xea528371 / 0xaceaa2db) & ~ 0xe69089e4) & 0x8d9b2624) != 0x21a8f615 ? 1 : 0)));  /* 0x10025d6f0 */
    ax_indirect_jump(t66);  /* runtime-computed target */  /* 0x10025d6f8 */
    return 0;  /* 0x10025d6f8 */
    _objc_retain(t64);  /* 0x10025d700 */
    t67 = (t64 | ~ 0xffffffff73c9aba3) * (t64 & ~ 0xffffffff73c9aba3) + (0xffffffff73c9aba3 & ~ t64) * (t64 & 0xffffffff73c9aba3);  /* 0x10025d734 */
    _objc_retain(t64);  /* 0x10025d764 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbec) = (((t67 | 0xc0029000) & 0xdd029508) < 0xe1c68679 ? 1 : 0);  /* 0x10025d768 */
    t68 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb40)) + ((((t67 | 0xc0029000) & 0xdd029508) < 0xe1c68679 ? 1 : 0)));  /* 0x10025d770 */
    ax_indirect_jump(t68);  /* runtime-computed target */  /* 0x10025d778 */
    return 0;  /* 0x10025d778 */
}

uint64_t sub_10025d77c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x10025d77c */
{
    uint64_t r_118 = 0;  /* reconstructed temporary */
    uint64_t r_514 = 0;  /* reconstructed temporary */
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
    uint64_t v8_4d4 = 0;  /* reconstructed temporary */
    uint64_t v8_7f8 = 0;  /* reconstructed temporary */
    uint64_t v10_87c = 0;  /* reconstructed temporary */
    uint64_t v11_900 = 0;  /* reconstructed temporary */
    uint64_t v11_9d8 = 0;  /* reconstructed temporary */
    uint64_t v12_254 = 0;  /* reconstructed temporary */
    uint64_t v12_290 = 0;  /* reconstructed temporary */
    uint64_t v14_284 = 0;  /* reconstructed temporary */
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
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x22 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x30 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x10f0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x10025e1a0: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50718, 0x0));  /* table 101b50718, 64 entries */  /* 0x10025e1d4 */
    return 0;  /* 0x10025e1d4 */
    /* 0x10025e220: umull x13, w12, w13 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50728, 0x1));  /* table 101b50728, 64 entries */  /* 0x10025e250 */
    return 0;  /* 0x10025e250 */
    /* 0x10025e28c: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50748, 0x0));  /* table 101b50748, 64 entries */  /* 0x10025e31c */
    return 0;  /* 0x10025e31c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50758, 0x1));  /* table 101b50758, 64 entries */  /* 0x10025e338 */
    return 0;  /* 0x10025e338 */
    /* 0x10025e35c: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50768, 0x1));  /* table 101b50768, 64 entries */  /* 0x10025e3b4 */
    return 0;  /* 0x10025e3b4 */
    *(uint8_t *)(0x1019c7cc2) = 0x4c;  /* 0x10025e3c4 */
    *(uint8_t *)(0x1019c7cc2 + 0x1) = 0x59;  /* 0x10025e3e0 */
    *(uint8_t *)(0x1019c7cc2) = 0xb3;  /* 0x10025e400 */
    *(uint8_t *)(0x1019c7cc2 + 0x1) = 0x41;  /* 0x10025e40c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008112d0025e428);  /* runtime-computed target */  /* 0x10025e424 */
    return 0;  /* 0x10025e424 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50788, 0x1));  /* table 101b50788, 64 entries */  /* 0x10025e4ac */
    return 0;  /* 0x10025e4ac */
    t1 = ((0x1cc73d6d / 0x799dd716) | 0x4f2b636c) * ((0x1cc73d6d / 0x799dd716) & 0x4f2b636c) + ((0x1cc73d6d / 0x799dd716) | ~ 0x4f2b636c) * ((0x1cc73d6d / 0x799dd716) & ~ 0x4f2b636c);  /* 0x10025e4f4 */
    /* decoy store removed: slot never read */
    if ((((t1 + 0x2b82fcd2) * 0xd249c49c) > 0x8c4a4db)) goto L_10025e53c;  /* 0x10025e538 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50a78, 0x1));  /* table 101b50a78, 64 entries */  /* 0x10025e58c */
    return 0;  /* 0x10025e58c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50a98, 0x1));  /* table 101b50a98, 64 entries */  /* 0x10025e684 */
    return 0;  /* 0x10025e684 */
    t2 = objc_msgSend(a0, x23);  /* 0x10025e694 */
    t3 = (uint64_t)_objc_retainAutoreleasedReturnValue(t2);  /* 0x10025e69c */
    t4 = (0x7d922793 & ~ ((0x84838ba1 / 0x129bb683) | 0x53b78b29)) | (((0x84838ba1 / 0x129bb683) | 0x53b78b29) & ~ 0x7d922793) ^ 0x3cc25095;  /* 0x10025e6f4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50ab8, 0x0));  /* table 101b50ab8, 64 entries */  /* 0x10025e774 */
    return 0;  /* 0x10025e774 */
    t5 = sub_10086cf50(x22, t3, x24, a3, a4, a5);  /* 0x10025e780 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50ac8, 0x1));  /* table 101b50ac8, 64 entries */  /* 0x10025e800 */
    return 0;  /* 0x10025e800 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50c48, 0x1));  /* table 101b50c48, 64 entries */  /* 0x10025e874 */
    return 0;  /* 0x10025e874 */
    /* 0x10025e8bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    /* 0x10025e908: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50c38, 0x0));  /* table 101b50c38, 64 entries */  /* 0x10025e928 */
    return 0;  /* 0x10025e928 */
    /* 0x10025e978: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((((0x749858 / 0x6d6d0bd9) + 0xc1c5c66f) ^ 0xa7a8871f) >> 0x3f) < 0x9f7e2b9c)) goto L_10025fdcc;  /* 0x10025e9a0 */
    goto L_10025fdc4;  /* 0x10025e9a0 */
    goto L_10026033c;  /* 0x10025e9a8 */
L_10025e9ac:;
L_10025e9b0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50d08, 0x1));  /* table 101b50d08, 64 entries */  /* 0x10025ea30 */
    return 0;  /* 0x10025ea30 */
    /* 0x10025ea90: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50908, 0x1));  /* table 101b50908, 64 entries */  /* 0x10025eac4 */
    return 0;  /* 0x10025eac4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50918, 0x0));  /* table 101b50918, 64 entries */  /* 0x10025eb20 */
    return 0;  /* 0x10025eb20 */
    t6 = ax_msg(0x4008000000000219, "dataWithBytes:length:", 2, 0x1019c7cc2, 0x9);  /* 0x10025eb38 */
    t7 = (uint64_t)_objc_retainAutoreleasedReturnValue(t6);  /* 0x10025eb40 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008112d00260a08);  /* runtime-computed target */  /* 0x10025eb5c */
    return 0;  /* 0x10025eb5c */
    goto L_10026041c;  /* 0x10025eb68 */
L_10025eb6c:;
    _objc_release(t3);  /* 0x10025eb74 */
    /* 0x10025ebac: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50bf8, 0x1));  /* table 101b50bf8, 64 entries */  /* 0x10025ec5c */
    return 0;  /* 0x10025ec5c */
    /* 0x10025ec7c: umull x10, w10, w11 */
    t8 = ((0xe647086f & ~ ((0x965ab5cb / 0xca368bcf) >> 0x3f)) | (((0x965ab5cb / 0xca368bcf) >> 0x3f) & ~ 0xe647086f) ^ 0x7da3386b) | ~ (((0x965ab5cb / 0xca368bcf) >> 0x3f) | ~ 0x9be43004);  /* 0x10025eca8 */
    /* decoy store removed: slot never read */
    if (((t8 ^ 0x304640b6) > 0x5c0137d2)) goto L_10025ec60;  /* 0x10025ecd8 */
    t9 = sub_1001b04a0(0x1018e028c, 0x91, 0x1019c7cc2, 0x9, a4, a5);  /* 0x10025ecf0 */
    t10 = (uint64_t)_objc_retainAutoreleasedReturnValue(t9);  /* 0x10025ecf8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008112d0025e4b0);  /* runtime-computed target */  /* 0x10025ed18 */
    return 0;  /* 0x10025ed18 */
    _objc_release(t10);  /* 0x10025ed20 */
    /* 0x10025ed44: umull x8, w8, w9 */
    _objc_release(t10);  /* 0x10025ed6c */
    /* decoy store removed: slot never read */
    if ((((((0x8398493c / 0xc2eac815) - t3) >> 0x3f) * 0x6f6a0b23) > 0xd91a966d)) goto L_10025ed24;  /* 0x10025ed80 */
    t11 = sub_1001b04a0(0x1018e0a09, 0x81, 0x1019c7cc2, 0x9, a4, a5);  /* 0x10025ed9c */
    t12 = (uint64_t)_objc_retainAutoreleasedReturnValue(t11);  /* 0x10025eda4 */
    /* decoy store removed: slot never read */
    /* 0x10025ee44: umull x13, w13, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50b18, 0x1));  /* table 101b50b18, 64 entries */  /* 0x10025ee64 */
    return 0;  /* 0x10025ee64 */
    t13 = objc_msgSend(a0, t7);  /* 0x10025ee74 */
    t14 = (uint64_t)_objc_retainAutoreleasedReturnValue(t13);  /* 0x10025ee7c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008112d0025eed8);  /* runtime-computed target */  /* 0x10025eed4 */
    return 0;  /* 0x10025eed4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50b58, 0x0));  /* table 101b50b58, 64 entries */  /* 0x10025ef84 */
    return 0;  /* 0x10025ef84 */
    t15 = sub_10086cf50(t7, t14, t12, 0x9, a4, a5);  /* 0x10025ef90 */
    _objc_release(t14);  /* 0x10025ef98 */
    _objc_release(t12);  /* 0x10025efa0 */
    /* 0x10025efe4: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50b78, 0x1));  /* table 101b50b78, 64 entries */  /* 0x10025f084 */
    return 0;  /* 0x10025f084 */
    t16 = sub_100260b64((((((0x8398493c / 0xc2eac815) - t3) >> 0x3f) * 0x6f6a0b23) > 0xd91a966d ? 1 : 0), t7, t12, 0x9, a4, a5);  /* 0x10025f090 */
    t17 = (uint64_t)_objc_retainAutoreleasedReturnValue(t16);  /* 0x10025f098 */
    /* 0x10025f0e0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50b98, 0x0));  /* table 101b50b98, 64 entries */  /* 0x10025f154 */
    return 0;  /* 0x10025f154 */
    /* 0x10025f18c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50ba8, 0x1));  /* table 101b50ba8, 64 entries */  /* 0x10025f1c0 */
    return 0;  /* 0x10025f1c0 */
    _objc_release(t14);  /* 0x10025f1cc */
    /* 0x10025f22c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_10025f260:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50cb8, 0x1));  /* table 101b50cb8, 64 entries */  /* 0x10025f2c0 */
    return 0;  /* 0x10025f2c0 */
    /* decoy store removed: slot never read */
    /* 0x10025f364: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50c98, 0x0));  /* table 101b50c98, 64 entries */  /* 0x10025f38c */
    return 0;  /* 0x10025f38c */
L_10025f390:;
    /* 0x10025f3bc: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50cc8, 0x1));  /* table 101b50cc8, 64 entries */  /* 0x10025f40c */
    return 0;  /* 0x10025f40c */
    /* 0x10025f43c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b507a8, 0x1));  /* table 101b507a8, 64 entries */  /* 0x10025f48c */
    return 0;  /* 0x10025f48c */
    t18 = (((0xd72cfc34 / 0xa5e8db22) & ~ 0x780e9b67) - (0x780e9b67 & ~ (0xd72cfc34 / 0xa5e8db22)) | ~ 0xe32312de) * (((0xd72cfc34 / 0xa5e8db22) & ~ 0x780e9b67) - (0x780e9b67 & ~ (0xd72cfc34 / 0xa5e8db22)) & ~ 0xe32312de);  /* 0x10025f4dc */
    t19 = (((0xd72cfc34 / 0xa5e8db22) & ~ 0x780e9b67) - (0x780e9b67 & ~ (0xd72cfc34 / 0xa5e8db22)) | 0xe32312de) * (((0xd72cfc34 / 0xa5e8db22) & ~ 0x780e9b67) - (0x780e9b67 & ~ (0xd72cfc34 / 0xa5e8db22)) & 0xe32312de) + t18;  /* 0x10025f4e8 */
    /* decoy store removed: slot never read */
    if (((t19 + 0x9db7f0b1) < 0xbe6768a8)) goto L_10025f51c;  /* 0x10025f518 */
    goto L_10025f524;  /* 0x10025f518 */
    _objc_release(t12);  /* 0x10025f520 */
    /* 0x10025f558: umull x8, w8, w9 */
    _objc_release(t12);  /* 0x10025f58c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50c18, 0x0));  /* table 101b50c18, 64 entries */  /* 0x10025f5a0 */
    return 0;  /* 0x10025f5a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b507c8, 0x0));  /* table 101b507c8, 64 entries */  /* 0x10025f648 */
    return 0;  /* 0x10025f648 */
    _objc_release(0xf0113527);  /* 0x10025f650 */
    _objc_release(a1);  /* 0x10025f658 */
    _objc_release(a0);  /* 0x10025f660 */
    if (((x30 ^ x30 >> 62) & 1) == 0) {
    L_10025f690:;
        __builtin_trap();  /* brk ##0xc471 */  /* 0x10025f690 */
    }
    { /* branch to 0x1018dad84 outside this function */ }  /* 0x10025f694 */
L_10025f698:;
    t20 = (((0x515c169a / 0x1de14abf) + (0x9fc9184f | ~ (0x515c169a / 0x1de14abf)) + 0x1) + 0x9014b25) - (((0x515c169a / 0x1de14abf) + (0x9fc9184f | ~ (0x515c169a / 0x1de14abf)) + 0x1) & 0x9014b25);  /* 0x10025f6dc */
    /* decoy store removed: slot never read */
    /* 0x10025f730: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50bd8, 0x0));  /* table 101b50bd8, 64 entries */  /* 0x10025f768 */
    return 0;  /* 0x10025f768 */
    /* decoy store removed: slot never read */
    /* 0x10025f808: umull x14, w14, w10 */
    /* 0x10025f814: umull x15, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b508f8, 0x1));  /* table 101b508f8, 64 entries */  /* 0x10025f83c */
    return 0;  /* 0x10025f83c */
    t21 = objc_msgSend(0xf0113527, t7);  /* 0x10025f848 */
    /* decoy store removed: slot never read */
    if ((t21 == 0x20)) goto L_10025f86c;  /* 0x10025f868 */
    goto L_10025f64c;  /* 0x10025f868 */
    t22 = objc_msgSend(a1, t7);  /* 0x10025f874 */
    /* 0x10025f8b0: eon w10, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50898, 0x1));  /* table 101b50898, 64 entries */  /* 0x10025f8dc */
    return 0;  /* 0x10025f8dc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008112d0025f8f4);  /* runtime-computed target */  /* 0x10025f8f0 */
    return 0;  /* 0x10025f8f0 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b508c8, 0x1));  /* table 101b508c8, 64 entries */  /* 0x10025f9a8 */
    return 0;  /* 0x10025f9a8 */
    /* decoy store removed: slot never read */
    if ((t22 == 0x20)) goto L_10025ea34;  /* 0x10025f9c8 */
    goto L_10025f64c;  /* 0x10025f9c8 */
    t23 = (ax_dispatch(0x101b508d8, (t22 == 0x20 ? 1 : 0))) & ~ ((0x714ccbf0 / 0x85c193aa) + (0x1019d3000 | ~ (0x714ccbf0 / 0x85c193aa)) + 0x1);  /* 0x10025f9ec */
    t24 = ((0x714ccbf0 / 0x85c193aa) + (0x1019d3000 | ~ (0x714ccbf0 / 0x85c193aa)) + 0x1) & ~ (ax_dispatch(0x101b508d8, (t22 == 0x20 ? 1 : 0)));  /* 0x10025f9f0 */
    t25 = ((ax_dispatch(0x101b508d8, (t22 == 0x20 ? 1 : 0))) & ~ 0xa4692aa6) | (0xa4692aa6 & ~ (ax_dispatch(0x101b508d8, (t22 == 0x20 ? 1 : 0))));  /* 0x10025fa00 */
    t26 = (((t23 | t24) ^ t25) | 0x101b508d8) * (((t23 | t24) ^ t25) & 0x101b508d8) + (((t23 | t24) ^ t25) | ~ 0x101b508d8) * (((t23 | t24) ^ t25) & ~ 0x101b508d8);  /* 0x10025fa20 */
    /* decoy store removed: slot never read */
    if ((t26 > 0xd3d7c3e7)) goto L_10025f9cc;  /* 0x10025fa44 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b509d8, 0x1));  /* table 101b509d8, 64 entries */  /* 0x10025fb30 */
    return 0;  /* 0x10025fb30 */
    t27 = ax_msg(t12, "bundleIdentifier", 1, t12);  /* 0x10025fb38 */
    t28 = (uint64_t)_objc_retainAutoreleasedReturnValue(t27);  /* 0x10025fb40 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b509f8, 0x1));  /* table 101b509f8, 64 entries */  /* 0x10025fbc8 */
    return 0;  /* 0x10025fbc8 */
    t29 = sub_10086cf50(t7, t28, t12, 0x9, a4, a5);  /* 0x10025fbd4 */
    _objc_release(t28);  /* 0x10025fbdc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50a08, 0x1));  /* table 101b50a08, 64 entries */  /* 0x10025fc74 */
    return 0;  /* 0x10025fc74 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b507e8, 0x1));  /* table 101b507e8, 64 entries */  /* 0x10025fcd0 */
    return 0;  /* 0x10025fcd0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50798, 0x1));  /* table 101b50798, 64 entries */  /* 0x10025fd40 */
    return 0;  /* 0x10025fd40 */
L_10025fd44:;
    _objc_release(t12);  /* 0x10025fd48 */
L_10025fd4c:;
    /* 0x10025fd90: umull x8, w8, w9 */
    _objc_release(t12);  /* 0x10025fdac */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50cd8, 0x0));  /* table 101b50cd8, 64 entries */  /* 0x10025fdc0 */
    return 0;  /* 0x10025fdc0 */
    _objc_retain(a1);  /* 0x10025fdc8 */
    t30 = (((((t7 + 0x4a975967) - 0xfc572406) - t7) * 0x771eaf3b) | ~ 0x9dd6ff0b) * (((((t7 + 0x4a975967) - 0xfc572406) - t7) * 0x771eaf3b) & ~ 0x9dd6ff0b);  /* 0x10025fe00 */
    t31 = (((((t7 + 0x4a975967) - 0xfc572406) - t7) * 0x771eaf3b) | 0x9dd6ff0b) * (((((t7 + 0x4a975967) - 0xfc572406) - t7) * 0x771eaf3b) & 0x9dd6ff0b) + t30;  /* 0x10025fe0c */
    _objc_retain(a1);  /* 0x10025fe24 */
    /* decoy store removed: slot never read */
    if ((t31 == 0x6b2f210d)) goto L_10025fdc4;  /* 0x10025fe38 */
    t32 = sub_10085767c(0x1, t28, t12, 0x9, a4, a5);  /* 0x10025fe40 */
    t33 = (uint64_t)_objc_retainAutoreleasedReturnValue(t32);  /* 0x10025fe48 */
    /* 0x10025feb0: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50838, 0x1));  /* table 101b50838, 64 entries */  /* 0x10025ff1c */
    return 0;  /* 0x10025ff1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50848, 0x1));  /* table 101b50848, 64 entries */  /* 0x10025ff98 */
    return 0;  /* 0x10025ff98 */
    /* 0x10025ffc4: umull x11, w10, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50858, 0x1));  /* table 101b50858, 64 entries */  /* 0x100260008 */
    return 0;  /* 0x100260008 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50878, 0x0));  /* table 101b50878, 64 entries */  /* 0x1002600b4 */
    return 0;  /* 0x1002600b4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50998, 0x0));  /* table 101b50998, 64 entries */  /* 0x10026010c */
    return 0;  /* 0x10026010c */
    r_118 = ax_msg(t33, "mainBundle", 1, t12);  /* 0x100260118 */
    uint64_t t_120 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_118);  /* 0x100260120 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b509a8, 0x0));  /* table 101b509a8, 64 entries */  /* 0x1002601b0 */
    return 0;  /* 0x1002601b0 */
L_1002601b4:;
    _objc_release(a1);  /* 0x1002601b8 */
    _objc_release(a0);  /* 0x1002601c0 */
L_1002601c4:;
    _objc_release(a1);  /* 0x1002601d8 */
    _objc_release(a0);  /* 0x1002601e0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50d18, 0x0));  /* table 101b50d18, 64 entries */  /* 0x1002601f4 */
    return 0;  /* 0x1002601f4 */
L_1002601f8:;
    __Unwind_Resume((t31 == 0x6b2f210d ? 1 : 0), ax_selector("mainBundle"), t12);  /* 0x1002601fc */
    v12_254 = ((0x9312921c / 0xdee96209) | 0xa62f5c1c) * ((0x9312921c / 0xdee96209) & 0xa62f5c1c) + ((0x9312921c / 0xdee96209) | ~ 0xa62f5c1c) * ((0x9312921c / 0xdee96209) & ~ 0xa62f5c1c);  /* 0x100260254 */
    v14_284 = ((v12_254 + (v12_254 ^ 0xc83782da)) - (v12_254 & ~ 0xc83782da) | ~ 0xb654817) * ((v12_254 + (v12_254 ^ 0xc83782da)) - (v12_254 & ~ 0xc83782da) & ~ 0xb654817);  /* 0x100260284 */
    v12_290 = ((v12_254 + (v12_254 ^ 0xc83782da)) - (v12_254 & ~ 0xc83782da) | 0xb654817) * ((v12_254 + (v12_254 ^ 0xc83782da)) - (v12_254 & ~ 0xc83782da) & 0xb654817) + v14_284;  /* 0x100260290 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50c78, 0x0));  /* table 101b50c78, 64 entries */  /* 0x100260330 */
    return 0;  /* 0x100260330 */
    _objc_release(t_120);  /* 0x100260338 */
L_10026033c:;
    /* 0x100260384: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50ce8, 0x1));  /* table 101b50ce8, 64 entries */  /* 0x1002603ac */
    return 0;  /* 0x1002603ac */
L_1002603b0:;
    _objc_release(0x0);  /* 0x1002603b4 */
L_1002603b8:;
    _objc_release(0x0);  /* 0x100260404 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50cf8, 0x1));  /* table 101b50cf8, 64 entries */  /* 0x100260418 */
    return 0;  /* 0x100260418 */
L_10026041c:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xce4));  /* 0x100260420 */
    goto L_10025e9b0;  /* 0x100260424 */
L_100260428:;
    _objc_release(0x1);  /* 0x10026042c */
    _objc_release(0x1);  /* 0x100260478 */
    /* decoy store removed: slot never read */
    if (((t33 + 0x90103222) + (0x0 & ~ ((t33 + 0x90103222) ^ 0x0) - 0x0) > 0x859aadc1)) goto L_100260428;  /* 0x10026048c */
    v8_4d4 = (((0x21724a9a / 0xf2e070b3) & 0x7309d3a5) | 0xbfbd8c08) * (((0x21724a9a / 0xf2e070b3) & 0x7309d3a5) & 0x3fff8000) + (((0x21724a9a / 0xf2e070b3) & 0x7309d3a5) & ~ 0xbfbd8c08) * (0xbfbd8c08 & ~ ((0x21724a9a / 0xf2e070b3) & 0x7309d3a5));  /* 0x1002604d4 */
    /* decoy store removed: slot never read */
    if (((v8_4d4 & 0xd4ff0bf0) < 0xf98a4047)) goto L_10025ed24;  /* 0x100260504 */
    goto L_10025ed1c;  /* 0x100260504 */
    r_514 = objc_msgSend(0x0, 0x41a2049);  /* 0x100260514 */
    /* 0x10026054c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50968, 0x0));  /* table 101b50968, 64 entries */  /* 0x1002605a0 */
    return 0;  /* 0x1002605a0 */
    /* decoy store removed: slot never read */
    /* 0x10026066c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101b50958, 0x0));  /* table 101b50958, 64 entries */  /* 0x1002606a4 */
    return 0;  /* 0x1002606a4 */
    *(uint8_t *)(0x1019d3000) = 0x1019d3000;  /* 0x1002606a8 */
    *(uint8_t *)(0x1019d3000 + 0x1) = (0x78 & ~ (*(uint8_t *)(0x776cb857))) | ((*(uint8_t *)(0x776cb857)) & 0xffffff87);  /* 0x1002606c0 */
    *(uint8_t *)(0x1019d3000 + 0x2) = (*(uint8_t *)(0x776cb857 + 0x1)) ^ 0x28;  /* 0x1002606d0 */
    *(uint8_t *)(0x1019d3000 + 0x3) = ((*(uint8_t *)(0x776cb857 + 0x2)) & 0x84) | (0x7b & ~ (*(uint8_t *)(0x776cb857 + 0x2)));  /* 0x1002606f0 */
    *(uint8_t *)(0x1019d3000 + 0x4) = (*(uint8_t *)(0x776cb857 + 0x3)) ^ 0x84;  /* 0x1002606fc */
    *(uint8_t *)(0x1019d3000 + 0x5) = (*(uint8_t *)(0x776cb857 + 0x4)) ^ 0x32;  /* 0x10026070c */
    *(uint8_t *)(0x1019d3000 + 0x6) = (*(uint8_t *)(0x776cb857 + 0x5)) ^ 0x1;  /* 0x100260718 */
    *(uint8_t *)(0x1019d3000) = 0x1019d3000;  /* 0x10026071c */
    *(uint8_t *)(0x1019d3000 + 0x1) = ((*(uint8_t *)(0x776cb857)) | 0xffffff87) & ((*(uint8_t *)(0x776cb857)) | 0x78);  /* 0x100260734 */
    *(uint8_t *)(0x1019d3000 + 0x2) = (*(uint8_t *)(0x776cb857 + 0x1)) ^ 0x28;  /* 0x100260744 */
    *(uint8_t *)(0x1019d3000 + 0x3) = (0x84 & ~ (*(uint8_t *)(0x776cb857 + 0x2))) | ((*(uint8_t *)(0x776cb857 + 0x2)) & 0x7b);  /* 0x100260760 */
    *(uint8_t *)(0x1019d3000 + 0x4) = (0x84 & ~ (*(uint8_t *)(0x776cb857 + 0x3))) | ((*(uint8_t *)(0x776cb857 + 0x3)) & 0x7b);  /* 0x100260774 */
    *(uint8_t *)(0x1019d3000 + 0x5) = ((*(uint8_t *)(0x776cb857 + 0x4)) & 0x32) | (0xcd & ~ (*(uint8_t *)(0x776cb857 + 0x4)));  /* 0x100260794 */
    *(uint8_t *)(0x1019d3000 + 0x6) = ((*(uint8_t *)(0x776cb857 + 0x5)) | 0xfe) & ((*(uint8_t *)(0x776cb857 + 0x5)) | 0x1);  /* 0x1002607b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008112d0025f5a4);  /* runtime-computed target */  /* 0x1002607c4 */
    return 0;  /* 0x1002607c4 */
    _objc_release(0x632c59bc);  /* 0x1002607cc */
    v8_7f8 = (0xe5461129 / 0xb8d0a4ee) - (t31 == 0x6b2f210d ? 1 : 0) + (((t31 == 0x6b2f210d ? 1 : 0) + 0xb167a38b) + 0x6250a3dd);  /* 0x1002607f8 */
    _objc_release(0x632c59bc);  /* 0x100260820 */
    /* decoy store removed: slot never read */
    if ((((v8_7f8 & ~ t33) << 0x1) - (v8_7f8 ^ t33) > 0xf9462c21)) goto L_1002607c8;  /* 0x100260834 */
    v10_87c = ((0xd21d7773 / 0x60b3e28) | 0xf8aede4e) * ((0xd21d7773 / 0x60b3e28) & 0xf8aede4e) + ((0xd21d7773 / 0x60b3e28) | ~ 0xf8aede4e) * ((0xd21d7773 / 0x60b3e28) & ~ 0xf8aede4e);  /* 0x10026087c */
    /* 0x10026089c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((v10_87c + 0x9c50926d) - (v10_87c & 0x9c50926d) >> 0x3d) == 0xf32e36f6)) goto L_10025ec60;  /* 0x1002608c4 */
    goto L_10025ec60;  /* 0x1002608c4 */
    v11_900 = 0x9022d868 | (ax_dispatch(0x101b50a28, (((v10_87c + 0x9c50926d) - (v10_87c & 0x9c50926d) >> 0x3d) == 0xf32e36f6 ? 1 : 0)));  /* 0x100260900 */
    /* decoy store removed: slot never read */
    if (((v11_900 + 0x154b4e6e7) > 0x8034652d)) goto L_100260940;  /* 0x10026093c */
    goto L_1002608c8;  /* 0x10026093c */
    /* decoy store removed: slot never read */
    if (((((0xf9d7f210 / 0x7188e810) | 0xa6d4203e) & 0x83040210) < 0x59b38a2a)) goto L_1002600b8;  /* 0x10026099c */
    goto L_1002600b8;  /* 0x10026099c */
    *(uint64_t *)(0xbc7a5ccb) = 0x1;  /* 0x1002609a4 */
    /* 0x1002609c8: umull x11, w11, w12 */
    v11_9d8 = (ax_dispatch(0x101b50988, ((((0xf9d7f210 / 0x7188e810) | 0xa6d4203e) & 0x83040210) < 0x59b38a2a ? 1 : 0)) + 0x0) - (0x0 & (ax_dispatch(0x101b50988, ((((0xf9d7f210 / 0x7188e810) | 0xa6d4203e) & 0x83040210) < 0x59b38a2a ? 1 : 0))));  /* 0x1002609d8 */
    *(uint64_t *)(0xbc7a5ccb) = 0x1;  /* 0x1002609f0 */
    /* decoy store removed: slot never read */
    if ((v11_9d8 != 0xe7b16258)) {
        goto L_1002609a0;  /* 0x100260a04 */
        /* 0x100260a30: umull x8, w8, w9 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b50938, 0x1));  /* table 101b50938, 64 entries */  /* 0x100260a70 */
        return 0;  /* 0x100260a70 */
        uint64_t t_a78 = (uint64_t)_objc_retain(a0);  /* 0x100260a78 */
        _objc_retain(a0);  /* 0x100260a80 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(0x8008112d0025e92c);  /* runtime-computed target */  /* 0x100260a94 */
        return 0;  /* 0x100260a94 */
        _objc_release(0x0);  /* 0x100260a9c */
        _objc_release(0x0);  /* 0x100260ae8 */
        /* decoy store removed: slot never read */
        ax_indirect_jump(ax_dispatch(0x101b50bb8, 0x0));  /* table 101b50bb8, 64 entries */  /* 0x100260afc */
        return 0;  /* 0x100260afc */
        _objc_release(0xb167a38b);  /* 0x100260b04 */
        /* 0x100260b28: umull x9, w8, w9 */
        _objc_release(0xb167a38b);  /* 0x100260b4c */
        /* decoy store removed: slot never read */
        if ((0x4d835b7b == ((t33 + (0xcbda7627 / 0x3637bfcc)) - 0x0 + 0x0))) goto L_100260b00;  /* 0x100260b60 */
        goto L_100260200;  /* 0x100260b60 */
    L_10025e53c:;  /* target 0x10025e53c was not a block leader */
        /* control continues at the address above */
    L_10025ea34:;  /* target 0x10025ea34 was not a block leader */
        /* control continues at the address above */
    L_10025ec60:;  /* target 0x10025ec60 was not a block leader */
        /* control continues at the address above */
    L_10025ed1c:;  /* target 0x10025ed1c was not a block leader */
        /* control continues at the address above */
    L_10025ed24:;  /* target 0x10025ed24 was not a block leader */
        /* control continues at the address above */
    L_10025f51c:;  /* target 0x10025f51c was not a block leader */
        /* control continues at the address above */
    L_10025f524:;  /* target 0x10025f524 was not a block leader */
        /* control continues at the address above */
    L_10025f64c:;  /* target 0x10025f64c was not a block leader */
        /* control continues at the address above */
    L_10025f86c:;  /* target 0x10025f86c was not a block leader */
        /* control continues at the address above */
    L_10025f9cc:;  /* target 0x10025f9cc was not a block leader */
        /* control continues at the address above */
    }
    /* control continues at the address above */
L_10025fdc4:;  /* target 0x10025fdc4 was not a block leader */
    /* control continues at the address above */
L_10025fdcc:;  /* target 0x10025fdcc was not a block leader */
    /* control continues at the address above */
L_1002600b8:;  /* target 0x1002600b8 was not a block leader */
    /* control continues at the address above */
L_100260200:;  /* target 0x100260200 was not a block leader */
    /* control continues at the address above */
L_1002607c8:;  /* target 0x1002607c8 was not a block leader */
    /* control continues at the address above */
L_1002608c8:;  /* target 0x1002608c8 was not a block leader */
    /* control continues at the address above */
L_100260940:;  /* target 0x100260940 was not a block leader */
    /* control continues at the address above */
L_1002609a0:;  /* target 0x1002609a0 was not a block leader */
    /* control continues at the address above */
L_100260b00:;  /* target 0x100260b00 was not a block leader */
    /* control continues at the address above */
}