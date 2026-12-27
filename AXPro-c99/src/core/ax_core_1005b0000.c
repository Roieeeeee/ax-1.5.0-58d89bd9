/* helpers around 0x1005b0000 (compilable C dialect) */
#include "ax_shim.h"
#include "ax_protos.h"

uint64_t sub_1005b3f68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1005b3f68 */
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
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x25 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0xb60];
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1aa0) = 0x101bcb408;  /* 0x1005b3f9c */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a90) = 0x101bcb418;  /* 0x1005b400c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a80) = 0x101a2a2e0;  /* 0x1005b4018 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a70) = 0x101bcb428;  /* 0x1005b4034 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a60) = 0x101bcb438;  /* 0x1005b4040 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a50) = 0x101a2a2e0;  /* 0x1005b4044 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a40) = 0x101bcb448;  /* 0x1005b4058 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a30) = 0x101bcb458;  /* 0x1005b4064 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a20) = 0x101a2a2e0;  /* 0x1005b4068 */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a10) = 0x101bcb468;  /* 0x1005b407c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a00) = 0x101bcb478;  /* 0x1005b4088 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19f0) = 0x101a2a2e0;  /* 0x1005b408c */
    *(uint64_t *)((sp - 0x1) + 0x1a9c) = 0x12c80;  /* 0x1005b4094 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19e0) = 0x101bcb488;  /* 0x1005b40a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19d0) = 0x101bcb498;  /* 0x1005b40ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19c0) = 0x101bcb4a8;  /* 0x1005b40b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19b0) = 0x101bcb4b8;  /* 0x1005b40c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19a0) = 0x101a2a2e0;  /* 0x1005b40c8 */
    *(uint64_t *)((sp - 0x1) + 0x1a4c) = 0x12c86;  /* 0x1005b40d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1990) = 0x101a2a2e0;  /* 0x1005b40e4 */
    *(uint64_t *)((sp - 0x1) + 0x1a3c) = 0x12c87;  /* 0x1005b40f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1980) = 0x101a2a2e0;  /* 0x1005b40f8 */
    *(uint64_t *)((sp - 0x1) + 0x1a2c) = 0x12c89;  /* 0x1005b4100 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1970) = 0x101bcb4c8;  /* 0x1005b410c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1960) = 0x101bcb4d8;  /* 0x1005b4118 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1950) = 0x101bcb4e8;  /* 0x1005b4124 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1940) = 0x101bcb4f8;  /* 0x1005b4130 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1930) = 0x101bcb508;  /* 0x1005b413c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1920) = 0x101bcb518;  /* 0x1005b4148 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1910) = 0x101bcb528;  /* 0x1005b4154 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1900) = 0x101a2a2e0;  /* 0x1005b4158 */
    *(uint64_t *)((sp - 0x1) + 0x19ac) = 0x12c94;  /* 0x1005b4160 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18f0) = 0x101bcb538;  /* 0x1005b416c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18e0) = 0x101bcb548;  /* 0x1005b4178 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18d0) = 0x101bcb558;  /* 0x1005b4184 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18c0) = 0x101bcb568;  /* 0x1005b4190 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18b0) = 0x101bcb578;  /* 0x1005b419c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18a0) = 0x101a2a2e0;  /* 0x1005b41a0 */
    *(uint64_t *)((sp - 0x1) + 0x194c) = 0x12c9a;  /* 0x1005b41a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1890) = 0x101bcb588;  /* 0x1005b41b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1880) = 0x101bcb598;  /* 0x1005b41c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1870) = 0x101bcb5a8;  /* 0x1005b41cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1860) = 0x101bcb5b8;  /* 0x1005b41d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1850) = 0x101a2a2e0;  /* 0x1005b41dc */
    *(uint64_t *)((sp - 0x1) + 0x18fc) = 0x12ca0;  /* 0x1005b41e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1840) = 0x101bcb5c8;  /* 0x1005b41f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1830) = 0x101bcb5d8;  /* 0x1005b41fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1820) = 0x101bcb5e8;  /* 0x1005b4208 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1810) = 0x101bcb5f8;  /* 0x1005b4214 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1800) = 0x101bcb608;  /* 0x1005b4220 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17f0) = 0x101a2a2e0;  /* 0x1005b4224 */
    *(uint64_t *)((sp - 0x1) + 0x189c) = 0x12ca6;  /* 0x1005b422c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17e0) = 0x101bcb618;  /* 0x1005b4238 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17d0) = 0x101bcb628;  /* 0x1005b4244 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17c0) = 0x101a2a2e0;  /* 0x1005b4248 */
    *(uint64_t *)((sp - 0x1) + 0x186c) = 0x12caa;  /* 0x1005b4250 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17b0) = 0x101bcb638;  /* 0x1005b425c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17a0) = 0x101bcb648;  /* 0x1005b4268 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1790) = 0x101a2a2e0;  /* 0x1005b426c */
    *(uint64_t *)((sp - 0x1) + 0x183c) = 0x12dd7;  /* 0x1005b4278 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1780) = 0x101a2a2e0;  /* 0x1005b427c */
    *(uint64_t *)((sp - 0x1) + 0x182c) = 0x12cae;  /* 0x1005b4284 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1770) = 0x101bcb658;  /* 0x1005b4290 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1760) = 0x101bcb668;  /* 0x1005b429c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1750) = 0x101a2a2e0;  /* 0x1005b42a0 */
    *(uint64_t *)((sp - 0x1) + 0x17fc) = 0x12ddd;  /* 0x1005b42a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1740) = 0x101a2a2e0;  /* 0x1005b42ac */
    *(uint64_t *)((sp - 0x1) + 0x17ec) = 0x12cb2;  /* 0x1005b42b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1730) = 0x101bcb678;  /* 0x1005b42c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1720) = 0x101bcb688;  /* 0x1005b42cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1710) = 0x101a2a2e0;  /* 0x1005b42d0 */
    *(uint64_t *)((sp - 0x1) + 0x17bc) = 0x12cb5;  /* 0x1005b42d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1700) = 0x101a2a2e0;  /* 0x1005b42dc */
    *(uint64_t *)((sp - 0x1) + 0x17ac) = 0x12ddd;  /* 0x1005b42e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16f0) = 0x101a2a2e0;  /* 0x1005b42e4 */
    *(uint64_t *)((sp - 0x1) + 0x179c) = 0x12cb7;  /* 0x1005b42ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16e0) = 0x101a2a2e0;  /* 0x1005b42f0 */
    *(uint64_t *)((sp - 0x1) + 0x178c) = 0x12dda;  /* 0x1005b42f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16d0) = 0x101bcb698;  /* 0x1005b4304 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16c0) = 0x101bcb6a8;  /* 0x1005b4310 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16b0) = 0x101a2a2e0;  /* 0x1005b4314 */
    *(uint64_t *)((sp - 0x1) + 0x175c) = 0x12cbb;  /* 0x1005b431c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16a0) = 0x101bcb6b8;  /* 0x1005b4328 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1690) = 0x101bcb6c8;  /* 0x1005b4334 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1680) = 0x101a2a2e0;  /* 0x1005b4338 */
    *(uint64_t *)((sp - 0x1) + 0x172c) = 0x12cbf;  /* 0x1005b4340 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1670) = 0x101bcb6d8;  /* 0x1005b434c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1660) = 0x101bcb6e8;  /* 0x1005b4358 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1650) = 0x101bcb6f8;  /* 0x1005b4364 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1640) = 0x101bcb708;  /* 0x1005b4370 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1630) = 0x101a2a2e0;  /* 0x1005b4374 */
    *(uint64_t *)((sp - 0x1) + 0x16dc) = 0x12cc5;  /* 0x1005b437c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1620) = 0x101bcb718;  /* 0x1005b4388 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1610) = 0x101bcb728;  /* 0x1005b4394 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1600) = 0x101a2a2e0;  /* 0x1005b4398 */
    *(uint64_t *)((sp - 0x1) + 0x16ac) = 0x12cc8;  /* 0x1005b43a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15f0) = 0x101bcb738;  /* 0x1005b43ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15e0) = 0x101a2a2e0;  /* 0x1005b43b0 */
    *(uint64_t *)((sp - 0x1) + 0x168c) = 0x12cca;  /* 0x1005b43b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15d0) = 0x101bcb748;  /* 0x1005b43c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15c0) = 0x101bcb758;  /* 0x1005b43d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15b0) = 0x101a2a2e0;  /* 0x1005b43d4 */
    *(uint64_t *)((sp - 0x1) + 0x165c) = 0x12cce;  /* 0x1005b43dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15a0) = 0x101bcb768;  /* 0x1005b43e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1590) = 0x101bcb778;  /* 0x1005b43f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1580) = 0x101a2a2e0;  /* 0x1005b43f8 */
    *(uint64_t *)((sp - 0x1) + 0x162c) = 0x12cd2;  /* 0x1005b4400 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1570) = 0x101bcb788;  /* 0x1005b440c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1560) = 0x101bcb798;  /* 0x1005b4418 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1550) = 0x101a2a2e0;  /* 0x1005b441c */
    *(uint64_t *)((sp - 0x1) + 0x15fc) = 0x12cd5;  /* 0x1005b4424 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1540) = 0x101bcb7a8;  /* 0x1005b4430 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1530) = 0x101bcb7b8;  /* 0x1005b443c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1520) = 0x101bcb7c8;  /* 0x1005b4448 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1510) = 0x101bcb7d8;  /* 0x1005b4454 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1500) = 0x101bcb7e8;  /* 0x1005b4460 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14f0) = 0x101a2a2e0;  /* 0x1005b4464 */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x12cdb;  /* 0x1005b446c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14e0) = 0x101bcb7f8;  /* 0x1005b4478 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14d0) = 0x101bcb808;  /* 0x1005b4484 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14c0) = 0x101a2a2e0;  /* 0x1005b4488 */
    *(uint64_t *)((sp - 0x1) + 0x156c) = 0x12d11;  /* 0x1005b4490 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14b0) = 0x101bcb818;  /* 0x1005b449c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14a0) = 0x101bcb828;  /* 0x1005b44a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1490) = 0x101a2a2e0;  /* 0x1005b44ac */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x12ce1;  /* 0x1005b44b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1480) = 0x101bcb838;  /* 0x1005b44c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1470) = 0x101bcb848;  /* 0x1005b44cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1460) = 0x101bcb858;  /* 0x1005b44d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1450) = 0x101bcb868;  /* 0x1005b44e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1440) = 0x101a2a2e0;  /* 0x1005b44e8 */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x12ce7;  /* 0x1005b44f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1430) = 0x101bcb878;  /* 0x1005b44fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1420) = 0x101bcb888;  /* 0x1005b4508 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1410) = 0x101a2a2e0;  /* 0x1005b450c */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x12ceb;  /* 0x1005b4514 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1400) = 0x101bcb898;  /* 0x1005b4520 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13f0) = 0x101bcb8a8;  /* 0x1005b452c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13e0) = 0x101a2a2e0;  /* 0x1005b4530 */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x12cee;  /* 0x1005b4538 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13d0) = 0x101bcb8b8;  /* 0x1005b4544 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13c0) = 0x101bcb8c8;  /* 0x1005b4550 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13b0) = 0x101bcb8d8;  /* 0x1005b455c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13a0) = 0x101bcb8e8;  /* 0x1005b4568 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1390) = 0x101bcb8f8;  /* 0x1005b4574 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1380) = 0x101a2a2e0;  /* 0x1005b4578 */
    *(uint64_t *)((sp - 0x1) + 0x142c) = 0x12cf4;  /* 0x1005b4580 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1370) = 0x101bcb908;  /* 0x1005b458c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1360) = 0x101bcb918;  /* 0x1005b4598 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1350) = 0x101a2a2e0;  /* 0x1005b459c */
    *(uint64_t *)((sp - 0x1) + 0x13fc) = 0x12cf8;  /* 0x1005b45a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1340) = 0x101bcb928;  /* 0x1005b45b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1330) = 0x101bcb938;  /* 0x1005b45bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1320) = 0x101bcb948;  /* 0x1005b45c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1310) = 0x101bcb958;  /* 0x1005b45d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1300) = 0x101a2a2e0;  /* 0x1005b45d8 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0x12cfe;  /* 0x1005b45e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12f0) = 0x101bcb968;  /* 0x1005b45ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12e0) = 0x101bcb978;  /* 0x1005b45f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12d0) = 0x101a2a2e0;  /* 0x1005b45fc */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x12d01;  /* 0x1005b4604 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12c0) = 0x101bcb988;  /* 0x1005b4610 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12b0) = 0x101bcb998;  /* 0x1005b461c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12a0) = 0x101a2a2e0;  /* 0x1005b4620 */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x12d0a;  /* 0x1005b4628 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1290) = 0x101bcb9a8;  /* 0x1005b4634 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1280) = 0x101bcb9b8;  /* 0x1005b4640 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1270) = 0x101a2a2e0;  /* 0x1005b4644 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x12d07;  /* 0x1005b464c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1260) = 0x101bcb9c8;  /* 0x1005b4658 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1250) = 0x101bcb9d8;  /* 0x1005b4664 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1240) = 0x101a2a2e0;  /* 0x1005b4668 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x12d0a;  /* 0x1005b466c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1230) = 0x101bcb9e8;  /* 0x1005b4680 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1220) = 0x101bcb9f8;  /* 0x1005b4684 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1210) = 0x101a2a2e0;  /* 0x1005b4688 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = 0x12d11;  /* 0x1005b468c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1200) = 0x101a2a2e0;  /* 0x1005b4690 */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = 0x12d0e;  /* 0x1005b4698 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11f0) = 0x101bcba08;  /* 0x1005b46a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11e0) = 0x101bcba18;  /* 0x1005b46b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11d0) = 0x101a2a2e0;  /* 0x1005b46b4 */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0x12d14;  /* 0x1005b46bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11c0) = 0x101bcba28;  /* 0x1005b46c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11b0) = 0x101bcba38;  /* 0x1005b46d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11a0) = 0x101a2a2e0;  /* 0x1005b46d8 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x12d14;  /* 0x1005b46dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1190) = 0x101bcba48;  /* 0x1005b46e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1180) = 0x101bcba58;  /* 0x1005b46f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1170) = 0x101a2a2e0;  /* 0x1005b46f8 */
    *(uint64_t *)((sp - 0x1) + 0x121c) = 0x12d18;  /* 0x1005b4700 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1160) = 0x101bcba68;  /* 0x1005b470c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1150) = 0x101bcba78;  /* 0x1005b4718 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1140) = 0x101a2a2e0;  /* 0x1005b471c */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x12d1b;  /* 0x1005b4724 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1130) = 0x101bcba88;  /* 0x1005b4730 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120) = 0x101bcba98;  /* 0x1005b473c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1110) = 0x101bcbaa8;  /* 0x1005b4748 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1100) = 0x101bcbab8;  /* 0x1005b4754 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10f0) = 0x101bcbac8;  /* 0x1005b4760 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10e0) = 0x101a2a2e0;  /* 0x1005b4764 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0x12d21;  /* 0x1005b476c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10d0) = 0x101bcbad8;  /* 0x1005b4778 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10c0) = 0x101bcbae8;  /* 0x1005b4784 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10b0) = 0x101bcbaf8;  /* 0x1005b4790 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10a0) = 0x101bcbb08;  /* 0x1005b479c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1090) = 0x101a2a2e0;  /* 0x1005b47a0 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = 0x12d27;  /* 0x1005b47a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1080) = 0x101a2a2e0;  /* 0x1005b47ac */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x12d28;  /* 0x1005b47b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1070) = 0x101bcbb18;  /* 0x1005b47c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1060) = 0x101bcbb28;  /* 0x1005b47cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1050) = 0x101bcbb38;  /* 0x1005b47d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1040) = 0x101a2a2e0;  /* 0x1005b47dc */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = 0x12d2c;  /* 0x1005b47e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1030) = 0x101bcbb48;  /* 0x1005b47f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1020) = 0x101bcbb58;  /* 0x1005b47fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1010) = 0x101bcbb68;  /* 0x1005b4808 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1000) = 0x101bcbb78;  /* 0x1005b4814 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x12d32;  /* 0x1005b481c */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x12d33;  /* 0x1005b4824 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfd0) = 0x101bcbb88;  /* 0x1005b4830 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfc0) = 0x101bcbb98;  /* 0x1005b483c */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0x12d37;  /* 0x1005b4844 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = 0x12d38;  /* 0x1005b484c */
    *(uint64_t *)((sp - 0x1) + 0x103c) = 0x12d3a;  /* 0x1005b4854 */
    *(uint64_t *)((sp - 0x1) + 0x102c) = 0x12d3b;  /* 0x1005b485c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf70) = 0x101bcbba8;  /* 0x1005b4868 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf60) = 0x101bcbbb8;  /* 0x1005b4874 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0x12d3f;  /* 0x1005b487c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf40) = 0x101bcbbc8;  /* 0x1005b4890 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf30) = 0x101bcbbd8;  /* 0x1005b4894 */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0x12d42;  /* 0x1005b489c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf10) = 0x101bcbbe8;  /* 0x1005b48a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf00) = 0x101bcbbf8;  /* 0x1005b48b4 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x12d75;  /* 0x1005b48bc */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x12d77;  /* 0x1005b48c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc10) = 0x101bcbdc8;  /* 0x1005b48d0 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x12d7d;  /* 0x1005b48d8 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x12d81;  /* 0x1005b48e0 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x12d83;  /* 0x1005b4908 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x860) = 0x101bcbfa8;  /* 0x1005b490c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x850) = 0x101bcbfb8;  /* 0x1005b4918 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x840) = 0x101a2a2e0;  /* 0x1005b491c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8a0) = 0x101a2a2e0;  /* 0x1005b4920 */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x12daf;  /* 0x1005b4928 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x870) = 0x101a2a2e0;  /* 0x1005b492c */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x12db2;  /* 0x1005b4934 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x890) = 0x101bcbf88;  /* 0x1005b4940 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x880) = 0x101bcbf98;  /* 0x1005b494c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8d0) = 0x101bcbf68;  /* 0x1005b495c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8b0) = 0x101a2a2e0;  /* 0x1005b4960 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x12dc1;  /* 0x1005b4964 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8c0) = 0x101bcbf78;  /* 0x1005b4970 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x12dab;  /* 0x1005b497c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xff0) = 0x101a2a2e0;  /* 0x1005b4980 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x900) = 0x101bcbf48;  /* 0x1005b4984 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8f0) = 0x101bcbf58;  /* 0x1005b4990 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8e0) = 0x101a2a2e0;  /* 0x1005b4994 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x920) = 0x101bcbf38;  /* 0x1005b49a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x910) = 0x101a2a2e0;  /* 0x1005b49a4 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x12da8;  /* 0x1005b49ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x940) = 0x101a2a2e0;  /* 0x1005b49b0 */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x12da5;  /* 0x1005b49b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x930) = 0x101bcbf28;  /* 0x1005b49c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb50) = 0x101bcbe08;  /* 0x1005b49c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x960) = 0x101bcbf18;  /* 0x1005b49d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x950) = 0x101a2a2e0;  /* 0x1005b49d8 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x12dab;  /* 0x1005b49dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x980) = 0x101a2a2e0;  /* 0x1005b49e0 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x12da1;  /* 0x1005b49e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x970) = 0x101bcbf08;  /* 0x1005b49f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9b0) = 0x101bcbee8;  /* 0x1005b49f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9a0) = 0x101bcbef8;  /* 0x1005b4a04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x990) = 0x101a2a2e0;  /* 0x1005b4a08 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x12dc1;  /* 0x1005b4a0c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9c0) = 0x101a2a2e0;  /* 0x1005b4a1c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x12d9d;  /* 0x1005b4a24 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9e0) = 0x101bcbed8;  /* 0x1005b4a34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9d0) = 0x101a2a2e0;  /* 0x1005b4a38 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x12dd3;  /* 0x1005b4a3c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa00) = 0x101a2a2e0;  /* 0x1005b4a40 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x12d99;  /* 0x1005b4a48 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9f0) = 0x101bcbec8;  /* 0x1005b4a54 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa70) = 0x101bcbe88;  /* 0x1005b4a58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa20) = 0x101bcbeb8;  /* 0x1005b4a64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa10) = 0x101a2a2e0;  /* 0x1005b4a68 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x12dd3;  /* 0x1005b4a6c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa40) = 0x101a2a2e0;  /* 0x1005b4a70 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x12d95;  /* 0x1005b4a78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa30) = 0x101bcbea8;  /* 0x1005b4a84 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa60) = 0x101bcbe98;  /* 0x1005b4a90 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa50) = 0x101a2a2e0;  /* 0x1005b4a94 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x12dd6;  /* 0x1005b4a9c */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x12dda;  /* 0x1005b4aa8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa80) = 0x101a2a2e0;  /* 0x1005b4aac */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x12d91;  /* 0x1005b4ab4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xab0) = 0x101bcbe68;  /* 0x1005b4abc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaa0) = 0x101bcbe78;  /* 0x1005b4ac8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa90) = 0x101a2a2e0;  /* 0x1005b4acc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb40) = 0x101bcbe18;  /* 0x1005b4ad4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xac0) = 0x101a2a2e0;  /* 0x1005b4ae0 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x12d8d;  /* 0x1005b4ae4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xae0) = 0x101bcbe48;  /* 0x1005b4ae8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xad0) = 0x101bcbe58;  /* 0x1005b4af4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb10) = 0x101bcbe28;  /* 0x1005b4b00 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00) = 0x101bcbe38;  /* 0x1005b4b0c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaf0) = 0x101a2a2e0;  /* 0x1005b4b10 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x12d8a;  /* 0x1005b4b14 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = 0x12d86;  /* 0x1005b4b1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb30) = 0x101a2a2e0;  /* 0x1005b4b24 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb20) = 0x101a2a2e0;  /* 0x1005b4b28 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = 0x12d87;  /* 0x1005b4b2c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfe0) = 0x101a2a2e0;  /* 0x1005b4b30 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfb0) = 0x101a2a2e0;  /* 0x1005b4b34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfa0) = 0x101a2a2e0;  /* 0x1005b4b38 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb70) = 0x101a2a2e0;  /* 0x1005b4b3c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x12d87;  /* 0x1005b4b40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb60) = 0x101a2a2e0;  /* 0x1005b4b44 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf90) = 0x101a2a2e0;  /* 0x1005b4b48 */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x12d87;  /* 0x1005b4b4c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb90) = 0x101a2a2e0;  /* 0x1005b4b58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb80) = 0x101a2a2e0;  /* 0x1005b4b5c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbb0) = 0x101bcbde8;  /* 0x1005b4b60 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xba0) = 0x101bcbdf8;  /* 0x1005b4b6c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbc0) = 0x101a2a2e0;  /* 0x1005b4b74 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x12d7b;  /* 0x1005b4b78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbe0) = 0x101a2a2e0;  /* 0x1005b4b84 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbd0) = 0x101a2a2e0;  /* 0x1005b4b88 */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x12d8a;  /* 0x1005b4b8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf80) = 0x101a2a2e0;  /* 0x1005b4b90 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc00) = 0x101bcbdd8;  /* 0x1005b4b94 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xbf0) = 0x101a2a2e0;  /* 0x1005b4ba0 */
    *(uint64_t *)((sp - 0x1) + 0xc9c) = 0x12d8a;  /* 0x1005b4ba4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc40) = 0x101a2a2e0;  /* 0x1005b4bb0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc30) = 0x101a2a2e0;  /* 0x1005b4bb4 */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x12d8d;  /* 0x1005b4bb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc20) = 0x101a2a2e0;  /* 0x1005b4bbc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf50) = 0x101a2a2e0;  /* 0x1005b4bc0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc60) = 0x101bcbdb8;  /* 0x1005b4bc4 */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x12d8d;  /* 0x1005b4bcc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc50) = 0x101a2a2e0;  /* 0x1005b4bd4 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x12d71;  /* 0x1005b4bd8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc70) = 0x101bcbda8;  /* 0x1005b4be4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc80) = 0x101a2a2e0;  /* 0x1005b4bec */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x12d6d;  /* 0x1005b4bf0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xca0) = 0x101bcbd98;  /* 0x1005b4bfc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc90) = 0x101a2a2e0;  /* 0x1005b4c00 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x12dda;  /* 0x1005b4c04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcb0) = 0x101bcbd88;  /* 0x1005b4c10 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcc0) = 0x101a2a2e0;  /* 0x1005b4c1c */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x12d49;  /* 0x1005b4c20 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x12d6b;  /* 0x1005b4c28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcd0) = 0x101a2a2e0;  /* 0x1005b4c2c */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x12dd0;  /* 0x1005b4c34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd00) = 0x101bcbd68;  /* 0x1005b4c38 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcf0) = 0x101bcbd78;  /* 0x1005b4c44 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xce0) = 0x101a2a2e0;  /* 0x1005b4c4c */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x12d62;  /* 0x1005b4c50 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0x12d68;  /* 0x1005b4c58 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd10) = 0x101a2a2e0;  /* 0x1005b4c64 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd30) = 0x101bcbd48;  /* 0x1005b4c68 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd20) = 0x101bcbd58;  /* 0x1005b4c74 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd50) = 0x101bcbd28;  /* 0x1005b4c80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40) = 0x101bcbd38;  /* 0x1005b4c8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd80) = 0x101bcbd08;  /* 0x1005b4c98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70) = 0x101bcbd18;  /* 0x1005b4ca4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd60) = 0x101a2a2e0;  /* 0x1005b4cac */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x12d59;  /* 0x1005b4cb0 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x12d5f;  /* 0x1005b4cb8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd90) = 0x101a2a2e0;  /* 0x1005b4cc4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdb0) = 0x101bcbce8;  /* 0x1005b4cc8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xda0) = 0x101bcbcf8;  /* 0x1005b4cd4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdd0) = 0x101bcbcc8;  /* 0x1005b4ce0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdc0) = 0x101bcbcd8;  /* 0x1005b4cec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe00) = 0x101bcbca8;  /* 0x1005b4cf8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdf0) = 0x101bcbcb8;  /* 0x1005b4d04 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xde0) = 0x101a2a2e0;  /* 0x1005b4d0c */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x12d52;  /* 0x1005b4d10 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x12d56;  /* 0x1005b4d18 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe10) = 0x101a2a2e0;  /* 0x1005b4d24 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe30) = 0x101bcbc88;  /* 0x1005b4d28 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20) = 0x101bcbc98;  /* 0x1005b4d34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf20) = 0x101a2a2e0;  /* 0x1005b4d40 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe60) = 0x101bcbc68;  /* 0x1005b4d44 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe50) = 0x101bcbc78;  /* 0x1005b4d50 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe40) = 0x101a2a2e0;  /* 0x1005b4d54 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xea0) = 0x101bcbc38;  /* 0x1005b4d60 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe70) = 0x101a2a2e0;  /* 0x1005b4d64 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x12d4f;  /* 0x1005b4d6c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe90) = 0x101bcbc48;  /* 0x1005b4d78 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe80) = 0x101bcbc58;  /* 0x1005b4d84 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xeb0) = 0x101bcbc28;  /* 0x1005b4d90 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xec0) = 0x101a2a2e0;  /* 0x1005b4d9c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xef0) = 0x101bcbc08;  /* 0x1005b4da0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xee0) = 0x101bcbc18;  /* 0x1005b4da4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xed0) = 0x101a2a2e0;  /* 0x1005b4da8 */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0x12d48;  /* 0x1005b4db0 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x12dc1;  /* 0x1005b4db4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x830) = 0x101a2a2e0;  /* 0x1005b4db8 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x12db6;  /* 0x1005b4dc0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x820) = 0x101bcbfc8;  /* 0x1005b4dcc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x810) = 0x101bcbfd8;  /* 0x1005b4dd8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x800) = 0x101a2a2e0;  /* 0x1005b4ddc */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x12dbe;  /* 0x1005b4de4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7f0) = 0x101a2a2e0;  /* 0x1005b4de8 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x12dba;  /* 0x1005b4df0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7e0) = 0x101a2a2e0;  /* 0x1005b4df4 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x12dbb;  /* 0x1005b4dfc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7d0) = 0x101bcbfe8;  /* 0x1005b4e08 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7c0) = 0x101bcbff8;  /* 0x1005b4e14 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7b0) = 0x101a2a2e0;  /* 0x1005b4e18 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x12dbe;  /* 0x1005b4e1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7a0) = 0x101bcc008;  /* 0x1005b4e30 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x790) = 0x101bcc018;  /* 0x1005b4e34 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x780) = 0x101a2a2e0;  /* 0x1005b4e38 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = 0x12dc1;  /* 0x1005b4e3c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x770) = 0x101bcc028;  /* 0x1005b4e48 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x760) = 0x101bcc038;  /* 0x1005b4e54 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x750) = 0x101a2a2e0;  /* 0x1005b4e58 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x12dd3;  /* 0x1005b4e5c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x740) = 0x101bcc048;  /* 0x1005b4e68 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x730) = 0x101bcc058;  /* 0x1005b4e74 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x720) = 0x101a2a2e0;  /* 0x1005b4e78 */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x12dc7;  /* 0x1005b4e80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x710) = 0x101bcc068;  /* 0x1005b4e8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x700) = 0x101bcc078;  /* 0x1005b4e98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6f0) = 0x101bcc088;  /* 0x1005b4ea4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6e0) = 0x101bcc098;  /* 0x1005b4eb0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6d0) = 0x101a2a2e0;  /* 0x1005b4eb4 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x12dcd;  /* 0x1005b4ebc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6c0) = 0x101bcc0a8;  /* 0x1005b4ec8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6b0) = 0x101bcc0b8;  /* 0x1005b4ed4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6a0) = 0x101a2a2e0;  /* 0x1005b4ed8 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x12dd0;  /* 0x1005b4edc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x690) = 0x101bcc0c8;  /* 0x1005b4ef0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680) = 0x101bcc0d8;  /* 0x1005b4ef4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x670) = 0x101a2a2e0;  /* 0x1005b4ef8 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x12dd7;  /* 0x1005b4efc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x660) = 0x101bcc0e8;  /* 0x1005b4f08 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x650) = 0x101bcc0f8;  /* 0x1005b4f14 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x640) = 0x101a2a2e0;  /* 0x1005b4f18 */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = 0x12dd6;  /* 0x1005b4f1c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x630) = 0x101a2a2e0;  /* 0x1005b4f20 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x12dda;  /* 0x1005b4f24 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x620) = 0x101bcc108;  /* 0x1005b4f38 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x610) = 0x101bcc118;  /* 0x1005b4f3c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x600) = 0x101bcc128;  /* 0x1005b4f50 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5f0) = 0x101bcc138;  /* 0x1005b4f54 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5e0) = 0x101a2a2e0;  /* 0x1005b4f58 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x12ddd;  /* 0x1005b4f5c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5d0) = 0x101a2a2e0;  /* 0x1005b4f60 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x12c74;  /* 0x1005b4f68 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5c0) = 0x101a2a2e0;  /* 0x1005b4f6c */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x12c77;  /* 0x1005b4f74 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5b0) = 0x101a2a2e0;  /* 0x1005b4f78 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x12c7b;  /* 0x1005b4f80 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5a0) = 0x101a2a2e0;  /* 0x1005b4f84 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x12c7e;  /* 0x1005b4f8c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x590) = 0x101a2a2e0;  /* 0x1005b4f90 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x12c81;  /* 0x1005b4f98 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x580) = 0x101a2a2e0;  /* 0x1005b4f9c */
    *(uint64_t *)((sp - 0x1) + 0x62c) = 0x12c84;  /* 0x1005b4fa4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x570) = 0x101a2a2e0;  /* 0x1005b4fa8 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x12c8a;  /* 0x1005b4fb0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x560) = 0x101a2a2e0;  /* 0x1005b4fb4 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x12c8d;  /* 0x1005b4fbc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x550) = 0x101a2a2e0;  /* 0x1005b4fc0 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x12c91;  /* 0x1005b4fc8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x540) = 0x101a2a2e0;  /* 0x1005b4fcc */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x12c95;  /* 0x1005b4fd4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x530) = 0x101a2a2e0;  /* 0x1005b4fd8 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x12c98;  /* 0x1005b4fe0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x520) = 0x101a2a2e0;  /* 0x1005b4fe4 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x12c9b;  /* 0x1005b4fec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x510) = 0x101a2a2e0;  /* 0x1005b4ff0 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x12c9e;  /* 0x1005b4ff8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x500) = 0x101a2a2e0;  /* 0x1005b4ffc */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0x12ca1;  /* 0x1005b5004 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4f0) = 0x101a2a2e0;  /* 0x1005b5008 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x12ca4;  /* 0x1005b5010 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4e0) = 0x101a2a2e0;  /* 0x1005b5014 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x12ca8;  /* 0x1005b501c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4d0) = 0x101a2a2e0;  /* 0x1005b5020 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x12cab;  /* 0x1005b5028 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4c0) = 0x101a2a2e0;  /* 0x1005b502c */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x12caf;  /* 0x1005b5034 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4b0) = 0x101a2a2e0;  /* 0x1005b5038 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x12cb3;  /* 0x1005b5040 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x4a0) = 0x101a2a2e0;  /* 0x1005b5044 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x12cb9;  /* 0x1005b504c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x490) = 0x101a2a2e0;  /* 0x1005b5050 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x12cbd;  /* 0x1005b5058 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x480) = 0x101a2a2e0;  /* 0x1005b505c */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x12cc0;  /* 0x1005b5064 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x470) = 0x101a2a2e0;  /* 0x1005b5068 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x12cc3;  /* 0x1005b5070 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x460) = 0x101a2a2e0;  /* 0x1005b5074 */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x12cc6;  /* 0x1005b507c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x450) = 0x101a2a2e0;  /* 0x1005b5080 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x12ccb;  /* 0x1005b5088 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x440) = 0x101a2a2e0;  /* 0x1005b508c */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x12ccf;  /* 0x1005b5094 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x430) = 0x101a2a2e0;  /* 0x1005b5098 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x12cd3;  /* 0x1005b50a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x420) = 0x101a2a2e0;  /* 0x1005b50a4 */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x12cd6;  /* 0x1005b50ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x410) = 0x101a2a2e0;  /* 0x1005b50b0 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x12cd9;  /* 0x1005b50b8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x400) = 0x101a2a2e0;  /* 0x1005b50bc */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x12cdc;  /* 0x1005b50c4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3f0) = 0x101a2a2e0;  /* 0x1005b50c8 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x12cdf;  /* 0x1005b50d0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3e0) = 0x101a2a2e0;  /* 0x1005b50d4 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x12ce2;  /* 0x1005b50dc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3d0) = 0x101a2a2e0;  /* 0x1005b50e0 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x12ce5;  /* 0x1005b50e8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3c0) = 0x101a2a2e0;  /* 0x1005b50ec */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x12ce8;  /* 0x1005b50f4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3b0) = 0x101a2a2e0;  /* 0x1005b50f8 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x12cec;  /* 0x1005b5100 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x3a0) = 0x101a2a2e0;  /* 0x1005b5104 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x12cef;  /* 0x1005b510c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x390) = 0x101a2a2e0;  /* 0x1005b5110 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x12cf2;  /* 0x1005b5118 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x380) = 0x101a2a2e0;  /* 0x1005b511c */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x12cf5;  /* 0x1005b5124 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x370) = 0x101a2a2e0;  /* 0x1005b5128 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x12cf9;  /* 0x1005b5130 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x360) = 0x101a2a2e0;  /* 0x1005b5134 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x12cfc;  /* 0x1005b513c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x350) = 0x101a2a2e0;  /* 0x1005b5140 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x12cff;  /* 0x1005b5148 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x340) = 0x101a2a2e0;  /* 0x1005b514c */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x12d02;  /* 0x1005b5154 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x330) = 0x101a2a2e0;  /* 0x1005b5158 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x12d05;  /* 0x1005b5160 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x320) = 0x101a2a2e0;  /* 0x1005b5164 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x12d08;  /* 0x1005b516c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x310) = 0x101a2a2e0;  /* 0x1005b5170 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x12d0b;  /* 0x1005b5178 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x300) = 0x101a2a2e0;  /* 0x1005b517c */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x12d0f;  /* 0x1005b5184 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2f0) = 0x101a2a2e0;  /* 0x1005b5188 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x12d12;  /* 0x1005b5190 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2e0) = 0x101a2a2e0;  /* 0x1005b5194 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x12d15;  /* 0x1005b519c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2d0) = 0x101a2a2e0;  /* 0x1005b51a0 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x12d19;  /* 0x1005b51a8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2c0) = 0x101a2a2e0;  /* 0x1005b51ac */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x12d1c;  /* 0x1005b51b4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2b0) = 0x101a2a2e0;  /* 0x1005b51b8 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x12d1f;  /* 0x1005b51c0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x2a0) = 0x101a2a2e0;  /* 0x1005b51c4 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x12d22;  /* 0x1005b51cc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x290) = 0x101a2a2e0;  /* 0x1005b51d0 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x12d25;  /* 0x1005b51d8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x280) = 0x101a2a2e0;  /* 0x1005b51dc */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x12d29;  /* 0x1005b51e4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x270) = 0x101a2a2e0;  /* 0x1005b51e8 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x12d2d;  /* 0x1005b51f0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x260) = 0x101a2a2e0;  /* 0x1005b51f4 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x12d30;  /* 0x1005b51fc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x250) = 0x101a2a2e0;  /* 0x1005b5200 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x12d34;  /* 0x1005b5208 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x240) = 0x101a2a2e0;  /* 0x1005b520c */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x12d3c;  /* 0x1005b5214 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x230) = 0x101a2a2e0;  /* 0x1005b5218 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x12d40;  /* 0x1005b5220 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x220) = 0x101a2a2e0;  /* 0x1005b5224 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x12d43;  /* 0x1005b522c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x210) = 0x101a2a2e0;  /* 0x1005b5230 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x12d46;  /* 0x1005b5238 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x200) = 0x101a2a2e0;  /* 0x1005b523c */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x12d4a;  /* 0x1005b5244 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1f0) = 0x101a2a2e0;  /* 0x1005b5248 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x12d4d;  /* 0x1005b5250 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1e0) = 0x101a2a2e0;  /* 0x1005b5254 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x12d50;  /* 0x1005b525c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1d0) = 0x101a2a2e0;  /* 0x1005b5260 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x12d53;  /* 0x1005b5268 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1c0) = 0x101a2a2e0;  /* 0x1005b526c */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x12d57;  /* 0x1005b5274 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1b0) = 0x101a2a2e0;  /* 0x1005b5278 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x12d5a;  /* 0x1005b5280 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a0) = 0x101a2a2e0;  /* 0x1005b5284 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x12d5d;  /* 0x1005b528c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x190) = 0x101a2a2e0;  /* 0x1005b5290 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x12d60;  /* 0x1005b5298 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x180) = 0x101a2a2e0;  /* 0x1005b529c */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x12d63;  /* 0x1005b52a4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x170) = 0x101a2a2e0;  /* 0x1005b52a8 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x12d66;  /* 0x1005b52b0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x160) = 0x101a2a2e0;  /* 0x1005b52b4 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x12d69;  /* 0x1005b52bc */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x150) = 0x101a2a2e0;  /* 0x1005b52c0 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x12d6e;  /* 0x1005b52c8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x140) = 0x101a2a2e0;  /* 0x1005b52cc */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x12d72;  /* 0x1005b52d4 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x130) = 0x101a2a2e0;  /* 0x1005b52d8 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x12d78;  /* 0x1005b52e0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x120) = 0x101a2a2e0;  /* 0x1005b52e4 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x12d7e;  /* 0x1005b52ec */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x110) = 0x101a2a2e0;  /* 0x1005b52f0 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x12d84;  /* 0x1005b52f8 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x100) = 0x101a2a2e0;  /* 0x1005b52fc */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x12d88;  /* 0x1005b5304 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf0) = 0x101a2a2e0;  /* 0x1005b5308 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x12d8b;  /* 0x1005b5310 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe0) = 0x101a2a2e0;  /* 0x1005b5314 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x12d8e;  /* 0x1005b531c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd0) = 0x101a2a2e0;  /* 0x1005b5320 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x12d92;  /* 0x1005b5328 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc0) = 0x101a2a2e0;  /* 0x1005b532c */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x12d96;  /* 0x1005b5334 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb0) = 0x101a2a2e0;  /* 0x1005b5338 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x12d9a;  /* 0x1005b5340 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa0) = 0x101a2a2e0;  /* 0x1005b5344 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x12d9e;  /* 0x1005b534c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x90) = 0x101a2a2e0;  /* 0x1005b5350 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x12da2;  /* 0x1005b5358 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x80) = 0x101a2a2e0;  /* 0x1005b535c */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x12da6;  /* 0x1005b5364 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x70) = 0x101a2a2e0;  /* 0x1005b5368 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x12da9;  /* 0x1005b5370 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x60) = 0x101a2a2e0;  /* 0x1005b5374 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x12dac;  /* 0x1005b537c */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x50) = 0x101a2a2e0;  /* 0x1005b5380 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x12db0;  /* 0x1005b5388 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x40) = 0x101a2a2e0;  /* 0x1005b538c */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x12db3;  /* 0x1005b5394 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x30) = 0x101a2a2e0;  /* 0x1005b5398 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x12db7;  /* 0x1005b53a0 */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x20) = 0x101a2a2e0;  /* 0x1005b53a4 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x12dbc;  /* 0x1005b53ac */
    *(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10) = 0x101a2a2e0;  /* 0x1005b53b0 */
    *(uint64_t *)((sp - 0x1) + 0xbc) = 0x12dbf;  /* 0x1005b53b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0) = 0x101a2a2e0;  /* 0x1005b53bc */
    *(uint64_t *)((sp - 0x1) + 0xac) = 0x12dc2;  /* 0x1005b53c4 */
    *(uint64_t *)((sp - 0x1) + 0xa0) = 0x101a2a2e0;  /* 0x1005b53c8 */
    *(uint64_t *)((sp - 0x1) + 0x9c) = 0x12dc5;  /* 0x1005b53d0 */
    *(uint64_t *)((sp - 0x1) + 0x90) = 0x101a2a2e0;  /* 0x1005b53d4 */
    *(uint64_t *)((sp - 0x1) + 0x8c) = 0x12dc8;  /* 0x1005b53dc */
    *(uint64_t *)((sp - 0x1) + 0x80) = 0x101a2a2e0;  /* 0x1005b53e0 */
    *(uint64_t *)((sp - 0x1) + 0x7c) = 0x12dcb;  /* 0x1005b53ec */
    *(uint64_t *)((sp - 0x1) + 0x70) = 0x101a2a2e0;  /* 0x1005b53f0 */
    *(uint64_t *)((sp - 0x1) + 0x6c) = 0x12dce;  /* 0x1005b53f8 */
    *(uint64_t *)((sp - 0x1) + 0x60) = 0x101a2a2e0;  /* 0x1005b53fc */
    *(uint64_t *)((sp - 0x1) + 0x5c) = 0x12dd1;  /* 0x1005b5404 */
    *(uint64_t *)((sp - 0x1) + 0x50) = 0x101a2a2e0;  /* 0x1005b5408 */
    *(uint64_t *)((sp - 0x1) + 0x4c) = 0x12dd4;  /* 0x1005b5410 */
    *(uint64_t *)((sp - 0x1) + 0x40) = 0x101a2a2e0;  /* 0x1005b5414 */
    *(uint64_t *)((sp - 0x1) + 0x3c) = 0x12dd8;  /* 0x1005b541c */
    *(uint64_t *)((sp - 0x1) + 0x30) = 0x101a2a2e0;  /* 0x1005b5420 */
    *(uint64_t *)((sp - 0x1) + 0x2c) = 0x12ddb;  /* 0x1005b542c */
    ax_indirect_jump(ax_dispatch(0x101bcb408, 0x0));  /* table 101bcb408, 64 entries */  /* 0x1005b5434 */
    return 0;  /* 0x1005b5434 */
