// C / non-method helpers around 0x1010b0000 (4 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x1010bd414..0x1010bda84 (412 insns) ----
uint64_t sub_1010bd414(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x210];
    uint64_t r_d63c;
    uint64_t r_d6ac;
    uint64_t r_d7e8;
    uint64_t r_d7f4;
    uint64_t r_d854;
    uint64_t r_d864;
    uint64_t r_da08;
    uint64_t r_da64;
    uint64_t t_d588;
    uint64_t v8_d620;
    uint64_t v8_d670;
    uint64_t v8_d7a8;
L_1010bd414:;
    *(uint64_t *)(frame + 0x114) = 0x101f3a1e8;  /* 0x1010bd448 */
    /* 0x1010bd468: umull x10, w9, w10 */
    /* 0x1010bd480: bfxil w10, w9, #0x1e, #2 */
    *(uint64_t *)(frame + 0x110) = 0x1;  /* 0x1010bd49c */
    *(uint64_t *)(frame + 0x104) = 0x101f3a1f8;  /* 0x1010bd4a8 */
    *(uint64_t *)(frame + 0xf4) = 0x101f3a208;  /* 0x1010bd4b4 */
    *(uint64_t *)(frame + 0xe4) = 0x101f3a218;  /* 0x1010bd4c0 */
    *(uint64_t *)(frame + 0xd4) = 0x101f3a228;  /* 0x1010bd4cc */
    *(uint64_t *)(frame + 0xc4) = 0x101f3a238;  /* 0x1010bd4d8 */
    *(uint64_t *)(frame + 0xb4) = 0x101f3a248;  /* 0x1010bd4e4 */
    *(uint64_t *)(frame + 0xa4) = 0x101f3a258;  /* 0x1010bd4f0 */
    *(uint64_t *)(frame + 0x94) = 0x101eba490;  /* 0x1010bd4fc */
    *(uint64_t *)(frame + 0x90) = 0x1f15;  /* 0x1010bd504 */
    *(uint64_t *)(frame + 0x84) = 0x101eba490;  /* 0x1010bd508 */
    *(uint64_t *)(frame + 0x80) = 0x1f15;  /* 0x1010bd50c */
    *(uint64_t *)(frame + 0x74) = 0x101eba490;  /* 0x1010bd510 */
    *(uint64_t *)(frame + 0x70) = 0x1f15;  /* 0x1010bd514 */
    *(uint64_t *)(frame + 0x64) = 0x101f3a268;  /* 0x1010bd520 */
    *(uint64_t *)(frame + 0x54) = 0x101f3a278;  /* 0x1010bd52c */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1010bd530 */
    *(uint64_t *)(frame + 0x40) = 0x1f07;  /* 0x1010bd540 */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1010bd544 */
    *(uint64_t *)(frame + 0x30) = 0x1f0a;  /* 0x1010bd54c */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010bd550 */
    *(uint64_t *)(frame + 0x20) = 0x1f0d;  /* 0x1010bd558 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010bd55c */
    *(uint64_t *)(frame + 0x10) = 0x1f10;  /* 0x1010bd564 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010bd568 */
    *(uint64_t *)(frame + 0x0) = 0x1f16;  /* 0x1010bd570 */
    goto L_1010bda14;  /* dispatch[1] */  /* 0x1010bd57c */
    goto L_1010bd988;  /* 0x1010bd580 */
