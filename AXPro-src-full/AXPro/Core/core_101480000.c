// C / non-method helpers around 0x101480000 (24 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x101480a88..0x101480b4c (49 insns) ----
uint64_t sub_101480a88(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x450];
    uint64_t t_aa8;
    uint64_t t_ab0;
    uint64_t t_b00;
    uint64_t t_b08;
    uint64_t t_b18;
L_101480a88:;
    uint64_t t_aa8 = (uint64_t)_objc_retain(a1);  /* 0x101480aa8 */
    uint64_t t_ab0 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101480ab0 */
    /* 0x101480acc: pacda x10, x9 */
    *(uint64_t *)(frame + 0x0) = *(uint64_t *)(0x101930000 + 0xe68);  /* 0x101480ad0 */
    *(uint64_t *)(frame + 0x8) = 0xc2000000;  /* 0x101480adc */
    *(uint64_t *)(frame + 0x10) = 0x1c3480000;  /* 0x101480af8 */
    *(uint64_t *)(frame + 0x18) = 0x1c3933000;  /* 0x101480af8 */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x101480afc */
    *(uint64_t *)(frame + 0x28) = t_ab0;  /* 0x101480afc */
    uint64_t t_b00 = (uint64_t)_objc_retain(t_ab0);  /* 0x101480b00 */
    uint64_t t_b08 = (uint64_t)_objc_retain(a1);  /* 0x101480b08 */
    uint64_t t_b18 = (uint64_t)_dispatch_async(*(uint64_t *)(0x101930000 + 0xed0), sp, a2);  /* 0x101480b18 */
    _objc_release(t_ab0);  /* 0x101480b20 */
    _objc_release(a1);  /* 0x101480b28 */
    _objc_release(t_ab0);  /* 0x101480b30 */
    _objc_release(a1);  /* 0x101480b38 */
    return 0;  /* 0x101480b48 */
}

// ---- 0x101480b4c..0x101481ed0 (1249 insns) ----
uint64_t sub_101480b4c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x340];
    uint64_t r_1018;
    uint64_t r_1164;
    uint64_t r_11f0;
    uint64_t r_1208;
    uint64_t r_1240;
    uint64_t r_140c;
    uint64_t r_157c;
    uint64_t r_1c60;
    uint64_t r_f3c;
    uint64_t r_fac;
    uint64_t r_ff8;
    uint64_t t_1000;
    uint64_t t_1020;
    uint64_t t_1148;
    uint64_t t_11f8;
    uint64_t t_1210;
    uint64_t t_1248;
    uint64_t t_f2c;
    uint64_t t_f98;
    uint64_t v10_1c28;
    uint64_t v11_12d0;
    uint64_t v11_1380;
    uint64_t v11_13d4;
    uint64_t v14_10c0;
    uint64_t v14_1100;
    uint64_t v15_1b50;
    uint64_t v8_11d0;
    uint64_t v8_154c;
    uint64_t v8_15f8;
    uint64_t v8_1720;
    uint64_t v8_1bd8;
    uint64_t v8_1e54;
    uint64_t v9_10cc;
    uint64_t v9_1714;
L_101480b4c:;
    *(uint64_t *)(frame + 0x320) = 0x101fcffd8;  /* 0x101480b88 */
    *(uint64_t *)(frame + 0x31c) = 0x0;  /* 0x101480be0 */
    *(uint64_t *)(frame + 0x310) = 0x101fcffe8;  /* 0x101480bec */
    *(uint64_t *)(frame + 0x300) = 0x101fcfff8;  /* 0x101480bf8 */
    *(uint64_t *)(frame + 0x2f0) = 0x101fd0008;  /* 0x101480c04 */
    *(uint64_t *)(frame + 0x2e0) = 0x101fd0018;  /* 0x101480c10 */
    *(uint64_t *)(frame + 0x2d0) = 0x101fb7d20;  /* 0x101480c1c */
    *(uint64_t *)(frame + 0x2cc) = 0x1628;  /* 0x101480c24 */
    *(uint64_t *)(frame + 0x2c0) = 0x101fd0028;  /* 0x101480c30 */
    *(uint64_t *)(frame + 0x2b0) = 0x101fd0038;  /* 0x101480c3c */
    *(uint64_t *)(frame + 0x2a0) = 0x101fd0048;  /* 0x101480c48 */
    *(uint64_t *)(frame + 0x290) = 0x101fd0058;  /* 0x101480c54 */
    *(uint64_t *)(frame + 0x280) = 0x101fd0068;  /* 0x101480c60 */
    *(uint64_t *)(frame + 0x270) = 0x101fd0078;  /* 0x101480c6c */
    *(uint64_t *)(frame + 0x260) = 0x101fd0088;  /* 0x101480c78 */
    *(uint64_t *)(frame + 0x250) = 0x101fd0098;  /* 0x101480c84 */
    *(uint64_t *)(frame + 0x240) = 0x101fd00a8;  /* 0x101480c90 */
    *(uint64_t *)(frame + 0x230) = 0x101fd00b8;  /* 0x101480c9c */
    *(uint64_t *)(frame + 0x220) = 0x101fd00c8;  /* 0x101480ca8 */
    *(uint64_t *)(frame + 0x210) = 0x101fb7d20;  /* 0x101480cac */
    *(uint64_t *)(frame + 0x20c) = 0x163b;  /* 0x101480cb4 */
    *(uint64_t *)(frame + 0x200) = 0x101fb7d20;  /* 0x101480cb8 */
    *(uint64_t *)(frame + 0x1fc) = 0x164f;  /* 0x101480cc0 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fb7d20;  /* 0x101480cc4 */
    *(uint64_t *)(frame + 0x1ec) = 0x164f;  /* 0x101480cd0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fd00d8;  /* 0x101480cd4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fd00e8;  /* 0x101480ce8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101fd00f8;  /* 0x101480cec */
    *(uint64_t *)(frame + 0x1b0) = 0x101fd0108;  /* 0x101480d00 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fd0118;  /* 0x101480d04 */
    *(uint64_t *)(frame + 0x190) = 0x101fd0128;  /* 0x101480d18 */
    *(uint64_t *)(frame + 0x180) = 0x101fd0138;  /* 0x101480d1c */
    *(uint64_t *)(frame + 0x170) = 0x101fd0148;  /* 0x101480d30 */
    *(uint64_t *)(frame + 0x160) = 0x101fd0158;  /* 0x101480d34 */
    *(uint64_t *)(frame + 0x150) = 0x101fb7d20;  /* 0x101480d48 */
    *(uint64_t *)(frame + 0x14c) = 0x164c;  /* 0x101480d58 */
    *(uint64_t *)(frame + 0x140) = 0x101fb7d20;  /* 0x101480d64 */
    *(uint64_t *)(frame + 0x13c) = 0x164f;  /* 0x101480d68 */
    *(uint64_t *)(frame + 0x130) = 0x101fb7d20;  /* 0x101480d6c */
    *(uint64_t *)(frame + 0x12c) = 0x164f;  /* 0x101480d70 */
    *(uint64_t *)(frame + 0x120) = 0x101fd0168;  /* 0x101480d7c */
    *(uint64_t *)(frame + 0x110) = 0x101fd0178;  /* 0x101480d88 */
    *(uint64_t *)(frame + 0x100) = 0x101fd0188;  /* 0x101480d94 */
    *(uint64_t *)(frame + 0xf0) = 0x101fd0198;  /* 0x101480da0 */
    *(uint64_t *)(frame + 0xe0) = 0x101fb7d20;  /* 0x101480da4 */
    *(uint64_t *)(frame + 0xdc) = 0x1623;  /* 0x101480dac */
    *(uint64_t *)(frame + 0xd0) = 0x101fb7d20;  /* 0x101480db0 */
    *(uint64_t *)(frame + 0xcc) = 0x1626;  /* 0x101480db8 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb7d20;  /* 0x101480dbc */
    *(uint64_t *)(frame + 0xbc) = 0x162a;  /* 0x101480dc4 */
    *(uint64_t *)(frame + 0xb0) = 0x101fb7d20;  /* 0x101480dc8 */
    *(uint64_t *)(frame + 0xac) = 0x162d;  /* 0x101480dd0 */
    *(uint64_t *)(frame + 0xa0) = 0x101fb7d20;  /* 0x101480dd4 */
    *(uint64_t *)(frame + 0x9c) = 0x1630;  /* 0x101480ddc */
    *(uint64_t *)(frame + 0x90) = 0x101fb7d20;  /* 0x101480de0 */
    *(uint64_t *)(frame + 0x8c) = 0x1634;  /* 0x101480de8 */
    *(uint64_t *)(frame + 0x80) = 0x101fb7d20;  /* 0x101480dec */
    *(uint64_t *)(frame + 0x7c) = 0x1637;  /* 0x101480df4 */
    *(uint64_t *)(frame + 0x70) = 0x101fb7d20;  /* 0x101480df8 */
    *(uint64_t *)(frame + 0x6c) = 0x163c;  /* 0x101480e00 */
    *(uint64_t *)(frame + 0x60) = 0x101fb7d20;  /* 0x101480e04 */
    *(uint64_t *)(frame + 0x5c) = 0x1640;  /* 0x101480e0c */
    *(uint64_t *)(frame + 0x50) = 0x101fb7d20;  /* 0x101480e10 */
    *(uint64_t *)(frame + 0x4c) = 0x1644;  /* 0x101480e18 */
    *(uint64_t *)(frame + 0x40) = 0x101fb7d20;  /* 0x101480e1c */
    *(uint64_t *)(frame + 0x3c) = 0x1647;  /* 0x101480e24 */
    *(uint64_t *)(frame + 0x30) = 0x101fb7d20;  /* 0x101480e28 */
    *(uint64_t *)(frame + 0x2c) = 0x164d;  /* 0x101480e30 */
    *(uint64_t *)(frame + 0x20) = 0x101fb7d20;  /* 0x101480e34 */
    *(uint64_t *)(frame + 0x1c) = 0x1650;  /* 0x101480e44 */
    goto L_1014810a8;  /* dispatch[0] */  /* 0x101480e4c */
    *(uint64_t *)(frame + 0x2fc) = (dispatch_table_101fcffd8[0x0] == 0x0 ? 1 : 0);  /* 0x101480e58 */
    if ((dispatch_table_101fcffd8[0x0] == 0x0 ) goto L_101480e6c;  /* 0x101480e68 */
    goto L_10148110c;  /* 0x101480e68 */
    *(uint64_t *)(frame + 0x2ec) = 0;  /* 0x101480e7c */
    goto *(0x8008c33b01481940);  /* unresolved indirect jump */  /* 0x101480eac */
    *(uint64_t *)(frame + 0x1dc) = ((0x10e3e9ecf & ~ 0xf63ca3) + 0x5c4eae06 & 0xb24d2b84 == 0x1e5edf36 ? 1 : 0);  /* 0x101480f10 */
    if (((0x10e3e9ecf & ~ 0xf63ca3) + 0x5c4eae06 & 0xb24d2b84 == 0x1e5edf36 ) goto L_101480f24;  /* 0x101480f20 */
    goto L_101480f40;  /* 0x101480f20 */
    uint64_t t_f2c = (uint64_t)_NSSelectorFromString(0x101fb2610, a1, a2);  /* 0x101480f2c */
    id r_f3c = objc_msgSend(*(uint64_t *)(a0 + 0x20), x25);  /* 0x101480f3c */
    /* 0x101480f60: umull x8, w8, w9 */
    uint64_t t_f98 = (uint64_t)_NSSelectorFromString(0x101fb2610, x25, t_f2c);  /* 0x101480f98 */
    id r_fac = objc_msgSend(*(uint64_t *)(a0 + 0x20), x25);  /* 0x101480fac */
    *(uint64_t *)(frame + 0x1cc) = 0x1;  /* 0x101480fb0 */
    goto L_101480fc4;  /* dispatch[1] */  /* 0x101480fc0 */
    *(uint64_t *)(frame + 0x1bc) = r_fac;  /* 0x101480fc4 */
    goto *(dispatch_101fd00f8[r_fac]);  /* table 101fd00f8, 64 entries; first: 0x101480fdc, 0x101480fe8, 0x101481be4, 0x101481be4, 0x101481c54, 0x101481be4 ... */  /* 0x101480fd8 */
    goto L_101481594;  /* 0x101480fe4 */
L_101480fe8:;
    id r_ff8 = [*(uint64_t *)(a0 + 0x20) methodSignatureForSelector:t_f98];  /* 0x101480ff8 */
    uint64_t t_1000 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff8);  /* 0x101481000 */
    id r_1018 = [0x4008000000000240 invocationWithMethodSignature:t_1000];  /* 0x101481018 */
    uint64_t t_1020 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1018);  /* 0x101481020 */
    /* 0x101481054: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1ac) = ((0x572f269e / 0xc8f0437e) >> 0x3e | 0xcb7b2b84 + 0x8a223150 > 0x135bd3b ? 1 : 0);  /* 0x101481084 */
    if (((0x572f269e / 0xc8f0437e) >> 0x3e | 0xcb7b2b84 + 0x8a223150 > 0x135bd3b ) goto L_101481be4;  /* 0x101481098 */
    goto L_101481be4;  /* 0x101481098 */
L_10148109c:;
    goto L_101481dd4;  /* 0x1014810a0 */
L_1014810a4:;
    uint64_t v14_10c0 = dispatch_table_101fd0108[((0x572f269e / 0xc8f0437e) >> 0x3e | 0xcb7b2b84 + 0x8a223150 > 0x135bd3b ? 1 : 0)] + 0x101fb25c0;  /* 0x1014810c0 */
    uint64_t v9_10cc = (v14_10c0 + 0xfdfadfde) - 0x101fd0108 - (dispatch_table_101fd0108[((0x572f269e / 0xc8f0437e) >> 0x3e | 0xcb7b2b84 + 0x8a223150 > 0x135bd3b ? 1 : 0)]);  /* 0x1014810cc */
    *(uint64_t *)(frame + 0x30c) = ((v9_10cc + 0x1) + (0x101fb25e1 & ~ (v9_10cc + 0x1) ^ 0x101fb25e1 - 0x101fb25e1) < 0x701af9c4 ? 1 : 0);  /* 0x1014810f8 */
    uint64_t v14_1100 = dispatch_table_101fcffe8[((v9_10cc + 0x1) + (0x101fb25e1 & ~ (v9_10cc + 0x1) ^ 0x101fb25e1 - 0x101fb25e1) < 0x701af9c4 ? 1 : 0)];  /* 0x101481100 */
    goto *(v14_1100);  /* unresolved indirect jump */  /* 0x101481108 */
    *(uint64_t *)(0xb0e378a8) = 0x1;  /* 0x101481110 */
    *(uint64_t *)(frame + 0x10) = frame + 0x0;  /* 0x101481128 */
    *(uint64_t *)(frame + 0x0) = 0;  /* 0x101481130 */
    *(uint64_t *)(frame + 0x0) = 0x3fd3333333333333;  /* 0x10148113c */
    uint64_t t_1148 = (uint64_t)_NSSelectorFromString(0x101fb25f0, @selector(invocationWithMethodSignature:), t_1000);  /* 0x101481148 */
    id r_1164 = objc_msgSend(*(uint64_t *)(t_1020 + 0x20), x25);  /* 0x101481164 */
    *(uint64_t *)(frame + 0x2bc) = r_1164;  /* 0x101481170 */
    goto *(dispatch_101fd0028[r_1164]);  /* table 101fd0028, 64 entries; first: 0x101480eb0, 0x10148117c, 0x1014811e4, 0x1014811fc, 0x1014811fc, 0x101481234 ... */  /* 0x101481178 */
    *(uint64_t *)(frame + 0x2ac) = ((0x2e8d1460 / 0x2e28de62) + (0x2e8d1460 / 0x2e28de62) & 0x145618fd - 0x145618fd madd 0x61e6961c > 0x69fbf7d2 ? 1 : 0);  /* 0x1014811c8 */
    uint64_t v8_11d0 = dispatch_table_101fd0038[((0x2e8d1460 / 0x2e28de62) + (0x2e8d1460 / 0x2e28de62) & 0x145618fd - 0x145618fd madd 0x61e6961c > 0x69fbf7d2 ? 1 : 0)];  /* 0x1014811d0 */
    goto *(v8_11d0);  /* unresolved indirect jump */  /* 0x1014811e0 */
    id r_11f0 = [*(uint64_t *)(t_1020 + 0x20) methodSignatureForSelector:t_1148];  /* 0x1014811f0 */
    uint64_t t_11f8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_11f0);  /* 0x1014811f8 */
    id r_1208 = [*(uint64_t *)(t_1020 + 0x20) methodSignatureForSelector:t_1148];  /* 0x101481208 */
    uint64_t t_1210 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1208);  /* 0x101481210 */
    *(uint64_t *)(frame + 0x29c) = 0x1;  /* 0x101481220 */
    goto *(0x8008c33b01481234);  /* unresolved indirect jump */  /* 0x101481230 */
    id r_1240 = [0x4008000000000240 invocationWithMethodSignature:t_1210];  /* 0x101481240 */
    uint64_t t_1248 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1240);  /* 0x101481248 */
    *(uint64_t *)(frame + 0x28c) = 0;  /* 0x101481268 */
    goto *(0x8008c33b0148127c);  /* unresolved indirect jump */  /* 0x101481278 */
    uint64_t v11_12d0 = (0x53efab24 & ~ (0x15000820 | (0xe2e9518e & ~ 0x9761582a))) | (0x15000820 | (0xe2e9518e & ~ 0x9761582a)) & ~ 0x53efab24 ^ (0x53efab24 & ~ 0xb84d688) | (0xb84d688 & ~ 0x53efab24);  /* 0x1014812d0 */
    *(uint64_t *)(frame + 0x27c) = ((v11_12d0 | ~ (0x15000820 | (0xe2e9518e & ~ 0x9761582a)) | ~ 0xb84d688) < 0x6549559 ? 1 : 0);  /* 0x1014812f0 */
    if (((v11_12d0 | ~ (0x15000820 | (0xe2e9518e & ~ 0x9761582a)) | ~ 0xb84d688) < 0x6549559 ) goto L_10148127c;  /* 0x101481300 */
    goto L_101481304;  /* 0x101481300 */
    [t_1248 setTarget:*(uint64_t *)(t_1020 + 0x20)];  /* 0x101481310 */
    uint64_t v11_1380 = ((0x800050c & ~ 0xe15182c9) | ~ 0xe8ab1c2e & ~ (0x800050c & ~ 0xe15182c9) & ~ 0xe8ab1c2e | ~ 0xdf101762 == 0x80aa36e1 ? 1 : 0);  /* 0x101481380 */
    *(uint64_t *)(frame + 0x26c) = v11_1380;  /* 0x101481384 */
    goto *(dispatch_101fd0078[v11_1380]);  /* table 101fd0078, 64 entries; first: 0x101481398, 0x101481398, 0x101481398, 0x1014813fc, 0x101481494, 0x101481494 ... */  /* 0x101481394 */
    uint64_t v11_13d4 = (0x4bdc5f0b | ~ (0xa857a3af & ~ 0x30b548bc)) madd (0x4bdc5f0b & ~ (0xa857a3af & ~ 0x30b548bc)) - 0xc4070cbf + 0x115a62818;  /* 0x1014813d4 */
    *(uint64_t *)(frame + 0x25c) = (v11_13d4 != 0x95911262 ? 1 : 0);  /* 0x1014813e8 */
    if ((v11_13d4 != 0x95911262 ) goto L_1014813fc;  /* 0x1014813f8 */
    goto L_101481398;  /* 0x1014813f8 */
    id r_140c = [t_1248 setSelector:t_1148];  /* 0x10148140c */
    [t_1248 invoke:t_1148];  /* 0x10148141c */
    *(uint64_t *)(frame + 0x24c) = 0x0;  /* 0x101481480 */
    goto L_101481494;  /* dispatch[0] */  /* 0x101481490 */
    *(uint64_t *)(frame + 0x23c) = 0x0;  /* 0x1014814ac */
    goto L_1014814c0;  /* dispatch[0] */  /* 0x1014814bc */
    [t_1248 getReturnValue:frame + 0x0];  /* 0x1014814d0 */
    /* 0x101481538: umull x8, w8, w9 */
    uint64_t v8_154c = ((0x9159511c | ~ 0xf1a71758) & ~ 0x91011118 + 0x8ca28d94 - 0x44acb2e6 - 0x8ca28d94 + 0xd72beeae >> 0x3b < 0x8aac7095 ? 1 : 0);  /* 0x10148154c */
    *(uint64_t *)(frame + 0x22c) = v8_154c;  /* 0x101481550 */
    goto *(dispatch_101fd00b8[v8_154c]);  /* table 101fd00b8, 64 entries; first: 0x101481b68, 0x101481b78, 0x101481b68, 0x101480eb0, 0x101480f40, 0x101480f24 ... */  /* 0x101481560 */
    goto L_10148109c;  /* 0x101481564 */
L_101481568:;
    goto L_101481dc8;  /* 0x101481568 */
L_10148156c:;
    id r_157c = [t_1248 getReturnValue:0x5b899fdd];  /* 0x10148157c */
    _objc_release(t_1248);  /* 0x101481584 */
    _objc_release(t_1210);  /* 0x10148158c */
L_101481594:;
    uint64_t v8_15f8 = ((0xadfdfffb & ~ 0xd903689b - 0x122fc975b) & ~ (0xadfdfffb & ~ 0xd903689b - 0x122fc975b) ^ 0x967f9e0c + 0xd167e373 < 0x822dbd71 ? 1 : 0);  /* 0x1014815f8 */
    *(uint64_t *)(frame + 0x11c) = v8_15f8;  /* 0x1014815fc */
    goto *(dispatch_101fd0168[v8_15f8]);  /* table 101fd0168, 64 entries; first: 0x101481614, 0x101481628, 0x10148169c, 0x101481628, 0x1014816c8, 0x1014816c0 ... */  /* 0x101481610 */
    /* 0x101481620: fmov d0, d8 */
    [*(uint64_t *)(t_1020 + 0x28) jq9m5w3h7k:*(uint64_t *)(frame + 0x0) animateWithDuration:a3];  /* 0x101481624 */
    /* 0x10148165c: umull x8, w8, w9 */
    /* 0x101481680: fmov d0, d8 */
    [*(uint64_t *)(t_1020 + 0x28) jq9m5w3h7k:*(uint64_t *)(frame + 0x0) animateWithDuration:a3];  /* 0x101481684 */
    *(uint64_t *)(frame + 0x10c) = 0x0;  /* 0x101481688 */
    goto L_10148169c;  /* dispatch[0] */  /* 0x101481698 */
    return 0;  /* 0x1014816bc */
    _objc_release(0x10193d000);  /* 0x1014816c4 */
    /* 0x101481700: umull x8, w8, w9 */
    uint64_t v9_1714 = (0xc2c4e0ad1ab7fc06 | (frame + 0x0)) madd (0xc2c4e0ad1ab7fc06 & (frame + 0x0)) >> 0x3b | ~ 0x135acf97 * (0xc2c4e0ad1ab7fc06 | (frame + 0x0)) madd (0xc2c4e0ad1ab7fc06 & (frame + 0x0)) >> 0x3b & ~ 0x135acf97;  /* 0x101481714 */
    uint64_t v8_1720 = (0xc2c4e0ad1ab7fc06 | (frame + 0x0)) madd (0xc2c4e0ad1ab7fc06 & (frame + 0x0)) >> 0x3b | 0x135acf97 madd (0xc2c4e0ad1ab7fc06 | (frame + 0x0)) madd (0xc2c4e0ad1ab7fc06 & (frame + 0x0)) >> 0x3b & 0x135acf97;  /* 0x101481720 */
    _objc_release(0x10193d000);  /* 0x101481738 */
    *(uint64_t *)(frame + 0xec) = (v8_1720 > 0x9663605c ? 1 : 0);  /* 0x10148173c */
    if ((v8_1720 > 0x9663605c ) goto L_1014816c8;  /* 0x10148174c */
    goto L_101481750;  /* 0x10148174c */
    __Unwind_Resume(t_1020, @selector(jq9m5w3h7k:animateWithDuration:), *(uint64_t *)(frame + 0x0));  /* 0x101481754 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1)) = 0x5b;  /* 0x101481784 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x1) = (0xae | ~ 0x14) & 0x55;  /* 0x101481788 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x2) = 0x48;  /* 0x10148179c */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x3) = (0x17 & ~ 0x1) | 0x0;  /* 0x1014817b8 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x4) = 0x3b;  /* 0x1014817d4 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x5) = (0x8b & ~ 0xc3) | 0x40;  /* 0x1014817f0 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x6) = 0x4e;  /* 0x101481800 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x7) = 0x80 | (0x72 & ~ 0x80);  /* 0x101481820 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x8) = 0x7f;  /* 0x101481844 */
    *(uint8_t *)(0x53efab24 & ~ 0xb84d688) = (*(uint8_t *)(0x40128c80)) ^ 0xcd;  /* 0x101481854 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x1) = (*(uint8_t *)(0x40128c80 + 0x1)) ^ 0xc;  /* 0x101481868 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x2) = (*(uint8_t *)(0x40128c80 + 0x2)) - (*(uint8_t *)(0x40128c80 + 0x2)) & 0xffffffc7 - 0x39;  /* 0x101481880 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x3) = (*(uint8_t *)(0x40128c80 + 0x3)) - (*(uint8_t *)(0x40128c80 + 0x3)) & 0x12 - 0x6e;  /* 0x101481898 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x4) = (0x70 & ~ (*(uint8_t *)(0x40128c80 + 0x4))) | (*(uint8_t *)(0x40128c80 + 0x4)) & 0xffffff8f;  /* 0x1014818a4 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x5) = (*(uint8_t *)(0x40128c80 + 0x5)) & 0xd5 | (0x2a & ~ (*(uint8_t *)(0x40128c80 + 0x5)));  /* 0x1014818bc */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x6) = (0xd4 | ~ (*(uint8_t *)(0x40128c80 + 0x6))) & (*(uint8_t *)(0x40128c80 + 0x6)) | 0x2b;  /* 0x1014818cc */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x7) = (*(uint8_t *)(0x40128c80 + 0x7)) ^ 0xa1;  /* 0x1014818e8 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x8) = (0x4e & ~ (*(uint8_t *)(0x40128c80 + 0x8))) | (*(uint8_t *)(0x40128c80 + 0x8)) & 0xb1 ^ 0x64;  /* 0x101481900 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x9) = (*(uint8_t *)(0x40128c80 + 0x9)) - (*(uint8_t *)(0x40128c80 + 0x9)) & 0x72 - 0xe;  /* 0x101481914 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0xa) = (0x64 | ~ (*(uint8_t *)(0x40128c80 + 0xa))) & (*(uint8_t *)(0x40128c80 + 0xa)) | 0x9b;  /* 0x101481930 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0xb) = (*(uint8_t *)(0x40128c80 + 0xb)) - (*(uint8_t *)(0x40128c80 + 0xb)) & 0xe - 0x72;  /* 0x10148193c */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1)) = 0xe4 & (0x9b | ~ 0xc0);  /* 0x101481964 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x1) = (0x51 & ~ 0x14) | 0x4;  /* 0x101481980 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x2) = 0xffffffbf;  /* 0x10148198c */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x3) = (0x69 & ~ 0x1) | 0x0 ^ 0x7e;  /* 0x1014819ac */
    /* 0x1014819b8: bfxil w1, w0, #0, #1 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x4) = 0x3b;  /* 0x1014819bc */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x5) = 0x4b;  /* 0x1014819d4 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x6) = 0xa0;  /* 0x1014819f4 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x7) = 0xf2 & (0x8d | ~ 0x80);  /* 0x101481a14 */
    *(uint8_t *)((0x14a768ce1 & ~ 0xf49b8d9c) * (0xf49b8d9c & ~ 0x14a768ce1) + 0x8) = 0x7f;  /* 0x101481a2c */
    *(uint8_t *)(0x53efab24 & ~ 0xb84d688) = (0xcd & ~ (*(uint8_t *)(0x40128c80))) | (*(uint8_t *)(0x40128c80)) & 0x32;  /* 0x101481a48 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x1) = (0xc & ~ (*(uint8_t *)(0x40128c80 + 0x1))) | (*(uint8_t *)(0x40128c80 + 0x1)) & 0xfffffff3;  /* 0x101481a60 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x2) = (*(uint8_t *)(0x40128c80 + 0x2)) ^ 0xffffffc7;  /* 0x101481a6c */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x3) = (*(uint8_t *)(0x40128c80 + 0x3)) ^ 0x92;  /* 0x101481a7c */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x4) = (*(uint8_t *)(0x40128c80 + 0x4)) - (*(uint8_t *)(0x40128c80 + 0x4)) & 0x70 + 0x70;  /* 0x101481a90 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x5) = (*(uint8_t *)(0x40128c80 + 0x5)) ^ 0xd5;  /* 0x101481aa0 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x6) = (*(uint8_t *)(0x40128c80 + 0x6)) - (*(uint8_t *)(0x40128c80 + 0x6)) & 0x2b + 0x2b;  /* 0x101481ab8 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x7) = (*(uint8_t *)(0x40128c80 + 0x7)) - (*(uint8_t *)(0x40128c80 + 0x7)) & 0x21 - 0x5f;  /* 0x101481ad0 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x8) = (*(uint8_t *)(0x40128c80 + 0x8)) ^ 0x2a;  /* 0x101481ae0 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0x9) = (0xf2 & ~ (*(uint8_t *)(0x40128c80 + 0x9))) | (*(uint8_t *)(0x40128c80 + 0x9)) & 0xd;  /* 0x101481b04 */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0xa) = (0x9b & ~ (*(uint8_t *)(0x40128c80 + 0xa))) | (*(uint8_t *)(0x40128c80 + 0xa)) & 0x64;  /* 0x101481b1c */
    *(uint8_t *)((0x53efab24 & ~ 0xb84d688) + 0xb) = (*(uint8_t *)(0x40128c80 + 0xb)) ^ 0x8e;  /* 0x101481b38 */
    uint64_t v15_1b50 = ((0x2d15a9c521e49f | (0xc2c4e0ad1ab7fc06 | (frame + 0x0)) madd (0xc2c4e0ad1ab7fc06 & (frame + 0x0)) >> 0x3b & 0x135acf97) != 0x7f4c9677 ? 1 : 0);  /* 0x101481b50 */
    *(uint64_t *)(frame + 0x2dc) = v15_1b50;  /* 0x101481b54 */
    goto *(dispatch_101fd0018[v15_1b50]);  /* table 101fd0018, 64 entries; first: 0x101481758, 0x10148110c, 0x101480eb0, 0x10148117c, 0x1014811e4, 0x1014811fc ... */  /* 0x101481b64 */
    _objc_release((v8_1720 > 0x9663605c ? 1 : 0));  /* 0x101481b6c */
    _objc_release(0x10193d000);  /* 0x101481b74 */
    _objc_release((v8_1720 > 0x9663605c ? 1 : 0));  /* 0x101481bc4 */
    _objc_release(0x10193d000);  /* 0x101481bcc */
    *(uint64_t *)(frame + 0x21c) = ((0x33fc8f00 / 0x408c4b6e) | 0x2d602297 + 0x671daf04 - 0x135acf97 - 0x671daf04 + 0xc42bcf3e < 0x9f759a66 ? 1 : 0);  /* 0x101481bd0 */
    uint64_t v8_1bd8 = dispatch_table_101fd00c8[((0x33fc8f00 / 0x408c4b6e) | 0x2d602297 + 0x671daf04 - 0x135acf97 - 0x671daf04 + 0xc42bcf3e < 0x9f759a66 ? 1 : 0)];  /* 0x101481bd8 */
    goto *(v8_1bd8);  /* unresolved indirect jump */  /* 0x101481be0 */
    uint64_t v10_1c28 = (0x9f759a66 & ~ 0x9564e10604be13b1) | (0x9564e10604be13b1 & ~ 0x9f759a66) ^ (0x9f759a66 & ~ v8_1bd8) | (v8_1bd8 & ~ 0x9f759a66) ^ 0x672b09c4;  /* 0x101481c28 */
    *(uint64_t *)(frame + 0x19c) = (v10_1c28 < 0x4df0a8d6 ? 1 : 0);  /* 0x101481c40 */
    if ((v10_1c28 < 0x4df0a8d6 ) goto L_101481be4;  /* 0x101481c50 */
    goto L_101481c54;  /* 0x101481c50 */
    id r_1c60 = [(v8_1720 > 0x9663605c ? 1 : 0) setTarget:*(uint64_t *)(t_1020 + 0x20)];  /* 0x101481c60 */
    [(v8_1720 > 0x9663605c ? 1 : 0) setSelector:0x671daf04];  /* 0x101481c74 */
    *(uint64_t *)(frame + 0x18c) = ((0xbe272fd7 | ~ 0xbdc83378) & (0xbdc83378 | ~ 0xbe272fd7) * 0xd036842b < 0x3a7d080d ? 1 : 0);  /* 0x101481cd4 */
    if (((0xbe272fd7 | ~ 0xbdc83378) & (0xbdc83378 | ~ 0xbe272fd7) * 0xd036842b < 0x3a7d080d ) goto L_101481ce8;  /* 0x101481ce4 */
    goto L_101481ce8;  /* 0x101481ce4 */
    *(uint64_t *)(frame + 0x17c) = 0x0;  /* 0x101481d2c */
    goto L_101481ce8;  /* dispatch[0] */  /* 0x101481d3c */
    [(v8_1720 > 0x9663605c ? 1 : 0) invoke:0x671daf04];  /* 0x101481d4c */
    /* 0x101481d6c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16c) = 0x1;  /* 0x101481db4 */
    goto L_101481e6c;  /* dispatch[1] */  /* 0x101481dc4 */
L_101481dc8:;
    _objc_release((v8_1720 > 0x9663605c ? 1 : 0));  /* 0x101481dd0 */
L_101481dd4:;
    uint64_t v8_1e54 = ((0x19ff6f069 & ~ 0x1a0491e0d) | 0xad2a8d6a madd (0x19ff6f069 & ~ 0x1a0491e0d) & 0xad2a8d6a + 0x5e7e35c5 < 0x54b1dec7 ? 1 : 0);  /* 0x101481e54 */
    *(uint64_t *)(frame + 0xfc) = v8_1e54;  /* 0x101481e58 */
    goto *(dispatch_101fd0188[v8_1e54]);  /* table 101fd0188, 64 entries; first: 0x1014816c8, 0x1014816c0, 0x101481750, 0x1014816c8, 0x101482da0, 0x1014821e8 ... */  /* 0x101481e68 */
    *(uint64_t *)(frame + 0x15c) = 0x1;  /* 0x101481ebc */
    goto L_10148156c;  /* dispatch[1] */  /* 0x101481ecc */
}

// ---- 0x1014838a0..0x101483b6c (179 insns) ----
uint64_t sub_1014838a0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x100];
    uint64_t r_3a00;
    uint64_t r_3ad8;
    uint64_t t_3a08;
    uint64_t v23_3b4c;
    uint64_t v8_39e8;
    uint64_t v8_3a74;