L_1005b5438:;
    t1 = sub_100238df0(0x101bcc018, 0x12d8a, a2, a3, a4, a5);  /* 0x1005b5438 */
    _objc_retainAutoreleasedReturnValue(t1);  /* 0x1005b5440 */
L_1005b5444:;
    t2 = ((0xb6e10882 & ~ (0x74b4f1e1 / 0x9d40e518)) | ((0x74b4f1e1 / 0x9d40e518) & ~ 0xb6e10882) + 0xaf507eca) - ((0xb6e10882 & ~ (0x74b4f1e1 / 0x9d40e518)) | ((0x74b4f1e1 / 0x9d40e518) & ~ 0xb6e10882) & 0xaf507eca);  /* 0x1005b546c */
    t3 = ((t2 | 0xaaf7178a) * (t2 & 0xaaf7178a) + (t2 | ~ 0xaaf7178a) * (t2 & ~ 0xaaf7178a) == 0x32f3b17f ? 1 : 0);  /* 0x1005b5498 */
    t4 = sub_100238df0(0, 0x12d8a, a2, a3, a4, a5);  /* 0x1005b549c */
    _objc_retainAutoreleasedReturnValue(t4);  /* 0x1005b54a4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a90)) + (t3)));  /* runtime-computed target */  /* 0x1005b54b8 */
    return 0;  /* 0x1005b54b8 */
