// C / non-method helpers around 0x1005b0000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1005b3f68..0x1005ba7e4 (6687 insns) ----
uint64_t sub_1005b3f68(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb60];
    uint64_t r_5aa4;
    uint64_t r_5fbc;
    uint64_t r_6590;
    uint64_t r_6ec0;
    uint64_t r_74f0;
    uint64_t r_7984;
    uint64_t r_8dc0;
    uint64_t r_8ea0;
    uint64_t r_99b0;
    uint64_t r_9fd8;
    uint64_t t_5438;
    uint64_t t_549c;
    uint64_t t_555c;
    uint64_t t_5564;
    uint64_t t_5aac;
    uint64_t t_5ec0;
    uint64_t t_5ec8;
    uint64_t t_63a8;
    uint64_t t_63b0;
    uint64_t t_6598;
    uint64_t t_6820;
    uint64_t t_6ec8;
    uint64_t t_7240;
    uint64_t t_7248;
    uint64_t t_742c;
    uint64_t t_7434;
    uint64_t t_74f8;
    uint64_t t_77c4;
    uint64_t t_77cc;
    uint64_t t_798c;
    uint64_t t_8358;
    uint64_t t_850c;
    uint64_t t_8514;
    uint64_t t_8da0;
    uint64_t t_8da8;
    uint64_t t_8dc8;
    uint64_t t_9324;
    uint64_t t_932c;
    uint64_t t_94b0;
    uint64_t t_94b8;
    uint64_t t_99b8;
    uint64_t t_9e2c;
    uint64_t t_9e34;
    uint64_t v0_5670;
    uint64_t v10_5868;
    uint64_t v10_5870;
    uint64_t v10_5bf0;
    uint64_t v10_5bfc;
    uint64_t v10_816c;
    uint64_t v10_847c;
    uint64_t v10_8bf0;
    uint64_t v10_a474;
    uint64_t v11_6bc4;
    uint64_t v11_70c4;
    uint64_t v11_7f58;
    uint64_t v11_8170;
    uint64_t v11_8178;
    uint64_t v11_9d94;
    uint64_t v11_9e14;
    uint64_t v11_a5bc;
    uint64_t v11_a5d8;
    uint64_t v12_6c24;
    uint64_t v12_a5c0;
    uint64_t v13_7ee4;
    uint64_t v13_80b4;
    uint64_t v13_8ab8;
    uint64_t v13_9140;
    uint64_t v14_5764;
    uint64_t v14_5a8c;
    uint64_t v14_6068;
    uint64_t v14_623c;
    uint64_t v14_6390;
    uint64_t v14_6700;
    uint64_t v14_6b40;
    uint64_t v14_7958;
    uint64_t v14_8248;
    uint64_t v14_8334;
    uint64_t v14_834c;
    uint64_t v14_87bc;
    uint64_t v14_88b8;
    uint64_t v14_8c78;
    uint64_t v14_9484;
    uint64_t v14_9558;
    uint64_t v14_960c;
    uint64_t v14_9880;
    uint64_t v14_9998;
    uint64_t v14_a038;
    uint64_t v15_5d28;
    uint64_t v15_5f8c;
    uint64_t v15_7128;
    uint64_t v15_85dc;
    uint64_t v15_8d80;
    uint64_t v15_939c;
    uint64_t v15_93d4;
    uint64_t v15_9d1c;
    uint64_t v16_5650;
    uint64_t v16_5f88;
    uint64_t v16_938c;
    uint64_t v17_9390;
    uint64_t v17_9398;
    uint64_t v26_7214;
    uint64_t v8_4000;
    uint64_t v8_546c;
    uint64_t v8_54b0;
    uint64_t v8_56cc;
    uint64_t v8_5874;
    uint64_t v8_5b78;
    uint64_t v8_5c00;
    uint64_t v8_5d98;
    uint64_t v8_60e0;
    uint64_t v8_6158;
    uint64_t v8_6ff4;
    uint64_t v8_7614;
    uint64_t v8_7b88;
    uint64_t v8_7d08;
    uint64_t v8_8040;
    uint64_t v8_80fc;
    uint64_t v8_864c;
    uint64_t v8_8918;
    uint64_t v8_8bfc;
    uint64_t v8_8fd0;
    uint64_t v8_902c;
    uint64_t v8_9074;
    uint64_t v8_91c4;
    uint64_t v8_9734;
    uint64_t v8_97b8;
    uint64_t v8_9a2c;
    uint64_t v8_9b20;
    uint64_t v8_9c10;
    uint64_t v8_a098;
    uint64_t v8_a1fc;
    uint64_t v8_a298;
    uint64_t v8_a320;
    uint64_t v8_a4e4;
    uint64_t v8_a54c;
    uint64_t v8_a62c;
    uint64_t v8_a66c;
    uint64_t v8_a6d8;
    uint64_t v8_a7d8;
    uint64_t v9_5864;
    uint64_t v9_5bec;
    uint64_t v9_6a58;
    uint64_t v9_6f14;
    uint64_t v9_75b4;
    uint64_t v9_76dc;
    uint64_t v9_80f8;
    uint64_t v9_817c;
    uint64_t v9_8420;
    uint64_t v9_8cc8;
    uint64_t v9_90c0;
    uint64_t v9_97fc;
    uint64_t v9_9e94;
    uint64_t v9_a6cc;
L_1005b3f68:;
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1aa0) = 0x101bcb408;  /* 0x1005b3f9c */
    *(uint64_t *)(frame + 0x90) = ((0x16fe7fdcf & ~ 0x1686085ce) & ~ 0x6c03c4c7 << 0x1 - (0x16fe7fdcf & ~ 0x1686085ce) ^ 0x6c03c4c7 < 0xcd3b40f2 ? 1 : 0);  /* 0x1005b3ffc */
    uint64_t v8_4000 = dispatch_table_101bcb408[((0x16fe7fdcf & ~ 0x1686085ce) & ~ 0x6c03c4c7 << 0x1 - (0x16fe7fdcf & ~ 0x1686085ce) ^ 0x6c03c4c7 < 0xcd3b40f2 ? 1 : 0)];  /* 0x1005b4000 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a90) = 0x101bcb418;  /* 0x1005b400c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a80) = 0x101a2a2e0;  /* 0x1005b4018 */
    *(uint64_t *)(frame + 0x70) = 0x12c76;  /* 0x1005b4028 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a70) = 0x101bcb428;  /* 0x1005b4034 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a60) = 0x101bcb438;  /* 0x1005b4040 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a50) = 0x101a2a2e0;  /* 0x1005b4044 */
    *(uint64_t *)(frame + 0x40) = 0x12c79;  /* 0x1005b404c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a40) = 0x101bcb448;  /* 0x1005b4058 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a30) = 0x101bcb458;  /* 0x1005b4064 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a20) = 0x101a2a2e0;  /* 0x1005b4068 */
    *(uint64_t *)(frame + 0x10) = 0x12c7d;  /* 0x1005b4070 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a10) = 0x101bcb468;  /* 0x1005b407c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a00) = 0x101bcb478;  /* 0x1005b4088 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x19f0) = 0x101a2a2e0;  /* 0x1005b408c */
    *(uint64_t *)((sp - 0x1) + 0x1a9c) = 0x12c80;  /* 0x1005b4094 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x19e0) = 0x101bcb488;  /* 0x1005b40a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x19d0) = 0x101bcb498;  /* 0x1005b40ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x19c0) = 0x101bcb4a8;  /* 0x1005b40b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x19b0) = 0x101bcb4b8;  /* 0x1005b40c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x19a0) = 0x101a2a2e0;  /* 0x1005b40c8 */
    *(uint64_t *)((sp - 0x1) + 0x1a4c) = 0x12c86;  /* 0x1005b40d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1990) = 0x101a2a2e0;  /* 0x1005b40e4 */
    *(uint64_t *)((sp - 0x1) + 0x1a3c) = 0x12c87;  /* 0x1005b40f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1980) = 0x101a2a2e0;  /* 0x1005b40f8 */
    *(uint64_t *)((sp - 0x1) + 0x1a2c) = 0x12c89;  /* 0x1005b4100 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1970) = 0x101bcb4c8;  /* 0x1005b410c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1960) = 0x101bcb4d8;  /* 0x1005b4118 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1950) = 0x101bcb4e8;  /* 0x1005b4124 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1940) = 0x101bcb4f8;  /* 0x1005b4130 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1930) = 0x101bcb508;  /* 0x1005b413c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1920) = 0x101bcb518;  /* 0x1005b4148 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1910) = 0x101bcb528;  /* 0x1005b4154 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1900) = 0x101a2a2e0;  /* 0x1005b4158 */
    *(uint64_t *)((sp - 0x1) + 0x19ac) = 0x12c94;  /* 0x1005b4160 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x18f0) = 0x101bcb538;  /* 0x1005b416c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x18e0) = 0x101bcb548;  /* 0x1005b4178 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x18d0) = 0x101bcb558;  /* 0x1005b4184 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x18c0) = 0x101bcb568;  /* 0x1005b4190 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x18b0) = 0x101bcb578;  /* 0x1005b419c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x18a0) = 0x101a2a2e0;  /* 0x1005b41a0 */
    *(uint64_t *)((sp - 0x1) + 0x194c) = 0x12c9a;  /* 0x1005b41a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1890) = 0x101bcb588;  /* 0x1005b41b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1880) = 0x101bcb598;  /* 0x1005b41c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1870) = 0x101bcb5a8;  /* 0x1005b41cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1860) = 0x101bcb5b8;  /* 0x1005b41d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1850) = 0x101a2a2e0;  /* 0x1005b41dc */
    *(uint64_t *)((sp - 0x1) + 0x18fc) = 0x12ca0;  /* 0x1005b41e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1840) = 0x101bcb5c8;  /* 0x1005b41f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1830) = 0x101bcb5d8;  /* 0x1005b41fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1820) = 0x101bcb5e8;  /* 0x1005b4208 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1810) = 0x101bcb5f8;  /* 0x1005b4214 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1800) = 0x101bcb608;  /* 0x1005b4220 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x17f0) = 0x101a2a2e0;  /* 0x1005b4224 */
    *(uint64_t *)((sp - 0x1) + 0x189c) = 0x12ca6;  /* 0x1005b422c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x17e0) = 0x101bcb618;  /* 0x1005b4238 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x17d0) = 0x101bcb628;  /* 0x1005b4244 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x17c0) = 0x101a2a2e0;  /* 0x1005b4248 */
    *(uint64_t *)((sp - 0x1) + 0x186c) = 0x12caa;  /* 0x1005b4250 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x17b0) = 0x101bcb638;  /* 0x1005b425c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x17a0) = 0x101bcb648;  /* 0x1005b4268 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1790) = 0x101a2a2e0;  /* 0x1005b426c */
    *(uint64_t *)((sp - 0x1) + 0x183c) = 0x12dd7;  /* 0x1005b4278 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1780) = 0x101a2a2e0;  /* 0x1005b427c */
    *(uint64_t *)((sp - 0x1) + 0x182c) = 0x12cae;  /* 0x1005b4284 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1770) = 0x101bcb658;  /* 0x1005b4290 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1760) = 0x101bcb668;  /* 0x1005b429c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1750) = 0x101a2a2e0;  /* 0x1005b42a0 */
    *(uint64_t *)((sp - 0x1) + 0x17fc) = 0x12ddd;  /* 0x1005b42a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1740) = 0x101a2a2e0;  /* 0x1005b42ac */
    *(uint64_t *)((sp - 0x1) + 0x17ec) = 0x12cb2;  /* 0x1005b42b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1730) = 0x101bcb678;  /* 0x1005b42c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1720) = 0x101bcb688;  /* 0x1005b42cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1710) = 0x101a2a2e0;  /* 0x1005b42d0 */
    *(uint64_t *)((sp - 0x1) + 0x17bc) = 0x12cb5;  /* 0x1005b42d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1700) = 0x101a2a2e0;  /* 0x1005b42dc */
    *(uint64_t *)((sp - 0x1) + 0x17ac) = 0x12ddd;  /* 0x1005b42e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x16f0) = 0x101a2a2e0;  /* 0x1005b42e4 */
    *(uint64_t *)((sp - 0x1) + 0x179c) = 0x12cb7;  /* 0x1005b42ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x16e0) = 0x101a2a2e0;  /* 0x1005b42f0 */
    *(uint64_t *)((sp - 0x1) + 0x178c) = 0x12dda;  /* 0x1005b42f8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x16d0) = 0x101bcb698;  /* 0x1005b4304 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x16c0) = 0x101bcb6a8;  /* 0x1005b4310 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x16b0) = 0x101a2a2e0;  /* 0x1005b4314 */
    *(uint64_t *)((sp - 0x1) + 0x175c) = 0x12cbb;  /* 0x1005b431c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x16a0) = 0x101bcb6b8;  /* 0x1005b4328 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1690) = 0x101bcb6c8;  /* 0x1005b4334 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1680) = 0x101a2a2e0;  /* 0x1005b4338 */
    *(uint64_t *)((sp - 0x1) + 0x172c) = 0x12cbf;  /* 0x1005b4340 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1670) = 0x101bcb6d8;  /* 0x1005b434c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1660) = 0x101bcb6e8;  /* 0x1005b4358 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1650) = 0x101bcb6f8;  /* 0x1005b4364 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1640) = 0x101bcb708;  /* 0x1005b4370 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1630) = 0x101a2a2e0;  /* 0x1005b4374 */
    *(uint64_t *)((sp - 0x1) + 0x16dc) = 0x12cc5;  /* 0x1005b437c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1620) = 0x101bcb718;  /* 0x1005b4388 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1610) = 0x101bcb728;  /* 0x1005b4394 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1600) = 0x101a2a2e0;  /* 0x1005b4398 */
    *(uint64_t *)((sp - 0x1) + 0x16ac) = 0x12cc8;  /* 0x1005b43a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x15f0) = 0x101bcb738;  /* 0x1005b43ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x15e0) = 0x101a2a2e0;  /* 0x1005b43b0 */
    *(uint64_t *)((sp - 0x1) + 0x168c) = 0x12cca;  /* 0x1005b43b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x15d0) = 0x101bcb748;  /* 0x1005b43c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x15c0) = 0x101bcb758;  /* 0x1005b43d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x15b0) = 0x101a2a2e0;  /* 0x1005b43d4 */
    *(uint64_t *)((sp - 0x1) + 0x165c) = 0x12cce;  /* 0x1005b43dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x15a0) = 0x101bcb768;  /* 0x1005b43e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1590) = 0x101bcb778;  /* 0x1005b43f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1580) = 0x101a2a2e0;  /* 0x1005b43f8 */
    *(uint64_t *)((sp - 0x1) + 0x162c) = 0x12cd2;  /* 0x1005b4400 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1570) = 0x101bcb788;  /* 0x1005b440c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1560) = 0x101bcb798;  /* 0x1005b4418 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1550) = 0x101a2a2e0;  /* 0x1005b441c */
    *(uint64_t *)((sp - 0x1) + 0x15fc) = 0x12cd5;  /* 0x1005b4424 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1540) = 0x101bcb7a8;  /* 0x1005b4430 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1530) = 0x101bcb7b8;  /* 0x1005b443c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1520) = 0x101bcb7c8;  /* 0x1005b4448 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1510) = 0x101bcb7d8;  /* 0x1005b4454 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1500) = 0x101bcb7e8;  /* 0x1005b4460 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x14f0) = 0x101a2a2e0;  /* 0x1005b4464 */
    *(uint64_t *)((sp - 0x1) + 0x159c) = 0x12cdb;  /* 0x1005b446c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x14e0) = 0x101bcb7f8;  /* 0x1005b4478 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x14d0) = 0x101bcb808;  /* 0x1005b4484 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x14c0) = 0x101a2a2e0;  /* 0x1005b4488 */
    *(uint64_t *)((sp - 0x1) + 0x156c) = 0x12d11;  /* 0x1005b4490 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x14b0) = 0x101bcb818;  /* 0x1005b449c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x14a0) = 0x101bcb828;  /* 0x1005b44a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1490) = 0x101a2a2e0;  /* 0x1005b44ac */
    *(uint64_t *)((sp - 0x1) + 0x153c) = 0x12ce1;  /* 0x1005b44b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1480) = 0x101bcb838;  /* 0x1005b44c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1470) = 0x101bcb848;  /* 0x1005b44cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1460) = 0x101bcb858;  /* 0x1005b44d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1450) = 0x101bcb868;  /* 0x1005b44e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1440) = 0x101a2a2e0;  /* 0x1005b44e8 */
    *(uint64_t *)((sp - 0x1) + 0x14ec) = 0x12ce7;  /* 0x1005b44f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1430) = 0x101bcb878;  /* 0x1005b44fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1420) = 0x101bcb888;  /* 0x1005b4508 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1410) = 0x101a2a2e0;  /* 0x1005b450c */
    *(uint64_t *)((sp - 0x1) + 0x14bc) = 0x12ceb;  /* 0x1005b4514 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1400) = 0x101bcb898;  /* 0x1005b4520 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13f0) = 0x101bcb8a8;  /* 0x1005b452c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13e0) = 0x101a2a2e0;  /* 0x1005b4530 */
    *(uint64_t *)((sp - 0x1) + 0x148c) = 0x12cee;  /* 0x1005b4538 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13d0) = 0x101bcb8b8;  /* 0x1005b4544 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13c0) = 0x101bcb8c8;  /* 0x1005b4550 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13b0) = 0x101bcb8d8;  /* 0x1005b455c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x13a0) = 0x101bcb8e8;  /* 0x1005b4568 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1390) = 0x101bcb8f8;  /* 0x1005b4574 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1380) = 0x101a2a2e0;  /* 0x1005b4578 */
    *(uint64_t *)((sp - 0x1) + 0x142c) = 0x12cf4;  /* 0x1005b4580 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1370) = 0x101bcb908;  /* 0x1005b458c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1360) = 0x101bcb918;  /* 0x1005b4598 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1350) = 0x101a2a2e0;  /* 0x1005b459c */
    *(uint64_t *)((sp - 0x1) + 0x13fc) = 0x12cf8;  /* 0x1005b45a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1340) = 0x101bcb928;  /* 0x1005b45b0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1330) = 0x101bcb938;  /* 0x1005b45bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1320) = 0x101bcb948;  /* 0x1005b45c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1310) = 0x101bcb958;  /* 0x1005b45d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1300) = 0x101a2a2e0;  /* 0x1005b45d8 */
    *(uint64_t *)((sp - 0x1) + 0x13ac) = 0x12cfe;  /* 0x1005b45e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12f0) = 0x101bcb968;  /* 0x1005b45ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12e0) = 0x101bcb978;  /* 0x1005b45f8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12d0) = 0x101a2a2e0;  /* 0x1005b45fc */
    *(uint64_t *)((sp - 0x1) + 0x137c) = 0x12d01;  /* 0x1005b4604 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12c0) = 0x101bcb988;  /* 0x1005b4610 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12b0) = 0x101bcb998;  /* 0x1005b461c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x12a0) = 0x101a2a2e0;  /* 0x1005b4620 */
    *(uint64_t *)((sp - 0x1) + 0x134c) = 0x12d0a;  /* 0x1005b4628 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1290) = 0x101bcb9a8;  /* 0x1005b4634 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1280) = 0x101bcb9b8;  /* 0x1005b4640 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1270) = 0x101a2a2e0;  /* 0x1005b4644 */
    *(uint64_t *)((sp - 0x1) + 0x131c) = 0x12d07;  /* 0x1005b464c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1260) = 0x101bcb9c8;  /* 0x1005b4658 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1250) = 0x101bcb9d8;  /* 0x1005b4664 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1240) = 0x101a2a2e0;  /* 0x1005b4668 */
    *(uint64_t *)((sp - 0x1) + 0x12ec) = 0x12d0a;  /* 0x1005b466c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1230) = 0x101bcb9e8;  /* 0x1005b4680 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1220) = 0x101bcb9f8;  /* 0x1005b4684 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1210) = 0x101a2a2e0;  /* 0x1005b4688 */
    *(uint64_t *)((sp - 0x1) + 0x12bc) = 0x12d11;  /* 0x1005b468c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1200) = 0x101a2a2e0;  /* 0x1005b4690 */
    *(uint64_t *)((sp - 0x1) + 0x12ac) = 0x12d0e;  /* 0x1005b4698 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11f0) = 0x101bcba08;  /* 0x1005b46a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11e0) = 0x101bcba18;  /* 0x1005b46b0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11d0) = 0x101a2a2e0;  /* 0x1005b46b4 */
    *(uint64_t *)((sp - 0x1) + 0x127c) = 0x12d14;  /* 0x1005b46bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11c0) = 0x101bcba28;  /* 0x1005b46c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11b0) = 0x101bcba38;  /* 0x1005b46d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x11a0) = 0x101a2a2e0;  /* 0x1005b46d8 */
    *(uint64_t *)((sp - 0x1) + 0x124c) = 0x12d14;  /* 0x1005b46dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1190) = 0x101bcba48;  /* 0x1005b46e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1180) = 0x101bcba58;  /* 0x1005b46f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1170) = 0x101a2a2e0;  /* 0x1005b46f8 */
    *(uint64_t *)((sp - 0x1) + 0x121c) = 0x12d18;  /* 0x1005b4700 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1160) = 0x101bcba68;  /* 0x1005b470c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1150) = 0x101bcba78;  /* 0x1005b4718 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1140) = 0x101a2a2e0;  /* 0x1005b471c */
    *(uint64_t *)((sp - 0x1) + 0x11ec) = 0x12d1b;  /* 0x1005b4724 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1130) = 0x101bcba88;  /* 0x1005b4730 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1120) = 0x101bcba98;  /* 0x1005b473c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1110) = 0x101bcbaa8;  /* 0x1005b4748 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1100) = 0x101bcbab8;  /* 0x1005b4754 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10f0) = 0x101bcbac8;  /* 0x1005b4760 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10e0) = 0x101a2a2e0;  /* 0x1005b4764 */
    *(uint64_t *)((sp - 0x1) + 0x118c) = 0x12d21;  /* 0x1005b476c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10d0) = 0x101bcbad8;  /* 0x1005b4778 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10c0) = 0x101bcbae8;  /* 0x1005b4784 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10b0) = 0x101bcbaf8;  /* 0x1005b4790 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10a0) = 0x101bcbb08;  /* 0x1005b479c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1090) = 0x101a2a2e0;  /* 0x1005b47a0 */
    *(uint64_t *)((sp - 0x1) + 0x113c) = 0x12d27;  /* 0x1005b47a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1080) = 0x101a2a2e0;  /* 0x1005b47ac */
    *(uint64_t *)((sp - 0x1) + 0x112c) = 0x12d28;  /* 0x1005b47b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1070) = 0x101bcbb18;  /* 0x1005b47c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1060) = 0x101bcbb28;  /* 0x1005b47cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1050) = 0x101bcbb38;  /* 0x1005b47d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1040) = 0x101a2a2e0;  /* 0x1005b47dc */
    *(uint64_t *)((sp - 0x1) + 0x10ec) = 0x12d2c;  /* 0x1005b47e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1030) = 0x101bcbb48;  /* 0x1005b47f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1020) = 0x101bcbb58;  /* 0x1005b47fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1010) = 0x101bcbb68;  /* 0x1005b4808 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1000) = 0x101bcbb78;  /* 0x1005b4814 */
    *(uint64_t *)((sp - 0x1) + 0x109c) = 0x12d32;  /* 0x1005b481c */
    *(uint64_t *)((sp - 0x1) + 0x108c) = 0x12d33;  /* 0x1005b4824 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfd0) = 0x101bcbb88;  /* 0x1005b4830 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfc0) = 0x101bcbb98;  /* 0x1005b483c */
    *(uint64_t *)((sp - 0x1) + 0x105c) = 0x12d37;  /* 0x1005b4844 */
    *(uint64_t *)((sp - 0x1) + 0x104c) = 0x12d38;  /* 0x1005b484c */
    *(uint64_t *)((sp - 0x1) + 0x103c) = 0x12d3a;  /* 0x1005b4854 */
    *(uint64_t *)((sp - 0x1) + 0x102c) = 0x12d3b;  /* 0x1005b485c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf70) = 0x101bcbba8;  /* 0x1005b4868 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf60) = 0x101bcbbb8;  /* 0x1005b4874 */
    *(uint64_t *)((sp - 0x1) + 0xffc) = 0x12d3f;  /* 0x1005b487c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf40) = 0x101bcbbc8;  /* 0x1005b4890 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf30) = 0x101bcbbd8;  /* 0x1005b4894 */
    *(uint64_t *)((sp - 0x1) + 0xfcc) = 0x12d42;  /* 0x1005b489c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf10) = 0x101bcbbe8;  /* 0x1005b48a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf00) = 0x101bcbbf8;  /* 0x1005b48b4 */
    *(uint64_t *)((sp - 0x1) + 0xcec) = 0x12d75;  /* 0x1005b48bc */
    *(uint64_t *)((sp - 0x1) + 0xccc) = 0x12d77;  /* 0x1005b48c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc10) = 0x101bcbdc8;  /* 0x1005b48d0 */
    *(uint64_t *)((sp - 0x1) + 0xc6c) = 0x12d7d;  /* 0x1005b48d8 */
    *(uint64_t *)((sp - 0x1) + 0xc2c) = 0x12d81;  /* 0x1005b48e0 */
    *(uint64_t *)((sp - 0x1) + 0xc0c) = 0x12d83;  /* 0x1005b4908 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x860) = 0x101bcbfa8;  /* 0x1005b490c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x850) = 0x101bcbfb8;  /* 0x1005b4918 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x840) = 0x101a2a2e0;  /* 0x1005b491c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8a0) = 0x101a2a2e0;  /* 0x1005b4920 */
    *(uint64_t *)((sp - 0x1) + 0x94c) = 0x12daf;  /* 0x1005b4928 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x870) = 0x101a2a2e0;  /* 0x1005b492c */
    *(uint64_t *)((sp - 0x1) + 0x91c) = 0x12db2;  /* 0x1005b4934 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x890) = 0x101bcbf88;  /* 0x1005b4940 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x880) = 0x101bcbf98;  /* 0x1005b494c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8d0) = 0x101bcbf68;  /* 0x1005b495c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8b0) = 0x101a2a2e0;  /* 0x1005b4960 */
    *(uint64_t *)((sp - 0x1) + 0x95c) = 0x12dc1;  /* 0x1005b4964 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8c0) = 0x101bcbf78;  /* 0x1005b4970 */
    *(uint64_t *)((sp - 0x1) + 0x98c) = 0x12dab;  /* 0x1005b497c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xff0) = 0x101a2a2e0;  /* 0x1005b4980 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x900) = 0x101bcbf48;  /* 0x1005b4984 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8f0) = 0x101bcbf58;  /* 0x1005b4990 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x8e0) = 0x101a2a2e0;  /* 0x1005b4994 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x920) = 0x101bcbf38;  /* 0x1005b49a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x910) = 0x101a2a2e0;  /* 0x1005b49a4 */
    *(uint64_t *)((sp - 0x1) + 0x9bc) = 0x12da8;  /* 0x1005b49ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x940) = 0x101a2a2e0;  /* 0x1005b49b0 */
    *(uint64_t *)((sp - 0x1) + 0x9ec) = 0x12da5;  /* 0x1005b49b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x930) = 0x101bcbf28;  /* 0x1005b49c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb50) = 0x101bcbe08;  /* 0x1005b49c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x960) = 0x101bcbf18;  /* 0x1005b49d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x950) = 0x101a2a2e0;  /* 0x1005b49d8 */
    *(uint64_t *)((sp - 0x1) + 0x9fc) = 0x12dab;  /* 0x1005b49dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x980) = 0x101a2a2e0;  /* 0x1005b49e0 */
    *(uint64_t *)((sp - 0x1) + 0xa2c) = 0x12da1;  /* 0x1005b49e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x970) = 0x101bcbf08;  /* 0x1005b49f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9b0) = 0x101bcbee8;  /* 0x1005b49f8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9a0) = 0x101bcbef8;  /* 0x1005b4a04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x990) = 0x101a2a2e0;  /* 0x1005b4a08 */
    *(uint64_t *)((sp - 0x1) + 0xa3c) = 0x12dc1;  /* 0x1005b4a0c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9c0) = 0x101a2a2e0;  /* 0x1005b4a1c */
    *(uint64_t *)((sp - 0x1) + 0xa6c) = 0x12d9d;  /* 0x1005b4a24 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9e0) = 0x101bcbed8;  /* 0x1005b4a34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9d0) = 0x101a2a2e0;  /* 0x1005b4a38 */
    *(uint64_t *)((sp - 0x1) + 0xa7c) = 0x12dd3;  /* 0x1005b4a3c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa00) = 0x101a2a2e0;  /* 0x1005b4a40 */
    *(uint64_t *)((sp - 0x1) + 0xaac) = 0x12d99;  /* 0x1005b4a48 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x9f0) = 0x101bcbec8;  /* 0x1005b4a54 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa70) = 0x101bcbe88;  /* 0x1005b4a58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa20) = 0x101bcbeb8;  /* 0x1005b4a64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa10) = 0x101a2a2e0;  /* 0x1005b4a68 */
    *(uint64_t *)((sp - 0x1) + 0xabc) = 0x12dd3;  /* 0x1005b4a6c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa40) = 0x101a2a2e0;  /* 0x1005b4a70 */
    *(uint64_t *)((sp - 0x1) + 0xaec) = 0x12d95;  /* 0x1005b4a78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa30) = 0x101bcbea8;  /* 0x1005b4a84 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa60) = 0x101bcbe98;  /* 0x1005b4a90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa50) = 0x101a2a2e0;  /* 0x1005b4a94 */
    *(uint64_t *)((sp - 0x1) + 0xafc) = 0x12dd6;  /* 0x1005b4a9c */
    *(uint64_t *)((sp - 0x1) + 0xb3c) = 0x12dda;  /* 0x1005b4aa8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa80) = 0x101a2a2e0;  /* 0x1005b4aac */
    *(uint64_t *)((sp - 0x1) + 0xb2c) = 0x12d91;  /* 0x1005b4ab4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xab0) = 0x101bcbe68;  /* 0x1005b4abc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xaa0) = 0x101bcbe78;  /* 0x1005b4ac8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa90) = 0x101a2a2e0;  /* 0x1005b4acc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb40) = 0x101bcbe18;  /* 0x1005b4ad4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xac0) = 0x101a2a2e0;  /* 0x1005b4ae0 */
    *(uint64_t *)((sp - 0x1) + 0xb6c) = 0x12d8d;  /* 0x1005b4ae4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xae0) = 0x101bcbe48;  /* 0x1005b4ae8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xad0) = 0x101bcbe58;  /* 0x1005b4af4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb10) = 0x101bcbe28;  /* 0x1005b4b00 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00) = 0x101bcbe38;  /* 0x1005b4b0c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xaf0) = 0x101a2a2e0;  /* 0x1005b4b10 */
    *(uint64_t *)((sp - 0x1) + 0xb9c) = 0x12d8a;  /* 0x1005b4b14 */
    *(uint64_t *)((sp - 0x1) + 0xbdc) = 0x12d86;  /* 0x1005b4b1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb30) = 0x101a2a2e0;  /* 0x1005b4b24 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb20) = 0x101a2a2e0;  /* 0x1005b4b28 */
    *(uint64_t *)((sp - 0x1) + 0xbcc) = 0x12d87;  /* 0x1005b4b2c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfe0) = 0x101a2a2e0;  /* 0x1005b4b30 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfb0) = 0x101a2a2e0;  /* 0x1005b4b34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xfa0) = 0x101a2a2e0;  /* 0x1005b4b38 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb70) = 0x101a2a2e0;  /* 0x1005b4b3c */
    *(uint64_t *)((sp - 0x1) + 0xc1c) = 0x12d87;  /* 0x1005b4b40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb60) = 0x101a2a2e0;  /* 0x1005b4b44 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf90) = 0x101a2a2e0;  /* 0x1005b4b48 */
    *(uint64_t *)((sp - 0x1) + 0xc3c) = 0x12d87;  /* 0x1005b4b4c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb90) = 0x101a2a2e0;  /* 0x1005b4b58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb80) = 0x101a2a2e0;  /* 0x1005b4b5c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbb0) = 0x101bcbde8;  /* 0x1005b4b60 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xba0) = 0x101bcbdf8;  /* 0x1005b4b6c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbc0) = 0x101a2a2e0;  /* 0x1005b4b74 */
    *(uint64_t *)((sp - 0x1) + 0xc8c) = 0x12d7b;  /* 0x1005b4b78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbe0) = 0x101a2a2e0;  /* 0x1005b4b84 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbd0) = 0x101a2a2e0;  /* 0x1005b4b88 */
    *(uint64_t *)((sp - 0x1) + 0xc7c) = 0x12d8a;  /* 0x1005b4b8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf80) = 0x101a2a2e0;  /* 0x1005b4b90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc00) = 0x101bcbdd8;  /* 0x1005b4b94 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xbf0) = 0x101a2a2e0;  /* 0x1005b4ba0 */
    *(uint64_t *)((sp - 0x1) + 0xc9c) = 0x12d8a;  /* 0x1005b4ba4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc40) = 0x101a2a2e0;  /* 0x1005b4bb0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc30) = 0x101a2a2e0;  /* 0x1005b4bb4 */
    *(uint64_t *)((sp - 0x1) + 0xcdc) = 0x12d8d;  /* 0x1005b4bb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc20) = 0x101a2a2e0;  /* 0x1005b4bbc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf50) = 0x101a2a2e0;  /* 0x1005b4bc0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc60) = 0x101bcbdb8;  /* 0x1005b4bc4 */
    *(uint64_t *)((sp - 0x1) + 0xcfc) = 0x12d8d;  /* 0x1005b4bcc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc50) = 0x101a2a2e0;  /* 0x1005b4bd4 */
    *(uint64_t *)((sp - 0x1) + 0xd2c) = 0x12d71;  /* 0x1005b4bd8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc70) = 0x101bcbda8;  /* 0x1005b4be4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc80) = 0x101a2a2e0;  /* 0x1005b4bec */
    *(uint64_t *)((sp - 0x1) + 0xd6c) = 0x12d6d;  /* 0x1005b4bf0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xca0) = 0x101bcbd98;  /* 0x1005b4bfc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc90) = 0x101a2a2e0;  /* 0x1005b4c00 */
    *(uint64_t *)((sp - 0x1) + 0xd3c) = 0x12dda;  /* 0x1005b4c04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcb0) = 0x101bcbd88;  /* 0x1005b4c10 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcc0) = 0x101a2a2e0;  /* 0x1005b4c1c */
    *(uint64_t *)((sp - 0x1) + 0xf6c) = 0x12d49;  /* 0x1005b4c20 */
    *(uint64_t *)((sp - 0x1) + 0xd8c) = 0x12d6b;  /* 0x1005b4c28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcd0) = 0x101a2a2e0;  /* 0x1005b4c2c */
    *(uint64_t *)((sp - 0x1) + 0xd7c) = 0x12dd0;  /* 0x1005b4c34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00) = 0x101bcbd68;  /* 0x1005b4c38 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xcf0) = 0x101bcbd78;  /* 0x1005b4c44 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xce0) = 0x101a2a2e0;  /* 0x1005b4c4c */
    *(uint64_t *)((sp - 0x1) + 0xe0c) = 0x12d62;  /* 0x1005b4c50 */
    *(uint64_t *)((sp - 0x1) + 0xdbc) = 0x12d68;  /* 0x1005b4c58 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd10) = 0x101a2a2e0;  /* 0x1005b4c64 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd30) = 0x101bcbd48;  /* 0x1005b4c68 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd20) = 0x101bcbd58;  /* 0x1005b4c74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd50) = 0x101bcbd28;  /* 0x1005b4c80 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd40) = 0x101bcbd38;  /* 0x1005b4c8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd80) = 0x101bcbd08;  /* 0x1005b4c98 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70) = 0x101bcbd18;  /* 0x1005b4ca4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd60) = 0x101a2a2e0;  /* 0x1005b4cac */
    *(uint64_t *)((sp - 0x1) + 0xe8c) = 0x12d59;  /* 0x1005b4cb0 */
    *(uint64_t *)((sp - 0x1) + 0xe3c) = 0x12d5f;  /* 0x1005b4cb8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd90) = 0x101a2a2e0;  /* 0x1005b4cc4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdb0) = 0x101bcbce8;  /* 0x1005b4cc8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0) = 0x101bcbcf8;  /* 0x1005b4cd4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdd0) = 0x101bcbcc8;  /* 0x1005b4ce0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdc0) = 0x101bcbcd8;  /* 0x1005b4cec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe00) = 0x101bcbca8;  /* 0x1005b4cf8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xdf0) = 0x101bcbcb8;  /* 0x1005b4d04 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xde0) = 0x101a2a2e0;  /* 0x1005b4d0c */
    *(uint64_t *)((sp - 0x1) + 0xeec) = 0x12d52;  /* 0x1005b4d10 */
    *(uint64_t *)((sp - 0x1) + 0xebc) = 0x12d56;  /* 0x1005b4d18 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe10) = 0x101a2a2e0;  /* 0x1005b4d24 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe30) = 0x101bcbc88;  /* 0x1005b4d28 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20) = 0x101bcbc98;  /* 0x1005b4d34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf20) = 0x101a2a2e0;  /* 0x1005b4d40 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe60) = 0x101bcbc68;  /* 0x1005b4d44 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe50) = 0x101bcbc78;  /* 0x1005b4d50 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe40) = 0x101a2a2e0;  /* 0x1005b4d54 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xea0) = 0x101bcbc38;  /* 0x1005b4d60 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe70) = 0x101a2a2e0;  /* 0x1005b4d64 */
    *(uint64_t *)((sp - 0x1) + 0xf1c) = 0x12d4f;  /* 0x1005b4d6c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe90) = 0x101bcbc48;  /* 0x1005b4d78 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe80) = 0x101bcbc58;  /* 0x1005b4d84 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xeb0) = 0x101bcbc28;  /* 0x1005b4d90 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xec0) = 0x101a2a2e0;  /* 0x1005b4d9c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xef0) = 0x101bcbc08;  /* 0x1005b4da0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xee0) = 0x101bcbc18;  /* 0x1005b4da4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xed0) = 0x101a2a2e0;  /* 0x1005b4da8 */
    *(uint64_t *)((sp - 0x1) + 0xf7c) = 0x12d48;  /* 0x1005b4db0 */
    *(uint64_t *)((sp - 0x1) + 0x8ec) = 0x12dc1;  /* 0x1005b4db4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x830) = 0x101a2a2e0;  /* 0x1005b4db8 */
    *(uint64_t *)((sp - 0x1) + 0x8dc) = 0x12db6;  /* 0x1005b4dc0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x820) = 0x101bcbfc8;  /* 0x1005b4dcc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x810) = 0x101bcbfd8;  /* 0x1005b4dd8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x800) = 0x101a2a2e0;  /* 0x1005b4ddc */
    *(uint64_t *)((sp - 0x1) + 0x8ac) = 0x12dbe;  /* 0x1005b4de4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7f0) = 0x101a2a2e0;  /* 0x1005b4de8 */
    *(uint64_t *)((sp - 0x1) + 0x89c) = 0x12dba;  /* 0x1005b4df0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7e0) = 0x101a2a2e0;  /* 0x1005b4df4 */
    *(uint64_t *)((sp - 0x1) + 0x88c) = 0x12dbb;  /* 0x1005b4dfc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7d0) = 0x101bcbfe8;  /* 0x1005b4e08 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7c0) = 0x101bcbff8;  /* 0x1005b4e14 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7b0) = 0x101a2a2e0;  /* 0x1005b4e18 */
    *(uint64_t *)((sp - 0x1) + 0x85c) = 0x12dbe;  /* 0x1005b4e1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x7a0) = 0x101bcc008;  /* 0x1005b4e30 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x790) = 0x101bcc018;  /* 0x1005b4e34 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x780) = 0x101a2a2e0;  /* 0x1005b4e38 */
    *(uint64_t *)((sp - 0x1) + 0x82c) = 0x12dc1;  /* 0x1005b4e3c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x770) = 0x101bcc028;  /* 0x1005b4e48 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x760) = 0x101bcc038;  /* 0x1005b4e54 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x750) = 0x101a2a2e0;  /* 0x1005b4e58 */
    *(uint64_t *)((sp - 0x1) + 0x7fc) = 0x12dd3;  /* 0x1005b4e5c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x740) = 0x101bcc048;  /* 0x1005b4e68 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x730) = 0x101bcc058;  /* 0x1005b4e74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x720) = 0x101a2a2e0;  /* 0x1005b4e78 */
    *(uint64_t *)((sp - 0x1) + 0x7cc) = 0x12dc7;  /* 0x1005b4e80 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x710) = 0x101bcc068;  /* 0x1005b4e8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x700) = 0x101bcc078;  /* 0x1005b4e98 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6f0) = 0x101bcc088;  /* 0x1005b4ea4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6e0) = 0x101bcc098;  /* 0x1005b4eb0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6d0) = 0x101a2a2e0;  /* 0x1005b4eb4 */
    *(uint64_t *)((sp - 0x1) + 0x77c) = 0x12dcd;  /* 0x1005b4ebc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6c0) = 0x101bcc0a8;  /* 0x1005b4ec8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6b0) = 0x101bcc0b8;  /* 0x1005b4ed4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x6a0) = 0x101a2a2e0;  /* 0x1005b4ed8 */
    *(uint64_t *)((sp - 0x1) + 0x74c) = 0x12dd0;  /* 0x1005b4edc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x690) = 0x101bcc0c8;  /* 0x1005b4ef0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x680) = 0x101bcc0d8;  /* 0x1005b4ef4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x670) = 0x101a2a2e0;  /* 0x1005b4ef8 */
    *(uint64_t *)((sp - 0x1) + 0x71c) = 0x12dd7;  /* 0x1005b4efc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x660) = 0x101bcc0e8;  /* 0x1005b4f08 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x650) = 0x101bcc0f8;  /* 0x1005b4f14 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x640) = 0x101a2a2e0;  /* 0x1005b4f18 */
    *(uint64_t *)((sp - 0x1) + 0x6ec) = 0x12dd6;  /* 0x1005b4f1c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x630) = 0x101a2a2e0;  /* 0x1005b4f20 */
    *(uint64_t *)((sp - 0x1) + 0x6dc) = 0x12dda;  /* 0x1005b4f24 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x620) = 0x101bcc108;  /* 0x1005b4f38 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x610) = 0x101bcc118;  /* 0x1005b4f3c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x600) = 0x101bcc128;  /* 0x1005b4f50 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5f0) = 0x101bcc138;  /* 0x1005b4f54 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5e0) = 0x101a2a2e0;  /* 0x1005b4f58 */
    *(uint64_t *)((sp - 0x1) + 0x68c) = 0x12ddd;  /* 0x1005b4f5c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5d0) = 0x101a2a2e0;  /* 0x1005b4f60 */
    *(uint64_t *)((sp - 0x1) + 0x67c) = 0x12c74;  /* 0x1005b4f68 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5c0) = 0x101a2a2e0;  /* 0x1005b4f6c */
    *(uint64_t *)((sp - 0x1) + 0x66c) = 0x12c77;  /* 0x1005b4f74 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5b0) = 0x101a2a2e0;  /* 0x1005b4f78 */
    *(uint64_t *)((sp - 0x1) + 0x65c) = 0x12c7b;  /* 0x1005b4f80 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x5a0) = 0x101a2a2e0;  /* 0x1005b4f84 */
    *(uint64_t *)((sp - 0x1) + 0x64c) = 0x12c7e;  /* 0x1005b4f8c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x590) = 0x101a2a2e0;  /* 0x1005b4f90 */
    *(uint64_t *)((sp - 0x1) + 0x63c) = 0x12c81;  /* 0x1005b4f98 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x580) = 0x101a2a2e0;  /* 0x1005b4f9c */
    *(uint64_t *)((sp - 0x1) + 0x62c) = 0x12c84;  /* 0x1005b4fa4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x570) = 0x101a2a2e0;  /* 0x1005b4fa8 */
    *(uint64_t *)((sp - 0x1) + 0x61c) = 0x12c8a;  /* 0x1005b4fb0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x560) = 0x101a2a2e0;  /* 0x1005b4fb4 */
    *(uint64_t *)((sp - 0x1) + 0x60c) = 0x12c8d;  /* 0x1005b4fbc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x550) = 0x101a2a2e0;  /* 0x1005b4fc0 */
    *(uint64_t *)((sp - 0x1) + 0x5fc) = 0x12c91;  /* 0x1005b4fc8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x540) = 0x101a2a2e0;  /* 0x1005b4fcc */
    *(uint64_t *)((sp - 0x1) + 0x5ec) = 0x12c95;  /* 0x1005b4fd4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x530) = 0x101a2a2e0;  /* 0x1005b4fd8 */
    *(uint64_t *)((sp - 0x1) + 0x5dc) = 0x12c98;  /* 0x1005b4fe0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x520) = 0x101a2a2e0;  /* 0x1005b4fe4 */
    *(uint64_t *)((sp - 0x1) + 0x5cc) = 0x12c9b;  /* 0x1005b4fec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x510) = 0x101a2a2e0;  /* 0x1005b4ff0 */
    *(uint64_t *)((sp - 0x1) + 0x5bc) = 0x12c9e;  /* 0x1005b4ff8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x500) = 0x101a2a2e0;  /* 0x1005b4ffc */
    *(uint64_t *)((sp - 0x1) + 0x5ac) = 0x12ca1;  /* 0x1005b5004 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4f0) = 0x101a2a2e0;  /* 0x1005b5008 */
    *(uint64_t *)((sp - 0x1) + 0x59c) = 0x12ca4;  /* 0x1005b5010 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4e0) = 0x101a2a2e0;  /* 0x1005b5014 */
    *(uint64_t *)((sp - 0x1) + 0x58c) = 0x12ca8;  /* 0x1005b501c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4d0) = 0x101a2a2e0;  /* 0x1005b5020 */
    *(uint64_t *)((sp - 0x1) + 0x57c) = 0x12cab;  /* 0x1005b5028 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4c0) = 0x101a2a2e0;  /* 0x1005b502c */
    *(uint64_t *)((sp - 0x1) + 0x56c) = 0x12caf;  /* 0x1005b5034 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4b0) = 0x101a2a2e0;  /* 0x1005b5038 */
    *(uint64_t *)((sp - 0x1) + 0x55c) = 0x12cb3;  /* 0x1005b5040 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x4a0) = 0x101a2a2e0;  /* 0x1005b5044 */
    *(uint64_t *)((sp - 0x1) + 0x54c) = 0x12cb9;  /* 0x1005b504c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x490) = 0x101a2a2e0;  /* 0x1005b5050 */
    *(uint64_t *)((sp - 0x1) + 0x53c) = 0x12cbd;  /* 0x1005b5058 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x480) = 0x101a2a2e0;  /* 0x1005b505c */
    *(uint64_t *)((sp - 0x1) + 0x52c) = 0x12cc0;  /* 0x1005b5064 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x470) = 0x101a2a2e0;  /* 0x1005b5068 */
    *(uint64_t *)((sp - 0x1) + 0x51c) = 0x12cc3;  /* 0x1005b5070 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x460) = 0x101a2a2e0;  /* 0x1005b5074 */
    *(uint64_t *)((sp - 0x1) + 0x50c) = 0x12cc6;  /* 0x1005b507c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x450) = 0x101a2a2e0;  /* 0x1005b5080 */
    *(uint64_t *)((sp - 0x1) + 0x4fc) = 0x12ccb;  /* 0x1005b5088 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x440) = 0x101a2a2e0;  /* 0x1005b508c */
    *(uint64_t *)((sp - 0x1) + 0x4ec) = 0x12ccf;  /* 0x1005b5094 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x430) = 0x101a2a2e0;  /* 0x1005b5098 */
    *(uint64_t *)((sp - 0x1) + 0x4dc) = 0x12cd3;  /* 0x1005b50a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x420) = 0x101a2a2e0;  /* 0x1005b50a4 */
    *(uint64_t *)((sp - 0x1) + 0x4cc) = 0x12cd6;  /* 0x1005b50ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x410) = 0x101a2a2e0;  /* 0x1005b50b0 */
    *(uint64_t *)((sp - 0x1) + 0x4bc) = 0x12cd9;  /* 0x1005b50b8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x400) = 0x101a2a2e0;  /* 0x1005b50bc */
    *(uint64_t *)((sp - 0x1) + 0x4ac) = 0x12cdc;  /* 0x1005b50c4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3f0) = 0x101a2a2e0;  /* 0x1005b50c8 */
    *(uint64_t *)((sp - 0x1) + 0x49c) = 0x12cdf;  /* 0x1005b50d0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3e0) = 0x101a2a2e0;  /* 0x1005b50d4 */
    *(uint64_t *)((sp - 0x1) + 0x48c) = 0x12ce2;  /* 0x1005b50dc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3d0) = 0x101a2a2e0;  /* 0x1005b50e0 */
    *(uint64_t *)((sp - 0x1) + 0x47c) = 0x12ce5;  /* 0x1005b50e8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3c0) = 0x101a2a2e0;  /* 0x1005b50ec */
    *(uint64_t *)((sp - 0x1) + 0x46c) = 0x12ce8;  /* 0x1005b50f4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3b0) = 0x101a2a2e0;  /* 0x1005b50f8 */
    *(uint64_t *)((sp - 0x1) + 0x45c) = 0x12cec;  /* 0x1005b5100 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x3a0) = 0x101a2a2e0;  /* 0x1005b5104 */
    *(uint64_t *)((sp - 0x1) + 0x44c) = 0x12cef;  /* 0x1005b510c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x390) = 0x101a2a2e0;  /* 0x1005b5110 */
    *(uint64_t *)((sp - 0x1) + 0x43c) = 0x12cf2;  /* 0x1005b5118 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x380) = 0x101a2a2e0;  /* 0x1005b511c */
    *(uint64_t *)((sp - 0x1) + 0x42c) = 0x12cf5;  /* 0x1005b5124 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x370) = 0x101a2a2e0;  /* 0x1005b5128 */
    *(uint64_t *)((sp - 0x1) + 0x41c) = 0x12cf9;  /* 0x1005b5130 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x360) = 0x101a2a2e0;  /* 0x1005b5134 */
    *(uint64_t *)((sp - 0x1) + 0x40c) = 0x12cfc;  /* 0x1005b513c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x350) = 0x101a2a2e0;  /* 0x1005b5140 */
    *(uint64_t *)((sp - 0x1) + 0x3fc) = 0x12cff;  /* 0x1005b5148 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x340) = 0x101a2a2e0;  /* 0x1005b514c */
    *(uint64_t *)((sp - 0x1) + 0x3ec) = 0x12d02;  /* 0x1005b5154 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x330) = 0x101a2a2e0;  /* 0x1005b5158 */
    *(uint64_t *)((sp - 0x1) + 0x3dc) = 0x12d05;  /* 0x1005b5160 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x320) = 0x101a2a2e0;  /* 0x1005b5164 */
    *(uint64_t *)((sp - 0x1) + 0x3cc) = 0x12d08;  /* 0x1005b516c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x310) = 0x101a2a2e0;  /* 0x1005b5170 */
    *(uint64_t *)((sp - 0x1) + 0x3bc) = 0x12d0b;  /* 0x1005b5178 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x300) = 0x101a2a2e0;  /* 0x1005b517c */
    *(uint64_t *)((sp - 0x1) + 0x3ac) = 0x12d0f;  /* 0x1005b5184 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2f0) = 0x101a2a2e0;  /* 0x1005b5188 */
    *(uint64_t *)((sp - 0x1) + 0x39c) = 0x12d12;  /* 0x1005b5190 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2e0) = 0x101a2a2e0;  /* 0x1005b5194 */
    *(uint64_t *)((sp - 0x1) + 0x38c) = 0x12d15;  /* 0x1005b519c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2d0) = 0x101a2a2e0;  /* 0x1005b51a0 */
    *(uint64_t *)((sp - 0x1) + 0x37c) = 0x12d19;  /* 0x1005b51a8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2c0) = 0x101a2a2e0;  /* 0x1005b51ac */
    *(uint64_t *)((sp - 0x1) + 0x36c) = 0x12d1c;  /* 0x1005b51b4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2b0) = 0x101a2a2e0;  /* 0x1005b51b8 */
    *(uint64_t *)((sp - 0x1) + 0x35c) = 0x12d1f;  /* 0x1005b51c0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x2a0) = 0x101a2a2e0;  /* 0x1005b51c4 */
    *(uint64_t *)((sp - 0x1) + 0x34c) = 0x12d22;  /* 0x1005b51cc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x290) = 0x101a2a2e0;  /* 0x1005b51d0 */
    *(uint64_t *)((sp - 0x1) + 0x33c) = 0x12d25;  /* 0x1005b51d8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x280) = 0x101a2a2e0;  /* 0x1005b51dc */
    *(uint64_t *)((sp - 0x1) + 0x32c) = 0x12d29;  /* 0x1005b51e4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x270) = 0x101a2a2e0;  /* 0x1005b51e8 */
    *(uint64_t *)((sp - 0x1) + 0x31c) = 0x12d2d;  /* 0x1005b51f0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x260) = 0x101a2a2e0;  /* 0x1005b51f4 */
    *(uint64_t *)((sp - 0x1) + 0x30c) = 0x12d30;  /* 0x1005b51fc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x250) = 0x101a2a2e0;  /* 0x1005b5200 */
    *(uint64_t *)((sp - 0x1) + 0x2fc) = 0x12d34;  /* 0x1005b5208 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x240) = 0x101a2a2e0;  /* 0x1005b520c */
    *(uint64_t *)((sp - 0x1) + 0x2ec) = 0x12d3c;  /* 0x1005b5214 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x230) = 0x101a2a2e0;  /* 0x1005b5218 */
    *(uint64_t *)((sp - 0x1) + 0x2dc) = 0x12d40;  /* 0x1005b5220 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x220) = 0x101a2a2e0;  /* 0x1005b5224 */
    *(uint64_t *)((sp - 0x1) + 0x2cc) = 0x12d43;  /* 0x1005b522c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x210) = 0x101a2a2e0;  /* 0x1005b5230 */
    *(uint64_t *)((sp - 0x1) + 0x2bc) = 0x12d46;  /* 0x1005b5238 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x200) = 0x101a2a2e0;  /* 0x1005b523c */
    *(uint64_t *)((sp - 0x1) + 0x2ac) = 0x12d4a;  /* 0x1005b5244 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1f0) = 0x101a2a2e0;  /* 0x1005b5248 */
    *(uint64_t *)((sp - 0x1) + 0x29c) = 0x12d4d;  /* 0x1005b5250 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1e0) = 0x101a2a2e0;  /* 0x1005b5254 */
    *(uint64_t *)((sp - 0x1) + 0x28c) = 0x12d50;  /* 0x1005b525c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1d0) = 0x101a2a2e0;  /* 0x1005b5260 */
    *(uint64_t *)((sp - 0x1) + 0x27c) = 0x12d53;  /* 0x1005b5268 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1c0) = 0x101a2a2e0;  /* 0x1005b526c */
    *(uint64_t *)((sp - 0x1) + 0x26c) = 0x12d57;  /* 0x1005b5274 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1b0) = 0x101a2a2e0;  /* 0x1005b5278 */
    *(uint64_t *)((sp - 0x1) + 0x25c) = 0x12d5a;  /* 0x1005b5280 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a0) = 0x101a2a2e0;  /* 0x1005b5284 */
    *(uint64_t *)((sp - 0x1) + 0x24c) = 0x12d5d;  /* 0x1005b528c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x190) = 0x101a2a2e0;  /* 0x1005b5290 */
    *(uint64_t *)((sp - 0x1) + 0x23c) = 0x12d60;  /* 0x1005b5298 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x180) = 0x101a2a2e0;  /* 0x1005b529c */
    *(uint64_t *)((sp - 0x1) + 0x22c) = 0x12d63;  /* 0x1005b52a4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x170) = 0x101a2a2e0;  /* 0x1005b52a8 */
    *(uint64_t *)((sp - 0x1) + 0x21c) = 0x12d66;  /* 0x1005b52b0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x160) = 0x101a2a2e0;  /* 0x1005b52b4 */
    *(uint64_t *)((sp - 0x1) + 0x20c) = 0x12d69;  /* 0x1005b52bc */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x150) = 0x101a2a2e0;  /* 0x1005b52c0 */
    *(uint64_t *)((sp - 0x1) + 0x1fc) = 0x12d6e;  /* 0x1005b52c8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x140) = 0x101a2a2e0;  /* 0x1005b52cc */
    *(uint64_t *)((sp - 0x1) + 0x1ec) = 0x12d72;  /* 0x1005b52d4 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x130) = 0x101a2a2e0;  /* 0x1005b52d8 */
    *(uint64_t *)((sp - 0x1) + 0x1dc) = 0x12d78;  /* 0x1005b52e0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x120) = 0x101a2a2e0;  /* 0x1005b52e4 */
    *(uint64_t *)((sp - 0x1) + 0x1cc) = 0x12d7e;  /* 0x1005b52ec */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x110) = 0x101a2a2e0;  /* 0x1005b52f0 */
    *(uint64_t *)((sp - 0x1) + 0x1bc) = 0x12d84;  /* 0x1005b52f8 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x100) = 0x101a2a2e0;  /* 0x1005b52fc */
    *(uint64_t *)((sp - 0x1) + 0x1ac) = 0x12d88;  /* 0x1005b5304 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xf0) = 0x101a2a2e0;  /* 0x1005b5308 */
    *(uint64_t *)((sp - 0x1) + 0x19c) = 0x12d8b;  /* 0x1005b5310 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xe0) = 0x101a2a2e0;  /* 0x1005b5314 */
    *(uint64_t *)((sp - 0x1) + 0x18c) = 0x12d8e;  /* 0x1005b531c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xd0) = 0x101a2a2e0;  /* 0x1005b5320 */
    *(uint64_t *)((sp - 0x1) + 0x17c) = 0x12d92;  /* 0x1005b5328 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xc0) = 0x101a2a2e0;  /* 0x1005b532c */
    *(uint64_t *)((sp - 0x1) + 0x16c) = 0x12d96;  /* 0x1005b5334 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xb0) = 0x101a2a2e0;  /* 0x1005b5338 */
    *(uint64_t *)((sp - 0x1) + 0x15c) = 0x12d9a;  /* 0x1005b5340 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0xa0) = 0x101a2a2e0;  /* 0x1005b5344 */
    *(uint64_t *)((sp - 0x1) + 0x14c) = 0x12d9e;  /* 0x1005b534c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x90) = 0x101a2a2e0;  /* 0x1005b5350 */
    *(uint64_t *)((sp - 0x1) + 0x13c) = 0x12da2;  /* 0x1005b5358 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x80) = 0x101a2a2e0;  /* 0x1005b535c */
    *(uint64_t *)((sp - 0x1) + 0x12c) = 0x12da6;  /* 0x1005b5364 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x70) = 0x101a2a2e0;  /* 0x1005b5368 */
    *(uint64_t *)((sp - 0x1) + 0x11c) = 0x12da9;  /* 0x1005b5370 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x60) = 0x101a2a2e0;  /* 0x1005b5374 */
    *(uint64_t *)((sp - 0x1) + 0x10c) = 0x12dac;  /* 0x1005b537c */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x50) = 0x101a2a2e0;  /* 0x1005b5380 */
    *(uint64_t *)((sp - 0x1) + 0xfc) = 0x12db0;  /* 0x1005b5388 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x40) = 0x101a2a2e0;  /* 0x1005b538c */
    *(uint64_t *)((sp - 0x1) + 0xec) = 0x12db3;  /* 0x1005b5394 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x30) = 0x101a2a2e0;  /* 0x1005b5398 */
    *(uint64_t *)((sp - 0x1) + 0xdc) = 0x12db7;  /* 0x1005b53a0 */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x20) = 0x101a2a2e0;  /* 0x1005b53a4 */
    *(uint64_t *)((sp - 0x1) + 0xcc) = 0x12dbc;  /* 0x1005b53ac */
    *(uint64_t *)((sp - 0x1) + 0xb0 + 0x10) = 0x101a2a2e0;  /* 0x1005b53b0 */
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
    goto *(v8_4000);  /* unresolved indirect jump */  /* 0x1005b5434 */
    uint64_t t_5438 = sub_100238df0(0x101bcc018, 0x12d8a, a2, a3, a4, a5);  /* 0x1005b5438 */
    _objc_retainAutoreleasedReturnValue(t_5438);  /* 0x1005b5440 */
    uint64_t v8_546c = (0xb6e10882 & ~ (0x74b4f1e1 / 0x9d40e518)) | (0x74b4f1e1 / 0x9d40e518) & ~ 0xb6e10882 + 0xaf507eca - (0xb6e10882 & ~ (0x74b4f1e1 / 0x9d40e518)) | (0x74b4f1e1 / 0x9d40e518) & ~ 0xb6e10882 & 0xaf507eca;  /* 0x1005b546c */
    uint64_t t_549c = sub_100238df0(0, 0x12d8a, a2, a3, a4, a5);  /* 0x1005b549c */
    _objc_retainAutoreleasedReturnValue(t_549c);  /* 0x1005b54a4 */
    *(uint64_t *)(frame + 0x80) = ((v8_546c | 0xaaf7178a) madd (v8_546c & 0xaaf7178a) == 0x32f3b17f ? 1 : 0);  /* 0x1005b54a8 */
    uint64_t v8_54b0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a90)) + ((v8_546c | 0xaaf7178a) madd (v8_546c & 0xaaf7178a) == 0x32f3b17f ? 1 : 0));  /* 0x1005b54b0 */
    goto *(v8_54b0);  /* unresolved indirect jump */  /* 0x1005b54b8 */
    *(uint64_t *)(frame + 0x60) = 0;  /* 0x1005b54c8 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a70)));  /* unresolved indirect jump */  /* 0x1005b54d8 */
    *(uint64_t *)(frame + 0x50) = 0x1;  /* 0x1005b5534 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a60)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b5544 */
    uint64_t t_555c = sub_1001b04a0(0x1018dfa8d, 0x81, a2, a3, a4, a5);  /* 0x1005b555c */
    uint64_t t_5564 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_555c);  /* 0x1005b5564 */
    *(uint64_t *)(frame + 0x30) = 0x1;  /* 0x1005b5604 */
    uint64_t v16_5650 = (0xcee0e4fc & (0xffffffffe98f45e4 | ~ 0x7b3336a4)) | (0xffffffffe98f45e4 | ~ 0x7b3336a4) & ~ 0xcee0e4fc ^ (0xcee0e4fc & ~ 0x2a9071a1) | (0x2a9071a1 & ~ 0xcee0e4fc);  /* 0x1005b5650 */
    *(uint64_t *)(frame + 0x20) = ((v16_5650 | 0x54ac710e) & ~ (v16_5650 ^ 0x54ac710e) == 0x33916d9f ? 1 : 0);  /* 0x1005b5668 */
    uint64_t v0_5670 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a30)) + ((v16_5650 | 0x54ac710e) & ~ (v16_5650 ^ 0x54ac710e) == 0x33916d9f ? 1 : 0));  /* 0x1005b5670 */
    goto *(v0_5670);  /* unresolved indirect jump */  /* 0x1005b5678 */
    /* 0x1005b56a4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x0) = ((0x7e3c64e5 / 0x20b30515) - 0x828e6bf >> 0x3f - 0x40a - 0xdd1 > 0x5517a960 ? 1 : 0);  /* 0x1005b56c4 */
    uint64_t v8_56cc = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a10)) + ((0x7e3c64e5 / 0x20b30515) - 0x828e6bf >> 0x3f - 0x40a - 0xdd1 > 0x5517a960 ? 1 : 0));  /* 0x1005b56cc */
    goto *(v8_56cc);  /* unresolved indirect jump */  /* 0x1005b56d4 */
    *(uint64_t *)((sp - 0x1) + 0x181c) = 0x1;  /* 0x1005b5730 */
    uint64_t v14_5764 = (0x648060c0 & ~ 0x12dab274) - (0x12dab274 & ~ 0x648060c0) & ~ 0xf98171b9 - (0xf98171b9 & ~ (0x648060c0 & ~ 0x12dab274) - (0x12dab274 & ~ 0x648060c0));  /* 0x1005b5764 */
    *(uint64_t *)((sp - 0x1) + 0x180c) = ((v14_5764 - 0x63caf658) > 0x65dcdf0b ? 1 : 0);  /* 0x1005b5774 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1760)) + ((v14_5764 - 0x63caf658) > 0x65dcdf0b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b5784 */
    /* 0x1005b57c4: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x126c) = 0x1;  /* 0x1005b5804 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x11c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b5814 */
    _objc_release(x25);  /* 0x1005b581c */
    _objc_release(v0_5670);  /* 0x1005b5824 */
    uint64_t v9_5864 = 0x11ccb566 & ~ (0x82a6d712 & ~ 0x82e34351) | (0x82e34351 & ~ 0x82a6d712) ^ (0x82a6d712 & ~ 0x602356c3) | (0x602356c3 & ~ 0x82a6d712);  /* 0x1005b5864 */
    uint64_t v10_5868 = (0x82a6d712 & ~ 0x82e34351) | (0x82e34351 & ~ 0x82a6d712) ^ (0x82a6d712 & ~ 0x602356c3) | (0x602356c3 & ~ 0x82a6d712) & ~ 0x11ccb566;  /* 0x1005b5868 */
    uint64_t v10_5870 = (0x82a6d712 & ~ 0x82e34351) | (0x82e34351 & ~ 0x82a6d712) ^ (0x82a6d712 & ~ 0x602356c3) | (0x602356c3 & ~ 0x82a6d712) & 0x11ccb566;  /* 0x1005b5870 */
    uint64_t v8_5874 = (0x82a6d712 & ~ 0x82e34351) | (0x82e34351 & ~ 0x82a6d712) ^ (0x82a6d712 & ~ 0x602356c3) | (0x602356c3 & ~ 0x82a6d712) | 0x11ccb566;  /* 0x1005b5874 */
    _objc_release(x25);  /* 0x1005b5890 */
    _objc_release(v0_5670);  /* 0x1005b5898 */
    *(uint64_t *)((sp - 0x1) + 0x125c) = ((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0);  /* 0x1005b589c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x11b0)) + ((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b58ac */
    *(uint64_t *)((sp - 0x1) + 0xe2c) = 0x0;  /* 0x1005b5924 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd80)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b5940 */
    /* 0x1005b5958: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = ((0x2b8ab114 ubfx 0x3e + 0xc18b9b77) > 0x519d1d6e ? 1 : 0);  /* 0x1005b5978 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70)) + ((0x2b8ab114 ubfx 0x3e + 0xc18b9b77) > 0x519d1d6e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b5988 */
    /* 0x1005b59a0: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0xe1c) = ((0x2b8ab114 ubfx 0x3e + 0xc18b9b77) > 0x519d1d6e ? 1 : 0);  /* 0x1005b59c0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd70)) + ((0x2b8ab114 ubfx 0x3e + 0xc18b9b77) > 0x519d1d6e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b59d0 */
    *(uint64_t *)((sp - 0x1) + 0xdfc) = 0x1;  /* 0x1005b5a3c */
    *(uint64_t *)((sp - 0x1) + 0xdec) = ((0xc20a6254 & ~ 0x85058767) + 0x42b92f85 - (0xc20a6254 & ~ 0x85058767) & 0x42b92f85 ^ 0xe06ce0cf > 0x72da3cd1 ? 1 : 0);  /* 0x1005b5a84 */
    uint64_t v14_5a8c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd40)) + ((0xc20a6254 & ~ 0x85058767) + 0x42b92f85 - (0xc20a6254 & ~ 0x85058767) & 0x42b92f85 ^ 0xe06ce0cf > 0x72da3cd1 ? 1 : 0));  /* 0x1005b5a8c */
    goto *(v14_5a8c);  /* unresolved indirect jump */  /* 0x1005b5a94 */
    id r_5aa4 = [v0_5670 stringWithFormat:((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0)];  /* 0x1005b5aa4 */
    uint64_t t_5aac = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5aa4);  /* 0x1005b5aac */
    *(uint64_t *)((sp - 0x1) + 0xddc) = 0x1;  /* 0x1005b5af8 */
    *(uint64_t *)((sp - 0x1) + 0xdcc) = 0x1;  /* 0x1005b5b00 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd20)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b5b10 */
    uint64_t v8_5b78 = (0xff8f6dc7 | ~ 0xa1306462) & 0xd7a9d9e3 | (0xff8f6dc7 | ~ 0xa1306462) & ~ 0xd7a9d9e3 ^ 0x7b06d23a | ~ (0xff8f6dc7 | ~ 0xa1306462) | ~ 0xacaf0bd9;  /* 0x1005b5b78 */
    *(uint64_t *)((sp - 0x1) + 0xdac) = (v8_5b78 == 0x1e12fa2f ? 1 : 0);  /* 0x1005b5b8c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xd00)) + (v8_5b78 == 0x1e12fa2f ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b5b9c */
    _objc_release(0x19bd1ecf);  /* 0x1005b5ba4 */
    _objc_release(((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0));  /* 0x1005b5bac */
    uint64_t v9_5bec = (0xfdda1608 / 0x38387236) + 0x946d4b56 | 0xd86fe751 madd (0xfdda1608 / 0x38387236) + 0x946d4b56 & 0xd86fe751 & ~ 0xa0d76a2e;  /* 0x1005b5bec */
    uint64_t v10_5bf0 = (0xfdda1608 / 0x38387236) + 0x946d4b56 | 0xd86fe751 madd (0xfdda1608 / 0x38387236) + 0x946d4b56 & 0xd86fe751 | ~ 0xa0d76a2e;  /* 0x1005b5bf0 */
    uint64_t v10_5bfc = (0xfdda1608 / 0x38387236) + 0x946d4b56 | 0xd86fe751 madd (0xfdda1608 / 0x38387236) + 0x946d4b56 & 0xd86fe751 & 0xa0d76a2e;  /* 0x1005b5bfc */
    uint64_t v8_5c00 = (0xfdda1608 / 0x38387236) + 0x946d4b56 | 0xd86fe751 madd (0xfdda1608 / 0x38387236) + 0x946d4b56 & 0xd86fe751 | 0xa0d76a2e;  /* 0x1005b5c00 */
    _objc_release(0x19bd1ecf);  /* 0x1005b5c1c */
    _objc_release(((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0));  /* 0x1005b5c24 */
    *(uint64_t *)((sp - 0x1) + 0xd9c) = ((v8_5c00 madd v10_5bfc) < 0x5a170288 ? 1 : 0);  /* 0x1005b5c28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xcf0)) + ((v8_5c00 madd v10_5bfc) < 0x5a170288 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b5c38 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x20));  /* 0x1005b5c40 */
    goto L_1005b8698;  /* 0x1005b5c44 */
L_1005b5c48:;
    _objc_release(0x19bd1ecf);  /* 0x1005b5c50 */
    *(uint64_t *)((sp - 0x1) + 0x87c) = ((0xda7c9c8a & ~ 0x724a4919 - 0x182b3721d) + 0x8a60062f - 0x9ba5ffbb - 0x8a60062f != 0xa372900f ? 1 : 0);  /* 0x1005b5cc8 */
    /* 0x1005b5d10: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x86c) = ((0x3ab16c25 & ~ 0xf27985b6) + 0xc3868606 - 0x8ca587c3 - 0xc3868606 + 0x1fe4eaa4 >> 0x3e != 0x8a1ed3b ? 1 : 0);  /* 0x1005b5d20 */
    uint64_t v15_5d28 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7c0)) + ((0x3ab16c25 & ~ 0xf27985b6) + 0xc3868606 - 0x8ca587c3 - 0xc3868606 + 0x1fe4eaa4 >> 0x3e != 0x8a1ed3b ? 1 : 0));  /* 0x1005b5d28 */
    goto *(v15_5d28);  /* unresolved indirect jump */  /* 0x1005b5d30 */
    *(uint64_t *)((sp - 0x1) + 0x81c) = ((0x122f3782c & ~ 0x176bfed88) & 0xea4e03df < 0x49671fdd ? 1 : 0);  /* 0x1005b5d90 */
    uint64_t v8_5d98 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x770)) + ((0x122f3782c & ~ 0x176bfed88) & 0xea4e03df < 0x49671fdd ? 1 : 0));  /* 0x1005b5d98 */
    goto *(v8_5d98);  /* unresolved indirect jump */  /* 0x1005b5da0 */
    /* 0x1005b5dc8: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x144c) = 0x1;  /* 0x1005b5df8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x13a0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b5e08 */
    *(uint64_t *)((sp - 0x1) + 0x143c) = 0x1;  /* 0x1005b5e40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1390)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b5e50 */
    /* 0x1005b5e7c: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x141c) = 0x0;  /* 0x1005b5ea0 */
    *(uint64_t *)((sp - 0x1) + 0x140c) = 0;  /* 0x1005b5ea4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1360)));  /* unresolved indirect jump */  /* 0x1005b5eb4 */
    uint64_t t_5ec0 = sub_1001b04a0(0x22228928, 0x81, ((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0), a3, a4, a5);  /* 0x1005b5ec0 */
    uint64_t t_5ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5ec0);  /* 0x1005b5ec8 */
    /* 0x1005b5f0c: umull x12, w12, w13 */
    *(uint64_t *)((sp - 0x1) + 0x13ec) = ((0x0 & ~ 0x7339c5a5) << 0x1 - 0x7339c5a5 + 0x6021bc9e > 0xbb564a1d ? 1 : 0);  /* 0x1005b5f48 */
    uint64_t v16_5f88 = 0xe1c6e75a & ~ (0xcdc8bc8f & ~ 0x7f327361) | (0x7f327361 & ~ 0xcdc8bc8f) ^ (0xcdc8bc8f & ~ 0x7a2b1320) | (0x7a2b1320 & ~ 0xcdc8bc8f);  /* 0x1005b5f88 */
    uint64_t v15_5f8c = (0xcdc8bc8f & ~ 0x7f327361) | (0x7f327361 & ~ 0xcdc8bc8f) ^ (0xcdc8bc8f & ~ 0x7a2b1320) | (0x7a2b1320 & ~ 0xcdc8bc8f) & ~ 0xe1c6e75a;  /* 0x1005b5f8c */
    *(uint64_t *)((sp - 0x1) + 0x13dc) = ((v15_5f8c - v16_5f88) > 0x546fe6f1 ? 1 : 0);  /* 0x1005b5f9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1330)) + ((v15_5f8c - v16_5f88) > 0x546fe6f1 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b5fac */
    id r_5fbc = objc_msgSend(0, ((v8_5874 madd v10_5870) > 0xa54c45bd ? 1 : 0));  /* 0x1005b5fbc */
    _objc_retainAutoreleasedReturnValue(r_5fbc);  /* 0x1005b5fc4 */
    /* 0x1005b5ff0: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x13cc) = ((0x501c9f91 | ~ 0x0) & ~ 0xafe36046 < 0xa0691ffc ? 1 : 0);  /* 0x1005b6020 */
    uint64_t v14_6068 = ((0xfd74a17a / 0xe4759a0f) & 0x5077b021 ^ 0x7158b16f + (0xfd74a17a / 0xe4759a0f) & 0x5077b021 & 0x7158b16f + 0xed99591e < 0x182a12bb ? 1 : 0);  /* 0x1005b6068 */
    *(uint64_t *)((sp - 0x1) + 0x13bc) = v14_6068;  /* 0x1005b606c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1310)) + v14_6068));  /* unresolved indirect jump */  /* 0x1005b607c */
    *(uint64_t *)((sp - 0x1) + 0x18) = 0;  /* 0x1005b6080 */
    /* 0x1005b60a8: umull x9, w8, w9 */
    uint64_t v8_60e0 = ((0xfc91784c | (0x955ea0a0 / 0x1a57e1ff) - 0x0 + 0x0 >> 0x1f) & ~ (0xfc91784c & ~ (0x955ea0a0 / 0x1a57e1ff) - 0x0 + 0x0) != 0x34307a3d ? 1 : 0);  /* 0x1005b60e0 */
    *(uint64_t *)((sp - 0x1) + 0x139c) = v8_60e0;  /* 0x1005b60e4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x12f0)) + v8_60e0));  /* unresolved indirect jump */  /* 0x1005b60f4 */
    _objc_release(t_5ec8);  /* 0x1005b60fc */
    _objc_release(t_5ec8);  /* 0x1005b614c */
    *(uint64_t *)((sp - 0x1) + 0x138c) = ((0xffffffffffff86fb & ~ 0x5fcf1eba) - (0x5fcf1eba & ~ 0xffffffffffff86fb) ^ 0xafea36cc > 0x7dd92837 ? 1 : 0);  /* 0x1005b6150 */
    uint64_t v8_6158 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x12e0)) + ((0xffffffffffff86fb & ~ 0x5fcf1eba) - (0x5fcf1eba & ~ 0xffffffffffff86fb) ^ 0xafea36cc > 0x7dd92837 ? 1 : 0));  /* 0x1005b6158 */
    goto *(v8_6158);  /* unresolved indirect jump */  /* 0x1005b6160 */
    *(uint64_t *)((sp - 0x1) + 0x136c) = 0x0;  /* 0x1005b61e4 */
    uint64_t v14_623c = (0x3de494fa43c19fd9 & ~ 0xf9d171be) << 0x1 - 0x3de494faba10ee67 & 0x6f787b85 & ~ (0x3de494fa43c19fd9 & ~ 0xf9d171be) << 0x1 - 0x3de494faba10ee67 & ~ 0x6f787b85;  /* 0x1005b623c */
    *(uint64_t *)((sp - 0x1) + 0x135c) = (v14_623c < 0xa928ae22 ? 1 : 0);  /* 0x1005b6248 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x12b0)) + (v14_623c < 0xa928ae22 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b6258 */
    *(uint64_t *)((sp - 0x1) + 0xbfc) = 0x0;  /* 0x1005b62c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb50)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b62d4 */
    goto L_1005ba48c;  /* 0x1005b62e0 */
L_1005b62e4:;
    *(uint64_t *)((sp - 0x1) + 0xa5c) = 0x0;  /* 0x1005b6340 */
    *(uint64_t *)((sp - 0x1) + 0xa4c) = ((0xa3da7df7 & ~ 0x82d835f3) & ~ 0x58d313cd > 0xbd2e6500 ? 1 : 0);  /* 0x1005b6388 */
    uint64_t v14_6390 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9a0)) + ((0xa3da7df7 & ~ 0x82d835f3) & ~ 0x58d313cd > 0xbd2e6500 ? 1 : 0));  /* 0x1005b6390 */
    goto *(v14_6390);  /* unresolved indirect jump */  /* 0x1005b6398 */
    uint64_t t_63a8 = sub_1001b04a0(0xe64a9670, 0x91, t_5ec8, a3, a4, a5);  /* 0x1005b63a8 */
    uint64_t t_63b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_63a8);  /* 0x1005b63b0 */
    *(uint64_t *)((sp - 0x1) + 0xeac) = 0x1;  /* 0x1005b6418 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe00)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b6428 */
    *(uint64_t *)((sp - 0x1) + 0xe9c) = 0x1;  /* 0x1005b6494 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xdf0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b64a4 */
    /* 0x1005b64ec: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0xe7c) = 0x1;  /* 0x1005b6510 */
    *(uint64_t *)((sp - 0x1) + 0xe6c) = 0x1;  /* 0x1005b6574 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xdc0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b6584 */
    id r_6590 = [0xa0d76a2e stringFromDate:0x5629985e];  /* 0x1005b6590 */
    uint64_t t_6598 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6590);  /* 0x1005b6598 */
    *(uint64_t *)((sp - 0x1) + 0xe5c) = ((0x81711059 & ~ 0x11bce965) - (0x11bce965 & ~ 0x81711059) & 0x80112122 ^ 0x22102220 < 0xae92f620 ? 1 : 0);  /* 0x1005b65e4 */
    *(uint64_t *)((sp - 0x1) + 0xe4c) = 0x1;  /* 0x1005b662c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xda0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b663c */
    /* 0x1005b6678: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x8cc) = 0x0;  /* 0x1005b66a8 */
    /* 0x1005b66d8: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x8bc) = ((0xa5e9c839 & ~ 0x61ac1312) | (0x61ac1312 & ~ 0xa5e9c839) > 0xe88f8da ? 1 : 0);  /* 0x1005b66f8 */
    uint64_t v14_6700 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x810)) + ((0xa5e9c839 & ~ 0x61ac1312) | (0x61ac1312 & ~ 0xa5e9c839) > 0xe88f8da ? 1 : 0));  /* 0x1005b6700 */
    goto *(v14_6700);  /* unresolved indirect jump */  /* 0x1005b6708 */
    *(uint64_t *)((sp - 0x1) + 0x84c) = 0x0;  /* 0x1005b6784 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x7a0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6794 */
    _objc_release(t_63b0);  /* 0x1005b679c */
    /* 0x1005b67d4: umull x8, w8, w9 */
    _objc_release(t_63b0);  /* 0x1005b67f0 */
    *(uint64_t *)((sp - 0x1) + 0x83c) = 0x0;  /* 0x1005b67f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x790)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6804 */
    *(uint64_t *)((sp - 0x1) + 0x19dc) = 0;  /* 0x1005b6808 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1930)) + 0));  /* unresolved indirect jump */  /* 0x1005b6818 */
    uint64_t t_6820 = (uint64_t)_CFGetTypeID(0xb6e10882, @selector(stringFromDate:), 0x5629985e);  /* 0x1005b6820 */
    /* 0x1005b6874: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x19cc) = 0x0;  /* 0x1005b688c */
    *(uint64_t *)((sp - 0x1) + 0x19bc) = 0x0;  /* 0x1005b68e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1910)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b68f0 */
    _CFBooleanGetTypeID(t_6820, @selector(stringFromDate:), 0x5629985e);  /* 0x1005b68f4 */
    *(uint64_t *)((sp - 0x1) + 0x199c) = 0x0;  /* 0x1005b6970 */
    *(uint64_t *)((sp - 0x1) + 0x198c) = 0x1;  /* 0x1005b6978 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x18e0)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b6988 */
    *(uint64_t *)((sp - 0x1) + 0x197c) = (t_6820 == 0 ? 1 : 0);  /* 0x1005b6994 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x18d0)) + (t_6820 == 0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b69a4 */
    /* 0x1005b69cc: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x196c) = 0x0;  /* 0x1005b69fc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x18c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6a0c */
    *(uint64_t *)((sp - 0x1) + 0x195c) = ((0xffffffff63cd57dd & ~ 0x23b75357 - 0xfffffffea4475c67) != 0x19058e0d ? 1 : 0);  /* 0x1005b6a50 */
    uint64_t v9_6a58 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x18b0)) + ((0xffffffff63cd57dd & ~ 0x23b75357 - 0xfffffffea4475c67) != 0x19058e0d ? 1 : 0));  /* 0x1005b6a58 */
    goto *(v9_6a58);  /* unresolved indirect jump */  /* 0x1005b6a60 */
    *(uint64_t *)((sp - 0x1) + 0x193c) = 0x0;  /* 0x1005b6ad0 */
    *(uint64_t *)((sp - 0x1) + 0x192c) = ((0xc84a48315fe11f23 | ~ 0xf7f6539e) & ~ (0xc84a48315fe11f23 & ~ 0xf7f6539e) ^ 0xd977a3e4 > 0xac05d8b2 ? 1 : 0);  /* 0x1005b6b38 */
    uint64_t v14_6b40 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1880)) + ((0xc84a48315fe11f23 | ~ 0xf7f6539e) & ~ (0xc84a48315fe11f23 & ~ 0xf7f6539e) ^ 0xd977a3e4 > 0xac05d8b2 ? 1 : 0));  /* 0x1005b6b40 */
    goto *(v14_6b40);  /* unresolved indirect jump */  /* 0x1005b6b48 */
    [0xb6e10882 doubleValue:0x5629985e];  /* 0x1005b6b50 */
    /* 0x1005b6b8c: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x191c) = ((0x1510080d & ~ (0x5a2d7449 / 0xf23b7b73) >> 0x1 >> 0x3e) | ~ 0x55d09a5f < 0x2db212f7 ? 1 : 0);  /* 0x1005b6bbc */
    uint64_t v11_6bc4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1870)) + ((0x1510080d & ~ (0x5a2d7449 / 0xf23b7b73) >> 0x1 >> 0x3e) | ~ 0x55d09a5f < 0x2db212f7 ? 1 : 0));  /* 0x1005b6bc4 */
    goto *(v11_6bc4);  /* unresolved indirect jump */  /* 0x1005b6bcc */
    return t_6598;  /* 0x1005b6bf4 */
    uint64_t v12_6c24 = ((*(uint32_t *)(0x2f2ecbe1 + 0xf3c)) + (*(uint32_t *)(v11_6bc4 + 0xf40)) & 0x1543d288 + 0xebe9df7e & 0xec94882e > 0x13b6dd95 ? 1 : 0);  /* 0x1005b6c24 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11fc) = v12_6c24;  /* 0x1005b6c28 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1150)) + v12_6c24));  /* unresolved indirect jump */  /* 0x1005b6c38 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11dc) = 0x1;  /* 0x1005b6c48 */
    /* 0x1005b6ca8: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11cc) = 0x1;  /* 0x1005b6cb8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1120)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b6cc8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11bc) = (t_6820 == 0x0 ? 1 : 0);  /* 0x1005b6cd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1110)) + (t_6820 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b6ce4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11ac) = 0x0;  /* 0x1005b6d40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1100)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6d50 */
    /* 0x1005b6d7c: umull x11, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x119c) = 0x0;  /* 0x1005b6dac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6dbc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x117c) = 0x0;  /* 0x1005b6e18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x116c) = 0x1;  /* 0x1005b6e20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10c0)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b6e30 */
    [t_6820 timeIntervalSince1970:0x5629985e];  /* 0x1005b6e38 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x115c) = 0x0;  /* 0x1005b6ea0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10b0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6eb0 */
    id r_6ec0 = objc_msgSend(0, t_63b0);  /* 0x1005b6ec0 */
    uint64_t t_6ec8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6ec0);  /* 0x1005b6ec8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10) = t_6ec8;  /* 0x1005b6ecc */
    uint64_t v9_6f14 = (0x321fa04a & ~ 0x427d452a) | (0x427d452a & ~ 0x321fa04a) * 0x1ac848da | ~ 0xa4fa625e & (0xa4fa625e | ~ (0x321fa04a & ~ 0x427d452a) | (0x427d452a & ~ 0x321fa04a) * 0x1ac848da);  /* 0x1005b6f14 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16fc) = ((v9_6f14 + 0x72fa7362) < 0x8396dae3 ? 1 : 0);  /* 0x1005b6f38 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16ec) = 0x0;  /* 0x1005b6f9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1640)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b6fac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16cc) = ((0x1960fa4e9 & ~ 0x9fdabc82) << 0x1 - 0x109d5186b != 0xa324b2bb ? 1 : 0);  /* 0x1005b6fec */
    uint64_t v8_6ff4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1620)) + ((0x1960fa4e9 & ~ 0x9fdabc82) << 0x1 - 0x109d5186b != 0xa324b2bb ? 1 : 0));  /* 0x1005b6ff4 */
    goto *(v8_6ff4);  /* unresolved indirect jump */  /* 0x1005b6ffc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16bc) = 0x1;  /* 0x1005b7004 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1610)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b7014 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x16bc) = 0x1;  /* 0x1005b701c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1610)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b702c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x169c) = (t_6ec8 == 0x0 ? 1 : 0);  /* 0x1005b7038 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x15f0)) + (t_6ec8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b7048 */
    _objc_retain(t_6ec8);  /* 0x1005b7050 */
    uint64_t v11_70c4 = (0x6565ead6 | ~ 0x8c05ec2e) - 0xefffe9e5 + 0x181235bcb + (0x6565ead6 | ~ 0x8c05ec2e) - 0xefffe9e5 + 0x181235bcb & 0x21538472 - 0x21538472;  /* 0x1005b70c4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x129c) = (v11_70c4 == 0x2c67c31f ? 1 : 0);  /* 0x1005b70d8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x128c) = ((0xf51d1d8e & ~ (0xfe522553 | ~ 0xc4a67f9c)) + 0x3fad4a97 - 0x13557125 - 0x3fad4a97 < 0x740182d8 ? 1 : 0);  /* 0x1005b7120 */
    uint64_t v15_7128 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x11e0)) + ((0xf51d1d8e & ~ (0xfe522553 | ~ 0xc4a67f9c)) + 0x3fad4a97 - 0x13557125 - 0x3fad4a97 < 0x740182d8 ? 1 : 0));  /* 0x1005b7128 */
    goto *(v15_7128);  /* unresolved indirect jump */  /* 0x1005b7130 */
    /* 0x1005b7184: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x123c) = 0x0;  /* 0x1005b719c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1190)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b71b4 */
    _objc_release(t_6ec8);  /* 0x1005b71bc */
    _objc_release(t_63b0);  /* 0x1005b71c4 */
    /* 0x1005b71e4: umull x8, w8, w9 */
    uint64_t v26_7214 = ((0x58989b86 | ~ (0x3f & ~ 0x1b465d23) | ~ 0x1b465d3f) & ~ (0x3f & ~ 0x1b465d23) | ~ 0x1b465d3f & ~ 0x58989b86 < 0x20ce80c9 ? 1 : 0);  /* 0x1005b7214 */
    _objc_release(t_6ec8);  /* 0x1005b721c */
    _objc_release(t_63b0);  /* 0x1005b7224 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x122c) = v26_7214;  /* 0x1005b7228 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1180)) + v26_7214));  /* unresolved indirect jump */  /* 0x1005b7238 */
    uint64_t t_7240 = sub_1005ba7e4(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18), t_63b0, *(uint64_t *)((sp - 0x1) + 0x1 + 0x20), a3, a4, a5);  /* 0x1005b7240 */
    uint64_t t_7248 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7240);  /* 0x1005b7248 */
    /* 0x1005b72ac: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x120c) = 0x0;  /* 0x1005b72c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1160)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b72e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x11fc) = 0x1;  /* 0x1005b7318 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1150)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b7328 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x167c) = 0x1;  /* 0x1005b73ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x166c) = 0x1;  /* 0x1005b7410 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x15c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b7420 */
    uint64_t t_742c = sub_1001b04a0(v26_7214 + 0x211f, 0x81, *(uint64_t *)((sp - 0x1) + 0x1 + 0x20), a3, a4, a5);  /* 0x1005b742c */
    uint64_t t_7434 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_742c);  /* 0x1005b7434 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x164c) = 0x0;  /* 0x1005b7484 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x163c) = 0x1;  /* 0x1005b74d0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1590)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b74e0 */
    id r_74f0 = objc_msgSend(0, 0x1018dda70);  /* 0x1005b74f0 */
    uint64_t t_74f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_74f0);  /* 0x1005b74f8 */
    /* 0x1005b7538: umull x10, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x161c) = 0x0;  /* 0x1005b7558 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1570)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b7568 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x160c) = ((0xbeae348c / 0x3630f341) madd 0x5f0c1f53 + 0x1a2fb5a9 > 0x5079c0ff ? 1 : 0);  /* 0x1005b75ac */
    uint64_t v9_75b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1560)) + ((0xbeae348c / 0x3630f341) madd 0x5f0c1f53 + 0x1a2fb5a9 > 0x5079c0ff ? 1 : 0));  /* 0x1005b75b4 */
    goto *(v9_75b4);  /* unresolved indirect jump */  /* 0x1005b75bc */
    uint64_t v8_7614 = ((0x7fd7f6f7 | ~ 0x28e8fed8) | ~ 0xa0ac0e7 & 0xfff87fff + (0x8cab45fc | ~ (0x7fd7f6f7 | ~ 0x28e8fed8) | ~ 0xa0ac0e7) < 0x131d1790 ? 1 : 0);  /* 0x1005b7614 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15ec) = v8_7614;  /* 0x1005b7618 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15dc) = 0;  /* 0x1005b761c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1530)));  /* unresolved indirect jump */  /* 0x1005b762c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15cc) = (t_74f8 == 0x0 ? 1 : 0);  /* 0x1005b7638 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1520)) + (t_74f8 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b7648 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15bc) = 0;  /* 0x1005b7658 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1510)));  /* unresolved indirect jump */  /* 0x1005b7668 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x155c) = 0x1;  /* 0x1005b7678 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x14b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b7688 */
    /* 0x1005b76a8: umull x10, w9, w10 */
    uint64_t v9_76dc = ((0x258ba77c / 0xd9aca545) - 0x0 + 0x0 + 0xc6ef8583 - (0xc6ef8583 & (0x258ba77c / 0xd9aca545) - 0x0 + 0x0) * 0x7a6a331b < 0xf3a88da6 ? 1 : 0);  /* 0x1005b76dc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x154c) = v9_76dc;  /* 0x1005b76e0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x14a0)) + v9_76dc));  /* unresolved indirect jump */  /* 0x1005b76f0 */
    /* 0x1005b7714: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x152c) = ((0x0 & ~ 0x37a9e) >= 0x42c6a489 ? 1 : 0);  /* 0x1005b773c */
    /* 0x1005b7794: umull x15, w15, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x151c) = 0x0;  /* 0x1005b77a8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1470)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b77b8 */
    uint64_t t_77c4 = sub_1001b04a0(v26_7214 + 0x21a0, 0x81, t_7434, a3, a4, a5);  /* 0x1005b77c4 */
    uint64_t t_77cc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_77c4);  /* 0x1005b77cc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8) = t_77cc;  /* 0x1005b77d0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x150c) = ((0x164148 | (0x7371ee16bbcd3ddb & ~ 0x117e514a)) ^ 0x767c8af9 * 0x6b76edc5 == 0x4bce49f0 ? 1 : 0);  /* 0x1005b784c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14fc) = 0x0;  /* 0x1005b7898 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1450)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b78a8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14dc) = ((0x5d4f4737 & ~ 0xdb399f60) << 0x1 - 0x8676d857 ^ 0x772eff3a + 0x74df479c | 0x906388bf != 0xc14ec486 ? 1 : 0);  /* 0x1005b7908 */
    /* 0x1005b7948: umull x14, w14, w12 */
    uint64_t v14_7958 = (0x60cd962a & ~ 0x7dbfc9fb) - (0x7dbfc9fb & ~ 0x60cd962a) ^ 0x13646b42 >> 0x1 >> 0x3a + 0x7f8f5bda - (0x7f8f5bda & (0x60cd962a & ~ 0x7dbfc9fb) - (0x7dbfc9fb & ~ 0x60cd962a) ^ 0x13646b42 >> 0x1 >> 0x3a);  /* 0x1005b7958 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14cc) = (v14_7958 == 0xc1a20830 ? 1 : 0);  /* 0x1005b7964 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1420)) + (v14_7958 == 0xc1a20830 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b7974 */
    id r_7984 = objc_msgSend(0, 0xed355d2b);  /* 0x1005b7984 */
    uint64_t t_798c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_7984);  /* 0x1005b798c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x14ac) = 0;  /* 0x1005b799c */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1400)));  /* unresolved indirect jump */  /* 0x1005b79b4 */
    /* 0x1005b79d0: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x149c) = 0x0;  /* 0x1005b79ec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x13f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b79fc */
    /* 0x1005b7a18: umull x11, w11, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x149c) = 0x0;  /* 0x1005b7a34 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x13f0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b7a44 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x147c) = ((0x2d57041e | ~ 0x5e0632ca9ffdffff + 0x5e0632ca9ffdffff) != 0x5cf44f44 ? 1 : 0);  /* 0x1005b7aac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x146c) = 0x0;  /* 0x1005b7b08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x13c0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b7b18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x145c) = (t_798c == 0x0 ? 1 : 0);  /* 0x1005b7b24 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x13b0)) + (t_798c == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b7b34 */
    uint64_t v8_7b88 = (0xec004ee4 & ~ 0x5d567fb8 - 0x19d568040) | 0x53ef6bc ^ 0x7f6a0ce0 & ~ (0xec004ee4 & ~ 0x5d567fb8 - 0x19d568040) | 0x53ef6bc ^ 0x7f6a0ce0 ^ 0x37c53e84;  /* 0x1005b7b88 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x133c) = (v8_7b88 > 0x1960f883 ? 1 : 0);  /* 0x1005b7b9c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1290)) + (v8_7b88 > 0x1960f883 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b7bac */
    _objc_retain(t_798c);  /* 0x1005b7bb4 */
    /* 0x1005b7bd4: umull x8, w8, w9 */
    _objc_retain(t_798c);  /* 0x1005b7c04 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x132c) = ((0x24fd6d71 & ~ 0xa92f39d8) < 0x11428b7 ? 1 : 0);  /* 0x1005b7c08 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1280)) + ((0x24fd6d71 & ~ 0xa92f39d8) < 0x11428b7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b7c18 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x130c) = 0x1;  /* 0x1005b7c2c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x12fc) = 0x1;  /* 0x1005b7c84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1250)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b7c94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x12dc) = ((0x6dee7e8feff3fbd & ~ 0x6dee7e86e771bb5) | 0x154397a2 * 0x670e20ac < 0x1ff14a8a ? 1 : 0);  /* 0x1005b7d00 */
    uint64_t v8_7d08 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1230)) + ((0x6dee7e8feff3fbd & ~ 0x6dee7e86e771bb5) | 0x154397a2 * 0x670e20ac < 0x1ff14a8a ? 1 : 0));  /* 0x1005b7d08 */
    goto *(v8_7d08);  /* unresolved indirect jump */  /* 0x1005b7d14 */
    _objc_release(t_798c);  /* 0x1005b7d1c */
    _objc_release(0x8dd254a9);  /* 0x1005b7d24 */
    _objc_release(t_798c);  /* 0x1005b7d2c */
    _objc_release(0x8dd254a9);  /* 0x1005b7d34 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x12cc) = 0;  /* 0x1005b7d38 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1220)));  /* unresolved indirect jump */  /* 0x1005b7d48 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc5c) = ((0x5cc5b2a & ~ (0x25dd12f72 & ~ 0xfd2de20b)) > 0x38e28e44 ? 1 : 0);  /* 0x1005b7dc0 */
    /* 0x1005b7df4: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xc4c) = 0x1;  /* 0x1005b7e04 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xba0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b7e14 */
    goto L_1005b8ac4;  /* 0x1005b7e20 */
L_1005b7e24:;
    /* 0x1005b7e50: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcbc) = 0x0;  /* 0x1005b7e98 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xcac) = ((0xffdfb7f6 & ~ (0x2fde17e4 & ~ 0xfc5ba192) + 0xd6311b81) | 0xbecefeb7 < 0xd9df7923 ? 1 : 0);  /* 0x1005b7edc */
    uint64_t v13_7ee4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc00)) + ((0xffdfb7f6 & ~ (0x2fde17e4 & ~ 0xfc5ba192) + 0xd6311b81) | 0xbecefeb7 < 0xd9df7923 ? 1 : 0));  /* 0x1005b7ee4 */
    goto *(v13_7ee4);  /* unresolved indirect jump */  /* 0x1005b7eec */
    goto L_1005ba32c;  /* 0x1005b7ef4 */
L_1005b7ef8:;
    uint64_t v11_7f58 = (0x5396fbb3 & ~ (0x6d2d17c7 / 0x8381ac9d)) | (0x6d2d17c7 / 0x8381ac9d) & ~ 0x5396fbb3 ^ 0xcee61f04 | ~ (0x6d2d17c7 / 0x8381ac9d) | ~ 0x9d70e4b7;  /* 0x1005b7f58 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb1c) = ((0x952d8444 & ~ (v11_7f58 + 0xee0fec6a)) | (v11_7f58 + 0xee0fec6a) & ~ 0x952d8444 ^ 0x387d5158 > 0x20ef681d ? 1 : 0);  /* 0x1005b7f98 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb0c) = 0x0;  /* 0x1005b7fec */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa60)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b7ffc */
    uint64_t v8_8040 = (0xe764dd60 & ~ 0xf4df736e - 0xfb208b6e) + 0x6d7b38fb - (0xe764dd60 & ~ 0xf4df736e - 0xfb208b6e) & 0x6d7b38fb ^ 0x7801a03;  /* 0x1005b8040 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd1c) = ((v8_8040 | 0xe86765fc) > 0x62a67d77 ? 1 : 0);  /* 0x1005b8060 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd0c) = ((0xa01773ff & ~ 0x2b149979) | ~ 0xab17fbff madd 0x9b230ada > 0x736ca4b9 ? 1 : 0);  /* 0x1005b80ac */
    uint64_t v13_80b4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xc60)) + ((0xa01773ff & ~ 0x2b149979) | ~ 0xab17fbff madd 0x9b230ada > 0x736ca4b9 ? 1 : 0));  /* 0x1005b80b4 */
    goto *(v13_80b4);  /* unresolved indirect jump */  /* 0x1005b80bc */
    _objc_release(((0x24fd6d71 & ~ 0xa92f39d8) < 0x11428b7 ? 1 : 0));  /* 0x1005b80c4 */
    _objc_release(0x8dd254a9);  /* 0x1005b80cc */
    uint64_t v9_80f8 = (0x7f6e77db & ~ 0x2e6e52c9) + t_74f8 - (0x7f6e77db & ~ 0x2e6e52c9) & t_74f8 ^ ((0x24fd6d71 & ~ 0xa92f39d8) < 0x11428b7 ? 1 : 0);  /* 0x1005b80f8 */
    uint64_t v8_80fc = (0x7f6e77db & ~ 0x2e6e52c9) + t_74f8 - (0x7f6e77db & ~ 0x2e6e52c9) & t_74f8 | ((0x24fd6d71 & ~ 0xa92f39d8) < 0x11428b7 ? 1 : 0);  /* 0x1005b80fc */
    _objc_release(((0x24fd6d71 & ~ 0xa92f39d8) < 0x11428b7 ? 1 : 0));  /* 0x1005b811c */
    _objc_release(0x8dd254a9);  /* 0x1005b8124 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x72c) = ((v8_80fc & ~ v9_80f8) | t_798c < 0x83014613 ? 1 : 0);  /* 0x1005b8128 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x680)) + ((v8_80fc & ~ v9_80f8) | t_798c < 0x83014613 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b8138 */
    /* 0x1005b8158: umull x9, w9, w10 */
    uint64_t v10_816c = (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x680)) + ((v8_80fc & ~ v9_80f8) | t_798c < 0x83014613 ? 1 : 0))) & ~ 0x0;  /* 0x1005b816c */
    uint64_t v11_8170 = 0x0 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x680)) + ((v8_80fc & ~ v9_80f8) | t_798c < 0x83014613 ? 1 : 0)));  /* 0x1005b8170 */
    uint64_t v11_8178 = 0x0 & (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x680)) + ((v8_80fc & ~ v9_80f8) | t_798c < 0x83014613 ? 1 : 0)));  /* 0x1005b8178 */
    uint64_t v9_817c = 0x0 | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x680)) + ((v8_80fc & ~ v9_80f8) | t_798c < 0x83014613 ? 1 : 0)));  /* 0x1005b817c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x114c) = ((v9_817c madd v11_8178) < 0x5668a322 ? 1 : 0);  /* 0x1005b8194 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x10a0)) + ((v9_817c madd v11_8178) < 0x5668a322 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b81a4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x111c) = ((0xd580a7c0 / 0x18ac9ceb) & 0xab7766f * 0x44cff60f & 0xcd3b4f8 > 0xcc1eaa01 ? 1 : 0);  /* 0x1005b81fc */
    /* 0x1005b8228: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x110c) = ((0x3ac25043 / 0x22c00545) >> 0x3b + 0x9e6d25a * 0xb57cdff2 == 0xa5e47b4c ? 1 : 0);  /* 0x1005b8240 */
    uint64_t v14_8248 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1060)) + ((0x3ac25043 / 0x22c00545) >> 0x3b + 0x9e6d25a * 0xb57cdff2 == 0xa5e47b4c ? 1 : 0));  /* 0x1005b8248 */
    goto *(v14_8248);  /* unresolved indirect jump */  /* 0x1005b8250 */
    /* 0x1005b8254: fmov x8, d0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10fc) = 0x0;  /* 0x1005b8268 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1050)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b8278 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10dc) = 0x0;  /* 0x1005b82f4 */
    uint64_t v14_8334 = (0x7e192ea4 & ~ 0xe65201fb) | ~ (0x7e192ea4 | ~ 0xe65201fb) + (0x7e192ea4 & ~ 0xe65201fb) | ~ (0x7e192ea4 | ~ 0xe65201fb) ^ 0x374678eb;  /* 0x1005b8334 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10cc) = ((v14_8334 - (0x7e192ea4 & ~ 0xe65201fb) | ~ (0x7e192ea4 | ~ 0xe65201fb) & ~ 0x374678eb) > 0xe0b76fb6 ? 1 : 0);  /* 0x1005b8344 */
    uint64_t v14_834c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1020)) + ((v14_8334 - (0x7e192ea4 & ~ 0xe65201fb) | ~ (0x7e192ea4 | ~ 0xe65201fb) & ~ 0x374678eb) > 0xe0b76fb6 ? 1 : 0));  /* 0x1005b834c */
    goto *(v14_834c);  /* unresolved indirect jump */  /* 0x1005b8354 */
    uint64_t t_8358 = (uint64_t)_objc_alloc_init(0x400800000000021a, 0xed355d2b, *(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x1005b8358 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10bc) = 0x0;  /* 0x1005b8398 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1010)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b83a8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ec) = 0;  /* 0x1005b83b4 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x740)));  /* unresolved indirect jump */  /* 0x1005b83c4 */
    /* 0x1005b8400: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7dc) = ((0xfafd3fff | ~ 0xbf9cfb5d) & ~ (0xfafd3fff & ~ 0xbf9cfb5d) >> 0x3a > 0x8920dc9a ? 1 : 0);  /* 0x1005b8418 */
    uint64_t v9_8420 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x730)) + ((0xfafd3fff | ~ 0xbf9cfb5d) & ~ (0xfafd3fff & ~ 0xbf9cfb5d) >> 0x3a > 0x8920dc9a ? 1 : 0));  /* 0x1005b8420 */
    goto *(v9_8420);  /* unresolved indirect jump */  /* 0x1005b8428 */
    uint64_t v10_847c = (0xeee91e2e & ~ (0x765d21c2 | ~ 0xafb558fb + 0x17d5a0ea0)) | (0x765d21c2 | ~ 0xafb558fb + 0x17d5a0ea0) & ~ 0xeee91e2e ^ 0x8028a1;  /* 0x1005b847c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7bc) = ((v10_847c | ~ (0x765d21c2 | ~ 0xafb558fb + 0x17d5a0ea0) | ~ 0xfa6c748f) | 0x57374742 > 0x8f2a9cdc ? 1 : 0);  /* 0x1005b84ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x7ac) = 0x0;  /* 0x1005b84f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x700)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b8500 */
    uint64_t t_850c = sub_1001b04a0(0x8dd2940f, 0x91, *(uint64_t *)((sp - 0x1) + 0x1 + 0x8), a3, a4, a5);  /* 0x1005b850c */
    uint64_t t_8514 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_850c);  /* 0x1005b8514 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x79c) = ((0xa7a6c1b749ac52e2 & ~ 0xb53faf3a) - (0xb53faf3a & ~ 0xa7a6c1b749ac52e2) != 0xfc2b85e ? 1 : 0);  /* 0x1005b8584 */
    uint64_t v15_85dc = (0x1e17a38e & ~ 0x12c3eab9d) | (0x12c3eab9d & ~ 0x1e17a38e) ^ (0x1e17a38e & ~ 0xa8b3875e) | (0xa8b3875e & ~ 0x1e17a38e) | ~ (0x12c3eab9d | ~ 0xa8b3875e);  /* 0x1005b85dc */
    /* 0x1005b85e4: umull x15, w15, w13 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x78c) = ((v15_85dc >> 0x1) >> 0x3e < 0xb607f9b3 ? 1 : 0);  /* 0x1005b85f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6e0)) + ((v15_85dc >> 0x1) >> 0x3e < 0xb607f9b3 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b8604 */
    /* 0x1005b8624: umull x8, w8, w9 */
    uint64_t v8_864c = (0x32aca8da & ~ (0xbb445cbd / 0x9bbd6451) >> 0x3d | 0x3aa798f4) | (0xbb445cbd / 0x9bbd6451) >> 0x3d | 0x3aa798f4 & ~ 0x32aca8da;  /* 0x1005b864c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x76c) = ((v8_864c ^ 0x77942888) | ~ (0xbb445cbd / 0x9bbd6451) >> 0x3d | 0x3aa798f4 | ~ 0x4d398056 > 0xecce8099 ? 1 : 0);  /* 0x1005b867c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x75c) = 0x1;  /* 0x1005b8684 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x6b0)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b8694 */
L_1005b8698:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x73c) = 0x0;  /* 0x1005b8714 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x690)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b8728 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa9c) = ((0x72fc86c7 | ~ 0xf77fffff + 0xf77fffff) + 0x1 < 0xb23d1cde ? 1 : 0);  /* 0x1005b877c */
    uint64_t v14_87bc = (0x440c8c8f | ~ (0xf8c42e0b | ~ 0x1a3e9154)) + 0x9dc3ab60 + (0x75eac30e | ~ (0x440c8c8f | ~ (0xf8c42e0b | ~ 0x1a3e9154)) + 0x9dc3ab60);  /* 0x1005b87bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa8c) = (v14_87bc != 0xa538a9e7 ? 1 : 0);  /* 0x1005b87c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x9e0)) + (v14_87bc != 0xa538a9e7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b87d8 */
    /* 0x1005b8818: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xadc) = 0x1;  /* 0x1005b883c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xacc) = ((0x853f77dc & ~ 0xb893386a5466d97) | (0xb893386a5466d97 & ~ 0x853f77dc) > 0x906b990a ? 1 : 0);  /* 0x1005b88b0 */
    uint64_t v14_88b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xa20)) + ((0x853f77dc & ~ 0xb893386a5466d97) | (0xb893386a5466d97 & ~ 0x853f77dc) > 0x906b990a ? 1 : 0));  /* 0x1005b88b8 */
    goto *(v14_88b8);  /* unresolved indirect jump */  /* 0x1005b88c0 */
    _objc_release(0xb6e10882);  /* 0x1005b88c8 */
    _objc_release(0xb6e10882);  /* 0x1005b890c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x69c) = ((0xe2997fd5e14104e8 | ~ 0x8dd254a9) * 0x36e9618e > 0xa1c6edba ? 1 : 0);  /* 0x1005b8910 */
    uint64_t v8_8918 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x5f0)) + ((0xe2997fd5e14104e8 | ~ 0x8dd254a9) * 0x36e9618e > 0xa1c6edba ? 1 : 0));  /* 0x1005b8918 */
    goto *(v8_8918);  /* unresolved indirect jump */  /* 0x1005b8920 */
    _objc_release(0);  /* 0x1005b8928 */
    __Unwind_Resume(0x1e17a38e & ~ 0xa8b3875e, 0xa8b3875e & ~ 0x1e17a38e, *(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x1005b8930 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x70c) = 0x1;  /* 0x1005b8984 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x660)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b8994 */
    _objc_release(((0xe2997fd5e14104e8 | ~ 0x8dd254a9) * 0x36e9618e > 0xa1c6edba ? 1 : 0));  /* 0x1005b899c */
    _objc_release(((0xe2997fd5e14104e8 | ~ 0x8dd254a9) * 0x36e9618e > 0xa1c6edba ? 1 : 0));  /* 0x1005b89e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x17cc) = 0x1;  /* 0x1005b89e8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1720)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b89f8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x171c) = ((0xb7fa37ff & ~ 0x25e001ed) < 0x3a82074d ? 1 : 0);  /* 0x1005b8a60 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x170c) = ((0x19a5d921 | ~ 0x3bc95448) & ~ 0x19815000 + 0xd30c1da3 ^ 0x34def186 > 0x67795815 ? 1 : 0);  /* 0x1005b8ab0 */
    uint64_t v13_8ab8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1660)) + ((0x19a5d921 | ~ 0x3bc95448) & ~ 0x19815000 + 0xd30c1da3 ^ 0x34def186 > 0x67795815 ? 1 : 0));  /* 0x1005b8ab8 */
    goto *(v13_8ab8);  /* unresolved indirect jump */  /* 0x1005b8ac0 */
L_1005b8ac4:;
    /* 0x1005b8aec: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb8c) = 0x1;  /* 0x1005b8b10 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xae0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b8b20 */
    _objc_release(0x94505c29);  /* 0x1005b8b28 */
    /* 0x1005b8b5c: umull x8, w8, w9 */
    _objc_release(0x94505c29);  /* 0x1005b8b8c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9cc) = ((0xbdf41ecd & ~ 0xe05cc645) != 0x95e0b83b ? 1 : 0);  /* 0x1005b8b90 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x920)) + ((0xbdf41ecd & ~ 0xe05cc645) != 0x95e0b83b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b8ba0 */
    uint64_t v10_8bf0 = (0x7616835d80ad7f6a & ~ 0x8b81e014) << 0x1 - 0x7616835d0b2c9f7e & 0xe9970087 | ~ 0xf9491a5e * (0x7616835d80ad7f6a & ~ 0x8b81e014) << 0x1 - 0x7616835d0b2c9f7e & 0xe9970087 & ~ 0xf9491a5e;  /* 0x1005b8bf0 */
    uint64_t v8_8bfc = (0x7616835d80ad7f6a & ~ 0x8b81e014) << 0x1 - 0x7616835d0b2c9f7e & 0xe9970087 | 0xf9491a5e madd (0x7616835d80ad7f6a & ~ 0x8b81e014) << 0x1 - 0x7616835d0b2c9f7e & 0xe9970087 & 0xf9491a5e;  /* 0x1005b8bfc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9ac) = (v8_8bfc == 0xe0778b52 ? 1 : 0);  /* 0x1005b8c10 */
    /* 0x1005b8c58: umull x14, w14, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x99c) = ((0x87df7b9d & ~ 0xf935fa3d) & ~ (0xf935fa3d & ~ 0x87df7b9d) >> 0x3f + 0x7a608b3f & 0x72600a1b != 0xa1ea624 ? 1 : 0);  /* 0x1005b8c70 */
    uint64_t v14_8c78 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8f0)) + ((0x87df7b9d & ~ 0xf935fa3d) & ~ (0xf935fa3d & ~ 0x87df7b9d) >> 0x3f + 0x7a608b3f & 0x72600a1b != 0xa1ea624 ? 1 : 0));  /* 0x1005b8c78 */
    goto *(v14_8c78);  /* unresolved indirect jump */  /* 0x1005b8c80 */
    /* 0x1005b8ca0: umull x9, w9, w10 */
    uint64_t v9_8cc8 = ((0xa66ccbc8 / 0x172685a2) >> 0x3f * 0xfd29b5f2 + (0x1019ff000 | ~ (0xa66ccbc8 / 0x172685a2) >> 0x3f * 0xfd29b5f2) != 0x9f55855e ? 1 : 0);  /* 0x1005b8cc8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x10ac) = v9_8cc8;  /* 0x1005b8cd4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1000)) + v9_8cc8));  /* unresolved indirect jump */  /* 0x1005b8ce4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x107c) = 0x1;  /* 0x1005b8d40 */
    uint64_t v15_8d80 = ((0xdd8b1c0e & ~ (0xb6fd7ff2 & ~ 0x528ae585 + 0x42a89983)) | ~ (0xdd8b1c0e | ~ (0xb6fd7ff2 & ~ 0x528ae585 + 0x42a89983)) > 0x81cbe1fc ? 1 : 0);  /* 0x1005b8d80 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x106c) = v15_8d80;  /* 0x1005b8d84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xfc0)) + v15_8d80));  /* unresolved indirect jump */  /* 0x1005b8d94 */
    uint64_t t_8da0 = sub_1001b04a0(0x1f1c, 0x81, *(uint64_t *)((sp - 0x1) + 0x1 + 0x8), a3, a4, a5);  /* 0x1005b8da0 */
    uint64_t t_8da8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8da0);  /* 0x1005b8da8 */
    id r_8dc0 = [0x1e17a38e & ~ 0xa8b3875e localeWithLocaleIdentifier:t_8da8];  /* 0x1005b8dc0 */
    uint64_t t_8dc8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8dc0);  /* 0x1005b8dc8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x101c) = ((0x86612037 / 0x38fa8c82) - 0x4f7979d6 + 0x85634ea7 | 0xba483f17 > 0xa737e360 ? 1 : 0);  /* 0x1005b8e30 */
    /* 0x1005b8e64: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x100c) = ((0x0 & ~ 0xe4717be9) | ~ 0xe4717be9 >= 0x2d7974ed ? 1 : 0);  /* 0x1005b8e84 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf60)) + ((0x0 & ~ 0xe4717be9) | ~ 0xe4717be9 >= 0x2d7974ed ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b8e94 */
    id r_8ea0 = [0x5da8d888 setLocale:t_8dc8];  /* 0x1005b8ea0 */
    _objc_release(t_8dc8);  /* 0x1005b8ea8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfec) = 0x1;  /* 0x1005b8eb0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf40)) + 0x8));  /* unresolved indirect jump */  /* 0x1005b8ec0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x9dc) = 0;  /* 0x1005b8ed0 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x930)));  /* unresolved indirect jump */  /* 0x1005b8ee0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa1c) = ((0xf9fffaa7 & ~ 0x99ef7285) | 0x41c77cda madd (0xf9fffaa7 & ~ 0x99ef7285) & 0x41c77cda == 0xd26a266e ? 1 : 0);  /* 0x1005b8f40 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xa0c) = 0;  /* 0x1005b8f44 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x960)));  /* unresolved indirect jump */  /* 0x1005b8f54 */
    /* 0x1005b8fb0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x97c) = ((0xc4eab89b & ~ 0x779f1ae6 - 0xc4eab89b + 0x1aed4dfd6) + 0x1 >> 0x3e > 0x751d64da ? 1 : 0);  /* 0x1005b8fc8 */
    uint64_t v8_8fd0 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8d0)) + ((0xc4eab89b & ~ 0x779f1ae6 - 0xc4eab89b + 0x1aed4dfd6) + 0x1 >> 0x3e > 0x751d64da ? 1 : 0));  /* 0x1005b8fd0 */
    goto *(v8_8fd0);  /* unresolved indirect jump */  /* 0x1005b8fd8 */
    _objc_release(t_8da8);  /* 0x1005b8fe0 */
    uint64_t v8_902c = (0x94ec6a72 & ~ 0x21e9407cc9839cf) | (0x21e9407cc9839cf & ~ 0x94ec6a72) ^ (0x94ec6a72 & ~ 0xf04435b7) | (0xf04435b7 & ~ 0x94ec6a72);  /* 0x1005b902c */
    /* 0x1005b904c: umull x8, w8, w9 */
    _objc_release(t_8da8);  /* 0x1005b9068 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x96c) = ((v8_902c | ~ (0x21e9407cc9839cf | ~ 0xf04435b7)) | 0xadadccfa >> 0x3e < 0xd4fc98b0 ? 1 : 0);  /* 0x1005b906c */
    uint64_t v8_9074 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x8c0)) + ((v8_902c | ~ (0x21e9407cc9839cf | ~ 0xf04435b7)) | 0xadadccfa >> 0x3e < 0xd4fc98b0 ? 1 : 0));  /* 0x1005b9074 */
    goto *(v8_9074);  /* unresolved indirect jump */  /* 0x1005b907c */
    uint64_t v9_90c0 = (0x9f97d8f0 / 0x6aca9879) + (0x9f97d8f0 / 0x6aca9879) & 0x705101ff - 0x705101ff & 0xaea243ca + (0x9f97d8f0 / 0x6aca9879) + (0x9f97d8f0 / 0x6aca9879) & 0x705101ff - 0x705101ff | 0xaea243ca;  /* 0x1005b90c0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x185c) = ((v9_90c0 | 0xbc48290a) madd (v9_90c0 & 0xbc48290a) == 0xcc67f981 ? 1 : 0);  /* 0x1005b90f4 */
    uint64_t v13_9140 = ((0x3e14e146 / 0xf6c8d755) + 0xa7c17679 | 0x8bf41658 madd (0x3e14e146 / 0xf6c8d755) + 0xa7c17679 & 0x8bf41658 == 0xe7c5839b ? 1 : 0);  /* 0x1005b9140 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x184c) = v13_9140;  /* 0x1005b9144 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x17a0)) + v13_9140));  /* unresolved indirect jump */  /* 0x1005b9154 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6cc) = ((0x905fbf22a5de1e0f & ~ (0x905fbf2220d40804 & ~ 0x851e1e0b)) ^ 0x20406060 & 0x30e26361 < 0x972bde56 ? 1 : 0);  /* 0x1005b91bc */
    uint64_t v8_91c4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x620)) + ((0x905fbf22a5de1e0f & ~ (0x905fbf2220d40804 & ~ 0x851e1e0b)) ^ 0x20406060 & 0x30e26361 < 0x972bde56 ? 1 : 0));  /* 0x1005b91c4 */
    goto *(v8_91c4);  /* unresolved indirect jump */  /* 0x1005b91cc */
    _objc_release(0xb6e10882);  /* 0x1005b91d4 */
    _objc_release(0);  /* 0x1005b91dc */
    _objc_autoreleaseReturnValue(0);  /* 0x1005b91e4 */
    /* 0x1005b9210: umull x8, w8, w9 */
    _objc_release(0xb6e10882);  /* 0x1005b9238 */
    _objc_release(0);  /* 0x1005b9240 */
    _objc_autoreleaseReturnValue(0);  /* 0x1005b9248 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6bc) = 0x0;  /* 0x1005b924c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x610)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b925c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x177c) = 0x1;  /* 0x1005b929c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x16d0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b92ac */
    /* 0x1005b92cc: umull x8, w8, w9 */
    /* 0x1005b92ec: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x176c) = 0x1;  /* 0x1005b9304 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x16c0)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b9314 */
    uint64_t t_9324 = sub_1001b04a0(0xf0445655, 0x81, t_8dc8, a3, a4, a5);  /* 0x1005b9324 */
    uint64_t t_932c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9324);  /* 0x1005b932c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x20) = t_932c;  /* 0x1005b9330 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x174c) = 0;  /* 0x1005b934c */
    uint64_t v16_938c = 0xfd8d34d9 & ~ (0xd5e6184c & ~ 0x94d2a862) | (0x94d2a862 & ~ 0xd5e6184c) ^ (0xd5e6184c & ~ 0xb5f14537) | (0xb5f14537 & ~ 0xd5e6184c);  /* 0x1005b938c */
    uint64_t v17_9390 = (0xd5e6184c & ~ 0x94d2a862) | (0x94d2a862 & ~ 0xd5e6184c) ^ (0xd5e6184c & ~ 0xb5f14537) | (0xb5f14537 & ~ 0xd5e6184c) & ~ 0xfd8d34d9;  /* 0x1005b9390 */
    uint64_t v17_9398 = (0xd5e6184c & ~ 0x94d2a862) | (0x94d2a862 & ~ 0xd5e6184c) ^ (0xd5e6184c & ~ 0xb5f14537) | (0xb5f14537 & ~ 0xd5e6184c) & 0xfd8d34d9;  /* 0x1005b9398 */
    uint64_t v15_939c = (0xd5e6184c & ~ 0x94d2a862) | (0x94d2a862 & ~ 0xd5e6184c) ^ (0xd5e6184c & ~ 0xb5f14537) | (0xb5f14537 & ~ 0xd5e6184c) | 0xfd8d34d9;  /* 0x1005b939c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x173c) = ((v15_939c madd v17_9398) | 0xa01e9afe madd (v15_939c madd v17_9398) & 0xa01e9afe ^ 0x38e5305 > 0xeb2a8eda ? 1 : 0);  /* 0x1005b93cc */
    uint64_t v15_93d4 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1690)) + ((v15_939c madd v17_9398) | 0xa01e9afe madd (v15_939c madd v17_9398) & 0xa01e9afe ^ 0x38e5305 > 0xeb2a8eda ? 1 : 0));  /* 0x1005b93d4 */
    goto *(v15_93d4);  /* unresolved indirect jump */  /* 0x1005b93dc */
    /* 0x1005b9410: umull x9, w9, w10 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd5c) = ((0xb8fd1fa1 | ~ 0x79d73a9e) >> 0x3e | 0xdfa7fffe < 0x77b202f7 ? 1 : 0);  /* 0x1005b9440 */
    /* 0x1005b9470: umull x14, w14, w11 */
    uint64_t v14_9484 = (0xf8ff5337 / 0x37912617) >> 0x38 | 0x4276ad29 & 0xb357be42 + (0xf8ff5337 / 0x37912617) >> 0x38 | 0x4276ad29 | 0xb357be42;  /* 0x1005b9484 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xd4c) = (v14_9484 == 0x184384fd ? 1 : 0);  /* 0x1005b9490 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xca0)) + (v14_9484 == 0x184384fd ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b94a0 */
    uint64_t t_94b0 = sub_1001b04a0(0x90aea582, 0x91, t_8dc8, a3, a4, a5);  /* 0x1005b94b0 */
    uint64_t t_94b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_94b0);  /* 0x1005b94b8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf9c) = 0x1;  /* 0x1005b950c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf8c) = ((0x193984fb / 0x58deb7f3) & 0x503a899f | 0x880210 & 0x1afd631 < 0x5962cd34 ? 1 : 0);  /* 0x1005b9550 */
    uint64_t v14_9558 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xee0)) + ((0x193984fb / 0x58deb7f3) & 0x503a899f | 0x880210 & 0x1afd631 < 0x5962cd34 ? 1 : 0));  /* 0x1005b9558 */
    goto *(v14_9558);  /* unresolved indirect jump */  /* 0x1005b9560 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf5c) = 0x0;  /* 0x1005b95b8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf4c) = ((0xb1858349 & ~ 0x8312ca56) + 0x5935daf + (0x8312ca56 & ~ 0xb1858349) > 0x5ca93d57 ? 1 : 0);  /* 0x1005b9604 */
    uint64_t v14_960c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xea0)) + ((0xb1858349 & ~ 0x8312ca56) + 0x5935daf + (0x8312ca56 & ~ 0xb1858349) > 0x5ca93d57 ? 1 : 0));  /* 0x1005b960c */
    goto *(v14_960c);  /* unresolved indirect jump */  /* 0x1005b9614 */
    [0x94ec6a72 setDateFormat:t_94b8];  /* 0x1005b9620 */
    /* 0x1005b967c: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf3c) = 0x1;  /* 0x1005b96a0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe90)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b96b0 */
    uint64_t v8_9734 = ((0x718a8cbde9313d57 | ~ 0xb3b2301b) + 0x2e30b27b - (0x2e30b27b & ~ (0x718a8cbde9313d57 | ~ 0xb3b2301b)) < 0x11da1d6f ? 1 : 0);  /* 0x1005b9734 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x93c) = v8_9734;  /* 0x1005b9738 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x890)) + v8_9734));  /* unresolved indirect jump */  /* 0x1005b9748 */
    _objc_release(t_94b8);  /* 0x1005b9750 */
    _objc_release(t_94b8);  /* 0x1005b97ac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x92c) = ((0x2eb465f4f1733 | ~ 0x50f7ac92) | 0x64d897e0 & ~ 0x5dbb95ae < 0xb045782b ? 1 : 0);  /* 0x1005b97b0 */
    uint64_t v8_97b8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x880)) + ((0x2eb465f4f1733 | ~ 0x50f7ac92) | 0x64d897e0 & ~ 0x5dbb95ae < 0xb045782b ? 1 : 0));  /* 0x1005b97b8 */
    goto *(v8_97b8);  /* unresolved indirect jump */  /* 0x1005b97c0 */
    uint64_t v9_97fc = (0xf01fd446 & ~ 0x981f9c74) << 0x1 - 0x68004832 + 0xade4380d - (0xf01fd446 & ~ 0x981f9c74) << 0x1 - 0x68004832 & 0xade4380d;  /* 0x1005b97fc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x90c) = ((v9_97fc ^ 0x5b31c0da) * 0x83ef0aa2 == 0x2bf28f8a ? 1 : 0);  /* 0x1005b9828 */
    /* 0x1005b9868: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x8fc) = ((0xfbffbfef & ~ 0xcf34a309) - (0xcf34a309 & ~ 0xfbffbfef) + 0xed087391 >> 0x3d == 0xd20de4e ? 1 : 0);  /* 0x1005b9878 */
    uint64_t v14_9880 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x850)) + ((0xfbffbfef & ~ 0xcf34a309) - (0xcf34a309 & ~ 0xfbffbfef) + 0xed087391 >> 0x3d == 0xd20de4e ? 1 : 0));  /* 0x1005b9880 */
    goto *(v14_9880);  /* unresolved indirect jump */  /* 0x1005b9888 */
    _objc_release(0x649060e3);  /* 0x1005b9890 */
    _objc_release(0x649060e3);  /* 0x1005b98c0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6fc) = ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0);  /* 0x1005b98c4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x650)) + ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b98d4 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x18));  /* 0x1005b98dc */
    goto L_1005ba2c8;  /* 0x1005b98e0 */
L_1005b98e4:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1a8c) = ((0x2b78ce76 | ~ 0xefafffee + 0xefafffee) madd 0x4244407b == 0x9ea720dc ? 1 : 0);  /* 0x1005b993c */
    /* 0x1005b997c: umull x14, w14, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1a7c) = ((0x22ac78f9 & ~ 0xeaff751f - 0xeaff86df + 0x1312266c) >> 0x3e ^ 0x98541bd7 > 0xdc299e9d ? 1 : 0);  /* 0x1005b9990 */
    uint64_t v14_9998 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x19d0)) + ((0x22ac78f9 & ~ 0xeaff751f - 0xeaff86df + 0x1312266c) >> 0x3e ^ 0x98541bd7 > 0xdc299e9d ? 1 : 0));  /* 0x1005b9998 */
    goto *(v14_9998);  /* unresolved indirect jump */  /* 0x1005b99a0 */
    id r_99b0 = objc_msgSend(0, 0x90ae89bd);  /* 0x1005b99b0 */
    uint64_t t_99b8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_99b0);  /* 0x1005b99b8 */
    uint64_t v8_9a2c = (0xa29f9918 & ~ (0xb4e076e7f0efbdfa | ~ 0x18205795) & 0x5d170980 | (0xb4e076e7f0efbdfa | ~ 0x18205795) & ~ 0x5d170980) | (0xb4e076e7f0efbdfa | ~ 0x18205795) & 0x5d170980 | (0xb4e076e7f0efbdfa | ~ 0x18205795) & ~ 0x5d170980 & ~ 0xa29f9918;  /* 0x1005b9a2c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1a6c) = (v8_9a2c != 0x329c22be ? 1 : 0);  /* 0x1005b9a40 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x19c0)) + (v8_9a2c != 0x329c22be ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b9a50 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x17dc) = 0x1;  /* 0x1005b9ab8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1730)) + 0x1));  /* unresolved indirect jump */  /* 0x1005b9ac8 */
    _objc_release(t_94b8);  /* 0x1005b9ad0 */
    _objc_release(t_94b8);  /* 0x1005b9b14 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfdc) = ((0x9110000 | ~ (0x8075fdc4 & ~ 0x15993b06)) & 0x93d0480 != 0xa004d4ad ? 1 : 0);  /* 0x1005b9b18 */
    uint64_t v8_9b20 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf30)) + ((0x9110000 | ~ (0x8075fdc4 & ~ 0x15993b06)) & 0x93d0480 != 0xa004d4ad ? 1 : 0));  /* 0x1005b9b20 */
    goto *(v8_9b20);  /* unresolved indirect jump */  /* 0x1005b9b28 */
    /* 0x1005b9b7c: umull x10, w10, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfbc) = 0x0;  /* 0x1005b9ba0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf10)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b9bb0 */
    /* 0x1005b9bf0: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf0c) = ((0xbde3bd7f | ~ 0x428a714b) + 0xaad2ef12 | 0xbb504b8d >> 0x3b < 0x30b9cad3 ? 1 : 0);  /* 0x1005b9c08 */
    uint64_t v8_9c10 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe60)) + ((0xbde3bd7f | ~ 0x428a714b) + 0xaad2ef12 | 0xbb504b8d >> 0x3b < 0x30b9cad3 ? 1 : 0));  /* 0x1005b9c10 */
    goto *(v8_9c10);  /* unresolved indirect jump */  /* 0x1005b9c18 */
    /* 0x1005b9c40: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xefc) = 0x0;  /* 0x1005b9c58 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe50)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b9c68 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xedc) = 0x0;  /* 0x1005b9cd4 */
    uint64_t v15_9d1c = ((0xaaf5194b / 0xd575f034) + (0x7efd6bb5 | ~ (0xaaf5194b / 0xd575f034)) + 0x1 ^ 0xc46602c7 + 0x50fe219a < 0xb7cbdc6 ? 1 : 0);  /* 0x1005b9d1c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xecc) = v15_9d1c;  /* 0x1005b9d20 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe20)) + v15_9d1c));  /* unresolved indirect jump */  /* 0x1005b9d30 */
    uint64_t v11_9d94 = (0x1f13f5b5 & ~ 0x2572badc) << 0x1 - 0x3a614f69 ^ 0x9a8db397 + 0x2d161cb9 - (0x1f13f5b5 & ~ 0x2572badc) << 0x1 - 0x3a614f69 ^ 0x9a8db397 & 0x2d161cb9;  /* 0x1005b9d94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x18bc) = (v11_9d94 != 0xc8f6a5ba ? 1 : 0);  /* 0x1005b9da8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1810)) + (v11_9d94 != 0xc8f6a5ba ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b9db8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x18ac) = ((0x44348ae521a4982c | ~ 0x2bb10a6d) & ~ 0x21a0082c - 0xffda30ff + 0x131d422c3 > 0xd222bf78 ? 1 : 0);  /* 0x1005b9e0c */
    uint64_t v11_9e14 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1800)) + ((0x44348ae521a4982c | ~ 0x2bb10a6d) & ~ 0x21a0082c - 0xffda30ff + 0x131d422c3 > 0xd222bf78 ? 1 : 0));  /* 0x1005b9e14 */
    goto *(v11_9e14);  /* unresolved indirect jump */  /* 0x1005b9e1c */
    uint64_t t_9e2c = sub_1001b04a0(((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0) + 0x3f66, 0x91, 0x649060e3, a3, a4, a5);  /* 0x1005b9e2c */
    uint64_t t_9e34 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9e2c);  /* 0x1005b9e34 */
    uint64_t v9_9e94 = (0xd792db56 / 0xdd42da9f) | 0x23666a01 madd (0xd792db56 / 0xdd42da9f) & 0x23666a01 * 0x69f332b6 & ~ 0x1b54c987 - (0x1b54c987 & ~ (0xd792db56 / 0xdd42da9f) | 0x23666a01 madd (0xd792db56 / 0xdd42da9f) & 0x23666a01 * 0x69f332b6);  /* 0x1005b9e94 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x188c) = (v9_9e94 < 0xd4b303ca ? 1 : 0);  /* 0x1005b9eac */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x187c) = ((0xf8f6dfbf & ~ 0xd8961585) < 0xc4b1d526 ? 1 : 0);  /* 0x1005b9ef4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x17d0)) + ((0xf8f6dfbf & ~ 0xd8961585) < 0xc4b1d526 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005b9f04 */
L_1005b9f08:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1a1c) = ((0xffffffff80369fb0 | ~ 0x241eec67) + 0x13ac14c6 ^ 0xc0e9ec96 < 0x5ace48f9 ? 1 : 0);  /* 0x1005b9f64 */
    /* 0x1005b9f8c: umull x14, w13, w11 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1a0c) = 0x0;  /* 0x1005b9fc0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1960)) + 0x0));  /* unresolved indirect jump */  /* 0x1005b9fd0 */
    id r_9fd8 = objc_msgSend(0xd46696f, 0x91);  /* 0x1005b9fd8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x19fc) = 0x1;  /* 0x1005b9ff0 */
    /* 0x1005ba01c: umull x14, w14, w12 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x19ec) = ((0xdc745fcc / 0x1f57f30c) - 0x17641b7f >> 0x3d + 0x2587be02 > 0xef660f46 ? 1 : 0);  /* 0x1005ba030 */
    uint64_t v14_a038 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1940)) + ((0xdc745fcc / 0x1f57f30c) - 0x17641b7f >> 0x3d + 0x2587be02 > 0xef660f46 ? 1 : 0));  /* 0x1005ba038 */
    goto *(v14_a038);  /* unresolved indirect jump */  /* 0x1005ba040 */
    _objc_release(t_94b8);  /* 0x1005ba048 */
    _objc_release(t_94b8);  /* 0x1005ba084 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xf2c) = ((0x796657c9 | ~ 0x4867e39d) + ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0) - 0x50f7ac92 != 0x3117ab13 ? 1 : 0);  /* 0x1005ba090 */
    uint64_t v8_a098 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xe80)) + ((0x796657c9 | ~ 0x4867e39d) + ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0) - 0x50f7ac92 != 0x3117ab13 ? 1 : 0));  /* 0x1005ba098 */
    goto *(v8_a098);  /* unresolved indirect jump */  /* 0x1005ba0a0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x18ec) = ((0x390fea0ff6fcd7f6 & ~ 0x390fea0f669b18fa) | 0x6089499d < 0x6fc38ae ? 1 : 0);  /* 0x1005ba120 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x18dc) = 0x0;  /* 0x1005ba17c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1830)) + 0x0));  /* unresolved indirect jump */  /* 0x1005ba18c */
    /* 0x1005ba190: fmov d1, #1.00000000 */
    /* 0x1005ba194: fcmp d0, d1 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x18cc) = 0x1;  /* 0x1005ba19c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1820)) + 0x1));  /* unresolved indirect jump */  /* 0x1005ba1ac */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x1005ba1b4 */
    uint64_t v8_a1fc = (0x2020085e | t_94b8) madd (0x2020085e & t_94b8) + 0x67269a14 | ~ ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0) & (0x2020085e | t_94b8) madd (0x2020085e & t_94b8) + 0x67269a14 | ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0);  /* 0x1005ba1fc */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x1005ba214 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x80c) = (v8_a1fc == 0x7511704c ? 1 : 0);  /* 0x1005ba218 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x760)) + (v8_a1fc == 0x7511704c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005ba228 */
    _objc_release(0x649060e3);  /* 0x1005ba230 */
    _objc_release(0x649060e3);  /* 0x1005ba28c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1a5c) = ((0x6af26cca | t_9e34) madd (0x6af26cca & t_9e34) ^ 0xd4362d51 + 0x8cf9f7c2 > 0x47eee245 ? 1 : 0);  /* 0x1005ba290 */
    uint64_t v8_a298 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x19b0)) + ((0x6af26cca | t_9e34) madd (0x6af26cca & t_9e34) ^ 0xd4362d51 + 0x8cf9f7c2 > 0x47eee245 ? 1 : 0));  /* 0x1005ba298 */
    goto *(v8_a298);  /* unresolved indirect jump */  /* 0x1005ba2a0 */
    [0x4008000000000213 class:t_9e34];  /* 0x1005ba2b4 */
    goto L_1005b9f08;  /* 0x1005ba2c0 */
L_1005ba2c4:;
L_1005ba2c8:;
    /* 0x1005ba2ec: umull x8, w8, w9 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x6ac) = ((0x5adf4b1b / 0xa9080fb7) >> 0x3d & 0xfffffffe + (0x5adf4b1b / 0xa9080fb7) >> 0x3d | 0x7492abfe == 0xc50cde8f ? 1 : 0);  /* 0x1005ba318 */
    uint64_t v8_a320 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x600)) + ((0x5adf4b1b / 0xa9080fb7) >> 0x3d & 0xfffffffe + (0x5adf4b1b / 0xa9080fb7) >> 0x3d | 0x7492abfe == 0xc50cde8f ? 1 : 0));  /* 0x1005ba320 */
    goto *(v8_a320);  /* unresolved indirect jump */  /* 0x1005ba328 */
L_1005ba32c:;
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb5c) = 0x0;  /* 0x1005ba3ac */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xab0)) + 0x0));  /* unresolved indirect jump */  /* 0x1005ba3bc */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x158c) = ((0x1215e54c & ~ 0xfee371e2) | (0xfee371e2 & ~ 0x1215e54c) madd 0xaa79c282 > 0x7dd6bb5c ? 1 : 0);  /* 0x1005ba410 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x157c) = 0;  /* 0x1005ba414 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x14d0)));  /* unresolved indirect jump */  /* 0x1005ba424 */
    uint64_t v10_a474 = ((0xbeffa2e8d324fb1 | (0x7dd6bb5c | (*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0x14d0))))) * 0xdd0e4cc2 < 0x49a25a01 ? 1 : 0);  /* 0x1005ba474 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xfac) = v10_a474;  /* 0x1005ba478 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xf00)) + v10_a474));  /* unresolved indirect jump */  /* 0x1005ba488 */
L_1005ba48c:;
    /* 0x1005ba4c0: umull x8, w8, w9 */
    uint64_t v8_a4e4 = (0x241f9981 & ~ (0x4929b8b7 | ~ 0x40b76140 + 0x40b76140) + 0x1 >> 0x39 + 0x840080a9) | (0x4929b8b7 | ~ 0x40b76140 + 0x40b76140) + 0x1 >> 0x39 + 0x840080a9 & ~ 0x241f9981;  /* 0x1005ba4e4 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbbc) = (v8_a4e4 != 0x6ed4c9b7 ? 1 : 0);  /* 0x1005ba4f8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb10)) + (v8_a4e4 != 0x6ed4c9b7 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005ba508 */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x1005ba510 */
    uint64_t v8_a54c = (0x6238e68e | ~ 0x73f7b5d7) & ~ 0xb6bcbdef - (0x6238e68e | ~ 0x73f7b5d7) & 0xb6bcbdef & 0x78a12b2a + (0xd5126772 | ~ (0x6238e68e | ~ 0x73f7b5d7) & ~ 0xb6bcbdef - (0x6238e68e | ~ 0x73f7b5d7) & 0xb6bcbdef & 0x78a12b2a);  /* 0x1005ba54c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x8));  /* 0x1005ba564 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbac) = (v8_a54c == 0x19dab122 ? 1 : 0);  /* 0x1005ba568 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00)) + (v8_a54c == 0x19dab122 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005ba578 */
    /* 0x1005ba5a4: umull x11, w11, w12 */
    uint64_t v11_a5bc = (0x19dab122 & ~ (0x51fb2a7f & ~ 0x63dd7b13) << 0x1 - 0x3226516c >> 0x3f) | (0x51fb2a7f & ~ 0x63dd7b13) << 0x1 - 0x3226516c >> 0x3f & ~ 0x19dab122;  /* 0x1005ba5bc */
    uint64_t v12_a5c0 = (0x19dab122 & ~ (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00)) + (v8_a54c == 0x19dab122 ? 1 : 0)))) | (*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb00)) + (v8_a54c == 0x19dab122 ? 1 : 0))) & ~ 0x19dab122;  /* 0x1005ba5c0 */
    /* 0x1005ba5c4: eon w11, w11, w12 */
    uint64_t v11_a5d8 = ((v11_a5bc & ~ (0x241f9981 & ~ (0x4929b8b7 | ~ 0x40b76140 + 0x40b76140) + 0x1 >> 0x39 + 0x840080a9)) != 0xb36a4121 ? 1 : 0);  /* 0x1005ba5d8 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x190c) = v11_a5d8;  /* 0x1005ba5dc */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1860)) + v11_a5d8));  /* unresolved indirect jump */  /* 0x1005ba5ec */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x1005ba5f4 */
    uint64_t v8_a62c = (0xd5126772 & ~ 0x5d69c530) | (0x5d69c530 & ~ 0xd5126772) ^ (0xd5126772 & ~ 0xf394500f) | (0xf394500f & ~ 0xd5126772) | ~ (0x5d69c530 | ~ 0xf394500f);  /* 0x1005ba62c */
    _objc_release(*(uint64_t *)((sp - 0x1) + 0x1 + 0x20));  /* 0x1005ba660 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb4c) = ((v8_a62c | 0xdb6f35df) - 0x395b2570 - 0xb6bcbdef + (v8_a54c == 0x19dab122 ? 1 : 0) + 0xb6bcbdef > 0xb78a089c ? 1 : 0);  /* 0x1005ba664 */
    uint64_t v8_a66c = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xaa0)) + ((v8_a62c | 0xdb6f35df) - 0x395b2570 - 0xb6bcbdef + (v8_a54c == 0x19dab122 ? 1 : 0) + 0xb6bcbdef > 0xb78a089c ? 1 : 0));  /* 0x1005ba66c */
    goto *(v8_a66c);  /* unresolved indirect jump */  /* 0x1005ba674 */
    _objc_release(((0x796657c9 | ~ 0x4867e39d) + ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0) - 0x50f7ac92 != 0x3117ab13 ? 1 : 0));  /* 0x1005ba67c */
    /* 0x1005ba6b0: umull x9, w8, w9 */
    uint64_t v9_a6cc = (0xffb8efab & ~ 0xdc30afab) & ~ 0xd5126772 - 0x0 + 0x0 >> 0x1c & ~ 0xb6bcbdef * (0xb6bcbdef & ~ (0xffb8efab & ~ 0xdc30afab) & ~ 0xd5126772 - 0x0 + 0x0);  /* 0x1005ba6cc */
    uint64_t v8_a6d8 = (0xb6bcbdef | (0xffb8efab & ~ 0xdc30afab) & ~ 0xd5126772 - 0x0 + 0x0) madd (0xb6bcbdef & (0xffb8efab & ~ 0xdc30afab) & ~ 0xd5126772 - 0x0 + 0x0);  /* 0x1005ba6d8 */
    _objc_release(((0x796657c9 | ~ 0x4867e39d) + ((0x1443b63d9 & t_94b8) == 0x2ef0c2d5 ? 1 : 0) - 0x50f7ac92 != 0x3117ab13 ? 1 : 0));  /* 0x1005ba6f0 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xbec) = (v8_a6d8 == 0x390f2eed ? 1 : 0);  /* 0x1005ba6f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0xb40)) + (v8_a6d8 == 0x390f2eed ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1005ba704 */
    _objc_release(0x395b2570);  /* 0x1005ba70c */
    _objc_release(0x395b2570);  /* 0x1005ba714 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0xb7c) = 0;  /* 0x1005ba718 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp - 0x1) + 0xb0 + 0xad0)));  /* unresolved indirect jump */  /* 0x1005ba728 */
    _objc_retain((v8_a6d8 == 0x390f2eed ? 1 : 0));  /* 0x1005ba730 */
    _objc_retain((v8_a6d8 == 0x390f2eed ? 1 : 0));  /* 0x1005ba778 */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x15ac) = 0x1;  /* 0x1005ba77c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1500)) + 0x1));  /* unresolved indirect jump */  /* 0x1005ba78c */
    *(uint64_t *)((sp - 0x1) + 0x1 + 0x1aac) = ((0xf6bd6efa & ~ 0x66b46a52) madd 0x12147855 < 0x4bfa0269 ? 1 : 0);  /* 0x1005ba7d0 */
    uint64_t v8_a7d8 = *(uint64_t *)((*(uint64_t *)((sp - 0x1) + 0xb0 + 0x1a00)) + ((0xf6bd6efa & ~ 0x66b46a52) madd 0x12147855 < 0x4bfa0269 ? 1 : 0));  /* 0x1005ba7d8 */
    goto *(v8_a7d8);  /* unresolved indirect jump */  /* 0x1005ba7e0 */
}

// ---- 0x1005ba7e4..0x1005bfd14 (5452 insns) ----
uint64_t sub_1005ba7e4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x9c0];
    uint64_t r_bacc;
    uint64_t r_bae4;
    uint64_t r_bccc;
    uint64_t r_bda0;
    uint64_t r_c14c;
    uint64_t r_cac8;
    uint64_t r_cc7c;
    uint64_t r_cd90;
    uint64_t r_d7bc;
    uint64_t r_dbd4;
    uint64_t r_e724;
    uint64_t r_e9c8;
    uint64_t r_f208;
    uint64_t t_b9d4;
    uint64_t t_beec;
    uint64_t t_bef4;
    uint64_t t_c154;
    uint64_t t_c62c;
    uint64_t t_c840;
    uint64_t t_c848;
    uint64_t t_cad0;
    uint64_t t_d7c4;
    uint64_t t_e63c;
    uint64_t t_e72c;
    uint64_t t_e9d0;
    uint64_t t_f210;
    uint64_t t_f844;
    uint64_t t_f8ac;
    uint64_t v0_c80c;
    uint64_t v10_be14;
    uint64_t v10_c1b4;
    uint64_t v10_c4a4;
    uint64_t v10_cf84;
    uint64_t v10_db98;
    uint64_t v10_dd98;
    uint64_t v10_ddb8;
    uint64_t v10_df28;
    uint64_t v10_df68;
    uint64_t v10_e8c0;
    uint64_t v10_edd8;
    uint64_t v11_b890;
    uint64_t v11_cbb8;
    uint64_t v11_db8c;
    uint64_t v11_e954;
    uint64_t v11_eb68;
    uint64_t v11_f3ac;
    uint64_t v11_f92c;
    uint64_t v11_fbf8;
    uint64_t v12_c68c;
    uint64_t v12_c704;
    uint64_t v12_ce14;
    uint64_t v12_ce60;
    uint64_t v12_ce70;
    uint64_t v12_df1c;
    uint64_t v12_e068;
    uint64_t v12_fb18;
    uint64_t v12_fbec;
    uint64_t v13_c2c0;
    uint64_t v13_c610;
    uint64_t v14_ba9c;
    uint64_t v14_be58;
    uint64_t v14_c518;
    uint64_t v14_c914;
    uint64_t v14_cc54;
    uint64_t v14_dfa8;
    uint64_t v14_e05c;
    uint64_t v14_e7e4;
    uint64_t v14_e9b4;
    uint64_t v14_ebd4;
    uint64_t v14_ebe0;
    uint64_t v14_ed68;
    uint64_t v14_f2ec;
    uint64_t v14_f410;
    uint64_t v14_f5c8;
    uint64_t v15_ba90;
    uint64_t v15_bd74;
    uint64_t v15_c418;
    uint64_t v15_c50c;
    uint64_t v15_d200;
    uint64_t v15_d218;
    uint64_t v15_e188;
    uint64_t v15_ed54;
    uint64_t v15_f1e4;
    uint64_t v15_f2e0;
    uint64_t v16_ed58;
    uint64_t v16_ed64;
    uint64_t v17_c818;
    uint64_t v8_c074;
    uint64_t v8_d138;
    uint64_t v8_d2b0;
    uint64_t v8_d57c;
    uint64_t v8_d5b8;
    uint64_t v8_d720;
    uint64_t v8_d8b8;
    uint64_t v8_d9b8;
    uint64_t v8_da18;
    uint64_t v8_dac4;
    uint64_t v8_dc34;
    uint64_t v8_dea4;
    uint64_t v8_e268;
    uint64_t v8_e2fc;
    uint64_t v8_ea30;
    uint64_t v8_ef24;
    uint64_t v8_f630;
    uint64_t v8_f800;
    uint64_t v8_f88c;
    uint64_t v8_fb78;
    uint64_t v8_fb98;
    uint64_t v8_fc68;
    uint64_t v8_fc90;
    uint64_t v9_bb5c;
    uint64_t v9_c57c;
    uint64_t v9_ccf8;
    uint64_t v9_d330;
    uint64_t v9_d574;
    uint64_t v9_d8ac;
    uint64_t v9_d9a8;
    uint64_t v9_e25c;
    uint64_t v9_e45c;
    uint64_t v9_f0e8;
    uint64_t v9_f3b8;
    uint64_t v9_f62c;
    uint64_t v9_f7f4;
    uint64_t v9_f880;
    uint64_t v9_fb94;
L_1005ba7e4:;
    *(uint64_t *)(frame + 0xe7ffffa0) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x1005ba820 */
    *(uint64_t *)(frame + 0xe8000f98) = 0x101bcc148;  /* 0x1005ba830 */
    /* 0x1005ba87c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe7ffff94) = 0x0;  /* 0x1005ba8a0 */
    *(uint64_t *)(frame + 0xe8000f88) = 0x101bcc158;  /* 0x1005ba8b0 */
    *(uint64_t *)(frame + 0xe8000f78) = 0x101a2a2e0;  /* 0x1005ba8bc */
    *(uint64_t *)(frame + 0xe7ffff74) = 0x12e46;  /* 0x1005ba8cc */
    *(uint64_t *)(frame + 0xe8000f68) = 0x101bcc168;  /* 0x1005ba8d8 */
    *(uint64_t *)(frame + 0xe8000f58) = 0x101bcc178;  /* 0x1005ba8e4 */
    *(uint64_t *)(frame + 0xe8000f48) = 0x101a2a2e0;  /* 0x1005ba8e8 */
    *(uint64_t *)(frame + 0xe7ffff44) = 0x12e49;  /* 0x1005ba8f0 */
    *(uint64_t *)(frame + 0xe8000f38) = 0x101bcc188;  /* 0x1005ba8fc */
    *(uint64_t *)(frame + 0xe8000f28) = 0x101bcc198;  /* 0x1005ba908 */
    *(uint64_t *)(frame + 0xe8000f18) = 0x101a2a2e0;  /* 0x1005ba90c */
    *(uint64_t *)(frame + 0xe7ffff14) = 0x12e4d;  /* 0x1005ba914 */
    *(uint64_t *)(frame + 0xe8000f08) = 0x101bcc1a8;  /* 0x1005ba920 */
    *(uint64_t *)(frame + 0xe8000ef8) = 0x101bcc1b8;  /* 0x1005ba92c */
    *(uint64_t *)(frame + 0xe8000ee8) = 0x101bcc1c8;  /* 0x1005ba938 */
    *(uint64_t *)(frame + 0xe8000ed8) = 0x101bcc1d8;  /* 0x1005ba944 */
    *(uint64_t *)(frame + 0xe8000ec8) = 0x101bcc1e8;  /* 0x1005ba950 */
    *(uint64_t *)(frame + 0xe8000eb8) = 0x101a2a2e0;  /* 0x1005ba954 */
    *(uint64_t *)(frame + 0xe8000eb4) = 0x12e54;  /* 0x1005ba95c */
    *(uint64_t *)(frame + 0xe8000ea8) = 0x101a2a2e0;  /* 0x1005ba960 */
    *(uint64_t *)(frame + 0xe8000ea4) = 0x12f5e;  /* 0x1005ba968 */
    *(uint64_t *)(frame + 0xe8000e98) = 0x101a2a2e0;  /* 0x1005ba96c */
    *(uint64_t *)(frame + 0xe8000e94) = 0x12e56;  /* 0x1005ba974 */
    *(uint64_t *)(frame + 0xe8000e88) = 0x101bcc1f8;  /* 0x1005ba980 */
    *(uint64_t *)(frame + 0xe8000e78) = 0x101bcc208;  /* 0x1005ba98c */
    *(uint64_t *)(frame + 0xe8000e68) = 0x101a2a2e0;  /* 0x1005ba990 */
    *(uint64_t *)(frame + 0xe8000e64) = 0x12f61;  /* 0x1005ba998 */
    *(uint64_t *)(frame + 0xe8000e58) = 0x101a2a2e0;  /* 0x1005ba99c */
    *(uint64_t *)(frame + 0xe8000e54) = 0x12e5a;  /* 0x1005ba9a4 */
    *(uint64_t *)(frame + 0xe8000e48) = 0x101bcc218;  /* 0x1005ba9b0 */
    *(uint64_t *)(frame + 0xe8000e38) = 0x101bcc228;  /* 0x1005ba9bc */
    *(uint64_t *)(frame + 0xe8000e28) = 0x101bcc238;  /* 0x1005ba9c8 */
    *(uint64_t *)(frame + 0xe8000e18) = 0x101bcc248;  /* 0x1005ba9d4 */
    *(uint64_t *)(frame + 0xe8000e08) = 0x101bcc258;  /* 0x1005ba9e0 */
    *(uint64_t *)(frame + 0xe8000df8) = 0x101bcc268;  /* 0x1005ba9ec */
    *(uint64_t *)(frame + 0xe8000de8) = 0x101bcc278;  /* 0x1005ba9f8 */
    *(uint64_t *)(frame + 0xe8000dd8) = 0x101a2a2e0;  /* 0x1005ba9fc */
    *(uint64_t *)(frame + 0xe8000dd4) = 0x12e64;  /* 0x1005baa04 */
    *(uint64_t *)(frame + 0xe8000dc8) = 0x101a2a2e0;  /* 0x1005baa08 */
    *(uint64_t *)(frame + 0xe8000dc4) = 0x12e66;  /* 0x1005baa10 */
    *(uint64_t *)(frame + 0xe8000db8) = 0x101a2a2e0;  /* 0x1005baa14 */
    *(uint64_t *)(frame + 0xe8000db4) = 0x12e67;  /* 0x1005baa1c */
    *(uint64_t *)(frame + 0xe8000da8) = 0x101a2a2e0;  /* 0x1005baa20 */
    *(uint64_t *)(frame + 0xe8000da4) = 0x12e69;  /* 0x1005baa28 */
    *(uint64_t *)(frame + 0xe8000d98) = 0x101bcc288;  /* 0x1005baa34 */
    *(uint64_t *)(frame + 0xe8000d88) = 0x101bcc298;  /* 0x1005baa40 */
    *(uint64_t *)(frame + 0xe8000d78) = 0x101a2a2e0;  /* 0x1005baa44 */
    *(uint64_t *)(frame + 0xe8000d74) = 0x12f61;  /* 0x1005baa48 */
    *(uint64_t *)(frame + 0xe8000d68) = 0x101bcc2a8;  /* 0x1005baa54 */
    *(uint64_t *)(frame + 0xe8000d58) = 0x101bcc2b8;  /* 0x1005baa60 */
    *(uint64_t *)(frame + 0xe8000d48) = 0x101a2a2e0;  /* 0x1005baa64 */
    *(uint64_t *)(frame + 0xe8000d44) = 0x12e6f;  /* 0x1005baa6c */
    *(uint64_t *)(frame + 0xe8000d38) = 0x101bcc2c8;  /* 0x1005baa78 */
    *(uint64_t *)(frame + 0xe8000d28) = 0x101bcc2d8;  /* 0x1005baa84 */
    *(uint64_t *)(frame + 0xe8000d18) = 0x101a2a2e0;  /* 0x1005baa88 */
    *(uint64_t *)(frame + 0xe8000d14) = 0x12f5e;  /* 0x1005baa94 */
    *(uint64_t *)(frame + 0xe8000d08) = 0x101bcc2e8;  /* 0x1005baa98 */
    *(uint64_t *)(frame + 0xe8000cf8) = 0x101bcc2f8;  /* 0x1005baaac */
    *(uint64_t *)(frame + 0xe8000ce8) = 0x101bcc308;  /* 0x1005baab0 */
    *(uint64_t *)(frame + 0xe8000cd8) = 0x101bcc318;  /* 0x1005baabc */
    *(uint64_t *)(frame + 0xe8000cc8) = 0x101a2a2e0;  /* 0x1005baac0 */
    *(uint64_t *)(frame + 0xe8000cc4) = 0x12e78;  /* 0x1005baac8 */
    *(uint64_t *)(frame + 0xe8000cb8) = 0x101a2a2e0;  /* 0x1005baacc */
    *(uint64_t *)(frame + 0xe8000cb4) = 0x12e79;  /* 0x1005baadc */
    *(uint64_t *)(frame + 0xe8000ca8) = 0x101bcc328;  /* 0x1005baae0 */
    *(uint64_t *)(frame + 0xe8000c98) = 0x101bcc338;  /* 0x1005baaec */
    *(uint64_t *)(frame + 0xe8000c88) = 0x101a2a2e0;  /* 0x1005baaf0 */
    *(uint64_t *)(frame + 0xe8000c84) = 0x12e7d;  /* 0x1005baaf8 */
    *(uint64_t *)(frame + 0xe8000c78) = 0x101bcc348;  /* 0x1005bab04 */
    *(uint64_t *)(frame + 0xe8000c68) = 0x101a2a2e0;  /* 0x1005bab08 */
    *(uint64_t *)(frame + 0xe8000c64) = 0x12e7f;  /* 0x1005bab10 */
    *(uint64_t *)(frame + 0xe8000c58) = 0x101bcc358;  /* 0x1005bab24 */
    *(uint64_t *)(frame + 0xe8000c48) = 0x101bcc368;  /* 0x1005bab28 */
    *(uint64_t *)(frame + 0xe8000c38) = 0x101a2a2e0;  /* 0x1005bab2c */
    *(uint64_t *)(frame + 0xe8000c34) = 0x12f61;  /* 0x1005bab30 */
    *(uint64_t *)(frame + 0xe8000c28) = 0x101a2a2e0;  /* 0x1005bab34 */
    *(uint64_t *)(frame + 0xe8000c24) = 0x12e83;  /* 0x1005bab3c */
    *(uint64_t *)(frame + 0xe8000c18) = 0x101a2a2e0;  /* 0x1005bab40 */
    *(uint64_t *)(frame + 0xe8000c14) = 0x12f5b;  /* 0x1005bab48 */
    *(uint64_t *)(frame + 0xe8000c08) = 0x101bcc378;  /* 0x1005bab54 */
    *(uint64_t *)(frame + 0xe8000bf8) = 0x101bcc388;  /* 0x1005bab60 */
    *(uint64_t *)(frame + 0xe8000be8) = 0x101a2a2e0;  /* 0x1005bab64 */
    *(uint64_t *)(frame + 0xe8000be4) = 0x12e87;  /* 0x1005bab6c */
    *(uint64_t *)(frame + 0xe8000bd8) = 0x101bcc398;  /* 0x1005bab78 */
    *(uint64_t *)(frame + 0xe8000bc8) = 0x101bcc3a8;  /* 0x1005bab84 */
    *(uint64_t *)(frame + 0xe8000bb8) = 0x101a2a2e0;  /* 0x1005bab88 */
    *(uint64_t *)(frame + 0xe8000bb4) = 0x12e8a;  /* 0x1005bab90 */
    *(uint64_t *)(frame + 0xe8000ba8) = 0x101bcc3b8;  /* 0x1005bab9c */
    *(uint64_t *)(frame + 0xe8000b98) = 0x101bcc3c8;  /* 0x1005baba8 */
    *(uint64_t *)(frame + 0xe8000b88) = 0x101bcc3d8;  /* 0x1005babb4 */
    *(uint64_t *)(frame + 0xe8000b78) = 0x101bcc3e8;  /* 0x1005babc0 */
    *(uint64_t *)(frame + 0xe8000b68) = 0x101a2a2e0;  /* 0x1005babc4 */
    *(uint64_t *)(frame + 0xe8000b64) = 0x12e90;  /* 0x1005babcc */
    *(uint64_t *)(frame + 0xe8000b58) = 0x101bcc3f8;  /* 0x1005babd8 */
    *(uint64_t *)(frame + 0xe8000b48) = 0x101bcc408;  /* 0x1005babe4 */
    *(uint64_t *)(frame + 0xe8000b38) = 0x101a2a2e0;  /* 0x1005babe8 */
    *(uint64_t *)(frame + 0xe8000b34) = 0x12e93;  /* 0x1005babf0 */
    *(uint64_t *)(frame + 0xe8000b28) = 0x101bcc418;  /* 0x1005babfc */
    *(uint64_t *)(frame + 0xe8000b18) = 0x101bcc428;  /* 0x1005bac08 */
    *(uint64_t *)(frame + 0xe8000b08) = 0x101bcc438;  /* 0x1005bac14 */
    *(uint64_t *)(frame + 0xe8000af8) = 0x101bcc448;  /* 0x1005bac20 */
    *(uint64_t *)(frame + 0xe8000ae8) = 0x101a2a2e0;  /* 0x1005bac24 */
    *(uint64_t *)(frame + 0xe8000ae4) = 0x12e99;  /* 0x1005bac2c */
    *(uint64_t *)(frame + 0xe8000ad8) = 0x101bcc458;  /* 0x1005bac38 */
    *(uint64_t *)(frame + 0xe8000ac8) = 0x101bcc468;  /* 0x1005bac44 */
    *(uint64_t *)(frame + 0xe8000ab8) = 0x101a2a2e0;  /* 0x1005bac48 */
    *(uint64_t *)(frame + 0xe8000ab4) = 0x12e9c;  /* 0x1005bac50 */
    *(uint64_t *)(frame + 0xe8000aa8) = 0x101bcc478;  /* 0x1005bac5c */
    *(uint64_t *)(frame + 0xe8000a98) = 0x101bcc488;  /* 0x1005bac68 */
    *(uint64_t *)(frame + 0xe8000a88) = 0x101bcc498;  /* 0x1005bac74 */
    *(uint64_t *)(frame + 0xe8000a78) = 0x101bcc4a8;  /* 0x1005bac80 */
    *(uint64_t *)(frame + 0xe8000a68) = 0x101a2a2e0;  /* 0x1005bac84 */
    *(uint64_t *)(frame + 0xe8000a64) = 0x12ea2;  /* 0x1005bac8c */
    *(uint64_t *)(frame + 0xe8000a58) = 0x101bcc4b8;  /* 0x1005bac98 */
    *(uint64_t *)(frame + 0xe8000a48) = 0x101bcc4c8;  /* 0x1005baca4 */
    *(uint64_t *)(frame + 0xe8000a38) = 0x101a2a2e0;  /* 0x1005baca8 */
    *(uint64_t *)(frame + 0xe8000a34) = 0x12ea5;  /* 0x1005bacb0 */
    *(uint64_t *)(frame + 0xe8000a28) = 0x101bcc4d8;  /* 0x1005bacbc */
    *(uint64_t *)(frame + 0xe8000a18) = 0x101bcc4e8;  /* 0x1005bacc8 */
    *(uint64_t *)(frame + 0xe8000a08) = 0x101bcc4f8;  /* 0x1005bacd4 */
    *(uint64_t *)(frame + 0xe80009f8) = 0x101a2a2e0;  /* 0x1005bacd8 */
    *(uint64_t *)(frame + 0xe80009f4) = 0x12ea9;  /* 0x1005bace0 */
    *(uint64_t *)(frame + 0xe80009e8) = 0x101bcc508;  /* 0x1005bacec */
    *(uint64_t *)(frame + 0xe80009d8) = 0x101bcc518;  /* 0x1005bacf8 */
    *(uint64_t *)(frame + 0xe80009c8) = 0x101a2a2e0;  /* 0x1005bacfc */
    *(uint64_t *)(frame + 0xe80009c4) = 0x12ead;  /* 0x1005bad04 */
    *(uint64_t *)(frame + 0xe80009b8) = 0x101bcc528;  /* 0x1005bad10 */
    *(uint64_t *)(frame + 0xe80009a8) = 0x101bcc538;  /* 0x1005bad1c */
    *(uint64_t *)(frame + 0xe8000998) = 0x101a2a2e0;  /* 0x1005bad20 */
    *(uint64_t *)(frame + 0xe8000994) = 0x12eb0;  /* 0x1005bad28 */
    *(uint64_t *)(frame + 0xe8000988) = 0x101bcc548;  /* 0x1005bad34 */
    *(uint64_t *)(frame + 0xe8000978) = 0x101bcc558;  /* 0x1005bad40 */
    *(uint64_t *)(frame + 0xe8000968) = 0x101a2a2e0;  /* 0x1005bad44 */
    *(uint64_t *)(frame + 0xe8000964) = 0x12eb4;  /* 0x1005bad4c */
    *(uint64_t *)(frame + 0xe8000958) = 0x101bcc568;  /* 0x1005bad58 */
    *(uint64_t *)(frame + 0xe8000948) = 0x101bcc578;  /* 0x1005bad64 */
    *(uint64_t *)(frame + 0xe8000938) = 0x101a2a2e0;  /* 0x1005bad68 */
    *(uint64_t *)(frame + 0xe8000934) = 0x12f5b;  /* 0x1005bad6c */
    *(uint64_t *)(frame + 0xe8000928) = 0x101a2a2e0;  /* 0x1005bad70 */
    *(uint64_t *)(frame + 0xe8000924) = 0x12eb8;  /* 0x1005bad78 */
    *(uint64_t *)(frame + 0xe8000918) = 0x101a2a2e0;  /* 0x1005bad7c */
    *(uint64_t *)(frame + 0xe8000914) = 0x12eb9;  /* 0x1005bad84 */
    *(uint64_t *)(frame + 0xe8000908) = 0x101bcc588;  /* 0x1005bad90 */
    *(uint64_t *)(frame + 0xe80008f8) = 0x101bcc598;  /* 0x1005bad9c */
    *(uint64_t *)(frame + 0xe80008e8) = 0x101a2a2e0;  /* 0x1005bada0 */
    *(uint64_t *)(frame + 0xe80008e4) = 0x12f5b;  /* 0x1005bada4 */
    *(uint64_t *)(frame + 0xe80008d8) = 0x101a2a2e0;  /* 0x1005bada8 */
    *(uint64_t *)(frame + 0xe80008d4) = 0x12ebd;  /* 0x1005badb0 */
    *(uint64_t *)(frame + 0xe80008c8) = 0x101bcc5a8;  /* 0x1005badc4 */
    *(uint64_t *)(frame + 0xe80008b8) = 0x101bcc5b8;  /* 0x1005badc8 */
    *(uint64_t *)(frame + 0xe80008a8) = 0x101a2a2e0;  /* 0x1005badcc */
    *(uint64_t *)(frame + 0xe80008a4) = 0x12f55;  /* 0x1005badd4 */
    *(uint64_t *)(frame + 0xe8000898) = 0x101a2a2e0;  /* 0x1005badd8 */
    *(uint64_t *)(frame + 0xe8000894) = 0x12ec1;  /* 0x1005bade0 */
    *(uint64_t *)(frame + 0xe8000888) = 0x101bcc5c8;  /* 0x1005badf4 */
    *(uint64_t *)(frame + 0xe8000878) = 0x101bcc5d8;  /* 0x1005badf8 */
    *(uint64_t *)(frame + 0xe8000868) = 0x101a2a2e0;  /* 0x1005badfc */
    *(uint64_t *)(frame + 0xe8000864) = 0x12f55;  /* 0x1005bae00 */
    *(uint64_t *)(frame + 0xe8000858) = 0x101a2a2e0;  /* 0x1005bae04 */
    *(uint64_t *)(frame + 0xe8000854) = 0x12ec5;  /* 0x1005bae0c */
    *(uint64_t *)(frame + 0xe8000848) = 0x101a2a2e0;  /* 0x1005bae10 */
    *(uint64_t *)(frame + 0xe8000844) = 0x12f52;  /* 0x1005bae18 */
    *(uint64_t *)(frame + 0xe8000838) = 0x101a2a2e0;  /* 0x1005bae1c */
    *(uint64_t *)(frame + 0xe8000834) = 0x12ec7;  /* 0x1005bae24 */
    *(uint64_t *)(frame + 0xe8000828) = 0x101a2a2e0;  /* 0x1005bae28 */
    *(uint64_t *)(frame + 0xe8000824) = 0x12ec8;  /* 0x1005bae30 */
    *(uint64_t *)(frame + 0xe8000818) = 0x101bcc5e8;  /* 0x1005bae3c */
    *(uint64_t *)(frame + 0xe8000808) = 0x101bcc5f8;  /* 0x1005bae48 */
    *(uint64_t *)(frame + 0xe80007f8) = 0x101bcc608;  /* 0x1005bae54 */
    *(uint64_t *)(frame + 0xe80007e8) = 0x101bcc618;  /* 0x1005bae60 */
    *(uint64_t *)(frame + 0xe80007d8) = 0x101bcc628;  /* 0x1005bae6c */
    *(uint64_t *)(frame + 0xe80007c8) = 0x101a2a2e0;  /* 0x1005bae70 */
    *(uint64_t *)(frame + 0xe80007c4) = 0x12ece;  /* 0x1005bae78 */
    *(uint64_t *)(frame + 0xe80007b8) = 0x101bcc638;  /* 0x1005bae84 */
    *(uint64_t *)(frame + 0xe80007a8) = 0x101bcc648;  /* 0x1005bae90 */
    *(uint64_t *)(frame + 0xe8000798) = 0x101a2a2e0;  /* 0x1005bae94 */
    *(uint64_t *)(frame + 0xe8000794) = 0x12ed7;  /* 0x1005bae9c */
    *(uint64_t *)(frame + 0xe8000788) = 0x101bcc658;  /* 0x1005baea8 */
    *(uint64_t *)(frame + 0xe8000778) = 0x101bcc668;  /* 0x1005baeb4 */
    *(uint64_t *)(frame + 0xe8000768) = 0x101a2a2e0;  /* 0x1005baeb8 */
    *(uint64_t *)(frame + 0xe8000764) = 0x12ed4;  /* 0x1005baec0 */
    *(uint64_t *)(frame + 0xe8000758) = 0x101bcc678;  /* 0x1005baecc */
    *(uint64_t *)(frame + 0xe8000748) = 0x101bcc688;  /* 0x1005baed8 */
    *(uint64_t *)(frame + 0xe8000738) = 0x101a2a2e0;  /* 0x1005baedc */
    *(uint64_t *)(frame + 0xe8000734) = 0x12ed7;  /* 0x1005baee0 */
    *(uint64_t *)(frame + 0xe8000728) = 0x101bcc698;  /* 0x1005baeec */
    *(uint64_t *)(frame + 0xe8000718) = 0x101bcc6a8;  /* 0x1005baef8 */
    *(uint64_t *)(frame + 0xe8000708) = 0x101a2a2e0;  /* 0x1005baefc */
    *(uint64_t *)(frame + 0xe8000704) = 0x12eda;  /* 0x1005baf04 */
    *(uint64_t *)(frame + 0xe80006f8) = 0x101bcc6b8;  /* 0x1005baf10 */
    *(uint64_t *)(frame + 0xe80006e8) = 0x101bcc6c8;  /* 0x1005baf1c */
    *(uint64_t *)(frame + 0xe80006d8) = 0x101a2a2e0;  /* 0x1005baf20 */
    *(uint64_t *)(frame + 0xe80006d4) = 0x12edd;  /* 0x1005baf28 */
    *(uint64_t *)(frame + 0xe80006c8) = 0x101a2a2e0;  /* 0x1005baf2c */
    *(uint64_t *)(frame + 0xe80006c4) = 0x12edf;  /* 0x1005baf34 */
    *(uint64_t *)(frame + 0xe80006b8) = 0x101bcc6d8;  /* 0x1005baf40 */
    *(uint64_t *)(frame + 0xe80006a8) = 0x101bcc6e8;  /* 0x1005baf4c */
    *(uint64_t *)(frame + 0xe8000698) = 0x101a2a2e0;  /* 0x1005baf50 */
    *(uint64_t *)(frame + 0xe8000694) = 0x12ee2;  /* 0x1005baf58 */
    *(uint64_t *)(frame + 0xe8000688) = 0x101bcc6f8;  /* 0x1005baf64 */
    *(uint64_t *)(frame + 0xe8000678) = 0x101bcc708;  /* 0x1005baf70 */
    *(uint64_t *)(frame + 0xe8000668) = 0x101bcc718;  /* 0x1005baf7c */
    *(uint64_t *)(frame + 0xe8000658) = 0x101bcc728;  /* 0x1005baf88 */
    *(uint64_t *)(frame + 0xe8000648) = 0x101a2a2e0;  /* 0x1005baf8c */
    *(uint64_t *)(frame + 0xe8000644) = 0x12ee8;  /* 0x1005baf94 */
    *(uint64_t *)(frame + 0xe8000638) = 0x101bcc738;  /* 0x1005bafa0 */
    *(uint64_t *)(frame + 0xe8000628) = 0x101bcc748;  /* 0x1005bafac */
    *(uint64_t *)(frame + 0xe8000618) = 0x101a2a2e0;  /* 0x1005bafb0 */
    *(uint64_t *)(frame + 0xe8000614) = 0x12eeb;  /* 0x1005bafb8 */
    *(uint64_t *)(frame + 0xe8000608) = 0x101bcc758;  /* 0x1005bafc4 */
    *(uint64_t *)(frame + 0xe80005f8) = 0x101bcc768;  /* 0x1005bafd0 */
    *(uint64_t *)(frame + 0xe80005e8) = 0x101a2a2e0;  /* 0x1005bafd4 */
    *(uint64_t *)(frame + 0xe80005e4) = 0x12eef;  /* 0x1005bafdc */
    *(uint64_t *)(frame + 0xe80005d8) = 0x101bcc778;  /* 0x1005bafe8 */
    *(uint64_t *)(frame + 0xe80005c8) = 0x101bcc788;  /* 0x1005baff4 */
    *(uint64_t *)(frame + 0xe80005b8) = 0x101a2a2e0;  /* 0x1005baff8 */
    *(uint64_t *)(frame + 0xe80005b4) = 0x12ef2;  /* 0x1005bb000 */
    *(uint64_t *)(frame + 0xe80005a8) = 0x101bcc798;  /* 0x1005bb00c */
    *(uint64_t *)(frame + 0xe8000598) = 0x101bcc7a8;  /* 0x1005bb018 */
    *(uint64_t *)(frame + 0xe8000588) = 0x101a2a2e0;  /* 0x1005bb01c */
    *(uint64_t *)(frame + 0xe8000584) = 0x12ef6;  /* 0x1005bb024 */
    *(uint64_t *)(frame + 0xe8000578) = 0x101a2a2e0;  /* 0x1005bb028 */
    *(uint64_t *)(frame + 0xe8000574) = 0x12ef7;  /* 0x1005bb030 */
    *(uint64_t *)(frame + 0xe8000568) = 0x101bcc7b8;  /* 0x1005bb03c */
    *(uint64_t *)(frame + 0xe8000558) = 0x101bcc7c8;  /* 0x1005bb048 */
    *(uint64_t *)(frame + 0xe8000548) = 0x101bcc7d8;  /* 0x1005bb054 */
    *(uint64_t *)(frame + 0xe8000538) = 0x101bcc7e8;  /* 0x1005bb060 */
    *(uint64_t *)(frame + 0xe8000528) = 0x101a2a2e0;  /* 0x1005bb064 */
    *(uint64_t *)(frame + 0xe8000524) = 0x12efd;  /* 0x1005bb06c */
    *(uint64_t *)(frame + 0xe8000518) = 0x101bcc7f8;  /* 0x1005bb078 */
    *(uint64_t *)(frame + 0xe8000508) = 0x101bcc808;  /* 0x1005bb084 */
    *(uint64_t *)(frame + 0xe80004f8) = 0x101bcc818;  /* 0x1005bb090 */
    *(uint64_t *)(frame + 0xe80004e8) = 0x101a2a2e0;  /* 0x1005bb094 */
    *(uint64_t *)(frame + 0xe80004e4) = 0x12f01;  /* 0x1005bb09c */
    *(uint64_t *)(frame + 0xe80004d8) = 0x101a2a2e0;  /* 0x1005bb0a0 */
    *(uint64_t *)(frame + 0xe80004d4) = 0x12f02;  /* 0x1005bb0a8 */
    *(uint64_t *)(frame + 0xe80004c8) = 0x101a2a2e0;  /* 0x1005bb0ac */
    *(uint64_t *)(frame + 0xe80004c4) = 0x12f03;  /* 0x1005bb0b4 */
    *(uint64_t *)(frame + 0xe80004b8) = 0x101bcc828;  /* 0x1005bb0c0 */
    *(uint64_t *)(frame + 0xe80004a8) = 0x101bcc838;  /* 0x1005bb0cc */
    *(uint64_t *)(frame + 0xe8000498) = 0x101a2a2e0;  /* 0x1005bb0d0 */
    *(uint64_t *)(frame + 0xe8000494) = 0x12f06;  /* 0x1005bb0d8 */
    *(uint64_t *)(frame + 0xe8000488) = 0x101bcc848;  /* 0x1005bb0e4 */
    *(uint64_t *)(frame + 0xe8000478) = 0x101bcc858;  /* 0x1005bb0f0 */
    *(uint64_t *)(frame + 0xe8000468) = 0x101bcc868;  /* 0x1005bb0fc */
    *(uint64_t *)(frame + 0xe8000458) = 0x101a2a2e0;  /* 0x1005bb100 */
    *(uint64_t *)(frame + 0xe8000454) = 0x12f0b;  /* 0x1005bb108 */
    *(uint64_t *)(frame + 0xe8000448) = 0x101bcc878;  /* 0x1005bb114 */
    *(uint64_t *)(frame + 0xe8000438) = 0x101bcc888;  /* 0x1005bb120 */
    *(uint64_t *)(frame + 0xe8000428) = 0x101a2a2e0;  /* 0x1005bb124 */
    *(uint64_t *)(frame + 0xe8000424) = 0x12f0e;  /* 0x1005bb12c */
    *(uint64_t *)(frame + 0xe80003c8) = 0x101a2a2e0;  /* 0x1005bb130 */
    *(uint64_t *)(frame + 0xe80003c4) = 0x12f16;  /* 0x1005bb138 */
    *(uint64_t *)(frame + 0xe8000418) = 0x101bcc898;  /* 0x1005bb144 */
    *(uint64_t *)(frame + 0xe80003d8) = 0x101a2a2e0;  /* 0x1005bb148 */
    *(uint64_t *)(frame + 0xe80003d4) = 0x12f15;  /* 0x1005bb150 */
    *(uint64_t *)(frame + 0xe80003f8) = 0x101bcc8b8;  /* 0x1005bb15c */
    *(uint64_t *)(frame + 0xe80003e8) = 0x101bcc8c8;  /* 0x1005bb168 */
    *(uint64_t *)(frame + 0xe8000408) = 0x101bcc8a8;  /* 0x1005bb174 */
    *(uint64_t *)(frame + 0xe80003b8) = 0x101bcc8d8;  /* 0x1005bb180 */
    *(uint64_t *)(frame + 0xe80003a8) = 0x101bcc8e8;  /* 0x1005bb18c */
    *(uint64_t *)(frame + 0xe8000398) = 0x101bcc8f8;  /* 0x1005bb198 */
    *(uint64_t *)(frame + 0xe8000388) = 0x101a2a2e0;  /* 0x1005bb19c */
    *(uint64_t *)(frame + 0xe8000384) = 0x12f1a;  /* 0x1005bb1a4 */
    *(uint64_t *)(frame + 0xe8000378) = 0x101bcc908;  /* 0x1005bb1b0 */
    *(uint64_t *)(frame + 0xe8000368) = 0x101bcc918;  /* 0x1005bb1bc */
    *(uint64_t *)(frame + 0xe8000358) = 0x101a2a2e0;  /* 0x1005bb1c0 */
    *(uint64_t *)(frame + 0xe8000354) = 0x12f55;  /* 0x1005bb1c4 */
    *(uint64_t *)(frame + 0xe8000348) = 0x101a2a2e0;  /* 0x1005bb1c8 */
    *(uint64_t *)(frame + 0xe8000344) = 0x12f1e;  /* 0x1005bb1d0 */
    *(uint64_t *)(frame + 0xe8000338) = 0x101bcc928;  /* 0x1005bb1e4 */
    *(uint64_t *)(frame + 0xe8000328) = 0x101bcc938;  /* 0x1005bb1e8 */
    *(uint64_t *)(frame + 0xe8000318) = 0x101a2a2e0;  /* 0x1005bb1ec */
    *(uint64_t *)(frame + 0xe8000314) = 0x12f4f;  /* 0x1005bb1f4 */
    *(uint64_t *)(frame + 0xe8000308) = 0x101a2a2e0;  /* 0x1005bb1f8 */
    *(uint64_t *)(frame + 0xe8000304) = 0x12f22;  /* 0x1005bb200 */
    *(uint64_t *)(frame + 0xe80002f8) = 0x101a2a2e0;  /* 0x1005bb204 */
    *(uint64_t *)(frame + 0xe80002f4) = 0x12f2a;  /* 0x1005bb20c */
    *(uint64_t *)(frame + 0xe80002e4) = 0x12f24;  /* 0x1005bb214 */
    *(uint64_t *)(frame + 0xe80002d8) = 0x101bcc948;  /* 0x1005bb220 */
    *(uint64_t *)(frame + 0xe80002e8) = 0x101a2a2e0;  /* 0x1005bb22c */
    *(uint64_t *)(frame + 0xe80002c8) = 0x101bcc958;  /* 0x1005bb230 */
    *(uint64_t *)(frame + 0xe80002b4) = 0x12f27;  /* 0x1005bb238 */
    *(uint64_t *)(frame + 0xe80002b8) = 0x101a2a2e0;  /* 0x1005bb244 */
    *(uint64_t *)(frame + 0xe80002a8) = 0x101bcc968;  /* 0x1005bb248 */
    *(uint64_t *)(frame + 0xe8000298) = 0x101bcc978;  /* 0x1005bb254 */
    *(uint64_t *)(frame + 0xe8000288) = 0x101a2a2e0;  /* 0x1005bb258 */
    *(uint64_t *)(frame + 0xe8000284) = 0x12f2a;  /* 0x1005bb25c */
    *(uint64_t *)(frame + 0xe8000278) = 0x101bcc988;  /* 0x1005bb268 */
    *(uint64_t *)(frame + 0xe8000268) = 0x101bcc998;  /* 0x1005bb274 */
    *(uint64_t *)(frame + 0xe8000258) = 0x101a2a2e0;  /* 0x1005bb278 */
    *(uint64_t *)(frame + 0xe8000254) = 0x12f4f;  /* 0x1005bb27c */
    *(uint64_t *)(frame + 0xe8000248) = 0x101a2a2e0;  /* 0x1005bb280 */
    *(uint64_t *)(frame + 0xe8000244) = 0x12f2e;  /* 0x1005bb288 */
    *(uint64_t *)(frame + 0xe8000238) = 0x101bcc9a8;  /* 0x1005bb294 */
    *(uint64_t *)(frame + 0xe8000228) = 0x101bcc9b8;  /* 0x1005bb2a0 */
    *(uint64_t *)(frame + 0xe8000218) = 0x101a2a2e0;  /* 0x1005bb2a4 */
    *(uint64_t *)(frame + 0xe8000214) = 0x12f4e;  /* 0x1005bb2a8 */
    *(uint64_t *)(frame + 0xe8000208) = 0x101a2a2e0;  /* 0x1005bb2ac */
    *(uint64_t *)(frame + 0xe8000204) = 0x12f32;  /* 0x1005bb2bc */
    *(uint64_t *)(frame + 0xe80001f8) = 0x101bcc9c8;  /* 0x1005bb2c0 */
    *(uint64_t *)(frame + 0xe80001e8) = 0x101bcc9d8;  /* 0x1005bb2cc */
    *(uint64_t *)(frame + 0xe80001d8) = 0x101a2a2e0;  /* 0x1005bb2d0 */
    *(uint64_t *)(frame + 0xe80001d4) = 0x12f4e;  /* 0x1005bb2d4 */
    *(uint64_t *)(frame + 0xe80001c8) = 0x101a2a2e0;  /* 0x1005bb2d8 */
    *(uint64_t *)(frame + 0xe80001c4) = 0x12f36;  /* 0x1005bb2e0 */
    *(uint64_t *)(frame + 0xe80001b8) = 0x101a2a2e0;  /* 0x1005bb2e4 */
    *(uint64_t *)(frame + 0xe80001b4) = 0x12f4e;  /* 0x1005bb2e8 */
    *(uint64_t *)(frame + 0xe80001a8) = 0x101a2a2e0;  /* 0x1005bb2ec */
    *(uint64_t *)(frame + 0xe80001a4) = 0x12f38;  /* 0x1005bb2f4 */
    *(uint64_t *)(frame + 0xe8000198) = 0x101bcc9e8;  /* 0x1005bb300 */
    *(uint64_t *)(frame + 0xe8000188) = 0x101bcc9f8;  /* 0x1005bb30c */
    *(uint64_t *)(frame + 0xe8000178) = 0x101a2a2e0;  /* 0x1005bb310 */
    *(uint64_t *)(frame + 0xe8000174) = 0x12f4e;  /* 0x1005bb31c */
    *(uint64_t *)(frame + 0xe8000168) = 0x101bcca08;  /* 0x1005bb320 */
    *(uint64_t *)(frame + 0xe8000158) = 0x101bcca18;  /* 0x1005bb32c */
    *(uint64_t *)(frame + 0xe8000148) = 0x101a2a2e0;  /* 0x1005bb330 */
    *(uint64_t *)(frame + 0xe8000144) = 0x12f3e;  /* 0x1005bb338 */
    *(uint64_t *)(frame + 0xe8000138) = 0x101bcca28;  /* 0x1005bb34c */
    *(uint64_t *)(frame + 0xe8000128) = 0x101bcca38;  /* 0x1005bb350 */
    *(uint64_t *)(frame + 0xe8000118) = 0x101a2a2e0;  /* 0x1005bb354 */
    *(uint64_t *)(frame + 0xe8000114) = 0x12f41;  /* 0x1005bb364 */
    *(uint64_t *)(frame + 0xe8000108) = 0x101bcca48;  /* 0x1005bb368 */
    *(uint64_t *)(frame + 0xe80000f8) = 0x101bcca58;  /* 0x1005bb37c */
    *(uint64_t *)(frame + 0xe80000e8) = 0x101bcca68;  /* 0x1005bb380 */
    *(uint64_t *)(frame + 0xe80000d8) = 0x101bcca78;  /* 0x1005bb394 */
    *(uint64_t *)(frame + 0xe80000c8) = 0x101bcca88;  /* 0x1005bb398 */
    *(uint64_t *)(frame + 0xe80000b8) = 0x101a2a2e0;  /* 0x1005bb39c */
    *(uint64_t *)(frame + 0xe80000b4) = 0x12f48;  /* 0x1005bb3ac */
    *(uint64_t *)(frame + 0xe80000a8) = 0x101bcca98;  /* 0x1005bb3b0 */
    *(uint64_t *)(frame + 0xe8000098) = 0x101bccaa8;  /* 0x1005bb3c4 */
    *(uint64_t *)(frame + 0xe8000088) = 0x101bccab8;  /* 0x1005bb3c8 */
    *(uint64_t *)(frame + 0xe8000078) = 0x101bccac8;  /* 0x1005bb3dc */
    *(uint64_t *)(frame + 0xe8000068) = 0x101bccad8;  /* 0x1005bb3e0 */
    *(uint64_t *)(frame + 0xe8000058) = 0x101a2a2e0;  /* 0x1005bb3e4 */
    *(uint64_t *)(frame + 0xe8000054) = 0x12f52;  /* 0x1005bb3e8 */
    *(uint64_t *)(frame + 0xe8000048) = 0x101a2a2e0;  /* 0x1005bb3ec */
    *(uint64_t *)(frame + 0xe8000044) = 0x12f4f;  /* 0x1005bb3f0 */
    *(uint64_t *)(frame + 0xe8000038) = 0x101bccae8;  /* 0x1005bb3fc */
    *(uint64_t *)(frame + 0xe8000028) = 0x101bccaf8;  /* 0x1005bb408 */
    *(uint64_t *)(frame + 0xe8000018) = 0x101a2a2e0;  /* 0x1005bb40c */
    *(uint64_t *)(frame + 0xe8000014) = 0x12f55;  /* 0x1005bb410 */
    *(uint64_t *)(frame + 0xe8000008) = 0x101bccb08;  /* 0x1005bb424 */
    *(uint64_t *)(frame + 0xe7fffff8) = 0x101bccb18;  /* 0x1005bb428 */
    *(uint64_t *)(frame + 0xe7ffffe8) = 0x101a2a2e0;  /* 0x1005bb42c */
    *(uint64_t *)(frame + 0xe7ffffe4) = 0x12f58;  /* 0x1005bb43c */
    *(uint64_t *)(frame + 0xe7ffffd8) = 0x101bccb28;  /* 0x1005bb440 */
    *(uint64_t *)(frame + 0xe7ffffc8) = 0x101bccb38;  /* 0x1005bb44c */
    *(uint64_t *)(frame + 0xe7ffffb8) = 0x101a2a2e0;  /* 0x1005bb450 */
    *(uint64_t *)(frame + 0xe7ffffb4) = 0x12f5b;  /* 0x1005bb454 */
    *(uint64_t *)(frame + 0xe7ffffa8) = 0x101bccb48;  /* 0x1005bb460 */
    *(uint64_t *)(frame + 0xe7ffff98) = 0x101bccb58;  /* 0x1005bb46c */
    *(uint64_t *)(frame + 0xe7ffff88) = 0x101a2a2e0;  /* 0x1005bb470 */
    *(uint64_t *)(frame + 0xe7ffff84) = 0x12f5e;  /* 0x1005bb474 */
    *(uint64_t *)(frame + 0xe7ffff78) = 0x101bccb68;  /* 0x1005bb480 */
    *(uint64_t *)(frame + 0xe7ffff68) = 0x101bccb78;  /* 0x1005bb48c */
    *(uint64_t *)(frame + 0xe7ffff58) = 0x101a2a2e0;  /* 0x1005bb490 */
    *(uint64_t *)(frame + 0xe7ffff54) = 0x12f61;  /* 0x1005bb49c */
    *(uint64_t *)(frame + 0xe7ffff48) = 0x101bccb88;  /* 0x1005bb4a0 */
    *(uint64_t *)(frame + 0xe7ffff38) = 0x101bccb98;  /* 0x1005bb4ac */
    *(uint64_t *)(frame + 0xe7ffff28) = 0x101a2a2e0;  /* 0x1005bb4b0 */
    *(uint64_t *)(frame + 0xe7ffff24) = 0x12e44;  /* 0x1005bb4b8 */
    *(uint64_t *)(frame + 0xe7ffff18) = 0x101a2a2e0;  /* 0x1005bb4bc */
    *(uint64_t *)(frame + 0xe7ffff14) = 0x12e47;  /* 0x1005bb4c4 */
    *(uint64_t *)(frame + 0xe7ffff08) = 0x101a2a2e0;  /* 0x1005bb4c8 */
    *(uint64_t *)(frame + 0xe7ffff04) = 0x12e4a;  /* 0x1005bb4d0 */
    *(uint64_t *)(frame + 0xe7fffef8) = 0x101a2a2e0;  /* 0x1005bb4d4 */
    *(uint64_t *)(frame + 0xe7fffef4) = 0x12e4f;  /* 0x1005bb4dc */
    *(uint64_t *)(frame + 0xe7fffee8) = 0x101a2a2e0;  /* 0x1005bb4e0 */
    *(uint64_t *)(frame + 0xe7fffee4) = 0x12e52;  /* 0x1005bb4e8 */
    *(uint64_t *)(frame + 0xe7fffed8) = 0x101a2a2e0;  /* 0x1005bb4ec */
    *(uint64_t *)(frame + 0xe7fffed4) = 0x12e57;  /* 0x1005bb4f4 */
    *(uint64_t *)(frame + 0xe7fffec8) = 0x101a2a2e0;  /* 0x1005bb4f8 */
    *(uint64_t *)(frame + 0xe7fffec4) = 0x12e5b;  /* 0x1005bb500 */
    *(uint64_t *)(frame + 0xe7fffeb8) = 0x101a2a2e0;  /* 0x1005bb504 */
    *(uint64_t *)(frame + 0xe7fffeb4) = 0x12e5e;  /* 0x1005bb50c */
    *(uint64_t *)(frame + 0xe7fffea8) = 0x101a2a2e0;  /* 0x1005bb510 */
    *(uint64_t *)(frame + 0xe7fffea4) = 0x12e61;  /* 0x1005bb518 */
    *(uint64_t *)(frame + 0xe7fffe98) = 0x101a2a2e0;  /* 0x1005bb51c */
    *(uint64_t *)(frame + 0xe7fffe94) = 0x12e6a;  /* 0x1005bb524 */
    *(uint64_t *)(frame + 0xe7fffe88) = 0x101a2a2e0;  /* 0x1005bb528 */
    *(uint64_t *)(frame + 0xe7fffe84) = 0x12e6d;  /* 0x1005bb530 */
    *(uint64_t *)(frame + 0xe7fffe78) = 0x101a2a2e0;  /* 0x1005bb534 */
    *(uint64_t *)(frame + 0xe7fffe74) = 0x12e70;  /* 0x1005bb53c */
    *(uint64_t *)(frame + 0xe7fffe68) = 0x101a2a2e0;  /* 0x1005bb540 */
    *(uint64_t *)(frame + 0xe7fffe64) = 0x12e73;  /* 0x1005bb548 */
    *(uint64_t *)(frame + 0xe7fffe58) = 0x101a2a2e0;  /* 0x1005bb54c */
    *(uint64_t *)(frame + 0xe7fffe54) = 0x12e76;  /* 0x1005bb554 */
    *(uint64_t *)(frame + 0xe7fffe48) = 0x101a2a2e0;  /* 0x1005bb558 */
    *(uint64_t *)(frame + 0xe7fffe44) = 0x12e7b;  /* 0x1005bb560 */
    *(uint64_t *)(frame + 0xe7fffe38) = 0x101a2a2e0;  /* 0x1005bb564 */
    *(uint64_t *)(frame + 0xe7fffe34) = 0x12e80;  /* 0x1005bb56c */
    *(uint64_t *)(frame + 0xe7fffe28) = 0x101a2a2e0;  /* 0x1005bb570 */
    *(uint64_t *)(frame + 0xe7fffe24) = 0x12e85;  /* 0x1005bb578 */
    *(uint64_t *)(frame + 0xe7fffe18) = 0x101a2a2e0;  /* 0x1005bb57c */
    *(uint64_t *)(frame + 0xe7fffe14) = 0x12e88;  /* 0x1005bb584 */
    *(uint64_t *)(frame + 0xe7fffe08) = 0x101a2a2e0;  /* 0x1005bb588 */
    *(uint64_t *)(frame + 0xe7fffe04) = 0x12e8b;  /* 0x1005bb590 */
    *(uint64_t *)(frame + 0xe7fffdf8) = 0x101a2a2e0;  /* 0x1005bb594 */
    *(uint64_t *)(frame + 0xe7fffdf4) = 0x12e8e;  /* 0x1005bb59c */
    *(uint64_t *)(frame + 0xe7fffde8) = 0x101a2a2e0;  /* 0x1005bb5a0 */
    *(uint64_t *)(frame + 0xe7fffde4) = 0x12e91;  /* 0x1005bb5a8 */
    *(uint64_t *)(frame + 0xe7fffdd8) = 0x101a2a2e0;  /* 0x1005bb5ac */
    *(uint64_t *)(frame + 0xe7fffdd4) = 0x12e94;  /* 0x1005bb5b4 */
    *(uint64_t *)(frame + 0xe7fffdc8) = 0x101a2a2e0;  /* 0x1005bb5b8 */
    *(uint64_t *)(frame + 0xe7fffdc4) = 0x12e97;  /* 0x1005bb5c0 */
    *(uint64_t *)(frame + 0xe7fffdb8) = 0x101a2a2e0;  /* 0x1005bb5c4 */
    *(uint64_t *)(frame + 0xe7fffdb4) = 0x12e9a;  /* 0x1005bb5cc */
    *(uint64_t *)(frame + 0xe7fffda8) = 0x101a2a2e0;  /* 0x1005bb5d0 */
    *(uint64_t *)(frame + 0xe7fffda4) = 0x12e9d;  /* 0x1005bb5d8 */
    *(uint64_t *)(frame + 0xe7fffd98) = 0x101a2a2e0;  /* 0x1005bb5dc */
    *(uint64_t *)(frame + 0xe7fffd94) = 0x12ea0;  /* 0x1005bb5e4 */
    *(uint64_t *)(frame + 0xe7fffd88) = 0x101a2a2e0;  /* 0x1005bb5e8 */
    *(uint64_t *)(frame + 0xe7fffd84) = 0x12ea3;  /* 0x1005bb5f0 */
    *(uint64_t *)(frame + 0xe7fffd78) = 0x101a2a2e0;  /* 0x1005bb5f4 */
    *(uint64_t *)(frame + 0xe7fffd74) = 0x12ea7;  /* 0x1005bb5fc */
    *(uint64_t *)(frame + 0xe7fffd68) = 0x101a2a2e0;  /* 0x1005bb600 */
    *(uint64_t *)(frame + 0xe7fffd64) = 0x12eaa;  /* 0x1005bb608 */
    *(uint64_t *)(frame + 0xe7fffd58) = 0x101a2a2e0;  /* 0x1005bb60c */
    *(uint64_t *)(frame + 0xe7fffd54) = 0x12eae;  /* 0x1005bb614 */
    *(uint64_t *)(frame + 0xe7fffd48) = 0x101a2a2e0;  /* 0x1005bb618 */
    *(uint64_t *)(frame + 0xe7fffd44) = 0x12eb1;  /* 0x1005bb620 */
    *(uint64_t *)(frame + 0xe7fffd38) = 0x101a2a2e0;  /* 0x1005bb624 */
    *(uint64_t *)(frame + 0xe7fffd34) = 0x12eb5;  /* 0x1005bb62c */
    *(uint64_t *)(frame + 0xe7fffd28) = 0x101a2a2e0;  /* 0x1005bb630 */
    *(uint64_t *)(frame + 0xe7fffd24) = 0x12eba;  /* 0x1005bb638 */
    *(uint64_t *)(frame + 0xe7fffd18) = 0x101a2a2e0;  /* 0x1005bb63c */
    *(uint64_t *)(frame + 0xe7fffd14) = 0x12ebe;  /* 0x1005bb644 */
    *(uint64_t *)(frame + 0xe7fffd08) = 0x101a2a2e0;  /* 0x1005bb648 */
    *(uint64_t *)(frame + 0xe7fffd04) = 0x12ec2;  /* 0x1005bb650 */
    *(uint64_t *)(frame + 0xe7fffcf8) = 0x101a2a2e0;  /* 0x1005bb654 */
    *(uint64_t *)(frame + 0xe7fffcf4) = 0x12ec9;  /* 0x1005bb65c */
    *(uint64_t *)(frame + 0xe7fffce8) = 0x101a2a2e0;  /* 0x1005bb660 */
    *(uint64_t *)(frame + 0xe7fffce4) = 0x12ecc;  /* 0x1005bb668 */
    *(uint64_t *)(frame + 0xe7fffcd8) = 0x101a2a2e0;  /* 0x1005bb66c */
    *(uint64_t *)(frame + 0xe7fffcd4) = 0x12ecf;  /* 0x1005bb674 */
    *(uint64_t *)(frame + 0xe7fffcc8) = 0x101a2a2e0;  /* 0x1005bb678 */
    *(uint64_t *)(frame + 0xe7fffcc4) = 0x12ed2;  /* 0x1005bb680 */
    *(uint64_t *)(frame + 0xe7fffcb8) = 0x101a2a2e0;  /* 0x1005bb684 */
    *(uint64_t *)(frame + 0xe7fffcb4) = 0x12ed5;  /* 0x1005bb68c */
    *(uint64_t *)(frame + 0xe7fffca8) = 0x101a2a2e0;  /* 0x1005bb690 */
    *(uint64_t *)(frame + 0xe7fffca4) = 0x12ed8;  /* 0x1005bb698 */
    *(uint64_t *)(frame + 0xe7fffc98) = 0x101a2a2e0;  /* 0x1005bb69c */
    *(uint64_t *)(frame + 0xe7fffc94) = 0x12edb;  /* 0x1005bb6a4 */
    *(uint64_t *)(frame + 0xe7fffc88) = 0x101a2a2e0;  /* 0x1005bb6a8 */
    *(uint64_t *)(frame + 0xe7fffc84) = 0x12ee0;  /* 0x1005bb6b0 */
    *(uint64_t *)(frame + 0xe7fffc78) = 0x101a2a2e0;  /* 0x1005bb6b4 */
    *(uint64_t *)(frame + 0xe7fffc74) = 0x12ee3;  /* 0x1005bb6bc */
    *(uint64_t *)(frame + 0xe7fffc68) = 0x101a2a2e0;  /* 0x1005bb6c0 */
    *(uint64_t *)(frame + 0xe7fffc64) = 0x12ee6;  /* 0x1005bb6c8 */
    *(uint64_t *)(frame + 0xe7fffc58) = 0x101a2a2e0;  /* 0x1005bb6cc */
    *(uint64_t *)(frame + 0xe7fffc54) = 0x12ee9;  /* 0x1005bb6d4 */
    *(uint64_t *)(frame + 0xe7fffc48) = 0x101a2a2e0;  /* 0x1005bb6d8 */
    *(uint64_t *)(frame + 0xe7fffc44) = 0x12eec;  /* 0x1005bb6e0 */
    *(uint64_t *)(frame + 0xe7fffc38) = 0x101a2a2e0;  /* 0x1005bb6e4 */
    *(uint64_t *)(frame + 0xe7fffc34) = 0x12ef0;  /* 0x1005bb6ec */
    *(uint64_t *)(frame + 0xe7fffc28) = 0x101a2a2e0;  /* 0x1005bb6f0 */
    *(uint64_t *)(frame + 0xe7fffc24) = 0x12ef3;  /* 0x1005bb6f8 */
    *(uint64_t *)(frame + 0xe7fffc18) = 0x101a2a2e0;  /* 0x1005bb6fc */
    *(uint64_t *)(frame + 0xe7fffc14) = 0x12ef8;  /* 0x1005bb704 */
    *(uint64_t *)(frame + 0xe7fffc08) = 0x101a2a2e0;  /* 0x1005bb708 */
    *(uint64_t *)(frame + 0xe7fffc04) = 0x12efb;  /* 0x1005bb710 */
    *(uint64_t *)(frame + 0xe7fffbf8) = 0x101a2a2e0;  /* 0x1005bb714 */
    *(uint64_t *)(frame + 0xe7fffbf4) = 0x12eff;  /* 0x1005bb71c */
    *(uint64_t *)(frame + 0xe7fffbe8) = 0x101a2a2e0;  /* 0x1005bb720 */
    *(uint64_t *)(frame + 0xe7fffbe4) = 0x12f04;  /* 0x1005bb728 */
    *(uint64_t *)(frame + 0xe7fffbd8) = 0x101a2a2e0;  /* 0x1005bb72c */
    *(uint64_t *)(frame + 0xe7fffbd4) = 0x12f07;  /* 0x1005bb734 */
    *(uint64_t *)(frame + 0xe7fffbc8) = 0x101a2a2e0;  /* 0x1005bb738 */
    *(uint64_t *)(frame + 0xe7fffbc4) = 0x12f0c;  /* 0x1005bb740 */
    *(uint64_t *)(frame + 0xe7fffbb8) = 0x101a2a2e0;  /* 0x1005bb744 */
    *(uint64_t *)(frame + 0xe7fffbb4) = 0x12f10;  /* 0x1005bb74c */
    *(uint64_t *)(frame + 0xe7fffba8) = 0x101a2a2e0;  /* 0x1005bb750 */
    *(uint64_t *)(frame + 0xe7fffba4) = 0x12f13;  /* 0x1005bb758 */
    *(uint64_t *)(frame + 0xe7fffb98) = 0x101a2a2e0;  /* 0x1005bb75c */
    *(uint64_t *)(frame + 0xe7fffb94) = 0x12f17;  /* 0x1005bb764 */
    *(uint64_t *)(frame + 0xe7fffb88) = 0x101a2a2e0;  /* 0x1005bb768 */
    *(uint64_t *)(frame + 0xe7fffb84) = 0x12f1b;  /* 0x1005bb770 */
    *(uint64_t *)(frame + 0xe7fffb78) = 0x101a2a2e0;  /* 0x1005bb774 */
    *(uint64_t *)(frame + 0xe7fffb74) = 0x12f1f;  /* 0x1005bb77c */
    *(uint64_t *)(frame + 0xe7fffb68) = 0x101a2a2e0;  /* 0x1005bb780 */
    *(uint64_t *)(frame + 0xe7fffb64) = 0x12f25;  /* 0x1005bb788 */
    *(uint64_t *)(frame + 0xe7fffb58) = 0x101a2a2e0;  /* 0x1005bb78c */
    *(uint64_t *)(frame + 0xe7fffb54) = 0x12f28;  /* 0x1005bb794 */
    *(uint64_t *)(frame + 0xe7fffb48) = 0x101a2a2e0;  /* 0x1005bb798 */
    *(uint64_t *)(frame + 0xe7fffb44) = 0x12f2b;  /* 0x1005bb7a0 */
    *(uint64_t *)(frame + 0xe7fffb38) = 0x101a2a2e0;  /* 0x1005bb7a4 */
    *(uint64_t *)(frame + 0xe7fffb34) = 0x12f2f;  /* 0x1005bb7ac */
    *(uint64_t *)(frame + 0xe7fffb28) = 0x101a2a2e0;  /* 0x1005bb7b0 */
    *(uint64_t *)(frame + 0xe7fffb24) = 0x12f33;  /* 0x1005bb7b8 */
    *(uint64_t *)(frame + 0xe7fffb18) = 0x101a2a2e0;  /* 0x1005bb7bc */
    *(uint64_t *)(frame + 0xe7fffb14) = 0x12f39;  /* 0x1005bb7c4 */
    *(uint64_t *)(frame + 0xe7fffb08) = 0x101a2a2e0;  /* 0x1005bb7c8 */
    *(uint64_t *)(frame + 0xe7fffb04) = 0x12f3c;  /* 0x1005bb7d0 */
    *(uint64_t *)(frame + 0xe7fffaf8) = 0x101a2a2e0;  /* 0x1005bb7d4 */
    *(uint64_t *)(frame + 0xe7fffaf4) = 0x12f3f;  /* 0x1005bb7dc */
    *(uint64_t *)(frame + 0xe7fffae8) = 0x101a2a2e0;  /* 0x1005bb7e0 */
    *(uint64_t *)(frame + 0xe7fffae4) = 0x12f43;  /* 0x1005bb7e8 */
    *(uint64_t *)(frame + 0xe7fffad8) = 0x101a2a2e0;  /* 0x1005bb7ec */
    *(uint64_t *)(frame + 0xe7fffad4) = 0x12f46;  /* 0x1005bb7f4 */
    *(uint64_t *)(frame + 0xe7fffac8) = 0x101a2a2e0;  /* 0x1005bb7f8 */
    *(uint64_t *)(frame + 0xe7fffac4) = 0x12f49;  /* 0x1005bb800 */
    *(uint64_t *)(frame + 0xe7fffab8) = 0x101a2a2e0;  /* 0x1005bb804 */
    *(uint64_t *)(frame + 0xe7fffab4) = 0x12f4c;  /* 0x1005bb80c */
    *(uint64_t *)(frame + 0xe7fffaa8) = 0x101a2a2e0;  /* 0x1005bb810 */
    *(uint64_t *)(frame + 0xe7fffaa4) = 0x12f50;  /* 0x1005bb818 */
    *(uint64_t *)(frame + 0xe7fffa98) = 0x101a2a2e0;  /* 0x1005bb81c */
    *(uint64_t *)(frame + 0xe7fffa94) = 0x12f53;  /* 0x1005bb824 */
    *(uint64_t *)(frame + 0xe7fffa88) = 0x101a2a2e0;  /* 0x1005bb828 */
    *(uint64_t *)(frame + 0xe7fffa84) = 0x12f56;  /* 0x1005bb830 */
    *(uint64_t *)(frame + 0xe7fffa78) = 0x101a2a2e0;  /* 0x1005bb834 */
    *(uint64_t *)(frame + 0xe7fffa74) = 0x12f59;  /* 0x1005bb83c */
    *(uint64_t *)(frame + 0xe7fffa68) = 0x101a2a2e0;  /* 0x1005bb840 */
    *(uint64_t *)(frame + 0xe7fffa64) = 0x12f5c;  /* 0x1005bb848 */
    *(uint64_t *)(frame + 0xe7fffa58) = 0x101a2a2e0;  /* 0x1005bb84c */
    *(uint64_t *)(frame + 0xe7fffa54) = 0x12f5f;  /* 0x1005bb858 */
    goto L_1005bf738;  /* dispatch[0] */  /* 0x1005bb860 */
    uint64_t v11_b890 = (*(uint32_t *)(0x12f5f + 0x4ec)) & ~ (*(uint32_t *)(0x12f4e + 0x4f0)) * 0x1f71ce89 | (dispatch_table_101bcc148[0x0] | 0x4c7c311e);  /* 0x1005bb890 */
    *(uint64_t *)(frame + 0xe8000774) = (v11_b890 > 0xb9366746 ? 1 : 0);  /* 0x1005bb8a4 */
    if ((v11_b890 > 0xb9366746 ) goto L_1005bb8b8;  /* 0x1005bb8b4 */
    goto L_1005bb864;  /* 0x1005bb8b4 */
    *(uint64_t *)(frame + 0xe8000754) = ((0xeeffe7fe & ~ (0xea77e6be & ~ 0x6eee2762)) + 0x622a39c3 & 0x80029132 != 0xaa5f7a97 ? 1 : 0);  /* 0x1005bb924 */
    *(uint64_t *)(frame + 0xe8000744) = ((0xa0095294 | ~ 0xfffffffffbfffaff) == 0x85652332 ? 1 : 0);  /* 0x1005bb978 */
    if (((0xa0095294 | ~ 0xfffffffffbfffaff) == 0x85652332 ) goto L_1005bb940;  /* 0x1005bb988 */
    goto L_1005bf9b4;  /* 0x1005bb988 */
    _objc_retain(a0);  /* 0x1005bb990 */
    uint64_t t_b9d4 = (uint64_t)_objc_retain(a0);  /* 0x1005bb9d4 */
    *(uint64_t *)(frame + 0xe7ffff54) = ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0);  /* 0x1005bb9e0 */
    if (((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ) goto L_1005bb98c;  /* 0x1005bb9f0 */
    goto L_1005bb9f4;  /* 0x1005bb9f0 */
    *(uint64_t *)(frame + 0xe7ffff34) = 0x1;  /* 0x1005bba50 */
    uint64_t v15_ba90 = (0xe7d5a673 & ~ 0x48575fc - 0x1cb267a02) + 0x364f049d & ~ 0xd2d8be72 * (0xd2d8be72 & ~ (0xe7d5a673 & ~ 0x48575fc - 0x1cb267a02) + 0x364f049d);  /* 0x1005bba90 */
    uint64_t v14_ba9c = (0xe7d5a673 & ~ 0x48575fc - 0x1cb267a02) + 0x364f049d | 0xd2d8be72 madd (0xe7d5a673 & ~ 0x48575fc - 0x1cb267a02) + 0x364f049d & 0xd2d8be72;  /* 0x1005bba9c */
    *(uint64_t *)(frame + 0xe7ffff24) = ((v14_ba9c + 0xfa97815b) - (v14_ba9c & 0xfa97815b) != 0x38957e92 ? 1 : 0);  /* 0x1005bbab4 */
    if (((v14_ba9c + 0xfa97815b) - (v14_ba9c & 0xfa97815b) != 0x38957e92 ) goto L_1005bbac8;  /* 0x1005bbac4 */
    goto L_1005bba6c;  /* 0x1005bbac4 */
    id r_bacc = objc_msgSend(0x400800000000021e, x20);  /* 0x1005bbacc */
    id r_bae4 = objc_msgSend(a0, ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0));  /* 0x1005bbae4 */
    uint64_t v9_bb5c = (0x47adcc9f14ac16a0 & ~ 0xeb4af413 - 0x8f5b993f1492f953) - 0x1e149c73 - 0xc00e0e4c + 0x1e149c73 & ~ (0x47adcc9f14ac16a0 & ~ 0xeb4af413 - 0x8f5b993f1492f953) - 0x1e149c73 - 0xc00e0e4c + 0x1e149c73 ^ 0x764ae56c;  /* 0x1005bbb5c */
    *(uint64_t *)(frame + 0xe7ffff04) = (v9_bb5c > 0xbc70cb5c ? 1 : 0);  /* 0x1005bbb70 */
    /* 0x1005bbba4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xe8000ef4) = 0x0;  /* 0x1005bbbcc */
    goto L_1005bbbe0;  /* dispatch[0] */  /* 0x1005bbbdc */
    *(uint64_t *)(frame + 0xe8000ee4) = r_bae4;  /* 0x1005bbbe0 */
    goto *(dispatch_101bcc1c8[r_bae4]);  /* table 101bcc1c8, 64 entries; first: 0x1005bbbf4, 0x1005bc030, 0x1005bc0a8, 0x1005bc0b0, 0x1005bc0b0, 0x1005bfc9c ... */  /* 0x1005bbbf0 */
    *(uint64_t *)(frame + 0xe8000e44) = ((0x54cfc2db & ~ 0xe61f06cb) - (0xe61f06cb & ~ 0x54cfc2db) | 0x62440180 & 0x6bc6a3ce != 0xbd595ad5 ? 1 : 0);  /* 0x1005bbc54 */
    /* 0x1005bbc88: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xe8000e34) = 0x1;  /* 0x1005bbcb4 */
    goto L_1005bbcc8;  /* dispatch[1] */  /* 0x1005bbcc4 */
    id r_bccc = objc_msgSend(0x4008000000000213, x20);  /* 0x1005bbccc */
    *(uint64_t *)(frame + 0xe8000e24) = 0x1;  /* 0x1005bbd38 */
    uint64_t v15_bd74 = (0x228115f2 & ~ (0x146b6653 / 0x7a70fef6) & 0x26b86475) | (0x146b6653 / 0x7a70fef6) & 0x26b86475 & ~ 0x228115f2 ^ (0x228115f2 & ~ 0x318baca2) | (0x318baca2 & ~ 0x228115f2);  /* 0x1005bbd74 */
    *(uint64_t *)(frame + 0xe8000e14) = ((v15_bd74 - 0xfe0ca599) < 0x80547f58 ? 1 : 0);  /* 0x1005bbd84 */
    if (((v15_bd74 - 0xfe0ca599) < 0x80547f58 ) goto L_1005bbd98;  /* 0x1005bbd94 */
    goto L_1005bbd4c;  /* 0x1005bbd94 */
    id r_bda0 = objc_msgSend(a0, ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0));  /* 0x1005bbda0 */
    uint64_t v10_be14 = ((0x8e5ad63 | (0x1230d9b808e5ad63 & ~ 0x9f559be3)) ^ 0x92989806 | ~ (0x1230d9b808e5ad63 | ~ 0x92989806) & 0x40033 < 0xe9f7a069 ? 1 : 0);  /* 0x1005bbe14 */
    *(uint64_t *)(frame + 0xe8000e04) = v10_be14;  /* 0x1005bbe18 */
    uint64_t v14_be58 = ((0xc93c35e8 / 0xb4e1ff29) ^ 0xfc9b3421 ^ 0xcf5982ea + (0xc93c35e8 / 0xb4e1ff29) ^ 0xfc9b3421 & 0xcf5982ea - 0x462f16b4 < 0xa050a64d ? 1 : 0);  /* 0x1005bbe58 */
    *(uint64_t *)(frame + 0xe8000df4) = v14_be58;  /* 0x1005bbe5c */
    goto *(dispatch_101bcc268[v14_be58]);  /* table 101bcc268, 64 entries; first: 0x1005bbe34, 0x1005bbe70, 0x1005bbe84, 0x1005bc114, 0x1005bc3f0, 0x1005bc3f0 ... */  /* 0x1005bbe6c */
    *(uint64_t *)(frame + 0xe8000de4) = r_bda0;  /* 0x1005bbe70 */
    goto *(dispatch_101bcc278[r_bda0]);  /* table 101bcc278, 64 entries; first: 0x1005bbe84, 0x1005bc114, 0x1005bc3f0, 0x1005bc3f0, 0x1005bd47c, 0x1005bc3f0 ... */  /* 0x1005bbe80 */
    *(uint64_t *)(frame + 0xe8000d04) = ((0x61185828 & ~ 0xeae582a1 - 0xed1632b1) ^ 0x20880944 | ~ 0x238d1d47 != 0xc7cfa98d ? 1 : 0);  /* 0x1005bbecc */
    *(uint64_t *)(frame + 0xe8000cf4) = 0x1;  /* 0x1005bbed4 */
    goto *(0x8008bd0c005bbee8);  /* unresolved indirect jump */  /* 0x1005bbee4 */
    uint64_t t_beec = sub_10062cba4(a0, ((0x1fed18420c89684a & w20) + (0x1fed18420c89684a | w20) > 0x75cb883e ? 1 : 0), r_bccc, a3, a4, a5);  /* 0x1005bbeec */
    uint64_t t_bef4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_beec);  /* 0x1005bbef4 */
    *(uint64_t *)(frame + 0xe8000ce4) = 0x0;  /* 0x1005bbf54 */
    /* 0x1005bbf88: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xe8000cd4) = ((0x60c64e9c & ~ (0x0 | ~ 0x9f83cc45)) > 0x7a1ff9ae ? 1 : 0);  /* 0x1005bbfa4 */
    if (((0x60c64e9c & ~ (0x0 | ~ 0x9f83cc45)) > 0x7a1ff9ae ) goto L_1005bbf78;  /* 0x1005bbfb4 */
    goto L_1005bbfb8;  /* 0x1005bbfb4 */
    [t_bef4 length:r_bccc];  /* 0x1005bbfc4 */
    /* 0x1005bc004: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe8000ca4) = ((0x898b119e & ~ 0x7afed32e) >> 0x3b == 0xba655ca9 ? 1 : 0);  /* 0x1005bc01c */
    if (((0x898b119e & ~ 0x7afed32e) >> 0x3b == 0xba655ca9 ) goto L_1005bfbcc;  /* 0x1005bc02c */
    goto L_1005bfbcc;  /* 0x1005bc02c */
    uint64_t v8_c074 = (0xac7f2f0c & ~ 0xa26b3202) - (0xa26b3202 & ~ 0xac7f2f0c) + 0x9f66d182 & ~ (0xac7f2f0c & ~ 0xa26b3202) - (0xa26b3202 & ~ 0xac7f2f0c) + 0x9f66d182 ^ 0x783804fe;  /* 0x1005bc074 */
    *(uint64_t *)(frame + 0xe8000ed4) = ((v8_c074 | 0x1cefb958) < 0xe3721658 ? 1 : 0);  /* 0x1005bc094 */
    if (((v8_c074 | 0x1cefb958) < 0xe3721658 ) goto L_1005bc0b0;  /* 0x1005bc0a4 */
    goto L_1005bc0a8;  /* 0x1005bc0a4 */
    _objc_retain(a0);  /* 0x1005bc0ac */
    _objc_retain(a0);  /* 0x1005bc0f8 */
    *(uint64_t *)(frame + 0xe8000ec4) = 0x1;  /* 0x1005bc0fc */
    goto L_1005bfc9c;  /* dispatch[1] */  /* 0x1005bc110 */
    [a0 doubleValue:r_bccc];  /* 0x1005bc120 */
    /* 0x1005bc12c: fdiv d1, d0, d1 */
    /* 0x1005bc138: fcmp d0, d2 */
    /* 0x1005bc13c: fcsel d0, d1, d0, gt */
    id r_c14c = [*(uint64_t *)(0xd110e105 + 0x6a0) dateWithTimeIntervalSince1970:r_bccc];  /* 0x1005bc14c */
    uint64_t t_c154 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c14c);  /* 0x1005bc154 */
    uint64_t v10_c1b4 = ((0xc1100000 & ~ (0xa805bbcf / 0xd82d4023)) | 0x80e00000 & ~ (0xc1100000 & ~ (0xa805bbcf / 0xd82d4023)) & ~ 0x7f1f0000 != 0x737d0000 ? 1 : 0);  /* 0x1005bc1b4 */
    *(uint64_t *)(frame + 0xe8000d64) = v10_c1b4;  /* 0x1005bc1b8 */
    *(uint64_t *)(frame + 0xe8000d54) = ((0x8b5cb154be200000 | ~ 0x7cbe0000) < 0x4af60000 ? 1 : 0);  /* 0x1005bc210 */
    if (((0x8b5cb154be200000 | ~ 0x7cbe0000) < 0x4af60000 ) goto L_1005bc1d4;  /* 0x1005bc220 */
    goto L_1005bc224;  /* 0x1005bc220 */
    /* 0x1005bc250: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe8000d34) = ((0x60bdc8cf | ~ 0x9db36703) >> 0xe8000000 & 0xe8000000 * 0x37760000 < 0xb5270000 ? 1 : 0);  /* 0x1005bc278 */
    *(uint64_t *)(frame + 0xe8000d24) = ((0xcb5982072230000 & ~ 0x873c0000) - (0x873c0000 & ~ 0xcb5982072230000) != 0x91b90000 ? 1 : 0);  /* 0x1005bc2b8 */
    uint64_t v13_c2c0 = dispatch_table_101bcc2d8[((0xcb5982072230000 & ~ 0x873c0000) - (0x873c0000 & ~ 0xcb5982072230000) != 0x91b90000 ? 1 : 0)];  /* 0x1005bc2c0 */
    goto *(v13_c2c0);  /* unresolved indirect jump */  /* 0x1005bc2c8 */
    goto L_1005be384;  /* 0x1005bc2d8 */
L_1005bc2dc:;
    *(uint64_t *)(frame + 0xe8000c54) = 0xe8000000;  /* 0x1005bc2ec */
    /* 0x1005bc320: umull x14, w14, w10 */
    /* 0x1005bc32c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xe8000c44) = ((0xafde4ebf >> 0xe8000000) + 0x528b0000 >> 0xe8000000 != 0x8b660000 ? 1 : 0);  /* 0x1005bc33c */
    if (((0xafde4ebf >> 0xe8000000) + 0x528b0000 >> 0xe8000000 != 0x8b660000 ) goto L_1005bd47c;  /* 0x1005bc34c */
    goto L_1005bc314;  /* 0x1005bc34c */
    /* 0x1005bc3bc: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe8000d94) = ((0x7d24b76e >> 0xe8000000) < 0xcca00000 ? 1 : 0);  /* 0x1005bc3d4 */
    /* 0x1005bc3fc: umull x15, w15, w13 */
    uint64_t v15_c418 = (0xffffffffec28f42f >> 0xe8000000) - 0x5b390000 - 0x8e9c0000 + 0x5b390000 | 0xb3f80000 & ~ (0xffffffffec28f42f >> 0xe8000000) - 0x5b390000 - 0x8e9c0000 + 0x5b390000 ^ 0xb3f80000;  /* 0x1005bc418 */
    *(uint64_t *)(frame + 0xe8000d84) = (v15_c418 == 0xf51f0000 ? 1 : 0);  /* 0x1005bc424 */
    if ((v15_c418 == 0xf51f0000 ) goto L_1005bc3f0;  /* 0x1005bc434 */
    goto L_1005bd47c;  /* 0x1005bc434 */
    uint64_t v10_c4a4 = (0x17800000 & ~ 0x7ffebdd4) | (0x7ffebdd4 & ~ 0x17800000) ^ (0x14b60000 & ~ 0x17800000) | ~ (0x7ffebdd4 | ~ 0x14b60000) | 0x3fd60000;  /* 0x1005bc4a4 */
    *(uint64_t *)(frame + 0xe8000e84) = ((v10_c4a4 + 0x5540000) > 0x9e990000 ? 1 : 0);  /* 0x1005bc4c4 */
    /* 0x1005bc4ec: umull x14, w14, w12 */
    uint64_t v15_c50c = (0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000 | ~ 0xa5c50000 * (0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000 & ~ 0xa5c50000;  /* 0x1005bc50c */
    uint64_t v14_c518 = (0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000 | 0xa5c50000 madd (0x63fbff7f >> 0xe8000000) + (0x65230000 | ~ (0x63fbff7f >> 0xe8000000)) + 0xe8000000 & 0xa5c50000;  /* 0x1005bc518 */
    *(uint64_t *)(frame + 0xe8000e74) = (v14_c518 > 0x11130000 ? 1 : 0);  /* 0x1005bc524 */
    if ((v14_c518 > 0x11130000 ) goto L_1005bc4e0;  /* 0x1005bc534 */
    goto L_1005bd47c;  /* 0x1005bc534 */
    uint64_t v9_c57c = (0xcc620000 & ~ 0x3f1cc8c6) | (0x3f1cc8c6 & ~ 0xcc620000) ^ (0xcc620000 & ~ 0xefffd884) | (0xefffd884 & ~ 0xcc620000) + 0x284d0000;  /* 0x1005bc57c */
    *(uint64_t *)(frame + 0xe80006f4) = ((v9_c57c ^ 0x40c20000) | 0xbe340000 > 0x20600000 ? 1 : 0);  /* 0x1005bc5a8 */
    if (((v9_c57c ^ 0x40c20000) | 0xbe340000 > 0x20600000 ) goto L_1005bc5d4;  /* 0x1005bc5d0 */
    goto L_1005bc5d4;  /* 0x1005bc5d0 */
    /* 0x1005bc5e0: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0xe80006e4) = ((0x2272de57 >> 0xe8000000) | 0xce8d0000 madd (0x2272de57 >> 0xe8000000) & 0xce8d0000 != 0x1fba0000 ? 1 : 0);  /* 0x1005bc608 */
    uint64_t v13_c610 = dispatch_table_101bcc6c8[((0x2272de57 >> 0xe8000000) | 0xce8d0000 madd (0x2272de57 >> 0xe8000000) & 0xce8d0000 != 0x1fba0000 ? 1 : 0)];  /* 0x1005bc610 */
    goto *(v13_c610);  /* unresolved indirect jump */  /* 0x1005bc618 */
    uint64_t t_c62c = (uint64_t)_objc_alloc_init(0x400800000000021a, @selector(dateWithTimeIntervalSince1970:), r_bccc);  /* 0x1005bc62c */
    *(uint64_t *)(frame + 0xe7fffa40) = t_c62c;  /* 0x1005bc630 */
    uint64_t v12_c68c = (0x114c00e3 & ~ 0x182d90e4) << 0xe8000000 - 0x9619007 ^ 0x38d20000 + (0x114c00e3 & ~ 0x182d90e4) << 0xe8000000 - 0x9619007 & 0x38d20000;  /* 0x1005bc68c */
    *(uint64_t *)(frame + 0xe80006b4) = ((v12_c68c | 0xf2c90000) + 0x8ddc0000 < 0x20d50000 ? 1 : 0);  /* 0x1005bc6b8 */
    if (((v12_c68c | 0xf2c90000) + 0x8ddc0000 < 0x20d50000 ) goto L_1005bc6cc;  /* 0x1005bc6c8 */
    goto L_1005bc6cc;  /* 0x1005bc6c8 */
    uint64_t v12_c704 = (0x82244084 | ~ (0x826d5985 | ~ 0xea26629e)) - 0x80480000 - 0x3b220000 + 0x80480000 & ~ 0x520e0000 | ~ (0x82244084 | ~ (0x826d5985 | ~ 0xea26629e)) - 0x80480000 - 0x3b220000 + 0x80480000 | ~ 0x520e0000;  /* 0x1005bc704 */
    *(uint64_t *)(frame + 0xe80006a4) = ((0xf8b70000 | ~ v12_c704) madd (0xf8b70000 & ~ v12_c704) < 0xdc6f0000 ? 1 : 0);  /* 0x1005bc734 */
    if (((0xf8b70000 | ~ v12_c704) madd (0xf8b70000 & ~ v12_c704) < 0xdc6f0000 ) goto L_1005bc748;  /* 0x1005bc744 */
    goto L_1005bc6cc;  /* 0x1005bc744 */
    *(uint64_t *)(frame + 0xe8000684) = ((0xffffffffb8abd41b & ~ 0xd6a80000 - 0xffffffff26afa836) - 0xfa170000 > 0x8f310000 ? 1 : 0);  /* 0x1005bc7c8 */
    uint64_t v0_c80c = (0x1a20000 | ~ 0x14540000) & ~ (0x1a20000 & ~ 0x14540000) & ~ 0x88df0000 * (0x88df0000 & ~ (0x1a20000 | ~ 0x14540000) & ~ (0x1a20000 & ~ 0x14540000));  /* 0x1005bc80c */
    uint64_t v17_c818 = (0x1a20000 | ~ 0x14540000) & ~ (0x1a20000 & ~ 0x14540000) | 0x88df0000 madd (0x1a20000 | ~ 0x14540000) & ~ (0x1a20000 & ~ 0x14540000) & 0x88df0000;  /* 0x1005bc818 */
    *(uint64_t *)(frame + 0xe8000674) = (v17_c818 == 0x8d320000 ? 1 : 0);  /* 0x1005bc824 */
    if ((v17_c818 == 0x8d320000 ) goto L_1005bc7dc;  /* 0x1005bc834 */
    goto L_1005bc838;  /* 0x1005bc834 */
    uint64_t t_c840 = sub_1001b04a0(0x2d18dd000, 0xe8000000, r_bccc, a3, a4, a5);  /* 0x1005bc840 */
    uint64_t t_c848 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_c840);  /* 0x1005bc848 */
    *(uint64_t *)(frame + 0xe8000664) = 0x1;  /* 0x1005bc8c0 */
    uint64_t v14_c914 = ((0x1c3d0000 | ~ (0x6bfdf79e & ~ 0x6f5e0000)) madd (0x1c3d0000 & ~ (0x6bfdf79e & ~ 0x6f5e0000)) ^ 0x2f0b0000 < 0xd1f00000 ? 1 : 0);  /* 0x1005bc914 */
    *(uint64_t *)(frame + 0xe8000654) = v14_c914;  /* 0x1005bc918 */
    goto *(dispatch_101bcc728[v14_c914]);  /* table 101bcc728, 64 entries; first: 0x1005bc8dc, 0x1005bc92c, 0x1005bc9ac, 0x1005bc9ac, 0x1005bca00, 0x1005bc9ac ... */  /* 0x1005bc928 */
    *(uint64_t *)(frame + 0xe8000634) = 0x1;  /* 0x1005bc998 */
    goto L_1005bc9ac;  /* dispatch[1] */  /* 0x1005bc9a8 */
    *(uint64_t *)(frame + 0xe8000624) = 0x0;  /* 0x1005bc9ec */
    goto L_1005bca00;  /* dispatch[0] */  /* 0x1005bc9fc */
    *(uint64_t *)(frame + 0xe8000604) = 0x1;  /* 0x1005bca64 */
    *(uint64_t *)(frame + 0xe80005f4) = ((0xc0c4814 & ~ 0xe04f0000) ^ 0xfc440000 + 0x730f0000 < 0x7af00000 ? 1 : 0);  /* 0x1005bcaac */
    if (((0xc0c4814 & ~ 0xe04f0000) ^ 0xfc440000 + 0x730f0000 < 0x7af00000 ) goto L_1005bcac0;  /* 0x1005bcabc */
    goto L_1005bca88;  /* 0x1005bcabc */
    id r_cac8 = [t_c154 localeWithLocaleIdentifier:t_c848];  /* 0x1005bcac8 */
    uint64_t t_cad0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_cac8);  /* 0x1005bcad0 */
    *(uint64_t *)(frame + 0xe80005d4) = 0x1;  /* 0x1005bcb44 */
    goto L_1005bcb58;  /* dispatch[1] */  /* 0x1005bcb54 */
    *(uint64_t *)(frame + 0xe80005c4) = ((0x73f7fc21 & ~ 0xb312fc21) | 0x5bed0000 madd (0x73f7fc21 & ~ 0xb312fc21) & 0x5bed0000 < 0x18620000 ? 1 : 0);  /* 0x1005bcbb0 */
    uint64_t v11_cbb8 = dispatch_table_101bcc788[((0x73f7fc21 & ~ 0xb312fc21) | 0x5bed0000 madd (0x73f7fc21 & ~ 0xb312fc21) & 0x5bed0000 < 0x18620000 ? 1 : 0)];  /* 0x1005bcbb8 */
    goto *(v11_cbb8);  /* unresolved indirect jump */  /* 0x1005bcbc0 */
    *(uint64_t *)(frame + 0xe80005a4) = 0x0;  /* 0x1005bcc10 */
    /* 0x1005bcc44: umull x14, w14, w12 */
    uint64_t v14_cc54 = (0x5ba0bed3 / 0x6e818839) * 0x5b1b0000 >> 0xe8000000 + 0x8eb40000 - (0x8eb40000 & (0x5ba0bed3 / 0x6e818839) * 0x5b1b0000 >> 0xe8000000);  /* 0x1005bcc54 */
    *(uint64_t *)(frame + 0xe8000594) = (v14_cc54 < 0xfbac0000 ? 1 : 0);  /* 0x1005bcc60 */
    if ((v14_cc54 < 0xfbac0000 ) goto L_1005bcc74;  /* 0x1005bcc70 */
    goto L_1005bcc34;  /* 0x1005bcc70 */
    id r_cc7c = [t_c62c setLocale:t_cad0];  /* 0x1005bcc7c */
    _objc_release(t_cad0);  /* 0x1005bcc84 */
    _objc_release(t_c848);  /* 0x1005bcc8c */
    /* 0x1005bcc90: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(t_c154 + 0x20) = 0xe8000000;  /* 0x1005bcc94 */
    *(uint64_t *)(t_c154 + 0x28) = 0xe8000000;  /* 0x1005bcc94 */
    *(uint64_t *)(t_c154) = 0xe8000000;  /* 0x1005bcc98 */
    *(uint64_t *)(t_c154 + 0x8) = 0xe8000000;  /* 0x1005bcc98 */
    _objc_retain(t_cad0);  /* 0x1005bcca8 */
    /* 0x1005bccd0: umull x9, w9, w10 */
    uint64_t v9_ccf8 = (0x540f5490 / 0x5a5c8cc3) >> 0xe8000000 + 0x8ccb0000 - (0x540f5490 / 0x5a5c8cc3) >> 0xe8000000 & 0xe8000000 & ~ (0x540f5490 / 0x5a5c8cc3) >> 0xe8000000 + 0x8ccb0000 - (0x540f5490 / 0x5a5c8cc3) >> 0xe8000000 & 0xe8000000 ^ 0x6d980000;  /* 0x1005bccf8 */
    *(uint64_t *)(frame + 0xe8000564) = (v9_ccf8 != 0xa9010000 ? 1 : 0);  /* 0x1005bcd0c */
    if ((v9_ccf8 != 0xa9010000 ) goto L_1005bcd20;  /* 0x1005bcd1c */
    goto L_1005bcd20;  /* 0x1005bcd1c */
    *(uint64_t *)(frame + 0xe8000554) = ((0xeff6a04c & ~ 0xadb4a04c) | 0x91b0000 == 0x7d0d0000 ? 1 : 0);  /* 0x1005bcd5c */
    if (((0xeff6a04c & ~ 0xadb4a04c) | 0x91b0000 == 0x7d0d0000 ) goto L_1005bcd20;  /* 0x1005bcd6c */
    goto L_1005bcd70;  /* 0x1005bcd6c */
    *(uint64_t *)(frame + 0xe7fff9f0) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x1005bcd7c */
    id r_cd90 = [t_cad0 countByEnumeratingWithState:t_c154 objects:x24 count:0xe8000000];  /* 0x1005bcd90 */
    *(uint64_t *)(frame + 0xe7fffa38) = r_cd90;  /* 0x1005bcd94 */
    /* 0x1005bcdd4: umull x12, w12, w13 */
    uint64_t v12_ce14 = ((0x11d3fe983 >> 0xe8000000) + 0x110b0000 | 0x2f7e0000 madd (0x11d3fe983 >> 0xe8000000) + 0x110b0000 & 0x2f7e0000 > 0xba990000 ? 1 : 0);  /* 0x1005bce14 */
    *(uint64_t *)(frame + 0xe8000544) = v12_ce14;  /* 0x1005bce18 */
    goto *(dispatch_101bcc7d8[v12_ce14]);  /* table 101bcc7d8, 64 entries; first: 0x1005bce2c, 0x1005bce2c, 0x1005bce2c, 0x1005bcea8, 0x1005bcecc, 0x1005bde54 ... */  /* 0x1005bce28 */
    uint64_t v12_ce60 = (0xb3e30000 & ~ (0xa7ca0000 & ~ 0x106e35908) | ~ (0xa7ca0000 | ~ 0x106e35908)) | (0xa7ca0000 & ~ 0x106e35908) | ~ (0xa7ca0000 | ~ 0x106e35908) & ~ 0xb3e30000;  /* 0x1005bce60 */
    uint64_t v12_ce70 = (v12_ce60 ^ (0xb3e30000 & ~ 0xfe6a0000) | (0xfe6a0000 & ~ 0xb3e30000)) | ~ (0xa7ca0000 & ~ 0x106e35908) | ~ (0xa7ca0000 | ~ 0x106e35908) | ~ 0xfe6a0000;  /* 0x1005bce70 */
    *(uint64_t *)(frame + 0xe8000534) = ((v12_ce70 | ~ 0xd10b0000) & ~ (v12_ce70 & 0xd10b0000) < 0xc2930000 ? 1 : 0);  /* 0x1005bce94 */
    if (((v12_ce70 | ~ 0xd10b0000) & ~ (v12_ce70 & 0xd10b0000) < 0xc2930000 ) goto L_1005bcea8;  /* 0x1005bcea4 */
    goto L_1005bce2c;  /* 0x1005bcea4 */
    *(uint64_t *)(frame + 0xe8000514) = (r_cd90 == 0xe8000000 ? 1 : 0);  /* 0x1005bceb8 */
    if ((r_cd90 == 0xe8000000 ) goto L_1005bde54;  /* 0x1005bcec8 */
    goto L_1005bcecc;  /* 0x1005bcec8 */
    /* 0x1005bcf04: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe8000504) = ((0x167bebce6 >> 0xe8000000) & ~ 0x6ae0000 != 0x3ea70000 ? 1 : 0);  /* 0x1005bcf2c */
    if (((0x167bebce6 >> 0xe8000000) & ~ 0x6ae0000 != 0x3ea70000 ) goto L_1005bcf40;  /* 0x1005bcf3c */
    goto L_1005bcf40;  /* 0x1005bcf3c */
    uint64_t v10_cf84 = (0x52d40000 & ~ 0x56360000) | (0x56360000 & ~ 0x52d40000) ^ (0x52d40000 & ~ 0x9f3f0000) | (0x9f3f0000 & ~ 0x52d40000) | ~ (0x56360000 | ~ 0x9f3f0000);  /* 0x1005bcf84 */
    *(uint64_t *)(frame + 0xe80004f4) = ((v10_cf84 * 0x5d340000) == 0x1a6b0000 ? 1 : 0);  /* 0x1005bcfa4 */
    if (((v10_cf84 * 0x5d340000) == 0x1a6b0000 ) goto L_1005bcf40;  /* 0x1005bcfb4 */
    goto L_1005bcfb8;  /* 0x1005bcfb4 */
    *(uint64_t *)(frame + 0xe7fffa18) = *(uint64_t *)(*(uint64_t *)(t_c154 + 0x10));  /* 0x1005bcfc0 */
    *(uint64_t *)(frame + 0xe80004b4) = ((0x8b460000 & ~ 0x7811bee7 - 0x8b460000 + 0xf357bee7) != 0x2cd30000 ? 1 : 0);  /* 0x1005bd048 */
    if (((0x8b460000 & ~ 0x7811bee7 - 0x8b460000 + 0xf357bee7) != 0x2cd30000 ) goto L_1005bd48c;  /* 0x1005bd058 */
    goto L_1005bde50;  /* 0x1005bd058 */
    goto L_1005be1a0;  /* 0x1005bd060 */
L_1005bd064:;
    /* 0x1005bd09c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe80002d4) = ((0xb1790410 >> 0xe8000000) >> 0xe8000000 ^ 0xe73e0000 > 0x35a40000 ? 1 : 0);  /* 0x1005bd0c0 */
    if (((0xb1790410 >> 0xe8000000) >> 0xe8000000 ^ 0xe73e0000 > 0x35a40000 ) goto L_1005bd0dc;  /* 0x1005bd0d0 */
    goto L_1005bd0d4;  /* 0x1005bd0d0 */
    _objc_release(0xe8000000);  /* 0x1005bd0d8 */
    /* 0x1005bd0f8: umull x9, w8, w9 */
    _objc_release(0xe8000000);  /* 0x1005bd12c */
    *(uint64_t *)(frame + 0xe80002c4) = ((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000 & 0xf2fa0000 < 0xac940000 ? 1 : 0);  /* 0x1005bd130 */
    uint64_t v8_d138 = dispatch_table_101bcc958[((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000 & 0xf2fa0000 < 0xac940000 ? 1 : 0)];  /* 0x1005bd138 */
    goto *(v8_d138);  /* unresolved indirect jump */  /* 0x1005bd140 */
    *(uint64_t *)(frame + 0xe80002a4) = 0x1;  /* 0x1005bd1a4 */
    uint64_t v15_d200 = (0xf2400000 & ~ 0x89de5330ba) | (0x89de5330ba & ~ 0xf2400000) ^ (0xf2400000 & ~ 0x75220000) | (0x75220000 & ~ 0xf2400000);  /* 0x1005bd200 */
    uint64_t v15_d218 = (v15_d200 | ~ (0x89de5330ba | ~ 0x75220000)) & 0x62f70000 + 0x4cc60000 - (0x4cc60000 & (v15_d200 | ~ (0x89de5330ba | ~ 0x75220000)) & 0x62f70000);  /* 0x1005bd218 */
    *(uint64_t *)(frame + 0xe8000294) = (v15_d218 < 0xd2f70000 ? 1 : 0);  /* 0x1005bd224 */
    if ((v15_d218 < 0xd2f70000 ) goto L_1005bd238;  /* 0x1005bd234 */
    goto L_1005bd1c0;  /* 0x1005bd234 */
    goto L_1005bd240;  /* 0x1005bd238 */
L_1005bd23c:;
L_1005bd240:;
    /* 0x1005bd284: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe8000274) = ((0xbb123687 & ~ 0xa09fbb86 - 0xd69fc388) + 0x37ac0000 >> 0xe8000000 * 0x46240000 > 0x3360000 ? 1 : 0);  /* 0x1005bd2a8 */
    uint64_t v8_d2b0 = dispatch_table_101bcc988[((0xbb123687 & ~ 0xa09fbb86 - 0xd69fc388) + 0x37ac0000 >> 0xe8000000 * 0x46240000 > 0x3360000 ? 1 : 0)];  /* 0x1005bd2b0 */
    goto *(v8_d2b0);  /* unresolved indirect jump */  /* 0x1005bd2b8 */
    /* 0x1005bd2e0: eon w9, w9, w10 */
    uint64_t v9_d330 = ((0xf8490000 | ~ (0x6577d234 | ~ 0xba580000)) madd (0xf8490000 & ~ (0x6577d234 | ~ 0xba580000)) + 0x17ea0000 < 0x47b40000 ? 1 : 0);  /* 0x1005bd330 */
    *(uint64_t *)(frame + 0xe8000334) = v9_d330;  /* 0x1005bd334 */
    *(uint64_t *)(frame + 0xe8000324) = 0x0;  /* 0x1005bd380 */
    goto L_1005be1a8;  /* dispatch[0] */  /* 0x1005bd390 */
    *(uint64_t *)(frame + 0xe8000374) = 0;  /* 0x1005bd3a8 */
    *(uint64_t *)(frame + 0xe8000364) = 0x0;  /* 0x1005bd3e4 */
    goto L_1005be2a4;  /* dispatch[0] */  /* 0x1005bd3f4 */
    *(uint64_t *)(frame + 0xe7ffff64) = 0x1;  /* 0x1005bd468 */
    goto L_1005bb994;  /* dispatch[1] */  /* 0x1005bd478 */
    _objc_release(*(uint64_t *)(frame + 0xe7fff9f8));  /* 0x1005bd480 */
    __Unwind_Resume(0xf2400000 & ~ 0x75220000, 0x75220000 & ~ 0xf2400000, t_c154);  /* 0x1005bd488 */
L_1005bd48c:;
    *(uint64_t *)(frame + 0xe80004a4) = 0x0;  /* 0x1005bd4f4 */
    *(uint64_t *)(frame + 0xe7fffa28) = @selector(dateFromString:);  /* 0x1005bd508 */
    *(uint64_t *)(frame + 0xe7fffa30) = @selector(setDateFormat:);  /* 0x1005bd508 */
    goto L_1005bd514;  /* dispatch[0] */  /* 0x1005bd510 */
    *(uint64_t *)(frame + 0xe7fffa48) = 0xe8000000;  /* 0x1005bd514 */
    *(uint64_t *)(frame + 0xe8000484) = 0xe8000000;  /* 0x1005bd51c */
    goto *(0x8008bd0c005bd530);  /* unresolved indirect jump */  /* 0x1005bd52c */
    /* 0x1005bd568: umull x8, w8, w9 */
    uint64_t v9_d574 = (0xe6e306d8 / 0x48161792) | 0x7b670000 madd (0xe6e306d8 / 0x48161792) & 0x7b670000 >> 0xe8000000 | ~ ((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000 & 0xf2fa0000 < 0xac940000 ? 1 : 0);  /* 0x1005bd574 */
    uint64_t v8_d57c = (0xe6e306d8 / 0x48161792) | 0x7b670000 madd (0xe6e306d8 / 0x48161792) & 0x7b670000 >> 0xe8000000 | ((0x46a0000 >> 0xe8000000) + (0x46a0000 >> 0xe8000000 - 0xefb75bbd) + 0xb5d60000 & 0xf2fa0000 < 0xac940000 ? 1 : 0);  /* 0x1005bd57c */
    *(uint64_t *)(frame + 0xe8000474) = ((v9_d574 | ~ v8_d57c) != 0x50080000 ? 1 : 0);  /* 0x1005bd59c */
    if (((v9_d574 | ~ v8_d57c) != 0x50080000 ) goto L_1005bd5b0;  /* 0x1005bd5ac */
    goto L_1005bd530;  /* 0x1005bd5ac */
    uint64_t v8_d5b8 = ((*(uint64_t *)(*(uint64_t *)((0xf2400000 & ~ 0x75220000) + 0x10))) == (*(uint64_t *)(*(uint64_t *)(t_c154 + 0x10))) ? 1 : 0);  /* 0x1005bd5b8 */
    *(uint64_t *)(frame + 0xe8000464) = v8_d5b8;  /* 0x1005bd5bc */
    goto *(dispatch_101bcc868[v8_d5b8]);  /* table 101bcc868, 64 entries; first: 0x1005bd5d0, 0x1005bd5d8, 0x1005bd648, 0x1005bd648, 0x1005bd648, 0x1005bd6c4 ... */  /* 0x1005bd5cc */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0xe7fffa10), 0x75220000 & ~ 0xf2400000, t_c154);  /* 0x1005bd5d4 */
    /* 0x1005bd618: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe8000444) = ((0xbe860000 >> 0xe8000000) < 0xddf90000 ? 1 : 0);  /* 0x1005bd630 */
    if (((0xbe860000 >> 0xe8000000) < 0xddf90000 ) goto L_1005bd648;  /* 0x1005bd644 */
    goto L_1005bd648;  /* 0x1005bd644 */
    *(uint64_t *)(frame + 0xe8000434) = 0x0;  /* 0x1005bd6b0 */
    goto L_1005bd648;  /* dispatch[0] */  /* 0x1005bd6c0 */
    [t_c62c setDateFormat:*(uint64_t *)((*(uint64_t *)((0xf2400000 & ~ 0x75220000) + 0x8)) + 0xe8000000)];  /* 0x1005bd6d0 */
    /* 0x1005bd700: umull x8, w8, w9 */
    uint64_t v8_d720 = (0xbbf5447 & ~ 0x8bfc9f66) << 0xe8000000 - 0x8043cb21 >> 0xe8000000 >> 0xe8000000 | ~ 0x702d0000 | ~ (0xbbf5447 & ~ 0x8bfc9f66) << 0xe8000000 - 0x8043cb21 >> 0xe8000000 >> 0xe8000000 | 0x702d0000;  /* 0x1005bd720 */
    *(uint64_t *)(frame + 0xe8000414) = ((v8_d720 - 0x83610000) - 0x60890000 + 0x83610000 > 0xb0c40000 ? 1 : 0);  /* 0x1005bd754 */
    *(uint64_t *)(frame + 0xe8000404) = ((0x3c4b0000 & ~ 0x1380fa006) | ~ 0x6b020000 < 0x15fd0000 ? 1 : 0);  /* 0x1005bd7a0 */
    if (((0x3c4b0000 & ~ 0x1380fa006) | ~ 0x6b020000 < 0x15fd0000 ) goto L_1005bd760;  /* 0x1005bd7b0 */
    goto L_1005bd7b4;  /* 0x1005bd7b0 */
    id r_d7bc = [t_c62c setDateFormat:*(uint64_t *)(frame + 0xe7fffa20)];  /* 0x1005bd7bc */
    uint64_t t_d7c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_d7bc);  /* 0x1005bd7c4 */
    *(uint64_t *)(frame + 0xe80003f4) = ((0xc4949f10 | ~ 0xf4e946e3) & ~ (0xc4949f10 & ~ 0xf4e946e3) * 0x4b570000 ^ 0x59e20000 < 0x9910000 ? 1 : 0);  /* 0x1005bd814 */
    *(uint64_t *)(frame + 0xe80003e4) = ((0x24f40927 | ~ 0x1c090000) | 0xe6560000 & ~ 0x995c0000 == 0xbc060000 ? 1 : 0);  /* 0x1005bd85c */
    if (((0x24f40927 | ~ 0x1c090000) | 0xe6560000 & ~ 0x995c0000 == 0xbc060000 ) goto L_1005bd820;  /* 0x1005bd86c */
    goto L_1005bd870;  /* 0x1005bd86c */
    uint64_t v9_d8ac = (0x7dcb64ff & ~ 0x3dcb243b) & ~ (0x8dbf0000 ^ (0x7dcb64ff & ~ 0x3dcb243b)) & ~ 0xf1f30000 * (0xf1f30000 & ~ (0x7dcb64ff & ~ 0x3dcb243b) & ~ (0x8dbf0000 ^ (0x7dcb64ff & ~ 0x3dcb243b)));  /* 0x1005bd8ac */
    uint64_t v8_d8b8 = (0x7dcb64ff & ~ 0x3dcb243b) & ~ (0x8dbf0000 ^ (0x7dcb64ff & ~ 0x3dcb243b)) | 0xf1f30000 madd (0x7dcb64ff & ~ 0x3dcb243b) & ~ (0x8dbf0000 ^ (0x7dcb64ff & ~ 0x3dcb243b)) & 0xf1f30000;  /* 0x1005bd8b8 */
    *(uint64_t *)(frame + 0xe80003b4) = ((v8_d8b8 & ~ 0x670b0000) < 0xdb930000 ? 1 : 0);  /* 0x1005bd8dc */
    *(uint64_t *)(frame + 0xe80003a4) = 0x1;  /* 0x1005bd91c */
    goto L_1005bd930;  /* dispatch[1] */  /* 0x1005bd92c */
    *(uint64_t *)(frame + 0xe8000394) = (t_d7c4 == 0xe8000000 ? 1 : 0);  /* 0x1005bd938 */
    if ((t_d7c4 == 0xe8000000 ) goto L_1005bd94c;  /* 0x1005bd948 */
    goto L_1005bde54;  /* 0x1005bd948 */
    uint64_t v9_d9a8 = (0xa20cf862 | ~ 0x38cd6328) | ~ 0xbacdfb6a ^ 0x82650000 & 0xb4c80000 | (0xa20cf862 | ~ 0x38cd6328) | ~ 0xbacdfb6a ^ 0x7d9a0000 & ~ 0xb4c80000;  /* 0x1005bd9a8 */
    uint64_t v8_d9b8 = (v9_d9a8 ^ (0xb4c80000 & ~ 0x25ca0000) | (0x25ca0000 & ~ 0xb4c80000)) | ~ (0xa20cf862 | ~ 0x38cd6328) | ~ 0xbacdfb6a ^ 0x82650000 | ~ 0x25ca0000;  /* 0x1005bd9b8 */
    *(uint64_t *)(frame + 0xe8000164) = (v8_d9b8 == 0xe2280000 ? 1 : 0);  /* 0x1005bd9cc */
    if ((v8_d9b8 == 0xe2280000 ) goto L_1005bd9e0;  /* 0x1005bd9dc */
    goto L_1005bd9e0;  /* 0x1005bd9dc */
    uint64_t v8_da18 = ((0x9781defb / 0xd3f872a1) + 0x97030000 | 0xa9a80000 & ~ (0x9781defb / 0xd3f872a1) + 0x97030000 ^ 0xa9a80000 == 0xc4380000 ? 1 : 0);  /* 0x1005bda18 */
    *(uint64_t *)(frame + 0xe8000154) = v8_da18;  /* 0x1005bda1c */
    goto *(dispatch_101bcca18[v8_da18]);  /* table 101bcca18, 64 entries; first: 0x1005bda30, 0x1005bd9e0, 0x1005bda84, 0x1005bda84, 0x1005bda84, 0x1005bdb0c ... */  /* 0x1005bda2c */
    *(uint64_t *)(frame + 0xe8000134) = 0x0;  /* 0x1005bda70 */
    goto L_1005bda84;  /* dispatch[0] */  /* 0x1005bda80 */
    uint64_t v8_dac4 = (0x280808b & ~ 0xda320000) << 0xe8000000 - 0xd8b2808b & ~ 0x7a610000 | ~ (0x280808b & ~ 0xda320000) << 0xe8000000 - 0xd8b2808b | ~ 0x7a610000;  /* 0x1005bdac4 */
    *(uint64_t *)(frame + 0xe8000124) = ((v8_dac4 - 0x8e040000) + 0x100f70000 > 0x6fbe0000 ? 1 : 0);  /* 0x1005bdaf8 */
    if (((v8_dac4 - 0x8e040000) + 0x100f70000 > 0x6fbe0000 ) goto L_1005bdb0c;  /* 0x1005bdb08 */
    goto L_1005bda84;  /* 0x1005bdb08 */
    *(uint64_t *)(frame + 0xe8000104) = (0x1d0000000 == r_cd90 ? 1 : 0);  /* 0x1005bdb18 */
    if ((0x1d0000000 == r_cd90 ) goto L_1005bdb2c;  /* 0x1005bdb28 */
    goto L_1005bd514;  /* 0x1005bdb28 */
    *(uint64_t *)(frame + 0xe80000f4) = 0xe8000000;  /* 0x1005bdb40 */
    uint64_t v11_db8c = (0xa7ba0000 | ~ 0x3a6014de961b0000 + 0x3a6014de961b0000) + 0xe8000000 & ~ 0x6b60000 * (0x6b60000 & ~ (0xa7ba0000 | ~ 0x3a6014de961b0000 + 0x3a6014de961b0000) + 0xe8000000);  /* 0x1005bdb8c */
    uint64_t v10_db98 = (0xa7ba0000 | ~ 0x3a6014de961b0000 + 0x3a6014de961b0000) + 0xe8000000 | 0x6b60000 madd (0xa7ba0000 | ~ 0x3a6014de961b0000 + 0x3a6014de961b0000) + 0xe8000000 & 0x6b60000;  /* 0x1005bdb98 */
    *(uint64_t *)(frame + 0xe80000e4) = (v10_db98 < 0x40ca0000 ? 1 : 0);  /* 0x1005bdbac */
    if ((v10_db98 < 0x40ca0000 ) goto L_1005bdbc0;  /* 0x1005bdbbc */
    goto L_1005bdb44;  /* 0x1005bdbbc */
    id r_dbd4 = [*(uint64_t *)(frame + 0xe7fffa10) countByEnumeratingWithState:0xf2400000 & ~ 0x75220000 objects:*(uint64_t *)(frame + 0xe7fffa00) count:0xe8000000];  /* 0x1005bdbd4 */
    *(uint64_t *)(frame + 0xe7fffa38) = r_dbd4;  /* 0x1005bdbd8 */
    uint64_t v8_dc34 = ((0xff7bdfdb & ~ 0x5f43dfdb) & 0xd8350000 & 0xfc820000 | ~ (0xff7bdfdb & ~ 0x5f43dfdb) & 0xd8350000 | ~ 0xfc820000 == 0xcdf70000 ? 1 : 0);  /* 0x1005bdc34 */
    *(uint64_t *)(frame + 0xe80000d4) = v8_dc34;  /* 0x1005bdc38 */
    goto *(dispatch_101bcca78[v8_dc34]);  /* table 101bcca78, 64 entries; first: 0x1005bdc54, 0x1005bdca8, 0x1005bdca8, 0x1005bdcfc, 0x1005bdd68, 0x1005bdd68 ... */  /* 0x1005bdc50 */
    *(uint64_t *)(frame + 0xe80000c4) = 0x0;  /* 0x1005bdc94 */
    goto L_1005bdca8;  /* dispatch[0] */  /* 0x1005bdca4 */
    *(uint64_t *)(frame + 0xe80000c4) = 0x0;  /* 0x1005bdce8 */
    goto L_1005bdca8;  /* dispatch[0] */  /* 0x1005bdcf8 */
    *(uint64_t *)(frame + 0xe80000a4) = 0x1;  /* 0x1005bdd64 */
    uint64_t v10_dd98 = (0x43d8719e | ~ 0xc3e7d4c9 + 0xc3e7d4c9) - 0xfa80000 + 0x95630000 + (0x43d8719e | ~ 0xc3e7d4c9 + 0xc3e7d4c9) - 0xfa80000 + 0x95630000 ^ 0x61870000;  /* 0x1005bdd98 */
    *(uint64_t *)(frame + 0xe8000094) = ((v10_dd98 - (0x43d8719e | ~ 0xc3e7d4c9 + 0xc3e7d4c9) - 0xfa80000 + 0x95630000 & ~ 0x61870000) < 0x9a7c0000 ? 1 : 0);  /* 0x1005bddb0 */
    uint64_t v10_ddb8 = dispatch_table_101bccaa8[((v10_dd98 - (0x43d8719e | ~ 0xc3e7d4c9 + 0xc3e7d4c9) - 0xfa80000 + 0x95630000 & ~ 0x61870000) < 0x9a7c0000 ? 1 : 0)];  /* 0x1005bddb8 */
    goto *(v10_ddb8);  /* unresolved indirect jump */  /* 0x1005bddc0 */
    *(uint64_t *)(frame + 0xe8000084) = (r_dbd4 == 0xe8000000 ? 1 : 0);  /* 0x1005bddd4 */
    if ((r_dbd4 == 0xe8000000 ) goto L_1005bde54;  /* 0x1005bdde4 */
    goto L_1005bdde8;  /* 0x1005bdde4 */
    *(uint64_t *)(frame + 0xe80004b4) = ((0x8b460000 & ~ 0x7811bee7 - 0x8b460000 + 0xf357bee7) != 0x2cd30000 ? 1 : 0);  /* 0x1005bde3c */
    if (((0x8b460000 & ~ 0x7811bee7 - 0x8b460000 + 0xf357bee7) != 0x2cd30000 ) goto L_1005bd48c;  /* 0x1005bde4c */
    goto L_1005bde50;  /* 0x1005bde4c */
    goto L_1005bd48c;  /* 0x1005bde50 */
L_1005bde54:;
    uint64_t v8_dea4 = (0x114ad3a62 & ~ 0xdb4f0000) << 0xe8000000 - 0x1cfe23a62 & ~ 0xe64b0000 - (0xe64b0000 & ~ (0x114ad3a62 & ~ 0xdb4f0000) << 0xe8000000 - 0x1cfe23a62);  /* 0x1005bdea4 */
    *(uint64_t *)(frame + 0xe8000074) = (v8_dea4 != 0x1c4e0000 ? 1 : 0);  /* 0x1005bdeb8 */
    if ((v8_dea4 != 0x1c4e0000 ) goto L_1005bf7b4;  /* 0x1005bded8 */
    goto L_1005bf7a4;  /* 0x1005bded8 */
    uint64_t v12_df1c = (0x59816165 & ~ 0xe68461ac) | ~ (0x59816165 | ~ 0xe68461ac) & ~ 0xed780000 * (0xed780000 & ~ (0x59816165 & ~ 0xe68461ac) | ~ (0x59816165 | ~ 0xe68461ac));  /* 0x1005bdf1c */
    uint64_t v10_df28 = (0x59816165 & ~ 0xe68461ac) | ~ (0x59816165 | ~ 0xe68461ac) | 0xed780000 madd (0x59816165 & ~ 0xe68461ac) | ~ (0x59816165 | ~ 0xe68461ac) & 0xed780000;  /* 0x1005bdf28 */
    uint64_t v10_df68 = ((v10_df28 - 0xbc8d0000) + 0xc7560000 & ~ 0x47050000 - (0x47050000 & ~ (v10_df28 - 0xbc8d0000) + 0xc7560000) > 0x8bb20000 ? 1 : 0);  /* 0x1005bdf68 */
    *(uint64_t *)(frame + 0xe80001f4) = v10_df68;  /* 0x1005bdf6c */
    uint64_t v14_dfa8 = (0x316e2fc9 & ~ 0xa8f0729b) << 0xe8000000 - 0x999e5d52 | 0x64700000 & ~ (0x316e2fc9 & ~ 0xa8f0729b) << 0xe8000000 - 0x999e5d52 ^ 0x64700000;  /* 0x1005bdfa8 */
    *(uint64_t *)(frame + 0xe80001e4) = ((v14_dfa8 | 0x9d6a0000) madd (v14_dfa8 & 0x9d6a0000) * 0x21b70000 > 0x6ee80000 ? 1 : 0);  /* 0x1005bdfd0 */
    if (((v14_dfa8 | 0x9d6a0000) madd (v14_dfa8 & 0x9d6a0000) * 0x21b70000 > 0x6ee80000 ) goto L_1005be1a0;  /* 0x1005bdfe0 */
    goto L_1005bdf88;  /* 0x1005bdfe0 */
    uint64_t v14_e05c = (0x115823932 & ~ 0x122e73932) - 0x669d0000 - 0xb2dc0000 + 0x669d0000 | ~ 0xe4ea0000 * (0x115823932 & ~ 0x122e73932) - 0x669d0000 - 0xb2dc0000 + 0x669d0000 & ~ 0xe4ea0000;  /* 0x1005be05c */
    uint64_t v12_e068 = (0x115823932 & ~ 0x122e73932) - 0x669d0000 - 0xb2dc0000 + 0x669d0000 | 0xe4ea0000 madd (0x115823932 & ~ 0x122e73932) - 0x669d0000 - 0xb2dc0000 + 0x669d0000 & 0xe4ea0000;  /* 0x1005be068 */
    *(uint64_t *)(frame + 0xe8000194) = (v12_e068 > 0x5d350000 ? 1 : 0);  /* 0x1005be07c */
    *(uint64_t *)(frame + 0xe8000184) = ((0xffffffffcffde4fb & ~ 0x58e70000 - 0xffffffff6718c9f6) - 0xeb4d0000 > 0xac80000 ? 1 : 0);  /* 0x1005be0c4 */
    if (((0xffffffffcffde4fb & ~ 0x58e70000 - 0xffffffff6718c9f6) - 0xeb4d0000 > 0xac80000 ) goto L_1005be1a0;  /* 0x1005be0d4 */
    goto L_1005be090;  /* 0x1005be0d4 */
    *(uint64_t *)(frame + 0xe8000234) = 0x0;  /* 0x1005be138 */
    /* 0x1005be17c: umull x15, w15, w13 */
    uint64_t v15_e188 = ((0xbd080000 | ~ (0x212128e9 | ~ 0x4eab33e1) & ~ 0x2120e1) - 0x43a60000 + 0x133f70000 >> 0xe8000000 == 0x61970000 ? 1 : 0);  /* 0x1005be188 */
    *(uint64_t *)(frame + 0xe8000224) = v15_e188;  /* 0x1005be18c */
    goto *(dispatch_101bcc9b8[v15_e188]);  /* table 101bcc9b8, 64 entries; first: 0x1005be1a0, 0x1005be158, 0x1005bdf88, 0x1005bdf88, 0x1005bdf88, 0x1005be1a0 ... */  /* 0x1005be19c */
L_1005be1a0:;
    _objc_release(*(uint64_t *)(frame + 0xe7fffa10));  /* 0x1005be1a4 */
    *(uint64_t *)(frame + 0xe8000034) = ((0xdeef0000 & ~ 0xfffffba3) | (0xfffffba3 & ~ 0xdeef0000) != 0xcb1b0000 ? 1 : 0);  /* 0x1005be214 */
    if (((0xdeef0000 & ~ 0xfffffba3) | (0xfffffba3 & ~ 0xdeef0000) != 0xcb1b0000 ) goto L_1005be234;  /* 0x1005be228 */
    goto L_1005be22c;  /* 0x1005be228 */
    _objc_release(0xab770000);  /* 0x1005be230 */
    uint64_t v9_e25c = (0x96045dbe & ~ 0x72c93fe9) | (0x72c93fe9 & ~ 0x96045dbe) - 0x3590000 & ~ 0x32b40000 * (0x32b40000 & ~ (0x96045dbe & ~ 0x72c93fe9) | (0x72c93fe9 & ~ 0x96045dbe) - 0x3590000);  /* 0x1005be25c */
    uint64_t v8_e268 = (0x96045dbe & ~ 0x72c93fe9) | (0x72c93fe9 & ~ 0x96045dbe) - 0x3590000 | 0x32b40000 madd (0x96045dbe & ~ 0x72c93fe9) | (0x72c93fe9 & ~ 0x96045dbe) - 0x3590000 & 0x32b40000;  /* 0x1005be268 */
    _objc_release(0xab770000);  /* 0x1005be28c */
    *(uint64_t *)(frame + 0xe8000024) = ((v8_e268 + (0x98860000 | ~ v8_e268)) + 0xe8000000 < 0xe8360000 ? 1 : 0);  /* 0x1005be290 */
    if (((v8_e268 + (0x98860000 | ~ v8_e268)) + 0xe8000000 < 0xe8360000 ) goto L_1005be2a4;  /* 0x1005be2a0 */
    goto L_1005be234;  /* 0x1005be2a0 */
    /* 0x1005be2c8: umull x8, w8, w9 */
    uint64_t v8_e2fc = ((0xd1d50000 & ~ (0xb40e0808 >> 0xe8000000)) | (0xb40e0808 >> 0xe8000000) & ~ 0xd1d50000 * 0x2aea0000 == 0x44740000 ? 1 : 0);  /* 0x1005be2fc */
    *(uint64_t *)(frame + 0xe7ffffd4) = v8_e2fc;  /* 0x1005be300 */
    goto *(dispatch_101bccb28[v8_e2fc]);  /* table 101bccb28, 64 entries; first: 0x1005be320, 0x1005be318, 0x1005be320, 0x1005be384, 0x1005bfcb8, 0x1005bfcb0 ... */  /* 0x1005be314 */
    _objc_release(0x3590000);  /* 0x1005be31c */
    _objc_release(0x3590000);  /* 0x1005be36c */
    *(uint64_t *)(frame + 0xe7ffffc4) = 0x1;  /* 0x1005be370 */
    goto L_1005be384;  /* dispatch[1] */  /* 0x1005be380 */
L_1005be384:;
    *(uint64_t *)(frame + 0xe7ffff74) = 0x1;  /* 0x1005be3f4 */
    goto L_1005bfa68;  /* dispatch[1] */  /* 0x1005be408 */
    uint64_t v9_e45c = (0x46ffd09 / 0xaf96e6e9) & 0x9a040000 | ~ (0x46ffd09 / 0xaf96e6e9) | ~ 0x9a040000 & 0x243e0000 + (0x46ffd09 / 0xaf96e6e9) & 0x9a040000 | ~ (0x46ffd09 / 0xaf96e6e9) | ~ 0x9a040000 | 0x243e0000;  /* 0x1005be45c */
    *(uint64_t *)(frame + 0xe80008c4) = ((v9_e45c | 0xc15c0000) madd (v9_e45c & 0xc15c0000) != 0x86d40000 ? 1 : 0);  /* 0x1005be494 */
    *(uint64_t *)(frame + 0xe80008b4) = ((0x13c530000 & ~ 0x820d0000) != 0x8bdf0000 ? 1 : 0);  /* 0x1005be4d8 */
    if (((0x13c530000 & ~ 0x820d0000) != 0x8bdf0000 ) goto L_1005be2a4;  /* 0x1005be4e8 */
    goto L_1005be4b4;  /* 0x1005be4e8 */
    *(uint64_t *)(frame + 0xe8000714) = 0xe8000000;  /* 0x1005be4f0 */
    goto *(0x8008bd0c005bc538);  /* unresolved indirect jump */  /* 0x1005be500 */
    *(uint64_t *)(frame + 0xe8000c74) = (0 == 0xe8000000 ? 1 : 0);  /* 0x1005be510 */
    if ((0 == 0xe8000000 ) goto L_1005bfb40;  /* 0x1005be520 */
    goto L_1005be524;  /* 0x1005be520 */
    *(uint64_t *)(frame + 0xe8000c04) = 0xe8000000;  /* 0x1005be538 */
    goto *(0x8008bd0c005be54c);  /* unresolved indirect jump */  /* 0x1005be548 */
    *(uint64_t *)(frame + 0xe8000bf4) = ((0x2c65f9f8 / 0x1294434d) + 0x15370000 - 0xf4260000 - 0x15370000 != 0xcdc60000 ? 1 : 0);  /* 0x1005be584 */
    if (((0x2c65f9f8 / 0x1294434d) + 0x15370000 - 0xf4260000 - 0x15370000 != 0xcdc60000 ) goto L_1005be598;  /* 0x1005be594 */
    goto L_1005be54c;  /* 0x1005be594 */
    *(uint64_t *)(frame + 0xe8000bd4) = ((0xc31584cd / 0xbb37411a) madd 0xc7e30000 | 0x68fe0000 < 0x6a030000 ? 1 : 0);  /* 0x1005be5ec */
    if (((0xc31584cd / 0xbb37411a) madd 0xc7e30000 | 0x68fe0000 < 0x6a030000 ) goto L_1005bf30c;  /* 0x1005be5fc */
    goto L_1005bf30c;  /* 0x1005be5fc */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_1005be63c;  /* 0x1005be614 */
L_1005be618:;
    return 0xe8000000;  /* 0x1005be638 */
L_1005be63c:;
    uint64_t t_e63c = (uint64_t)___stack_chk_fail(0xe8000000, @selector(countByEnumeratingWithState:objects:count:), 0xf2400000 & ~ 0x75220000);  /* 0x1005be63c */
    _objc_release(0xe8000000);  /* 0x1005be650 */
    /* 0x1005be6ac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe8000904) = ((0x31709be00000000 >> 0xe8000000) > 0xc8980000 ? 1 : 0);  /* 0x1005be6c4 */
    *(uint64_t *)(frame + 0xe80008f4) = 0x0;  /* 0x1005be710 */
    goto L_1005be384;  /* dispatch[0] */  /* 0x1005be720 */
    id r_e724 = [0 countByEnumeratingWithState:0xf2400000 & ~ 0x75220000 objects:*(uint64_t *)(frame + 0xe7fffa00) count:0xe8000000];  /* 0x1005be724 */
    uint64_t t_e72c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e724);  /* 0x1005be72c */
    *(uint64_t *)(frame + 0xe8000b84) = 0x1;  /* 0x1005be784 */
    /* 0x1005be7b4: umull x14, w14, w11 */
    /* 0x1005be7d8: umull x14, w14, w12 */
    uint64_t v14_e7e4 = ((0xdb5757ed >> 0xe8000000) | 0x3ec60000 madd (0xdb5757ed >> 0xe8000000) & 0x3ec60000 >> 0xe8000000 > 0xe8ed0000 ? 1 : 0);  /* 0x1005be7e4 */
    *(uint64_t *)(frame + 0xe8000b74) = v14_e7e4;  /* 0x1005be7e8 */
    goto *(dispatch_101bcc3e8[v14_e7e4]);  /* table 101bcc3e8, 64 entries; first: 0x1005be7fc, 0x1005be7a8, 0x1005be860, 0x1005be860, 0x1005be860, 0x1005be8d8 ... */  /* 0x1005be7f8 */
    /* 0x1005be828: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe8000b54) = ((0x18721cd4 / 0x639a5ac4) >> 0xe8000000 * 0x54910000 == 0xda600000 ? 1 : 0);  /* 0x1005be84c */
    if (((0x18721cd4 / 0x639a5ac4) >> 0xe8000000 * 0x54910000 == 0xda600000 ) goto L_1005be860;  /* 0x1005be85c */
    goto L_1005be860;  /* 0x1005be85c */
    uint64_t v10_e8c0 = ((0x10310000 | (0x78e0000 & ~ 0x16b30000)) ^ (0x16b30000 & ~ 0x579f0000) | (0x579f0000 & ~ 0x16b30000) != 0x37b80000 ? 1 : 0);  /* 0x1005be8c0 */
    *(uint64_t *)(frame + 0xe8000b44) = v10_e8c0;  /* 0x1005be8c4 */
    goto *(dispatch_101bcc408[v10_e8c0]);  /* table 101bcc408, 64 entries; first: 0x1005be860, 0x1005be8d8, 0x1005be97c, 0x1005be97c, 0x1005be97c, 0x1005be9c0 ... */  /* 0x1005be8d4 */
    /* 0x1005be934: umull x11, w11, w12 */
    uint64_t v11_e954 = (0x2f920000 & ~ (0xbfba7f5f | ~ 0x9e820000) & ~ (0xbfba7f5f & ~ 0x9e820000) >> 0xe8000000) ^ 0x1e0a0000 | (0xbfba7f5f | ~ 0x9e820000) & ~ (0xbfba7f5f & ~ 0x9e820000) >> 0xe8000000;  /* 0x1005be954 */
    *(uint64_t *)(frame + 0xe8000b24) = (v11_e954 > 0x3adc0000 ? 1 : 0);  /* 0x1005be968 */
    *(uint64_t *)(frame + 0xe8000b14) = ((0x8040000 | ~ (0x4eb225180a3c66bc | ~ 0x3c060000)) + 0x18c00000 - 0x3e390000 - 0x18c00000 != 0x9a980000 ? 1 : 0);  /* 0x1005be9ac */
    uint64_t v14_e9b4 = dispatch_table_101bcc428[((0x8040000 | ~ (0x4eb225180a3c66bc | ~ 0x3c060000)) + 0x18c00000 - 0x3e390000 - 0x18c00000 != 0x9a980000 ? 1 : 0)];  /* 0x1005be9b4 */
    goto *(v14_e9b4);  /* unresolved indirect jump */  /* 0x1005be9bc */
    id r_e9c8 = [t_e72c invertedSet:0xf2400000 & ~ 0x75220000];  /* 0x1005be9c8 */
    uint64_t t_e9d0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e9c8);  /* 0x1005be9d0 */
    *(uint64_t *)(frame + 0xe7fffa08) = t_e9d0;  /* 0x1005be9d4 */
    /* 0x1005be9fc: umull x8, w8, w9 */
    uint64_t v8_ea30 = ((0x45a50000 & ~ (0xad137e78 >> 0xe8000000) | 0x2fc20000) | (0xad137e78 >> 0xe8000000) | 0x2fc20000 & ~ 0x45a50000 == 0xad820000 ? 1 : 0);  /* 0x1005bea30 */
    *(uint64_t *)(frame + 0xe8000b04) = v8_ea30;  /* 0x1005bea34 */
    goto *(dispatch_101bcc438[v8_ea30]);  /* table 101bcc438, 64 entries; first: 0x1005bea50, 0x1005bea48, 0x1005beaac, 0x1005bea50, 0x1005beafc, 0x1005beafc ... */  /* 0x1005bea44 */
    _objc_release(t_e72c);  /* 0x1005bea4c */
    _objc_release(t_e72c);  /* 0x1005bea94 */
    *(uint64_t *)(frame + 0xe8000af4) = 0x0;  /* 0x1005bea98 */
    goto L_1005beaac;  /* dispatch[0] */  /* 0x1005beaa8 */
    *(uint64_t *)(frame + 0xe8000ad4) = 0x0;  /* 0x1005beae8 */
    goto L_1005beafc;  /* dispatch[0] */  /* 0x1005beaf8 */
    *(uint64_t *)(frame + 0xe8000ac4) = 0;  /* 0x1005beafc */
    goto *(0x8008bd0c005beb10);  /* unresolved indirect jump */  /* 0x1005beb0c */
    uint64_t v11_eb68 = (0x93820000 & ~ (0x155da9a6 / 0xde2a7e1e)) | (0x155da9a6 / 0xde2a7e1e) & ~ 0x93820000 * 0xd7590000 + 0xccd10000 - (0x93820000 & ~ (0x155da9a6 / 0xde2a7e1e)) | (0x155da9a6 / 0xde2a7e1e) & ~ 0x93820000 * 0xd7590000 & 0xccd10000;  /* 0x1005beb68 */
    *(uint64_t *)(frame + 0xe8000aa4) = (v11_eb68 < 0x408a0000 ? 1 : 0);  /* 0x1005beb80 */
    uint64_t v14_ebd4 = (0x1c730d51 / 0x7aa2b372) | 0xef600000 madd (0x1c730d51 / 0x7aa2b372) & 0xef600000 | 0x2edf0000 & ~ 0x7e510000 << 0xe8000000;  /* 0x1005bebd4 */
    uint64_t v14_ebe0 = ((v14_ebd4 - (0x1c730d51 / 0x7aa2b372) | 0xef600000 madd (0x1c730d51 / 0x7aa2b372) & 0xef600000 | 0x2edf0000 ^ 0x7e510000) < 0x39470000 ? 1 : 0);  /* 0x1005bebe0 */
    *(uint64_t *)(frame + 0xe8000a94) = v14_ebe0;  /* 0x1005bebe4 */
    goto *(dispatch_101bcc488[v14_ebe0]);  /* table 101bcc488, 64 entries; first: 0x1005bebf8, 0x1005beba0, 0x1005bfadc, 0x1005bfadc, 0x1005bfadc, 0x1005bf668 ... */  /* 0x1005bebf4 */
    [0xa9a80000 rangeOfCharacterFromSet:0x0];  /* 0x1005bec00 */
    /* 0x1005bec40: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0xe8000a84) = ((0x13aa5f201 >> 0xe8000000) * 0xcf320000 == 0x43400000 ? 1 : 0);  /* 0x1005bec64 */
    if (((0x13aa5f201 >> 0xe8000000) * 0xcf320000 == 0x43400000 ) goto L_1005bfadc;  /* 0x1005bec74 */
    goto L_1005bfadc;  /* 0x1005bec74 */
    *(uint64_t *)(frame + 0xe8000954) = ((0x43a18cb855376a4 | ~ 0xd2490000) & 0x43a18cbfb6976a4 > 0xbea50000 ? 1 : 0);  /* 0x1005bed14 */
    uint64_t v15_ed54 = (0x706264c2 & ~ 0x882fe44f - 0x168afe54f) + (0x85a80000 | ~ (0x706264c2 & ~ 0x882fe44f - 0x168afe54f)) madd 0x671c0000 & ~ 0xdc500000;  /* 0x1005bed54 */
    uint64_t v16_ed58 = (0x706264c2 & ~ 0x882fe44f - 0x168afe54f) + (0x85a80000 | ~ (0x706264c2 & ~ 0x882fe44f - 0x168afe54f)) madd 0x671c0000 | ~ 0xdc500000;  /* 0x1005bed58 */
    uint64_t v16_ed64 = (0x706264c2 & ~ 0x882fe44f - 0x168afe54f) + (0x85a80000 | ~ (0x706264c2 & ~ 0x882fe44f - 0x168afe54f)) madd 0x671c0000 & 0xdc500000;  /* 0x1005bed64 */
    uint64_t v14_ed68 = (0x706264c2 & ~ 0x882fe44f - 0x168afe54f) + (0x85a80000 | ~ (0x706264c2 & ~ 0x882fe44f - 0x168afe54f)) madd 0x671c0000 | 0xdc500000;  /* 0x1005bed68 */
    *(uint64_t *)(frame + 0xe8000944) = ((v14_ed68 madd v16_ed64) < 0x8c540000 ? 1 : 0);  /* 0x1005bed78 */
    if (((v14_ed68 madd v16_ed64) < 0x8c540000 ) goto L_1005be384;  /* 0x1005bed88 */
    goto L_1005bed30;  /* 0x1005bed88 */
    uint64_t v10_edd8 = (0xb4d10000 & ~ 0x6a0e9348) | (0x6a0e9348 & ~ 0xb4d10000) ^ (0xb4d10000 & ~ 0xbd29831a) | (0xbd29831a & ~ 0xb4d10000) | ~ (0x6a0e9348 | ~ 0xbd29831a);  /* 0x1005bedd8 */
    *(uint64_t *)(frame + 0xe8000814) = ((v10_edd8 + 0xca650000) | 0x68880000 madd (v10_edd8 + 0xca650000) & 0x68880000 + 0xef710000 < 0x3be50000 ? 1 : 0);  /* 0x1005bee28 */
    *(uint64_t *)(frame + 0xe8000804) = ((0xb0ffaa5f / 0xe476d773) & 0xe92f0000 - 0x409d0000 ^ 0xf8eb0000 > 0xf900000 ? 1 : 0);  /* 0x1005bee70 */
    if (((0xb0ffaa5f / 0xe476d773) & 0xe92f0000 - 0x409d0000 ^ 0xf8eb0000 > 0xf900000 ) goto L_1005bee84;  /* 0x1005bee80 */
    goto L_1005bee50;  /* 0x1005bee80 */
    *(uint64_t *)(frame + 0xe80007f4) = ((*(uint64_t *)(0x10207b000 + 0x280)) == 0xe8000000 ? 1 : 0);  /* 0x1005bee8c */
    if (((*(uint64_t *)(0x10207b000 + 0x280)) == 0xe8000000 ) goto L_1005bef58;  /* 0x1005bee9c */
    goto L_1005beea0;  /* 0x1005bee9c */
    uint64_t v8_ef24 = (0xe8f90000 | ~ (0x3ab50000 & ~ 0x96fd8663) | (0x96fd8663 & ~ 0x3ab50000) ^ 0x4ad00000 | ~ (0x96fd8663 | ~ 0x70650000)) & ~ (0x3ab50000 & ~ 0x96fd8663) | (0x96fd8663 & ~ 0x3ab50000) ^ 0x4ad00000 | ~ (0x96fd8663 | ~ 0x70650000) & ~ 0x17060000;  /* 0x1005bef24 */
    /* 0x1005bef30: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe80007e4) = ((v8_ef24 >> 0xe8000000) + 0xe8000000 != 0xe8000000 ? 1 : 0);  /* 0x1005bef44 */
    if (((v8_ef24 >> 0xe8000000) + 0xe8000000 != 0xe8000000 ) goto L_1005bf848;  /* 0x1005bef54 */
    goto L_1005bf844;  /* 0x1005bef54 */
    /* 0x1005bef88: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0xe8000784) = ((0x0 >> 0xe8000000) - 0xe0a60000 != 0x2b990000 ? 1 : 0);  /* 0x1005befac */
    if (((0x0 >> 0xe8000000) - 0xe0a60000 != 0x2b990000 ) goto L_1005befc8;  /* 0x1005befc4 */
    goto L_1005bb864;  /* 0x1005befc4 */
    *(uint64_t *)(frame + 0xe8000774) = ((0x30eeaa86 & ~ 0xbb3402b5) * 0x1f710000 | 0xcffd0000 > 0xb9360000 ? 1 : 0);  /* 0x1005bf008 */
    if (((0x30eeaa86 & ~ 0xbb3402b5) * 0x1f710000 | 0xcffd0000 > 0xb9360000 ) goto L_1005bb8b8;  /* 0x1005bf018 */
    goto L_1005bb864;  /* 0x1005bf018 */
    [0xa9a80000 rangeOfCharacterFromSet:0x0];  /* 0x1005bf020 */
    *(uint64_t *)(frame + 0xe80009b4) = 0x1;  /* 0x1005bf09c */
    goto L_1005bf0b0;  /* dispatch[1] */  /* 0x1005bf0ac */
    /* 0x1005bf0cc: umull x9, w9, w10 */
    uint64_t v9_f0e8 = (0xd3a763a604831cb9 >> 0xe8000000) + 0xbcd70000 & ~ 0x5e690000 - (0x5e690000 & ~ (0xd3a763a604831cb9 >> 0xe8000000) + 0xbcd70000);  /* 0x1005bf0e8 */
    /* 0x1005bf104: fdiv d1, d0, d1 */
    /* 0x1005bf110: fcmp d0, d2 */
    /* 0x1005bf114: fcsel d1, d1, d0, gt */
    *(uint64_t *)(frame + 0xe80009a4) = (v9_f0e8 < 0xc1c90000 ? 1 : 0);  /* 0x1005bf11c */
    if ((v9_f0e8 < 0xc1c90000 ) goto L_1005bf130;  /* 0x1005bf12c */
    goto L_1005bf0b0;  /* 0x1005bf12c */
    /* 0x1005bf18c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0xe8000984) = ((0x1ebe0000 & ~ 0x37cfa0675f500000) | (0x37cfa0675f500000 & ~ 0x1ebe0000) >> 0xe8000000 != 0x70730000 ? 1 : 0);  /* 0x1005bf1a4 */
    uint64_t v15_f1e4 = (0xa9e900ec / 0xf891ff6e) | 0x55fb0000 & ~ (0xa9e900ec / 0xf891ff6e) ^ 0x55fb0000 | 0xaf7a0000 + 0x95700000 - 0xb80b0000 - 0x95700000;  /* 0x1005bf1e4 */
    *(uint64_t *)(frame + 0xe8000974) = (v15_f1e4 != 0xc1b50000 ? 1 : 0);  /* 0x1005bf1f0 */
    if ((v15_f1e4 != 0xc1b50000 ) goto L_1005bf204;  /* 0x1005bf200 */
    goto L_1005bf1c0;  /* 0x1005bf200 */
    /* 0x1005bf204: fmov d0, d1 */
    id r_f208 = [*(uint64_t *)(0x3590000 + 0x6a0) dateWithTimeIntervalSince1970:0x0];  /* 0x1005bf208 */
    uint64_t t_f210 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_f208);  /* 0x1005bf210 */
    goto L_1005bf5d4;  /* 0x1005bf218 */
L_1005bf21c:;
    *(uint64_t *)(frame + 0xe8000884) = ((0x33af0000 & ~ (0x8765cc8c / 0xe494173c) - 0x9b3b0000 - 0x95110000 + 0x9b3b0000 & ~ 0x17460000) > 0x84d40000 ? 1 : 0);  /* 0x1005bf29c */
    uint64_t v15_f2e0 = (0xdd1e9280 & ~ 0x2a8f0000) << 0xe8000000 - 0xf7919280 | ~ 0x4b530000 & ~ 0x6e9f0000 * (0x6e9f0000 & (0xdd1e9280 & ~ 0x2a8f0000) << 0xe8000000 - 0xf7919280 | ~ 0x4b530000);  /* 0x1005bf2e0 */
    uint64_t v14_f2ec = (0x6e9f0000 | ~ (0xdd1e9280 & ~ 0x2a8f0000) << 0xe8000000 - 0xf7919280 | ~ 0x4b530000) madd (0x6e9f0000 & ~ (0xdd1e9280 & ~ 0x2a8f0000) << 0xe8000000 - 0xf7919280 | ~ 0x4b530000);  /* 0x1005bf2ec */
    *(uint64_t *)(frame + 0xe8000874) = (v14_f2ec > 0x31050000 ? 1 : 0);  /* 0x1005bf2f8 */
    if ((v14_f2ec > 0x31050000 ) goto L_1005be2a4;  /* 0x1005bf308 */
    goto L_1005bf2b0;  /* 0x1005bf308 */
    *(uint64_t *)(frame + 0xe8000bc4) = 0x0;  /* 0x1005bf348 */
    goto L_1005bf30c;  /* dispatch[0] */  /* 0x1005bf358 */
    /* 0x1005bf388: umull x9, w9, w10 */
    uint64_t v11_f3ac = (0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000 & ~ 0x6b8c0000 * (0x6b8c0000 & ~ (0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000);  /* 0x1005bf3ac */
    uint64_t v9_f3b8 = (0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000 | 0x6b8c0000 madd (0x16f3b1db1c516cf7 >> 0xe8000000) * 0x21a50000 & 0x6b8c0000;  /* 0x1005bf3b8 */
    *(uint64_t *)(frame + 0xe8000ba4) = (v9_f3b8 != 0x85b80000 ? 1 : 0);  /* 0x1005bf3cc */
    uint64_t v14_f410 = (0x41182e11 & ~ 0x62fc2e22) * 0x6a8b0000 & ~ 0xd3e10000 << 0xe8000000 - (0x41182e11 & ~ 0x62fc2e22) * 0x6a8b0000 ^ 0xd3e10000;  /* 0x1005bf410 */
    *(uint64_t *)(frame + 0xe8000b94) = ((v14_f410 ^ 0x612d0000) < 0x8e990000 ? 1 : 0);  /* 0x1005bf420 */
    if (((v14_f410 ^ 0x612d0000) < 0x8e990000 ) goto L_1005bf3f0;  /* 0x1005bf430 */
    goto L_1005be724;  /* 0x1005bf430 */
    /* 0x1005bf46c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe8000a14) = ((0x1849fe6172ec0000 >> 0xe8000000) + 0xab30000 < 0x5e40000 ? 1 : 0);  /* 0x1005bf490 */
    if (((0x1849fe6172ec0000 >> 0xe8000000) + 0xab30000 < 0x5e40000 ) goto L_1005bf4a4;  /* 0x1005bf4a0 */
    goto L_1005bf4a4;  /* 0x1005bf4a0 */
    *(uint64_t *)(frame + 0xe8000a04) = 0x0;  /* 0x1005bf4fc */
    goto L_1005bf510;  /* dispatch[0] */  /* 0x1005bf50c */
    *(uint64_t *)(frame + 0xe80009e4) = 0x0;  /* 0x1005bf56c */
    *(uint64_t *)(frame + 0xe80009d4) = ((0x79d7f16b & ~ 0x4b53f8d9) | (0x4b53f8d9 & ~ 0x79d7f16b) & 0xc0fb0000 + 0x56870000 ^ 0xe2b30000 < 0xa2680000 ? 1 : 0);  /* 0x1005bf5c0 */
    uint64_t v14_f5c8 = dispatch_table_101bcc518[((0x79d7f16b & ~ 0x4b53f8d9) | (0x4b53f8d9 & ~ 0x79d7f16b) & 0xc0fb0000 + 0x56870000 ^ 0xe2b30000 < 0xa2680000 ? 1 : 0)];  /* 0x1005bf5c8 */
    goto *(v14_f5c8);  /* unresolved indirect jump */  /* 0x1005bf5d0 */
L_1005bf5d4:;
    /* 0x1005bf610: eon w8, w8, w10 */
    uint64_t v9_f62c = (0x9eecd8fc | ~ 0x6bd7a78d) & ~ 0xac4808c & ~ 0xea840000 << 0xe8000000 - (0x9eecd8fc | ~ 0x6bd7a78d) & ~ 0xac4808c & ~ 0x3ab80000;  /* 0x1005bf62c */
    uint64_t v8_f630 = (0x9eecd8fc | ~ 0x6bd7a78d) & ~ 0xac4808c & ~ 0xea840000 << 0xe8000000 - (0x9eecd8fc | ~ 0x6bd7a78d) & ~ 0xac4808c | 0x3ab80000;  /* 0x1005bf630 */
    *(uint64_t *)(frame + 0xe8000004) = ((v8_f630 & ~ v9_f62c) + 0xa2e0000 > 0x3c660000 ? 1 : 0);  /* 0x1005bf654 */
    if (((v8_f630 & ~ v9_f62c) + 0xa2e0000 > 0x3c660000 ) goto L_1005bfb5c;  /* 0x1005bf664 */
    goto L_1005bfb54;  /* 0x1005bf664 */
    *(uint64_t *)(frame + 0xe8000a54) = 0x0;  /* 0x1005bf6a0 */
    goto L_1005bf9e0;  /* dispatch[0] */  /* 0x1005bf6b0 */
    _objc_release(0xd560000);  /* 0x1005bf6b8 */
    _objc_autoreleaseReturnValue(t_f210);  /* 0x1005bf6c0 */
    /* 0x1005bf6ec: umull x8, w8, w9 */
    _objc_release(0xd560000);  /* 0x1005bf708 */
    _objc_autoreleaseReturnValue(t_f210);  /* 0x1005bf710 */
    *(uint64_t *)(frame + 0xe7ffff34) = ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0);  /* 0x1005bf714 */
    if (((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ) goto L_1005bf6c4;  /* 0x1005bf724 */
    goto L_1005be600;  /* 0x1005bf724 */
    *(uint64_t *)(frame + 0xe7ffff84) = ((0x539139a3 / 0xd7749ca0) & 0x69880000 + 0x42c80000 | 0xb9890000 < 0x33130000 ? 1 : 0);  /* 0x1005bf790 */
    if (((0x539139a3 / 0xd7749ca0) & 0x69880000 + 0x42c80000 | 0xb9890000 < 0x33130000 ) goto L_1005bf728;  /* 0x1005bf7a0 */
    goto L_1005bd3f8;  /* 0x1005bf7a0 */
    _objc_release(0xab770000);  /* 0x1005bf7a8 */
    _objc_release((frame + 0x0) - 0xe8000000 - 0xe8000000 - 0xe8000000);  /* 0x1005bf7b0 */
    uint64_t v9_f7f4 = (0x310d0000 & ~ ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) * ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0) & ~ 0x310d0000;  /* 0x1005bf7f4 */
    uint64_t v8_f800 = (0x310d0000 | ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) madd (0x310d0000 & ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0));  /* 0x1005bf800 */
    _objc_release(0xab770000);  /* 0x1005bf824 */
    _objc_release((frame + 0x0) - 0xe8000000 - 0xe8000000 - 0xe8000000);  /* 0x1005bf82c */
    *(uint64_t *)(frame + 0xe8000064) = ((v8_f800 * 0xe5f00000) > 0x9db30000 ? 1 : 0);  /* 0x1005bf830 */
    if (((v8_f800 * 0xe5f00000) > 0x9db30000 ) goto L_1005bf5d4;  /* 0x1005bf840 */
    goto L_1005bf7a4;  /* 0x1005bf840 */
    uint64_t t_f844 = sub_1017159f0(0, @selector(doubleValue), 0x0, *(uint64_t *)(frame + 0xe7fffa00), 0xe8000000, a5);  /* 0x1005bf844 */
    uint64_t v9_f880 = (0x1c480a372ccfb1c0 | ~ ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) * (0x1c480a372ccfb1c0 & ~ ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0));  /* 0x1005bf880 */
    uint64_t v8_f88c = (0x1c480a372ccfb1c0 | ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0)) madd (0x1c480a372ccfb1c0 & ((0x4d3cab67cc890000 >> 0xe8000000) == 0x46720000 ? 1 : 0));  /* 0x1005bf88c */
    uint64_t t_f8ac = sub_1017159f0(t_f844, @selector(doubleValue), 0x0, *(uint64_t *)(frame + 0xe7fffa00), 0xe8000000, a5);  /* 0x1005bf8ac */
    *(uint64_t *)(frame + 0xe80007d4) = ((v8_f88c | t_f210) & ~ (v8_f88c ^ t_f210) == 0x7d4a0000 ? 1 : 0);  /* 0x1005bf8b0 */
    if (((v8_f88c | t_f210) & ~ (v8_f88c ^ t_f210) == 0x7d4a0000 ) goto L_1005bf844;  /* 0x1005bf8c0 */
    goto L_1005bf8c4;  /* 0x1005bf8c0 */
    /* 0x1005bf918: umull x10, w10, w11 */
    uint64_t v11_f92c = ((0x67a9225d / 0x1461ae9c) & 0xcd40000 + (0x67a9225d / 0x1461ae9c) | 0xcd40000 ^ 0x1e9f0000 >> 0xe8000000 < 0xa8ac0000 ? 1 : 0);  /* 0x1005bf92c */
    *(uint64_t *)(frame + 0xe80007b4) = v11_f92c;  /* 0x1005bf934 */
    *(uint64_t *)(frame + 0xe80007a4) = 0x1;  /* 0x1005bf9a0 */
    goto L_1005bf950;  /* dispatch[1] */  /* 0x1005bf9b0 */
    *(uint64_t *)(frame + 0xe8000724) = 0;  /* 0x1005bf9b4 */
    goto *(0x8008bd0c005be4ec);  /* unresolved indirect jump */  /* 0x1005bf9c4 */
    *(uint64_t *)(frame + 0xe8000714) = 0xe8000000;  /* 0x1005bf9cc */
    goto *(0x8008bd0c005bc538);  /* unresolved indirect jump */  /* 0x1005bf9dc */
    /* 0x1005bfa14: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xe8000a44) = ((0x117d9622a & ~ 0x44210000 + 0x8008bd0d54542762) >> 0xe8000000 < 0x6650000 ? 1 : 0);  /* 0x1005bfa2c */
    if (((0x117d9622a & ~ 0x44210000 + 0x8008bd0d54542762) >> 0xe8000000 < 0x6650000 ) goto L_1005bfa40;  /* 0x1005bfa3c */
    goto L_1005bf9e0;  /* 0x1005bfa3c */
    *(uint64_t *)(frame + 0xe8000a24) = 0x0;  /* 0x1005bfa4c */
    goto L_1005bed8c;  /* dispatch[0] */  /* 0x1005bfa5c */
    _objc_release(((v8_f88c | t_f210) & ~ (v8_f88c ^ t_f210) == 0x7d4a0000 ? 1 : 0));  /* 0x1005bfa64 */
    /* 0x1005bfaa8: umull x8, w8, w9 */
    _objc_release(((v8_f88c | t_f210) & ~ (v8_f88c ^ t_f210) == 0x7d4a0000 ? 1 : 0));  /* 0x1005bfac4 */
    *(uint64_t *)(frame + 0xe7ffff64) = ((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ? 1 : 0);  /* 0x1005bfac8 */
    if (((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ) goto L_1005bfa60;  /* 0x1005bfad8 */
    goto L_1005bd47c;  /* 0x1005bfad8 */
    uint64_t v12_fb18 = 0x218ff81acdf3a444 & ~ (dispatch_table_101bccb78[((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ? 1 : 0)]);  /* 0x1005bfb18 */
    *(uint64_t *)(frame + 0xe8000a74) = (v12_fb18 != 0x9faa0000 ? 1 : 0);  /* 0x1005bfb2c */
    if ((v12_fb18 != 0x9faa0000 ) goto L_1005bf668;  /* 0x1005bfb3c */
    goto L_1005bfadc;  /* 0x1005bfb3c */
    *(uint64_t *)(frame + 0xe7ffffa4) = 0;  /* 0x1005bfb40 */
    goto *(0x8008bd0c005bfcb8);  /* unresolved indirect jump */  /* 0x1005bfb50 */
    _objc_release((frame + 0x0) - 0xe8000000 - 0xe8000000 - 0xe8000000 - 0xe8000000);  /* 0x1005bfb58 */
    uint64_t v8_fb78 = ((v8_f88c | t_f210) & ~ (v8_f88c ^ t_f210) == 0x7d4a0000 ? 1 : 0) & ~ 0x60088010 | (0x60088010 & ~ ((v8_f88c | t_f210) & ~ (v8_f88c ^ t_f210) == 0x7d4a0000 ? 1 : 0));  /* 0x1005bfb78 */
    /* 0x1005bfb84: umull x9, w8, w9 */
    uint64_t v9_fb94 = ((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ? 1 : 0) & (0x17610000 >> 0xe8000000) + (v8_fb78 - (0x17610000 >> 0xe8000000));  /* 0x1005bfb94 */
    uint64_t v8_fb98 = ((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ? 1 : 0) + (0x17610000 >> 0xe8000000) + (v8_fb78 - (0x17610000 >> 0xe8000000));  /* 0x1005bfb98 */
    _objc_release((frame + 0x0) - 0xe8000000 - 0xe8000000 - 0xe8000000 - 0xe8000000);  /* 0x1005bfbb4 */
    *(uint64_t *)(frame + 0xe7fffff4) = ((v8_fb98 - v9_fb94) < 0xbf360000 ? 1 : 0);  /* 0x1005bfbb8 */
    if (((v8_fb98 - v9_fb94) < 0xbf360000 ) goto L_1005bfb54;  /* 0x1005bfbc8 */
    goto L_1005bfb40;  /* 0x1005bfbc8 */
    uint64_t v12_fbec = (0x15a66da2 & ~ 0x1a59023f) & ~ (dispatch_table_101bccb18[((v8_fb98 - v9_fb94) < 0xbf360000 ? 1 : 0)]) * (dispatch_table_101bccb18[((v8_fb98 - v9_fb94) < 0xbf360000 ? 1 : 0)]) & ~ (0x15a66da2 & ~ 0x1a59023f);  /* 0x1005bfbec */
    uint64_t v11_fbf8 = (0x15a66da2 & ~ 0x1a59023f) | (dispatch_table_101bccb18[((v8_fb98 - v9_fb94) < 0xbf360000 ? 1 : 0)]) madd (0x15a66da2 & ~ 0x1a59023f) & (dispatch_table_101bccb18[((v8_fb98 - v9_fb94) < 0xbf360000 ? 1 : 0)]);  /* 0x1005bfbf8 */
    *(uint64_t *)(frame + 0xe8000c94) = ((v11_fbf8 | 0xbffe0000) > 0x60b10000 ? 1 : 0);  /* 0x1005bfc14 */
    if (((v11_fbf8 | 0xbffe0000) > 0x60b10000 ) goto L_1005be504;  /* 0x1005bfc24 */
    goto L_1005bfbcc;  /* 0x1005bfc24 */
    _objc_release(0xab770000);  /* 0x1005bfc2c */
    /* 0x1005bfc58: umull x8, w8, w9 */
    uint64_t v8_fc68 = (0x244ce24a | ~ 0xeb24ba96 + 0xeb24ba96) + 0xe8000000 >> 0xe8000000 >> 0xe8000000 ^ t_f210 + (0x244ce24a | ~ 0xeb24ba96 + 0xeb24ba96) + 0xe8000000 >> 0xe8000000 >> 0xe8000000 & t_f210;  /* 0x1005bfc68 */
    _objc_release(0xab770000);  /* 0x1005bfc84 */
    *(uint64_t *)(frame + 0xe8000264) = (((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ? 1 : 0) + v8_fc68 > 0xfcbe0000 ? 1 : 0);  /* 0x1005bfc88 */
    uint64_t v8_fc90 = dispatch_table_101bcc998[(((t_f210 & 0x5b1a8ad2) | (0xa4e58ad2 & ~ t_f210) >> 0xe8000000 == 0x68a00000 ? 1 : 0) + v8_fc68 > 0xfcbe0000 ? 1 : 0)];  /* 0x1005bfc90 */
    goto *(v8_fc90);  /* unresolved indirect jump */  /* 0x1005bfc98 */
    *(uint64_t *)(frame + 0xe7ffff44) = 0;  /* 0x1005bfc9c */
    goto *(0x8008bd0c005bf6c4);  /* unresolved indirect jump */  /* 0x1005bfcac */
    _objc_release(0xa9a80000);  /* 0x1005bfcb4 */
    _objc_release(0xa9a80000);  /* 0x1005bfcfc */
    *(uint64_t *)(frame + 0xe7ffff94) = ((0xd6687a4f | ~ 0x4e3b0a87 + 0xa5aa0a87) | 0xddde0000 < 0xb130000 ? 1 : 0);  /* 0x1005bfd00 */
    if (((0xd6687a4f | ~ 0x4e3b0a87 + 0xa5aa0a87) | 0xddde0000 < 0xb130000 ) goto L_1005bfcb0;  /* 0x1005bfd10 */
    goto L_1005bfc9c;  /* 0x1005bfd10 */
}

// ---- 0x1005bfd14..0x1005c035c (402 insns) ----
uint64_t sub_1005bfd14(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x2a0];
    uint64_t t_124;
    uint64_t t_200;
    uint64_t t_bc;
    uint64_t v14_78;
    uint64_t v8_108;
    uint64_t v8_fefc;
    uint64_t v8_ff2c;
L_1005bfd14:;
    *(uint64_t *)(frame + 0x164) = 0x101bccba8;  /* 0x1005bfd40 */
    *(uint64_t *)(frame + 0x160) = 0x0;  /* 0x1005bfd8c */
    *(uint64_t *)(frame + 0x154) = 0x101bccbb8;  /* 0x1005bfd90 */
    *(uint64_t *)(frame + 0x144) = 0x101a2a2e0;  /* 0x1005bfd9c */
    *(uint64_t *)(frame + 0x140) = 0x12fb2;  /* 0x1005bfdac */
    *(uint64_t *)(frame + 0x134) = 0x101bccbc8;  /* 0x1005bfdc0 */
    *(uint64_t *)(frame + 0x124) = 0x101bccbd8;  /* 0x1005bfdc4 */
    *(uint64_t *)(frame + 0x114) = 0x101a2a2e0;  /* 0x1005bfdc8 */
    *(uint64_t *)(frame + 0x110) = 0x12fb5;  /* 0x1005bfdd4 */
    *(uint64_t *)(frame + 0x104) = 0x101bccbe8;  /* 0x1005bfde0 */
    *(uint64_t *)(frame + 0xf4) = 0x101bccbf8;  /* 0x1005bfdec */
    *(uint64_t *)(frame + 0xe4) = 0x101bccc08;  /* 0x1005bfdf8 */
    *(uint64_t *)(frame + 0xd4) = 0x101bccc18;  /* 0x1005bfe04 */
    *(uint64_t *)(frame + 0xc4) = 0x101a2a2e0;  /* 0x1005bfe08 */
    *(uint64_t *)(frame + 0xc0) = 0x12fbb;  /* 0x1005bfe14 */
    *(uint64_t *)(frame + 0xb4) = 0x101bccc28;  /* 0x1005bfe20 */
    *(uint64_t *)(frame + 0xa4) = 0x101bccc38;  /* 0x1005bfe2c */
    *(uint64_t *)(frame + 0x94) = 0x101a2a2e0;  /* 0x1005bfe38 */
    *(uint64_t *)(frame + 0x90) = 0x12fbf;  /* 0x1005bfe48 */
    *(uint64_t *)(frame + 0x84) = 0x101a2a2e0;  /* 0x1005bfe4c */
    *(uint64_t *)(frame + 0x80) = 0x12fc0;  /* 0x1005bfe54 */
    *(uint64_t *)(frame + 0x74) = 0x101bccc48;  /* 0x1005bfe60 */
    *(uint64_t *)(frame + 0x64) = 0x101bccc58;  /* 0x1005bfe6c */
    *(uint64_t *)(frame + 0x54) = 0x101a2a2e0;  /* 0x1005bfe70 */
    *(uint64_t *)(frame + 0x50) = 0x12fb0;  /* 0x1005bfe74 */
    *(uint64_t *)(frame + 0x44) = 0x101a2a2e0;  /* 0x1005bfe78 */
    *(uint64_t *)(frame + 0x40) = 0x12fb3;  /* 0x1005bfe80 */
    *(uint64_t *)(frame + 0x34) = 0x101a2a2e0;  /* 0x1005bfe84 */
    *(uint64_t *)(frame + 0x30) = 0x12fb6;  /* 0x1005bfe8c */
    *(uint64_t *)(frame + 0x24) = 0x101a2a2e0;  /* 0x1005bfe90 */
    *(uint64_t *)(frame + 0x20) = 0x12fb9;  /* 0x1005bfe9c */
    *(uint64_t *)(frame + 0x14) = 0x101a2a2e0;  /* 0x1005bfea0 */
    *(uint64_t *)(frame + 0x10) = 0x12fbc;  /* 0x1005bfea8 */
    *(uint64_t *)(frame + 0x4) = 0x101a2a2e0;  /* 0x1005bfeac */
    *(uint64_t *)(frame + 0x0) = 0x12fc1;  /* 0x1005bfeb4 */
    goto L_1005bfec0;  /* dispatch[0] */  /* 0x1005bfebc */
    uint64_t v8_fefc = (0xe36c743f & ~ (0x73187d80 & ~ 0x32804e44 - 0xb4b0b144) + 0xabb48841) | (0x73187d80 & ~ 0x32804e44 - 0xb4b0b144) + 0xabb48841 & ~ 0xe36c743f;  /* 0x1005bfefc */
    *(uint64_t *)(frame + 0x150) = ((v8_fefc ^ (0xe36c743f & ~ 0xd24c36ff) | (0xd24c36ff & ~ 0xe36c743f) ^ 0x2b3bbce5) < 0x7a7bc9be ? 1 : 0);  /* 0x1005bff24 */
    uint64_t v8_ff2c = dispatch_table_101bccbb8[((v8_fefc ^ (0xe36c743f & ~ 0xd24c36ff) | (0xd24c36ff & ~ 0xe36c743f) ^ 0x2b3bbce5) < 0x7a7bc9be ? 1 : 0)];  /* 0x1005bff2c */
    goto *(v8_ff2c);  /* unresolved indirect jump */  /* 0x1005bff34 */
    /* 0x1005bff7c: umull x8, w8, w9 */
    /* 0x1005bff98: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x130) = 0x0;  /* 0x1005bffb0 */
    goto L_1005c00c8;  /* dispatch[0] */  /* 0x1005bffc0 */
    __Unwind_Resume(frame + 0x84, a1, a2);  /* 0x1005bffc8 */
    /* 0x1005c0010: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xb0) = ((0x7ff5f55f & ~ 0x6f456415) | 0x3c15089c >> 0x2 >> 0x3c ^ 0xd19c1e9 > 0xbd9a807 ? 1 : 0);  /* 0x1005c0034 */
    uint64_t v14_78 = (0x9e73bfe5 & ~ 0x6b0bdc48) | (0x6b0bdc48 & ~ 0x9e73bfe5) | 0x135136b1 + 0x9abdd477 + (0xa84f9fd4 & ~ (0x9e73bfe5 & ~ 0x6b0bdc48) | (0x6b0bdc48 & ~ 0x9e73bfe5) | 0x135136b1 ^ 0xa84f9fd4 - 0xa84f9fd4);  /* 0x1005c0078 */
    *(uint64_t *)(frame + 0xa0) = (v14_78 < 0xb3258ed7 ? 1 : 0);  /* 0x1005c0084 */
    if ((v14_78 < 0xb3258ed7 ) goto L_1005c0050;  /* 0x1005c0094 */
    goto L_1005c0098;  /* 0x1005c0094 */
    return 0;  /* 0x1005c00b0 */
    uint64_t t_bc = sub_1001b04a0(0x1018e1af8, 0x91, a2, a3, a4, a5);  /* 0x1005c00bc */
    _objc_retainAutoreleasedReturnValue(t_bc);  /* 0x1005c00c4 */
    /* 0x1005c00e8: eon w8, w8, w23 */
    uint64_t v8_108 = (0x1dca2b65 & ~ 0x3942334a) + (0x1dca2b65 & ~ 0x3942334a) - (0x1dca2b65 & ~ 0x3942334a) & ~ 0x639c2c7c | 0x4f8b2059 & 0x7f9b2b59;  /* 0x1005c0108 */
    uint64_t t_124 = sub_1001b04a0(0x1018e1af8, 0x91, a2, a3, a4, a5);  /* 0x1005c0124 */
    _objc_retainAutoreleasedReturnValue(t_124);  /* 0x1005c012c */
    *(uint64_t *)(frame + 0x120) = (v8_108 > 0x95ef5f8e ? 1 : 0);  /* 0x1005c0130 */
    if ((v8_108 > 0x95ef5f8e ) goto L_1005c00b4;  /* 0x1005c0140 */
    goto L_1005c0144;  /* 0x1005c0140 */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x1005c0198 */
    /* 0x1005c01c8: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1005c01e8 */
    goto L_1005c01fc;  /* dispatch[0] */  /* 0x1005c01f8 */
    uint64_t t_200 = sub_1005c035c(0, 0x91, a2, a3, a4, a5);  /* 0x1005c0200 */
    /* 0x1005c0220: umull x8, w8, w9 */
    /* 0x1005c023c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe0) = 0x0;  /* 0x1005c0254 */
    goto L_1005c0270;  /* dispatch[0] */  /* 0x1005c0264 */
    _objc_release(0);  /* 0x1005c026c */
    _objc_release(0);  /* 0x1005c0274 */
    *(uint64_t *)(frame + 0x290) = 0;  /* 0x1005c0278 */
    goto *(0x8008561b005bffcc);  /* unresolved indirect jump */  /* 0x1005c0288 */
    _objc_release(0);  /* 0x1005c0294 */
    /* 0x1005c02d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x230) = 0x1;  /* 0x1005c02fc */
    /* 0x1005c032c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x220) = 0x1;  /* 0x1005c0348 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x224)) + 0x1));  /* unresolved indirect jump */  /* 0x1005c0358 */
}