L_1014838a0:;
    *(uint64_t *)(frame + 0x64) = 0x101fd0408;  /* 0x1014838c8 */
    /* 0x1014838f8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x60) = ((0x2ce2ea57 & ~ 0xbae22df1) | ~ 0xbee2eff7 >> 0x3a madd 0x67d04fbf < 0x99626e3 ? 1 : 0);  /* 0x101483924 */
    *(uint64_t *)(frame + 0x54) = 0x101fd0418;  /* 0x10148393c */
    *(uint64_t *)(frame + 0x44) = 0x101fd0428;  /* 0x101483940 */
    *(uint64_t *)(frame + 0x34) = 0x101fd0438;  /* 0x10148395c */
    *(uint64_t *)(frame + 0x24) = 0x101fd0448;  /* 0x101483968 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101483974 */
    *(uint64_t *)(frame + 0x10) = 0x16bb;  /* 0x10148397c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101483980 */
    *(uint64_t *)(frame + 0x0) = 0x16be;  /* 0x101483988 */
    if (((0x2ce2ea57 & ~ 0xbae22df1) | ~ 0xbee2eff7 >> 0x3a madd 0x67d04fbf < 0x99626e3 ) goto L_101483994;  /* 0x101483990 */
    goto L_10148399c;  /* 0x101483990 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101483998 */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x1014839dc */
    *(uint64_t *)(frame + 0x50) = ((0x1241ae78 & ~ 0x8c00c8a0) | (0x8c00c8a0 & ~ 0x1241ae78) madd 0xef2b601a < 0x99dce317 ? 1 : 0);  /* 0x1014839e0 */
    uint64_t v8_39e8 = dispatch_table_101fd0418[((0x1241ae78 & ~ 0x8c00c8a0) | (0x8c00c8a0 & ~ 0x1241ae78) madd 0xef2b601a < 0x99dce317 ? 1 : 0)];  /* 0x1014839e8 */
    goto *(v8_39e8);  /* unresolved indirect jump */  /* 0x1014839f0 */
    id r_3a00 = [0 window:a2];  /* 0x101483a00 */
    uint64_t t_3a08 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3a00);  /* 0x101483a08 */
    uint64_t v8_3a74 = (0x2906409f & ~ (0x7cce12f3 & ~ 0xb154936d) | 0x8110810c + 0xf6b5aa5a) | (0x7cce12f3 & ~ 0xb154936d) | 0x8110810c + 0xf6b5aa5a & 0xd6f9bf60;  /* 0x101483a74 */
    *(uint64_t *)(frame + 0x40) = (v8_3a74 > 0x55cfecd6 ? 1 : 0);  /* 0x101483a88 */
    if ((v8_3a74 > 0x55cfecd6 ) goto L_101483b10;  /* 0x101483a98 */
    goto L_101483b08;  /* 0x101483a98 */
    _objc_release(0);  /* 0x101483aa4 */
    __Unwind_Resume(t_3a08, @selector(window), a2);  /* 0x101483aac */
    *(uint64_t *)(frame + 0x20) = (t_3a08 == 0x0 ? 1 : 0);  /* 0x101483ab8 */
    if ((t_3a08 == 0x0 ) goto L_101483adc;  /* 0x101483ac8 */
    goto L_101483acc;  /* 0x101483ac8 */
    id r_3ad8 = [0 synchronizeActiveOrientation:a2];  /* 0x101483ad8 */
    if (((x30 ^ x30 >> 62) & 1) == 0) goto L_101483b04;  /* 0x101483afc */
L_101483b00:;
    __builtin_trap();  /* brk ##0xc471 */  /* 0x101483b00 */
L_101483b04:;
    goto L_1018dae94;  /* 0x101483b04 */
L_101483b08:;
    _objc_release(t_3a08);  /* 0x101483b0c */
    uint64_t v23_3b4c = ((0x36fc1379 / 0x184ef3e8) + 0x512714eb + (0x9b6d0119 | ~ (0x36fc1379 / 0x184ef3e8)) | ~ 0xb0a4edaf > 0xfcbde2e2 ? 1 : 0);  /* 0x101483b4c */
    _objc_release(t_3a08);  /* 0x101483b54 */
    *(uint64_t *)(frame + 0xe0) = v23_3b4c;  /* 0x101483b58 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xe4)) + v23_3b4c));  /* unresolved indirect jump */  /* 0x101483b68 */
}

// ---- 0x101484b30..0x101484ea8 (222 insns) ----
uint64_t sub_101484b30(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xb0];
    uint64_t t_4e24;
    uint64_t v11_4d88;
    uint64_t v9_4bcc;
L_101484b30:;
    *(uint64_t *)(frame + 0xd8) = 0x101fd05e8;  /* 0x101484b60 */
    uint64_t v9_4bcc = ((0xe89c6bc9 | ~ (0x6f0b1b57a0c8e4f8 & ~ 0x6f0b1b579c279867)) & (0x6f0b1b57a0c8e4f8 & ~ 0x6f0b1b579c279867) | 0x17639436 < 0xcee9ea18 ? 1 : 0);  /* 0x101484bcc */
    *(uint64_t *)(frame + 0xd4) = v9_4bcc;  /* 0x101484bd0 */
    *(uint64_t *)(frame + 0xc8) = 0x101fd05f8;  /* 0x101484be8 */
    *(uint64_t *)(frame + 0xb8) = 0x101fd0608;  /* 0x101484bec */
    *(uint64_t *)(frame + 0xa8) = 0x101fd0618;  /* 0x101484c00 */
    *(uint64_t *)(frame + 0x98) = 0x101fd0628;  /* 0x101484c04 */
    *(uint64_t *)(frame + 0x88) = 0x101fb7d20;  /* 0x101484c10 */
    *(uint64_t *)(frame + 0x84) = 0x16fc;  /* 0x101484c18 */
    *(uint64_t *)(frame + 0x78) = 0x101fd0638;  /* 0x101484c24 */
    *(uint64_t *)(frame + 0x68) = 0x101fd0648;  /* 0x101484c30 */
    *(uint64_t *)(frame + 0x58) = 0x101fb7d20;  /* 0x101484c34 */
    *(uint64_t *)(frame + 0x54) = 0x16f7;  /* 0x101484c3c */
    *(uint64_t *)(frame + 0x48) = 0x101fb7d20;  /* 0x101484c50 */
    *(uint64_t *)(frame + 0x44) = 0x16fa;  /* 0x101484c58 */
    *(uint64_t *)(frame + 0x38) = 0x101fb7d20;  /* 0x101484c5c */
    *(uint64_t *)(frame + 0x34) = 0x16fe;  /* 0x101484c64 */
    goto *(dispatch_101fd05e8[v9_4bcc]);  /* table 101fd05e8, 64 entries; first: 0x101484c70, 0x101484c80, 0x101484cf4, 0x101484c80, 0x101484e20, 0x101484d1c ... */  /* 0x101484c6c */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101484c7c */
    _objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101484cd8 */
    *(uint64_t *)(frame + 0xc4) = 0x0;  /* 0x101484ce0 */
    goto L_101484cf4;  /* dispatch[0] */  /* 0x101484cf0 */
    *(uint64_t *)(frame + 0xb4) = ((*(uint64_t *)(a0 + 0x28)) - 0x2 < 0x3 ? 1 : 0);  /* 0x101484d04 */
    /* 0x101484d10: movi d0, #0000000000000000 */
    if (((*(uint64_t *)(a0 + 0x28)) - 0x2 < 0x3 ) goto L_101484d1c;  /* 0x101484d18 */
    goto L_101484e20;  /* 0x101484d18 */
    /* 0x101484d48: umull x11, w11, w12 */
    uint64_t v11_4d88 = ((0xc7f5c70 / 0x2ce58d20) >> 0x3e ^ 0xf3e48739 | (0xc7f5c70 / 0x2ce58d20) >> 0x3e - 0xa99b5af1 + 0xb0e481ca > 0xc0d789b6 ? 1 : 0);  /* 0x101484d88 */
    *(uint64_t *)(frame + 0xa4) = v11_4d88;  /* 0x101484d8c */
    goto *(dispatch_101fd0618[v11_4d88]);  /* table 101fd0618, 64 entries; first: 0x101484da0, 0x101484da0, 0x101484e20, 0x101484da0, 0x101484e84, 0x101484e8c ... */  /* 0x101484d9c */
    *(uint64_t *)(frame + 0x94) = 0x0;  /* 0x101484e0c */
    goto L_101484e20;  /* dispatch[0] */  /* 0x101484e1c */
    uint64_t t_4e24 = (uint64_t)_CGAffineTransformMakeRotation(0, a1, a2);  /* 0x101484e24 */
    [0 setTransform:(frame + 0x0) - 0x30];  /* 0x101484e38 */
    *(uint64_t *)(frame + 0x74) = dispatch_table_1018ed3e8[(*(uint64_t *)(a0 + 0x28)) - 0x2];  /* 0x101484e40 */
    goto *(0x8008169301484e8c);  /* unresolved indirect jump */  /* 0x101484e50 */
    _objc_release(0);  /* 0x101484e5c */
    __Unwind_Resume(0, @selector(setTransform:), (frame + 0x0) - 0x30);  /* 0x101484e64 */
    return 0;  /* 0x101484e80 */
    _objc_release(0);  /* 0x101484e88 */
    _objc_release(0);  /* 0x101484e90 */
    *(uint64_t *)(frame + 0x64) = 0;  /* 0x101484e94 */
    goto *(0x8008169301484e68);  /* unresolved indirect jump */  /* 0x101484ea4 */
}

// ---- 0x101484ea8..0x1014851a0 (190 insns) ----
uint64_t sub_101484ea8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xe0];
    uint64_t t_4ed4;
    uint64_t v10_50d0;
    uint64_t v11_4f9c;
    uint64_t v11_5038;
    uint64_t v22_5180;
    uint64_t v8_50dc;
    uint64_t v9_5164;
L_101484ea8:;
    *(uint64_t *)(frame + 0x64) = 0x101fd0658;  /* 0x101484ecc */
    uint64_t t_4ed4 = (uint64_t)_objc_loadWeakRetained(a0 + 0x20, a1, a2);  /* 0x101484ed4 */
    *(uint64_t *)(frame + 0x60) = *(uint8_t *)(a0 + 0x28);  /* 0x101484ee0 */
    *(uint64_t *)(frame + 0x54) = 0x101fd0668;  /* 0x101484ef4 */
    *(uint64_t *)(frame + 0x44) = 0x101fd0678;  /* 0x101484f00 */
    *(uint64_t *)(frame + 0x34) = 0x101fd0688;  /* 0x101484f0c */
    *(uint64_t *)(frame + 0x24) = 0x101fd0698;  /* 0x101484f18 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101484f24 */
    *(uint64_t *)(frame + 0x10) = 0x1705;  /* 0x101484f2c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101484f30 */
    *(uint64_t *)(frame + 0x0) = 0x1709;  /* 0x101484f38 */
    goto *(dispatch_101fd0658[*(uint8_t *)(a0 + 0x28)]);  /* table 101fd0658, 64 entries; first: 0x101484f44, 0x101485074, 0x101484fdc, 0x101484fdc, 0x101484fdc, 0x101485060 ... */  /* 0x101484f40 */
    uint64_t v11_4f9c = (0xffffffffefef29d9 & ~ (0xffffffffa5ef01d9 & ~ 0x6e4129d9)) & 0x878656b3 | (0xffffffffefef29d9 & ~ (0xffffffffa5ef01d9 & ~ 0x6e4129d9)) & ~ 0x878656b3;  /* 0x101484f9c */
    *(uint64_t *)(frame + 0x50) = ((v11_4f9c + 0x91c26e68) - (0x91c26e68 & ~ v11_4f9c) < 0x50190e93 ? 1 : 0);  /* 0x101484fc8 */
    if (((v11_4f9c + 0x91c26e68) - (0x91c26e68 & ~ v11_4f9c) < 0x50190e93 ) goto L_101484fdc;  /* 0x101484fd8 */
    goto L_101484fdc;  /* 0x101484fd8 */
    uint64_t v11_5038 = (0x113b7d9a & ~ 0x2d1ee8f6f6e800) | (0x2d1ee8f6f6e800 & ~ 0x113b7d9a) ^ (0x113b7d9a & ~ 0x1936bdc3) | (0x1936bdc3 & ~ 0x113b7d9a);  /* 0x101485038 */
    *(uint64_t *)(frame + 0x40) = (v11_5038 != 0xa91e0685 ? 1 : 0);  /* 0x10148504c */
    if ((v11_5038 != 0xa91e0685 ) goto L_101485060;  /* 0x10148505c */
    goto L_101484fdc;  /* 0x10148505c */
    [t_4ed4 setHidden:0x0];  /* 0x101485070 */
    /* 0x1014850b0: eon w10, w8, w9 */
    uint64_t v10_50d0 = (0x17e37408 | ~ (0x454034 | ~ 0xc78fb3a0)) & ~ 0x113b7d9a | ~ 0x44f5ad1e * (0x17e37408 | ~ (0x454034 | ~ 0xc78fb3a0)) & ~ 0x113b7d9a & ~ 0x44f5ad1e;  /* 0x1014850d0 */
    uint64_t v8_50dc = (0x17e37408 | ~ (0x454034 | ~ 0xc78fb3a0)) & ~ 0x113b7d9a | 0x44f5ad1e madd (0x17e37408 | ~ (0x454034 | ~ 0xc78fb3a0)) & ~ 0x113b7d9a & 0x44f5ad1e;  /* 0x1014850dc */
    *(uint64_t *)(frame + 0x30) = (v8_50dc != 0x710e358a ? 1 : 0);  /* 0x1014850f0 */
    if ((v8_50dc != 0x710e358a ) goto L_101485134;  /* 0x101485100 */
    goto L_10148512c;  /* 0x101485100 */
    _objc_release(t_4ed4);  /* 0x10148510c */
    __Unwind_Resume(0, @selector(setHidden:), 0x0);  /* 0x101485114 */
    return 0;  /* 0x101485128 */
    _objc_release(t_4ed4);  /* 0x101485130 */
    uint64_t v9_5164 = (0x63c8a352 & ~ 0x868a4d5) + 0x7c5795a6 & 0xf6dae1ce & ~ 0 * (0 & ~ (0x63c8a352 & ~ 0x868a4d5) + 0x7c5795a6 & 0xf6dae1ce);  /* 0x101485164 */
    uint64_t v22_5180 = ((0x63c8a352 & ~ 0x868a4d5) + 0x7c5795a6 & 0xf6dae1ce | 0 madd (0x63c8a352 & ~ 0x868a4d5) + 0x7c5795a6 & 0xf6dae1ce & 0 > 0x200fa627 ? 1 : 0);  /* 0x101485180 */
    _objc_release(t_4ed4);  /* 0x101485188 */
    *(uint64_t *)(frame + 0xc0) = v22_5180;  /* 0x10148518c */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0xc4)) + v22_5180));  /* unresolved indirect jump */  /* 0x10148519c */
}

// ---- 0x10148835c..0x10148872c (244 insns) ----
uint64_t sub_10148835c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_8728;
    uint64_t v12_83e8;
    uint64_t v12_84d0;
L_10148835c:;
    *(uint64_t *)(frame + 0xa4) = 0x101fd0ba8;  /* 0x101488378 */
    /* 0x1014883c0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((0xffffffffaba8a060 & ~ 0xc7b1988f - 0xffffffff17c1d94f) >> 0x3e - 0x8b2e42db != 0x24bd5150 ? 1 : 0);  /* 0x1014883e4 */
    uint64_t v12_83e8 = dispatch_table_101fd0ba8[((0xffffffffaba8a060 & ~ 0xc7b1988f - 0xffffffff17c1d94f) >> 0x3e - 0x8b2e42db != 0x24bd5150 ? 1 : 0)];  /* 0x1014883e8 */
    *(uint64_t *)(frame + 0x94) = 0x101fd0bb8;  /* 0x1014883f4 */
    *(uint64_t *)(frame + 0x84) = 0x101fd0bc8;  /* 0x101488400 */
    *(uint64_t *)(frame + 0x74) = 0x101fd0bd8;  /* 0x10148840c */
    *(uint64_t *)(frame + 0x64) = 0x101fd0be8;  /* 0x101488418 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101488424 */
    *(uint64_t *)(frame + 0x50) = 0x179e;  /* 0x101488434 */
    *(uint64_t *)(frame + 0x44) = 0x101fd0bf8;  /* 0x101488438 */
    *(uint64_t *)(frame + 0x34) = 0x101fd0c08;  /* 0x101488444 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101488448 */
    *(uint64_t *)(frame + 0x20) = 0x1799;  /* 0x101488450 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101488464 */
    *(uint64_t *)(frame + 0x10) = 0x179c;  /* 0x10148846c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101488470 */
    *(uint64_t *)(frame + 0x0) = 0x179f;  /* 0x101488478 */
    goto *(v12_83e8);  /* unresolved indirect jump */  /* 0x101488488 */
    uint64_t v12_84d0 = (0x9804c7c / 0x9eeac724) | 0x31956f08 madd (0x9804c7c / 0x9eeac724) & 0x31956f08 + 0xfa105016 + 0xcc10f632 - (0xcc10f632 & (0x9804c7c / 0x9eeac724) | 0x31956f08 madd (0x9804c7c / 0x9eeac724) & 0x31956f08 + 0xfa105016);  /* 0x1014884d0 */
    *(uint64_t *)(frame + 0x90) = (v12_84d0 < 0x3be4405a ? 1 : 0);  /* 0x1014884e8 */
    if ((v12_84d0 < 0x3be4405a ) goto L_101488490;  /* 0x1014884f8 */
    goto L_1014884fc;  /* 0x1014884f8 */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020f5254)) == 0x0 ? 1 : 0);  /* 0x101488504 */
    if (((*(uint32_t *)(0x1020f5254)) == 0x0 ) goto L_101488518;  /* 0x101488514 */
    goto L_1014886b4;  /* 0x101488514 */
    *(uint64_t *)(frame + 0x70) = ((0xb7d5b0e8482a4f17 & ~ 0xc47532bf) << 0x1 - 0xb7d5b0e88c5f7da8 > 0x50c7b6e1 ? 1 : 0);  /* 0x10148858c */
    if (((0xb7d5b0e8482a4f17 & ~ 0xc47532bf) << 0x1 - 0xb7d5b0e88c5f7da8 > 0x50c7b6e1 ) goto L_1014885b0;  /* 0x1014885ac */
    goto L_10148862c;  /* 0x1014885ac */
    *(uint8_t *)(0x101fb2697) = 0x76;  /* 0x1014885c0 */
    *(uint8_t *)(0x101fb2697 + 0x1) = 0x65;  /* 0x1014885d0 */
    *(uint8_t *)(0x101fb2697 + 0x2) = 0xfa;  /* 0x1014885f0 */
    *(uint8_t *)(0x101fb2697 + 0x3) = 0x74;  /* 0x101488600 */
    *(uint8_t *)(0x101fb2697 + 0x4) = 0x6f;  /* 0x10148860c */
    *(uint8_t *)(0x101fb2697 + 0x5) = 0x72;  /* 0x10148861c */
    *(uint8_t *)(0x101fb2697 + 0x6) = 0xffffff00;  /* 0x101488628 */
    *(uint8_t *)(0x101fb2697) = 0x76;  /* 0x101488638 */
    *(uint8_t *)(0x101fb2697 + 0x1) = 0x6d;  /* 0x101488650 */
    *(uint8_t *)(0x101fb2697 + 0x2) = 0x63;  /* 0x101488660 */
    *(uint8_t *)(0x101fb2697 + 0x3) = 0x74;  /* 0x101488670 */
    *(uint8_t *)(0x101fb2697 + 0x4) = 0x6f;  /* 0x10148867c */
    *(uint8_t *)(0x101fb2697 + 0x5) = 0x72;  /* 0x10148868c */
    *(uint8_t *)(0x101fb2697 + 0x6) = 0xffffff00;  /* 0x101488698 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x1014886a0 */
    goto *(0x8008bb11014886b4);  /* unresolved indirect jump */  /* 0x1014886b0 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x101488704 */
    goto L_101488718;  /* dispatch[1] */  /* 0x101488714 */
    *(uint64_t *)(0x1020f5254) = 0x1;  /* 0x10148871c */
    uint64_t t_8728 = sub_100e73e30(0x101fb2697, a1, a2, a3, a4, a5);  /* 0x101488728 */
}

// ---- 0x10148872c..0x101489510 (889 insns) ----
uint64_t sub_10148872c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x420];
    uint64_t t_88ac;
    uint64_t v10_94bc;
    uint64_t v11_909c;
    uint64_t v11_944c;
    uint64_t v12_9188;
    uint64_t v12_94b0;
    uint64_t v12_9504;
    uint64_t v13_9350;
    uint64_t v13_93e4;
    uint64_t v14_8de4;
    uint64_t v14_8ea0;
    uint64_t v14_9174;
    uint64_t v15_9178;
    uint64_t v15_9184;
    uint64_t v15_9430;
    uint64_t v15_9464;
    uint64_t v15_9488;
    uint64_t v16_8dd0;
    uint64_t v16_9448;
    uint64_t v17_8dd4;
    uint64_t v17_8de0;
    uint64_t v8_8830;
    uint64_t v8_8ff0;