L_1005b54bc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a70)));  /* runtime-computed target */  /* 0x1005b54d8 */
    return 0;  /* 0x1005b54d8 */
L_1005b54dc:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a60)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5544 */
    return 0;  /* 0x1005b5544 */
L_1005b5548:;
    t5 = sub_1001b04a0(0x1018dfa8d, 0x81, a2, a3, a4, a5);  /* 0x1005b555c */
    t6 = (uint64_t)_objc_retainAutoreleasedReturnValue(t5);  /* 0x1005b5564 */
    /* decoy store removed: slot never read */
L_1005b5618:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a30)) + (0x0)));  /* runtime-computed target */  /* 0x1005b5678 */
    return 0;  /* 0x1005b5678 */
L_1005b567c:;
    /* 0x1005b56a4: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    t7 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a10)) + (((((((0x7e3c64e5 / 0x20b30515) - 0x828e6bf) >> 0x3f) - 0x40a) - 0xdd1) > 0x5517a960 ? 1 : 0)));  /* 0x1005b56cc */
    ax_indirect_jump(t7);  /* runtime-computed target */  /* 0x1005b56d4 */
    return 0;  /* 0x1005b56d4 */
    *(uint64_t *)((sp - 0x1) + 0x181c) = 0x1;  /* 0x1005b5730 */
    *(uint64_t *)((sp - 0x1) + 0x180c) = 0x1;  /* 0x1005b5774 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1760)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5784 */
    return 0;  /* 0x1005b5784 */
    /* 0x1005b57c4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x1;  /* 0x1005b5804 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11c0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5814 */
    return 0;  /* 0x1005b5814 */
    _objc_release(x25);  /* 0x1005b581c */
    _objc_release(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a30)) + (0x0)));  /* 0x1005b5824 */
    _objc_release(x25);  /* 0x1005b5890 */
    _objc_release(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a30)) + (0x0)));  /* 0x1005b5898 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = 0x1;  /* 0x1005b589c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11b0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b58ac */
    return 0;  /* 0x1005b58ac */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x0;  /* 0x1005b5924 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd80)) + (0x0)));  /* runtime-computed target */  /* 0x1005b5940 */
    return 0;  /* 0x1005b5940 */
    /* 0x1005b5958: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = ((/* ubfx */ 0 + 0xc18b9b77) > 0x519d1d6e ? 1 : 0);  /* 0x1005b5978 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70)) + (((/* ubfx */ 0 + 0xc18b9b77) > 0x519d1d6e ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b5988 */
    return 0;  /* 0x1005b5988 */
    /* 0x1005b59a0: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = ((/* ubfx */ 0 + 0xc18b9b77) > 0x519d1d6e ? 1 : 0);  /* 0x1005b59c0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd70)) + (((/* ubfx */ 0 + 0xc18b9b77) > 0x519d1d6e ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b59d0 */
    return 0;  /* 0x1005b59d0 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1;  /* 0x1005b5a3c */
    *(uint64_t *)((sp - 0x1) + 0xdec) = 0x1;  /* 0x1005b5a84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd40)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5a94 */
    return 0;  /* 0x1005b5a94 */
    t8 = ax_msg(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a30)) + (0x0)), "stringWithFormat:", 1, 0x1);  /* 0x1005b5aa4 */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1005b5aac */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x1;  /* 0x1005b5af8 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1;  /* 0x1005b5b00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd20)) + 0x8));  /* runtime-computed target */  /* 0x1005b5b10 */
    return 0;  /* 0x1005b5b10 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = 0x0;  /* 0x1005b5b8c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xd00)) + (0x0)));  /* runtime-computed target */  /* 0x1005b5b9c */
    return 0;  /* 0x1005b5b9c */
    _objc_release(0x19bd1ecf);  /* 0x1005b5ba4 */
    _objc_release(0x1);  /* 0x1005b5bac */
    t10 = (((0xfdda1608 / 0x38387236) + 0x946d4b56) | 0xd86fe751) * (((0xfdda1608 / 0x38387236) + 0x946d4b56) & 0xd86fe751) + (((0xfdda1608 / 0x38387236) + 0x946d4b56) | ~ 0xd86fe751) * (((0xfdda1608 / 0x38387236) + 0x946d4b56) & ~ 0xd86fe751);  /* 0x1005b5be8 */
    t11 = ((t10 | 0xa0d76a2e) * (t10 & 0xa0d76a2e) + (t10 | ~ 0xa0d76a2e) * (t10 & ~ 0xa0d76a2e) < 0x5a170288 ? 1 : 0);  /* 0x1005b5c14 */
    _objc_release(0x19bd1ecf);  /* 0x1005b5c1c */
    _objc_release(0x1);  /* 0x1005b5c24 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = t11;  /* 0x1005b5c28 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xcf0)) + (t11)));  /* runtime-computed target */  /* 0x1005b5c38 */
    return 0;  /* 0x1005b5c38 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x1005b5c40 */
    goto L_1005b8698;  /* 0x1005b5c44 */
L_1005b5c48:;
    _objc_release(0x19bd1ecf);  /* 0x1005b5c50 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = 0x1;  /* 0x1005b5cc8 */
    /* 0x1005b5d10: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = 0x1;  /* 0x1005b5d20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7c0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5d30 */
    return 0;  /* 0x1005b5d30 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = 0x1;  /* 0x1005b5d90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x770)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5da0 */
    return 0;  /* 0x1005b5da0 */
    /* 0x1005b5dc8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x1;  /* 0x1005b5df8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13a0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5e08 */
    return 0;  /* 0x1005b5e08 */
    *(uint64_t *)((sp - 0x1) + 0x143c) = 0x1;  /* 0x1005b5e40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1390)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5e50 */
    return 0;  /* 0x1005b5e50 */
    /* 0x1005b5e7c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x141c) = 0x0;  /* 0x1005b5ea0 */
    *(uint64_t *)((sp - 0x1) + 0x140c) = 0;  /* 0x1005b5ea4 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1360)));  /* runtime-computed target */  /* 0x1005b5eb4 */
    return 0;  /* 0x1005b5eb4 */
    t12 = sub_1001b04a0(0x22228928, 0x81, 0x1, a3, a4, a5);  /* 0x1005b5ec0 */
    t13 = (uint64_t)_objc_retainAutoreleasedReturnValue(t12);  /* 0x1005b5ec8 */
    /* 0x1005b5f0c: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = 0x1;  /* 0x1005b5f48 */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = 0x1;  /* 0x1005b5f9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1330)) + (0x1)));  /* runtime-computed target */  /* 0x1005b5fac */
    return 0;  /* 0x1005b5fac */
    t14 = objc_msgSend(0, 0x1);  /* 0x1005b5fbc */
    _objc_retainAutoreleasedReturnValue(t14);  /* 0x1005b5fc4 */
    /* 0x1005b5ff0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = 0x0;  /* 0x1005b6020 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = (((((0xfd74a17a / 0xe4759a0f) & 0x5077b021) + 0x7158b16f) + 0xed99591e) < 0x182a12bb ? 1 : 0);  /* 0x1005b606c */
    t15 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1310)) + ((((((0xfd74a17a / 0xe4759a0f) & 0x5077b021) + 0x7158b16f) + 0xed99591e) < 0x182a12bb ? 1 : 0)));  /* 0x1005b6074 */
    ax_indirect_jump(t15);  /* runtime-computed target */  /* 0x1005b607c */
    return 0;  /* 0x1005b607c */
    *(uint64_t *)((sp - 0x1) + 0x18) = 0;  /* 0x1005b6080 */
    /* 0x1005b60a8: umull x9, w8, w9 */
    t16 = (0xfc91784c | (((0x955ea0a0 / 0x1a57e1ff) - 0x0 + 0x0) >> 0x1f)) & ~ (0xfc91784c & ~ ((0x955ea0a0 / 0x1a57e1ff) - 0x0 + 0x0));  /* 0x1005b60d0 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = (t16 != 0x34307a3d ? 1 : 0);  /* 0x1005b60e4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12f0)) + ((t16 != 0x34307a3d ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b60f4 */
    return 0;  /* 0x1005b60f4 */
    _objc_release(t13);  /* 0x1005b60fc */
    _objc_release(t13);  /* 0x1005b614c */
    *(uint64_t *)((sp - 0x1) + 0x138c) = 0x1;  /* 0x1005b6150 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12e0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6160 */
    return 0;  /* 0x1005b6160 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0x0;  /* 0x1005b61e4 */
    *(uint64_t *)((sp - 0x1) + 0x135c) = 0x1;  /* 0x1005b6248 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x12b0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6258 */
    return 0;  /* 0x1005b6258 */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x0;  /* 0x1005b62c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb50)) + (0x0)));  /* runtime-computed target */  /* 0x1005b62d4 */
    return 0;  /* 0x1005b62d4 */
    goto L_1005ba48c;  /* 0x1005b62e0 */
L_1005b62e4:;
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x0;  /* 0x1005b6340 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = 0x0;  /* 0x1005b6388 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9a0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6398 */
    return 0;  /* 0x1005b6398 */
    t17 = sub_1001b04a0(0xe64a9670, 0x91, t13, a3, a4, a5);  /* 0x1005b63a8 */
    t18 = (uint64_t)_objc_retainAutoreleasedReturnValue(t17);  /* 0x1005b63b0 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1;  /* 0x1005b6418 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe00)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6428 */
    return 0;  /* 0x1005b6428 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1;  /* 0x1005b6494 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdf0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b64a4 */
    return 0;  /* 0x1005b64a4 */
    /* 0x1005b64ec: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x1;  /* 0x1005b6510 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0x1;  /* 0x1005b6574 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xdc0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6584 */
    return 0;  /* 0x1005b6584 */
    t19 = ax_msg(0xa0d76a2e, "stringFromDate:", 1, 0x5629985e);  /* 0x1005b6590 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x1005b6598 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = 0x1;  /* 0x1005b65e4 */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x1;  /* 0x1005b662c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xda0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b663c */
    return 0;  /* 0x1005b663c */
    /* 0x1005b6678: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x0;  /* 0x1005b66a8 */
    /* 0x1005b66d8: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = 0x1;  /* 0x1005b66f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x810)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6708 */
    return 0;  /* 0x1005b6708 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x0;  /* 0x1005b6784 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x7a0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6794 */
    return 0;  /* 0x1005b6794 */
    _objc_release(t18);  /* 0x1005b679c */
    /* 0x1005b67d4: umull x8, w8, w9 */
    _objc_release(t18);  /* 0x1005b67f0 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x0;  /* 0x1005b67f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x790)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6804 */
    return 0;  /* 0x1005b6804 */
L_1005b6808:;
    *(uint64_t *)((sp - 0x1) + 0x19dc) = 0;  /* 0x1005b6808 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1930)) + (0)));  /* runtime-computed target */  /* 0x1005b6818 */
    return 0;  /* 0x1005b6818 */
L_1005b681c:;
    t21 = (uint64_t)_CFGetTypeID(0xb6e10882, ax_selector("stringFromDate:"), 0x5629985e);  /* 0x1005b6820 */
    /* 0x1005b6874: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x19cc) = 0x0;  /* 0x1005b688c */
L_1005b68a8:;
    *(uint64_t *)((sp - 0x1) + 0x19bc) = 0x0;  /* 0x1005b68e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1910)) + (0x0)));  /* runtime-computed target */  /* 0x1005b68f0 */
    return 0;  /* 0x1005b68f0 */
L_1005b68f4:;
    _CFBooleanGetTypeID(t21, ax_selector("stringFromDate:"), 0x5629985e);  /* 0x1005b68f4 */
    *(uint64_t *)((sp - 0x1) + 0x199c) = 0x0;  /* 0x1005b6970 */
L_1005b6978:;
    *(uint64_t *)((sp - 0x1) + 0x198c) = 0x1;  /* 0x1005b6978 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18e0)) + 0x8));  /* runtime-computed target */  /* 0x1005b6988 */
    return 0;  /* 0x1005b6988 */
L_1005b698c:;
    *(uint64_t *)((sp - 0x1) + 0x197c) = (t21 == 0 ? 1 : 0);  /* 0x1005b6994 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18d0)) + ((t21 == 0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b69a4 */
    return 0;  /* 0x1005b69a4 */
L_1005b69a8:;
    /* 0x1005b69cc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x196c) = 0x0;  /* 0x1005b69fc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18c0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6a0c */
    return 0;  /* 0x1005b6a0c */
L_1005b6a10:;
    *(uint64_t *)((sp - 0x1) + 0x195c) = 0x1;  /* 0x1005b6a50 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x18b0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6a60 */
    return 0;  /* 0x1005b6a60 */
L_1005b6a64:;
    *(uint64_t *)((sp - 0x1) + 0x193c) = 0x0;  /* 0x1005b6ad0 */
L_1005b6af4:;
    *(uint64_t *)((sp - 0x1) + 0x192c) = 0x1;  /* 0x1005b6b38 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1880)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6b48 */
    return 0;  /* 0x1005b6b48 */
L_1005b6b4c:;
    ax_msg(0xb6e10882, "doubleValue", 1, 0x5629985e);  /* 0x1005b6b50 */
    /* 0x1005b6b8c: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x191c) = (((0x1510080d & ~ (((0x5a2d7449 / 0xf23b7b73) >> 0x1) >> 0x3e)) | ~ 0x55d09a5f) < 0x2db212f7 ? 1 : 0);  /* 0x1005b6bbc */
    t22 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1870)) + ((((0x1510080d & ~ (((0x5a2d7449 / 0xf23b7b73) >> 0x1) >> 0x3e)) | ~ 0x55d09a5f) < 0x2db212f7 ? 1 : 0)));  /* 0x1005b6bc4 */
    ax_indirect_jump(t22);  /* runtime-computed target */  /* 0x1005b6bcc */
    return 0;  /* 0x1005b6bcc */