L_1010bd584:;
    uint64_t t_d588 = (uint64_t)__Unwind_Resume(a0, a1, a2);  /* 0x1010bd588 */
    [t_d588 setText:x22];  /* 0x1010bd59c */
    *(uint64_t *)(frame + 0xf0) = ((0x294bcf6c / 0x929b7d7d) | ~ 0xe97b9795 - 0xd7386f7 - 0xe8b290c2 + 0x20efc73c > 0x9c10c769 ? 1 : 0);  /* 0x1010bd618 */
    uint64_t v8_d620 = dispatch_table_101f3a208[((0x294bcf6c / 0x929b7d7d) | ~ 0xe97b9795 - 0xd7386f7 - 0xe8b290c2 + 0x20efc73c > 0x9c10c769 ? 1 : 0)];  /* 0x1010bd620 */
    goto *(v8_d620);  /* unresolved indirect jump */  /* 0x1010bd628 */
    _objc_release(t_d588);  /* 0x1010bd630 */
    id r_d63c = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1010bd63c */
    _objc_retainAutoreleasedReturnValue(r_d63c);  /* 0x1010bd644 */
    uint64_t v8_d670 = (0x7a5f1c74 | ~ 0x48a38fc7) & ~ (0x7a5f1c74 & ~ 0x48a38fc7) + 0xa7fbfc0e - (0xa7fbfc0e & (0x7a5f1c74 | ~ 0x48a38fc7) & ~ (0x7a5f1c74 & ~ 0x48a38fc7));  /* 0x1010bd670 */
    _objc_release(t_d588);  /* 0x1010bd69c */
    id r_d6ac = objc_msgSend(*(uint64_t *)(a0 + 0x20), x21);  /* 0x1010bd6ac */
    _objc_retainAutoreleasedReturnValue(r_d6ac);  /* 0x1010bd6b4 */
    *(uint64_t *)(frame + 0xe0) = ((0x229be6b9 & ~ v8_d670) | (v8_d670 & ~ 0x229be6b9) + 0x40e01544 == 0x94f65347 ? 1 : 0);  /* 0x1010bd6b8 */
    if (((0x229be6b9 & ~ v8_d670) | (v8_d670 & ~ 0x229be6b9) + 0x40e01544 == 0x94f65347 ) goto L_1010bd62c;  /* 0x1010bd6c8 */
    goto L_1010bd6cc;  /* 0x1010bd6c8 */
    [0 setTextColor:0xcf533fb6];  /* 0x1010bd6dc */
    *(uint64_t *)(frame + 0xd0) = ((0x32066db1 & ~ 0xcf59f1f8) | 0xcd599048 != 0x843f4393 ? 1 : 0);  /* 0x1010bd73c */
    if (((0x32066db1 & ~ 0xcf59f1f8) | 0xcd599048 != 0x843f4393 ) goto L_1010bd800;  /* 0x1010bd750 */
    goto L_1010bd7d8;  /* 0x1010bd750 */
    goto L_1010bd98c;  /* 0x1010bd75c */
L_1010bd760:;
    _objc_release(0);  /* 0x1010bd764 */
    /* 0x1010bd79c: umull x8, w8, w9 */
    uint64_t v8_d7a8 = (0xeb77cbef & ~ 0xe156c265) + (0 - (0 & ~ (0xeb77cbef & ~ 0xe156c265) ^ 0)) >> 0x3d & ~ (w21 ^ (0xeb77cbef & ~ 0xe156c265) + (0 - (0 & ~ (0xeb77cbef & ~ 0xe156c265) ^ 0)) >> 0x3d);  /* 0x1010bd7a8 */
    _objc_release(0);  /* 0x1010bd7c0 */
    *(uint64_t *)(frame + 0x50) = (v8_d7a8 != 0x919d431a ? 1 : 0);  /* 0x1010bd7c4 */
    if ((v8_d7a8 != 0x919d431a ) goto L_1010bd584;  /* 0x1010bd7d4 */
    goto L_1010bd760;  /* 0x1010bd7d4 */
    _objc_release(0);  /* 0x1010bd7dc */
    id r_d7e8 = [*(uint64_t *)(0 + 0x28) length:0xcf533fb6];  /* 0x1010bd7e8 */
    id r_d7f4 = objc_msgSend(*(uint64_t *)(0 + 0x20), x21);  /* 0x1010bd7f4 */
    _objc_retainAutoreleasedReturnValue(r_d7f4);  /* 0x1010bd7fc */
    /* 0x1010bd82c: umull x8, w8, w9 */
    _objc_release(0);  /* 0x1010bd848 */
    id r_d854 = [*(uint64_t *)(0 + 0x28) length:0xcf533fb6];  /* 0x1010bd854 */
    id r_d864 = objc_msgSend(*(uint64_t *)(0 + 0x20), x21);  /* 0x1010bd864 */
    _objc_retainAutoreleasedReturnValue(r_d864);  /* 0x1010bd86c */
    *(uint64_t *)(frame + 0xc0) = 0x0;  /* 0x1010bd870 */
    goto L_1010bd884;  /* dispatch[0] */  /* 0x1010bd880 */
    [0 setHidden:(r_d854 == 0x0 ? 1 : 0)];  /* 0x1010bd898 */
    *(uint64_t *)(frame + 0xb0) = ((0xe9053ad6 | ~ 0x5977f8c4) ^ 0xf611dd64 > 0xceeb9d55 ? 1 : 0);  /* 0x1010bd8f0 */
    if (((0xe9053ad6 | ~ 0x5977f8c4) ^ 0xf611dd64 > 0xceeb9d55 ) goto L_1010bd904;  /* 0x1010bd900 */
    goto L_1010bd90c;  /* 0x1010bd900 */
    _objc_release(0);  /* 0x1010bd908 */
    _objc_release(0);  /* 0x1010bd950 */
    *(uint64_t *)(frame + 0xa0) = 0x0;  /* 0x1010bd954 */
    goto L_1010bd968;  /* dispatch[0] */  /* 0x1010bd964 */
    return 0;  /* 0x1010bd984 */
L_1010bd988:;
L_1010bd98c:;
    /* 0x1010bd9b8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1f0) = ((0x0 & ~ 0x991f9e3a) | ~ 0x4151f499 != 0x6e70e722 ? 1 : 0);  /* 0x1010bd9ec */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1f4)) + ((0x0 & ~ 0x991f9e3a) | ~ 0x4151f499 != 0x6e70e722 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010bd9fc */
    id r_da08 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x9feb144a + 0x4a0));  /* 0x1010bda08 */
    _objc_retainAutoreleasedReturnValue(r_da08);  /* 0x1010bda10 */
    id r_da64 = objc_msgSend(*(uint64_t *)(0 + 0x20), 0x8258b393);  /* 0x1010bda64 */
    _objc_retainAutoreleasedReturnValue(r_da64);  /* 0x1010bda6c */
    *(uint64_t *)(frame + 0x100) = ((r_d854 | ~ 0x1b647631 + 0x7d1872f9) ^ 0xd8af5d20 > 0xdab80a1f ? 1 : 0);  /* 0x1010bda70 */
    if (((r_d854 | ~ 0x1b647631 + 0x7d1872f9) ^ 0xd8af5d20 > 0xdab80a1f ) goto L_1010bda00;  /* 0x1010bda80 */
    goto L_1010bd58c;  /* 0x1010bda80 */
}

// ---- 0x1010bdafc..0x1010bdd8c (164 insns) ----
uint64_t sub_1010bdafc(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t v8_dc68;
    uint64_t v8_dcd8;
L_1010bdafc:;
    *(uint64_t *)(frame + 0x54) = 0x101f3a288;  /* 0x1010bdb24 */
    /* 0x1010bdb44: umull x9, w9, w10 */
    /* 0x1010bdb60: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x50) = (0x7254b183 < (0xab5d6c96 / 0x4c4af34b) >> 0x38 + 0x15839841 - 0x0 + 0x0 ? 1 : 0);  /* 0x1010bdb8c */
    *(uint64_t *)(frame + 0x44) = 0x101f3a298;  /* 0x1010bdb90 */
    *(uint64_t *)(frame + 0x34) = 0x101f3a2a8;  /* 0x1010bdba4 */
    *(uint64_t *)(frame + 0x24) = 0x101f3a2b8;  /* 0x1010bdbb0 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010bdbbc */
    *(uint64_t *)(frame + 0x10) = 0x1f1d;  /* 0x1010bdbc4 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010bdbc8 */
    *(uint64_t *)(frame + 0x0) = 0x1f20;  /* 0x1010bdbd0 */
    if ((0x7254b183 < (0xab5d6c96 / 0x4c4af34b) >> 0x38 + 0x15839841 - 0x0 + 0x0 ) goto L_1010bdbe0;  /* 0x1010bdbdc */
    goto L_1010bdbf4;  /* 0x1010bdbdc */
    [*(uint64_t *)(a0 + 0x20) aMT63KyNts:a2];  /* 0x1010bdbe8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010bdbf0 */
    /* 0x1010bdc30: umull x8, w8, w9 */
    [*(uint64_t *)(a0 + 0x20) aMT63KyNts:a2];  /* 0x1010bdc54 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010bdc5c */
    *(uint64_t *)(frame + 0x40) = ((0xfffffffffb503c9a & ~ 0x32c2724a) | ~ (0xfffffffffb503c9a | ~ 0x32c2724a) + 0x62d7ba82 >> 0x3d != 0xc14f647a ? 1 : 0);  /* 0x1010bdc60 */
    uint64_t v8_dc68 = dispatch_table_101f3a298[((0xfffffffffb503c9a & ~ 0x32c2724a) | ~ (0xfffffffffb503c9a | ~ 0x32c2724a) + 0x62d7ba82 >> 0x3d != 0xc14f647a ? 1 : 0)];  /* 0x1010bdc68 */
    goto *(v8_dc68);  /* unresolved indirect jump */  /* 0x1010bdc70 */
    [0 setHidden:(*(uint8_t *)(a0 + 0x28)) ^ 0x1 & 0x1];  /* 0x1010bdc88 */
    uint64_t v8_dcd8 = (0xf2488cbc & ~ 0x82a9e0b1 - 0xf2488cbc + 0x70e16c0d) & 0x2ac921e7 + 0xf0c + 0x6b1 + (0xf2488cbc & ~ 0x82a9e0b1 - 0xf2488cbc + 0x70e16c0d) & 0x2ac921e7 + 0xf0c + 0x6b1 & 0x980776cc - 0x980776cc;  /* 0x1010bdcd8 */
    *(uint64_t *)(frame + 0x30) = (v8_dcd8 < 0xc1a2033b ? 1 : 0);  /* 0x1010bdcec */
    if ((v8_dcd8 < 0xc1a2033b ) goto L_1010bdd08;  /* 0x1010bdcfc */
    goto L_1010bdd00;  /* 0x1010bdcfc */
    _objc_release(0);  /* 0x1010bdd04 */
    _objc_release(0);  /* 0x1010bdd48 */
    *(uint64_t *)(frame + 0x20) = ((0xb77796e9 & ~ 0xc8ce70d7) madd 0xdd0ed4d != 0xe54ad8ce ? 1 : 0);  /* 0x1010bdd4c */
    if (((0xb77796e9 & ~ 0xc8ce70d7) madd 0xdd0ed4d != 0xe54ad8ce ) goto L_1010bdd60;  /* 0x1010bdd5c */
    goto L_1010bdd08;  /* 0x1010bdd5c */
    return 0;  /* 0x1010bdd74 */
    _objc_release(0);  /* 0x1010bdd80 */
    __Unwind_Resume(0, @selector(setHidden:), (*(uint8_t *)(a0 + 0x28)) ^ 0x1 & 0x1);  /* 0x1010bdd88 */
}

// ---- 0x1010bdf80..0x1010be660 (440 insns) ----
uint64_t sub_1010bdf80(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x200];
    uint64_t r_e2e4;
    uint64_t r_e5d0;
    uint64_t r_e640;
    uint64_t t_e240;
    uint64_t t_e2b4;
    uint64_t t_e2bc;
    uint64_t t_e2ec;
    uint64_t t_e5bc;
    uint64_t v8_e154;
    uint64_t v8_e358;
    uint64_t v9_e018;
L_1010bdf80:;
    *(uint64_t *)(frame + 0x124) = 0x101f3a2e8;  /* 0x1010bdfb0 */
    /* 0x1010bdfe0: umull x9, w9, w10 */
    uint64_t v9_e018 = ((0xde9d9da1 & ~ 0xb9e7cba1) & ~ (0xb9e7cba1 & ~ 0xde9d9da1) >> 0x3a | 0x3133d526 - 0x7a353e27 - 0xf6f18da1 != 0xa0e3a3bc ? 1 : 0);  /* 0x1010be018 */
    *(uint64_t *)(frame + 0x120) = v9_e018;  /* 0x1010be028 */
    *(uint64_t *)(frame + 0x114) = 0x101f3a2f8;  /* 0x1010be02c */
    *(uint64_t *)(frame + 0x104) = 0x101f3a308;  /* 0x1010be040 */
    *(uint64_t *)(frame + 0xf4) = 0x101f3a318;  /* 0x1010be044 */
    *(uint64_t *)(frame + 0xe4) = 0x101f3a328;  /* 0x1010be058 */
    *(uint64_t *)(frame + 0xd4) = 0x101f3a338;  /* 0x1010be05c */
    *(uint64_t *)(frame + 0xc4) = 0x101f3a348;  /* 0x1010be070 */
    *(uint64_t *)(frame + 0xb4) = 0x101f3a358;  /* 0x1010be074 */
    *(uint64_t *)(frame + 0xa4) = 0x101eba490;  /* 0x1010be080 */
    *(uint64_t *)(frame + 0xa0) = 0x1f38;  /* 0x1010be088 */
    *(uint64_t *)(frame + 0x94) = 0x101eba490;  /* 0x1010be08c */
    *(uint64_t *)(frame + 0x90) = 0x1f38;  /* 0x1010be090 */
    *(uint64_t *)(frame + 0x84) = 0x101eba490;  /* 0x1010be094 */
    *(uint64_t *)(frame + 0x80) = 0x1f38;  /* 0x1010be098 */
    *(uint64_t *)(frame + 0x74) = 0x101eba490;  /* 0x1010be09c */
    *(uint64_t *)(frame + 0x70) = 0x1f38;  /* 0x1010be0a0 */
    *(uint64_t *)(frame + 0x64) = 0x101f3a368;  /* 0x1010be0ac */
    *(uint64_t *)(frame + 0x54) = 0x101f3a378;  /* 0x1010be0b8 */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1010be0bc */
    *(uint64_t *)(frame + 0x40) = 0x1f28;  /* 0x1010be0cc */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1010be0d0 */
    *(uint64_t *)(frame + 0x30) = 0x1f2b;  /* 0x1010be0d8 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010be0dc */
    *(uint64_t *)(frame + 0x20) = 0x1f2e;  /* 0x1010be0e4 */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010be0e8 */
    *(uint64_t *)(frame + 0x10) = 0x1f32;  /* 0x1010be0f0 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010be0f4 */
    *(uint64_t *)(frame + 0x0) = 0x1f39;  /* 0x1010be0fc */
    goto *(dispatch_101f3a2e8[v9_e018]);  /* table 101f3a2e8, 64 entries; first: 0x1010be10c, 0x1010be120, 0x1010be120, 0x1010be19c, 0x1010be5c0, 0x1010be5dc ... */  /* 0x1010be108 */
    [*(uint64_t *)(a0 + 0x20) aMT63KyNts:a2];  /* 0x1010be114 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be11c */
    uint64_t v8_e154 = (0xffbcdcff & ~ (0xe9ac4ccf & ~ 0x979cdc7c)) & 0x59d591d7 & 0x3d151cdd + (0xffbcdcff & ~ (0xe9ac4ccf & ~ 0x979cdc7c)) & 0x59d591d7 | 0x3d151cdd;  /* 0x1010be154 */
    [*(uint64_t *)(a0 + 0x20) aMT63KyNts:a2];  /* 0x1010be17c */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be184 */
    *(uint64_t *)(frame + 0x110) = ((v8_e154 ^ 0x2077cbb7) < 0xec7a4684 ? 1 : 0);  /* 0x1010be188 */
    if (((v8_e154 ^ 0x2077cbb7) < 0xec7a4684 ) goto L_1010be19c;  /* 0x1010be198 */
    goto L_1010be120;  /* 0x1010be198 */
    [0 setHidden:0x0];  /* 0x1010be1ac */
    *(uint64_t *)(frame + 0x100) = 0x1;  /* 0x1010be210 */
    goto L_1010be5dc;  /* dispatch[1] */  /* 0x1010be224 */
    goto L_1010be428;  /* 0x1010be228 */
L_1010be22c:;
    _objc_release(0x3d151cdd);  /* 0x1010be230 */
    uint64_t t_e240 = sub_1010434e8(0x46bdfc6f, 0x81, 0x0, a3, a4, a5);  /* 0x1010be240 */
    _objc_retainAutoreleasedReturnValue(t_e240);  /* 0x1010be248 */
    /* 0x1010be27c: umull x8, w8, w9 */
    _objc_release(0x3d151cdd);  /* 0x1010be2a4 */
    uint64_t t_e2b4 = sub_1010434e8(0x46bdfc6f, 0x81, 0x0, a3, a4, a5);  /* 0x1010be2b4 */
    uint64_t t_e2bc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e2b4);  /* 0x1010be2bc */
    *(uint64_t *)(frame + 0xd0) = 0x0;  /* 0x1010be2c8 */
    goto L_1010be2dc;  /* dispatch[0] */  /* 0x1010be2d8 */
    id r_e2e4 = [*(uint64_t *)(a0 + 0x20) wgxB9UKd3e:0x0];  /* 0x1010be2e4 */
    uint64_t t_e2ec = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e2e4);  /* 0x1010be2ec */
    [t_e2ec setText:t_e2bc];  /* 0x1010be300 */
    uint64_t v8_e358 = (0x2dcde7a4 | ~ (0xe02c8a41 & ~ 0x300c0806) | ~ 0xe43ceae9) madd (0x2dcde7a4 & ~ (0xe02c8a41 & ~ 0x300c0806) | ~ 0xe43ceae9);  /* 0x1010be358 */
    *(uint64_t *)(frame + 0xc0) = (v8_e358 != 0xd237c66a ? 1 : 0);  /* 0x1010be36c */
    if ((v8_e358 != 0xd237c66a ) goto L_1010be390;  /* 0x1010be37c */
    goto L_1010be380;  /* 0x1010be37c */
    _objc_release(t_e2ec);  /* 0x1010be384 */
    _objc_release(t_e2bc);  /* 0x1010be38c */
    _objc_release(t_e2ec);  /* 0x1010be3dc */
    _objc_release(t_e2bc);  /* 0x1010be3e4 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x1010be3e8 */
    goto L_1010be3fc;  /* dispatch[0] */  /* 0x1010be3f8 */
    return 0;  /* 0x1010be414 */
    _objc_release(t_e2ec);  /* 0x1010be420 */
    goto L_1010be42c;  /* 0x1010be424 */
L_1010be428:;
L_1010be42c:;
    /* 0x1010be454: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1e0) = 0x1;  /* 0x1010be494 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1e4)) + 0x1));  /* unresolved indirect jump */  /* 0x1010be4a4 */
    /* 0x1010be4b4: movi d0, #0000000000000000 */
    [0 setProgress:t_e2bc];  /* 0x1010be4b8 */
    /* 0x1010be4f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x1010be508 */
    goto L_1010be24c;  /* dispatch[1] */  /* 0x1010be520 */
    goto L_1010be42c;  /* 0x1010be52c */
L_1010be530:;
    _objc_release(0);  /* 0x1010be534 */
    /* 0x1010be57c: umull x9, w8, w9 */
    _objc_release(0);  /* 0x1010be5a0 */
    *(uint64_t *)(frame + 0x1d0) = (0x66b1afce > (0x7b799c706b10af | (0 | 0x67979ffe)) - 0x0 + 0x0 ? 1 : 0);  /* 0x1010be5a4 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x1d4)) + (0x66b1afce > (0x7b799c706b10af | (0 | 0x67979ffe)) - 0x0 + 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1010be5b4 */
    uint64_t t_e5bc = (uint64_t)__Unwind_Resume(0, @selector(setProgress:), t_e2bc);  /* 0x1010be5bc */
    _objc_release(0);  /* 0x1010be5c4 */
    id r_e5d0 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x0 + 0x670));  /* 0x1010be5d0 */
    _objc_retainAutoreleasedReturnValue(r_e5d0);  /* 0x1010be5d8 */
    _objc_release(0);  /* 0x1010be634 */
    id r_e640 = objc_msgSend(*(uint64_t *)(0 + 0x20), *(uint64_t *)(0x0 + 0x670));  /* 0x1010be640 */
    _objc_retainAutoreleasedReturnValue(r_e640);  /* 0x1010be648 */
    *(uint64_t *)(frame + 0xf0) = 0x0;  /* 0x1010be64c */
    goto *(*(uint64_t *)((*(uint64_t *)((0x66b1afce > (0x7b799c706b10af | (0 | 0x67979ffe)) - 0x0 + 0x0 ? 1 : 0) + 0x70)) + 0x0));  /* unresolved indirect jump */  /* 0x1010be65c */
}

// ---- 0x1010be6ec..0x1010bee4c (472 insns) ----
uint64_t sub_1010be6ec(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x260];
    uint64_t r_e738;
    uint64_t r_eb5c;
    uint64_t r_ed08;
    uint64_t t_e740;
    uint64_t t_eb64;
    uint64_t t_ed10;
    uint64_t t_edac;
    uint64_t t_ee2c;
    uint64_t v10_ecb4;
    uint64_t v10_ece4;
    uint64_t v10_ed70;
    uint64_t v10_ed8c;
    uint64_t v8_e934;
    uint64_t v8_e9f0;
    uint64_t v8_eb24;
    uint64_t v8_edfc;
    uint64_t v8_ee40;
    uint64_t v9_edf0;
L_1010be6ec:;
    *(uint64_t *)(frame + 0x144) = 0x101f3a388;  /* 0x1010be724 */
    id r_e738 = [*(uint64_t *)(a0 + 0x20) aMT63KyNts:a2];  /* 0x1010be738 */
    uint64_t t_e740 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_e738);  /* 0x1010be740 */
    *(uint64_t *)(frame + 0x134) = 0x101f3a398;  /* 0x1010be760 */
    *(uint64_t *)(frame + 0x124) = 0x101f3a3a8;  /* 0x1010be764 */
    *(uint64_t *)(frame + 0x114) = 0x101f3a3b8;  /* 0x1010be778 */
    *(uint64_t *)(frame + 0x104) = 0x101f3a3c8;  /* 0x1010be77c */
    *(uint64_t *)(frame + 0xf4) = 0x101f3a3d8;  /* 0x1010be790 */
    *(uint64_t *)(frame + 0xe4) = 0x101f3a3e8;  /* 0x1010be794 */
    *(uint64_t *)(frame + 0xd4) = 0x101f3a3f8;  /* 0x1010be7a8 */
    *(uint64_t *)(frame + 0xc4) = 0x101eba490;  /* 0x1010be7ac */
    *(uint64_t *)(frame + 0xc0) = 0x1f55;  /* 0x1010be7b4 */
    *(uint64_t *)(frame + 0xb4) = 0x101eba490;  /* 0x1010be7b8 */
    *(uint64_t *)(frame + 0xb0) = 0x1f55;  /* 0x1010be7bc */
    *(uint64_t *)(frame + 0xa4) = 0x101eba490;  /* 0x1010be7c0 */
    *(uint64_t *)(frame + 0xa0) = 0x1f55;  /* 0x1010be7c4 */
    *(uint64_t *)(frame + 0x94) = 0x101eba490;  /* 0x1010be7c8 */
    *(uint64_t *)(frame + 0x90) = 0x1f52;  /* 0x1010be7d0 */
    *(uint64_t *)(frame + 0x84) = 0x101eba490;  /* 0x1010be7d4 */
    *(uint64_t *)(frame + 0x80) = 0x1f52;  /* 0x1010be7d8 */
    *(uint64_t *)(frame + 0x74) = 0x101f3a408;  /* 0x1010be7e4 */
    *(uint64_t *)(frame + 0x64) = 0x101f3a418;  /* 0x1010be7f0 */
    *(uint64_t *)(frame + 0x54) = 0x101eba490;  /* 0x1010be7f4 */
    *(uint64_t *)(frame + 0x50) = 0x1f55;  /* 0x1010be7f8 */
    *(uint64_t *)(frame + 0x44) = 0x101eba490;  /* 0x1010be7fc */
    *(uint64_t *)(frame + 0x40) = 0x1f41;  /* 0x1010be804 */
    *(uint64_t *)(frame + 0x34) = 0x101eba490;  /* 0x1010be808 */
    *(uint64_t *)(frame + 0x30) = 0x1f44;  /* 0x1010be810 */
    *(uint64_t *)(frame + 0x24) = 0x101eba490;  /* 0x1010be814 */
    *(uint64_t *)(frame + 0x20) = 0x1f47;  /* 0x1010be81c */
    *(uint64_t *)(frame + 0x14) = 0x101eba490;  /* 0x1010be820 */
    *(uint64_t *)(frame + 0x10) = 0x1f4b;  /* 0x1010be828 */
    *(uint64_t *)(frame + 0x4) = 0x101eba490;  /* 0x1010be82c */
    *(uint64_t *)(frame + 0x0) = 0x1f53;  /* 0x1010be834 */
    [t_e740 setHidden:0x0];  /* 0x1010be83c */
    /* 0x1010be844: fmov d0, x8 */
    /* 0x1010be848: fmul d0, d8, d0 */
    /* 0x1010be84c: fcvtas x24, d0 */
    /* 0x1010be890: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x140) = ((0x3 & ~ 0xc1d56fed - 0xc1d56ff1) == 0xe4bb827 ? 1 : 0);  /* 0x1010be8c0 */
    if (((0x3 & ~ 0xc1d56fed - 0xc1d56ff1) == 0xe4bb827 ) goto L_1010be8d8;  /* 0x1010be8d4 */
    goto L_1010be8f4;  /* 0x1010be8d4 */
    _objc_release(t_e740);  /* 0x1010be8dc */
    [*(uint64_t *)(a0 + 0x20) qG0bVNf4Wu:0x0];  /* 0x1010be8e8 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be8f0 */
    uint64_t v8_e934 = (0x1097f924 & ~ (0x1def76048518f9e0 | ~ 0x9bc38f82) | ~ (0x9bc38f82 | ~ 0x1def76048518f9e0)) | (0x1def76048518f9e0 | ~ 0x9bc38f82) | ~ (0x9bc38f82 | ~ 0x1def76048518f9e0) & ~ 0x1097f924;  /* 0x1010be934 */
    _objc_release(t_e740);  /* 0x1010be958 */
    [*(uint64_t *)(a0 + 0x20) qG0bVNf4Wu:0x0];  /* 0x1010be964 */
    _objc_retainAutoreleasedReturnValue(0);  /* 0x1010be96c */
    *(uint64_t *)(frame + 0x130) = ((v8_e934 + 0xcfda41b0) < 0x3d9fcfa2 ? 1 : 0);  /* 0x1010be974 */
    if (((v8_e934 + 0xcfda41b0) < 0x3d9fcfa2 ) goto L_1010be8f4;  /* 0x1010be984 */
    goto L_1010be988;  /* 0x1010be984 */
    /* 0x1010be98c: fcvt s0, d0 */
    [0 setProgress:*(uint32_t *)(a0 + 0x28) animated:a3];  /* 0x1010be99c */
    /* 0x1010be9dc: umull x8, w8, w9 */
    uint64_t v8_e9f0 = (0x9d9c37b5 | ~ 0xefa303c2) + 0x6ae60000 >> (*(uint32_t *)(a0 + 0x28)) >> (*(uint32_t *)(a0 + 0x28)) + (0xcee60000 | ~ (0x9d9c37b5 | ~ 0xefa303c2) + 0x6ae60000 >> (*(uint32_t *)(a0 + 0x28)) >> (*(uint32_t *)(a0 + 0x28)));  /* 0x1010be9f0 */
    *(uint64_t *)(frame + 0x120) = ((v8_e9f0 + (*(uint32_t *)(a0 + 0x28))) > 0x6b80000 ? 1 : 0);  /* 0x1010bea08 */
    if (((v8_e9f0 + (*(uint32_t *)(a0 + 0x28))) > 0x6b80000 ) goto L_1010bed98;  /* 0x1010bea20 */
    goto L_1010bedb8;  /* 0x1010bea20 */
    goto L_1010bec84;  /* 0x1010bea2c */
L_1010bea30:;
    goto L_1010bec80;  /* 0x1010bea30 */
L_1010bea34:;
    _objc_release(0);  /* 0x1010bea38 */
    _objc_release(0);  /* 0x1010bea78 */
    *(uint64_t *)(frame + 0x60) = ((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0);  /* 0x1010bea7c */
    if (((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ) goto L_1010bea3c;  /* 0x1010bea8c */
    goto L_1010bea90;  /* 0x1010bea8c */
    goto L_1010bec84;  /* 0x1010bea90 */
L_1010bea94:;
    _objc_release(a0);  /* 0x1010bea98 */
    _objc_release(0);  /* 0x1010beaa0 */
    _objc_release(0);  /* 0x1010beaa8 */
    _objc_release(a0);  /* 0x1010beb08 */
    _objc_release(0);  /* 0x1010beb10 */
    _objc_release(0);  /* 0x1010beb18 */
    *(uint64_t *)(frame + 0xd0) = ((0x15f6cf0f5d1d0000 | 0) madd (0x15f6cf0f5d1d0000 & 0) > 0xd34d0000 ? 1 : 0);  /* 0x1010beb1c */
    uint64_t v8_eb24 = *(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x50)) + ((0x15f6cf0f5d1d0000 | 0) madd (0x15f6cf0f5d1d0000 & 0) > 0xd34d0000 ? 1 : 0));  /* 0x1010beb24 */
    goto *(v8_eb24);  /* unresolved indirect jump */  /* 0x1010beb2c */
    return 0;  /* 0x1010beb50 */
    id r_eb5c = [0 wgxB9UKd3e:*(uint32_t *)(a0 + 0x28)];  /* 0x1010beb5c */
    uint64_t t_eb64 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_eb5c);  /* 0x1010beb64 */
    [t_eb64 setText:0];  /* 0x1010beb78 */
    *(uint64_t *)(frame + 0xe0) = 0x1;  /* 0x1010bebe4 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x60)) + 0x1));  /* unresolved indirect jump */  /* 0x1010bebf4 */
    _objc_release(t_eb64);  /* 0x1010bec00 */
    goto L_1010bec0c;  /* 0x1010bec04 */
L_1010bec08:;
L_1010bec0c:;
    *(uint64_t *)(frame + 0x240) = 0x0;  /* 0x1010bec6c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + 0x0));  /* unresolved indirect jump */  /* 0x1010bec7c */
L_1010bec80:;
L_1010bec84:;
    _objc_release(0);  /* 0x1010bec88 */
    __Unwind_Resume(0, @selector(setText:), 0);  /* 0x1010bec90 */
    uint64_t v10_ecb4 = (*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + 0x0)) + (0xba9d56e3 / 0xf7e26988) | ~ (*(uint64_t *)(frame + 0x244)) & (*(uint64_t *)(frame + 0x244)) | ~ (*(uint64_t *)((*(uint64_t *)(frame + 0x244)) + 0x0)) + (0xba9d56e3 / 0xf7e26988);  /* 0x1010becb4 */
    *(uint64_t *)(frame + 0xf0) = ((v10_ecb4 * 0x3cd80000) != 0x286c0000 ? 1 : 0);  /* 0x1010becdc */
    uint64_t v10_ece4 = *(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x70)) + ((v10_ecb4 * 0x3cd80000) != 0x286c0000 ? 1 : 0));  /* 0x1010bece4 */
    goto *(v10_ece4);  /* unresolved indirect jump */  /* 0x1010becec */
    id r_ed08 = [0 stringWithFormat:*(uint64_t *)(0x42530000 + 0x20)];  /* 0x1010bed08 */
    uint64_t t_ed10 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ed08);  /* 0x1010bed10 */
    /* 0x1010bed64: umull x11, w10, w11 */
    uint64_t v10_ed70 = (0x3d160000 >> (*(uint32_t *)(a0 + 0x28))) + (0x5c65b23cf77f329c & ~ 0x5c65b23c956f329c) - (0x3d160000 >> (*(uint32_t *)(a0 + 0x28)));  /* 0x1010bed70 */
    *(uint64_t *)(frame + 0x100) = (0xa2b60000 > v10_ed70 ? 1 : 0);  /* 0x1010bed84 */
    uint64_t v10_ed8c = *(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x80)) + (0xa2b60000 > v10_ed70 ? 1 : 0));  /* 0x1010bed8c */
    goto *(v10_ed8c);  /* unresolved indirect jump */  /* 0x1010bed94 */
    _objc_release(t_ed10);  /* 0x1010bed9c */
    uint64_t t_edac = sub_1010434e8((*(uint32_t *)(a0 + 0x28) + 0x1018dd000) + (*(uint32_t *)(a0 + 0x28)), *(uint32_t *)(a0 + 0x28), *(uint64_t *)(0x42530000 + 0x20), a3, a4, a5);  /* 0x1010bedac */
    _objc_retainAutoreleasedReturnValue(t_edac);  /* 0x1010bedb4 */
    uint64_t v9_edf0 = (0xa0c80f8e / 0x6dd5b553) | 0x29030000 & 0x6f2b0000 | ~ 0xa4de0000 * (0xa0c80f8e / 0x6dd5b553) | 0x29030000 & 0x6f2b0000 & ~ 0xa4de0000;  /* 0x1010bedf0 */
    uint64_t v8_edfc = (0xa0c80f8e / 0x6dd5b553) | 0x29030000 & 0x6f2b0000 | 0xa4de0000 madd (0xa0c80f8e / 0x6dd5b553) | 0x29030000 & 0x6f2b0000 & 0xa4de0000;  /* 0x1010bedfc */
    _objc_release(t_ed10);  /* 0x1010bee14 */
    uint64_t t_ee2c = sub_1010434e8((*(uint32_t *)(a0 + 0x28) + 0x1018dd000) + (*(uint32_t *)(a0 + 0x28)), *(uint32_t *)(a0 + 0x28), *(uint64_t *)(0x42530000 + 0x20), a3, a4, a5);  /* 0x1010bee2c */
    _objc_retainAutoreleasedReturnValue(t_ee2c);  /* 0x1010bee34 */
    *(uint64_t *)(frame + 0x110) = (v8_edfc > 0x5c20000 ? 1 : 0);  /* 0x1010bee38 */
    uint64_t v8_ee40 = *(uint64_t *)((*(uint64_t *)(((0x25c7b3cdb3e00000 | ~ a0) == 0xdee0000 ? 1 : 0) + 0x90)) + (v8_edfc > 0x5c20000 ? 1 : 0));  /* 0x1010bee40 */
    goto *(v8_ee40);  /* unresolved indirect jump */  /* 0x1010bee48 */
}