L_10148872c:;
    *(uint64_t *)(frame + 0x1f4) = 0x101fd0c18;  /* 0x10148874c */
    *(uint64_t *)(frame + 0x1f0) = ((a1 >> 0x3d) != 0x0 ? 1 : 0);  /* 0x10148875c */
    *(uint64_t *)(frame + 0x1e4) = 0x101fd0c28;  /* 0x10148876c */
    *(uint64_t *)(frame + 0x1d4) = 0x101fd0c38;  /* 0x101488778 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fd0c48;  /* 0x101488784 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fd0c58;  /* 0x101488790 */
    *(uint64_t *)(frame + 0x1a4) = 0x101fb7d20;  /* 0x10148879c */
    *(uint64_t *)(frame + 0x1a0) = 0x17ad;  /* 0x1014887a4 */
    *(uint64_t *)(frame + 0x194) = 0x101fb7d20;  /* 0x1014887a8 */
    *(uint64_t *)(frame + 0x190) = 0x17b0;  /* 0x1014887b0 */
    if (((a1 >> 0x3d) != 0x0 ) goto L_101488840;  /* 0x1014887b8 */
    goto L_1014887bc;  /* 0x1014887b8 */
    *(uint64_t *)(frame + 0x1c0) = ((0x470388784f804be & ~ 0xcb3c4fe8) << 0x1 - 0x47038874fc44b56 + 0xa63ce143 < 0x6177b02d ? 1 : 0);  /* 0x101488828 */
    uint64_t v8_8830 = dispatch_table_101fd0c48[((0x470388784f804be & ~ 0xcb3c4fe8) << 0x1 - 0x47038874fc44b56 + 0xa63ce143 < 0x6177b02d ? 1 : 0)];  /* 0x101488830 */
    goto *(v8_8830);  /* unresolved indirect jump */  /* 0x10148883c */
    *(uint64_t *)(frame + 0x1e0) = ((0x86d2a259 | ~ 0xd0ec5bb7) & ~ (0x7d4f6fff & ~ 0xd0ec5bb7) != 0xcebb6184 ? 1 : 0);  /* 0x101488898 */
    if (((0x86d2a259 | ~ 0xd0ec5bb7) & ~ (0x7d4f6fff & ~ 0xd0ec5bb7) != 0xcebb6184 ) goto L_1014888ac;  /* 0x1014888a8 */
    goto L_1014888ac;  /* 0x1014888a8 */
    uint64_t t_88ac = sub_100e744c0(a0, a1, a2, a3, a4, a5);  /* 0x1014888ac */
    return t_88ac;  /* 0x1014888c4 */
    __Znwm(a1 << 0x3, a1, a2);  /* 0x1014888cc */
    __Znwm(a1 << 0x3, a1, a2);  /* 0x101488930 */
    *(uint64_t *)(frame + 0x250) = 0x1;  /* 0x101488934 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x254)) + 0x1));  /* unresolved indirect jump */  /* 0x101488944 */
    *(uint64_t *)(frame + 0x224) = 0x101fd0c68;  /* 0x10148895c */
    /* 0x1014889ac: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x220) = 0x0;  /* 0x1014889c8 */
    *(uint64_t *)(frame + 0x214) = 0x101fd0c78;  /* 0x1014889d4 */
    *(uint64_t *)(frame + 0x204) = 0x101fd0c88;  /* 0x1014889e0 */
    *(uint64_t *)(frame + 0x1f4) = 0x101fd0c98;  /* 0x1014889ec */
    *(uint64_t *)(frame + 0x1e4) = 0x101fd0ca8;  /* 0x1014889f8 */
    *(uint64_t *)(frame + 0x1d4) = 0x101fd0cb8;  /* 0x101488a04 */
    *(uint64_t *)(frame + 0x1c4) = 0x101fd0cc8;  /* 0x101488a10 */
    *(uint64_t *)(frame + 0x1b4) = 0x101fd0cd8;  /* 0x101488a1c */
    *(uint64_t *)(frame + 0x1a4) = 0x101fd0ce8;  /* 0x101488a28 */
    *(uint64_t *)(frame + 0x194) = 0x101fd0cf8;  /* 0x101488a34 */
    *(uint64_t *)(frame + 0x184) = 0x101fd0d08;  /* 0x101488a40 */
    *(uint64_t *)(frame + 0x174) = 0x101fd0d18;  /* 0x101488a4c */
    *(uint64_t *)(frame + 0x164) = 0x101fd0d28;  /* 0x101488a58 */
    *(uint64_t *)(frame + 0x154) = 0x101fd0d38;  /* 0x101488a64 */
    *(uint64_t *)(frame + 0x144) = 0x101fd0d48;  /* 0x101488a70 */
    *(uint64_t *)(frame + 0x134) = 0x101fd0d58;  /* 0x101488a7c */
    *(uint64_t *)(frame + 0x124) = 0x101fd0d68;  /* 0x101488a88 */
    *(uint64_t *)(frame + 0x114) = 0x101fd0d78;  /* 0x101488a94 */
    *(uint64_t *)(frame + 0x104) = 0x101fd0d88;  /* 0x101488aa0 */
    *(uint64_t *)(frame + 0xf4) = 0x101fd0d98;  /* 0x101488aac */
    *(uint64_t *)(frame + 0xe4) = 0x101fd0da8;  /* 0x101488ab8 */
    *(uint64_t *)(frame + 0xd4) = 0x101fd0db8;  /* 0x101488ac4 */
    *(uint64_t *)(frame + 0xc4) = 0x101fd0dc8;  /* 0x101488ad0 */
    *(uint64_t *)(frame + 0xb4) = 0x101fb7d20;  /* 0x101488adc */
    *(uint64_t *)(frame + 0xb0) = 0x17ce;  /* 0x101488ae4 */
    *(uint64_t *)(frame + 0xa4) = 0x101fd0dd8;  /* 0x101488af0 */
    *(uint64_t *)(frame + 0x94) = 0x101fd0de8;  /* 0x101488afc */
    *(uint64_t *)(frame + 0x84) = 0x101fb7d20;  /* 0x101488b00 */
    *(uint64_t *)(frame + 0x80) = 0x17b7;  /* 0x101488b08 */
    *(uint64_t *)(frame + 0x74) = 0x101fb7d20;  /* 0x101488b0c */
    *(uint64_t *)(frame + 0x70) = 0x17ba;  /* 0x101488b14 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x101488b18 */
    *(uint64_t *)(frame + 0x60) = 0x17bd;  /* 0x101488b20 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x101488b24 */
    *(uint64_t *)(frame + 0x50) = 0x17c0;  /* 0x101488b2c */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x101488b30 */
    *(uint64_t *)(frame + 0x40) = 0x17c3;  /* 0x101488b38 */
    *(uint64_t *)(frame + 0x34) = 0x101fb7d20;  /* 0x101488b44 */
    *(uint64_t *)(frame + 0x30) = 0x17c6;  /* 0x101488b4c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x101488b50 */
    *(uint64_t *)(frame + 0x20) = 0x17c9;  /* 0x101488b58 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x101488b5c */
    *(uint64_t *)(frame + 0x10) = 0x17cc;  /* 0x101488b64 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x101488b68 */
    *(uint64_t *)(frame + 0x0) = 0x17cf;  /* 0x101488b70 */
    goto L_101488b84;  /* dispatch[0] */  /* 0x101488b80 */
    *(uint64_t *)(frame + 0x210) = ((0x2f883302 | ~ 0xaf2611f2) & ~ (0x2f883302 & ~ 0xaf2611f2) & 0x8000812 > 0x75ca10d3 ? 1 : 0);  /* 0x101488bbc */
    if (((0x2f883302 | ~ 0xaf2611f2) & ~ (0x2f883302 & ~ 0xaf2611f2) & 0x8000812 > 0x75ca10d3 ) goto L_101488bd0;  /* 0x101488bcc */
    goto L_101488c1c;  /* 0x101488bcc */
    *(uint64_t *)(frame + 0x210) = ((0x2f883302 | ~ 0xaf2611f2) & ~ (0x2f883302 & ~ 0xaf2611f2) & 0x8000812 > 0x75ca10d3 ? 1 : 0);  /* 0x101488c08 */
    if (((0x2f883302 | ~ 0xaf2611f2) & ~ (0x2f883302 & ~ 0xaf2611f2) & 0x8000812 > 0x75ca10d3 ) goto L_101488bd0;  /* 0x101488c18 */
    goto L_101488c1c;  /* 0x101488c18 */
    *(uint64_t *)(frame + 0x200) = (0 == 0x0 ? 1 : 0);  /* 0x101488c28 */
    if ((0 == 0x0 ) goto L_1014891d8;  /* 0x101488c38 */
    goto L_101488c3c;  /* 0x101488c38 */
    *(uint64_t *)(frame + 0x1f0) = ((0x379cbc76 | ~ 0x3aa5046d + 0x3aa5046d) + 0x1 | 0xe08c3220 != 0xa8a31d84 ? 1 : 0);  /* 0x101488c84 */
    if (((0x379cbc76 | ~ 0x3aa5046d + 0x3aa5046d) + 0x1 | 0xe08c3220 != 0xa8a31d84 ) goto L_101489494;  /* 0x101488c94 */
    goto L_101489494;  /* 0x101488c94 */
    *(uint64_t *)(frame + 0x140) = 0x0;  /* 0x101488ca4 */
    goto L_101488cb8;  /* dispatch[0] */  /* 0x101488cb4 */
    *(uint64_t *)(frame + 0x130) = 0x1;  /* 0x101488ce8 */
    goto L_101488cfc;  /* dispatch[1] */  /* 0x101488cf8 */
    /* 0x101488d30: umull x8, w8, w13 */
    *(uint64_t *)(frame + 0x120) = 0x1;  /* 0x101488d4c */
    goto L_101488d60;  /* dispatch[1] */  /* 0x101488d5c */
    *(uint64_t *)(frame + 0x110) = ((*(uint64_t *)(a1 + 0x8)) > 0x0 ? 1 : 0);  /* 0x101488d6c */
    if (((*(uint64_t *)(a1 + 0x8)) > 0x0 ) goto L_101488d80;  /* 0x101488d7c */
    goto L_1014891d8;  /* 0x101488d7c */
    uint64_t v16_8dd0 = (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) | 0xda4b71e1 madd (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) & 0xda4b71e1 & ~ 0x6fdf4b26;  /* 0x101488dd0 */
    uint64_t v17_8dd4 = (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) | 0xda4b71e1 madd (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) & 0xda4b71e1 | ~ 0x6fdf4b26;  /* 0x101488dd4 */
    uint64_t v17_8de0 = (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) | 0xda4b71e1 madd (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) & 0xda4b71e1 & 0x6fdf4b26;  /* 0x101488de0 */
    uint64_t v14_8de4 = (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) | 0xda4b71e1 madd (0x86c3dc35 & ~ 0xae6eb7a1 - 0xaf7147c9) & 0xda4b71e1 | 0x6fdf4b26;  /* 0x101488de4 */
    /* 0x101488df4: umull x14, w14, w15 */
    *(uint64_t *)(frame + 0x100) = ((v14_8de4 madd v17_8de0) >> 0x3d < 0x401b11b1 ? 1 : 0);  /* 0x101488e0c */
    if (((v14_8de4 madd v17_8de0) >> 0x3d < 0x401b11b1 ) goto L_101488e20;  /* 0x101488e1c */
    goto L_101488e20;  /* 0x101488e1c */
    /* 0x101488e50: umull x14, w14, w15 */
    /* 0x101488e7c: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101488e84: fmov x14, d0 */
    /* 0x101488e9c: ccmp x10, x12, #0, ne */
    uint64_t v14_8ea0 = ((0x92e3e68c | (0x92e3e68c >> (*(uint32_t *)(a1 + 0x10)))) | (0x92e3e68c | (0x92e3e68c >> (*(uint32_t *)(a1 + 0x10)))) != (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x101488ea0 */
    *(uint64_t *)(frame + 0xf0) = 0x1;  /* 0x101488eac */
    goto L_101488ec0;  /* dispatch[1] */  /* 0x101488ebc */
    *(uint64_t *)(frame + 0xe0) = (0x1c840b5 == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0) & ~ v14_8ea0;  /* 0x101488ec8 */
    goto *(dispatch_101fd0da8[(0x1c840b5 == (*(uint64_t *)(a1 + 0x8)) ? 1 : 0) & ~ v14_8ea0]);  /* table 101fd0da8, 64 entries; first: 0x1014891d8, 0x101488edc, 0x101488f54, 0x101488f54, 0x1014891d8, 0x101488f54 ... */  /* 0x101488ed8 */
    *(uint64_t *)(frame + 0xd0) = 0x1;  /* 0x101488f40 */
    goto L_101488f54;  /* dispatch[1] */  /* 0x101488f50 */
    /* 0x101488fc4: movi v4.16b, #0xae */
    /* 0x101488fc8: bit v2.16b, v1.16b, v4.16b */
    /* 0x101488fcc: bif v3.16b, v0.16b, v4.16b */
    /* 0x101488fdc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x101488fe4: fmov x8, d0 */
    uint64_t v8_8ff0 = (0x3ac60000 | ~ 0xc8a10000 + 0xc8a10000) | (0x3ac60000 | ~ 0xc8a10000 + 0xc8a10000) | (0x3ac60000 | ~ 0xc8a10000 + 0xc8a10000) | (0x3ac60000 | ~ 0xc8a10000 + 0xc8a10000) >> (*(uint32_t *)(a1 + 0x10));  /* 0x101488ff0 */
    *(uint64_t *)(frame + 0xc0) = ((0x3ac60000 | ~ 0xc8a10000 + 0xc8a10000) == 0x32cd0000 ? 1 : 0);  /* 0x101489000 */
    if (((0x3ac60000 | ~ 0xc8a10000 + 0xc8a10000) == 0x32cd0000 ) goto L_101488f54;  /* 0x101489010 */
    goto L_1014891d8;  /* 0x101489010 */
    *(uint64_t *)(frame + 0x1c0) = ((0x66960000 & ~ 0x18802620) | (0x18802620 & ~ 0x66960000) ^ 0x88770000 + 0xe6280000 < 0x7b120000 ? 1 : 0);  /* 0x101489094 */
    uint64_t v11_909c = dispatch_table_101fd0cc8[((0x66960000 & ~ 0x18802620) | (0x18802620 & ~ 0x66960000) ^ 0x88770000 + 0xe6280000 < 0x7b120000 ? 1 : 0)];  /* 0x10148909c */
    goto *(v11_909c);  /* unresolved indirect jump */  /* 0x1014890a4 */
    *(uint64_t *)(frame + 0x170) = 0x3df80000;  /* 0x1014890ac */
    goto *(dispatch_101fd0d18[0x3df80000]);  /* table 101fd0d18, 64 entries; first: 0x1014890c0, 0x1014891d8, 0x101489130, 0x101489130, 0x101489130, 0x101488c98 ... */  /* 0x1014890bc */
    /* 0x101489104: umull x12, w12, w14 */
    *(uint64_t *)(frame + 0x160) = ((0x16f603130d690000 >> (*(uint32_t *)(a1 + 0x10))) < 0x79430000 ? 1 : 0);  /* 0x10148911c */
    if (((0x16f603130d690000 >> (*(uint32_t *)(a1 + 0x10))) < 0x79430000 ) goto L_101489130;  /* 0x10148912c */
    goto L_101489130;  /* 0x10148912c */
    /* 0x10148916c: umull x12, w12, w14 */
    uint64_t v14_9174 = (0x5fdff7bf & ~ 0x3e402) | 0x77520000 madd (0x5fdff7bf & ~ 0x3e402) & 0x77520000 >> (*(uint32_t *)(a1 + 0x10)) & ~ 0x21ad0000;  /* 0x101489174 */
    uint64_t v15_9178 = (0x5fdff7bf & ~ 0x3e402) | 0x77520000 madd (0x5fdff7bf & ~ 0x3e402) & 0x77520000 >> (*(uint32_t *)(a1 + 0x10)) | ~ 0x21ad0000;  /* 0x101489178 */
    uint64_t v15_9184 = (0x5fdff7bf & ~ 0x3e402) | 0x77520000 madd (0x5fdff7bf & ~ 0x3e402) & 0x77520000 >> (*(uint32_t *)(a1 + 0x10)) & 0x21ad0000;  /* 0x101489184 */
    uint64_t v12_9188 = (0x5fdff7bf & ~ 0x3e402) | 0x77520000 madd (0x5fdff7bf & ~ 0x3e402) & 0x77520000 >> (*(uint32_t *)(a1 + 0x10)) | 0x21ad0000;  /* 0x101489188 */
    *(uint64_t *)(frame + 0x150) = ((v12_9188 madd v15_9184) != 0x21c20000 ? 1 : 0);  /* 0x1014891a4 */
    if (((v12_9188 madd v15_9184) != 0x21c20000 ) goto L_101488c98;  /* 0x1014891b4 */
    goto L_101489130;  /* 0x1014891b4 */
    *(uint64_t *)(frame + 0x1d0) = (0x3ac60000 == (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x1014891c4 */
    if ((0x3ac60000 == (*(uint32_t *)(a1 + 0x10)) ) goto L_1014891d8;  /* 0x1014891d4 */
    goto L_101489014;  /* 0x1014891d4 */
    *(uint64_t *)(frame + 0xa0) = ((0x5aadb91a & ~ 0x5aadb91a) ^ 0xa460000 | 0x74300000 == 0xf1b50000 ? 1 : 0);  /* 0x101489238 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x1014892a0 */
    goto L_1014892b4;  /* dispatch[0] */  /* 0x1014892b0 */
    return *(uint32_t *)(a1 + 0x10);  /* 0x1014892c0 */
L_1014892c4:;
    *(uint64_t *)(frame + 0x3d0) = (0x35a40000 > (*(uint32_t *)(a1 + 0x10)) ? 1 : 0);  /* 0x1014892d0 */
    if ((0x35a40000 > (*(uint32_t *)(a1 + 0x10)) ) goto L_1014892e4;  /* 0x1014892e0 */
    goto L_1014891d8;  /* 0x1014892e0 */
    uint64_t v13_9350 = ((0xb6d950f / 0xd541f738) * 0x32da0000 | 0x52580000 madd (0xb6d950f / 0xd541f738) * 0x32da0000 & 0x52580000 & 0xa4b30000 > 0xbb3e0000 ? 1 : 0);  /* 0x101489350 */
    *(uint64_t *)(frame + 0x3c0) = v13_9350;  /* 0x101489354 */
    goto *(dispatch_101fd0cf8[v13_9350]);  /* table 101fd0cf8, 64 entries; first: 0x101489368, 0x101489368, 0x101489368, 0x1014890a8, 0x1014890c0, 0x1014891d8 ... */  /* 0x101489364 */
    /* 0x1014893cc: ext v1.16b, v0.16b, v0.16b, #8 */
    /* 0x1014893d4: fmov x13, d0 */
    uint64_t v13_93e4 = (0x97ae7b119ec40000 | (0x97ae7b119ec40000 >> (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10)))) | (0x97ae7b119ec40000 | (0x97ae7b119ec40000 >> (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10))));  /* 0x1014893e4 */
    /* 0x1014893ec: ccmp x1, #0, #4, ne */
    *(uint64_t *)(frame + 0x3b0) = 0x1;  /* 0x1014893f4 */
    goto L_1014890a8;  /* dispatch[1] */  /* 0x101489404 */
    uint64_t v15_9430 = (dispatch_table_101fd0d08[0x1] & ~ (v13_93e4 == (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0)) | (v13_93e4 == (*(uint32_t *)((*(uint32_t *)(a1 + 0x10)) + 0x10)) ? 1 : 0) & ~ dispatch_table_101fd0d08[0x1];  /* 0x101489430 */
    uint64_t v16_9448 = 0x1ac40000 & ~ (dispatch_table_101fd0d08[0x1] & ~ 0x7ab24ea5) | (0x7ab24ea5 & ~ dispatch_table_101fd0d08[0x1]) ^ v15_9430 + 0x6d5c0000;  /* 0x101489448 */
    uint64_t v11_944c = (dispatch_table_101fd0d08[0x1] & ~ 0x7ab24ea5) | (0x7ab24ea5 & ~ dispatch_table_101fd0d08[0x1]) ^ v15_9430 + 0x6d5c0000 & ~ 0x1ac40000;  /* 0x10148944c */
    uint64_t v15_9464 = (dispatch_table_101fd0d08[0x1] & ~ 0x7ab24ea5) | (0x7ab24ea5 & ~ dispatch_table_101fd0d08[0x1]) ^ v15_9430 + 0x6d5c0000 | ~ 0xee600000;  /* 0x101489464 */
    *(uint64_t *)(frame + 0x3e0) = ((v16_9448 | v11_944c) ^ (0x1ac40000 & ~ 0xee600000) | (0xee600000 & ~ 0x1ac40000) | ~ v15_9464 > 0x907e0000 ? 1 : 0);  /* 0x101489480 */
    uint64_t v15_9488 = dispatch_table_101fd0cd8[((v16_9448 | v11_944c) ^ (0x1ac40000 & ~ 0xee600000) | (0xee600000 & ~ 0x1ac40000) | ~ v15_9464 > 0x907e0000 ? 1 : 0)];  /* 0x101489488 */
    goto *(v15_9488);  /* unresolved indirect jump */  /* 0x101489490 */
    uint64_t v12_94b0 = (0x5294853f / 0xe2dbb7c) & ~ (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) * (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) & ~ (0x5294853f / 0xe2dbb7c);  /* 0x1014894b0 */
    uint64_t v10_94bc = (0x5294853f / 0xe2dbb7c) | (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8)) madd (0x5294853f / 0xe2dbb7c) & (*(uint64_t *)((*(uint32_t *)(a1 + 0x10)) + 0x8));  /* 0x1014894bc */
    *(uint64_t *)(frame + 0x410) = ((v10_94bc | 0xae900000) | 0xee600000 madd (v10_94bc | 0xae900000) & 0xee600000 == 0x7ede0000 ? 1 : 0);  /* 0x1014894fc */
    uint64_t v12_9504 = dispatch_table_101fd0ca8[((v10_94bc | 0xae900000) | 0xee600000 madd (v10_94bc | 0xae900000) & 0xee600000 == 0x7ede0000 ? 1 : 0)];  /* 0x101489504 */
    goto *(v12_9504);  /* unresolved indirect jump */  /* 0x10148950c */
}

// ---- 0x101489510..0x10148afac (1703 insns) ----
uint64_t sub_101489510(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x3b0];
    uint64_t v10_9a94;
    uint64_t v11_abf0;
    uint64_t v11_ae80;
    uint64_t v12_abe8;
    uint64_t v12_af7c;
    uint64_t v12_afa0;
    uint64_t v20_99fc;
    uint64_t v8_97e8;
    uint64_t v8_9824;
    uint64_t v8_9890;
    uint64_t v8_98c8;
    uint64_t v8_aef8;
    uint64_t v9_ad5c;
    uint64_t v9_aeec;
    uint64_t v9_af70;
L_101489510:;
    *(uint64_t *)(frame + 0x0) = a0;  /* 0x101489534 */
    *(uint64_t *)(frame + 0x230) = 0x101fd0df8;  /* 0x101489544 */
    *(uint64_t *)(frame + 0x22c) = ((0xffffffff3997b9f5 & ~ 0x29e0da9b) > 0xf1c55de3 ? 1 : 0);  /* 0x1014895a0 */
    *(uint64_t *)(frame + 0x220) = 0x101fd0e08;  /* 0x1014895ac */
    *(uint64_t *)(frame + 0x210) = 0x101fd0e18;  /* 0x1014895b8 */
    *(uint64_t *)(frame + 0x200) = 0x101fd0e28;  /* 0x1014895c4 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fd0e38;  /* 0x1014895d0 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fb7d20;  /* 0x1014895dc */
    *(uint64_t *)(frame + 0x1dc) = 0x17df;  /* 0x1014895e4 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fd0e48;  /* 0x1014895f8 */
    *(uint64_t *)(frame + 0x1c0) = 0x101fd0e58;  /* 0x1014895fc */
    *(uint64_t *)(frame + 0x1b0) = 0x101fd0e68;  /* 0x101489610 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fd0e78;  /* 0x101489614 */
    *(uint64_t *)(frame + 0x190) = 0x101fd0e88;  /* 0x101489628 */
    *(uint64_t *)(frame + 0x180) = 0x101fd0e98;  /* 0x10148962c */
    *(uint64_t *)(frame + 0x170) = 0x101fd0ea8;  /* 0x101489640 */
    *(uint64_t *)(frame + 0x160) = 0x101fd0eb8;  /* 0x101489644 */
    *(uint64_t *)(frame + 0x150) = 0x101fd0ec8;  /* 0x101489658 */
    *(uint64_t *)(frame + 0x140) = 0x101fd0ed8;  /* 0x10148965c */
    *(uint64_t *)(frame + 0x130) = 0x101fd0ee8;  /* 0x101489670 */
    *(uint64_t *)(frame + 0x120) = 0x101fd0ef8;  /* 0x101489674 */
    *(uint64_t *)(frame + 0x110) = 0x101fd0f08;  /* 0x101489688 */
    *(uint64_t *)(frame + 0x100) = 0x101fd0f18;  /* 0x10148968c */
    *(uint64_t *)(frame + 0xf0) = 0x101fd0f28;  /* 0x1014896a0 */
    *(uint64_t *)(frame + 0xe0) = 0x101fd0f38;  /* 0x1014896a4 */
    *(uint64_t *)(frame + 0xd0) = 0x101fd0f48;  /* 0x1014896b0 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb7d20;  /* 0x1014896b4 */
    *(uint64_t *)(frame + 0xbc) = 0x17f1;  /* 0x1014896bc */
    *(uint64_t *)(frame + 0xb0) = 0x101fd0f58;  /* 0x1014896d0 */
    *(uint64_t *)(frame + 0xa0) = 0x101fd0f68;  /* 0x1014896d4 */
    *(uint64_t *)(frame + 0x90) = 0x101fb7d20;  /* 0x1014896d8 */
    *(uint64_t *)(frame + 0x8c) = 0x17da;  /* 0x1014896e0 */
    *(uint64_t *)(frame + 0x80) = 0x101fb7d20;  /* 0x1014896e4 */
    *(uint64_t *)(frame + 0x7c) = 0x17dd;  /* 0x1014896f0 */
    *(uint64_t *)(frame + 0x70) = 0x101fb7d20;  /* 0x1014896fc */
    *(uint64_t *)(frame + 0x6c) = 0x17e0;  /* 0x10148970c */
    *(uint64_t *)(frame + 0x60) = 0x101fb7d20;  /* 0x101489718 */
    *(uint64_t *)(frame + 0x5c) = 0x17e3;  /* 0x101489720 */
    *(uint64_t *)(frame + 0x50) = 0x101fb7d20;  /* 0x101489724 */
    *(uint64_t *)(frame + 0x4c) = 0x17e6;  /* 0x10148972c */
    *(uint64_t *)(frame + 0x40) = 0x101fb7d20;  /* 0x101489730 */
    *(uint64_t *)(frame + 0x3c) = 0x17e9;  /* 0x101489738 */
    *(uint64_t *)(frame + 0x30) = 0x101fb7d20;  /* 0x10148973c */
    *(uint64_t *)(frame + 0x2c) = 0x17ec;  /* 0x101489744 */
    *(uint64_t *)(frame + 0x20) = 0x101fb7d20;  /* 0x101489748 */
    *(uint64_t *)(frame + 0x1c) = 0x17ef;  /* 0x101489750 */
    *(uint64_t *)(frame + 0x10) = 0x101fb7d20;  /* 0x101489754 */
    *(uint64_t *)(frame + 0xc) = 0x17f2;  /* 0x101489764 */
    if (((0xffffffff3997b9f5 & ~ 0x29e0da9b) > 0xf1c55de3 ) goto L_10148af4c;  /* 0x10148976c */
    goto L_10148af50;  /* 0x10148976c */
    *(uint64_t *)(frame + 0x17c) = 0x0;  /* 0x10148977c */
    goto L_101489790;  /* dispatch[0] */  /* 0x10148978c */
    uint64_t v8_97e8 = (0x237594d8 | ~ 0x6e30e7ec) & 0x7d879579 | (0x237594d8 | ~ 0x6e30e7ec) & ~ 0x7d879579 ^ 0xe780d75 | ~ (0x237594d8 | ~ 0x6e30e7ec) | ~ 0x73ff980c;  /* 0x1014897e8 */
    *(uint64_t *)(frame + 0x16c) = ((0x396537a8 & ~ (v8_97e8 + 0x1928acd2)) | (v8_97e8 + 0x1928acd2) & ~ 0x396537a8 < 0x26b10bce ? 1 : 0);  /* 0x10148981c */
    uint64_t v8_9824 = dispatch_table_101fd0ea8[((0x396537a8 & ~ (v8_97e8 + 0x1928acd2)) | (v8_97e8 + 0x1928acd2) & ~ 0x396537a8 < 0x26b10bce ? 1 : 0)];  /* 0x101489824 */
    goto *(v8_9824);  /* unresolved indirect jump */  /* 0x101489830 */
    /* 0x101489868: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x13c) = (0x13a1ccc1 != (0xa23b9434 & ~ 0x948a1ba2) | (0x948a1ba2 & ~ 0xa23b9434) + 0x1891f2b2 - 0x0 + 0x0 ? 1 : 0);  /* 0x101489888 */
    uint64_t v8_9890 = dispatch_table_101fd0ed8[(0x13a1ccc1 != (0xa23b9434 & ~ 0x948a1ba2) | (0x948a1ba2 & ~ 0xa23b9434) + 0x1891f2b2 - 0x0 + 0x0 ? 1 : 0)];  /* 0x101489890 */
    goto *(v8_9890);  /* unresolved indirect jump */  /* 0x101489898 */
    /* 0x1014898b8: eon w9, w8, w24 */
    uint64_t v8_98c8 = (w24 | ~ (0x4d931117 | ~ 0xca82c349) & ~ (0x4d931117 & ~ 0xca82c349)) & ~ 0x4d931117 & ~ (w26 ^ (w24 | ~ (0x4d931117 | ~ 0xca82c349) & ~ (0x4d931117 & ~ 0xca82c349)) & ~ 0x4d931117);  /* 0x1014898c8 */
    /* 0x1014898d4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x12c) = ((v8_98c8 >> 0x3d) == 0xc5de8322 ? 1 : 0);  /* 0x1014898ec */
    if (((v8_98c8 >> 0x3d) == 0xc5de8322 ) goto L_10148989c;  /* 0x1014898fc */
    goto L_101489900;  /* 0x1014898fc */
    *(uint64_t *)(frame + 0x11c) = 0x0;  /* 0x10148990c */
    goto L_101489920;  /* dispatch[0] */  /* 0x10148991c */
    *(uint64_t *)(frame + 0x10c) = 0x0;  /* 0x101489968 */
    goto L_101489988;  /* dispatch[0] */  /* 0x101489984 */
    _strcmp(x25, dispatch_table_1019349b8[0xfb966dbc]);  /* 0x101489990 */
    uint64_t v20_99fc = ((0x1c3837600 & w23) | (0x13c7c89ff & ~ w23) ^ (w23 & ~ w22) | (w22 & ~ w23) | ~ (0x1c3837600 | ~ w22) == 0xdd7ebf34 ? 1 : 0);  /* 0x1014899fc */
    _strcmp(x25, dispatch_table_1019349b8[0xfb966dbc]);  /* 0x101489a08 */
    *(uint64_t *)(frame + 0xfc) = v20_99fc;  /* 0x101489a0c */
    goto *(dispatch_101fd0f18[v20_99fc]);  /* table 101fd0f18, 64 entries; first: 0x101489a20, 0x101489988, 0x101489834, 0x101489a3c, 0x101489ad8, 0x101489ad8 ... */  /* 0x101489a1c */
    *(uint64_t *)(frame + 0xec) = (0 == 0x0 ? 1 : 0);  /* 0x101489a28 */
    if ((0 == 0x0 ) goto L_101489a3c;  /* 0x101489a38 */
    goto L_101489834;  /* 0x101489a38 */
    uint64_t v10_9a94 = (0x1451f7ff0 & ~ 0x6fb6a693) - (0x6fb6a693 & ~ 0x1451f7ff0) & 0xf1c73085 + (0x1451f7ff0 & ~ 0x6fb6a693) - (0x6fb6a693 & ~ 0x1451f7ff0) | 0xf1c73085;  /* 0x101489a94 */
    *(uint64_t *)(frame + 0xdc) = ((v10_9a94 - 0x6346a41b) + 0xceabe87a > 0x42f3d464 ? 1 : 0);  /* 0x101489ac4 */
    if (((v10_9a94 - 0x6346a41b) + 0xceabe87a > 0x42f3d464 ) goto L_101489ad8;  /* 0x101489ad4 */
    goto L_101489ad8;  /* 0x101489ad4 */
    *(uint64_t *)(frame + 0xcc) = 0x0;  /* 0x101489b2c */
    goto L_10148ad10;  /* dispatch[0] */  /* 0x101489b3c */
    /* 0x101489b78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1fc) = 0x0;  /* 0x101489bb8 */
    goto L_10148a3ac;  /* dispatch[0] */  /* 0x101489c18 */
    *(uint8_t *)(0x101fb27c0) = 0x64;  /* 0x101489c2c */
    *(uint8_t *)(0x101fb27c0 + 0x1) = (0xd2 & ~ 0xf8) | 0x28 ^ 0x4f;  /* 0x101489c50 */
    *(uint8_t *)(0x101fb27c0 + 0x2) = (0x2f & ~ 0x4d) | 0x40;  /* 0x101489c6c */
    *(uint8_t *)(0x101fb27c0 + 0x3) = 0x75;  /* 0x101489c7c */
    *(uint8_t *)(0x101fb27c0 + 0x4) = 0x67;  /* 0x101489c8c */
    *(uint8_t *)(0x101fb27c0 + 0x5) = 0xb3 & (0xec | ~ 0xb3);  /* 0x101489cac */
    *(uint8_t *)(0x101fb27c0 + 0x6) = (0xbc & ~ 0xd9) | 0x41;  /* 0x101489cc8 */
    *(uint8_t *)(0x101fb27c0 + 0x7) = 0x7f;  /* 0x101489cdc */
    *(uint8_t *)(0x101fb27c0 + 0x8) = 0x74;  /* 0x101489cec */
    *(uint8_t *)(0x101fb27c0 + 0x9) = 0x71;  /* 0x101489d08 */
    *(uint8_t *)(0x101fb27c0 + 0xa) = 0x88 | (0x47 & ~ 0xcc);  /* 0x101489d28 */
    *(uint8_t *)(0x101fb27c0 + 0xb) = 0x6c;  /* 0x101489d38 */
    *(uint8_t *)(0x101fb27c0 + 0xc) = 0x65;  /* 0x101489d48 */
    *(uint8_t *)(0x101fb27c0 + 0xd) = 0x10 | (0x86 & ~ 0x14);  /* 0x101489d68 */
    *(uint8_t *)(0x101fb27c0 + 0xe) = 0x77;  /* 0x101489d80 */
    *(uint8_t *)(0x101fb27c0 + 0xf) = (0x63 & ~ 0xd) | 0xc;  /* 0x101489d9c */
    *(uint8_t *)(0x101fb27c0 + 0x10) = (0xa1 & ~ 0xe5) | 0x44 ^ 0x30;  /* 0x101489dbc */
    *(uint8_t *)(0x101fb27c0 + 0x11) = 0xfffffffffffffff3;  /* 0x101489dd0 */
    *(uint8_t *)(0x101fb2780) = 0x6e;  /* 0x101489de8 */
    *(uint8_t *)(0x101fb2780 + 0x1) = 0x65;  /* 0x101489df4 */
    *(uint8_t *)(0x101fb2780 + 0x2) = 0x62;  /* 0x101489e00 */
    *(uint8_t *)(0x101fb2780 + 0x3) = 0x75;  /* 0x101489e10 */
    *(uint8_t *)(0x101fb2780 + 0x4) = 0x67;  /* 0x101489e20 */
    *(uint8_t *)(0x101fb2780 + 0x5) = 0xdd & (0x2a | ~ 0x4d);  /* 0x101489e40 */
    *(uint8_t *)(0x101fb2780 + 0x6) = (0x9c & ~ 0xf9) | 0x61;  /* 0x101489e54 */
    *(uint8_t *)(0x101fb2780 + 0x7) = 0xd8;  /* 0x101489e70 */
    *(uint8_t *)(0x101fb2780 + 0x8) = 0x5f;  /* 0x101489e80 */
    *(uint8_t *)(0x101fb2780 + 0x9) = (0xb & ~ 0x6a) | 0x60;  /* 0x101489e9c */
    *(uint8_t *)(0x101fb2780 + 0xa) = 0x74;  /* 0x101489eac */
    *(uint8_t *)(0x101fb2780 + 0xb) = (0x10 & ~ 0x64) | 0x64;  /* 0x101489ec4 */
    *(uint8_t *)(0x101fb2780 + 0xc) = 0x9f & (0x72 | ~ 0x13);  /* 0x101489ee0 */
    *(uint8_t *)(0x101fb2780 + 0xd) = 0x63;  /* 0x101489ef4 */
    *(uint8_t *)(0x101fb2780 + 0xe) = (0xc9 & ~ 0x8a) | 0x2 ^ 0x2b;  /* 0x101489f18 */
    *(uint8_t *)(0x101fb2780 + 0xf) = 0x65;  /* 0x101489f28 */
    *(uint8_t *)(0x101fb2780 + 0x10) = 0x64;  /* 0x101489f34 */
    *(uint8_t *)(0x101fb2780 + 0x11) = 0x0;  /* 0x101489f44 */
    *(uint8_t *)(0x101fb2740) = 0x69;  /* 0x101489f54 */
    *(uint8_t *)(0x101fb2740 + 0x1) = 0xd5;  /* 0x101489f6c */
    *(uint8_t *)(0x101fb2740 + 0x2) = 0x74;  /* 0x101489f7c */
    *(uint8_t *)(0x101fb2740 + 0x3) = 0x65;  /* 0x101489f8c */
    *(uint8_t *)(0x101fb2740 + 0x4) = 0xbd & (0x52 | ~ 0x35);  /* 0x101489fac */
    *(uint8_t *)(0x101fb2740 + 0x5) = 0x73;  /* 0x101489fc0 */
    *(uint8_t *)(0x101fb2740 + 0x6) = 0x69;  /* 0x101489fcc */
    *(uint8_t *)(0x101fb2740 + 0x7) = 0x74;  /* 0x101489fdc */
    *(uint8_t *)(0x101fb2740 + 0x8) = 0x7b;  /* 0x101489ff4 */
    *(uint8_t *)(0x101fb2740 + 0x9) = 0x5f;  /* 0x10148a008 */
    *(uint8_t *)(0x101fb2740 + 0xa) = 0x65;  /* 0x10148a018 */
    *(uint8_t *)(0x101fb2740 + 0xb) = 0xb7 & (0xd8 | ~ 0xb6);  /* 0x10148a038 */
    *(uint8_t *)(0x101fb2740 + 0xc) = (0x6 & ~ 0x72) | 0x70;  /* 0x10148a050 */
    *(uint8_t *)(0x101fb2740 + 0xd) = (0x54 | ~ 0xd9) & 0xfb;  /* 0x10148a06c */
    *(uint8_t *)(0x101fb2740 + 0xe) = 0x69;  /* 0x10148a07c */
    *(uint8_t *)(0x101fb2740 + 0xf) = 0x65;  /* 0x10148a090 */
    *(uint8_t *)(0x101fb2740 + 0x10) = (0x9a & ~ 0xe9) | 0x61;  /* 0x10148a0a8 */
    *(uint8_t *)(0x101fb2740 + 0x11) = 0x0;  /* 0x10148a0b4 */
    *(uint8_t *)(0x101fb2700) = (0x4e & ~ 0x4) | 0x0 ^ 0x23;  /* 0x10148a0d4 */
    *(uint8_t *)(0x101fb2700 + 0x1) = 0x6e;  /* 0x10148a0e0 */
    *(uint8_t *)(0x101fb2700 + 0x2) = 0x74;  /* 0x10148a0f0 */
    *(uint8_t *)(0x101fb2700 + 0x3) = 0x65;  /* 0x10148a100 */
    *(uint8_t *)(0x101fb2700 + 0x4) = 0x10 | (0xc9 & ~ 0x51);  /* 0x10148a118 */
    *(uint8_t *)(0x101fb2700 + 0x5) = (0x16 | ~ 0x9b) & 0xfb;  /* 0x10148a130 */
    *(uint8_t *)(0x101fb2700 + 0x6) = (0x9e & ~ 0xf7) | 0x61;  /* 0x10148a14c */
    *(uint8_t *)(0x101fb2700 + 0x7) = (0x8b & ~ 0xa) | 0x0 ^ 0xf5;  /* 0x10148a170 */
    *(uint8_t *)(0x101fb2700 + 0x8) = (0x73 | ~ 0xf5) & 0xfd;  /* 0x10148a188 */
    *(uint8_t *)(0x101fb2700 + 0x9) = 0x5f;  /* 0x10148a198 */
    *(uint8_t *)(0x101fb2700 + 0xa) = 0x66666673;  /* 0x10148a1a4 */
    *(uint8_t *)(0x101fb2700 + 0xb) = 0x69;  /* 0x10148a1b0 */
    *(uint8_t *)(0x101fb2700 + 0xc) = 0x67;  /* 0x10148a1bc */
    *(uint8_t *)(0x101fb2700 + 0xd) = (0xd6 | ~ 0x47) & 0x6f;  /* 0x10148a1d8 */
    *(uint8_t *)(0x101fb2700 + 0xe) = 0x69;  /* 0x10148a1ec */
    *(uint8_t *)(0x101fb2700 + 0xf) = 0x74;  /* 0x10148a1f8 */
    *(uint8_t *)(0x101fb2700 + 0x10) = 0x75;  /* 0x10148a204 */
    *(uint8_t *)(0x101fb2700 + 0x11) = 0x72;  /* 0x10148a214 */
    *(uint8_t *)(0x101fb2700 + 0x12) = 0x65;  /* 0x10148a224 */
    *(uint8_t *)(0x101fb2700 + 0x13) = (0x14 & ~ 0x14) | 0x0;  /* 0x10148a240 */
    *(uint8_t *)(0x101fb26c0) = 0x69;  /* 0x10148a24c */
    *(uint8_t *)(0x101fb26c0 + 0x1) = 0x11;  /* 0x10148a268 */
    *(uint8_t *)(0x101fb26c0 + 0x2) = 0x93;  /* 0x10148a284 */
    *(uint8_t *)(0x101fb26c0 + 0x3) = (0x89 & ~ 0xec) | 0x64;  /* 0x10148a2a0 */
    *(uint8_t *)(0x101fb26c0 + 0x4) = 0x67;  /* 0x10148a2ac */
    /* 0x10148a2b8: bfxil w5, w4, #0, #3 */
    *(uint8_t *)(0x101fb26c0 + 0x5) = 0x8a;  /* 0x10148a2bc */
    *(uint8_t *)(0x101fb26c0 + 0x6) = 0x77777769;  /* 0x10148a2c8 */
    *(uint8_t *)(0x101fb26c0 + 0x7) = 0x75;  /* 0x10148a2dc */
    *(uint8_t *)(0x101fb26c0 + 0x8) = 0x79;  /* 0x10148a2e8 */
    *(uint8_t *)(0x101fb26c0 + 0x9) = (0x8c | ~ 0x2c) & 0x7f;  /* 0x10148a2fc */
    *(uint8_t *)(0x101fb26c0 + 0xa) = 0x65;  /* 0x10148a308 */
    *(uint8_t *)(0x101fb26c0 + 0xb) = 0x88 | (0x57 & ~ 0xde);  /* 0x10148a324 */
    *(uint8_t *)(0x101fb26c0 + 0xc) = 0xdddddd69;  /* 0x10148a330 */
    *(uint8_t *)(0x101fb26c0 + 0xd) = 0x64;  /* 0x10148a340 */
    *(uint8_t *)(0x101fb26c0 + 0xe) = 0x6f;  /* 0x10148a354 */
    *(uint8_t *)(0x101fb26c0 + 0xf) = 0x7f;  /* 0x10148a368 */
    *(uint8_t *)(0x101fb26c0 + 0x10) = 0x63;  /* 0x10148a380 */
    *(uint8_t *)(0x101fb26c0 + 0x11) = (0x9b | ~ 0x1) & 0x65;  /* 0x10148a398 */
    *(uint8_t *)(0x101fb26c0 + 0x12) = 0xcf;  /* 0x10148a3a8 */
    *(uint8_t *)(0x101fb27c0) = 0x64;  /* 0x10148a3cc */
    *(uint8_t *)(0x101fb27c0 + 0x1) = 0x7d;  /* 0x10148a3e4 */
    *(uint8_t *)(0x101fb27c0 + 0x2) = 0x62;  /* 0x10148a3f8 */
    *(uint8_t *)(0x101fb27c0 + 0x3) = 0x7d;  /* 0x10148a410 */
    *(uint8_t *)(0x101fb27c0 + 0x4) = 0x67;  /* 0x10148a428 */
    *(uint8_t *)(0x101fb27c0 + 0x5) = (0xec & ~ 0xb3) | 0x13;  /* 0x10148a444 */
    *(uint8_t *)(0x101fb27c0 + 0x6) = 0x65;  /* 0x10148a458 */
    *(uint8_t *)(0x101fb27c0 + 0x7) = 0x6e;  /* 0x10148a468 */
    *(uint8_t *)(0x101fb27c0 + 0x8) = 0x95;  /* 0x10148a488 */
    *(uint8_t *)(0x101fb27c0 + 0x9) = 0x69;  /* 0x10148a494 */
    *(uint8_t *)(0x101fb27c0 + 0xa) = 0x7c;  /* 0x10148a4a8 */
    *(uint8_t *)(0x101fb27c0 + 0xb) = (0x8c | ~ 0x1f) & 0x7f;  /* 0x10148a4c4 */
    *(uint8_t *)(0x101fb27c0 + 0xc) = 0x9f & (0xe2 | ~ 0x87);  /* 0x10148a4e0 */
    *(uint8_t *)(0x101fb27c0 + 0xd) = 0x7d;  /* 0x10148a4f4 */
    *(uint8_t *)(0x101fb27c0 + 0xe) = 0x77;  /* 0x10148a50c */
    *(uint8_t *)(0x101fb27c0 + 0xf) = (0x63 & ~ 0xd) | 0xc;  /* 0x10148a528 */
    *(uint8_t *)(0x101fb27c0 + 0x10) = 0x74;  /* 0x10148a540 */
    *(uint8_t *)(0x101fb27c0 + 0x11) = 0xffffff00;  /* 0x10148a554 */
    *(uint8_t *)(0x101fb2780) = 0x64;  /* 0x10148a56c */
    *(uint8_t *)(0x101fb2780 + 0x1) = 0x65;  /* 0x10148a57c */
    *(uint8_t *)(0x101fb2780 + 0x2) = 0x62;  /* 0x10148a588 */
    *(uint8_t *)(0x101fb2780 + 0x3) = 0x0 | (0xaf & ~ 0x25);  /* 0x10148a5a8 */
    *(uint8_t *)(0x101fb2780 + 0x4) = (0x57 & ~ 0x30) | 0x20;  /* 0x10148a5c4 */
    *(uint8_t *)(0x101fb2780 + 0x5) = 0x6f;  /* 0x10148a5d8 */
    *(uint8_t *)(0x101fb2780 + 0x6) = (0xa9 & ~ 0xf9) | 0x50 ^ 0x35;  /* 0x10148a5fc */
    *(uint8_t *)(0x101fb2780 + 0x7) = 0xd8;  /* 0x10148a614 */
    *(uint8_t *)(0x101fb2780 + 0x8) = 0x5f;  /* 0x10148a624 */
    *(uint8_t *)(0x101fb2780 + 0x9) = 0xfe & (0xb | ~ 0x6a);  /* 0x10148a644 */
    *(uint8_t *)(0x101fb2780 + 0xa) = 0x74;  /* 0x10148a658 */
    *(uint8_t *)(0x101fb2780 + 0xb) = 0x64;  /* 0x10148a674 */
    *(uint8_t *)(0x101fb2780 + 0xc) = 0x61;  /* 0x10148a68c */
    *(uint8_t *)(0x101fb2780 + 0xd) = 0x63;  /* 0x10148a698 */
    *(uint8_t *)(0x101fb2780 + 0xe) = 0x68;  /* 0x10148a6a4 */
    *(uint8_t *)(0x101fb2780 + 0xf) = 0xda & (0x37 | ~ 0x52);  /* 0x10148a6c4 */
    *(uint8_t *)(0x101fb2780 + 0x10) = (0x69 & ~ 0x94) | 0x94 ^ 0x99999999;  /* 0x10148a6e4 */
    *(uint8_t *)(0x101fb2780 + 0x11) = 0x0;  /* 0x10148a6f4 */
    *(uint8_t *)(0x101fb2740) = (0xc & ~ 0x4c) | 0x40 ^ 0x29;  /* 0x10148a714 */
    *(uint8_t *)(0x101fb2740 + 0x1) = 0xbbbbbb6e;  /* 0x10148a720 */
    *(uint8_t *)(0x101fb2740 + 0x2) = 0x74;  /* 0x10148a730 */
    *(uint8_t *)(0x101fb2740 + 0x3) = 0x65;  /* 0x10148a740 */
    *(uint8_t *)(0x101fb2740 + 0x4) = 0x67;  /* 0x10148a750 */
    *(uint8_t *)(0x101fb2740 + 0x5) = 0x33333372;  /* 0x10148a75c */
    *(uint8_t *)(0x101fb2740 + 0x6) = 0x69;  /* 0x10148a76c */
    *(uint8_t *)(0x101fb2740 + 0x7) = 0x74;  /* 0x10148a77c */
    *(uint8_t *)(0x101fb2740 + 0x8) = 0x79;  /* 0x10148a78c */
    *(uint8_t *)(0x101fb2740 + 0x9) = 0x5f;  /* 0x10148a79c */
    *(uint8_t *)(0x101fb2740 + 0xa) = 0x65;  /* 0x10148a7ac */
    *(uint8_t *)(0x101fb2740 + 0xb) = 0x6e;  /* 0x10148a7bc */
    *(uint8_t *)(0x101fb2740 + 0xc) = 0x72;  /* 0x10148a7d4 */
    *(uint8_t *)(0x101fb2740 + 0xd) = 0x72;  /* 0x10148a7e4 */
    *(uint8_t *)(0x101fb2740 + 0xe) = 0x6d;  /* 0x10148a7fc */
    *(uint8_t *)(0x101fb2740 + 0xf) = 0x65;  /* 0x10148a808 */
    *(uint8_t *)(0x101fb2740 + 0x10) = 0x7b;  /* 0x10148a820 */
    *(uint8_t *)(0x101fb2740 + 0x11) = 0xff & (0x9c | ~ 0x9c);  /* 0x10148a838 */
    *(uint8_t *)(0x101fb2700) = 0x4 | (0x92 & ~ 0x4);  /* 0x10148a858 */
    *(uint8_t *)(0x101fb2700 + 0x1) = 0x7e;  /* 0x10148a86c */
    *(uint8_t *)(0x101fb2700 + 0x2) = 0x7d;  /* 0x10148a884 */
    *(uint8_t *)(0x101fb2700 + 0x3) = 0x65;  /* 0x10148a894 */
    *(uint8_t *)(0x101fb2700 + 0x4) = 0x67;  /* 0x10148a8a4 */
    *(uint8_t *)(0x101fb2700 + 0x5) = 0x7b;  /* 0x10148a8b8 */
    *(uint8_t *)(0x101fb2700 + 0x6) = (0x9e & ~ 0xf7) | 0x61;  /* 0x10148a8d4 */
    *(uint8_t *)(0x101fb2700 + 0x7) = 0x74;  /* 0x10148a8e0 */
    *(uint8_t *)(0x101fb2700 + 0x8) = 0xc2;  /* 0x10148a904 */
    *(uint8_t *)(0x101fb2700 + 0x9) = 0x5f;  /* 0x10148a910 */
    *(uint8_t *)(0x101fb2700 + 0xa) = 0x66666673;  /* 0x10148a91c */
    *(uint8_t *)(0x101fb2700 + 0xb) = 0xb7 & (0xce | ~ 0xa7);  /* 0x10148a938 */
    *(uint8_t *)(0x101fb2700 + 0xc) = 0x67;  /* 0x10148a944 */
    *(uint8_t *)(0x101fb2700 + 0xd) = 0x1 | (0xd6 & ~ 0x47);  /* 0x10148a960 */
    *(uint8_t *)(0x101fb2700 + 0xe) = (0xa9 & ~ 0xc8) | 0x40;  /* 0x10148a974 */
    *(uint8_t *)(0x101fb2700 + 0xf) = 0x77;  /* 0x10148a988 */
    *(uint8_t *)(0x101fb2700 + 0x10) = 0x75;  /* 0x10148a998 */
    *(uint8_t *)(0x101fb2700 + 0x11) = (0x98 & ~ 0x4b) | 0x43 ^ 0xa1;  /* 0x10148a9b8 */
    *(uint8_t *)(0x101fb2700 + 0x12) = 0xbe & (0xd1 | ~ 0xb4);  /* 0x10148a9d8 */
    *(uint8_t *)(0x101fb2700 + 0x13) = 0x0;  /* 0x10148a9e8 */
    *(uint8_t *)(0x101fb26c0) = 0x69;  /* 0x10148a9f4 */
    *(uint8_t *)(0x101fb26c0 + 0x1) = 0x6e;  /* 0x10148aa00 */
    *(uint8_t *)(0x101fb26c0 + 0x2) = 0xffffff74;  /* 0x10148aa0c */
    *(uint8_t *)(0x101fb26c0 + 0x3) = 0x65;  /* 0x10148aa1c */
    *(uint8_t *)(0x101fb26c0 + 0x4) = 0x67;  /* 0x10148aa2c */
    *(uint8_t *)(0x101fb26c0 + 0x5) = 0x7a;  /* 0x10148aa40 */
    *(uint8_t *)(0x101fb26c0 + 0x6) = 0x77777769;  /* 0x10148aa4c */
    *(uint8_t *)(0x101fb26c0 + 0x7) = 0x9b & (0x65 | ~ 0x11);  /* 0x10148aa68 */
    *(uint8_t *)(0x101fb26c0 + 0x8) = 0x79;  /* 0x10148aa74 */
    *(uint8_t *)(0x101fb26c0 + 0x9) = (0x73 & ~ 0x2c) | 0xc;  /* 0x10148aa88 */
    *(uint8_t *)(0x101fb26c0 + 0xa) = (0xc6 | ~ 0x5c) & 0x7d;  /* 0x10148aaa0 */
    *(uint8_t *)(0x101fb26c0 + 0xb) = 0xf1;  /* 0x10148aac0 */
    *(uint8_t *)(0x101fb26c0 + 0xc) = 0xb4;  /* 0x10148aad8 */
    *(uint8_t *)(0x101fb26c0 + 0xd) = 0x6e;  /* 0x10148aaec */
    *(uint8_t *)(0x101fb26c0 + 0xe) = 0xffffff65;  /* 0x10148aaf8 */
    *(uint8_t *)(0x101fb26c0 + 0xf) = (0x9e & ~ 0x55) | 0x41 ^ 0xa5;  /* 0x10148ab14 */
    *(uint8_t *)(0x101fb26c0 + 0x10) = (0xc & ~ 0xa7) | 0xa3 ^ 0xc8;  /* 0x10148ab2c */
    *(uint8_t *)(0x101fb26c0 + 0x11) = 0x65;  /* 0x10148ab3c */
    *(uint8_t *)(0x101fb26c0 + 0x12) = 0xffffffffffffffcf;  /* 0x10148ab54 */
    *(uint64_t *)(frame + 0x1ec) = ((0xb3dbbd6f & ~ 0x1c9a67d85 - 0xb3dbbd6f + 0x17a7dc0ea) | 0xceb11e1 < 0xa7a96e84 ? 1 : 0);  /* 0x10148ab58 */
    if (((0xb3dbbd6f & ~ 0x1c9a67d85 - 0xb3dbbd6f + 0x17a7dc0ea) | 0xceb11e1 < 0xa7a96e84 ) goto L_10148a3ac;  /* 0x10148ab68 */
    goto L_10148ae20;  /* 0x10148ab68 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x10148ab98 */
    goto L_101489834;  /* dispatch[0] */  /* 0x10148abac */
    *(uint64_t *)(0x101fb2780) = 0x1;  /* 0x10148abb4 */
    /* 0x10148abe0: umull x11, w11, w12 */
    uint64_t v12_abe8 = (dispatch_table_101fd0ec8[0x0] + 0x101fb27a0) + (dispatch_table_101fd0ec8[0x0] - 0xcd4ed553) - 0xb7ce012b >> 0x3a | 0x101fd0ec8;  /* 0x10148abe8 */
    uint64_t v11_abf0 = (dispatch_table_101fd0ec8[0x0] + 0x101fb27a0) + (dispatch_table_101fd0ec8[0x0] - 0xcd4ed553) - 0xb7ce012b >> 0x3a & ~ 0x101fd0ec8;  /* 0x10148abf0 */
    *(uint64_t *)(0x101fb2780) = 0x1;  /* 0x10148ac0c */
    *(uint64_t *)(frame + 0x1bc) = ((v11_abf0 | ~ v12_abe8) > 0x8c6128bb ? 1 : 0);  /* 0x10148ac10 */
    if (((v11_abf0 | ~ v12_abe8) > 0x8c6128bb ) goto L_10148abb8;  /* 0x10148ac20 */
    goto L_10148ac24;  /* 0x10148ac20 */
    *(uint64_t *)(frame + 0x1ac) = (a0 == 0x0 ? 1 : 0);  /* 0x10148ac34 */
    if ((a0 == 0x0 ) goto L_10148ad10;  /* 0x10148ac44 */
    goto L_10148ac48;  /* 0x10148ac44 */
    *(uint64_t *)(frame + 0x19c) = ((0xffffffffb1eacba5 | ~ 0xa3cd3393) > 0x3317e3 ? 1 : 0);  /* 0x10148ac9c */
    if (((0xffffffffb1eacba5 | ~ 0xa3cd3393) > 0x3317e3 ) goto L_10148acb4;  /* 0x10148acb0 */
    goto L_10148acb4;  /* 0x10148acb0 */
    *(uint64_t *)(frame + 0x18c) = ((0x100210 | ~ (0x2812113a / 0x6e326ff5) | ~ 0xc5bfcd0f) & 0x407a17bd != 0x5d6ee824 ? 1 : 0);  /* 0x10148acfc */
    if (((0x100210 | ~ (0x2812113a / 0x6e326ff5) | ~ 0xc5bfcd0f) & 0x407a17bd != 0x5d6ee824 ) goto L_101489770;  /* 0x10148ad0c */
    goto L_10148acb4;  /* 0x10148ad0c */
    uint64_t v9_ad5c = (0xcd9c467d & ~ (0xfbfbbeef & ~ 0x9bbce13c) << 0x1 - 0x60475fd3) | (0xfbfbbeef & ~ 0x9bbce13c) << 0x1 - 0x60475fd3 & 0x3263b982;  /* 0x10148ad5c */
    *(uint64_t *)(frame + 0xac) = ((v9_ad5c ^ 0x38c3868a) < 0xb2751f61 ? 1 : 0);  /* 0x10148ad7c */
    /* 0x10148adac: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x9c) = ((0x0 & ~ 0x45c3695d - 0x45c3695d) * 0x191a7aea < 0xb22ac7c1 ? 1 : 0);  /* 0x10148add0 */
    if (((0x0 & ~ 0x45c3695d - 0x45c3695d) * 0x191a7aea < 0xb22ac7c1 ) goto L_10148ade4;  /* 0x10148ade0 */
    goto L_10148ada0;  /* 0x10148ade0 */
    return 0x0;  /* 0x10148ae00 */
    *(uint64_t *)(frame + 0x20c) = 0x0;  /* 0x10148ae0c */
    goto L_10148ae20;  /* dispatch[0] */  /* 0x10148ae1c */
    /* 0x10148ae60: umull x11, w11, w12 */
    uint64_t v11_ae80 = (0x1a6c572e & ~ 0x50261c39 - 0x64b6a245) >> 0x3f | 0xbd3cb94 & ~ (0x1a6c572e & ~ 0x50261c39 - 0x64b6a245) >> 0x3f | 0xbd3cb94 ^ 0xbda0d7f2;  /* 0x10148ae80 */
    *(uint64_t *)(frame + 0x1cc) = (v11_ae80 > 0x86a4dce6 ? 1 : 0);  /* 0x10148ae94 */
    if ((v11_ae80 > 0x86a4dce6 ) goto L_10148abb0;  /* 0x10148aeac */
    goto L_10148abb8;  /* 0x10148aeac */
    _strcmp(0xa4d8dbd5, 0x101fb26c0);  /* 0x10148aebc */
    uint64_t v9_aeec = (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d) & ~ 0x0 * (0x0 & (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d));  /* 0x10148aeec */
    uint64_t v8_aef8 = (0x0 | ~ (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d)) madd (0x0 & ~ (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d));  /* 0x10148aef8 */
    /* 0x10148af10: umull x8, w8, w9 */
    _strcmp(0xa4d8dbd5, 0x101fb26c0);  /* 0x10148af34 */
    *(uint64_t *)(frame + 0x39c) = ((v8_aef8 | 0xa1) & ~ (v8_aef8 & 0xa1) >> 0x3d > 0x75725085 ? 1 : 0);  /* 0x10148af38 */
    if (((v8_aef8 | 0xa1) & ~ (v8_aef8 & 0xa1) >> 0x3d > 0x75725085 ) goto L_10148aeb0;  /* 0x10148af48 */
    goto L_10148ab6c;  /* 0x10148af48 */
    uint64_t v9_af70 = (0xa1030af7 & ~ 0x273ed8d6) | ~ (dispatch_table_101fd0eb8[((v8_aef8 | 0xa1) & ~ (v8_aef8 & 0xa1) >> 0x3d > 0x75725085 ? 1 : 0)]);  /* 0x10148af70 */
    uint64_t v12_af7c = (dispatch_table_101fd0e48[(v11_ae80 > 0x86a4dce6 ? 1 : 0)]) + (0x0 & ~ (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d));  /* 0x10148af7c */
    *(uint64_t *)(frame + 0x21c) = ((v9_af70 - (0x0 & ~ (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d))) + v12_af7c != 0xd43d39b5 ? 1 : 0);  /* 0x10148af98 */
    uint64_t v12_afa0 = dispatch_table_101fd0e08[((v9_af70 - (0x0 & ~ (0x36bc110d & ~ 0xeae46586) & ~ (0xeae46586 & ~ 0x36bc110d))) + v12_af7c != 0xd43d39b5 ? 1 : 0)];  /* 0x10148afa0 */
    goto *(v12_afa0);  /* unresolved indirect jump */  /* 0x10148afa8 */
}

// ---- 0x10148afac..0x10148b5ac (384 insns) ----
uint64_t sub_10148afac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t t_b448;
    uint64_t v8_b048;
    uint64_t v8_b2f4;
    uint64_t v8_b38c;
    uint64_t v8_b528;
L_10148afac:;
    *(uint64_t *)(frame + 0x170) = 0x101fd0f78;  /* 0x10148afe0 */
    *(uint64_t *)(frame + 0x16c) = ((0x8bdc7bbf & ~ 0x1bdbdeb19) | (0x1bdbdeb19 & ~ 0x8bdc7bbf) + 0xb924334 - 0xc8ffd45c - 0xb924334 == 0x8b0e19f ? 1 : 0);  /* 0x10148b044 */
    uint64_t v8_b048 = dispatch_table_101fd0f78[((0x8bdc7bbf & ~ 0x1bdbdeb19) | (0x1bdbdeb19 & ~ 0x8bdc7bbf) + 0xb924334 - 0xc8ffd45c - 0xb924334 == 0x8b0e19f ? 1 : 0)];  /* 0x10148b048 */
    *(uint64_t *)(frame + 0x160) = 0x101fd0f88;  /* 0x10148b054 */
    *(uint64_t *)(frame + 0x150) = 0x101fb7d20;  /* 0x10148b060 */
    *(uint64_t *)(frame + 0x14c) = 0x17ff;  /* 0x10148b068 */
    *(uint64_t *)(frame + 0x140) = 0x101fd0f98;  /* 0x10148b074 */
    *(uint64_t *)(frame + 0x130) = 0x101fd0fa8;  /* 0x10148b080 */
    *(uint64_t *)(frame + 0x120) = 0x101fd0fb8;  /* 0x10148b08c */
    *(uint64_t *)(frame + 0x110) = 0x101fd0fc8;  /* 0x10148b098 */
    *(uint64_t *)(frame + 0x100) = 0x101fd0fd8;  /* 0x10148b0a4 */
    *(uint64_t *)(frame + 0xf0) = 0x101fb7d20;  /* 0x10148b0a8 */
    *(uint64_t *)(frame + 0xec) = 0x1805;  /* 0x10148b0b0 */
    *(uint64_t *)(frame + 0xe0) = 0x101fd0fe8;  /* 0x10148b0bc */
    *(uint64_t *)(frame + 0xd0) = 0x101fd0ff8;  /* 0x10148b0c8 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb7d20;  /* 0x10148b0cc */
    *(uint64_t *)(frame + 0xbc) = 0x1808;  /* 0x10148b0d4 */
    *(uint64_t *)(frame + 0xb0) = 0x101fd1008;  /* 0x10148b0e0 */
    *(uint64_t *)(frame + 0xa0) = 0x101fd1018;  /* 0x10148b0ec */
    *(uint64_t *)(frame + 0x90) = 0x101fd1028;  /* 0x10148b0f8 */
    *(uint64_t *)(frame + 0x80) = 0x101fd1038;  /* 0x10148b104 */
    *(uint64_t *)(frame + 0x70) = 0x101fb7d20;  /* 0x10148b108 */
    *(uint64_t *)(frame + 0x6c) = 0x17ff;  /* 0x10148b10c */
    *(uint64_t *)(frame + 0x60) = 0x101fb7d20;  /* 0x10148b110 */
    *(uint64_t *)(frame + 0x5c) = 0x17fd;  /* 0x10148b120 */
    *(uint64_t *)(frame + 0x50) = 0x101fb7d20;  /* 0x10148b12c */
    *(uint64_t *)(frame + 0x4c) = 0x1800;  /* 0x10148b134 */
    *(uint64_t *)(frame + 0x40) = 0x101fb7d20;  /* 0x10148b140 */
    *(uint64_t *)(frame + 0x3c) = 0x1803;  /* 0x10148b150 */
    *(uint64_t *)(frame + 0x30) = 0x101fb7d20;  /* 0x10148b15c */
    *(uint64_t *)(frame + 0x2c) = 0x1806;  /* 0x10148b164 */
    *(uint64_t *)(frame + 0x20) = 0x101fb7d20;  /* 0x10148b168 */
    *(uint64_t *)(frame + 0x1c) = 0x1809;  /* 0x10148b170 */
    goto *(v8_b048);  /* unresolved indirect jump */  /* 0x10148b178 */
L_10148b17c:;
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x10148b180 */
    _getpid();  /* 0x10148b184 */
    *(uint64_t *)(frame + 0x12c) = 0;  /* 0x10148b188 */
    goto *(0x80081cf80148b19c);  /* unresolved indirect jump */  /* 0x10148b198 */
    *(uint64_t *)(frame + 0x11c) = (0 > 0x0 ? 1 : 0);  /* 0x10148b1a8 */
    if ((0 > 0x0 ) goto L_10148b1bc;  /* 0x10148b1b8 */
    goto L_10148b2a4;  /* 0x10148b1b8 */
    /* 0x10148b1f0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x10c) = 0x0;  /* 0x10148b208 */
    goto L_10148b21c;  /* dispatch[0] */  /* 0x10148b218 */
L_10148b21c:;
    /* 0x10148b25c: umull x8, w8, w9 */
    _kill(0, 0x9, a2);  /* 0x10148b27c */
    *(uint64_t *)(frame + 0xfc) = ((0x1d365300 | ~ (0x1fbe5b50 | ~ 0x5d3773a5)) + 0xfff2f43e >> 0x3f < 0xa7bd0578 ? 1 : 0);  /* 0x10148b280 */
    if (((0x1d365300 | ~ (0x1fbe5b50 | ~ 0x5d3773a5)) + 0xfff2f43e >> 0x3f < 0xa7bd0578 ) goto L_10148b2a4;  /* 0x10148b290 */
    goto L_10148b294;  /* 0x10148b290 */
    _kill(0, 0x9, a2);  /* 0x10148b29c */
    goto L_10148b21c;  /* 0x10148b2a0 */
L_10148b2a4:;
    uint64_t v8_b2f4 = ((0x80459bcc & ~ 0xc7882e09) - (0xc7882e09 & ~ 0x80459bcc) | 0xfbe6267a - 0xe477bd9e - 0xba8d0be9 + 0xe477bd9e != 0xf4b5c0fa ? 1 : 0);  /* 0x10148b2f4 */
    *(uint64_t *)(frame + 0xdc) = v8_b2f4;  /* 0x10148b2f8 */
    goto *(dispatch_101fd0fe8[v8_b2f4]);  /* table 101fd0fe8, 64 entries; first: 0x10148b330, 0x10148b314, 0x10148b350, 0x10148b330, 0x10148b3c4, 0x10148b3d0 ... */  /* 0x10148b310 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10148b318 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x10148b31c */
    goto *(0x80081cf80148b350);  /* unresolved indirect jump */  /* 0x10148b32c */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10148b334 */
    /* [x20 + 0x0] = 0x0; (untracked base) */  /* 0x10148b338 */
    *(uint64_t *)(frame + 0xcc) = 0;  /* 0x10148b33c */
    goto *(0x80081cf80148b350);  /* unresolved indirect jump */  /* 0x10148b34c */
    uint64_t v8_b38c = (0xad6bb5ff & ~ 0xa80a15e3) | 0xf9940a87 madd (0xad6bb5ff & ~ 0xa80a15e3) & 0xf9940a87 + 0x66e11c20 - (0x66e11c20 & (0xad6bb5ff & ~ 0xa80a15e3) | 0xf9940a87 madd (0xad6bb5ff & ~ 0xa80a15e3) & 0xf9940a87);  /* 0x10148b38c */
    *(uint64_t *)(frame + 0xac) = ((v8_b38c & ~ 0x8da1e7ba) << 0x0 - (v8_b38c ^ 0x8da1e7ba) > 0x4cf0000 ? 1 : 0);  /* 0x10148b3b0 */
    if (((v8_b38c & ~ 0x8da1e7ba) << 0x0 - (v8_b38c ^ 0x8da1e7ba) > 0x4cf0000 ) goto L_10148b3d0;  /* 0x10148b3c0 */
    goto L_10148b3c4;  /* 0x10148b3c0 */
    _nanosleep(x20, x20, a2);  /* 0x10148b3cc */
    /* 0x10148b3e0: eon w8, w8, w9 */
    /* 0x10148b3f4: umull x8, w8, w9 */
    _nanosleep(x20, x20, a2);  /* 0x10148b414 */
    *(uint64_t *)(frame + 0x9c) = ((0xeb0bb9b0 & ~ 0x670d011b) >> 0x0 != 0x16f40000 ? 1 : 0);  /* 0x10148b418 */
    if (((0xeb0bb9b0 & ~ 0x670d011b) >> 0x0 != 0x16f40000 ) goto L_10148b42c;  /* 0x10148b428 */
    goto L_10148b3d0;  /* 0x10148b428 */
    *(uint64_t *)(frame + 0x8c) = (0 == 0x0 ? 1 : 0);  /* 0x10148b434 */
    if ((0 == 0x0 ) goto L_10148b448;  /* 0x10148b444 */
    goto L_10148b46c;  /* 0x10148b444 */
    uint64_t t_b448 = (uint64_t)___error(0, x20, a2);  /* 0x10148b448 */
    *(uint64_t *)(frame + 0x7c) = ((*(uint32_t *)(t_b448)) == 0x0 ? 1 : 0);  /* 0x10148b458 */
    if (((*(uint32_t *)(t_b448)) == 0x0 ) goto L_10148b350;  /* 0x10148b468 */
    goto L_10148b46c;  /* 0x10148b468 */
    *(uint64_t *)(frame + 0x13c) = 0;  /* 0x10148b46c */
    goto *(0x80081cf80148b17c);  /* unresolved indirect jump */  /* 0x10148b47c */
    /* ldr x8, [x250] (untracked base) */
    /* indirect call through x0 */  /* 0x10148b484 */
    _getpid();  /* 0x10148b488 */
    goto L_10148b17c;  /* 0x10148b48c */
L_10148b490:;
    *(uint64_t *)(frame + 0x13c) = 0;  /* 0x10148b490 */
    goto *(0x80081cf80148b17c);  /* unresolved indirect jump */  /* 0x10148b4a0 */
    /* 0x10148b4c0: svc #0x80 */
    /* 0x10148b4c8: svc #0x80 */
    goto L_10148b4e4;  /* 0x10148b4d0 */
L_10148b4d4:;
    /* 0x10148b4e0: svc #0x80 */
L_10148b4e4:;
    *(uint64_t *)(frame + 0x0) = 0x10148b000;  /* 0x10148b4f0 */
    uint64_t v8_b528 = ((0xeb0bb9b0 & ~ 0x670d011b) >> 0x0 != 0x16f40000 ? 1 : 0) - 0x6f59c1c9 - 0xb2cc0000 + ((0xeb0bb9b0 & ~ 0x670d011b) >> 0x0 != 0x16f40000 ? 1 : 0) + 0xdd40000;  /* 0x10148b528 */
    /* 0x10148b564: svc #0x80 */
    /* 0x10148b56c: svc #0x80 */
    goto L_10148b588;  /* 0x10148b574 */
L_10148b578:;
    /* 0x10148b584: svc #0x80 */
L_10148b588:;
    *(uint64_t *)(frame + 0x0) = 0x10148b000;  /* 0x10148b594 */
    *(uint64_t *)(frame + 0x15c) = ((v8_b528 & 0x1ed30000) == 0x31510000 ? 1 : 0);  /* 0x10148b598 */
    if (((v8_b528 & 0x1ed30000) == 0x31510000 ) goto L_10148b4a4;  /* 0x10148b5a8 */
    goto L_10148b490;  /* 0x10148b5a8 */
}

// ---- 0x10148b5ac..0x10148bd04 (470 insns) ----
uint64_t sub_10148b5ac(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x1a0];
    uint64_t t_b988;
    uint64_t v8_b858;
    uint64_t v8_b930;
    uint64_t v8_ba14;
    uint64_t v8_baa0;
    uint64_t v8_bb30;
    uint64_t v8_bc30;
    uint64_t v8_bcdc;
    uint64_t v9_b7cc;
L_10148b5ac:;
    *(uint64_t *)(frame + 0x1a0) = 0x101fd1048;  /* 0x10148b5e0 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x10148b62c */
    *(uint64_t *)(frame + 0x190) = 0x101fd1058;  /* 0x10148b630 */
    *(uint64_t *)(frame + 0x180) = 0x101fb7d20;  /* 0x10148b63c */
    *(uint64_t *)(frame + 0x17c) = 0x1814;  /* 0x10148b644 */
    *(uint64_t *)(frame + 0x170) = 0x101fb7d20;  /* 0x10148b648 */
    *(uint64_t *)(frame + 0x16c) = 0x1815;  /* 0x10148b650 */
    *(uint64_t *)(frame + 0x160) = 0x101fd1068;  /* 0x10148b65c */
    *(uint64_t *)(frame + 0x150) = 0x101fd1078;  /* 0x10148b668 */
    *(uint64_t *)(frame + 0x140) = 0x101fd1088;  /* 0x10148b674 */
    *(uint64_t *)(frame + 0x130) = 0x101fd1098;  /* 0x10148b680 */
    *(uint64_t *)(frame + 0x120) = 0x101fd10a8;  /* 0x10148b68c */
    *(uint64_t *)(frame + 0x110) = 0x101fd10b8;  /* 0x10148b698 */
    *(uint64_t *)(frame + 0x100) = 0x101fd10c8;  /* 0x10148b6a4 */
    *(uint64_t *)(frame + 0xf0) = 0x101fd10d8;  /* 0x10148b6b0 */
    *(uint64_t *)(frame + 0xe0) = 0x101fd10e8;  /* 0x10148b6bc */
    *(uint64_t *)(frame + 0xd0) = 0x101fd10f8;  /* 0x10148b6c8 */
    *(uint64_t *)(frame + 0xc0) = 0x101fd1108;  /* 0x10148b6d4 */
    *(uint64_t *)(frame + 0xb0) = 0x101fb7d20;  /* 0x10148b6e0 */
    *(uint64_t *)(frame + 0xac) = 0x1821;  /* 0x10148b6e8 */
    *(uint64_t *)(frame + 0xa0) = 0x101fd1118;  /* 0x10148b6f4 */
    *(uint64_t *)(frame + 0x90) = 0x101fd1128;  /* 0x10148b700 */
    *(uint64_t *)(frame + 0x80) = 0x101fb7d20;  /* 0x10148b70c */
    *(uint64_t *)(frame + 0x7c) = 0x1814;  /* 0x10148b718 */
    *(uint64_t *)(frame + 0x70) = 0x101fb7d20;  /* 0x10148b71c */
    *(uint64_t *)(frame + 0x6c) = 0x1812;  /* 0x10148b724 */
    *(uint64_t *)(frame + 0x60) = 0x101fb7d20;  /* 0x10148b728 */
    *(uint64_t *)(frame + 0x5c) = 0x1816;  /* 0x10148b738 */
    *(uint64_t *)(frame + 0x50) = 0x101fb7d20;  /* 0x10148b744 */
    *(uint64_t *)(frame + 0x4c) = 0x1819;  /* 0x10148b74c */
    *(uint64_t *)(frame + 0x40) = 0x101fb7d20;  /* 0x10148b750 */
    *(uint64_t *)(frame + 0x3c) = 0x181c;  /* 0x10148b758 */
    *(uint64_t *)(frame + 0x30) = 0x101fb7d20;  /* 0x10148b75c */
    *(uint64_t *)(frame + 0x2c) = 0x181f;  /* 0x10148b764 */
    *(uint64_t *)(frame + 0x20) = 0x101fb7d20;  /* 0x10148b768 */
    *(uint64_t *)(frame + 0x1c) = 0x1822;  /* 0x10148b770 */
    goto L_10148b784;  /* dispatch[1] */  /* 0x10148b778 */
    /* 0x10148b7b8: umull x9, w9, w10 */
    uint64_t v9_b7cc = ((0xba4dd078 / 0xa3b01521) ^ 0xf5c5f4fb | 0xfd1b9fc2 & ~ (0xba4dd078 / 0xa3b01521) ^ 0xf5c5f4fb & 0xfd1b9fc2 >> 0x3c < 0x7566e2f8 ? 1 : 0);  /* 0x10148b7cc */
    *(uint64_t *)(frame + 0x18c) = v9_b7cc;  /* 0x10148b7d8 */
    goto *(dispatch_101fd1058[v9_b7cc]);  /* table 101fd1058, 64 entries; first: 0x10148b784, 0x10148b7ec, 0x10148b864, 0x10148ba20, 0x10148b8c8, 0x10148b864 ... */  /* 0x10148b7e8 */
    *(uint64_t *)((frame + 0x0) - 0x10) = 0x0;  /* 0x10148b7f8 */
    *(uint64_t *)(frame + 0x15c) = ((0x327b0000 & ~ 0x797269c4) | (0x797269c4 & ~ 0x327b0000) | ~ 0xe60f0000 < 0x95e70000 ? 1 : 0);  /* 0x10148b850 */
    uint64_t v8_b858 = dispatch_table_101fd1068[((0x327b0000 & ~ 0x797269c4) | (0x797269c4 & ~ 0x327b0000) | ~ 0xe60f0000 < 0x95e70000 ? 1 : 0)];  /* 0x10148b858 */
    goto *(v8_b858);  /* unresolved indirect jump */  /* 0x10148b860 */
L_10148b864:;
    /* 0x10148b890: umull x8, w8, w9 */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x10148b8b0 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x10148b8b4 */
    goto L_10148b8c8;  /* dispatch[0] */  /* 0x10148b8c4 */
    *(uint64_t *)(frame + 0x13c) = (0 == 0x0 ? 1 : 0);  /* 0x10148b8d0 */
    if ((0 == 0x0 ) goto L_10148b8e4;  /* 0x10148b8e0 */
    goto L_10148ba30;  /* 0x10148b8e0 */
    uint64_t v8_b930 = ((0x42feb967 / 0xeee5f478) & 0xb7510000 + (0x42feb967 / 0xeee5f478) | 0xb7510000 | 0xc9e90000 + 0xdf90000 < 0x1bc80000 ? 1 : 0);  /* 0x10148b930 */
    *(uint64_t *)(frame + 0x12c) = v8_b930;  /* 0x10148b934 */
    goto *(dispatch_101fd1098[v8_b930]);  /* table 101fd1098, 64 entries; first: 0x10148b948, 0x10148b94c, 0x10148b948, 0x10148b9a4, 0x10148ba30, 0x10148b9c0 ... */  /* 0x10148b944 */
    ___error(0, (frame + 0x0) - 0x10, a2);  /* 0x10148b948 */
    uint64_t t_b988 = (uint64_t)___error(0, (frame + 0x0) - 0x10, a2);  /* 0x10148b988 */
    *(uint64_t *)(frame + 0x11c) = ((0xcbeef0c2 / 0x33e343ba) | 0x63260000 & 0xa07d0000 != 0x3cc80000 ? 1 : 0);  /* 0x10148b990 */
    if (((0xcbeef0c2 / 0x33e343ba) | 0x63260000 & 0xa07d0000 != 0x3cc80000 ) goto L_10148b9a4;  /* 0x10148b9a0 */
    goto L_10148b948;  /* 0x10148b9a0 */
    *(uint64_t *)(frame + 0x10c) = ((*(uint32_t *)(t_b988)) == 0x0 ? 1 : 0);  /* 0x10148b9ac */
    if (((*(uint32_t *)(t_b988)) == 0x0 ) goto L_10148b9c0;  /* 0x10148b9bc */
    goto L_10148ba30;  /* 0x10148b9bc */
    *(uint64_t *)(frame + 0x15c) = ((0x327b0000 & ~ 0x797269c4) | (0x797269c4 & ~ 0x327b0000) | ~ 0xe60f0000 < 0x95e70000 ? 1 : 0);  /* 0x10148ba0c */
    uint64_t v8_ba14 = dispatch_table_101fd1068[((0x327b0000 & ~ 0x797269c4) | (0x797269c4 & ~ 0x327b0000) | ~ 0xe60f0000 < 0x95e70000 ? 1 : 0)];  /* 0x10148ba14 */
    goto *(v8_ba14);  /* unresolved indirect jump */  /* 0x10148ba1c */
    _nanosleep((frame + 0x0) - 0x10, (frame + 0x0) - 0x10, a2);  /* 0x10148ba28 */
    goto L_10148b864;  /* 0x10148ba2c */
L_10148ba30:;
    *(uint64_t *)(frame + 0xfc) = ((0xbdfb0810 & ~ 0xad010810) | 0x842a0000 madd (0xbdfb0810 & ~ 0xad010810) & 0x842a0000 < 0x8d770000 ? 1 : 0);  /* 0x10148ba98 */
    uint64_t v8_baa0 = dispatch_table_101fd10c8[((0xbdfb0810 & ~ 0xad010810) | 0x842a0000 madd (0xbdfb0810 & ~ 0xad010810) & 0x842a0000 < 0x8d770000 ? 1 : 0)];  /* 0x10148baa0 */
    goto *(v8_baa0);  /* unresolved indirect jump */  /* 0x10148bab0 */
    _getpid();  /* 0x10148bab4 */
    /* 0x10148baec: umull x9, w8, w9 */
    _getpid();  /* 0x10148bb24 */
    *(uint64_t *)(frame + 0xec) = ((0xc77e1909293a88 | ~ 0x508a0000) & ~ (0xc77e1909293a88 & ~ 0x508a0000) != 0x7dc70000 ? 1 : 0);  /* 0x10148bb28 */
    uint64_t v8_bb30 = dispatch_table_101fd10d8[((0xc77e1909293a88 | ~ 0x508a0000) & ~ (0xc77e1909293a88 & ~ 0x508a0000) != 0x7dc70000 ? 1 : 0)];  /* 0x10148bb30 */
    goto *(v8_bb30);  /* unresolved indirect jump */  /* 0x10148bb38 */
    *(uint64_t *)(frame + 0xdc) = (0 > 0x0 ? 1 : 0);  /* 0x10148bb48 */
    if ((0 > 0x0 ) goto L_10148bb64;  /* 0x10148bb60 */
    goto L_10148bc3c;  /* 0x10148bb60 */
    *(uint64_t *)(frame + 0xcc) = ((0xa25c837e | ~ 0xa683387 + 0xa683387) madd 0xa0410000 + 0x12fcf0000 < 0xe8730000 ? 1 : 0);  /* 0x10148bbc0 */
    if (((0xa25c837e | ~ 0xa683387 + 0xa683387) madd 0xa0410000 + 0x12fcf0000 < 0xe8730000 ) goto L_10148bbe0;  /* 0x10148bbd0 */
    goto L_10148bbd4;  /* 0x10148bbd0 */
    _kill(0, 0x0, a2);  /* 0x10148bbdc */
    _kill(0, 0x0, a2);  /* 0x10148bc24 */
    *(uint64_t *)(frame + 0xbc) = ((0xd7c30000 & ~ (0x51dcc470 | ~ 0xdf01ef05) & ~ (0x51dcc470 & ~ 0xdf01ef05)) + 0xb3d50000 == 0x57240000 ? 1 : 0);  /* 0x10148bc28 */
    uint64_t v8_bc30 = dispatch_table_101fd1108[((0xd7c30000 & ~ (0x51dcc470 | ~ 0xdf01ef05) & ~ (0x51dcc470 & ~ 0xdf01ef05)) + 0xb3d50000 == 0x57240000 ? 1 : 0)];  /* 0x10148bc30 */
    goto *(v8_bc30);  /* unresolved indirect jump */  /* 0x10148bc38 */
    *(uint64_t *)(frame + 0x9c) = 0x1;  /* 0x10148bc94 */
    /* 0x10148bcb8: umull x8, w8, w9 */
    /* 0x10148bcd8: umull x8, w8, w9 */
    uint64_t v8_bcdc = (0x633380f2 & ~ 0x63904579) >> 0x0 + (0xbc5790a8 & ~ (0x633380f2 & ~ 0x63904579) >> 0x0 ^ 0xbc5790a8 - 0xbc5790a8) >> 0x0;  /* 0x10148bcdc */
    *(uint64_t *)(frame + 0x8c) = (v8_bcdc > 0x93370000 ? 1 : 0);  /* 0x10148bcf0 */
    if ((v8_bcdc > 0x93370000 ) goto L_10148bc98;  /* 0x10148bd00 */
    goto L_10148b7ec;  /* 0x10148bd00 */
}

// ---- 0x10148bd04..0x10148c788 (673 insns) ----
uint64_t sub_10148bd04(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x160];
    uint64_t v10_c66c;
    uint64_t v10_c688;
    uint64_t v11_bd94;
    uint64_t v20_c528;
    uint64_t v8_c3d8;
    uint64_t v9_bda0;
L_10148bd04:;
    *(uint64_t *)(frame + 0x250) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10148bd44 */
    *(uint64_t *)(frame + 0x248) = 0x101fd1138;  /* 0x10148bd50 */
    uint64_t v11_bd94 = (0xe6c5eeff & ~ 0x1ff808cf) - (0x1ff808cf & ~ 0xe6c5eeff) & ~ 0xb606bc41 * (0xb606bc41 & ~ (0xe6c5eeff & ~ 0x1ff808cf) - (0x1ff808cf & ~ 0xe6c5eeff));  /* 0x10148bd94 */
    uint64_t v9_bda0 = (0xe6c5eeff & ~ 0x1ff808cf) - (0x1ff808cf & ~ 0xe6c5eeff) | 0xb606bc41 madd (0xe6c5eeff & ~ 0x1ff808cf) - (0x1ff808cf & ~ 0xe6c5eeff) & 0xb606bc41;  /* 0x10148bda0 */
    *(uint64_t *)(frame + 0x244) = ((v9_bda0 + 0xccd58f47) > 0xba5328e0 ? 1 : 0);  /* 0x10148bdc0 */
    *(uint64_t *)(frame + 0x238) = 0x101fd1148;  /* 0x10148bdd8 */
    *(uint64_t *)(frame + 0x228) = 0x101fd1158;  /* 0x10148bddc */
    *(uint64_t *)(frame + 0x218) = 0x101fd1168;  /* 0x10148bdf0 */
    *(uint64_t *)(frame + 0x208) = 0x101fd1178;  /* 0x10148bdf4 */
    *(uint64_t *)(frame + 0x1f8) = 0x101fb7d20;  /* 0x10148be00 */
    *(uint64_t *)(frame + 0x1f4) = 0x182f;  /* 0x10148be08 */
    *(uint64_t *)(frame + 0x1e8) = 0x101fb7d20;  /* 0x10148be0c */
    *(uint64_t *)(frame + 0x1e4) = 0x1830;  /* 0x10148be14 */
    *(uint64_t *)(frame + 0x1d8) = 0x101fd1188;  /* 0x10148be20 */
    *(uint64_t *)(frame + 0x1c8) = 0x101fd1198;  /* 0x10148be2c */
    *(uint64_t *)(frame + 0x1b8) = 0x101fd11a8;  /* 0x10148be38 */
    *(uint64_t *)(frame + 0x1a8) = 0x101fb7d20;  /* 0x10148be3c */
    *(uint64_t *)(frame + 0x1a4) = 0x1834;  /* 0x10148be44 */
    *(uint64_t *)(frame + 0x198) = 0x101fd11b8;  /* 0x10148be50 */
    *(uint64_t *)(frame + 0x188) = 0x101fd11c8;  /* 0x10148be5c */
    *(uint64_t *)(frame + 0x178) = 0x101fd11d8;  /* 0x10148be68 */
    *(uint64_t *)(frame + 0x168) = 0x101fd11e8;  /* 0x10148be74 */
    *(uint64_t *)(frame + 0x158) = 0x101fd11f8;  /* 0x10148be80 */
    *(uint64_t *)(frame + 0x148) = 0x101fb7d20;  /* 0x10148be84 */
    *(uint64_t *)(frame + 0x144) = 0x182a;  /* 0x10148be8c */
    *(uint64_t *)(frame + 0x138) = 0x101fb7d20;  /* 0x10148be90 */
    *(uint64_t *)(frame + 0x134) = 0x182d;  /* 0x10148be98 */
    *(uint64_t *)(frame + 0x128) = 0x101fb7d20;  /* 0x10148be9c */
    *(uint64_t *)(frame + 0x124) = 0x1832;  /* 0x10148bea4 */
    *(uint64_t *)(frame + 0x118) = 0x101fb7d20;  /* 0x10148bea8 */
    *(uint64_t *)(frame + 0x114) = 0x1835;  /* 0x10148beb0 */
    *(uint64_t *)(frame + 0x108) = 0x101fb7d20;  /* 0x10148beb4 */
    *(uint64_t *)(frame + 0x104) = 0x1838;  /* 0x10148bebc */
    if (((v9_bda0 + 0xccd58f47) > 0xba5328e0 ) goto L_10148bed0;  /* 0x10148becc */
    goto L_10148bed4;  /* 0x10148becc */
    /* 0x10148bf08: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x234) = 0x1;  /* 0x10148bf24 */
    goto L_10148bf38;  /* dispatch[1] */  /* 0x10148bf34 */
    *(uint64_t *)(frame + 0x224) = ((*(uint32_t *)(0x1020f5260)) == 0x0 ? 1 : 0);  /* 0x10148bf40 */
    if (((*(uint32_t *)(0x1020f5260)) == 0x0 ) goto L_10148bf5c;  /* 0x10148bf58 */
    goto L_10148c308;  /* 0x10148bf58 */
    /* 0x10148bf78: umull x10, w9, w10 */
    *(uint64_t *)(frame + 0x214) = 0x0;  /* 0x10148bfa8 */
    goto L_10148c154;  /* dispatch[0] */  /* 0x10148bfc0 */
    *(uint8_t *)(0x101fb2800) = (0xbd & ~ 0xfc) | 0x40;  /* 0x10148bfdc */
    *(uint8_t *)(0x101fb2800 + 0x1) = (0x91 & ~ 0x9b) | 0xa ^ 0x52;  /* 0x10148c000 */
    *(uint8_t *)(0x101fb2800 + 0x2) = (0x6b | ~ 0xb9) & 0xbd;  /* 0x10148c01c */
    *(uint8_t *)(0x101fb2800 + 0x3) = 0x52;  /* 0x10148c02c */
    *(uint8_t *)(0x101fb2800 + 0x4) = 0x77;  /* 0x10148c040 */
    *(uint8_t *)(0x101fb2800 + 0x5) = 0xffffff4e;  /* 0x10148c04c */
    *(uint8_t *)(0x101fb2800 + 0x6) = 0xffffff54;  /* 0x10148c058 */
    /* 0x10148c064: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101fb2800 + 0x7) = 0x46;  /* 0x10148c068 */
    *(uint8_t *)(0x101fb2800 + 0x8) = 0xbbbbbb4d;  /* 0x10148c074 */
    *(uint8_t *)(0x101fb2800 + 0x9) = 0x45;  /* 0x10148c084 */
    *(uint8_t *)(0x101fb2800 + 0xa) = 0x2d;  /* 0x10148c094 */
    *(uint8_t *)(0x101fb2800 + 0xb) = 0xb1 | (0x48 & ~ 0xf1);  /* 0x10148c0b4 */
    *(uint8_t *)(0x101fb2800 + 0xc) = 0xffffffffffffffde;  /* 0x10148c0c8 */
    *(uint8_t *)(0x101fb2800 + 0xd) = 0x41;  /* 0x10148c0d8 */
    *(uint8_t *)(0x101fb2800 + 0xe) = 0xf3 & (0xac | ~ 0xe1);  /* 0x10148c0f8 */
    *(uint8_t *)(0x101fb2800 + 0xf) = 0x45;  /* 0x10148c108 */
    *(uint8_t *)(0x101fb2800 + 0x10) = 0x2d;  /* 0x10148c118 */
    *(uint8_t *)(0x101fb2800 + 0x11) = 0x56;  /* 0x10148c134 */
    *(uint8_t *)(0x101fb2800 + 0x12) = 0x31;  /* 0x10148c140 */
    *(uint8_t *)(0x101fb2800 + 0x13) = 0x11;  /* 0x10148c150 */
    *(uint8_t *)(0x101fb2800) = (0xbd & ~ 0xfc) | 0x40;  /* 0x10148c16c */
    *(uint8_t *)(0x101fb2800 + 0x1) = 0x9b;  /* 0x10148c184 */
    *(uint8_t *)(0x101fb2800 + 0x2) = 0x3d;  /* 0x10148c19c */
    *(uint8_t *)(0x101fb2800 + 0x3) = 0x52;  /* 0x10148c1ac */
    *(uint8_t *)(0x101fb2800 + 0x4) = 0x55;  /* 0x10148c1bc */
    *(uint8_t *)(0x101fb2800 + 0x5) = 0xffffff4e;  /* 0x10148c1c8 */
    *(uint8_t *)(0x101fb2800 + 0x6) = (0xde & ~ 0xaf) | 0x21 ^ 0x25;  /* 0x10148c1ec */
    /* 0x10148c1f8: bfxil w11, w12, #0, #4 */
    *(uint8_t *)(0x101fb2800 + 0x7) = 0x46;  /* 0x10148c1fc */
    *(uint8_t *)(0x101fb2800 + 0x8) = 0xf6;  /* 0x10148c214 */
    *(uint8_t *)(0x101fb2800 + 0x9) = (0x5f & ~ 0x1a) | 0x0;  /* 0x10148c230 */
    *(uint8_t *)(0x101fb2800 + 0xa) = 0x2d;  /* 0x10148c240 */
    *(uint8_t *)(0x101fb2800 + 0xb) = 0x46;  /* 0x10148c250 */
    *(uint8_t *)(0x101fb2800 + 0xc) = 0x9e;  /* 0x10148c26c */
    *(uint8_t *)(0x101fb2800 + 0xd) = 0x41;  /* 0x10148c27c */
    *(uint8_t *)(0x101fb2800 + 0xe) = (0xac & ~ 0xe1) | 0x41;  /* 0x10148c298 */
    *(uint8_t *)(0x101fb2800 + 0xf) = 0x30 | (0xca & ~ 0x70);  /* 0x10148c2b8 */
    *(uint8_t *)(0x101fb2800 + 0x10) = 0x2d;  /* 0x10148c2c4 */
    *(uint8_t *)(0x101fb2800 + 0x11) = 0x56;  /* 0x10148c2d0 */
    *(uint8_t *)(0x101fb2800 + 0x12) = 0x31;  /* 0x10148c2e0 */
    *(uint8_t *)(0x101fb2800 + 0x13) = 0x0;  /* 0x10148c2f0 */
    *(uint64_t *)(frame + 0x204) = 0;  /* 0x10148c2f4 */
    goto *(0x8008e3f30148c308);  /* unresolved indirect jump */  /* 0x10148c304 */
    *(uint64_t *)(0x1020f5260) = 0x1;  /* 0x10148c30c */
    *(uint8_t *)(a1 + *(uint32_t *)(0x1020f5260)) = 0;  /* 0x10148c324 */
    *(uint64_t *)(frame + 0x1d4) = 0x0;  /* 0x10148c330 */
    goto L_10148c348;  /* dispatch[0] */  /* 0x10148c344 */
    *(uint8_t *)(a1 + 0x1) = 0;  /* 0x10148c348 */
    *(uint64_t *)(frame + 0x1d4) = 0x0;  /* 0x10148c354 */
    goto L_10148c348;  /* dispatch[0] */  /* 0x10148c368 */
    uint64_t v8_c3d8 = ((0xffc1e69a | ~ 0x23865c18) + 0xa0bf0927 - (0xa0bf0927 & ~ (0xffc1e69a | ~ 0x23865c18)) + 0x3a485523 > 0x91214b5c ? 1 : 0);  /* 0x10148c3d8 */
    *(uint64_t *)(frame + 0x1c4) = v8_c3d8;  /* 0x10148c3dc */
    goto *(dispatch_101fd1198[v8_c3d8]);  /* table 101fd1198, 64 entries; first: 0x10148c3f0, 0x10148c494, 0x10148c494, 0x10148c5bc, 0x10148c61c, 0x10148c618 ... */  /* 0x10148c3ec */
    *(uint64_t *)(frame + 0x0) = 0xecd83dcd;  /* 0x10148c3f4 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0);  /* 0x10148c3fc */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0);  /* 0x10148c400 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x20);  /* 0x10148c408 */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x20);  /* 0x10148c40c */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x40);  /* 0x10148c414 */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a0 + 0x70);  /* 0x10148c41c */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x60);  /* 0x10148c424 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0x60);  /* 0x10148c428 */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x10148c42c */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x10148c42c */
    *(uint64_t *)(frame + 0xf8) = 0;  /* 0x10148c430 */
    *(uint64_t *)(frame + 0x10) = 0x7611c8bf;  /* 0x10148c438 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x60);  /* 0x10148c43c */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x90);  /* 0x10148c444 */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(a0 + 0xa4);  /* 0x10148c44c */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a0 + 0x94);  /* 0x10148c454 */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a0 + 0xc4);  /* 0x10148c45c */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a0 + 0xb4);  /* 0x10148c464 */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(0x101930000 + 0xcf0);  /* 0x10148c474 */
    /* indirect call through *(uint64_t *)((frame + 0x0) - 0x10) */  /* 0x10148c48c */
    *(uint64_t *)(frame + 0x0) = 0xecd83dcd;  /* 0x10148c498 */
    *(uint64_t *)(frame + 0x14) = *(uint32_t *)(a0);  /* 0x10148c4a0 */
    *(uint64_t *)(frame + 0x24) = *(uint32_t *)(a0);  /* 0x10148c4a4 */
    *(uint64_t *)(frame + 0x34) = *(uint32_t *)(a0 + 0x20);  /* 0x10148c4ac */
    *(uint64_t *)(frame + 0x44) = *(uint32_t *)(a0 + 0x20);  /* 0x10148c4b0 */
    *(uint64_t *)(frame + 0x54) = *(uint32_t *)(a0 + 0x40);  /* 0x10148c4b8 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x40);  /* 0x10148c4bc */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0x60);  /* 0x10148c4c4 */
    /* 0x10148c514: umull x8, w8, w9 */
    uint64_t v20_c528 = ((0x14b560037852fe4 & ~ 0xd7762d07) - (0xd7762d07 & ~ 0x14b560037852fe4) + 0x5f940000 >> (*(uint32_t *)(a0 + 0x60)) < 0x60270000 ? 1 : 0);  /* 0x10148c528 */
    *(uint64_t *)(frame + 0xf0) = 0;  /* 0x10148c52c */
    *(uint64_t *)(frame + 0xf8) = 0;  /* 0x10148c52c */
    *(uint64_t *)(frame + 0xe8) = 0;  /* 0x10148c530 */
    *(uint64_t *)(frame + 0x10) = 0x7611c8bf;  /* 0x10148c538 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x60);  /* 0x10148c53c */
    *(uint64_t *)(frame + 0x94) = *(uint32_t *)(a0 + 0x80);  /* 0x10148c544 */
    *(uint64_t *)(frame + 0xa4) = *(uint32_t *)(a0 + 0x90);  /* 0x10148c54c */
    *(uint64_t *)(frame + 0xa8) = *(uint32_t *)(a0 + 0x94);  /* 0x10148c554 */
    *(uint64_t *)(frame + 0xb8) = *(uint32_t *)(a0 + 0xa4);  /* 0x10148c55c */
    *(uint64_t *)(frame + 0xd8) = *(uint32_t *)(a0 + 0xc4);  /* 0x10148c564 */
    *(uint64_t *)(frame + 0xc8) = *(uint32_t *)(a0 + 0xb4);  /* 0x10148c56c */
    *(uint64_t *)((frame + 0x0) - 0x10) = *(uint64_t *)(0x101930000 + 0xcf0);  /* 0x10148c57c */
    /* indirect call through *(uint64_t *)((frame + 0x0) - 0x10) */  /* 0x10148c594 */
    *(uint64_t *)(frame + 0x1b4) = v20_c528;  /* 0x10148c5a4 */
    goto *(dispatch_101fd11a8[v20_c528]);  /* table 101fd11a8, 64 entries; first: 0x10148c494, 0x10148c5bc, 0x10148c61c, 0x10148c618, 0x10148c61c, 0x10148c678 ... */  /* 0x10148c5b8 */
    *(uint64_t *)(frame + 0x194) = 0x1;  /* 0x10148c604 */
    goto L_10148c618;  /* dispatch[1] */  /* 0x10148c614 */
    *(uint8_t *)(frame + 0x0) = 0;  /* 0x10148c618 */
    *(uint64_t *)(frame + 0x184) = ((0xeeb5f7fe | ~ 0xcffa574) & (0xcffa574 | ~ 0xeeb5f7fe) - 0x8572ba36 ^ 0xd6e90000 < 0xdecf0000 ? 1 : 0);  /* 0x10148c664 */
    uint64_t v10_c66c = dispatch_table_101fd11c8[((0xeeb5f7fe | ~ 0xcffa574) & (0xcffa574 | ~ 0xeeb5f7fe) - 0x8572ba36 ^ 0xd6e90000 < 0xdecf0000 ? 1 : 0)];  /* 0x10148c66c */
    goto *(v10_c66c);  /* unresolved indirect jump */  /* 0x10148c674 */
    *(uint64_t *)(frame + 0x174) = ((0xeeb5f7fe | ~ 0xcffa574) & (0xcffa574 | ~ 0xeeb5f7fe) - 0x8572ba36 ^ 0xd6e90000 == 0xdecf0000 ? 1 : 0);  /* 0x10148c680 */
    uint64_t v10_c688 = dispatch_table_101fd11d8[((0xeeb5f7fe | ~ 0xcffa574) & (0xcffa574 | ~ 0xeeb5f7fe) - 0x8572ba36 ^ 0xd6e90000 == 0xdecf0000 ? 1 : 0)];  /* 0x10148c688 */
    goto *(v10_c688);  /* unresolved indirect jump */  /* 0x10148c694 */
    /* 0x10148c6d8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x164) = ((0x35dfdfb0 ubfx (*(uint32_t *)(a0 + 0xb4))) > 0x9b440000 ? 1 : 0);  /* 0x10148c6f0 */
    if (((0x35dfdfb0 ubfx (*(uint32_t *)(a0 + 0xb4))) > 0x9b440000 ) goto L_10148c704;  /* 0x10148c700 */
    goto L_10148c704;  /* 0x10148c700 */
    *(uint64_t *)(frame + 0x154) = ((0x15cae5ef6 | ~ 0xc00b0000) == 0x4f150000 ? 1 : 0);  /* 0x10148c730 */
    if (((0x15cae5ef6 | ~ 0xc00b0000) == 0x4f150000 ) goto L_10148c704;  /* 0x10148c740 */
    goto L_10148c744;  /* 0x10148c740 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != (*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8)))) goto L_10148c784;  /* 0x10148c760 */
L_10148c764:;
    return ((frame + 0x0) != (*(uint32_t *)(a0 + 0xb4)) ? 1 : 0);  /* 0x10148c780 */
L_10148c784:;
    ___stack_chk_fail(((frame + 0x0) != (*(uint32_t *)(a0 + 0xb4)) ? 1 : 0), *(uint32_t *)(a0 + 0xb4), a1);  /* 0x10148c784 */
}

// ---- 0x10148c788..0x10148c8f0 (90 insns) ----
uint64_t sub_10148c788(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x60];
    uint64_t t_c850;
    uint64_t t_c8c4;
    uint64_t v8_c88c;
    uint64_t v8_c8d0;
L_10148c788:;
    *(uint64_t *)(frame + 0x24) = 0x101fd1208;  /* 0x10148c7c0 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10148c820 */
    *(uint64_t *)(frame + 0x14) = 0x101fd1218;  /* 0x10148c830 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148c83c */
    *(uint64_t *)(frame + 0x0) = 0x183f;  /* 0x10148c844 */
    goto L_10148c854;  /* dispatch[0] */  /* 0x10148c84c */
    uint64_t t_c850 = sub_10148c8f0(a0, a1, a2, a3, a4, a5);  /* 0x10148c850 */
    uint64_t v8_c88c = (0x889a0e61 & ~ 0x10011040) | (0x10011040 & ~ 0x889a0e61) ^ (0x889a0e61 & ~ 0x8c49faf0) | (0x8c49faf0 & ~ 0x889a0e61) | ~ (0x10011040 | ~ 0x8c49faf0);  /* 0x10148c88c */
    uint64_t t_c8c4 = sub_10148c8f0(t_c850, a1, a2, a3, a4, a5);  /* 0x10148c8c4 */
    *(uint64_t *)(frame + 0x10) = ((v8_c88c * 0x3bc09f29) | 0xa99868e1 madd (v8_c88c * 0x3bc09f29) & 0xa99868e1 == 0x3dc0bdc0 ? 1 : 0);  /* 0x10148c8c8 */
    uint64_t v8_c8d0 = dispatch_table_101fd1218[((v8_c88c * 0x3bc09f29) | 0xa99868e1 madd (v8_c88c * 0x3bc09f29) & 0xa99868e1 == 0x3dc0bdc0 ? 1 : 0)];  /* 0x10148c8d0 */
    goto *(v8_c8d0);  /* unresolved indirect jump */  /* 0x10148c8d8 */
    return t_c8c4;  /* 0x10148c8ec */
}

// ---- 0x10148c8f0..0x10148cbf0 (192 insns) ----
uint64_t sub_10148c8f0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_cbec;
    uint64_t v8_cb60;
L_10148c8f0:;
    *(uint64_t *)(frame + 0x94) = 0x101fd1228;  /* 0x10148c914 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x10148c954 */
    *(uint64_t *)(frame + 0x84) = 0x101fd1238;  /* 0x10148c964 */
    *(uint64_t *)(frame + 0x74) = 0x101fd1248;  /* 0x10148c970 */
    *(uint64_t *)(frame + 0x64) = 0x101fd1258;  /* 0x10148c97c */
    *(uint64_t *)(frame + 0x54) = 0x101fd1268;  /* 0x10148c988 */
    *(uint64_t *)(frame + 0x44) = 0x101fd1278;  /* 0x10148c994 */
    *(uint64_t *)(frame + 0x34) = 0x101fd1288;  /* 0x10148c9a0 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10148c9ac */
    *(uint64_t *)(frame + 0x20) = 0x1842;  /* 0x10148c9b4 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148c9c0 */
    *(uint64_t *)(frame + 0x10) = 0x1845;  /* 0x10148c9c8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148c9cc */
    *(uint64_t *)(frame + 0x0) = 0x1848;  /* 0x10148c9d4 */
    goto L_10148c9e0;  /* dispatch[0] */  /* 0x10148c9dc */
    /* 0x10148ca14: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x80) = 0x0;  /* 0x10148ca30 */
    goto L_10148ca44;  /* dispatch[0] */  /* 0x10148ca40 */
    *(uint64_t *)(frame + 0x70) = ((*(uint64_t *)(a0 + 0xb0)) == 0x0 ? 1 : 0);  /* 0x10148ca4c */
    if (((*(uint64_t *)(a0 + 0xb0)) == 0x0 ) goto L_10148cb18;  /* 0x10148ca5c */
    goto L_10148ca60;  /* 0x10148ca5c */
    /* 0x10148caa4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x60) = 0x1;  /* 0x10148cac8 */
    *(uint64_t *)(frame + 0x50) = ((0x8a147c23 / 0x844ab1b8) + 0xd3444f91 > 0x2d31835e ? 1 : 0);  /* 0x10148cb00 */
    if (((0x8a147c23 / 0x844ab1b8) + 0xd3444f91 > 0x2d31835e ) goto L_10148cb14;  /* 0x10148cb10 */
    goto L_10148cae8;  /* 0x10148cb10 */
    _CFRelease(*(uint64_t *)(a0 + 0xb0), a1, a2);  /* 0x10148cb14 */
    uint64_t v8_cb60 = (0xd1cae5f8 / 0xd405566a) | 0xc3d1ef16 madd (0xd1cae5f8 / 0xd405566a) & 0xc3d1ef16 & 0xa52ba5e9 | ~ (0xd1cae5f8 / 0xd405566a) | 0xc3d1ef16 madd (0xd1cae5f8 / 0xd405566a) & 0xc3d1ef16 | ~ 0xa52ba5e9;  /* 0x10148cb60 */
    *(uint64_t *)(frame + 0x40) = (v8_cb60 == 0x372186c9 ? 1 : 0);  /* 0x10148cb7c */
    /* 0x10148cbb4: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x30) = ((0x9104e8c6 / 0x5f2558ac) * 0xe3b0c5a2 | 0x32ba5415 >> 0x3b > 0xf0b4347b ? 1 : 0);  /* 0x10148cbc4 */
    if (((0x9104e8c6 / 0x5f2558ac) * 0xe3b0c5a2 | 0x32ba5415 >> 0x3b > 0xf0b4347b ) goto L_10148cba0;  /* 0x10148cbd4 */
    goto L_10148cbd8;  /* 0x10148cbd4 */
    return a0;  /* 0x10148cbe8 */
    uint64_t t_cbec = sub_1001850e0(a0, a1, a2, a3, a4, a5);  /* 0x10148cbec */
}

// ---- 0x10148cbf0..0x10148db58 (986 insns) ----
uint64_t sub_10148cbf0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x4f0];
    uint64_t t_d958;
    uint64_t t_d9ec;
    uint64_t t_da40;
    uint64_t v10_d468;
    uint64_t v10_d5bc;
    uint64_t v10_d774;
    uint64_t v10_dab8;
    uint64_t v20_d4d0;
    uint64_t v20_d520;
    uint64_t v24_d6fc;
    uint64_t v8_d0a4;
    uint64_t v8_d0c0;
    uint64_t v8_d228;
    uint64_t v8_d53c;
    uint64_t v8_d948;
    uint64_t v9_cfac;
    uint64_t v9_d068;
    uint64_t v9_d21c;
    uint64_t v9_d780;
    uint64_t v9_d7f4;
    uint64_t v9_d848;
    uint64_t v9_d9dc;
    uint64_t v9_da30;
L_10148cbf0:;
    *(uint64_t *)(frame + 0x340) = 0x101fd1298;  /* 0x10148cc30 */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x10148cc74 */
    *(uint64_t *)(frame + 0x330) = 0x101fd12a8;  /* 0x10148cc80 */
    *(uint64_t *)(frame + 0x320) = 0x101fd12b8;  /* 0x10148cc8c */
    *(uint64_t *)(frame + 0x310) = 0x101fd12c8;  /* 0x10148cc98 */
    *(uint64_t *)(frame + 0x300) = 0x101fd12d8;  /* 0x10148cca4 */
    *(uint64_t *)(frame + 0x2f0) = 0x101fd12e8;  /* 0x10148ccb0 */
    *(uint64_t *)(frame + 0x2e0) = 0x101fd12f8;  /* 0x10148ccbc */
    *(uint64_t *)(frame + 0x2d0) = 0x101fd1308;  /* 0x10148ccc8 */
    *(uint64_t *)(frame + 0x2c0) = 0x101fd1318;  /* 0x10148ccd4 */
    *(uint64_t *)(frame + 0x2b0) = 0x101fb7d20;  /* 0x10148cce0 */
    *(uint64_t *)(frame + 0x2ac) = 0x1857;  /* 0x10148cce8 */
    *(uint64_t *)(frame + 0x2a0) = 0x101fd1328;  /* 0x10148ccf4 */
    *(uint64_t *)(frame + 0x290) = 0x101fd1338;  /* 0x10148cd00 */
    *(uint64_t *)(frame + 0x280) = 0x101fd1348;  /* 0x10148cd0c */
    *(uint64_t *)(frame + 0x270) = 0x101fb7d20;  /* 0x10148cd10 */
    *(uint64_t *)(frame + 0x26c) = 0x185b;  /* 0x10148cd18 */
    *(uint64_t *)(frame + 0x260) = 0x101fd1358;  /* 0x10148cd24 */
    *(uint64_t *)(frame + 0x250) = 0x101fd1368;  /* 0x10148cd30 */
    *(uint64_t *)(frame + 0x240) = 0x101fb7d20;  /* 0x10148cd34 */
    *(uint64_t *)(frame + 0x23c) = 0x1876;  /* 0x10148cd3c */
    *(uint64_t *)(frame + 0x230) = 0x101fd1378;  /* 0x10148cd48 */
    *(uint64_t *)(frame + 0x220) = 0x101fd1388;  /* 0x10148cd54 */
    *(uint64_t *)(frame + 0x210) = 0x101fd1398;  /* 0x10148cd60 */
    *(uint64_t *)(frame + 0x200) = 0x101fb7d20;  /* 0x10148cd64 */
    *(uint64_t *)(frame + 0x1fc) = 0x1862;  /* 0x10148cd74 */
    *(uint64_t *)(frame + 0x1f0) = 0x101fb7d20;  /* 0x10148cd80 */
    *(uint64_t *)(frame + 0x1ec) = 0x1876;  /* 0x10148cd84 */
    *(uint64_t *)(frame + 0x1e0) = 0x101fd13a8;  /* 0x10148cd90 */
    *(uint64_t *)(frame + 0x1d0) = 0x101fd13b8;  /* 0x10148cd9c */
    *(uint64_t *)(frame + 0x1c0) = 0x101fd13c8;  /* 0x10148cda8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101fb7d20;  /* 0x10148cdac */
    *(uint64_t *)(frame + 0x1ac) = 0x1867;  /* 0x10148cdb4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101fd13d8;  /* 0x10148cdc0 */
    *(uint64_t *)(frame + 0x190) = 0x101fd13e8;  /* 0x10148cdcc */
    *(uint64_t *)(frame + 0x180) = 0x101fd13f8;  /* 0x10148cdd8 */
    *(uint64_t *)(frame + 0x170) = 0x101fd1408;  /* 0x10148cde4 */
    *(uint64_t *)(frame + 0x160) = 0x101fd1418;  /* 0x10148cdf0 */
    *(uint64_t *)(frame + 0x150) = 0x101fd1428;  /* 0x10148cdfc */
    *(uint64_t *)(frame + 0x140) = 0x101fd1438;  /* 0x10148ce08 */
    *(uint64_t *)(frame + 0x130) = 0x101fd1448;  /* 0x10148ce14 */
    *(uint64_t *)(frame + 0x120) = 0x101fd1458;  /* 0x10148ce20 */
    *(uint64_t *)(frame + 0x110) = 0x101fd1468;  /* 0x10148ce2c */
    *(uint64_t *)(frame + 0x100) = 0x101fb7d20;  /* 0x10148ce30 */
    *(uint64_t *)(frame + 0xfc) = 0x1873;  /* 0x10148ce38 */
    *(uint64_t *)(frame + 0xf0) = 0x101fd1478;  /* 0x10148ce44 */
    *(uint64_t *)(frame + 0xe0) = 0x101fd1488;  /* 0x10148ce50 */
    *(uint64_t *)(frame + 0xd0) = 0x101fb7d20;  /* 0x10148ce54 */
    *(uint64_t *)(frame + 0xcc) = 0x1876;  /* 0x10148ce58 */
    *(uint64_t *)(frame + 0xc0) = 0x101fb7d20;  /* 0x10148ce5c */
    *(uint64_t *)(frame + 0xbc) = 0x184e;  /* 0x10148ce64 */
    *(uint64_t *)(frame + 0xb0) = 0x101fb7d20;  /* 0x10148ce68 */
    *(uint64_t *)(frame + 0xac) = 0x1851;  /* 0x10148ce70 */
    *(uint64_t *)(frame + 0xa0) = 0x101fb7d20;  /* 0x10148ce74 */
    *(uint64_t *)(frame + 0x9c) = 0x1854;  /* 0x10148ce7c */
    *(uint64_t *)(frame + 0x90) = 0x101fb7d20;  /* 0x10148ce80 */
    *(uint64_t *)(frame + 0x8c) = 0x1858;  /* 0x10148ce88 */
    *(uint64_t *)(frame + 0x80) = 0x101fb7d20;  /* 0x10148ce8c */
    *(uint64_t *)(frame + 0x7c) = 0x185c;  /* 0x10148ce94 */
    *(uint64_t *)(frame + 0x70) = 0x101fb7d20;  /* 0x10148ce98 */
    *(uint64_t *)(frame + 0x6c) = 0x1860;  /* 0x10148cea0 */
    *(uint64_t *)(frame + 0x60) = 0x101fb7d20;  /* 0x10148cea4 */
    *(uint64_t *)(frame + 0x5c) = 0x1865;  /* 0x10148ceac */
    *(uint64_t *)(frame + 0x50) = 0x101fb7d20;  /* 0x10148ceb0 */
    *(uint64_t *)(frame + 0x4c) = 0x1868;  /* 0x10148ceb8 */
    *(uint64_t *)(frame + 0x40) = 0x101fb7d20;  /* 0x10148cebc */
    *(uint64_t *)(frame + 0x3c) = 0x186b;  /* 0x10148cec4 */
    *(uint64_t *)(frame + 0x30) = 0x101fb7d20;  /* 0x10148cec8 */
    *(uint64_t *)(frame + 0x2c) = 0x186e;  /* 0x10148ced0 */
    *(uint64_t *)(frame + 0x20) = 0x101fb7d20;  /* 0x10148ced4 */
    *(uint64_t *)(frame + 0x1c) = 0x1871;  /* 0x10148cedc */
    *(uint64_t *)(frame + 0x10) = 0x101fb7d20;  /* 0x10148cee0 */
    *(uint64_t *)(frame + 0xc) = 0x1874;  /* 0x10148cee8 */
    goto L_10148cef4;  /* dispatch[0] */  /* 0x10148cef0 */
    /* 0x10148cf24: umull x11, w8, w11 */
    *(uint64_t *)(frame + 0x32c) = ((0xee3ffff3 | ~ (0xc62fb2a1 | ~ 0xa837eff3)) > 0x38bc4f12 ? 1 : 0);  /* 0x10148cf60 */
    if (((0xee3ffff3 | ~ (0xc62fb2a1 | ~ 0xa837eff3)) > 0x38bc4f12 ) goto L_10148cf74;  /* 0x10148cf70 */
    goto L_10148cef4;  /* 0x10148cf70 */
    *(uint64_t *)(frame + 0x31c) = ((*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 >> 0x3 * 0x8e38e38e38e38e39 < a3 ? 1 : 0);  /* 0x10148cfa4 */
    uint64_t v9_cfac = dispatch_table_101fd12b8[((*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 >> 0x3 * 0x8e38e38e38e38e39 < a3 ? 1 : 0)];  /* 0x10148cfac */
    goto *(v9_cfac);  /* unresolved indirect jump */  /* 0x10148cfb4 */
    *(uint64_t *)(frame + 0x30c) = ((0xff5e7efb & ~ (0xf71e5eb3 & ~ 0xd94260ea)) < 0x6c2d8549 ? 1 : 0);  /* 0x10148d014 */
    if (((0xff5e7efb & ~ (0xf71e5eb3 & ~ 0xd94260ea)) < 0x6c2d8549 ) goto L_10148d028;  /* 0x10148d024 */
    goto L_10148d028;  /* 0x10148d024 */
    uint64_t v9_d068 = (0xb9e504e1 / 0x96814f20) * 0x94cfcbbd | 0x6c8241a2 madd (0xb9e504e1 / 0x96814f20) * 0x94cfcbbd & 0x6c8241a2 + 0x12d53309;  /* 0x10148d068 */
    *(uint64_t *)(frame + 0x2fc) = (v9_d068 > 0xac4b6abc ? 1 : 0);  /* 0x10148d080 */
    if ((v9_d068 > 0xac4b6abc ) goto L_10148d028;  /* 0x10148d090 */
    goto L_10148d094;  /* 0x10148d090 */
    uint64_t v8_d0a4 = ((*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23 >> 0x3 * 0x8e38e38e38e38e39 < a3 ? 1 : 0);  /* 0x10148d0a4 */
    *(uint64_t *)(frame + 0x2ec) = v8_d0a4;  /* 0x10148d0a8 */
    goto *(dispatch_101fd12e8[v8_d0a4]);  /* table 101fd12e8, 38 entries; first: 0x10148d0bc, 0x10148d2e0, 0x10148d354, 0x10148d39c, 0x10148d3e4, 0x10148d39c ... */  /* 0x10148d0b8 */
    uint64_t v8_d0c0 = ((*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23 >> 0x3 * 0x8e38e38e38e38e39 == a3 ? 1 : 0);  /* 0x10148d0c0 */
    *(uint64_t *)(frame + 0x22c) = v8_d0c0;  /* 0x10148d0c4 */
    goto *(dispatch_101fd1378[v8_d0c0]);  /* table 101fd1378, 20 entries; first: 0x10148d0d8, 0x10148d724, 0x10148d6a8, 0x10148d698, 0x10148d724, 0x10148d698 ... */  /* 0x10148d0d4 */
    /* 0x10148d110: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x21c) = ((0x13fdb1a1 / 0xb27faae1) madd 0xc968c99c >> 0x3a > 0xa4a48d47 ? 1 : 0);  /* 0x10148d128 */
    if (((0x13fdb1a1 / 0xb27faae1) madd 0xc968c99c >> 0x3a > 0xa4a48d47 ) goto L_10148d698;  /* 0x10148d138 */
    goto L_10148d6a8;  /* 0x10148d138 */
    *(uint64_t *)(frame + 0x1dc) = (x23 == 0x0 ? 1 : 0);  /* 0x10148d148 */
    if ((x23 == 0x0 ) goto L_10148d278;  /* 0x10148d158 */
    goto L_10148d15c;  /* 0x10148d158 */
    *(uint64_t *)(frame + 0x1cc) = ((0x10041 | ~ (0x804020 | ~ 0xdabef6b0)) > 0x742c6e60 ? 1 : 0);  /* 0x10148d1bc */
    if (((0x10041 | ~ (0x804020 | ~ 0xdabef6b0)) > 0x742c6e60 ) goto L_10148d1e8;  /* 0x10148d1cc */
    goto L_10148d1d0;  /* 0x10148d1cc */
    __ZdlPvm(x23, (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23, (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23);  /* 0x10148d1dc */
    *(uint64_t *)(a0) = 0;  /* 0x10148d1e0 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148d1e0 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148d1e4 */
    uint64_t v9_d21c = (0x6cc943eb & ~ 0x9ec7fee3) | (0x9ec7fee3 & ~ 0x6cc943eb) + 0xe77386d1 | ~ 0x687f1ca6 * (0x6cc943eb & ~ 0x9ec7fee3) | (0x9ec7fee3 & ~ 0x6cc943eb) + 0xe77386d1 & ~ 0x687f1ca6;  /* 0x10148d21c */
    uint64_t v8_d228 = (0x6cc943eb & ~ 0x9ec7fee3) | (0x9ec7fee3 & ~ 0x6cc943eb) + 0xe77386d1 | 0x687f1ca6 madd (0x6cc943eb & ~ 0x9ec7fee3) | (0x9ec7fee3 & ~ 0x6cc943eb) + 0xe77386d1 & 0x687f1ca6;  /* 0x10148d228 */
    __ZdlPvm(x23, (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23, (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23);  /* 0x10148d254 */
    *(uint64_t *)(a0) = 0;  /* 0x10148d25c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148d25c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148d260 */
    *(uint64_t *)(frame + 0x1bc) = ((v8_d228 & 0x987a9106) < 0x7daa5c02 ? 1 : 0);  /* 0x10148d264 */
    if (((v8_d228 & 0x987a9106) < 0x7daa5c02 ) goto L_10148d278;  /* 0x10148d274 */
    goto L_10148d1e8;  /* 0x10148d274 */
    *(uint64_t *)(frame + 0x19c) = 0x1;  /* 0x10148d2cc */
    goto L_10148daf8;  /* dispatch[1] */  /* 0x10148d2dc */
    *(uint64_t *)(frame + 0x2dc) = ((0xd5e4e53b / 0x2edf179b) & 0x14713a47 * 0xf6e2a77a ^ 0x36e5673e < 0xbcc1cdfa ? 1 : 0);  /* 0x10148d338 */
    if (((0xd5e4e53b / 0x2edf179b) & 0x14713a47 * 0xf6e2a77a ^ 0x36e5673e < 0xbcc1cdfa ) goto L_10148d39c;  /* 0x10148d350 */
    goto L_10148d354;  /* 0x10148d350 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x10148d388 */
    goto L_10148d3e4;  /* dispatch[0] */  /* 0x10148d398 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x10148d3d0 */
    goto L_10148d3e4;  /* dispatch[0] */  /* 0x10148d3e0 */
    *(uint64_t *)(frame + 0x2bc) = (0x38e38e38e38e38e == x23 ? 1 : 0);  /* 0x10148d3ec */
    if ((0x38e38e38e38e38e == x23 ) goto L_10148d414;  /* 0x10148d3fc */
    goto L_10148d400;  /* 0x10148d3fc */
    _memmove(x23, a1, (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23);  /* 0x10148d408 */
L_10148d414:;
    uint64_t v10_d468 = (0xf6dcdf5f & ~ 0xa6d8db0f) ^ 0x2d650bd + 0x51e639b1 + 0xff437be7 - (0xf6dcdf5f & ~ 0xa6d8db0f) ^ 0x2d650bd + 0x51e639b1 & 0xff437be7;  /* 0x10148d468 */
    *(uint64_t *)(frame + 0x29c) = (v10_d468 != 0x1425dcf8 ? 1 : 0);  /* 0x10148d47c */
    if ((v10_d468 != 0x1425dcf8 ) goto L_10148d498;  /* 0x10148d494 */
    goto L_10148d4e8;  /* 0x10148d494 */
    uint64_t v20_d4d0 = ((v8_d228 & 0x987a9106) < 0x7daa5c02 ? 1 : 0) - (a1 + (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23);  /* 0x10148d4d0 */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x10148d4d4 */
    goto L_10148d538;  /* dispatch[1] */  /* 0x10148d4e4 */
    uint64_t v20_d520 = ((v8_d228 & 0x987a9106) < 0x7daa5c02 ? 1 : 0) - (a1 + (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23);  /* 0x10148d520 */
    *(uint64_t *)(frame + 0x28c) = 0x1;  /* 0x10148d524 */
    goto L_10148d538;  /* dispatch[1] */  /* 0x10148d534 */
    uint64_t v8_d53c = ((a1 + (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23) == ((v8_d228 & 0x987a9106) < 0x7daa5c02 ? 1 : 0) ? 1 : 0);  /* 0x10148d53c */
    *(uint64_t *)(frame + 0x27c) = v8_d53c;  /* 0x10148d540 */
    goto *(dispatch_101fd1348[v8_d53c]);  /* table 101fd1348, 26 entries; first: 0x10148d554, 0x10148d564, 0x10148da5c, 0x10148da64, 0x10148da5c, 0x10148dad8 ... */  /* 0x10148d550 */
    _memmove(0x38e38e38e38e38e, a1 + (*(uint64_t *)(a0 + 0x10)) & ~ x23 << 0x1 - (*(uint64_t *)(a0 + 0x10)) ^ x23 - x23, v20_d520);  /* 0x10148d560 */
    uint64_t v10_d5bc = (0x601c497e & ~ 0x64b86423 - 0x64c076db) + 0xbf64427 | 0x29b5660e | 0x4bfe92f4 & ~ (0x601c497e & ~ 0x64b86423 - 0x64c076db) + 0xbf64427 | 0x29b5660e ^ 0x4bfe92f4;  /* 0x10148d5bc */
    *(uint64_t *)(frame + 0x25c) = (v10_d5bc < 0xe567a6b2 ? 1 : 0);  /* 0x10148d5d0 */
    if ((v10_d5bc < 0xe567a6b2 ) goto L_10148da64;  /* 0x10148d5e0 */
    goto L_10148da5c;  /* 0x10148d5e0 */
    *(uint64_t *)(frame + 0x12c) = ((*(uint64_t *)(frame + 0x0)) == v20_d520 ? 1 : 0);  /* 0x10148d60c */
    if (((*(uint64_t *)(frame + 0x0)) == v20_d520 ) goto L_10148d7b0;  /* 0x10148d61c */
    goto L_10148d620;  /* 0x10148d61c */
    *(uint64_t *)(frame + 0x11c) = 0x0;  /* 0x10148d684 */
    goto L_10148d95c;  /* dispatch[0] */  /* 0x10148d694 */
    _memmove(x23, v20_d520, 0xc1a9d6f4);  /* 0x10148d6a4 */
    /* 0x10148d6d8: umull x8, w8, w9 */
    uint64_t v24_d6fc = ((0x0 | (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5) ^ 0x21d730e0 < 0x8f3eb012 ? 1 : 0);  /* 0x10148d6fc */
    _memmove(x23, v20_d520, 0xc1a9d6f4);  /* 0x10148d70c */
    *(uint64_t *)(frame + 0x20c) = v24_d6fc;  /* 0x10148d710 */
    goto *(dispatch_101fd1398[v24_d6fc]);  /* table 101fd1398, 16 entries; first: 0x10148d724, 0x10148d698, 0x10148d15c, 0x10148d278, 0x10148d1d0, 0x10148d1e8 ... */  /* 0x10148d720 */
    *(uint64_t *)(a0 + 0x8) = x23 + 0xc1a9d6f4;  /* 0x10148d728 */
    goto L_10148dad8;  /* 0x10148d72c */
L_10148d730:;
    *(uint64_t *)(a0 + 0x8) = x23 + (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5;  /* 0x10148d734 */
    /* 0x10148d758: umull x9, w9, w10 */
    uint64_t v10_d774 = (0x4eee463c / 0x9ec76b53) >> 0x1 >> 0x3e + 0xfa99d8ab & ~ (x23 + 0xc1a9d6f4) * (x23 + 0xc1a9d6f4) & ~ (0x4eee463c / 0x9ec76b53) >> 0x1 >> 0x3e + 0xfa99d8ab;  /* 0x10148d774 */
    uint64_t v9_d780 = (0x4eee463c / 0x9ec76b53) >> 0x1 >> 0x3e + 0xfa99d8ab | (x23 + 0xc1a9d6f4) madd (0x4eee463c / 0x9ec76b53) >> 0x1 >> 0x3e + 0xfa99d8ab & (x23 + 0xc1a9d6f4);  /* 0x10148d780 */
    *(uint64_t *)(a0 + 0x8) = x23 + (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5;  /* 0x10148d798 */
    *(uint64_t *)(frame + 0xdc) = (v9_d780 != 0x30e09139 ? 1 : 0);  /* 0x10148d79c */
    if ((v9_d780 != 0x30e09139 ) goto L_10148dad8;  /* 0x10148d7ac */
    goto L_10148d730;  /* 0x10148d7ac */
    uint64_t v9_d7f4 = (0xcb7207b / 0x9b75b34c) - 0xc46a2946 - 0x637e4088 + 0xc46a2946 + (0xf51ea52b | ~ (0xcb7207b / 0x9b75b34c) - 0xc46a2946 - 0x637e4088 + 0xc46a2946);  /* 0x10148d7f4 */
    *(uint64_t *)(frame + 0xec) = ((v9_d7f4 + 0x1) & ~ 0x960cde73 | ~ (v9_d7f4 + 0x1) | ~ 0x960cde73 > 0xdbe664ba ? 1 : 0);  /* 0x10148d824 */
    if (((v9_d7f4 + 0x1) & ~ 0x960cde73 | ~ (v9_d7f4 + 0x1) | ~ 0x960cde73 > 0xdbe664ba ) goto L_10148d738;  /* 0x10148d834 */
    goto L_10148d730;  /* 0x10148d834 */
    *(uint64_t *)(frame + 0x17c) = ((*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5 > v24_d6fc ? 1 : 0);  /* 0x10148d840 */
    uint64_t v9_d848 = dispatch_table_101fd13f8[((*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5 > v24_d6fc ? 1 : 0)];  /* 0x10148d848 */
    goto *(v9_d848);  /* unresolved indirect jump */  /* 0x10148d850 */
    *(uint64_t *)(frame + 0x14c) = 0x0;  /* 0x10148d8d0 */
    goto L_10148d9f0;  /* dispatch[0] */  /* 0x10148d8e4 */
    /* 0x10148d904: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x16c) = ((0x780e8eee / 0xdb18d2fe) >> 0x3f - 0xab99570e | ~ 0x9e3fc5c7 & 0x35a692cb < 0x63b734fd ? 1 : 0);  /* 0x10148d940 */
    uint64_t v8_d948 = dispatch_table_101fd1408[((0x780e8eee / 0xdb18d2fe) >> 0x3f - 0xab99570e | ~ 0x9e3fc5c7 & 0x35a692cb < 0x63b734fd ? 1 : 0)];  /* 0x10148d948 */
    goto *(v8_d948);  /* unresolved indirect jump */  /* 0x10148d950 */
    uint64_t t_d958 = sub_10148dc60(a0, v20_d520, 0xc1a9d6f4, a3, a4, a5);  /* 0x10148d958 */
    _memmove(x23, v20_d520, (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5);  /* 0x10148d968 */
    _memmove(x23, v20_d520, (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5);  /* 0x10148d9b8 */
    *(uint64_t *)(frame + 0x10c) = 0x0;  /* 0x10148d9bc */
    goto L_10148d7b0;  /* dispatch[0] */  /* 0x10148d9cc */
    uint64_t v9_d9dc = (0x38e38e38e78b4c20 > (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5 ? 0x38e38e38e78b4c20 : (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5);  /* 0x10148d9dc */
    uint64_t t_d9ec = sub_10148db58(a0, 0x0, (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5, a3, a4, a5);  /* 0x10148d9ec */
    /* 0x10148da0c: umull x8, w8, w9 */
    uint64_t v9_da30 = (0x38e38e38e78b4c20 > (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5 ? 0x38e38e38e78b4c20 : (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5);  /* 0x10148da30 */
    uint64_t t_da40 = sub_10148db58(a0, 0x0, (*(uint64_t *)(frame + 0x0)) + 0xc095700c6510e4e5 - v20_d520 - 0xc095700c6510e4e5, a3, a4, a5);  /* 0x10148da40 */
    *(uint64_t *)(frame + 0x13c) = 0x1;  /* 0x10148da48 */
    goto L_10148d5e4;  /* dispatch[1] */  /* 0x10148da58 */
    *(uint64_t *)(a0 + 0x8) = v20_d520 + 0x0;  /* 0x10148da60 */
    uint64_t v10_dab8 = ((dispatch_table_101fd1438[0x1] - 0x73021238) | v9_da30 madd (dispatch_table_101fd1438[0x1] - 0x73021238) & v9_da30 < 0xf3c71f33 ? 1 : 0);  /* 0x10148dab8 */
    *(uint64_t *)(a0 + 0x8) = v20_d520 + 0x0;  /* 0x10148dac0 */
    *(uint64_t *)(frame + 0x24c) = v10_dab8;  /* 0x10148dac4 */
    goto *(dispatch_101fd1368[v10_dab8]);  /* table 101fd1368, 22 entries; first: 0x10148da5c, 0x10148dad8, 0x10148d0d8, 0x10148d724, 0x10148d6a8, 0x10148d698 ... */  /* 0x10148dad4 */
L_10148dad8:;
    return t_da40;  /* 0x10148daf4 */
    /* 0x10148db2c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x4dc) = ((0x994bb730 / 0xac21ed42) + 0xb382e4cb | ~ v9_da30 >> 0x39 == 0x344f490d ? 1 : 0);  /* 0x10148db44 */
    if (((0x994bb730 / 0xac21ed42) + 0xb382e4cb | ~ v9_da30 >> 0x39 == 0x344f490d ) goto L_10148daf8;  /* 0x10148db54 */
    goto L_10148d838;  /* 0x10148db54 */
}

// ---- 0x10148db58..0x10148dc60 (66 insns) ----
uint64_t sub_10148db58(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xa0];
    uint64_t t_dbd4;
    uint64_t t_dc5c;
    uint64_t v8_dc4c;
L_10148db58:;
    *(uint64_t *)(frame + 0x34) = 0x101fd1498;  /* 0x10148db78 */
    *(uint64_t *)(frame + 0x30) = (a1 > 0x38e38e38e38e38e ? 1 : 0);  /* 0x10148db98 */
    *(uint64_t *)(frame + 0x24) = 0x101fd14a8;  /* 0x10148dba4 */
    *(uint64_t *)(frame + 0x14) = 0x101fd14b8;  /* 0x10148dbb0 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148dbbc */
    *(uint64_t *)(frame + 0x0) = 0x1884;  /* 0x10148dbc4 */
    if ((a1 > 0x38e38e38e38e38e ) goto L_10148dbf8;  /* 0x10148dbcc */
    goto L_10148dbd0;  /* 0x10148dbcc */
    uint64_t t_dbd4 = sub_10148e0c4(a0 + 0x10, a1, a2, a3, a4, a5);  /* 0x10148dbd4 */
    *(uint64_t *)(a0) = t_dbd4;  /* 0x10148dbd8 */
    *(uint64_t *)(a0 + 0x8) = t_dbd4;  /* 0x10148dbd8 */
    *(uint64_t *)(a0 + 0x10) = a1 madd 0x48;  /* 0x10148dbe4 */
    return t_dbd4;  /* 0x10148dbf4 */
    *(uint64_t *)(frame + 0x80) = ((0x9f7ef3bf & ~ 0x48d492fe) & 0xcaaa4204 ^ 0xa0fe9636 < 0x143d0bc0 ? 1 : 0);  /* 0x10148dc44 */
    uint64_t v8_dc4c = *(uint64_t *)((*(uint64_t *)(frame + 0x84)) + ((0x9f7ef3bf & ~ 0x48d492fe) & 0xcaaa4204 ^ 0xa0fe9636 < 0x143d0bc0 ? 1 : 0));  /* 0x10148dc4c */
    goto *(v8_dc4c);  /* unresolved indirect jump */  /* 0x10148dc54 */
    uint64_t t_dc5c = sub_10148dc60(a0, a1, a2, a3, a4, a5);  /* 0x10148dc5c */
}

// ---- 0x10148dc60..0x10148e0c4 (281 insns) ----
uint64_t sub_10148dc60(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t t_e0c0;
    uint64_t v14_df90;
    uint64_t v14_dfb8;
    uint64_t v15_dce0;
    uint64_t v9_e098;
L_10148dc60:;
    *(uint64_t *)(frame + 0xa4) = 0x101fd14c8;  /* 0x10148dc7c */
    /* 0x10148dcc4: eon w11, w11, w12 */
    *(uint64_t *)(frame + 0xa0) = ((0x2d2d776b2eb5920c | ~ 0x798c15eb) & ~ (0x2d2d776b2eb5920c | ~ 0x798c15eb) > 0x2d0eb9b0 ? 1 : 0);  /* 0x10148dcdc */
    uint64_t v15_dce0 = dispatch_table_101fd14c8[((0x2d2d776b2eb5920c | ~ 0x798c15eb) & ~ (0x2d2d776b2eb5920c | ~ 0x798c15eb) > 0x2d0eb9b0 ? 1 : 0)];  /* 0x10148dce0 */
    *(uint64_t *)(frame + 0x94) = 0x101fd14d8;  /* 0x10148dcec */
    *(uint64_t *)(frame + 0x84) = 0x101fd14e8;  /* 0x10148dcf8 */
    *(uint64_t *)(frame + 0x74) = 0x101fd14f8;  /* 0x10148dd04 */
    *(uint64_t *)(frame + 0x64) = 0x101fd1508;  /* 0x10148dd10 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10148dd1c */
    *(uint64_t *)(frame + 0x50) = 0x188d;  /* 0x10148dd24 */
    *(uint64_t *)(frame + 0x44) = 0x101fd1518;  /* 0x10148dd38 */
    *(uint64_t *)(frame + 0x34) = 0x101fd1528;  /* 0x10148dd3c */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10148dd48 */
    *(uint64_t *)(frame + 0x20) = 0x1888;  /* 0x10148dd50 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148dd74 */
    *(uint64_t *)(frame + 0x10) = 0x188b;  /* 0x10148dd7c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148dd80 */
    *(uint64_t *)(frame + 0x0) = 0x188e;  /* 0x10148dd88 */
    goto *(v15_dce0);  /* unresolved indirect jump */  /* 0x10148dd98 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x10148ddfc */
    goto L_10148dda0;  /* dispatch[0] */  /* 0x10148de0c */
    *(uint64_t *)(frame + 0x80) = ((*(uint32_t *)(0x1020f5264)) == 0x0 ? 1 : 0);  /* 0x10148de18 */
    if (((*(uint32_t *)(0x1020f5264)) == 0x0 ) goto L_10148de2c;  /* 0x10148de28 */
    goto L_10148e050;  /* 0x10148de28 */
    /* 0x10148de60: umull x12, w12, w13 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10148deac */
    goto L_10148df5c;  /* dispatch[1] */  /* 0x10148decc */
    *(uint8_t *)(0x101fb281b) = 0x76;  /* 0x10148dedc */
    *(uint8_t *)(0x101fb281b + 0x1) = 0x65;  /* 0x10148deec */
    *(uint8_t *)(0x101fb281b + 0x2) = 0x73;  /* 0x10148df00 */
    *(uint8_t *)(0x101fb281b + 0x3) = 0x76;  /* 0x10148df18 */
    *(uint8_t *)(0x101fb281b + 0x4) = (0x7e & ~ 0x11) | 0x1;  /* 0x10148df30 */
    *(uint8_t *)(0x101fb281b + 0x5) = 0x27;  /* 0x10148df48 */
    *(uint8_t *)(0x101fb281b + 0x6) = 0x0;  /* 0x10148df58 */
    uint64_t v14_df90 = (0x58cfb4a7 & ~ 0xbec00941) | (0xbec00941 & ~ 0x58cfb4a7) ^ (0x58cfb4a7 & ~ 0x3a79836b) | (0x3a79836b & ~ 0x58cfb4a7) * 0xf5f57272;  /* 0x10148df90 */
    uint64_t v14_dfb8 = (v14_df90 | 0x4843efbd) madd (v14_df90 & 0x4843efbd) & ~ 0x4bf3d219 << 0x1 - (v14_df90 | 0x4843efbd) madd (v14_df90 & 0x4843efbd) ^ 0x4bf3d219;  /* 0x10148dfb8 */
    *(uint8_t *)(0x101fb281b) = 0x76;  /* 0x10148dfd8 */
    *(uint8_t *)(0x101fb281b + 0x1) = (0x9e & ~ 0xfb) | 0x61;  /* 0x10148dff4 */
    *(uint8_t *)(0x101fb281b + 0x2) = 0x63;  /* 0x10148e000 */
    *(uint8_t *)(0x101fb281b + 0x3) = 0x74;  /* 0x10148e010 */
    *(uint8_t *)(0x101fb281b + 0x4) = 0x6f;  /* 0x10148e01c */
    *(uint8_t *)(0x101fb281b + 0x5) = 0x55555572;  /* 0x10148e028 */
    *(uint8_t *)(0x101fb281b + 0x6) = 0x0;  /* 0x10148e038 */
    *(uint64_t *)(frame + 0x60) = (v14_dfb8 == 0xedf52661 ? 1 : 0);  /* 0x10148e03c */
    if ((v14_dfb8 == 0xedf52661 ) goto L_10148df5c;  /* 0x10148e04c */
    goto L_10148e050;  /* 0x10148e04c */
    uint64_t v9_e098 = ((0xb8e4fc2e / 0xf31b369e) | 0x2005e24d & ~ (0xb8e4fc2e / 0xf31b369e) | 0x2005e24d ^ 0x8c506987 & 0x14c075a5 < 0xeebc5a79 ? 1 : 0);  /* 0x10148e098 */
    *(uint64_t *)(frame + 0x40) = v9_e098;  /* 0x10148e09c */
    switch (v9_e098) {  /* table 0x101fd1518 */  /* 0x10148e0ac */
        case 0: goto L_10148e0b0;
        case 1: goto L_10148e0b0;
    }
    *(uint64_t *)(0x1020f5264) = 0x1;  /* 0x10148e0b4 */
    uint64_t t_e0c0 = sub_100e73e30(0x101fb281b, a1, a2, a3, a4, a5);  /* 0x10148e0c0 */
}

// ---- 0x10148e0c4..0x10148e3e0 (199 insns) ----
uint64_t sub_10148e0c4(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xd0];
    uint64_t t_e3dc;
    uint64_t v10_e13c;
    uint64_t v8_e3d0;
L_10148e0c4:;
    *(uint64_t *)(frame + 0x94) = 0x101fd1538;  /* 0x10148e0ec */
    uint64_t v10_e13c = ((0xa00220da & ~ 0xf04f8874) * 0x187983a0 & ~ 0x41dcb37b | ~ (0xa00220da & ~ 0xf04f8874) * 0x187983a0 | ~ 0x41dcb37b < 0x6fafd5a9 ? 1 : 0);  /* 0x10148e13c */
    *(uint64_t *)(frame + 0x90) = v10_e13c;  /* 0x10148e14c */
    *(uint64_t *)(frame + 0x84) = 0x101fd1548;  /* 0x10148e150 */
    *(uint64_t *)(frame + 0x74) = 0x101fd1558;  /* 0x10148e164 */
    *(uint64_t *)(frame + 0x64) = 0x101fd1568;  /* 0x10148e168 */
    *(uint64_t *)(frame + 0x54) = 0x101fd1578;  /* 0x10148e17c */
    *(uint64_t *)(frame + 0x44) = 0x101fd1588;  /* 0x10148e180 */
    *(uint64_t *)(frame + 0x34) = 0x101fd1598;  /* 0x10148e194 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10148e198 */
    *(uint64_t *)(frame + 0x20) = 0x1893;  /* 0x10148e1a0 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148e1bc */
    *(uint64_t *)(frame + 0x10) = 0x1896;  /* 0x10148e1c4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148e1c8 */
    *(uint64_t *)(frame + 0x0) = 0x1899;  /* 0x10148e1d0 */
    goto *(dispatch_101fd1538[v10_e13c]);  /* table 101fd1538, 9 entries; first: 0x10148e1dc, 0x10148e1dc, 0x10148e1dc, 0x10148e234, 0x10148e250, 0x10148e374 ... */  /* 0x10148e1d8 */
    *(uint64_t *)(frame + 0x80) = ((0x75204ae5efa149b4 | ~ 0x61837fff) | 0xad98367b != 0xfc37fba8 ? 1 : 0);  /* 0x10148e220 */
    if (((0x75204ae5efa149b4 | ~ 0x61837fff) | 0xad98367b != 0xfc37fba8 ) goto L_10148e234;  /* 0x10148e230 */
    goto L_10148e1dc;  /* 0x10148e230 */
    *(uint64_t *)(frame + 0x70) = (a1 > 0x38e38e38e38e38e ? 1 : 0);  /* 0x10148e23c */
    if ((a1 > 0x38e38e38e38e38e ) goto L_10148e374;  /* 0x10148e24c */
    goto L_10148e250;  /* 0x10148e24c */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10148e2bc */
    goto L_10148e2fc;  /* dispatch[1] */  /* 0x10148e2cc */
    __Znwm((a1 | 0x48) madd (a1 & 0x48), a1, a2);  /* 0x10148e2f8 */
    __Znwm((a1 + a1) << 0x3, a1, a2);  /* 0x10148e344 */
    *(uint64_t *)(frame + 0x30) = ((0x26f351ef1 | ~ 0x251e79d0) & (0x251e79d0 | ~ 0x26f351ef1) < 0xd66c77fa ? 1 : 0);  /* 0x10148e348 */
    if (((0x26f351ef1 | ~ 0x251e79d0) & (0x251e79d0 | ~ 0x26f351ef1) < 0xd66c77fa ) goto L_10148e35c;  /* 0x10148e358 */
    goto L_10148e2fc;  /* 0x10148e358 */
    return 0;  /* 0x10148e370 */
    *(uint64_t *)(frame + 0x60) = ((0xc67ba78c & ~ 0x6184c5b8 - 0x16e7b09c0) | 0x6046239 + 0xbf0051c1 & 0x97127f3 > 0xe2d8e97d ? 1 : 0);  /* 0x10148e3c8 */
    uint64_t v8_e3d0 = dispatch_table_101fd1568[((0xc67ba78c & ~ 0x6184c5b8 - 0x16e7b09c0) | 0x6046239 + 0xbf0051c1 & 0x97127f3 > 0xe2d8e97d ? 1 : 0)];  /* 0x10148e3d0 */
    goto *(v8_e3d0);  /* unresolved indirect jump */  /* 0x10148e3d8 */
    uint64_t t_e3dc = sub_100e744c0(0, a1, a2, a3, a4, a5);  /* 0x10148e3dc */
}

// ---- 0x10148e3e0..0x10148e710 (204 insns) ----
uint64_t sub_10148e3e0(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t v13_e510;
L_10148e3e0:;
    *(uint64_t *)(frame + 0x94) = 0x101fd15a8;  /* 0x10148e404 */
    *(uint64_t *)(frame + 0x90) = (x9 == (*(uint64_t *)(a0 + 0x8)) ? 1 : 0);  /* 0x10148e418 */
    *(uint64_t *)(frame + 0x84) = 0x101fd15b8;  /* 0x10148e424 */
    *(uint64_t *)(frame + 0x74) = 0x101fd15c8;  /* 0x10148e430 */
    *(uint64_t *)(frame + 0x64) = 0x101fb7d20;  /* 0x10148e43c */
    *(uint64_t *)(frame + 0x60) = 0x18a1;  /* 0x10148e444 */
    *(uint64_t *)(frame + 0x54) = 0x101fd15d8;  /* 0x10148e450 */
    *(uint64_t *)(frame + 0x44) = 0x101fb7d20;  /* 0x10148e454 */
    *(uint64_t *)(frame + 0x40) = 0x18a3;  /* 0x10148e45c */
    *(uint64_t *)(frame + 0x34) = 0x101fd15e8;  /* 0x10148e468 */
    *(uint64_t *)(frame + 0x24) = 0x101fd15f8;  /* 0x10148e474 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148e478 */
    *(uint64_t *)(frame + 0x10) = 0x189f;  /* 0x10148e480 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148e484 */
    *(uint64_t *)(frame + 0x0) = 0x18a4;  /* 0x10148e48c */
    if ((x9 == (*(uint64_t *)(a0 + 0x8)) ) goto L_10148e548;  /* 0x10148e494 */
    goto L_10148e498;  /* 0x10148e494 */
    uint64_t v13_e510 = (0x18905801 | ~ 0x306a05) & ~ (0x306a05 & ~ 0x862fa33e) & ~ 0x676627ce + 0x75b64c96 - (0x75b64c96 & ~ (0x18905801 | ~ 0x306a05) & ~ (0x306a05 & ~ 0x862fa33e) & ~ 0x676627ce);  /* 0x10148e510 */
    *(uint64_t *)(frame + 0x80) = (v13_e510 != 0xc20ffaff ? 1 : 0);  /* 0x10148e524 */
    if ((v13_e510 != 0xc20ffaff ) goto L_10148e680;  /* 0x10148e544 */
    goto L_10148e650;  /* 0x10148e544 */
    *(uint64_t *)(frame + 0x50) = ((*(uint64_t *)(a0)) == 0x0 ? 1 : 0);  /* 0x10148e554 */
    if (((*(uint64_t *)(a0)) == 0x0 ) goto L_10148e574;  /* 0x10148e564 */
    goto L_10148e568;  /* 0x10148e564 */
    __ZdlPvm(*(uint64_t *)(a0), (*(uint64_t *)(a0 + 0x18)) - (*(uint64_t *)(a0)), a2);  /* 0x10148e570 */
    *(uint64_t *)(frame + 0x30) = 0x0;  /* 0x10148e5d8 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10148e628 */
    goto L_10148e63c;  /* dispatch[0] */  /* 0x10148e638 */
    return a0;  /* 0x10148e64c */
    *(uint64_t *)(a0 + 0x10) = (0xffffffff507a44f6 umulh 0xa095b59a) >> 0x6 msub 0x48 - 0xffffffff507a44f6 + 0x4dd921de - 0x48;  /* 0x10148e67c */
    /* 0x10148e69c: umull x13, w13, w14 */
    *(uint64_t *)(a0 + 0x10) = (0xffffffff507a44f6 umulh 0xa095b59a) >> 0x6 msub 0x48 - 0xffffffff507a44f6 + 0x4dd921de - 0x48;  /* 0x10148e6f8 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10148e6fc */
    goto L_10148e548;  /* dispatch[1] */  /* 0x10148e70c */
}

// ---- 0x10148e710..0x10148ea64 (213 insns) ----
uint64_t sub_10148e710(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t r_e804;
    uint64_t r_e8c4;
    uint64_t t_e814;
    uint64_t t_e824;
    uint64_t t_e82c;
    uint64_t t_e844;
    uint64_t t_e8d4;
    uint64_t t_e8e4;
    uint64_t t_e8ec;
    uint64_t t_e904;
    uint64_t v11_e9c4;
    uint64_t v11_ea28;
    uint64_t v8_e894;
L_10148e710:;
    *(uint64_t *)(frame + 0x24) = 0x101fd1608;  /* 0x10148e760 */
    /* 0x10148e7a8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = 0x0;  /* 0x10148e7c0 */
    *(uint64_t *)(frame + 0x14) = 0x101fd1618;  /* 0x10148e7d8 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148e7dc */
    *(uint64_t *)(frame + 0x0) = 0x18a8;  /* 0x10148e7e4 */
    goto L_10148e850;  /* dispatch[0] */  /* 0x10148e7f4 */
    id r_e804 = [[kif8h31uie class] bx8v4nq2tj:a2];  /* 0x10148e804 */
    uint64_t t_e814 = (uint64_t)_dispatch_time(*(uint32_t *)(a0 + 0x20), 0x3b9a0000, a2);  /* 0x10148e814 */
    uint64_t t_e824 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), a2);  /* 0x10148e824 */
    uint64_t t_e82c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e824);  /* 0x10148e82c */
    uint64_t t_e844 = (uint64_t)_dispatch_after(t_e814, t_e82c, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e844 */
    _objc_release(t_e82c);  /* 0x10148e84c */
    uint64_t v8_e894 = (0x6ebfa879 & ~ 0x301c2235) | (0x301c2235 & ~ 0x6ebfa879) ^ (0x6ebfa879 & ~ 0x6d099eee) | (0x6d099eee & ~ 0x6ebfa879) | ~ (0x301c2235 | ~ 0x6d099eee);  /* 0x10148e894 */
    /* 0x10148e8a0: umull x8, w8, w9 */
    id r_e8c4 = [[kif8h31uie class] bx8v4nq2tj:*(uint32_t *)(a0 + 0x20) + 0x101934000];  /* 0x10148e8c4 */
    uint64_t t_e8d4 = (uint64_t)_dispatch_time(*(uint32_t *)(a0 + 0x20), 0x3b9a0000, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e8d4 */
    uint64_t t_e8e4 = (uint64_t)_dispatch_get_global_queue(*(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20), *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e8e4 */
    uint64_t t_e8ec = (uint64_t)_objc_retainAutoreleasedReturnValue(t_e8e4);  /* 0x10148e8ec */
    uint64_t t_e904 = (uint64_t)_dispatch_after(t_e8d4, t_e8ec, *(uint32_t *)(a0 + 0x20) + 0x101934000);  /* 0x10148e904 */
    _objc_release(t_e8ec);  /* 0x10148e90c */
    *(uint64_t *)(frame + 0x10) = ((v8_e894 >> (*(uint32_t *)(a0 + 0x20))) == 0xf5c60000 ? 1 : 0);  /* 0x10148e910 */
    if (((v8_e894 >> (*(uint32_t *)(a0 + 0x20))) == 0xf5c60000 ) goto L_10148e7f8;  /* 0x10148e920 */
    goto L_10148e924;  /* 0x10148e920 */
    return 0;  /* 0x10148e940 */
    *(uint64_t *)(frame + 0x84) = *(uint32_t *)(a0 + 0x20) + 0x101fd1000;  /* 0x10148e960 */
    /* 0x10148e980: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x80) = ((0x53f30000 & ~ (0x670dd46f >> (*(uint32_t *)(a0 + 0x20)))) & 0xf3960000 - 0x610000 < 0x8d330000 ? 1 : 0);  /* 0x10148e9c0 */
    uint64_t v11_e9c4 = *(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101fd1000) + ((0x53f30000 & ~ (0x670dd46f >> (*(uint32_t *)(a0 + 0x20)))) & 0xf3960000 - 0x610000 < 0x8d330000 ? 1 : 0));  /* 0x10148e9c4 */
    *(uint64_t *)(frame + 0x74) = *(uint32_t *)(a0 + 0x20) + 0x101fd1000;  /* 0x10148e9d8 */
    *(uint64_t *)(frame + 0x64) = *(uint32_t *)(a0 + 0x20) + 0x101fb7000;  /* 0x10148e9dc */
    *(uint64_t *)(frame + 0x60) = *(uint32_t *)(a0 + 0x20);  /* 0x10148e9e4 */
    goto *(v11_e9c4);  /* unresolved indirect jump */  /* 0x10148e9f4 */
    /* 0x10148e9f8: stlrb wzr, [x10] */
    uint64_t v11_ea28 = (0xcfdd0fbc / 0xd377d32) & ~ 0x57230000 << (*(uint32_t *)(a0 + 0x20)) - (0xcfdd0fbc / 0xd377d32) ^ 0x57230000 * 0xb4ff0000;  /* 0x10148ea28 */
    /* 0x10148ea44: stlrb wzr, [x10] */
    *(uint64_t *)(frame + 0x70) = ((v11_ea28 | ~ 0xebcb0000) == 0xfe710000 ? 1 : 0);  /* 0x10148ea48 */
    goto *(*(uint64_t *)((*(uint32_t *)(a0 + 0x20) + 0x101fd1000) + ((v11_ea28 | ~ 0xebcb0000) == 0xfe710000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10148ea58 */
    return 0;  /* 0x10148ea60 */
}

// ---- 0x10148ea64..0x10148ed1c (174 insns) ----
uint64_t sub_10148ea64(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x110];
    uint64_t v11_ecf0;
    uint64_t v8_ecac;
L_10148ea64:;
    *(uint64_t *)(frame + 0x74) = 0x101fd1648;  /* 0x10148ea90 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10148eaf0 */
    *(uint64_t *)(frame + 0x64) = 0x101fd1658;  /* 0x10148eb00 */
    *(uint64_t *)(frame + 0x54) = 0x101fd1668;  /* 0x10148eb0c */
    *(uint64_t *)(frame + 0x44) = 0x101fd1678;  /* 0x10148eb18 */
    *(uint64_t *)(frame + 0x34) = 0x101fd1688;  /* 0x10148eb24 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10148eb30 */
    *(uint64_t *)(frame + 0x20) = 0x18b3;  /* 0x10148eb38 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148eb54 */
    *(uint64_t *)(frame + 0x10) = 0x18ae;  /* 0x10148eb5c */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148eb60 */
    *(uint64_t *)(frame + 0x0) = 0x18b1;  /* 0x10148eb68 */
    goto L_10148ecb8;  /* dispatch[1] */  /* 0x10148eb70 */
    *(uint64_t *)(frame + 0x50) = (x21 == 0x0 ? 1 : 0);  /* 0x10148eb7c */
    if ((x21 == 0x0 ) goto L_10148ebe8;  /* 0x10148eb8c */
    goto L_10148eb90;  /* 0x10148eb8c */
    *(uint64_t *)(frame + 0x40) = 0x0;  /* 0x10148ebd4 */
    goto L_10148ec34;  /* dispatch[0] */  /* 0x10148ebe4 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148ebec */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148ebf4 */
    *(uint64_t *)(a1) = 0;  /* 0x10148ebf8 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148ebf8 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148ebfc */
    return a0;  /* 0x10148ec14 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x10148ec28 */
    *(uint64_t *)(a0) = 0;  /* 0x10148ec2c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148ec2c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148ec30 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) & ~ x21 << (*(uint32_t *)(a1)) - (*(uint64_t *)(a0 + 0x10)) ^ x21, a2);  /* 0x10148ec98 */
    *(uint64_t *)(a0) = 0;  /* 0x10148ec9c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148ec9c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148eca0 */
    *(uint64_t *)(frame + 0xf0) = ((0x10cab8292 | ~ 0x3a180611) * 0x60580000 & 0x6ee50000 < 0x9f940000 ? 1 : 0);  /* 0x10148eca4 */
    uint64_t v8_ecac = *(uint64_t *)((*(uint64_t *)(frame + 0xf4)) + ((0x10cab8292 | ~ 0x3a180611) * 0x60580000 & 0x6ee50000 < 0x9f940000 ? 1 : 0));  /* 0x10148ecac */
    goto *(v8_ecac);  /* unresolved indirect jump */  /* 0x10148ecb4 */
    uint64_t v11_ecf0 = (0x6728cd76 & ~ 0x5228f795 - 0x6728cd76 + 0x43c87037) & 0x6d230000 - v8_ecac + (*(uint64_t *)(a0 + 0x10)) ^ x21 + v8_ecac;  /* 0x10148ecf0 */
    *(uint64_t *)(frame + 0x60) = (v11_ecf0 < 0x86b50000 ? 1 : 0);  /* 0x10148ed08 */
    if ((v11_ecf0 < 0x86b50000 ) goto L_10148ecb8;  /* 0x10148ed18 */
    goto L_10148eb74;  /* 0x10148ed18 */
}

// ---- 0x10148ed1c..0x10148f018 (191 insns) ----
uint64_t sub_10148ed1c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf0];
    uint64_t v10_efe8;
    uint64_t v11_ef3c;
    uint64_t v11_efd4;
    uint64_t v12_efd8;
    uint64_t v12_efe4;
L_10148ed1c:;
    *(uint64_t *)(frame + 0xa4) = 0x101fd1698;  /* 0x10148ed4c */
    *(uint64_t *)(frame + 0xa0) = 0;  /* 0x10148ed50 */
    *(uint64_t *)(frame + 0x94) = 0x101fd16a8;  /* 0x10148ed64 */
    *(uint64_t *)(frame + 0x84) = 0x101fd16b8;  /* 0x10148ed70 */
    *(uint64_t *)(frame + 0x74) = 0x101fd16c8;  /* 0x10148ed7c */
    *(uint64_t *)(frame + 0x64) = 0x101fd16d8;  /* 0x10148ed88 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10148ed94 */
    *(uint64_t *)(frame + 0x50) = 0x18bb;  /* 0x10148ed9c */
    *(uint64_t *)(frame + 0x44) = 0x101fd16e8;  /* 0x10148edb0 */
    *(uint64_t *)(frame + 0x34) = 0x101fd16f8;  /* 0x10148edb4 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10148edc0 */
    *(uint64_t *)(frame + 0x20) = 0x18b6;  /* 0x10148edc8 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148edcc */
    *(uint64_t *)(frame + 0x10) = 0x18b9;  /* 0x10148edd4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148edd8 */
    *(uint64_t *)(frame + 0x0) = 0x18bc;  /* 0x10148ede0 */
    goto *(0x800887cc0148ef9c);  /* unresolved indirect jump */  /* 0x10148ede8 */
    *(uint64_t *)(frame + 0x80) = (x21 == 0x0 ? 1 : 0);  /* 0x10148edf4 */
    if ((x21 == 0x0 ) goto L_10148eec8;  /* 0x10148ee04 */
    goto L_10148ee08;  /* 0x10148ee04 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10148ee1c */
    goto *(0x800887cc0148ee54);  /* unresolved indirect jump */  /* 0x10148ee2c */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + 0x10))), a2);  /* 0x10148ee48 */
    *(uint64_t *)(a0) = 0;  /* 0x10148ee4c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148ee4c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148ee50 */
    /* 0x10148ee80: umull x8, w8, w9 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x10148eea8 */
    *(uint64_t *)(a0) = 0;  /* 0x10148eeac */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148eeac */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148eeb0 */
    *(uint64_t *)(frame + 0x60) = ((0x199b7f580 & ~ 0x17a1ea03) - (0x17a1ea03 & ~ 0x199b7f580) >> 0x3c > 0xae87646b ? 1 : 0);  /* 0x10148eeb4 */
    if (((0x199b7f580 & ~ 0x17a1ea03) - (0x17a1ea03 & ~ 0x199b7f580) >> 0x3c > 0xae87646b ) goto L_10148ee54;  /* 0x10148eec4 */
    goto L_10148eec8;  /* 0x10148eec4 */
    *(uint64_t *)(frame + 0x40) = 0;  /* 0x10148eee0 */
    goto *(0x800887cc0148ef0c);  /* unresolved indirect jump */  /* 0x10148eef0 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148eef8 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148ef00 */
    *(uint64_t *)(a1) = 0;  /* 0x10148ef04 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148ef04 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148ef08 */
    uint64_t v11_ef3c = (0xa9f1ff0c & ~ 0x90404754) & ~ (0x90404754 & ~ 0xa9f1ff0c) & ~ 0xf525ee07 - (0xa9f1ff0c & ~ 0x90404754) & ~ (0x90404754 & ~ 0xa9f1ff0c) & 0xf525ee07;  /* 0x10148ef3c */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148ef5c */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148ef64 */
    *(uint64_t *)(a1) = 0;  /* 0x10148ef68 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148ef68 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148ef6c */
    *(uint64_t *)(frame + 0x30) = ((v11_ef3c & ~ 0x7789b438) > 0x79020000 ? 1 : 0);  /* 0x10148ef70 */
    if (((v11_ef3c & ~ 0x7789b438) > 0x79020000 ) goto L_10148ef84;  /* 0x10148ef80 */
    goto L_10148eef4;  /* 0x10148ef80 */
    return 0;  /* 0x10148ef98 */
    /* 0x10148efb8: umull x11, w10, w11 */
    uint64_t v11_efd4 = (0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000 & ~ 0xa9f1ff0c;  /* 0x10148efd4 */
    uint64_t v12_efd8 = (0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000 | ~ 0xa9f1ff0c;  /* 0x10148efd8 */
    uint64_t v12_efe4 = (0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000 & 0xa9f1ff0c;  /* 0x10148efe4 */
    uint64_t v10_efe8 = (0x6b720000 >> (*(uint32_t *)(a1))) + (0xfc800b5a / 0xcee064ed) - (0x6b720000 >> (*(uint32_t *)(a1))) + 0xb2250000 | 0xa9f1ff0c;  /* 0x10148efe8 */
    *(uint64_t *)(frame + 0x90) = ((v10_efe8 madd v12_efe4) > 0x22490000 ? 1 : 0);  /* 0x10148f004 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xf525ee07 + 0x10)) + ((v10_efe8 madd v12_efe4) > 0x22490000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10148f014 */
}

// ---- 0x10148f018..0x10148f408 (252 insns) ----
uint64_t sub_10148f018(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x170];
    uint64_t v10_f080;
    uint64_t v10_f3c8;
    uint64_t v10_f3fc;
    uint64_t v8_f31c;
    uint64_t v9_f1b0;
    uint64_t v9_f374;
L_10148f018:;
    *(uint64_t *)(frame + 0xa4) = 0x101fd1708;  /* 0x10148f048 */
    uint64_t v10_f080 = (0x12623a6d / 0xa8eb20d1) & ~ (0x12623a6d / 0xa8eb20d1) ^ 0x6dfeaa07 + 0x60575c84 - (0x12623a6d / 0xa8eb20d1) & ~ (0x12623a6d / 0xa8eb20d1) ^ 0x6dfeaa07 & 0x60575c84;  /* 0x10148f080 */
    /* 0x10148f08c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xa0) = ((v10_f080 >> 0x3d) != 0x4af6df03 ? 1 : 0);  /* 0x10148f0a4 */
    *(uint64_t *)(frame + 0x94) = 0x101fd1718;  /* 0x10148f0b4 */
    *(uint64_t *)(frame + 0x84) = 0x101fd1728;  /* 0x10148f0c0 */
    *(uint64_t *)(frame + 0x74) = 0x101fd1738;  /* 0x10148f0cc */
    *(uint64_t *)(frame + 0x64) = 0x101fd1748;  /* 0x10148f0d8 */
    *(uint64_t *)(frame + 0x54) = 0x101fb7d20;  /* 0x10148f0e4 */
    *(uint64_t *)(frame + 0x50) = 0x18c6;  /* 0x10148f0ec */
    *(uint64_t *)(frame + 0x44) = 0x101fd1758;  /* 0x10148f100 */
    *(uint64_t *)(frame + 0x34) = 0x101fd1768;  /* 0x10148f104 */
    *(uint64_t *)(frame + 0x24) = 0x101fb7d20;  /* 0x10148f108 */
    *(uint64_t *)(frame + 0x20) = 0x18c1;  /* 0x10148f110 */
    *(uint64_t *)(frame + 0x14) = 0x101fb7d20;  /* 0x10148f11c */
    *(uint64_t *)(frame + 0x10) = 0x18c4;  /* 0x10148f124 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148f128 */
    *(uint64_t *)(frame + 0x0) = 0x18c7;  /* 0x10148f130 */
    if (((v10_f080 >> 0x3d) != 0x4af6df03 ) goto L_10148f39c;  /* 0x10148f138 */
    goto L_10148f39c;  /* 0x10148f138 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148f140 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148f148 */
    *(uint64_t *)(a1) = 0;  /* 0x10148f14c */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148f14c */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148f150 */
    *(uint64_t *)(a0) = *(uint32_t *)(a1);  /* 0x10148f194 */
    *(uint64_t *)(a0 + 0x10) = *(uint64_t *)(a1 + 0x10);  /* 0x10148f19c */
    *(uint64_t *)(a1) = 0;  /* 0x10148f1a0 */
    *(uint64_t *)(a1 + 0x8) = 0;  /* 0x10148f1a0 */
    *(uint64_t *)(a1 + 0x10) = 0;  /* 0x10148f1a4 */
    *(uint64_t *)(frame + 0x30) = ((frame + 0x84 + 0x6768493d) - (0x6768493d & (frame + 0x84)) * 0x563a0000 != 0xe8c0000 ? 1 : 0);  /* 0x10148f1a8 */
    uint64_t v9_f1b0 = dispatch_table_101fd1768[((frame + 0x84 + 0x6768493d) - (0x6768493d & (frame + 0x84)) * 0x563a0000 != 0xe8c0000 ? 1 : 0)];  /* 0x10148f1b0 */
    goto *(v9_f1b0);  /* unresolved indirect jump */  /* 0x10148f1b8 */
    return a0;  /* 0x10148f1d0 */
    *(uint64_t *)(frame + 0x80) = (x21 == (*(uint32_t *)(a1)) ? 1 : 0);  /* 0x10148f1dc */
    if ((x21 == (*(uint32_t *)(a1)) ) goto L_10148f328;  /* 0x10148f1ec */
    goto L_10148f1f0;  /* 0x10148f1ec */
    /* 0x10148f25c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x70) = ((0x11d878824929b000 >> (*(uint32_t *)(a1))) > 0x518b0000 ? 1 : 0);  /* 0x10148f274 */
    if (((0x11d878824929b000 >> (*(uint32_t *)(a1))) > 0x518b0000 ) goto L_10148f288;  /* 0x10148f284 */
    goto L_10148f2ac;  /* 0x10148f284 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) & ~ x21 - (x21 & ~ (*(uint64_t *)(a0 + 0x10))), a2);  /* 0x10148f2a0 */
    *(uint64_t *)(a0) = 0;  /* 0x10148f2a4 */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148f2a4 */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148f2a8 */
    /* 0x10148f2d4: umull x8, w8, w9 */
    __ZdlPvm(x21, (*(uint64_t *)(a0 + 0x10)) - x21, a2);  /* 0x10148f308 */
    *(uint64_t *)(a0) = 0;  /* 0x10148f30c */
    *(uint64_t *)(a0 + 0x8) = 0;  /* 0x10148f30c */
    *(uint64_t *)(a0 + 0x10) = 0;  /* 0x10148f310 */
    *(uint64_t *)(frame + 0x150) = ((0xffffffff912ca008 >> (*(uint32_t *)(a1))) | 0xe5a30000 < 0xf3750000 ? 1 : 0);  /* 0x10148f314 */
    uint64_t v8_f31c = *(uint64_t *)((*(uint64_t *)(frame + 0x154)) + ((0xffffffff912ca008 >> (*(uint32_t *)(a1))) | 0xe5a30000 < 0xf3750000 ? 1 : 0));  /* 0x10148f31c */
    goto *(v8_f31c);  /* unresolved indirect jump */  /* 0x10148f324 */
    uint64_t v9_f374 = (0x23f769c | ~ 0x2bf7e096) * 0x43620000 | 0xaa210000 + 0xad480000 - (0x23f769c | ~ 0x2bf7e096) * 0x43620000 | 0xaa210000 & 0xad480000;  /* 0x10148f374 */
    *(uint64_t *)(frame + 0x130) = (v9_f374 == 0xf0a50000 ? 1 : 0);  /* 0x10148f388 */
    goto *(*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (v9_f374 == 0xf0a50000 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10148f398 */
    /* 0x10148f3c0: umull x10, w10, w11 */
    uint64_t v10_f3c8 = (0xdff9fff7 & ~ 0x9f89f8f5) >> (*(uint32_t *)(a1)) - (*(uint64_t *)((*(uint64_t *)(frame + 0x134)) + (v9_f374 == 0xf0a50000 ? 1 : 0)));  /* 0x10148f3c8 */
    /* 0x10148f3d8: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x90) = ((v10_f3c8 >> (*(uint32_t *)(a1))) >> (*(uint32_t *)(a1)) != 0xc7860000 ? 1 : 0);  /* 0x10148f3f4 */
    uint64_t v10_f3fc = *(uint64_t *)((*(uint64_t *)(0x62bd0000 + 0x10)) + ((v10_f3c8 >> (*(uint32_t *)(a1))) >> (*(uint32_t *)(a1)) != 0xc7860000 ? 1 : 0));  /* 0x10148f3fc */
    goto *(v10_f3fc);  /* unresolved indirect jump */  /* 0x10148f404 */
}

// ---- 0x10148f408..0x10148f700 (190 insns) ----
uint64_t sub_10148f408(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x90];
    uint64_t t_f4d4;
    uint64_t t_f50c;
    uint64_t t_f520;
    uint64_t t_f558;
    uint64_t t_f56c;
    uint64_t t_f5a0;
    uint64_t t_f5f4;
    uint64_t t_f62c;
    uint64_t t_f640;
    uint64_t t_f678;
    uint64_t t_f68c;
    uint64_t t_f6c0;
    uint64_t v8_f6d4;
L_10148f408:;
    *(uint64_t *)(frame + 0x24) = 0x101fd1778;  /* 0x10148f444 */
    /* 0x10148f458: eon w9, w9, w10 */
    /* 0x10148f47c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x20) = ((0xeb6578c2 | ~ 0x4c5ee23d) ^ 0xa880130d >> 0x3d > 0xd6000185 ? 1 : 0);  /* 0x10148f494 */
    *(uint64_t *)(frame + 0x14) = 0x101fd1788;  /* 0x10148f4a4 */
    *(uint64_t *)(frame + 0x4) = 0x101fb7d20;  /* 0x10148f4b0 */
    *(uint64_t *)(frame + 0x0) = 0x18cc;  /* 0x10148f4b8 */
    if (((0xeb6578c2 | ~ 0x4c5ee23d) ^ 0xa880130d >> 0x3d > 0xd6000185 ) goto L_10148f4d4;  /* 0x10148f4d0 */
    goto L_10148f5ac;  /* 0x10148f4d0 */
    uint64_t t_f4d4 = (uint64_t)_objc_autoreleasePoolPush(a0, a1, a2);  /* 0x10148f4d4 */
    *(uint64_t *)(0x1020f50c8) = *(uint32_t *)(0x101930000);  /* 0x10148f4e0 */
    uint64_t t_f50c = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f50c */
    uint64_t t_f520 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f520 */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f534 */
    uint64_t t_f558 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f558 */
    uint64_t t_f56c = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f56c */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f580 */
    uint64_t t_f5a0 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f5a0 */
    _objc_autoreleasePoolPop(t_f4d4, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f5a8 */
    uint64_t t_f5f4 = (uint64_t)_objc_autoreleasePoolPush(0, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f5f4 */
    *(uint64_t *)(0x1020f50c8) = *(uint32_t *)(0x101930000);  /* 0x10148f600 */
    uint64_t t_f62c = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f62c */
    uint64_t t_f640 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f640 */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f654 */
    uint64_t t_f678 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f678 */
    uint64_t t_f68c = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f68c */
    ___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101428000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f6a0 */
    uint64_t t_f6c0 = (uint64_t)___cxa_atexit(*(uint32_t *)(0x101930000) + 0x101429000, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f6c0 */
    _objc_autoreleasePoolPop(t_f5f4, *(uint32_t *)(0x101930000) + 0x1020f5000, *(uint32_t *)(0x101930000) + 0x100000000);  /* 0x10148f6c8 */
    *(uint64_t *)(frame + 0x10) = ((0x9d64ec85 / 0xbe95b7cb) ^ 0x8840000 & 0x3e8c0000 - 0x2ba3cadc + 0x4270ca8f > 0xb3d30000 ? 1 : 0);  /* 0x10148f6cc */
    uint64_t v8_f6d4 = dispatch_table_101fd1788[((0x9d64ec85 / 0xbe95b7cb) ^ 0x8840000 & 0x3e8c0000 - 0x2ba3cadc + 0x4270ca8f > 0xb3d30000 ? 1 : 0)];  /* 0x10148f6d4 */
    goto *(v8_f6d4);  /* unresolved indirect jump */  /* 0x10148f6dc */
    return 0;  /* 0x10148f6fc */
}

// ---- 0x10148fca8..0x10149007c (245 insns) ----
uint64_t sub_10148fca8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xc0];
    uint64_t v23_ff0c;
    uint64_t v9_fdd4;
L_10148fca8:;
    *(uint64_t *)(frame + 0x74) = 0x101ff6290;  /* 0x10148fcd0 */
    /* 0x10148fd00: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x70) = 0x1;  /* 0x10148fd34 */
    *(uint64_t *)(frame + 0x64) = 0x101ff62a0;  /* 0x10148fd40 */
    *(uint64_t *)(frame + 0x54) = 0x101ff62b0;  /* 0x10148fd4c */
    *(uint64_t *)(frame + 0x44) = 0x101ff62c0;  /* 0x10148fd58 */
    *(uint64_t *)(frame + 0x34) = 0x101ff62d0;  /* 0x10148fd64 */
    *(uint64_t *)(frame + 0x24) = 0x101fdd770;  /* 0x10148fd70 */
    *(uint64_t *)(frame + 0x20) = 0x5;  /* 0x10148fd78 */
    *(uint64_t *)(frame + 0x14) = 0x101fdd770;  /* 0x10148fd84 */
    *(uint64_t *)(frame + 0x10) = 0;  /* 0x10148fd88 */
    *(uint64_t *)(frame + 0x4) = 0x101fdd770;  /* 0x10148fd8c */
    *(uint64_t *)(frame + 0x0) = 0x3;  /* 0x10148fd94 */
    goto L_10148fda0;  /* dispatch[1] */  /* 0x10148fd9c */
    uint64_t v9_fdd4 = (0xa34d4b4c / 0xbb3e5353) + 0xe8035d3e & ~ 0x4fe53347 - (0x4fe53347 & ~ (0xa34d4b4c / 0xbb3e5353) + 0xe8035d3e) | 0x784c3dc2;  /* 0x10148fdd4 */
    *(uint64_t *)(frame + 0x60) = (v9_fdd4 < 0xfbd2f8a9 ? 1 : 0);  /* 0x10148fdec */
    if ((v9_fdd4 < 0xfbd2f8a9 ) goto L_10148fe00;  /* 0x10148fdfc */
    goto L_10148fda0;  /* 0x10148fdfc */
    *(uint64_t *)(frame + 0x50) = (x20 == 0x0 ? 1 : 0);  /* 0x10148fe08 */
    if ((x20 == 0x0 ) goto L_10148ff44;  /* 0x10148fe18 */
    goto L_10148fe1c;  /* 0x10148fe18 */
    /* 0x10148fe68: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x40) = 0x1;  /* 0x10148fe98 */
    goto L_10148feac;  /* dispatch[1] */  /* 0x10148fea8 */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x190)) - x20, a2);  /* 0x10148febc */
    /* 0x10148fedc: umull x8, w8, w9 */
    uint64_t v23_ff0c = ((0x7 & ~ 0x3f500f8f) << 0x1 - 0x3f500f88 | 0x75d6e764 & ~ (0x7 & ~ 0x3f500f8f) << 0x1 - 0x3f500f88 ^ 0x75d6e764 == 0x9d6e4ae ? 1 : 0);  /* 0x10148ff0c */
    __ZdlPvm(x20, (*(uint64_t *)(a0 + 0x190)) & ~ x20 << 0x1 - (*(uint64_t *)(a0 + 0x190)) ^ x20, a2);  /* 0x10148ff2c */
    *(uint64_t *)(frame + 0x30) = v23_ff0c;  /* 0x10148ff30 */
    goto *(dispatch_101ff62d0[v23_ff0c]);  /* table 101ff62d0, 64 entries; first: 0x10148ff44, 0x10148fec0, 0x101490018, 0x101490018, 0x101490018, 0x101490074 ... */  /* 0x10148ff40 */
    return a0;  /* 0x10148ff5c */
    *(uint64_t *)(frame + 0xb4) = 0x101ff62e0;  /* 0x10148ff84 */
    *(uint64_t *)(frame + 0xb0) = 0x0;  /* 0x10148ffe8 */
    *(uint64_t *)(frame + 0xa4) = 0x101ff62f0;  /* 0x10148fff8 */
    *(uint64_t *)(frame + 0x94) = 0x101fdd770;  /* 0x101490004 */
    *(uint64_t *)(frame + 0x90) = 0x8;  /* 0x10149000c */
    goto L_101490018;  /* dispatch[0] */  /* 0x101490014 */
    *(uint64_t *)(frame + 0xa0) = ((0x6e3e9afa9f62aa8 & ~ 0x6e3e9af7596c6f2) - 0xbe310494 + 0x1acf26076 < 0xd3294861 ? 1 : 0);  /* 0x101490060 */
    if (((0x6e3e9afa9f62aa8 & ~ 0x6e3e9af7596c6f2) - 0xbe310494 + 0x1acf26076 < 0xd3294861 ) goto L_101490074;  /* 0x101490070 */
    goto L_101490018;  /* 0x101490070 */
    return 0x1;  /* 0x101490078 */
}