L_1005b6bd0:;
    return (uint64_t)t20;  /* 0x1005b6bf4 */
    t23 = ((((*(uint32_t *)(0x2f2ecbe1 + 0xf3c)) + (*(uint32_t *)(t22 + 0xf40)) & 0x1543d288 + 0xebe9df7e) & 0xec94882e) > 0x13b6dd95 ? 1 : 0);  /* 0x1005b6c24 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11fc) = t23;  /* 0x1005b6c28 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1150)) + (t23)));  /* runtime-computed target */  /* 0x1005b6c38 */
    return 0;  /* 0x1005b6c38 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11dc) = 0x1;  /* 0x1005b6c48 */
    /* 0x1005b6ca8: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11cc) = 0x1;  /* 0x1005b6cb8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1120)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6cc8 */
    return 0;  /* 0x1005b6cc8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11bc) = (t21 == 0x0 ? 1 : 0);  /* 0x1005b6cd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1110)) + ((t21 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b6ce4 */
    return 0;  /* 0x1005b6ce4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11ac) = 0x0;  /* 0x1005b6d40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1100)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6d50 */
    return 0;  /* 0x1005b6d50 */
    /* 0x1005b6d7c: umull x11, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x119c) = 0x0;  /* 0x1005b6dac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10f0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6dbc */
    return 0;  /* 0x1005b6dbc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x117c) = 0x0;  /* 0x1005b6e18 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x116c) = 0x1;  /* 0x1005b6e20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10c0)) + 0x8));  /* runtime-computed target */  /* 0x1005b6e30 */
    return 0;  /* 0x1005b6e30 */
    ax_msg(t21, "timeIntervalSince1970", 1, 0x5629985e);  /* 0x1005b6e38 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x115c) = 0x0;  /* 0x1005b6ea0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10b0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6eb0 */
    return 0;  /* 0x1005b6eb0 */
    t24 = objc_msgSend(0, t18);  /* 0x1005b6ec0 */
    t25 = (uint64_t)_objc_retainAutoreleasedReturnValue(t24);  /* 0x1005b6ec8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10) = t25;  /* 0x1005b6ecc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x16fc) = 0x0;  /* 0x1005b6f38 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x16ec) = 0x0;  /* 0x1005b6f9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1640)) + (0x0)));  /* runtime-computed target */  /* 0x1005b6fac */
    return 0;  /* 0x1005b6fac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x16cc) = 0x1;  /* 0x1005b6fec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1620)) + (0x1)));  /* runtime-computed target */  /* 0x1005b6ffc */
    return 0;  /* 0x1005b6ffc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x16bc) = 0x1;  /* 0x1005b7004 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1610)) + 0x8));  /* runtime-computed target */  /* 0x1005b7014 */
    return 0;  /* 0x1005b7014 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x16bc) = 0x1;  /* 0x1005b701c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1610)) + 0x8));  /* runtime-computed target */  /* 0x1005b702c */
    return 0;  /* 0x1005b702c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x169c) = (t25 == 0x0 ? 1 : 0);  /* 0x1005b7038 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15f0)) + ((t25 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b7048 */
    return 0;  /* 0x1005b7048 */
    _objc_retain(t25);  /* 0x1005b7050 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x129c) = 0x0;  /* 0x1005b70d8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x128c) = 0x0;  /* 0x1005b7120 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x11e0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7130 */
    return 0;  /* 0x1005b7130 */
    /* 0x1005b7184: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x123c) = 0x0;  /* 0x1005b719c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1190)) + (0x0)));  /* runtime-computed target */  /* 0x1005b71b4 */
    return 0;  /* 0x1005b71b4 */
    _objc_release(t25);  /* 0x1005b71bc */
    _objc_release(t18);  /* 0x1005b71c4 */
    /* 0x1005b71e4: umull x8, w8, w9 */
    _objc_release(t25);  /* 0x1005b721c */
    _objc_release(t18);  /* 0x1005b7224 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x122c) = 0x0;  /* 0x1005b7228 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1180)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7238 */
    return 0;  /* 0x1005b7238 */
    t26 = sub_1005ba7e4(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x18), t18, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x20), a3, a4, a5);  /* 0x1005b7240 */
    t27 = (uint64_t)_objc_retainAutoreleasedReturnValue(t26);  /* 0x1005b7248 */
    /* 0x1005b72ac: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x120c) = 0x0;  /* 0x1005b72c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1160)) + (0x0)));  /* runtime-computed target */  /* 0x1005b72e4 */
    return 0;  /* 0x1005b72e4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x11fc) = 0x1;  /* 0x1005b7318 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1150)) + (0x1)));  /* runtime-computed target */  /* 0x1005b7328 */
    return 0;  /* 0x1005b7328 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x167c) = 0x1;  /* 0x1005b73ac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x166c) = 0x1;  /* 0x1005b7410 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x15c0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b7420 */
    return 0;  /* 0x1005b7420 */
    t28 = sub_1001b04a0(0x211f, 0x81, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x20), a3, a4, a5);  /* 0x1005b742c */
    t29 = (uint64_t)_objc_retainAutoreleasedReturnValue(t28);  /* 0x1005b7434 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x164c) = 0x0;  /* 0x1005b7484 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x163c) = 0x1;  /* 0x1005b74d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1590)) + (0x1)));  /* runtime-computed target */  /* 0x1005b74e0 */
    return 0;  /* 0x1005b74e0 */
    t30 = objc_msgSend(0, 0x1018dda70);  /* 0x1005b74f0 */
    t31 = (uint64_t)_objc_retainAutoreleasedReturnValue(t30);  /* 0x1005b74f8 */
    /* 0x1005b7538: umull x10, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x161c) = 0x0;  /* 0x1005b7558 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1570)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7568 */
    return 0;  /* 0x1005b7568 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x160c) = ((((0xbeae348c / 0x3630f341) * 0x5f0c1f53 + 0x6243fb3d) + 0x1a2fb5a9) > 0x5079c0ff ? 1 : 0);  /* 0x1005b75ac */
    t32 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1560)) + (((((0xbeae348c / 0x3630f341) * 0x5f0c1f53 + 0x6243fb3d) + 0x1a2fb5a9) > 0x5079c0ff ? 1 : 0)));  /* 0x1005b75b4 */
    ax_indirect_jump(t32);  /* runtime-computed target */  /* 0x1005b75bc */
    return 0;  /* 0x1005b75bc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x15ec) = 0x0;  /* 0x1005b7618 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x15dc) = 0;  /* 0x1005b761c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1530)));  /* runtime-computed target */  /* 0x1005b762c */
    return 0;  /* 0x1005b762c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x15cc) = (t31 == 0x0 ? 1 : 0);  /* 0x1005b7638 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1520)) + ((t31 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b7648 */
    return 0;  /* 0x1005b7648 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x15bc) = 0;  /* 0x1005b7658 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1510)));  /* runtime-computed target */  /* 0x1005b7668 */
    return 0;  /* 0x1005b7668 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x155c) = 0x1;  /* 0x1005b7678 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14b0)) + 0x8));  /* runtime-computed target */  /* 0x1005b7688 */
    return 0;  /* 0x1005b7688 */
    /* 0x1005b76a8: umull x10, w9, w10 */
    t33 = ((0x258ba77c / 0xd9aca545) - 0x0 + 0x0 + 0xc6ef8583) - (0xc6ef8583 & ((0x258ba77c / 0xd9aca545) - 0x0 + 0x0)) * 0x7a6a331b;  /* 0x1005b76cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x154c) = (t33 < 0xf3a88da6 ? 1 : 0);  /* 0x1005b76e0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14a0)) + ((t33 < 0xf3a88da6 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b76f0 */
    return 0;  /* 0x1005b76f0 */
    /* 0x1005b7714: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x152c) = 0x0;  /* 0x1005b773c */
    /* 0x1005b7794: umull x15, w15, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x151c) = 0x0;  /* 0x1005b77a8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1470)) + (0x0)));  /* runtime-computed target */  /* 0x1005b77b8 */
    return 0;  /* 0x1005b77b8 */
    t34 = sub_1001b04a0(0x21a0, 0x81, t29, a3, a4, a5);  /* 0x1005b77c4 */
    t35 = (uint64_t)_objc_retainAutoreleasedReturnValue(t34);  /* 0x1005b77cc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8) = t35;  /* 0x1005b77d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x150c) = 0x0;  /* 0x1005b784c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14fc) = 0x0;  /* 0x1005b7898 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1450)) + (0x0)));  /* runtime-computed target */  /* 0x1005b78a8 */
    return 0;  /* 0x1005b78a8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14dc) = 0x1;  /* 0x1005b7908 */
    /* 0x1005b7948: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14cc) = 0x0;  /* 0x1005b7964 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1420)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7974 */
    return 0;  /* 0x1005b7974 */
    t36 = objc_msgSend(0, 0xed355d2b);  /* 0x1005b7984 */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(t36);  /* 0x1005b798c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x14ac) = 0;  /* 0x1005b799c */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1400)));  /* runtime-computed target */  /* 0x1005b79b4 */
    return 0;  /* 0x1005b79b4 */
    /* 0x1005b79d0: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x149c) = 0x0;  /* 0x1005b79ec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13f0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b79fc */
    return 0;  /* 0x1005b79fc */
    /* 0x1005b7a18: umull x11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x149c) = 0x0;  /* 0x1005b7a34 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13f0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7a44 */
    return 0;  /* 0x1005b7a44 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x147c) = 0x1;  /* 0x1005b7aac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x146c) = 0x0;  /* 0x1005b7b08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13c0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7b18 */
    return 0;  /* 0x1005b7b18 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x145c) = (t37 == 0x0 ? 1 : 0);  /* 0x1005b7b24 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x13b0)) + ((t37 == 0x0 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b7b34 */
    return 0;  /* 0x1005b7b34 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x133c) = 0x0;  /* 0x1005b7b9c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1290)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7bac */
    return 0;  /* 0x1005b7bac */
    _objc_retain(t37);  /* 0x1005b7bb4 */
    /* 0x1005b7bd4: umull x8, w8, w9 */
    _objc_retain(t37);  /* 0x1005b7c04 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x132c) = 0x0;  /* 0x1005b7c08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1280)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7c18 */
    return 0;  /* 0x1005b7c18 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x130c) = 0x1;  /* 0x1005b7c2c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x12fc) = 0x1;  /* 0x1005b7c84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1250)) + (0x1)));  /* runtime-computed target */  /* 0x1005b7c94 */
    return 0;  /* 0x1005b7c94 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x12dc) = 0x0;  /* 0x1005b7d00 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1230)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7d14 */
    return 0;  /* 0x1005b7d14 */
    _objc_release(t37);  /* 0x1005b7d1c */
    _objc_release(0x8dd254a9);  /* 0x1005b7d24 */
    _objc_release(t37);  /* 0x1005b7d2c */
    _objc_release(0x8dd254a9);  /* 0x1005b7d34 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x12cc) = 0;  /* 0x1005b7d38 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1220)));  /* runtime-computed target */  /* 0x1005b7d48 */
    return 0;  /* 0x1005b7d48 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc5c) = 0x0;  /* 0x1005b7dc0 */
    /* 0x1005b7df4: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xc4c) = 0x1;  /* 0x1005b7e04 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xba0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b7e14 */
    return 0;  /* 0x1005b7e14 */
    goto L_1005b8ac4;  /* 0x1005b7e20 */
L_1005b7e24:;
    /* 0x1005b7e50: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcbc) = 0x0;  /* 0x1005b7e98 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xcac) = 0x0;  /* 0x1005b7edc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc00)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7eec */
    return 0;  /* 0x1005b7eec */
    goto L_1005ba32c;  /* 0x1005b7ef4 */
L_1005b7ef8:;
    t38 = ((0x5396fbb3 & ~ (0x6d2d17c7 / 0x8381ac9d)) | ((0x6d2d17c7 / 0x8381ac9d) & ~ 0x5396fbb3) ^ 0xcee61f04) | ~ ((0x6d2d17c7 / 0x8381ac9d) | ~ 0x9d70e4b7);  /* 0x1005b7f58 */
    t39 = (((0x952d8444 & ~ (t38 + 0xee0fec6a)) | ((t38 + 0xee0fec6a) & ~ 0x952d8444) ^ 0x387d5158) > 0x20ef681d ? 1 : 0);  /* 0x1005b7f94 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb1c) = t39;  /* 0x1005b7f98 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb0c) = 0x0;  /* 0x1005b7fec */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa60)) + (0x0)));  /* runtime-computed target */  /* 0x1005b7ffc */
    return 0;  /* 0x1005b7ffc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd1c) = 0x1;  /* 0x1005b8060 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd0c) = 0x1;  /* 0x1005b80ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xc60)) + (0x1)));  /* runtime-computed target */  /* 0x1005b80bc */
    return 0;  /* 0x1005b80bc */
L_1005b80c0:;
    _objc_release(0x0);  /* 0x1005b80c4 */
    _objc_release(0x8dd254a9);  /* 0x1005b80cc */
L_1005b80d0:;
    t40 = ((((t31 + 0x51002512) - (0x51002512 & t31) | 0x0) & ~ ((t31 + 0x51002512) - (0x51002512 & t31) ^ 0x0) | t37) < 0x83014613 ? 1 : 0);  /* 0x1005b8114 */
    _objc_release(0x0);  /* 0x1005b811c */
    _objc_release(0x8dd254a9);  /* 0x1005b8124 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x72c) = t40;  /* 0x1005b8128 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680)) + (t40)));  /* runtime-computed target */  /* 0x1005b8138 */
    return 0;  /* 0x1005b8138 */
    /* 0x1005b8158: umull x9, w9, w10 */
    t41 = (0x0 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680)) + (t40)))) * ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680)) + (t40))) & ~ 0x0);  /* 0x1005b8174 */
    t42 = (0x0 | (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680)) + (t40)))) * (0x0 & (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x680)) + (t40)))) + t41;  /* 0x1005b8180 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x114c) = (t42 < 0x5668a322 ? 1 : 0);  /* 0x1005b8194 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x10a0)) + ((t42 < 0x5668a322 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b81a4 */
    return 0;  /* 0x1005b81a4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x111c) = (((((0xd580a7c0 / 0x18ac9ceb) & 0xab7766f) * 0x44cff60f) & 0xcd3b4f8) > 0xcc1eaa01 ? 1 : 0);  /* 0x1005b81fc */
    /* 0x1005b8228: umull x14, w14, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x110c) = ((((0x3ac25043 / 0x22c00545) >> 0x3b + 0x9e6d25a) * 0xb57cdff2) == 0xa5e47b4c ? 1 : 0);  /* 0x1005b8240 */
    t43 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1060)) + (((((0x3ac25043 / 0x22c00545) >> 0x3b + 0x9e6d25a) * 0xb57cdff2) == 0xa5e47b4c ? 1 : 0)));  /* 0x1005b8248 */
    ax_indirect_jump(t43);  /* runtime-computed target */  /* 0x1005b8250 */
    return 0;  /* 0x1005b8250 */
    /* 0x1005b8254: fmov x8, d0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10fc) = 0x0;  /* 0x1005b8268 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1050)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8278 */
    return 0;  /* 0x1005b8278 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10dc) = 0x0;  /* 0x1005b82f4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10cc) = 0x0;  /* 0x1005b8344 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1020)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8354 */
    return 0;  /* 0x1005b8354 */
    t44 = (uint64_t)_objc_alloc_init(0x400800000000021a, 0xed355d2b, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x1005b8358 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10bc) = 0x0;  /* 0x1005b8398 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1010)) + (0x0)));  /* runtime-computed target */  /* 0x1005b83a8 */
    return 0;  /* 0x1005b83a8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7ec) = 0;  /* 0x1005b83b4 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x740)));  /* runtime-computed target */  /* 0x1005b83c4 */
    return 0;  /* 0x1005b83c4 */
L_1005b83c8:;
    /* 0x1005b8400: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7dc) = 0x0;  /* 0x1005b8418 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x730)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8428 */
    return 0;  /* 0x1005b8428 */
L_1005b842c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7bc) = 0x0;  /* 0x1005b84ac */
L_1005b84d0:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x7ac) = 0x0;  /* 0x1005b84f0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x700)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8500 */
    return 0;  /* 0x1005b8500 */
L_1005b8504:;
    t45 = sub_1001b04a0(0x8dd2940f, 0x91, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8), a3, a4, a5);  /* 0x1005b850c */
    t46 = (uint64_t)_objc_retainAutoreleasedReturnValue(t45);  /* 0x1005b8514 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x79c) = 0x1;  /* 0x1005b8584 */
L_1005b85a8:;
    /* 0x1005b85e4: umull x15, w15, w13 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x78c) = 0x1;  /* 0x1005b85f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6e0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8604 */
    return 0;  /* 0x1005b8604 */
L_1005b8608:;
    /* 0x1005b8624: umull x8, w8, w9 */
    t47 = (0x32aca8da & ~ (((0xbb445cbd / 0x9bbd6451) >> 0x3d) | 0x3aa798f4)) | ((((0xbb445cbd / 0x9bbd6451) >> 0x3d) | 0x3aa798f4) & ~ 0x32aca8da);  /* 0x1005b864c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x76c) = ((t47 ^ 0x77942888) | ~ ((((0xbb445cbd / 0x9bbd6451) >> 0x3d) | 0x3aa798f4) | ~ 0x4d398056) > 0xecce8099 ? 1 : 0);  /* 0x1005b867c */
L_1005b8684:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x75c) = 0x1;  /* 0x1005b8684 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x6b0)) + 0x8));  /* runtime-computed target */  /* 0x1005b8694 */
    return 0;  /* 0x1005b8694 */
L_1005b8698:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x73c) = 0x0;  /* 0x1005b8714 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x690)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8728 */
    return 0;  /* 0x1005b8728 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa9c) = 0x1;  /* 0x1005b877c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa8c) = 0x1;  /* 0x1005b87c8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x9e0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b87d8 */
    return 0;  /* 0x1005b87d8 */
    /* 0x1005b8818: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xadc) = 0x1;  /* 0x1005b883c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xacc) = 0x1;  /* 0x1005b88b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xa20)) + (0x1)));  /* runtime-computed target */  /* 0x1005b88c0 */
    return 0;  /* 0x1005b88c0 */
L_1005b88c4:;
    _objc_release(0xb6e10882);  /* 0x1005b88c8 */
L_1005b88cc:;
    _objc_release(0xb6e10882);  /* 0x1005b890c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x69c) = 0x1;  /* 0x1005b8910 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x5f0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8920 */
    return 0;  /* 0x1005b8920 */
L_1005b8924:;
    _objc_release(0);  /* 0x1005b8928 */
    __Unwind_Resume(0x16042080, 0xa0a00450, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x1005b8930 */
L_1005b8934:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x70c) = 0x1;  /* 0x1005b8984 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x660)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8994 */
    return 0;  /* 0x1005b8994 */
    _objc_release(0x1);  /* 0x1005b899c */
    _objc_release(0x1);  /* 0x1005b89e4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x17cc) = 0x1;  /* 0x1005b89e8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1720)) + (0x1)));  /* runtime-computed target */  /* 0x1005b89f8 */
    return 0;  /* 0x1005b89f8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x171c) = 0x0;  /* 0x1005b8a60 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x170c) = 0x1;  /* 0x1005b8ab0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1660)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8ac0 */
    return 0;  /* 0x1005b8ac0 */
L_1005b8ac4:;
    /* 0x1005b8aec: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb8c) = 0x1;  /* 0x1005b8b10 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xae0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8b20 */
    return 0;  /* 0x1005b8b20 */
    _objc_release(0x94505c29);  /* 0x1005b8b28 */
    /* 0x1005b8b5c: umull x8, w8, w9 */
    _objc_release(0x94505c29);  /* 0x1005b8b8c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9cc) = 0x1;  /* 0x1005b8b90 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x920)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8ba0 */
    return 0;  /* 0x1005b8ba0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9ac) = 0x0;  /* 0x1005b8c10 */
    /* 0x1005b8c58: umull x14, w14, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x99c) = 0x1;  /* 0x1005b8c70 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8f0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8c80 */
    return 0;  /* 0x1005b8c80 */
    /* 0x1005b8ca0: umull x9, w9, w10 */
    t48 = (((0xa66ccbc8 / 0x172685a2) >> 0x3f) * 0xfd29b5f2) + (0x1019ff000 | ~ (((0xa66ccbc8 / 0x172685a2) >> 0x3f) * 0xfd29b5f2));  /* 0x1005b8cb8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x10ac) = (t48 != 0x9f55855e ? 1 : 0);  /* 0x1005b8cd4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1000)) + ((t48 != 0x9f55855e ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b8ce4 */
    return 0;  /* 0x1005b8ce4 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x107c) = 0x1;  /* 0x1005b8d40 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x106c) = 0x0;  /* 0x1005b8d84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xfc0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8d94 */
    return 0;  /* 0x1005b8d94 */
    t49 = sub_1001b04a0(0x1f1c, 0x81, *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8), a3, a4, a5);  /* 0x1005b8da0 */
    t50 = (uint64_t)_objc_retainAutoreleasedReturnValue(t49);  /* 0x1005b8da8 */
    t51 = ax_msg(0x16042080, "localeWithLocaleIdentifier:", 1, t50);  /* 0x1005b8dc0 */
    t52 = (uint64_t)_objc_retainAutoreleasedReturnValue(t51);  /* 0x1005b8dc8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x101c) = (((((0x86612037 / 0x38fa8c82) - 0x4f7979d6) + 0x85634ea7) | 0xba483f17) > 0xa737e360 ? 1 : 0);  /* 0x1005b8e30 */
    /* 0x1005b8e64: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x100c) = 0x1;  /* 0x1005b8e84 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf60)) + (0x1)));  /* runtime-computed target */  /* 0x1005b8e94 */
    return 0;  /* 0x1005b8e94 */
    t53 = ax_msg(0x5da8d888, "setLocale:", 1, t52);  /* 0x1005b8ea0 */
    _objc_release(t52);  /* 0x1005b8ea8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfec) = 0x1;  /* 0x1005b8eb0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf40)) + 0x8));  /* runtime-computed target */  /* 0x1005b8ec0 */
    return 0;  /* 0x1005b8ec0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x9dc) = 0;  /* 0x1005b8ed0 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x930)));  /* runtime-computed target */  /* 0x1005b8ee0 */
    return 0;  /* 0x1005b8ee0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa1c) = 0x0;  /* 0x1005b8f40 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xa0c) = 0;  /* 0x1005b8f44 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x960)));  /* runtime-computed target */  /* 0x1005b8f54 */
    return 0;  /* 0x1005b8f54 */
    /* 0x1005b8fb0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x97c) = 0x0;  /* 0x1005b8fc8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8d0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b8fd8 */
    return 0;  /* 0x1005b8fd8 */
    _objc_release(t50);  /* 0x1005b8fe0 */
    /* 0x1005b904c: umull x8, w8, w9 */
    _objc_release(t50);  /* 0x1005b9068 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x96c) = 0x1;  /* 0x1005b906c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x8c0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b907c */
    return 0;  /* 0x1005b907c */
    t54 = ((0x9f97d8f0 / 0x6aca9879) + ((0x9f97d8f0 / 0x6aca9879) & 0x705101ff - 0x705101ff) & 0xaea243ca) + ((0x9f97d8f0 / 0x6aca9879) + ((0x9f97d8f0 / 0x6aca9879) & 0x705101ff - 0x705101ff) | 0xaea243ca);  /* 0x1005b90c0 */
    t55 = ((t54 | 0xbc48290a) * (t54 & 0xbc48290a) + (t54 & ~ 0xbc48290a) * (0xbc48290a & ~ t54) == 0xcc67f981 ? 1 : 0);  /* 0x1005b90f0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x185c) = t55;  /* 0x1005b90f4 */
    t56 = (((0x3e14e146 / 0xf6c8d755) + 0xa7c17679) | 0x8bf41658) * (((0x3e14e146 / 0xf6c8d755) + 0xa7c17679) & 0x8bf41658) + (((0x3e14e146 / 0xf6c8d755) + 0xa7c17679) | ~ 0x8bf41658) * (((0x3e14e146 / 0xf6c8d755) + 0xa7c17679) & ~ 0x8bf41658);  /* 0x1005b9138 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x184c) = (t56 == 0xe7c5839b ? 1 : 0);  /* 0x1005b9144 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17a0)) + ((t56 == 0xe7c5839b ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b9154 */
    return 0;  /* 0x1005b9154 */
L_1005b9158:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6cc) = 0x1;  /* 0x1005b91bc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x620)) + (0x1)));  /* runtime-computed target */  /* 0x1005b91cc */
    return 0;  /* 0x1005b91cc */
L_1005b91d0:;
    _objc_release(0xb6e10882);  /* 0x1005b91d4 */
    _objc_release(0);  /* 0x1005b91dc */
    _objc_autoreleaseReturnValue(0);  /* 0x1005b91e4 */
L_1005b91e8:;
    /* 0x1005b9210: umull x8, w8, w9 */
    _objc_release(0xb6e10882);  /* 0x1005b9238 */
    _objc_release(0);  /* 0x1005b9240 */
    _objc_autoreleaseReturnValue(0);  /* 0x1005b9248 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6bc) = 0x0;  /* 0x1005b924c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x610)) + (0x0)));  /* runtime-computed target */  /* 0x1005b925c */
    return 0;  /* 0x1005b925c */
L_1005b9260:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x177c) = 0x1;  /* 0x1005b929c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16d0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b92ac */
    return 0;  /* 0x1005b92ac */
    /* 0x1005b92cc: umull x8, w8, w9 */
    /* 0x1005b92ec: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x176c) = 0x1;  /* 0x1005b9304 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x16c0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9314 */
    return 0;  /* 0x1005b9314 */
    t57 = sub_1001b04a0(0xf0445655, 0x81, t52, a3, a4, a5);  /* 0x1005b9324 */
    t58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t57);  /* 0x1005b932c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x20) = t58;  /* 0x1005b9330 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x174c) = 0;  /* 0x1005b934c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x173c) = 0x1;  /* 0x1005b93cc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1690)) + (0x1)));  /* runtime-computed target */  /* 0x1005b93dc */
    return 0;  /* 0x1005b93dc */
    /* 0x1005b9410: umull x9, w9, w10 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd5c) = 0x0;  /* 0x1005b9440 */
    /* 0x1005b9470: umull x14, w14, w11 */
    t59 = ((((0xf8ff5337 / 0x37912617) >> 0x38) | 0x4276ad29) & 0xb357be42) + ((((0xf8ff5337 / 0x37912617) >> 0x38) | 0x4276ad29) | 0xb357be42);  /* 0x1005b9484 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xd4c) = (t59 == 0x184384fd ? 1 : 0);  /* 0x1005b9490 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xca0)) + ((t59 == 0x184384fd ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b94a0 */
    return 0;  /* 0x1005b94a0 */
    t60 = sub_1001b04a0(0x90aea582, 0x91, t52, a3, a4, a5);  /* 0x1005b94b0 */
    t61 = (uint64_t)_objc_retainAutoreleasedReturnValue(t60);  /* 0x1005b94b8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf9c) = 0x1;  /* 0x1005b950c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf8c) = (((((0x193984fb / 0x58deb7f3) & 0x503a899f) | 0x880210) & 0x1afd631) < 0x5962cd34 ? 1 : 0);  /* 0x1005b9550 */
    t62 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xee0)) + ((((((0x193984fb / 0x58deb7f3) & 0x503a899f) | 0x880210) & 0x1afd631) < 0x5962cd34 ? 1 : 0)));  /* 0x1005b9558 */
    ax_indirect_jump(t62);  /* runtime-computed target */  /* 0x1005b9560 */
    return 0;  /* 0x1005b9560 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf5c) = 0x0;  /* 0x1005b95b8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf4c) = 0x0;  /* 0x1005b9604 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xea0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9614 */
    return 0;  /* 0x1005b9614 */
    ax_msg(0x94ec6a72, "setDateFormat:", 1, t61);  /* 0x1005b9620 */
    /* 0x1005b967c: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf3c) = 0x1;  /* 0x1005b96a0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe90)) + (0x1)));  /* runtime-computed target */  /* 0x1005b96b0 */
    return 0;  /* 0x1005b96b0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x93c) = 0x0;  /* 0x1005b9738 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x890)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9748 */
    return 0;  /* 0x1005b9748 */
    _objc_release(t61);  /* 0x1005b9750 */
    _objc_release(t61);  /* 0x1005b97ac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x92c) = 0x0;  /* 0x1005b97b0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x880)) + (0x0)));  /* runtime-computed target */  /* 0x1005b97c0 */
    return 0;  /* 0x1005b97c0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x90c) = 0x0;  /* 0x1005b9828 */
    /* 0x1005b9868: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x8fc) = 0x0;  /* 0x1005b9878 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x850)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9888 */
    return 0;  /* 0x1005b9888 */
L_1005b988c:;
    _objc_release(0x649060e3);  /* 0x1005b9890 */
L_1005b9894:;
    _objc_release(0x649060e3);  /* 0x1005b98c0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6fc) = ((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0);  /* 0x1005b98c4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x650)) + (((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005b98d4 */
    return 0;  /* 0x1005b98d4 */
L_1005b98d8:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x18));  /* 0x1005b98dc */
    goto L_1005ba2c8;  /* 0x1005b98e0 */
L_1005b98e4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1a8c) = 0x0;  /* 0x1005b993c */
L_1005b9960:;
    /* 0x1005b997c: umull x14, w14, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1a7c) = 0x0;  /* 0x1005b9990 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19d0)) + (0x0)));  /* runtime-computed target */  /* 0x1005b99a0 */
    return 0;  /* 0x1005b99a0 */
L_1005b99a4:;
    t63 = objc_msgSend(0, 0x90ae89bd);  /* 0x1005b99b0 */
    t64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t63);  /* 0x1005b99b8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1a6c) = 0x1;  /* 0x1005b9a40 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19c0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9a50 */
    return 0;  /* 0x1005b9a50 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x17dc) = 0x1;  /* 0x1005b9ab8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1730)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9ac8 */
    return 0;  /* 0x1005b9ac8 */
    _objc_release(t61);  /* 0x1005b9ad0 */
    _objc_release(t61);  /* 0x1005b9b14 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfdc) = 0x1;  /* 0x1005b9b18 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf30)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9b28 */
    return 0;  /* 0x1005b9b28 */
    /* 0x1005b9b7c: umull x10, w10, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfbc) = 0x0;  /* 0x1005b9ba0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf10)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9bb0 */
    return 0;  /* 0x1005b9bb0 */
    /* 0x1005b9bf0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf0c) = 0x1;  /* 0x1005b9c08 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe60)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9c18 */
    return 0;  /* 0x1005b9c18 */
    /* 0x1005b9c40: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xefc) = 0x0;  /* 0x1005b9c58 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe50)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9c68 */
    return 0;  /* 0x1005b9c68 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xedc) = 0x0;  /* 0x1005b9cd4 */
    t65 = (((((0xaaf5194b / 0xd575f034) + (0x7efd6bb5 | ~ (0xaaf5194b / 0xd575f034)) + 0x1) ^ 0xc46602c7) + 0x50fe219a) < 0xb7cbdc6 ? 1 : 0);  /* 0x1005b9d1c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xecc) = t65;  /* 0x1005b9d20 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe20)) + (t65)));  /* runtime-computed target */  /* 0x1005b9d30 */
    return 0;  /* 0x1005b9d30 */
L_1005b9d34:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18bc) = 0x1;  /* 0x1005b9da8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1810)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9db8 */
    return 0;  /* 0x1005b9db8 */
L_1005b9dbc:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18ac) = 0x0;  /* 0x1005b9e0c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1800)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9e1c */
    return 0;  /* 0x1005b9e1c */
    t66 = sub_1001b04a0(((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0) + 0x3f66, 0x91, 0x649060e3, a3, a4, a5);  /* 0x1005b9e2c */
    t67 = (uint64_t)_objc_retainAutoreleasedReturnValue(t66);  /* 0x1005b9e34 */
    t68 = ((0xd792db56 / 0xdd42da9f) | 0x23666a01) * ((0xd792db56 / 0xdd42da9f) & 0x23666a01) + ((0xd792db56 / 0xdd42da9f) & ~ 0x23666a01) * (0x23666a01 & ~ (0xd792db56 / 0xdd42da9f));  /* 0x1005b9e74 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x188c) = (((t68 * 0x69f332b6) & ~ 0x1b54c987) - (0x1b54c987 & ~ (t68 * 0x69f332b6)) < 0xd4b303ca ? 1 : 0);  /* 0x1005b9eac */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x187c) = 0x1;  /* 0x1005b9ef4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x17d0)) + (0x1)));  /* runtime-computed target */  /* 0x1005b9f04 */
    return 0;  /* 0x1005b9f04 */
L_1005b9f08:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1a1c) = 0x0;  /* 0x1005b9f64 */
L_1005b9f80:;
    /* 0x1005b9f8c: umull x14, w13, w11 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1a0c) = 0x0;  /* 0x1005b9fc0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1960)) + (0x0)));  /* runtime-computed target */  /* 0x1005b9fd0 */
    return 0;  /* 0x1005b9fd0 */
L_1005b9fd4:;
    t69 = objc_msgSend(0xd46696f, 0x91);  /* 0x1005b9fd8 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x19fc) = 0x1;  /* 0x1005b9ff0 */
L_1005ba00c:;
    /* 0x1005ba01c: umull x14, w14, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x19ec) = ((((0xdc745fcc / 0x1f57f30c) - 0x17641b7f) >> 0x3d + 0x2587be02) > 0xef660f46 ? 1 : 0);  /* 0x1005ba030 */
    t70 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1940)) + (((((0xdc745fcc / 0x1f57f30c) - 0x17641b7f) >> 0x3d + 0x2587be02) > 0xef660f46 ? 1 : 0)));  /* 0x1005ba038 */
    ax_indirect_jump(t70);  /* runtime-computed target */  /* 0x1005ba040 */
    return 0;  /* 0x1005ba040 */
    _objc_release(t61);  /* 0x1005ba048 */
    _objc_release(t61);  /* 0x1005ba084 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xf2c) = (((((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0) + 0xfffffffffffe5feb) - 0x50f7ac92) != 0x3117ab13 ? 1 : 0);  /* 0x1005ba090 */
    t71 = *(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xe80)) + ((((((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0) + 0xfffffffffffe5feb) - 0x50f7ac92) != 0x3117ab13 ? 1 : 0)));  /* 0x1005ba098 */
    ax_indirect_jump(t71);  /* runtime-computed target */  /* 0x1005ba0a0 */
    return 0;  /* 0x1005ba0a0 */
L_1005ba0a4:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18ec) = 0x0;  /* 0x1005ba120 */
L_1005ba140:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18dc) = 0x0;  /* 0x1005ba17c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1830)) + (0x0)));  /* runtime-computed target */  /* 0x1005ba18c */
    return 0;  /* 0x1005ba18c */
L_1005ba190:;
    /* 0x1005ba190: fmov d1, #1.00000000 */
    /* 0x1005ba194: fcmp d0, d1 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x18cc) = 0x1;  /* 0x1005ba19c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1820)) + (0x1)));  /* runtime-computed target */  /* 0x1005ba1ac */
    return 0;  /* 0x1005ba1ac */
L_1005ba1b0:;
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x20));  /* 0x1005ba1b4 */
    t72 = ((0x2020085e | t61) * (0x2020085e & t61) + (0x2020085e & ~ t61) * (t61 & ~ 0x2020085e) + 0x67269a14) | ~ ((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0);  /* 0x1005ba1f4 */
    t73 = ((0x2020085e | t61) * (0x2020085e & t61) + (0x2020085e & ~ t61) * (t61 & ~ 0x2020085e) + 0x67269a14) | ((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0);  /* 0x1005ba1f8 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x20));  /* 0x1005ba214 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x80c) = ((t72 & t73) == 0x7511704c ? 1 : 0);  /* 0x1005ba218 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x760)) + (((t72 & t73) == 0x7511704c ? 1 : 0))));  /* runtime-computed target */  /* 0x1005ba228 */
    return 0;  /* 0x1005ba228 */
L_1005ba22c:;
    _objc_release(0x649060e3);  /* 0x1005ba230 */
L_1005ba234:;
    t74 = ((0x6af26cca | t67) * (0x6af26cca & t67) + (0x6af26cca & ~ t67) * (t67 & ~ 0x6af26cca) ^ 0xd4362d51) + 0x8cf9f7c2;  /* 0x1005ba274 */
    _objc_release(0x649060e3);  /* 0x1005ba28c */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1a5c) = (t74 > 0x47eee245 ? 1 : 0);  /* 0x1005ba290 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x19b0)) + ((t74 > 0x47eee245 ? 1 : 0))));  /* runtime-computed target */  /* 0x1005ba2a0 */
    return 0;  /* 0x1005ba2a0 */
L_1005ba2a4:;
    ax_msg(0x4008000000000213, "class", 1, t67);  /* 0x1005ba2b4 */
    goto L_1005b9f08;  /* 0x1005ba2c0 */
L_1005ba2c4:;
L_1005ba2c8:;
    /* 0x1005ba2ec: umull x8, w8, w9 */
    t75 = ((((0x5adf4b1b / 0xa9080fb7) >> 0x3d) & 0xfffffffe) + (((0x5adf4b1b / 0xa9080fb7) >> 0x3d) | 0x7492abfe) == 0xc50cde8f ? 1 : 0);  /* 0x1005ba314 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x6ac) = t75;  /* 0x1005ba318 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x600)) + (t75)));  /* runtime-computed target */  /* 0x1005ba328 */
    return 0;  /* 0x1005ba328 */
L_1005ba32c:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb5c) = 0x0;  /* 0x1005ba3ac */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xab0)) + (0x0)));  /* runtime-computed target */  /* 0x1005ba3bc */
    return 0;  /* 0x1005ba3bc */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x158c) = 0x1;  /* 0x1005ba410 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x157c) = 0;  /* 0x1005ba414 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14d0)));  /* runtime-computed target */  /* 0x1005ba424 */
    return 0;  /* 0x1005ba424 */
    t76 = (((0xbeffa2e8d324fb1 | (0x7dd6bb5c | (*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x14d0))))) * 0xdd0e4cc2) < 0x49a25a01 ? 1 : 0);  /* 0x1005ba474 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xfac) = t76;  /* 0x1005ba478 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xf00)) + (t76)));  /* runtime-computed target */  /* 0x1005ba488 */
    return 0;  /* 0x1005ba488 */
L_1005ba48c:;
    /* 0x1005ba4c0: umull x8, w8, w9 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbbc) = 0x1;  /* 0x1005ba4f8 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb10)) + (0x1)));  /* runtime-computed target */  /* 0x1005ba508 */
    return 0;  /* 0x1005ba508 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x1005ba510 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x8));  /* 0x1005ba564 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbac) = 0x0;  /* 0x1005ba568 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00)) + (0x0)));  /* runtime-computed target */  /* 0x1005ba578 */
    return 0;  /* 0x1005ba578 */
L_1005ba57c:;
    /* 0x1005ba5a4: umull x11, w11, w12 */
    t77 = (0x19dab122 & ~ (*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00)) + (0x0)))) | ((*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb00)) + (0x0))) & ~ 0x19dab122);  /* 0x1005ba5c0 */
    /* 0x1005ba5c4: eon w11, w11, w12 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x190c) = 0x1;  /* 0x1005ba5dc */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1860)) + (0x1)));  /* runtime-computed target */  /* 0x1005ba5ec */
    return 0;  /* 0x1005ba5ec */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x20));  /* 0x1005ba5f4 */
    _objc_release(*(uint64_t *)(((sp - 0x1) + 0x1) + 0x20));  /* 0x1005ba660 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb4c) = 0x1;  /* 0x1005ba664 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xaa0)) + (0x1)));  /* runtime-computed target */  /* 0x1005ba674 */
    return 0;  /* 0x1005ba674 */
    _objc_release((((((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0) + 0xfffffffffffe5feb) - 0x50f7ac92) != 0x3117ab13 ? 1 : 0));  /* 0x1005ba67c */
    /* 0x1005ba6b0: umull x9, w8, w9 */
    _objc_release((((((0x1443b63d9 & t61) == 0x2ef0c2d5 ? 1 : 0) + 0xfffffffffffe5feb) - 0x50f7ac92) != 0x3117ab13 ? 1 : 0));  /* 0x1005ba6f0 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xbec) = 0x0;  /* 0x1005ba6f4 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xb40)) + (0x0)));  /* runtime-computed target */  /* 0x1005ba704 */
    return 0;  /* 0x1005ba704 */
    _objc_release(0x395b2570);  /* 0x1005ba70c */
    _objc_release(0x395b2570);  /* 0x1005ba714 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0xb7c) = 0;  /* 0x1005ba718 */
    ax_indirect_jump(*(uint64_t *)(*(uint64_t *)(((sp - 0x1) + 0xb0) + 0xad0)));  /* runtime-computed target */  /* 0x1005ba728 */
    return 0;  /* 0x1005ba728 */
    _objc_retain(0x0);  /* 0x1005ba730 */
    _objc_retain(0x0);  /* 0x1005ba778 */
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x15ac) = 0x1;  /* 0x1005ba77c */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1500)) + (0x1)));  /* runtime-computed target */  /* 0x1005ba78c */
    return 0;  /* 0x1005ba78c */
L_1005ba790:;
    *(uint64_t *)(((sp - 0x1) + 0x1) + 0x1aac) = 0x0;  /* 0x1005ba7d0 */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((sp - 0x1) + 0xb0) + 0x1a00)) + (0x0)));  /* runtime-computed target */  /* 0x1005ba7e0 */
    return 0;  /* 0x1005ba7e0 */
}

uint64_t sub_1005ba7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1005ba7e4 */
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
    uint64_t d0 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d1 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t d2 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x13 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x15 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x20 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x24 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x9c0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* 0x1005ba87c: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc148, 0x0));  /* table 101bcc148, 64 entries */  /* 0x1005bb860 */
    return 0;  /* 0x1005bb860 */
    t1 = ((*(uint32_t *)(0x12f5f + 0x4ec)) & ~ (*(uint32_t *)(0x12f4e + 0x4f0)) * 0x1f71ce89) | ((ax_dispatch(0x101bcc148, 0x0)) | 0x4c7c311e);  /* 0x1005bb890 */
    /* decoy store removed: slot never read */
    if ((t1 > 0xb9366746)) goto L_1005bb8b8;  /* 0x1005bb8b4 */
    goto L_1005bb864;  /* 0x1005bb8b4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc688, 0x0));  /* table 101bcc688, 64 entries */  /* 0x1005bb988 */
    return 0;  /* 0x1005bb988 */
L_1005bb98c:;
    _objc_retain(a0);  /* 0x1005bb990 */
L_1005bb994:;
    t2 = (uint64_t)_objc_retain(a0);  /* 0x1005bb9d4 */
    /* decoy store removed: slot never read */
    if (((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e)) goto L_1005bb98c;  /* 0x1005bb9f0 */
L_1005bb9f4:;
    /* decoy store removed: slot never read */
L_1005bba6c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc198, 0x1));  /* table 101bcc198, 64 entries */  /* 0x1005bbac4 */
    return 0;  /* 0x1005bbac4 */
L_1005bbac8:;
    t3 = objc_msgSend(0x400800000000021e, x20);  /* 0x1005bbacc */
    t4 = objc_msgSend(a0, ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0));  /* 0x1005bbae4 */
    /* decoy store removed: slot never read */
L_1005bbb94:;
    /* 0x1005bbba4: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc1b8, 0x0));  /* table 101bcc1b8, 64 entries */  /* 0x1005bbbdc */
    return 0;  /* 0x1005bbbdc */
L_1005bbbe0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc1c8, t4));  /* table 101bcc1c8, 64 entries */  /* 0x1005bbbf0 */
    return 0;  /* 0x1005bbbf0 */
L_1005bbbf4:;
    /* decoy store removed: slot never read */
L_1005bbc78:;
    /* 0x1005bbc88: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc228, 0x1));  /* table 101bcc228, 64 entries */  /* 0x1005bbcc4 */
    return 0;  /* 0x1005bbcc4 */
L_1005bbcc8:;
    t5 = objc_msgSend(0x4008000000000213, x20);  /* 0x1005bbccc */
    /* decoy store removed: slot never read */
L_1005bbd4c:;
    t6 = (0x228115f2 & ~ ((0x146b6653 / 0x7a70fef6) & 0x26b86475)) | (((0x146b6653 / 0x7a70fef6) & 0x26b86475) & ~ 0x228115f2) ^ 0x130ab950;  /* 0x1005bbd74 */
    /* decoy store removed: slot never read */
    if (((t6 - 0xfe0ca599) < 0x80547f58)) goto L_1005bbd98;  /* 0x1005bbd94 */
    goto L_1005bbd4c;  /* 0x1005bbd94 */
L_1005bbd98:;
    t7 = objc_msgSend(a0, ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0));  /* 0x1005bbda0 */
    /* decoy store removed: slot never read */
L_1005bbe34:;
    /* decoy store removed: slot never read */
    if ((((((0xc93c35e8 / 0xb4e1ff29) ^ 0xfc9b3421) + 0xcf5982ea) - 0x462f16b4) < 0xa050a64d)) goto L_1005bbe70;  /* 0x1005bbe6c */
    goto L_1005bbe34;  /* 0x1005bbe6c */
L_1005bbe70:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc278, t7));  /* table 101bcc278, 64 entries */  /* 0x1005bbe80 */
    return 0;  /* 0x1005bbe80 */
L_1005bbe84:;
    /* decoy store removed: slot never read */
L_1005bbed4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005bbee8);  /* runtime-computed target */  /* 0x1005bbee4 */
    return 0;  /* 0x1005bbee4 */
L_1005bbee8:;
    t8 = sub_10062cba4(a0, ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0), t5, a3, a4, a5);  /* 0x1005bbeec */
    t9 = (uint64_t)_objc_retainAutoreleasedReturnValue(t8);  /* 0x1005bbef4 */
    /* decoy store removed: slot never read */
L_1005bbf78:;
    /* 0x1005bbf88: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc318, 0x0));  /* table 101bcc318, 64 entries */  /* 0x1005bbfb4 */
    return 0;  /* 0x1005bbfb4 */
L_1005bbfb8:;
    ax_msg(t9, "length", 1, t5);  /* 0x1005bbfc4 */
    /* 0x1005bc004: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc328, 0x0));  /* table 101bcc328, 64 entries */  /* 0x1005bc02c */
    return 0;  /* 0x1005bc02c */
L_1005bc030:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc1d8, 0x1));  /* table 101bcc1d8, 64 entries */  /* 0x1005bc0a4 */
    return 0;  /* 0x1005bc0a4 */
L_1005bc0a8:;
    _objc_retain(a0);  /* 0x1005bc0ac */
L_1005bc0b0:;
    _objc_retain(a0);  /* 0x1005bc0f8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc1e8, 0x1));  /* table 101bcc1e8, 64 entries */  /* 0x1005bc110 */
    return 0;  /* 0x1005bc110 */
L_1005bc114:;
    ax_msg(a0, "doubleValue", 1, t5);  /* 0x1005bc120 */
    /* 0x1005bc12c: fdiv d1, d0, d1 */
    /* 0x1005bc138: fcmp d0, d2 */
    /* 0x1005bc13c: fcsel d0, d1, d0, gt */
    t10 = ax_msg(*(uint64_t *)(0xd110e105 + 0x6a0), "dateWithTimeIntervalSince1970:", 1, t5);  /* 0x1005bc14c */
    t11 = (uint64_t)_objc_retainAutoreleasedReturnValue(t10);  /* 0x1005bc154 */
    t12 = ((0xc1100000 & ~ (0xa805bbcf / 0xd82d4023)) | 0x80e00000) & ~ ((0xc1100000 & ~ (0xa805bbcf / 0xd82d4023)) & ~ 0x7f1f0000);  /* 0x1005bc1a4 */
    /* decoy store removed: slot never read */
L_1005bc1d4:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc2b8, 0x0));  /* table 101bcc2b8, 64 entries */  /* 0x1005bc220 */
    return 0;  /* 0x1005bc220 */
L_1005bc224:;
    /* 0x1005bc250: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1005bc294:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc2d8, 0x1));  /* table 101bcc2d8, 64 entries */  /* 0x1005bc2c8 */
    return 0;  /* 0x1005bc2c8 */
    goto L_1005be384;  /* 0x1005bc2d8 */
L_1005bc2dc:;
    /* decoy store removed: slot never read */
    /* 0x1005bc320: umull x14, w14, w10 */
    /* 0x1005bc32c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((((0xafde4ebf >> 0xe8000000) + 0x528b0000) >> 0xe8000000) != 0x8b660000)) goto L_1005bd47c;  /* 0x1005bc34c */
    goto L_1005bc314;  /* 0x1005bc34c */
    /* 0x1005bc3bc: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
L_1005bc3f0:;
    /* 0x1005bc3fc: umull x15, w15, w13 */
    t13 = (((((0xffffffffec28f42f >> 0xe8000000) - 0x5b390000) - 0x8e9c0000) + 0x5b390000) | 0xb3f80000) & ~ (((((0xffffffffec28f42f >> 0xe8000000) - 0x5b390000) - 0x8e9c0000) + 0x5b390000) ^ 0xb3f80000);  /* 0x1005bc418 */
    /* decoy store removed: slot never read */
    if ((t13 == 0xf51f0000)) goto L_1005bc3f0;  /* 0x1005bc434 */
    goto L_1005bd47c;  /* 0x1005bc434 */
    /* decoy store removed: slot never read */
L_1005bc4e0:;
    /* 0x1005bc4ec: umull x14, w14, w12 */
    t14 = (((0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000) | ~ 0xa5c50000) * (((0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000) & ~ 0xa5c50000);  /* 0x1005bc50c */
    t15 = (((0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000) | 0xa5c50000) * (((0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000) & 0xa5c50000) + t14;  /* 0x1005bc518 */
    /* decoy store removed: slot never read */
    if ((t15 > 0x11130000)) goto L_1005bc4e0;  /* 0x1005bc534 */
    goto L_1005bd47c;  /* 0x1005bc534 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc6b8, 0x1));  /* table 101bcc6b8, 64 entries */  /* 0x1005bc5d0 */
    return 0;  /* 0x1005bc5d0 */
    /* 0x1005bc5e0: umull x13, w13, w11 */
    t16 = ((0x2272de57 >> 0xe8000000) | 0xce8d0000) * ((0x2272de57 >> 0xe8000000) & 0xce8d0000) + ((0x2272de57 >> 0xe8000000) & ~ 0xce8d0000) * (0xce8d0000 & ~ (0x2272de57 >> 0xe8000000));  /* 0x1005bc5fc */
    /* decoy store removed: slot never read */
    if ((t16 != 0x1fba0000)) goto L_1005bc61c;  /* 0x1005bc618 */
    goto L_1005bc5d4;  /* 0x1005bc618 */
    t17 = (uint64_t)_objc_alloc_init(0x400800000000021a, ax_selector("dateWithTimeIntervalSince1970:"), t5);  /* 0x1005bc62c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    t18 = ax_dispatch(0x101bcc6d8, ((((((0x1400003 << 0xe8000000) - 0x9619007) + 0x38d20000) | 0xf2c90000) + 0x8ddc0000) < 0x20d50000 ? 1 : 0));  /* 0x1005bc6c0 */
    ax_indirect_jump(t18);  /* runtime-computed target */  /* 0x1005bc6c8 */
    return 0;  /* 0x1005bc6c8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc6e8, 0x0));  /* table 101bcc6e8, 64 entries */  /* 0x1005bc744 */
    return 0;  /* 0x1005bc744 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc708, 0x0));  /* table 101bcc708, 64 entries */  /* 0x1005bc834 */
    return 0;  /* 0x1005bc834 */
    t19 = sub_1001b04a0(0x2d18dd000, 0xe8000000, t5, a3, a4, a5);  /* 0x1005bc840 */
    t20 = (uint64_t)_objc_retainAutoreleasedReturnValue(t19);  /* 0x1005bc848 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc728, 0x0));  /* table 101bcc728, 64 entries */  /* 0x1005bc928 */
    return 0;  /* 0x1005bc928 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc738, 0x1));  /* table 101bcc738, 64 entries */  /* 0x1005bc9a8 */
    return 0;  /* 0x1005bc9a8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc748, 0x0));  /* table 101bcc748, 64 entries */  /* 0x1005bc9fc */
    return 0;  /* 0x1005bc9fc */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc768, 0x0));  /* table 101bcc768, 64 entries */  /* 0x1005bcabc */
    return 0;  /* 0x1005bcabc */
    t21 = ax_msg(t11, "localeWithLocaleIdentifier:", 1, t20);  /* 0x1005bcac8 */
    t22 = (uint64_t)_objc_retainAutoreleasedReturnValue(t21);  /* 0x1005bcad0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc778, 0x1));  /* table 101bcc778, 64 entries */  /* 0x1005bcb54 */
    return 0;  /* 0x1005bcb54 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc788, 0x0));  /* table 101bcc788, 64 entries */  /* 0x1005bcbc0 */
    return 0;  /* 0x1005bcbc0 */
    /* decoy store removed: slot never read */
    /* 0x1005bcc44: umull x14, w14, w12 */
    t23 = ((((0x5ba0bed3 / 0x6e818839) * 0x5b1b0000) >> 0xe8000000) + 0x8eb40000) - (0x8eb40000 & (((0x5ba0bed3 / 0x6e818839) * 0x5b1b0000) >> 0xe8000000));  /* 0x1005bcc54 */
    /* decoy store removed: slot never read */
    if ((t23 < 0xfbac0000)) goto L_1005bcc74;  /* 0x1005bcc70 */
    goto L_1005bcc34;  /* 0x1005bcc70 */
    t24 = ax_msg(t17, "setLocale:", 1, t22);  /* 0x1005bcc7c */
    _objc_release(t22);  /* 0x1005bcc84 */
    _objc_release(t20);  /* 0x1005bcc8c */
    /* 0x1005bcc90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t11 + 0x20) = 0xe8000000;  /* 0x1005bcc94 */
    *(uint64_t *)(t11 + 0x28) = 0xe8000000;  /* 0x1005bcc94 */
    *(uint64_t *)(t11) = 0xe8000000;  /* 0x1005bcc98 */
    *(uint64_t *)(t11 + 0x8) = 0xe8000000;  /* 0x1005bcc98 */
    _objc_retain(t22);  /* 0x1005bcca8 */
    /* 0x1005bccd0: umull x9, w9, w10 */
    t25 = (((0x540f5490 / 0x5a5c8cc3) >> 0xe8000000) + 0x8ccb0000) - (((0x540f5490 / 0x5a5c8cc3) >> 0xe8000000) & 0xe8000000) ^ 0x6d980000;  /* 0x1005bccf4 */
    t26 = (((0x540f5490 / 0x5a5c8cc3) >> 0xe8000000) + 0x8ccb0000) - (((0x540f5490 / 0x5a5c8cc3) >> 0xe8000000) & 0xe8000000) & ~ t25;  /* 0x1005bccf8 */
    /* decoy store removed: slot never read */
    if ((t26 != 0xa9010000)) goto L_1005bcd20;  /* 0x1005bcd1c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc7c8, 0x0));  /* table 101bcc7c8, 64 entries */  /* 0x1005bcd6c */
    return 0;  /* 0x1005bcd6c */
    /* decoy store removed: slot never read */
    t27 = ax_msg(t22, "countByEnumeratingWithState:objects:count:", 3, t11, x24, 0xe8000000);  /* 0x1005bcd90 */
    /* decoy store removed: slot never read */
    /* 0x1005bcdd4: umull x12, w12, w13 */
    t28 = (((0x11d3fe983 >> 0xe8000000) + 0x110b0000) & ~ 0x2f7e0000) * (0x2f7e0000 & ~ ((0x11d3fe983 >> 0xe8000000) + 0x110b0000));  /* 0x1005bcdf8 */
    t29 = (((0x11d3fe983 >> 0xe8000000) + 0x110b0000) | 0x2f7e0000) * (((0x11d3fe983 >> 0xe8000000) + 0x110b0000) & 0x2f7e0000) + t28;  /* 0x1005bce04 */
    /* decoy store removed: slot never read */
    if ((t29 > 0xba990000)) goto L_1005bce2c;  /* 0x1005bce28 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc7e8, 0x0));  /* table 101bcc7e8, 64 entries */  /* 0x1005bcea4 */
    return 0;  /* 0x1005bcea4 */
    /* decoy store removed: slot never read */
    if ((t27 == 0xe8000000)) goto L_1005bde54;  /* 0x1005bcec8 */
    /* 0x1005bcf04: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((0x167bebce6 >> 0xe8000000) & ~ 0x6ae0000) != 0x3ea70000)) goto L_1005bcf40;  /* 0x1005bcf3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc818, 0x0));  /* table 101bcc818, 64 entries */  /* 0x1005bcfb4 */
    return 0;  /* 0x1005bcfb4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc828, 0x1));  /* table 101bcc828, 64 entries */  /* 0x1005bd058 */
    return 0;  /* 0x1005bd058 */
    goto L_1005be1a0;  /* 0x1005bd060 */
L_1005bd064:;
    /* 0x1005bd09c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if (((((0xb1790410 >> 0xe8000000) >> 0xe8000000) ^ 0xe73e0000) > 0x35a40000)) {
    L_1005bd0d4:;
        _objc_release(0xe8000000);  /* 0x1005bd0d8 */
    }
    /* 0x1005bd0f8: umull x9, w8, w9 */
    _objc_release(0xe8000000);  /* 0x1005bd12c */
    /* decoy store removed: slot never read */
    t30 = ax_dispatch(0x101bcc958, ((((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000) & 0xf2fa0000) < 0xac940000 ? 1 : 0));  /* 0x1005bd138 */
    ax_indirect_jump(t30);  /* runtime-computed target */  /* 0x1005bd140 */
    return 0;  /* 0x1005bd140 */
L_1005bd144:;
    /* decoy store removed: slot never read */
L_1005bd1c0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc978, 0x1));  /* table 101bcc978, 64 entries */  /* 0x1005bd234 */
    return 0;  /* 0x1005bd234 */
L_1005bd238:;
    goto L_1005bd240;  /* 0x1005bd238 */
L_1005bd23c:;
L_1005bd240:;
    /* 0x1005bd284: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xf34bbf87 >> 0xe8000000) * 0x46240000) > 0x3360000)) goto L_1005bfc30;  /* 0x1005bd2b8 */
    goto L_1005bfc28;  /* 0x1005bd2b8 */
    /* 0x1005bd2e0: eon w9, w9, w10 */
    /* decoy store removed: slot never read */
L_1005bd35c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc938, 0x0));  /* table 101bcc938, 64 entries */  /* 0x1005bd390 */
    return 0;  /* 0x1005bd390 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc918, 0x0));  /* table 101bcc918, 64 entries */  /* 0x1005bd3f4 */
    return 0;  /* 0x1005bd3f4 */
L_1005bd3f8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc168, 0x1));  /* table 101bcc168, 64 entries */  /* 0x1005bd478 */
    return 0;  /* 0x1005bd478 */
L_1005bd47c:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xe7fff9f8));  /* 0x1005bd480 */
    __Unwind_Resume(0x82400000, 0x5220000, t11);  /* 0x1005bd488 */
L_1005bd48c:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc838, 0x0));  /* table 101bcc838, 64 entries */  /* 0x1005bd510 */
    return 0;  /* 0x1005bd510 */
L_1005bd514:;
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005bd530);  /* runtime-computed target */  /* 0x1005bd52c */
    return 0;  /* 0x1005bd52c */
    t31 = ((0xe6e306d8 / 0x48161792) | 0x7b670000) * ((0xe6e306d8 / 0x48161792) & 0x7b670000) + ((0xe6e306d8 / 0x48161792) | ~ 0x7b670000) * ((0xe6e306d8 / 0x48161792) & ~ 0x7b670000);  /* 0x1005bd55c */
    /* 0x1005bd568: umull x8, w8, w9 */
    t32 = (t31 >> 0xe8000000) | ~ ((((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000) & 0xf2fa0000) < 0xac940000 ? 1 : 0);  /* 0x1005bd574 */
    t33 = (t31 >> 0xe8000000) | ((((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000) & 0xf2fa0000) < 0xac940000 ? 1 : 0);  /* 0x1005bd57c */
    /* decoy store removed: slot never read */
    if (((t32 | ~ t33) != 0x50080000)) goto L_1005bd5b0;  /* 0x1005bd5ac */
    goto L_1005bd530;  /* 0x1005bd5ac */
    /* decoy store removed: slot never read */
    t34 = ax_dispatch(0x101bcc868, ((*(uint64_t *)(*(uint64_t *)(0x82400000 + 0x10))) == (*(uint64_t *)(*(uint64_t *)(t11 + 0x10))) ? 1 : 0));  /* 0x1005bd5c4 */
    ax_indirect_jump(t34);  /* runtime-computed target */  /* 0x1005bd5cc */
    return 0;  /* 0x1005bd5cc */
    _objc_enumerationMutation(*(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa10), 0x5220000, t11);  /* 0x1005bd5d4 */
    /* 0x1005bd618: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if (((0xbe860000 >> 0xe8000000) < 0xddf90000)) goto L_1005bd648;  /* 0x1005bd644 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc888, 0x0));  /* table 101bcc888, 64 entries */  /* 0x1005bd6c0 */
    return 0;  /* 0x1005bd6c0 */
    ax_msg(t17, "setDateFormat:", 1, *(uint64_t *)((*(uint64_t *)(0x82400000 + 0x8)) + (0xe8000000)));  /* 0x1005bd6d0 */
    /* 0x1005bd700: umull x8, w8, w9 */
    t35 = (((((0x34001 << 0xe8000000) - 0x8043cb21) >> 0xe8000000) >> 0xe8000000) | ~ 0x702d0000) | ~ (((((0x34001 << 0xe8000000) - 0x8043cb21) >> 0xe8000000) >> 0xe8000000) | 0x702d0000);  /* 0x1005bd720 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc8a8, 0x0));  /* table 101bcc8a8, 64 entries */  /* 0x1005bd7b0 */
    return 0;  /* 0x1005bd7b0 */
    t36 = ax_msg(t17, "setDateFormat:", 1, *(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa20));  /* 0x1005bd7bc */
    t37 = (uint64_t)_objc_retainAutoreleasedReturnValue(t36);  /* 0x1005bd7c4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc8c8, 0x0));  /* table 101bcc8c8, 64 entries */  /* 0x1005bd86c */
    return 0;  /* 0x1005bd86c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc8e8, 0x1));  /* table 101bcc8e8, 64 entries */  /* 0x1005bd92c */
    return 0;  /* 0x1005bd92c */
    /* decoy store removed: slot never read */
    if ((t37 == 0xe8000000)) goto L_1005bd94c;  /* 0x1005bd948 */
    goto L_1005bde54;  /* 0x1005bd948 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca08, 0x0));  /* table 101bcca08, 64 entries */  /* 0x1005bd9dc */
    return 0;  /* 0x1005bd9dc */
L_1005bd9e0:;
    t38 = ((((0x9781defb / 0xd3f872a1) + 0x97030000) | 0xa9a80000) & ~ (((0x9781defb / 0xd3f872a1) + 0x97030000) ^ 0xa9a80000) == 0xc4380000 ? 1 : 0);  /* 0x1005bda18 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca18, t38));  /* table 101bcca18, 64 entries */  /* 0x1005bda2c */
    return 0;  /* 0x1005bda2c */
L_1005bda30:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca28, 0x0));  /* table 101bcca28, 64 entries */  /* 0x1005bda80 */
    return 0;  /* 0x1005bda80 */
L_1005bda84:;
    t39 = (((0x80808b << 0xe8000000) - 0xd8b2808b) & ~ 0x7a610000) | ~ (((0x80808b << 0xe8000000) - 0xd8b2808b) | ~ 0x7a610000) - 0x8e040000;  /* 0x1005bdad4 */
    /* decoy store removed: slot never read */
    if (((t39 + 0x100f70000) > 0x6fbe0000)) goto L_1005bdb0c;  /* 0x1005bdb08 */
    goto L_1005bda84;  /* 0x1005bdb08 */
L_1005bdb0c:;
    /* decoy store removed: slot never read */
    if ((0x1d0000000 == t27)) goto L_1005bdb2c;  /* 0x1005bdb28 */
    goto L_1005bd514;  /* 0x1005bdb28 */
L_1005bdb2c:;
    /* decoy store removed: slot never read */
L_1005bdb44:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca68, 0x0));  /* table 101bcca68, 64 entries */  /* 0x1005bdbbc */
    return 0;  /* 0x1005bdbbc */
L_1005bdbc0:;
    t40 = ax_msg(*(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa10), "countByEnumeratingWithState:objects:count:", 3, 0x82400000, *(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa00), 0xe8000000);  /* 0x1005bdbd4 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca78, 0x0));  /* table 101bcca78, 64 entries */  /* 0x1005bdc50 */
    return 0;  /* 0x1005bdc50 */
L_1005bdc54:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca88, 0x0));  /* table 101bcca88, 64 entries */  /* 0x1005bdca4 */
    return 0;  /* 0x1005bdca4 */
L_1005bdca8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcca88, 0x0));  /* table 101bcca88, 64 entries */  /* 0x1005bdcf8 */
    return 0;  /* 0x1005bdcf8 */
L_1005bdcfc:;
    /* decoy store removed: slot never read */
L_1005bdd68:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccaa8, 0x0));  /* table 101bccaa8, 64 entries */  /* 0x1005bddc0 */
    return 0;  /* 0x1005bddc0 */
L_1005bddc4:;
    /* decoy store removed: slot never read */
    if ((t40 == 0xe8000000)) goto L_1005bde54;  /* 0x1005bdde4 */
L_1005bdde8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc828, 0x1));  /* table 101bcc828, 64 entries */  /* 0x1005bde4c */
    return 0;  /* 0x1005bde4c */
    goto L_1005bd48c;  /* 0x1005bde50 */
L_1005bde54:;
    t41 = (((0x104a03a62 << 0xe8000000) - 0x1cfe23a62) & ~ 0xe64b0000) - (0xe64b0000 & ~ ((0x104a03a62 << 0xe8000000) - 0x1cfe23a62));  /* 0x1005bdea4 */
    /* decoy store removed: slot never read */
    if ((t41 != 0x1c4e0000)) goto L_1005bf7b4;  /* 0x1005bded8 */
    goto L_1005bf7a4;  /* 0x1005bded8 */
    /* decoy store removed: slot never read */
L_1005bdf88:;
    t42 = 0x9d6a0000 & ~ (((0x110e0d40 << 0xe8000000) - 0x999e5d52) | 0x64700000) & ~ (((0x110e0d40 << 0xe8000000) - 0x999e5d52) ^ 0x64700000);  /* 0x1005bdfac */
    t43 = (((0x110e0d40 << 0xe8000000) - 0x999e5d52) | 0x64700000) & ~ (((0x110e0d40 << 0xe8000000) - 0x999e5d52) ^ 0x64700000) & ~ 0x9d6a0000;  /* 0x1005bdfb0 */
    t44 = (((0x110e0d40 << 0xe8000000) - 0x999e5d52) | 0x64700000) & ~ (((0x110e0d40 << 0xe8000000) - 0x999e5d52) ^ 0x64700000) & 0x9d6a0000;  /* 0x1005bdfb8 */
    t45 = (((0x110e0d40 << 0xe8000000) - 0x999e5d52) | 0x64700000) & ~ (((0x110e0d40 << 0xe8000000) - 0x999e5d52) ^ 0x64700000) | 0x9d6a0000;  /* 0x1005bdfbc */
    /* decoy store removed: slot never read */
    if ((((t45 * t44 + (t43 * t42)) * 0x21b70000) > 0x6ee80000)) goto L_1005be1a0;  /* 0x1005bdfe0 */
    goto L_1005bdf88;  /* 0x1005bdfe0 */
    /* decoy store removed: slot never read */
L_1005be090:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc9f8, 0x1));  /* table 101bcc9f8, 64 entries */  /* 0x1005be0d4 */
    return 0;  /* 0x1005be0d4 */
    /* decoy store removed: slot never read */
L_1005be158:;
    /* 0x1005be17c: umull x15, w15, w13 */
    /* decoy store removed: slot never read */
    if (((0x1effc33e1 >> 0xe8000000) == 0x61970000)) goto L_1005be158;  /* 0x1005be19c */
L_1005be1a0:;
    _objc_release(*(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa10));  /* 0x1005be1a4 */
L_1005be1a8:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccae8, 0x1));  /* table 101bccae8, 64 entries */  /* 0x1005be228 */
    return 0;  /* 0x1005be228 */
L_1005be22c:;
    _objc_release(0xab770000);  /* 0x1005be230 */
L_1005be234:;
    _objc_release(0xab770000);  /* 0x1005be28c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccaf8, 0x0));  /* table 101bccaf8, 64 entries */  /* 0x1005be2a0 */
    return 0;  /* 0x1005be2a0 */
L_1005be2a4:;
    /* 0x1005be2c8: umull x8, w8, w9 */
    t46 = (((0xd1d50000 & ~ (0xb40e0808 >> 0xe8000000)) | ((0xb40e0808 >> 0xe8000000) & ~ 0xd1d50000) * 0x2aea0000) == 0x44740000 ? 1 : 0);  /* 0x1005be2fc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccb28, t46));  /* table 101bccb28, 64 entries */  /* 0x1005be314 */
    return 0;  /* 0x1005be314 */
    _objc_release(0x3590000);  /* 0x1005be31c */
    _objc_release(0x3590000);  /* 0x1005be36c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccb38, 0x1));  /* table 101bccb38, 64 entries */  /* 0x1005be380 */
    return 0;  /* 0x1005be380 */
L_1005be384:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccb68, 0x1));  /* table 101bccb68, 64 entries */  /* 0x1005be408 */
    return 0;  /* 0x1005be408 */
    t47 = (((0x46ffd09 / 0xaf96e6e9) & 0x9a040000) | ~ ((0x46ffd09 / 0xaf96e6e9) | ~ 0x9a040000) & 0x243e0000) + (((0x46ffd09 / 0xaf96e6e9) & 0x9a040000) | ~ ((0x46ffd09 / 0xaf96e6e9) | ~ 0x9a040000) | 0x243e0000);  /* 0x1005be45c */
    t48 = ((t47 | 0xc15c0000) * (t47 & 0xc15c0000) + (t47 & ~ 0xc15c0000) * (0xc15c0000 & ~ t47) != 0x86d40000 ? 1 : 0);  /* 0x1005be48c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc5b8, 0x1));  /* table 101bcc5b8, 64 entries */  /* 0x1005be4e8 */
    return 0;  /* 0x1005be4e8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005bc538);  /* runtime-computed target */  /* 0x1005be500 */
    return 0;  /* 0x1005be500 */
L_1005be504:;
    /* decoy store removed: slot never read */
    if ((0 == 0xe8000000)) goto L_1005bfb40;  /* 0x1005be520 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005be54c);  /* runtime-computed target */  /* 0x1005be548 */
    return 0;  /* 0x1005be548 */
    /* decoy store removed: slot never read */
    if ((((((0x2c65f9f8 / 0x1294434d) + 0x15370000) - 0xf4260000) - 0x15370000) != 0xcdc60000)) goto L_1005be598;  /* 0x1005be594 */
    goto L_1005be54c;  /* 0x1005be594 */
    /* decoy store removed: slot never read */
    if (((((0xc31584cd / 0xbb37411a) * 0xc7e30000 + 0x4cde0000) | 0x68fe0000) < 0x6a030000)) goto L_1005bf30c;  /* 0x1005be5fc */
    goto L_1005bf30c;  /* 0x1005be5fc */
    if (((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))))) {
    L_1005be618:;
        return (uint64_t)0xe8000000;  /* 0x1005be638 */
    }
    t49 = (uint64_t)___stack_chk_fail(0xe8000000, ax_selector("countByEnumeratingWithState:objects:count:"), 0x82400000);  /* 0x1005be63c */
    _objc_release(0xe8000000);  /* 0x1005be650 */
    /* 0x1005be6ac: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc598, 0x0));  /* table 101bcc598, 64 entries */  /* 0x1005be720 */
    return 0;  /* 0x1005be720 */
    t50 = ax_msg(0, "countByEnumeratingWithState:objects:count:", 3, 0x82400000, *(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa00), 0xe8000000);  /* 0x1005be724 */
    t51 = (uint64_t)_objc_retainAutoreleasedReturnValue(t50);  /* 0x1005be72c */
    /* decoy store removed: slot never read */
    /* 0x1005be7b4: umull x14, w14, w11 */
    t52 = ((0xdb5757ed >> 0xe8000000) | 0x3ec60000) * ((0xdb5757ed >> 0xe8000000) & 0x3ec60000) + ((0xdb5757ed >> 0xe8000000) | ~ 0x3ec60000) * ((0xdb5757ed >> 0xe8000000) & ~ 0x3ec60000);  /* 0x1005be7d4 */
    /* 0x1005be7d8: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    if (((t52 >> 0xe8000000) > 0xe8ed0000)) goto L_1005be7a8;  /* 0x1005be7f8 */
    /* 0x1005be828: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((((0x18721cd4 / 0x639a5ac4) >> 0xe8000000) * 0x54910000) == 0xda600000)) goto L_1005be860;  /* 0x1005be85c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc408, 0x1));  /* table 101bcc408, 64 entries */  /* 0x1005be8d4 */
    return 0;  /* 0x1005be8d4 */
    /* 0x1005be934: umull x11, w11, w12 */
    t53 = (((0x2f920000 & ~ (0xffffffffdec780a0 >> 0xe8000000)) ^ 0x1e0a0000) | (0xffffffffdec780a0 >> 0xe8000000) > 0x3adc0000 ? 1 : 0);  /* 0x1005be964 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc428, 0x1));  /* table 101bcc428, 64 entries */  /* 0x1005be9bc */
    return 0;  /* 0x1005be9bc */
    t54 = ax_msg(t51, "invertedSet", 1, 0x82400000);  /* 0x1005be9c8 */
    t55 = (uint64_t)_objc_retainAutoreleasedReturnValue(t54);  /* 0x1005be9d0 */
    /* decoy store removed: slot never read */
    /* 0x1005be9fc: umull x8, w8, w9 */
    t56 = ((0x45a50000 & ~ ((0xad137e78 >> 0xe8000000) | 0x2fc20000)) | (((0xad137e78 >> 0xe8000000) | 0x2fc20000) & ~ 0x45a50000) == 0xad820000 ? 1 : 0);  /* 0x1005bea30 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc438, t56));  /* table 101bcc438, 64 entries */  /* 0x1005bea44 */
    return 0;  /* 0x1005bea44 */
    _objc_release(t51);  /* 0x1005bea4c */
    _objc_release(t51);  /* 0x1005bea94 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc448, 0x0));  /* table 101bcc448, 64 entries */  /* 0x1005beaa8 */
    return 0;  /* 0x1005beaa8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc458, 0x0));  /* table 101bcc458, 64 entries */  /* 0x1005beaf8 */
    return 0;  /* 0x1005beaf8 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005beb10);  /* runtime-computed target */  /* 0x1005beb0c */
    return 0;  /* 0x1005beb0c */
    t57 = (((0x93820000 & ~ (0x155da9a6 / 0xde2a7e1e)) | ((0x155da9a6 / 0xde2a7e1e) & ~ 0x93820000) * 0xd7590000) + 0xccd10000) - (((0x93820000 & ~ (0x155da9a6 / 0xde2a7e1e)) | ((0x155da9a6 / 0xde2a7e1e) & ~ 0x93820000) * 0xd7590000) & 0xccd10000);  /* 0x1005beb68 */
    /* decoy store removed: slot never read */
    t58 = ((0x1c730d51 / 0x7aa2b372) | 0xef600000) * ((0x1c730d51 / 0x7aa2b372) & 0xef600000) + ((0x1c730d51 / 0x7aa2b372) | ~ 0xef600000) * ((0x1c730d51 / 0x7aa2b372) & ~ 0xef600000);  /* 0x1005bebc4 */
    /* decoy store removed: slot never read */
    t59 = ax_dispatch(0x101bcc488, ((((t58 | 0x2edf0000) & ~ 0x7e510000) << 0xe8000000) - ((t58 | 0x2edf0000) ^ 0x7e510000) < 0x39470000 ? 1 : 0));  /* 0x1005bebec */
    ax_indirect_jump(t59);  /* runtime-computed target */  /* 0x1005bebf4 */
    return 0;  /* 0x1005bebf4 */
    ax_msg(0xa9a80000, "rangeOfCharacterFromSet:", 1, 0x0);  /* 0x1005bec00 */
    /* 0x1005bec40: umull x12, w12, w13 */
    /* decoy store removed: slot never read */
    if ((((0x13aa5f201 >> 0xe8000000) * 0xcf320000) == 0x43400000)) goto L_1005bfadc;  /* 0x1005bec74 */
    goto L_1005bfadc;  /* 0x1005bec74 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc578, 0x0));  /* table 101bcc578, 64 entries */  /* 0x1005bed88 */
    return 0;  /* 0x1005bed88 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if ((((((0xb0ffaa5f / 0xe476d773) & 0xe92f0000) - 0x409d0000) ^ 0xf8eb0000) > 0xf900000)) goto L_1005bee84;  /* 0x1005bee80 */
    goto L_1005bee50;  /* 0x1005bee80 */
    /* decoy store removed: slot never read */
    if (((*(uint64_t *)(0x10207b000 + 0x280)) == 0xe8000000)) goto L_1005bef58;  /* 0x1005bee9c */
    /* 0x1005bef30: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    if ((((0xffffffff1967799c >> 0xe8000000) + 0xe8000000) != 0xe8000000)) goto L_1005bf848;  /* 0x1005bef54 */
    goto L_1005bf844;  /* 0x1005bef54 */
    /* 0x1005bef88: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
    if ((((0x0 >> 0xe8000000) - 0xe0a60000) != 0x2b990000)) goto L_1005befc8;  /* 0x1005befc4 */
    goto L_1005bb864;  /* 0x1005befc4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc668, 0x1));  /* table 101bcc668, 64 entries */  /* 0x1005bf018 */
    return 0;  /* 0x1005bf018 */
    ax_msg(0xa9a80000, "rangeOfCharacterFromSet:", 1, 0x0);  /* 0x1005bf020 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc528, 0x1));  /* table 101bcc528, 64 entries */  /* 0x1005bf0ac */
    return 0;  /* 0x1005bf0ac */
    /* 0x1005bf0cc: umull x9, w9, w10 */
    t60 = (((0xd3a763a604831cb9 >> 0xe8000000) + 0xbcd70000) & ~ 0x5e690000) - (0x5e690000 & ~ ((0xd3a763a604831cb9 >> 0xe8000000) + 0xbcd70000));  /* 0x1005bf0e8 */
    /* 0x1005bf104: fdiv d1, d0, d1 */
    /* 0x1005bf110: fcmp d0, d2 */
    /* 0x1005bf114: fcsel d1, d1, d0, gt */
    /* decoy store removed: slot never read */
    if ((t60 < 0xc1c90000)) goto L_1005bf130;  /* 0x1005bf12c */
    goto L_1005bf0b0;  /* 0x1005bf12c */
    /* 0x1005bf18c: umull x11, w11, w12 */
    /* decoy store removed: slot never read */
    t61 = ((((0xa9e900ec / 0xf891ff6e) | 0x55fb0000) & ~ ((0xa9e900ec / 0xf891ff6e) ^ 0x55fb0000) | 0xaf7a0000) + 0x95700000) - 0xb80b0000;  /* 0x1005bf1e0 */
    /* decoy store removed: slot never read */
    if (((t61 - 0x95700000) != 0xc1b50000)) goto L_1005bf204;  /* 0x1005bf200 */
    goto L_1005bf1c0;  /* 0x1005bf200 */
    /* 0x1005bf204: fmov d0, d1 */
    t62 = ax_msg(*(uint64_t *)(0x3590000 + 0x6a0), "dateWithTimeIntervalSince1970:", 1, 0x0);  /* 0x1005bf208 */
    t63 = (uint64_t)_objc_retainAutoreleasedReturnValue(t62);  /* 0x1005bf210 */
    goto L_1005bf5d4;  /* 0x1005bf218 */
L_1005bf21c:;
    t64 = ((0x33af0000 & ~ (((((0x8765cc8c / 0xe494173c) - 0x9b3b0000) - 0x95110000) + 0x9b3b0000) & ~ 0x17460000)) > 0x84d40000 ? 1 : 0);  /* 0x1005bf298 */
    /* decoy store removed: slot never read */
    t65 = ((((0xd5109280 << 0xe8000000) - 0xf7919280) | ~ 0x4b530000) & ~ 0x6e9f0000) * (0x6e9f0000 & (((0xd5109280 << 0xe8000000) - 0xf7919280) | ~ 0x4b530000));  /* 0x1005bf2e0 */
    t66 = (0x6e9f0000 | ~ (((0xd5109280 << 0xe8000000) - 0xf7919280) | ~ 0x4b530000)) * (0x6e9f0000 & ~ (((0xd5109280 << 0xe8000000) - 0xf7919280) | ~ 0x4b530000)) + t65;  /* 0x1005bf2ec */
    /* decoy store removed: slot never read */
    if ((t66 > 0x31050000)) goto L_1005be2a4;  /* 0x1005bf308 */
    goto L_1005bf2b0;  /* 0x1005bf308 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc3a8, 0x0));  /* table 101bcc3a8, 64 entries */  /* 0x1005bf358 */
    return 0;  /* 0x1005bf358 */
    /* 0x1005bf388: umull x9, w9, w10 */
    t67 = (((0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000) & ~ 0x6b8c0000) * (0x6b8c0000 & ~ ((0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000));  /* 0x1005bf3ac */
    t68 = (((0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000) | 0x6b8c0000) * (((0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000) & 0x6b8c0000) + t67;  /* 0x1005bf3b8 */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    if (((((0x6a8b07001a0000 << 0xe8000000) - 0x6a8b07c0da0000) ^ 0x612d0000) < 0x8e990000)) goto L_1005bf3f0;  /* 0x1005bf430 */
    goto L_1005be724;  /* 0x1005bf430 */
    /* 0x1005bf46c: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if ((((0x1849fe6172ec0000 >> 0xe8000000) + 0xab30000) < 0x5e40000)) goto L_1005bf4a4;  /* 0x1005bf4a0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc4f8, 0x0));  /* table 101bcc4f8, 64 entries */  /* 0x1005bf50c */
    return 0;  /* 0x1005bf50c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc518, 0x0));  /* table 101bcc518, 64 entries */  /* 0x1005bf5d0 */
    return 0;  /* 0x1005bf5d0 */
L_1005bf5d4:;
    /* 0x1005bf610: eon w8, w8, w10 */
    t69 = (((0xffffffff14285872 << 0xe8000000) - 0xffffffff94285872) | 0x3ab80000) & ~ (((0xffffffff14285872 << 0xe8000000) - 0xffffffff94285872) & ~ 0x3ab80000);  /* 0x1005bf634 */
    /* decoy store removed: slot never read */
    if (((t69 + 0xa2e0000) > 0x3c660000)) goto L_1005bfb5c;  /* 0x1005bf664 */
    goto L_1005bfb54;  /* 0x1005bf664 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc4b8, 0x0));  /* table 101bcc4b8, 64 entries */  /* 0x1005bf6b0 */
    return 0;  /* 0x1005bf6b0 */
    _objc_release(0xd560000);  /* 0x1005bf6b8 */
    _objc_autoreleaseReturnValue(t63);  /* 0x1005bf6c0 */
    /* 0x1005bf6ec: umull x8, w8, w9 */
    _objc_release(0xd560000);  /* 0x1005bf708 */
    _objc_autoreleaseReturnValue(t63);  /* 0x1005bf710 */
    /* decoy store removed: slot never read */
    if (((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000)) goto L_1005bf6c4;  /* 0x1005bf724 */
    goto L_1005be600;  /* 0x1005bf724 */
L_1005bf728:;
L_1005bf738:;
    /* decoy store removed: slot never read */
    if ((((((0x539139a3 / 0xd7749ca0) & 0x69880000) + 0x42c80000) | 0xb9890000) < 0x33130000)) goto L_1005bf728;  /* 0x1005bf7a0 */
    goto L_1005bd3f8;  /* 0x1005bf7a0 */
L_1005bf7a4:;
    _objc_release(0xab770000);  /* 0x1005bf7a8 */
    _objc_release((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xe8000000) - 0xe8000000) - 0xe8000000);  /* 0x1005bf7b0 */
L_1005bf7b4:;
    t70 = (0x310d0000 & ~ ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) * (((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0) & ~ 0x310d0000);  /* 0x1005bf7f4 */
    t71 = (0x310d0000 | ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) * (0x310d0000 & ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) + t70;  /* 0x1005bf800 */
    _objc_release(0xab770000);  /* 0x1005bf824 */
    _objc_release((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xe8000000) - 0xe8000000) - 0xe8000000);  /* 0x1005bf82c */
    /* decoy store removed: slot never read */
    if (((t71 * 0xe5f00000) > 0x9db30000)) goto L_1005bf5d4;  /* 0x1005bf840 */
    goto L_1005bf7a4;  /* 0x1005bf840 */
    t72 = sub_1017159f0(0, ax_selector("doubleValue"), 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa00), 0xe8000000, a5);  /* 0x1005bf844 */
    t73 = (0x1c480a372ccfb1c0 | ~ ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) * (0x1c480a372ccfb1c0 & ~ ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0));  /* 0x1005bf880 */
    t74 = (0x1c480a372ccfb1c0 | ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) * (0x1c480a372ccfb1c0 & ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) + t73;  /* 0x1005bf88c */
    t75 = sub_1017159f0(t72, ax_selector("doubleValue"), 0x0, *(uint64_t *)(((uint64_t)ax_frame) + 0xe7fffa00), 0xe8000000, a5);  /* 0x1005bf8ac */
    /* decoy store removed: slot never read */
    if (((t74 | t63) & ~ (t74 ^ t63) == 0x7d4a0000)) goto L_1005bf844;  /* 0x1005bf8c0 */
    /* 0x1005bf918: umull x10, w10, w11 */
    t76 = (((((0x67a9225d / 0x1461ae9c) & 0xcd40000) + ((0x67a9225d / 0x1461ae9c) | 0xcd40000) ^ 0x1e9f0000) >> 0xe8000000) < 0xa8ac0000 ? 1 : 0);  /* 0x1005bf92c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc648, 0x1));  /* table 101bcc648, 64 entries */  /* 0x1005bf9b0 */
    return 0;  /* 0x1005bf9b0 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005be4ec);  /* runtime-computed target */  /* 0x1005bf9c4 */
    return 0;  /* 0x1005bf9c4 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005bc538);  /* runtime-computed target */  /* 0x1005bf9dc */
    return 0;  /* 0x1005bf9dc */
    /* 0x1005bfa14: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
    if (((0x8008bd0e682c898c >> 0xe8000000) < 0x6650000)) goto L_1005bfa40;  /* 0x1005bfa3c */
    goto L_1005bf9e0;  /* 0x1005bfa3c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bcc4d8, 0x0));  /* table 101bcc4d8, 64 entries */  /* 0x1005bfa5c */
    return 0;  /* 0x1005bfa5c */
    _objc_release(((t74 | t63) & ~ (t74 ^ t63) == 0x7d4a0000 ? 1 : 0));  /* 0x1005bfa64 */
    /* 0x1005bfaa8: umull x8, w8, w9 */
    _objc_release(((t74 | t63) & ~ (t74 ^ t63) == 0x7d4a0000 ? 1 : 0));  /* 0x1005bfac4 */
    /* decoy store removed: slot never read */
    if ((((t63 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t63) >> 0xe8000000) == 0x68a00000)) goto L_1005bfa60;  /* 0x1005bfad8 */
    goto L_1005bd47c;  /* 0x1005bfad8 */
    t77 = 0x218ff81acdf3a444 & ~ (ax_dispatch(0x101bccb78, (((t63 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t63) >> 0xe8000000) == 0x68a00000 ? 1 : 0)));  /* 0x1005bfb18 */
    /* decoy store removed: slot never read */
    if ((t77 != 0x9faa0000)) goto L_1005bf668;  /* 0x1005bfb3c */
    goto L_1005bfadc;  /* 0x1005bfb3c */
L_1005bfb40:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005bfcb8);  /* runtime-computed target */  /* 0x1005bfb50 */
    return 0;  /* 0x1005bfb50 */
L_1005bfb54:;
    _objc_release(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xe8000000) - 0xe8000000) - 0xe8000000) - 0xe8000000);  /* 0x1005bfb58 */
L_1005bfb5c:;
    t78 = (((t74 | t63) & ~ (t74 ^ t63) == 0x7d4a0000 ? 1 : 0) & ~ 0x60088010) | (0x60088010 & ~ ((t74 | t63) & ~ (t74 ^ t63) == 0x7d4a0000 ? 1 : 0));  /* 0x1005bfb78 */
    /* 0x1005bfb84: umull x9, w8, w9 */
    t79 = (((t63 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t63) >> 0xe8000000) == 0x68a00000 ? 1 : 0) & (0x17610000 >> 0xe8000000) + (t78 - (0x17610000 >> 0xe8000000));  /* 0x1005bfb94 */
    t80 = (((t63 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t63) >> 0xe8000000) == 0x68a00000 ? 1 : 0) + (0x17610000 >> 0xe8000000) + (t78 - (0x17610000 >> 0xe8000000));  /* 0x1005bfb98 */
    _objc_release(((((uint64_t)(((uint64_t)ax_frame) + 0x0) - 0xe8000000) - 0xe8000000) - 0xe8000000) - 0xe8000000);  /* 0x1005bfbb4 */
    /* decoy store removed: slot never read */
    if (((t80 - t79) < 0xbf360000)) goto L_1005bfb54;  /* 0x1005bfbc8 */
    goto L_1005bfb40;  /* 0x1005bfbc8 */
L_1005bfbcc:;
    t81 = (0x5a66d80 & ~ (ax_dispatch(0x101bccb18, ((t80 - t79) < 0xbf360000 ? 1 : 0)))) * ((ax_dispatch(0x101bccb18, ((t80 - t79) < 0xbf360000 ? 1 : 0))) & ~ 0x5a66d80);  /* 0x1005bfbec */
    t82 = (0x5a66d80 | (ax_dispatch(0x101bccb18, ((t80 - t79) < 0xbf360000 ? 1 : 0)))) * (0x5a66d80 & (ax_dispatch(0x101bccb18, ((t80 - t79) < 0xbf360000 ? 1 : 0)))) + t81;  /* 0x1005bfbf8 */
    /* decoy store removed: slot never read */
    if (((t82 | 0xbffe0000) > 0x60b10000)) goto L_1005be504;  /* 0x1005bfc24 */
    goto L_1005bfbcc;  /* 0x1005bfc24 */
L_1005bfc28:;
    _objc_release(0xab770000);  /* 0x1005bfc2c */
L_1005bfc30:;
    /* 0x1005bfc58: umull x8, w8, w9 */
    t83 = (((t63 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t63) >> 0xe8000000) == 0x68a00000 ? 1 : 0) + (((0x10804a201 >> 0xe8000000) >> 0xe8000000) + t63);  /* 0x1005bfc6c */
    _objc_release(0xab770000);  /* 0x1005bfc84 */
    /* decoy store removed: slot never read */
    if ((t83 > 0xfcbe0000)) goto L_1005bfc28;  /* 0x1005bfc98 */
    goto L_1005be1a8;  /* 0x1005bfc98 */
L_1005bfc9c:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008bd0c005bf6c4);  /* runtime-computed target */  /* 0x1005bfcac */
    return 0;  /* 0x1005bfcac */
    _objc_release(0xa9a80000);  /* 0x1005bfcb4 */
    _objc_release(0xa9a80000);  /* 0x1005bfcfc */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccb58, 0x0));  /* table 101bccb58, 64 entries */  /* 0x1005bfd10 */
    return 0;  /* 0x1005bfd10 */
L_1005bb864:;  /* target 0x1005bb864 was not a block leader */
    /* control continues at the address above */
L_1005bb8b8:;  /* target 0x1005bb8b8 was not a block leader */
    /* control continues at the address above */
L_1005bc314:;  /* target 0x1005bc314 was not a block leader */
    /* control continues at the address above */
L_1005bc5d4:;  /* target 0x1005bc5d4 was not a block leader */
    /* control continues at the address above */
L_1005bc61c:;  /* target 0x1005bc61c was not a block leader */
    /* control continues at the address above */
L_1005bcc34:;  /* target 0x1005bcc34 was not a block leader */
    /* control continues at the address above */
L_1005bcc74:;  /* target 0x1005bcc74 was not a block leader */
    /* control continues at the address above */
L_1005bcd20:;  /* target 0x1005bcd20 was not a block leader */
    /* control continues at the address above */
L_1005bce2c:;  /* target 0x1005bce2c was not a block leader */
    /* control continues at the address above */
L_1005bcf40:;  /* target 0x1005bcf40 was not a block leader */
    /* control continues at the address above */
L_1005bd530:;  /* target 0x1005bd530 was not a block leader */
    /* control continues at the address above */
L_1005bd5b0:;  /* target 0x1005bd5b0 was not a block leader */
    /* control continues at the address above */
L_1005bd648:;  /* target 0x1005bd648 was not a block leader */
    /* control continues at the address above */
L_1005bd94c:;  /* target 0x1005bd94c was not a block leader */
    /* control continues at the address above */
L_1005be54c:;  /* target 0x1005be54c was not a block leader */
    /* control continues at the address above */
L_1005be598:;  /* target 0x1005be598 was not a block leader */
    /* control continues at the address above */
L_1005be600:;  /* target 0x1005be600 was not a block leader */
    /* control continues at the address above */
L_1005be724:;  /* target 0x1005be724 was not a block leader */
    /* control continues at the address above */
L_1005be7a8:;  /* target 0x1005be7a8 was not a block leader */
    /* control continues at the address above */
L_1005be860:;  /* target 0x1005be860 was not a block leader */
    /* control continues at the address above */
L_1005bee50:;  /* target 0x1005bee50 was not a block leader */
    /* control continues at the address above */
L_1005bee84:;  /* target 0x1005bee84 was not a block leader */
    /* control continues at the address above */
L_1005bef58:;  /* target 0x1005bef58 was not a block leader */
    /* control continues at the address above */
L_1005befc8:;  /* target 0x1005befc8 was not a block leader */
    /* control continues at the address above */
L_1005bf0b0:;  /* target 0x1005bf0b0 was not a block leader */
    /* control continues at the address above */
L_1005bf130:;  /* target 0x1005bf130 was not a block leader */
    /* control continues at the address above */
L_1005bf1c0:;  /* target 0x1005bf1c0 was not a block leader */
    /* control continues at the address above */
L_1005bf204:;  /* target 0x1005bf204 was not a block leader */
    /* control continues at the address above */
L_1005bf2b0:;  /* target 0x1005bf2b0 was not a block leader */
    /* control continues at the address above */
L_1005bf30c:;  /* target 0x1005bf30c was not a block leader */
    /* control continues at the address above */
L_1005bf3f0:;  /* target 0x1005bf3f0 was not a block leader */
    /* control continues at the address above */
L_1005bf4a4:;  /* target 0x1005bf4a4 was not a block leader */
    /* control continues at the address above */
L_1005bf668:;  /* target 0x1005bf668 was not a block leader */
    /* control continues at the address above */
L_1005bf6c4:;  /* target 0x1005bf6c4 was not a block leader */
    /* control continues at the address above */
L_1005bf844:;  /* target 0x1005bf844 was not a block leader */
    /* control continues at the address above */
L_1005bf848:;  /* target 0x1005bf848 was not a block leader */
    /* control continues at the address above */
L_1005bf9e0:;  /* target 0x1005bf9e0 was not a block leader */
    /* control continues at the address above */
L_1005bfa40:;  /* target 0x1005bfa40 was not a block leader */
    /* control continues at the address above */
L_1005bfa60:;  /* target 0x1005bfa60 was not a block leader */
    /* control continues at the address above */
L_1005bfadc:;  /* target 0x1005bfadc was not a block leader */
    /* control continues at the address above */
}

uint64_t sub_1005bfd14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)  /* 0x1005bfd14 */
{
    uint64_t w8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w11 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w12 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t w23 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x8 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x9 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x10 = AX_UNKNOWN_REG;  /* register value not traced */
    uint64_t x14 = AX_UNKNOWN_REG;  /* register value not traced */
    uint8_t ax_frame[0x2a0];
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    *(uint64_t *)(((uint64_t)ax_frame) + 0x84) = 0x101a2a2e0;  /* 0x1005bfe4c */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccba8, 0x0));  /* table 101bccba8, 64 entries */  /* 0x1005bfebc */
    return 0;  /* 0x1005bfebc */
L_1005bfec0:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccbb8, 0x0));  /* table 101bccbb8, 64 entries */  /* 0x1005bff34 */
    return 0;  /* 0x1005bff34 */
L_1005bff38:;
    /* 0x1005bff7c: umull x8, w8, w9 */
    /* 0x1005bff98: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccbc8, 0x0));  /* table 101bccbc8, 64 entries */  /* 0x1005bffc0 */
    return 0;  /* 0x1005bffc0 */
L_1005bffc4:;
    __Unwind_Resume(((uint64_t)ax_frame) + 0x84, a1, a2);  /* 0x1005bffc8 */
L_1005bffcc:;
    /* 0x1005c0010: umull x10, w10, w11 */
    /* decoy store removed: slot never read */
L_1005c0050:;
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccc38, 0x0));  /* table 101bccc38, 64 entries */  /* 0x1005c0094 */
    return 0;  /* 0x1005c0094 */
L_1005c0098:;
    return (uint64_t)0;  /* 0x1005c00b0 */
L_1005c00b4:;
    uint64_t t_bc = sub_1001b04a0(0x1018e1af8, 0x91, a2, a3, a4, a5);  /* 0x1005c00bc */
    _objc_retainAutoreleasedReturnValue(t_bc);  /* 0x1005c00c4 */
L_1005c00c8:;
    /* 0x1005c00e8: eon w8, w8, w23 */
    uint64_t t_124 = sub_1001b04a0(0x1018e1af8, 0x91, a2, a3, a4, a5);  /* 0x1005c0124 */
    _objc_retainAutoreleasedReturnValue(t_124);  /* 0x1005c012c */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccbd8, 0x0));  /* table 101bccbd8, 64 entries */  /* 0x1005c0140 */
    return 0;  /* 0x1005c0140 */
L_1005c0144:;
    /* decoy store removed: slot never read */
L_1005c01bc:;
    /* 0x1005c01c8: umull x14, w14, w11 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccbf8, 0x0));  /* table 101bccbf8, 64 entries */  /* 0x1005c01f8 */
    return 0;  /* 0x1005c01f8 */
L_1005c01fc:;
    uint64_t t_200 = sub_1005c035c(0, 0x91, a2, a3, a4, a5);  /* 0x1005c0200 */
    /* 0x1005c0220: umull x8, w8, w9 */
    /* 0x1005c023c: umull x8, w8, w9 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(ax_dispatch(0x101bccc08, 0x0));  /* table 101bccc08, 64 entries */  /* 0x1005c0264 */
    return 0;  /* 0x1005c0264 */
L_1005c0268:;
    _objc_release(0);  /* 0x1005c026c */
L_1005c0270:;
    _objc_release(0);  /* 0x1005c0274 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(0x8008561b005bffcc);  /* runtime-computed target */  /* 0x1005c0288 */
    return 0;  /* 0x1005c0288 */
    _objc_release(0);  /* 0x1005c0294 */
    /* 0x1005c02d8: umull x9, w9, w10 */
    /* decoy store removed: slot never read */
L_1005c0320:;
    /* 0x1005c032c: umull x14, w14, w12 */
    /* decoy store removed: slot never read */
    ax_indirect_jump(*(uint64_t *)((*(uint64_t *)(((uint64_t)ax_frame) + 0x224)) + (0x1)));  /* runtime-computed target */  /* 0x1005c0358 */
    return 0;  /* 0x1005c0358 */
}