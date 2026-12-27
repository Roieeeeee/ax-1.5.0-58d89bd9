// C / non-method helpers around 0x100800000 (3 functions)
// Every function is lifted from the Mach-O; addresses are original.
#include "AXProRuntime.h"

// ---- 0x100808d98..0x100809cc8 (972 insns) ----
uint64_t sub_100808d98(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x7b0];
    uint64_t r_93e0;
    uint64_t r_94b8;
    uint64_t t_90d4;
    uint64_t t_9134;
    uint64_t t_9790;
    uint64_t t_9a3c;
    uint64_t t_9a4c;
    uint64_t t_9af4;
    uint64_t t_9b04;
    uint64_t t_9b2c;
    uint64_t v10_9444;
    uint64_t v10_9854;
    uint64_t v10_985c;
    uint64_t v10_98c4;
    uint64_t v10_98d0;
    uint64_t v10_9a88;
    uint64_t v11_98b8;
    uint64_t v11_98cc;
    uint64_t v12_98b4;
    uint64_t v12_98c0;
    uint64_t v14_955c;
    uint64_t v8_90a8;
    uint64_t v8_95d0;
    uint64_t v8_9678;
    uint64_t v8_9754;
    uint64_t v8_9974;
    uint64_t v8_99c8;
    uint64_t v8_9a98;
    uint64_t v8_9c84;
    uint64_t v9_9268;
    uint64_t v9_9a84;
    uint64_t v9_9b98;
L_100808d98:;
    *(uint64_t *)(frame + 0xc1ffff9c) = 0x1d853;  /* 0x100808dc8 */
    *(uint64_t *)(frame + 0xc1ffffa0) = 0x101a2a2e0;  /* 0x100808de0 */
    *(uint64_t *)(frame + 0xc1ffff58) = 0x101c21068;  /* 0x100808de4 */
    *(uint64_t *)(frame + 0xc1ffff48) = 0x101c21078;  /* 0x100808df0 */
    *(uint64_t *)(frame + 0xc1ffff34) = 0x1d856;  /* 0x100808df8 */
    *(uint64_t *)(frame + 0xc1ffff28) = 0x101c21088;  /* 0x100808e04 */
    *(uint64_t *)(frame + 0xc1ffff18) = 0x101c21098;  /* 0x100808e10 */
    *(uint64_t *)(frame + 0xc1ffff08) = 0x101c210a8;  /* 0x100808e1c */
    *(uint64_t *)(frame + 0xc1ffff38) = 0x101a2a2e0;  /* 0x100808e28 */
    *(uint64_t *)(frame + 0xc1fffef8) = 0x101c210b8;  /* 0x100808e2c */
    *(uint64_t *)(frame + 0xc1fffee8) = 0x101c210c8;  /* 0x100808e38 */
    *(uint64_t *)(frame + 0xc1fffed4) = 0x1d85c;  /* 0x100808e40 */
    *(uint64_t *)(frame + 0xc1fffec8) = 0x101c210d8;  /* 0x100808e4c */
    *(uint64_t *)(frame + 0xc1fffed8) = 0x101a2a2e0;  /* 0x100808e58 */
    *(uint64_t *)(frame + 0xc1fffeb8) = 0x101c210e8;  /* 0x100808e5c */
    *(uint64_t *)(frame + 0xc1fffea4) = 0x1d85f;  /* 0x100808e64 */
    *(uint64_t *)(frame + 0xc1fffea8) = 0x101a2a2e0;  /* 0x100808e70 */
    *(uint64_t *)(frame + 0xc1fffe98) = 0x101c210f8;  /* 0x100808e74 */
    *(uint64_t *)(frame + 0xc1fffe88) = 0x101c21108;  /* 0x100808e80 */
    *(uint64_t *)(frame + 0xc1fffe74) = 0x1d863;  /* 0x100808e88 */
    *(uint64_t *)(frame + 0xc1fffe68) = 0x101c21118;  /* 0x100808e94 */
    *(uint64_t *)(frame + 0xc1fffe78) = 0x101a2a2e0;  /* 0x100808ea0 */
    *(uint64_t *)(frame + 0xc1fffe58) = 0x101c21128;  /* 0x100808ea4 */
    *(uint64_t *)(frame + 0xc1fffe44) = 0x1d867;  /* 0x100808eac */
    *(uint64_t *)(frame + 0xc1fffe48) = 0x101a2a2e0;  /* 0x100808eb8 */
    *(uint64_t *)(frame + 0xc1fffe38) = 0x101c21138;  /* 0x100808ebc */
    *(uint64_t *)(frame + 0xc1fffe28) = 0x101c21148;  /* 0x100808ec8 */
    *(uint64_t *)(frame + 0xc1fffe14) = 0x1d86a;  /* 0x100808ed0 */
    *(uint64_t *)(frame + 0xc1fffe08) = 0x101c21158;  /* 0x100808edc */
    *(uint64_t *)(frame + 0xc1fffdf8) = 0x101c21168;  /* 0x100808ee8 */
    *(uint64_t *)(frame + 0xc1fffde8) = 0x101c21178;  /* 0x100808ef4 */
    *(uint64_t *)(frame + 0xc1fffe18) = 0x101a2a2e0;  /* 0x100808f00 */
    *(uint64_t *)(frame + 0xc1fffdd8) = 0x101c21188;  /* 0x100808f04 */
    *(uint64_t *)(frame + 0xc1fffdc4) = 0x1d870;  /* 0x100808f0c */
    *(uint64_t *)(frame + 0xc1fffdc8) = 0x101a2a2e0;  /* 0x100808f18 */
    *(uint64_t *)(frame + 0xc1fffdb8) = 0x101c21198;  /* 0x100808f1c */
    *(uint64_t *)(frame + 0xc1fffda8) = 0x101c211a8;  /* 0x100808f28 */
    *(uint64_t *)(frame + 0xc1fffd94) = 0x1d873;  /* 0x100808f30 */
    *(uint64_t *)(frame + 0xc1fffd88) = 0x101c211b8;  /* 0x100808f3c */
    *(uint64_t *)(frame + 0xc1fffd98) = 0x101a2a2e0;  /* 0x100808f48 */
    *(uint64_t *)(frame + 0xc1fffd78) = 0x101c211c8;  /* 0x100808f4c */
    *(uint64_t *)(frame + 0xc1fffd68) = 0x101a2a2e0;  /* 0x100808f50 */
    *(uint64_t *)(frame + 0xc1fffd64) = 0x1d877;  /* 0x100808f58 */
    *(uint64_t *)(frame + 0xc1fffd58) = 0x101a2a2e0;  /* 0x100808f5c */
    *(uint64_t *)(frame + 0xc1fffd54) = 0x1d87d;  /* 0x100808f60 */
    *(uint64_t *)(frame + 0xc1fffd48) = 0x101a2a2e0;  /* 0x100808f64 */
    *(uint64_t *)(frame + 0xc1fffd44) = 0x1d879;  /* 0x100808f6c */
    *(uint64_t *)(frame + 0xc1fffd38) = 0x101c211d8;  /* 0x100808f78 */
    *(uint64_t *)(frame + 0xc1fffd28) = 0x101c211e8;  /* 0x100808f84 */
    *(uint64_t *)(frame + 0xc1fffd18) = 0x101a2a2e0;  /* 0x100808f88 */
    *(uint64_t *)(frame + 0xc1fffd14) = 0x1d87c;  /* 0x100808f90 */
    *(uint64_t *)(frame + 0xc1fffd08) = 0x101a2a2e0;  /* 0x100808f94 */
    *(uint64_t *)(frame + 0xc1fffd04) = 0x1d87d;  /* 0x100808f98 */
    *(uint64_t *)(frame + 0xc1fffcf8) = 0x101c211f8;  /* 0x100808fa4 */
    *(uint64_t *)(frame + 0xc1fffce8) = 0x101c21208;  /* 0x100808fb0 */
    *(uint64_t *)(frame + 0xc1fffcd8) = 0x101a2a2e0;  /* 0x100808fb4 */
    *(uint64_t *)(frame + 0xc1fffcd4) = 0x1d854;  /* 0x100808fbc */
    *(uint64_t *)(frame + 0xc1fffcc8) = 0x101a2a2e0;  /* 0x100808fc0 */
    *(uint64_t *)(frame + 0xc1fffcc4) = 0x1d857;  /* 0x100808fc8 */
    *(uint64_t *)(frame + 0xc1fffcb8) = 0x101a2a2e0;  /* 0x100808fcc */
    *(uint64_t *)(frame + 0xc1fffcb4) = 0x1d85a;  /* 0x100808fd4 */
    *(uint64_t *)(frame + 0xc1fffca8) = 0x101a2a2e0;  /* 0x100808fd8 */
    *(uint64_t *)(frame + 0xc1fffca4) = 0x1d85d;  /* 0x100808fe0 */
    *(uint64_t *)(frame + 0xc1fffc98) = 0x101a2a2e0;  /* 0x100808fe4 */
    *(uint64_t *)(frame + 0xc1fffc94) = 0x1d860;  /* 0x100808fec */
    *(uint64_t *)(frame + 0xc1fffc88) = 0x101a2a2e0;  /* 0x100808ff0 */
    *(uint64_t *)(frame + 0xc1fffc84) = 0x1d864;  /* 0x100808ff8 */
    *(uint64_t *)(frame + 0xc1fffc78) = 0x101a2a2e0;  /* 0x100808ffc */
    *(uint64_t *)(frame + 0xc1fffc74) = 0x1d868;  /* 0x100809004 */
    *(uint64_t *)(frame + 0xc1fffc68) = 0x101a2a2e0;  /* 0x100809008 */
    *(uint64_t *)(frame + 0xc1fffc64) = 0x1d86b;  /* 0x100809010 */
    *(uint64_t *)(frame + 0xc1fffc58) = 0x101a2a2e0;  /* 0x100809014 */
    *(uint64_t *)(frame + 0xc1fffc54) = 0x1d86e;  /* 0x10080901c */
    *(uint64_t *)(frame + 0xc1fffc48) = 0x101a2a2e0;  /* 0x100809020 */
    *(uint64_t *)(frame + 0xc1fffc44) = 0x1d871;  /* 0x100809028 */
    *(uint64_t *)(frame + 0xc1fffc38) = 0x101a2a2e0;  /* 0x10080902c */
    *(uint64_t *)(frame + 0xc1fffc34) = 0x1d874;  /* 0x100809034 */
    *(uint64_t *)(frame + 0xc1fffc28) = 0x101a2a2e0;  /* 0x100809038 */
    *(uint64_t *)(frame + 0xc1fffc24) = 0x1d87a;  /* 0x100809040 */
    *(uint64_t *)(frame + 0xc1fffc18) = 0x101a2a2e0;  /* 0x100809044 */
    *(uint64_t *)(frame + 0xc1fffc14) = 0x1d87e;  /* 0x10080904c */
    uint64_t v8_90a8 = (0xdc719b11 | ~ (0xaf8e0106740060ec | ~ 0x33dcc23b)) + (0xdc719b11 | ~ (0xaf8e0106740060ec | ~ 0x33dcc23b)) & 0x4f41f1ab - 0x4f41f1ab;  /* 0x1008090a8 */
    *(uint64_t *)(frame + 0xc1ffff54) = (v8_90a8 < 0x386bf6cf ? 1 : 0);  /* 0x1008090bc */
    if ((v8_90a8 < 0x386bf6cf ) goto L_1008090d0;  /* 0x1008090cc */
    goto L_1008090e0;  /* 0x1008090cc */
    uint64_t t_90d4 = (uint64_t)_objc_retain(a2);  /* 0x1008090d4 */
    _objc_retain(a3);  /* 0x1008090dc */
    /* 0x100809108: umull x8, w8, w9 */
    uint64_t t_9134 = (uint64_t)_objc_retain(a2);  /* 0x100809134 */
    _objc_retain(a3);  /* 0x10080913c */
    *(uint64_t *)(frame + 0xc1ffff44) = ((0x6ae1ba00 & ~ 0x6ae1ba00 - 0x6ae1ba00 + 0x0) < 0x292ff076 ? 1 : 0);  /* 0x100809140 */
    if (((0x6ae1ba00 & ~ 0x6ae1ba00 - 0x6ae1ba00 + 0x0) < 0x292ff076 ) goto L_1008090e0;  /* 0x100809150 */
    goto L_100809154;  /* 0x100809150 */
    /* 0x10080918c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0xc1ffff24) = 0x1;  /* 0x1008091b0 */
    goto L_100809898;  /* dispatch[1] */  /* 0x1008091c0 */
    return 0;  /* 0x1008091e0 */
    *(uint64_t *)(frame + 0xc1ffff04) = (a1 == 0x0 ? 1 : 0);  /* 0x1008091f0 */
    if ((a1 == 0x0 ) goto L_100809208;  /* 0x100809204 */
    goto L_100809580;  /* 0x100809204 */
    *(uint64_t *)(frame + 0xc20002a4) = 0x1;  /* 0x100809214 */
    goto *(0x80084e9e00809228);  /* unresolved indirect jump */  /* 0x100809224 */
    /* 0x100809258: umull x9, w9, w10 */
    uint64_t v9_9268 = (0xf54fdb4f & ~ 0xc1404945) | 0xcd98143d >> 0x3e + 0x45b3feaa - (0xf54fdb4f & ~ 0xc1404945) | 0xcd98143d >> 0x3e & 0x45b3feaa;  /* 0x100809268 */
    *(uint64_t *)(frame + 0xc2000294) = (v9_9268 > 0x510ecb60 ? 1 : 0);  /* 0x100809284 */
    if ((v9_9268 > 0x510ecb60 ) goto L_100809228;  /* 0x100809294 */
    goto L_100809298;  /* 0x100809294 */
    *(uint64_t *)(frame + 0xc2000274) = 0x0;  /* 0x1008092e4 */
    goto L_1008092f8;  /* dispatch[0] */  /* 0x1008092f4 */
    *(uint64_t *)(frame + 0xc2000264) = 0x0;  /* 0x100809358 */
    goto L_1008092f8;  /* dispatch[0] */  /* 0x100809368 */
    *(uint64_t *)(frame + 0xc2000244) = ((0xa9a1bc75 / 0x3a0094ed) - 0xaae985e2 & ~ 0x40c74a0c * 0xe59a0e57 < 0x339bfc2d ? 1 : 0);  /* 0x1008093c4 */
    *(uint64_t *)(frame + 0xc2000234) = 0x1;  /* 0x1008093cc */
    goto *(0x80084e9e008093e0);  /* unresolved indirect jump */  /* 0x1008093dc */
    id r_93e0 = [0x4008000000000212 class:a2];  /* 0x1008093e0 */
    uint64_t v10_9444 = (0x76986eca | ~ 0xe5f535c1 + 0xe5f535c1) + 0x1 ^ 0x41800020 | ~ 0x43a02138 & ~ (0x76986eca | ~ 0xe5f535c1 + 0xe5f535c1) + 0x1 ^ 0x980b1040 & ~ 0x43a02138;  /* 0x100809444 */
    *(uint64_t *)(frame + 0xc2000214) = (v10_9444 != 0xeb85de5b ? 1 : 0);  /* 0x100809458 */
    /* 0x10080948c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0xc2000204) = ((0x8f523023 | ~ 0xe957d7fd) >> 0x3e + 0xe634c828 > 0xedef7068 ? 1 : 0);  /* 0x1008094a0 */
    if (((0x8f523023 | ~ 0xe957d7fd) >> 0x3e + 0xe634c828 > 0xedef7068 ) goto L_100809474;  /* 0x1008094b0 */
    goto L_1008094b4;  /* 0x1008094b0 */
    id r_94b8 = [a3 isKindOfClass:r_93e0];  /* 0x1008094b8 */
    *(uint64_t *)(frame + 0xc20001e4) = 0x0;  /* 0x100809510 */
    uint64_t v14_955c = (0xb772c5e1 / 0x767186be) | 0x33a05529 madd (0xb772c5e1 / 0x767186be) & 0x33a05529 & 0x1134c202 + (0xb772c5e1 / 0x767186be) | 0x33a05529 madd (0xb772c5e1 / 0x767186be) & 0x33a05529 | 0x1134c202;  /* 0x10080955c */
    *(uint64_t *)(frame + 0xc20001d4) = ((v14_955c ^ 0x9ae064e5) < 0x304ee4dd ? 1 : 0);  /* 0x10080956c */
    if (((v14_955c ^ 0x9ae064e5) < 0x304ee4dd ) goto L_10080952c;  /* 0x10080957c */
    goto L_100809580;  /* 0x10080957c */
    /* 0x1008095cc: umull x8, w8, w9 */
    uint64_t v8_95d0 = (0x32d6ccfd & ~ 0x59c03a78) & 0x6b63e926 + 0xffea18d0 - (0x32d6ccfd & ~ 0x59c03a78) & 0x6b63e926 & 0xffea18d0 >> 0x2 >> 0x3a;  /* 0x1008095d0 */
    *(uint64_t *)(frame + 0xc20001b4) = (v8_95d0 > 0x921a0def ? 1 : 0);  /* 0x1008095f4 */
    if ((v8_95d0 > 0x921a0def ) goto L_100809a00;  /* 0x100809610 */
    goto L_100809a5c;  /* 0x100809610 */
    goto L_100809918;  /* 0x100809618 */
L_10080961c:;
    uint64_t v8_9678 = ((0x86802045 & ~ (0x46cefaa5 & ~ 0x27f9848e) | (0x27f9848e & ~ 0x46cefaa5) + 0xd1474639) | ~ 0xce8cf0d5 != 0xba31d1fa ? 1 : 0);  /* 0x100809678 */
    *(uint64_t *)(frame + 0xc2000164) = v8_9678;  /* 0x10080967c */
    goto *(dispatch_101c21198[v8_9678]);  /* table 101c21198, 64 entries; first: 0x100809690, 0x1008096a0, 0x1008096a0, 0x100809704, 0x1008097b4, 0x100809794 ... */  /* 0x10080968c */
    _objc_release(0x101930000);  /* 0x100809694 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff80));  /* 0x10080969c */
    _objc_release(0x101930000);  /* 0x1008096e0 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff80));  /* 0x1008096e8 */
    *(uint64_t *)(frame + 0xc2000154) = 0x1;  /* 0x1008096f0 */
    goto L_100809704;  /* dispatch[1] */  /* 0x100809700 */
    uint64_t v8_9754 = (0x864ddf5b & ~ 0x8ac9c89b) | ~ (0x864ddf5b | ~ 0x8ac9c89b) + 0x1e6988eb - (0x1e6988eb & ~ (0x864ddf5b & ~ 0x8ac9c89b) | ~ (0x864ddf5b | ~ 0x8ac9c89b));  /* 0x100809754 */
    *(uint64_t *)(frame + 0xc2000134) = ((v8_9754 & 0x3a957fd7) > 0xf9ed77e7 ? 1 : 0);  /* 0x100809774 */
    if (((v8_9754 & 0x3a957fd7) > 0xf9ed77e7 ) goto L_100809794;  /* 0x100809788 */
    goto L_1008097b4;  /* 0x100809788 */
    uint64_t t_9790 = (uint64_t)__Unwind_Resume(r_94b8, @selector(isKindOfClass:), r_93e0);  /* 0x100809790 */
    _objc_release(r_94b8);  /* 0x100809798 */
    _objc_release((r_94b8 != 0x0 ? a3 : 0));  /* 0x1008097a0 */
    _objc_release(0x1);  /* 0x1008097a8 */
    _objc_release(a2);  /* 0x1008097b0 */
    _objc_release(r_94b8);  /* 0x100809804 */
    _objc_release((r_94b8 != 0x0 ? a3 : 0));  /* 0x10080980c */
    _objc_release(0x1);  /* 0x100809814 */
    _objc_release(a2);  /* 0x10080981c */
    *(uint64_t *)(frame + 0xc2000124) = ((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0);  /* 0x100809820 */
    if (((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ) goto L_100809794;  /* 0x100809830 */
    goto L_1008091c4;  /* 0x100809830 */
    uint64_t v10_9854 = (0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 ^ (dispatch_table_101c211c8[((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0)]);  /* 0x100809854 */
    uint64_t v10_985c = (dispatch_table_101c211c8[((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0)]) - (dispatch_table_101c211c8[((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0)]) & ~ v10_9854;  /* 0x10080985c */
    *(uint64_t *)(frame + 0xc2000184) = ((0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 + v10_985c ^ 0xafeaa0f < 0x12b09661 ? 1 : 0);  /* 0x100809884 */
    if (((0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 + v10_985c ^ 0xafeaa0f < 0x12b09661 ) goto L_10080961c;  /* 0x100809894 */
    goto L_100809834;  /* 0x100809894 */
    uint64_t v12_98b4 = (dispatch_table_101c21188[((0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 + v10_985c ^ 0xafeaa0f < 0x12b09661 ? 1 : 0)]) & (0x9e0ef0e5 | ~ 0xf08012e);  /* 0x1008098b4 */
    uint64_t v11_98b8 = (0x9e0ef0e5 | ~ 0xf08012e) & ~ (dispatch_table_101c21188[((0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 + v10_985c ^ 0xafeaa0f < 0x12b09661 ? 1 : 0)]);  /* 0x1008098b8 */
    uint64_t v12_98c0 = (dispatch_table_101c21188[((0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 + v10_985c ^ 0xafeaa0f < 0x12b09661 ? 1 : 0)]) & ~ (0x9e0ef0e5 | ~ 0xf08012e);  /* 0x1008098c0 */
    uint64_t v10_98c4 = (dispatch_table_101c21188[((0x7033af9f / 0x78cd06ea) + 0x85b5f2a5 + v10_985c ^ 0xafeaa0f < 0x12b09661 ? 1 : 0)]) | ~ (0x9e0ef0e5 | ~ 0xf08012e);  /* 0x1008098c4 */
    uint64_t v11_98cc = (v10_98c4 madd v12_98c0) & (dispatch_table_101c211c8[((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0)]);  /* 0x1008098cc */
    uint64_t v10_98d0 = (v10_98c4 madd v12_98c0) | (dispatch_table_101c211c8[((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0)]);  /* 0x1008098d0 */
    *(uint64_t *)(frame + 0xc1ffff14) = ((v10_98d0 & ~ v11_98cc) + 0xea04d4cb < 0xc95d8bf3 ? 1 : 0);  /* 0x1008098f4 */
    if (((v10_98d0 & ~ v11_98cc) + 0xea04d4cb < 0xc95d8bf3 ) goto L_1008091e4;  /* 0x100809904 */
    goto L_100809898;  /* 0x100809904 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff90));  /* 0x10080990c */
    _objc_release((r_94b8 != 0x0 ? a3 : 0));  /* 0x100809914 */
L_100809918:;
    *(uint64_t *)(frame + 0xc20000a4) = ((0xfbf37d90 / 0x99668641) + (0x99e0b651 | ~ (0xfbf37d90 / 0x99668641)) + 0x1 | 0x5f85f8b7 > 0x47be4c44 ? 1 : 0);  /* 0x10080996c */
    uint64_t v8_9974 = dispatch_table_101c211f8[((0xfbf37d90 / 0x99668641) + (0x99e0b651 | ~ (0xfbf37d90 / 0x99668641)) + 0x1 | 0x5f85f8b7 > 0x47be4c44 ? 1 : 0)];  /* 0x100809974 */
    goto *(v8_9974);  /* unresolved indirect jump */  /* 0x100809980 */
    _objc_release(((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0));  /* 0x100809988 */
    _objc_release(a2);  /* 0x100809990 */
    uint64_t v8_99c8 = (0xa0c0a83f / 0x3bb34112) ^ 0x6d356a1c + (0xa0c0a83f / 0x3bb34112) & 0x6d356a1c ^ 0x67510407 + 0xa1ebde04 - (0xa0c0a83f / 0x3bb34112) ^ 0x6d356a1c + (0xa0c0a83f / 0x3bb34112) & 0x6d356a1c ^ 0x67510407 & 0xa1ebde04;  /* 0x1008099c8 */
    _objc_release(((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0));  /* 0x1008099e0 */
    _objc_release(a2);  /* 0x1008099e8 */
    *(uint64_t *)(frame + 0xc2000094) = (v8_99c8 == 0xd8562b64 ? 1 : 0);  /* 0x1008099ec */
    if ((v8_99c8 == 0xd8562b64 ) goto L_100809994;  /* 0x1008099fc */
    goto L_10080978c;  /* 0x1008099fc */
    _objc_retain(0x6d356a1c);  /* 0x100809a04 */
    /* 0x100809a18: pacda x10, x8 */
    *(uint64_t *)(frame + 0xc1ffff60) = (v8_99c8 == 0xd8562b64 ? 1 : 0);  /* 0x100809a1c */
    *(uint64_t *)(frame + 0xc1ffff68) = 0xc2000000;  /* 0x100809a24 */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x100809cc8;  /* 0x100809a30 */
    uint64_t t_9a3c = (uint64_t)_objc_retain(*(uint64_t *)(0x1 + 0x20));  /* 0x100809a3c */
    *(uint64_t *)(frame + 0xc1ffff90) = t_9a3c;  /* 0x100809a40 */
    uint64_t t_9a4c = (uint64_t)_objc_retain(a2);  /* 0x100809a4c */
    _objc_retain(0x6d356a1c);  /* 0x100809a58 */
    uint64_t v9_9a84 = ((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0) & ~ (0x637f9d7a & ~ 0x605c8c72) + 0xd78e0000;  /* 0x100809a84 */
    uint64_t v10_9a88 = (0x637f9d7a & ~ 0x605c8c72) + 0xd78e0000 & ~ ((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0);  /* 0x100809a88 */
    uint64_t v8_9a98 = (0x637f9d7a & ~ 0x605c8c72) + 0xd78e0000 | ((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0) madd (0x637f9d7a & ~ 0x605c8c72) + 0xd78e0000 & ((0xfffffeff & ~ 0xa4697374 - 0x15b968c8a) | 0xbf09145 < 0x8ce5ad2b ? 1 : 0);  /* 0x100809a98 */
    _objc_retain(0x6d356a1c);  /* 0x100809abc */
    /* 0x100809ad0: pacda x10, x8 */
    *(uint64_t *)(frame + 0xc1ffff60) = (v8_99c8 == 0xd8562b64 ? 1 : 0);  /* 0x100809ad4 */
    *(uint64_t *)(frame + 0xc1ffff68) = 0xc2000000;  /* 0x100809adc */
    *(uint64_t *)(frame + 0xc1ffff70) = 0x100809cc8;  /* 0x100809ae8 */
    uint64_t t_9af4 = (uint64_t)_objc_retain(*(uint64_t *)(0x1 + 0x20));  /* 0x100809af4 */
    *(uint64_t *)(frame + 0xc1ffff90) = t_9af4;  /* 0x100809af8 */
    uint64_t t_9b04 = (uint64_t)_objc_retain(a2);  /* 0x100809b04 */
    _objc_retain(0x6d356a1c);  /* 0x100809b10 */
    *(uint64_t *)(frame + 0xc20001a4) = ((v8_9a98 + 0xfd190000) != 0xc82a0000 ? 1 : 0);  /* 0x100809b14 */
    if (((v8_9a98 + 0xfd190000) != 0xc82a0000 ) goto L_100809b28;  /* 0x100809b24 */
    goto L_100809a00;  /* 0x100809b24 */
    uint64_t t_9b2c = sub_10062eb14(frame + 0x0, @selector(isKindOfClass:), r_93e0, a3, a4, a5);  /* 0x100809b2c */
    /* 0x100809b94: umull x9, w9, w10 */
    uint64_t v9_9b98 = (0x9a980000 & ~ 0x97f77bcf) | (0x97f77bcf & ~ 0x9a980000) ^ 0x7b030000 | ~ (0x97f77bcf | ~ 0xe19b0000) ^ 0xf1be0000 >> 0xc2000000;  /* 0x100809b98 */
    *(uint64_t *)(frame + 0xc2000194) = (v9_9b98 > 0xe3ee0000 ? 1 : 0);  /* 0x100809bac */
    if ((v9_9b98 > 0xe3ee0000 ) goto L_100809834;  /* 0x100809bbc */
    goto L_100809834;  /* 0x100809bbc */
    *(uint64_t *)(frame + 0xc20000e4) = 0x1;  /* 0x100809c30 */
    goto L_100809c54;  /* dispatch[1] */  /* 0x100809c40 */
    _objc_release((v8_99c8 == 0xd8562b64 ? 1 : 0));  /* 0x100809c48 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff80));  /* 0x100809c50 */
    uint64_t v8_9c84 = (0xc1b40000 & ~ (0x295085a2 / 0xb954b5ec)) | (0x295085a2 / 0xb954b5ec) & ~ 0xc1b40000 ^ (0xc1b40000 & ~ 0x3b10000) | (0x3b10000 & ~ 0xc1b40000);  /* 0x100809c84 */
    _objc_release((v8_99c8 == 0xd8562b64 ? 1 : 0));  /* 0x100809ca8 */
    _objc_release(*(uint64_t *)(frame + 0xc1ffff80));  /* 0x100809cb0 */
    *(uint64_t *)(frame + 0xc20000d4) = ((v8_9c84 | ~ (0x295085a2 / 0xb954b5ec) | ~ 0x3b10000) | 0x6f560000 != 0xcfcc0000 ? 1 : 0);  /* 0x100809cb4 */
    if (((v8_9c84 | ~ (0x295085a2 / 0xb954b5ec) | ~ 0x3b10000) | 0x6f560000 != 0xcfcc0000 ) goto L_100809908;  /* 0x100809cc4 */
    goto L_100809c44;  /* 0x100809cc4 */
}

// ---- 0x100809cc8..0x10080ac8c (1009 insns) ----
uint64_t sub_100809cc8(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0x670];
    uint64_t t_ab50;
    uint64_t t_abc4;
    uint64_t v10_a138;
    uint64_t v10_a2f0;
    uint64_t v11_a548;
    uint64_t v11_a944;
    uint64_t v12_a544;
    uint64_t v12_ac74;
    uint64_t v14_a33c;
    uint64_t v14_aa3c;
    uint64_t v8_a06c;
    uint64_t v8_a08c;
    uint64_t v8_a428;
    uint64_t v8_aac8;
    uint64_t v8_ab94;
    uint64_t v9_a8ac;
    uint64_t v9_a8ec;
    uint64_t v9_ac2c;
L_100809cc8:;
    *(uint64_t *)(frame + 0x3a0) = 0x101c21218;  /* 0x100809cf8 */
    /* 0x100809d20: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x39c) = 0x1;  /* 0x100809d60 */
    *(uint64_t *)(frame + 0x390) = 0x101c21228;  /* 0x100809d64 */
    *(uint64_t *)(frame + 0x380) = 0x101a2a2e0;  /* 0x100809d70 */
    *(uint64_t *)(frame + 0x37c) = 0x1d88f;  /* 0x100809d80 */
    *(uint64_t *)(frame + 0x370) = 0x101c21238;  /* 0x100809d94 */
    *(uint64_t *)(frame + 0x360) = 0x101c21248;  /* 0x100809d98 */
    *(uint64_t *)(frame + 0x350) = 0x101a2a2e0;  /* 0x100809d9c */
    *(uint64_t *)(frame + 0x34c) = 0x1d892;  /* 0x100809dac */
    *(uint64_t *)(frame + 0x340) = 0x101c21258;  /* 0x100809db0 */
    *(uint64_t *)(frame + 0x330) = 0x101c21268;  /* 0x100809dc4 */
    *(uint64_t *)(frame + 0x320) = 0x101c21278;  /* 0x100809dc8 */
    *(uint64_t *)(frame + 0x310) = 0x101a2a2e0;  /* 0x100809dcc */
    *(uint64_t *)(frame + 0x30c) = 0x1d896;  /* 0x100809dd4 */
    *(uint64_t *)(frame + 0x300) = 0x101a2a2e0;  /* 0x100809dd8 */
    *(uint64_t *)(frame + 0x2fc) = 0x1d897;  /* 0x100809de0 */
    *(uint64_t *)(frame + 0x2f0) = 0x101c21288;  /* 0x100809df4 */
    *(uint64_t *)(frame + 0x2e0) = 0x101c21298;  /* 0x100809df8 */
    *(uint64_t *)(frame + 0x2d0) = 0x101c212a8;  /* 0x100809e0c */
    *(uint64_t *)(frame + 0x2c0) = 0x101c212b8;  /* 0x100809e10 */
    *(uint64_t *)(frame + 0x2b0) = 0x101c212c8;  /* 0x100809e1c */
    *(uint64_t *)(frame + 0x2a0) = 0x101a2a2e0;  /* 0x100809e20 */
    *(uint64_t *)(frame + 0x29c) = 0x1d89d;  /* 0x100809e28 */
    *(uint64_t *)(frame + 0x290) = 0x101c212d8;  /* 0x100809e3c */
    *(uint64_t *)(frame + 0x280) = 0x101c212e8;  /* 0x100809e40 */
    *(uint64_t *)(frame + 0x270) = 0x101a2a2e0;  /* 0x100809e4c */
    *(uint64_t *)(frame + 0x26c) = 0x1d8a0;  /* 0x100809e54 */
    *(uint64_t *)(frame + 0x260) = 0x101c212f8;  /* 0x100809e60 */
    *(uint64_t *)(frame + 0x250) = 0x101c21308;  /* 0x100809e6c */
    *(uint64_t *)(frame + 0x240) = 0x101a2a2e0;  /* 0x100809e70 */
    *(uint64_t *)(frame + 0x23c) = 0x1d8a3;  /* 0x100809e78 */
    *(uint64_t *)(frame + 0x230) = 0x101c21318;  /* 0x100809e84 */
    *(uint64_t *)(frame + 0x220) = 0x101c21328;  /* 0x100809e90 */
    *(uint64_t *)(frame + 0x210) = 0x101c21338;  /* 0x100809e9c */
    *(uint64_t *)(frame + 0x200) = 0x101c21348;  /* 0x100809ea8 */
    *(uint64_t *)(frame + 0x1f0) = 0x101c21358;  /* 0x100809eb4 */
    *(uint64_t *)(frame + 0x1e0) = 0x101a2a2e0;  /* 0x100809eb8 */
    *(uint64_t *)(frame + 0x1dc) = 0x1d8aa;  /* 0x100809ec0 */
    *(uint64_t *)(frame + 0x1d0) = 0x101c21368;  /* 0x100809ecc */
    *(uint64_t *)(frame + 0x1c0) = 0x101c21378;  /* 0x100809ed8 */
    *(uint64_t *)(frame + 0x1b0) = 0x101a2a2e0;  /* 0x100809edc */
    *(uint64_t *)(frame + 0x1ac) = 0x1d8b5;  /* 0x100809ee4 */
    *(uint64_t *)(frame + 0x1a0) = 0x101a2a2e0;  /* 0x100809ee8 */
    *(uint64_t *)(frame + 0x19c) = 0x1d8ae;  /* 0x100809ef0 */
    *(uint64_t *)(frame + 0x190) = 0x101c21388;  /* 0x100809efc */
    *(uint64_t *)(frame + 0x180) = 0x101c21398;  /* 0x100809f08 */
    *(uint64_t *)(frame + 0x170) = 0x101c213a8;  /* 0x100809f14 */
    *(uint64_t *)(frame + 0x160) = 0x101c213b8;  /* 0x100809f20 */
    *(uint64_t *)(frame + 0x150) = 0x101c213c8;  /* 0x100809f2c */
    *(uint64_t *)(frame + 0x140) = 0x101a2a2e0;  /* 0x100809f30 */
    *(uint64_t *)(frame + 0x13c) = 0x1d8b4;  /* 0x100809f38 */
    *(uint64_t *)(frame + 0x130) = 0x101a2a2e0;  /* 0x100809f3c */
    *(uint64_t *)(frame + 0x12c) = 0x1d8b8;  /* 0x100809f44 */
    *(uint64_t *)(frame + 0x120) = 0x101c213d8;  /* 0x100809f50 */
    *(uint64_t *)(frame + 0x110) = 0x101c213e8;  /* 0x100809f5c */
    *(uint64_t *)(frame + 0x100) = 0x101c213f8;  /* 0x100809f68 */
    *(uint64_t *)(frame + 0xf0) = 0x101c21408;  /* 0x100809f74 */
    *(uint64_t *)(frame + 0xe0) = 0x101a2a2e0;  /* 0x100809f78 */
    *(uint64_t *)(frame + 0xdc) = 0x1d88d;  /* 0x100809f7c */
    *(uint64_t *)(frame + 0xd0) = 0x101a2a2e0;  /* 0x100809f80 */
    *(uint64_t *)(frame + 0xcc) = 0x1d890;  /* 0x100809f88 */
    *(uint64_t *)(frame + 0xc0) = 0x101a2a2e0;  /* 0x100809f8c */
    *(uint64_t *)(frame + 0xbc) = 0x1d893;  /* 0x100809f94 */
    *(uint64_t *)(frame + 0xb0) = 0x101a2a2e0;  /* 0x100809f98 */
    *(uint64_t *)(frame + 0xac) = 0x1d898;  /* 0x100809fa0 */
    *(uint64_t *)(frame + 0xa0) = 0x101a2a2e0;  /* 0x100809fa4 */
    *(uint64_t *)(frame + 0x9c) = 0x1d89b;  /* 0x100809fac */
    *(uint64_t *)(frame + 0x90) = 0x101a2a2e0;  /* 0x100809fb0 */
    *(uint64_t *)(frame + 0x8c) = 0x1d89e;  /* 0x100809fb8 */
    *(uint64_t *)(frame + 0x80) = 0x101a2a2e0;  /* 0x100809fbc */
    *(uint64_t *)(frame + 0x7c) = 0x1d8a1;  /* 0x100809fc4 */
    *(uint64_t *)(frame + 0x70) = 0x101a2a2e0;  /* 0x100809fc8 */
    *(uint64_t *)(frame + 0x6c) = 0x1d8a4;  /* 0x100809fd0 */
    *(uint64_t *)(frame + 0x60) = 0x101a2a2e0;  /* 0x100809fd4 */
    *(uint64_t *)(frame + 0x5c) = 0x1d8a7;  /* 0x100809fdc */
    *(uint64_t *)(frame + 0x50) = 0x101a2a2e0;  /* 0x100809fe0 */
    *(uint64_t *)(frame + 0x4c) = 0x1d8ab;  /* 0x100809fe8 */
    *(uint64_t *)(frame + 0x40) = 0x101a2a2e0;  /* 0x100809fec */
    *(uint64_t *)(frame + 0x3c) = 0x1d8af;  /* 0x100809ff8 */
    *(uint64_t *)(frame + 0x30) = 0x101a2a2e0;  /* 0x100809ffc */
    *(uint64_t *)(frame + 0x2c) = 0x1d8b2;  /* 0x10080a004 */
    *(uint64_t *)(frame + 0x20) = 0x101a2a2e0;  /* 0x10080a008 */
    *(uint64_t *)(frame + 0x1c) = 0x1d8b6;  /* 0x10080a010 */
    *(uint64_t *)(frame + 0x10) = 0x101a2a2e0;  /* 0x10080a014 */
    *(uint64_t *)(frame + 0xc) = 0x1d8b9;  /* 0x10080a01c */
    goto L_10080a628;  /* dispatch[1] */  /* 0x10080a024 */
    uint64_t v8_a06c = (0xe1ac6ba7 & ~ 0x107e5f85a) | (0x107e5f85a & ~ 0xe1ac6ba7) + (0xe1ac6ba7 & ~ 0x107e5f85a) | (0x107e5f85a & ~ 0xe1ac6ba7) ^ 0xbafff0c1;  /* 0x10080a06c */
    *(uint64_t *)(frame + 0x22c) = ((v8_a06c - (0xe1ac6ba7 & ~ 0x107e5f85a) | (0x107e5f85a & ~ 0xe1ac6ba7) & ~ 0xbafff0c1) > 0x71d8b582 ? 1 : 0);  /* 0x10080a084 */
    uint64_t v8_a08c = dispatch_table_101c21318[((v8_a06c - (0xe1ac6ba7 & ~ 0x107e5f85a) | (0x107e5f85a & ~ 0xe1ac6ba7) & ~ 0xbafff0c1) > 0x71d8b582 ? 1 : 0)];  /* 0x10080a08c */
    goto *(v8_a08c);  /* unresolved indirect jump */  /* 0x10080a094 */
    /* ldr x8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x21c) = 0;  /* 0x10080a09c */
    goto *(0x800810b50080a0c8);  /* unresolved indirect jump */  /* 0x10080a0ac */
    /* ldr x8, [x240] (untracked base) */
    *(uint64_t *)(frame + 0x21c) = 0;  /* 0x10080a0b4 */
    goto *(0x800810b50080a0c8);  /* unresolved indirect jump */  /* 0x10080a0c4 */
    /* indirect call through x0 */  /* 0x10080a0d0 */
    uint64_t v10_a138 = ((0x70a95857 / 0xe869a744) + 0x2cbfb96c ^ 0xe6395287 + (0x70a95857 / 0xe869a744) + 0x2cbfb96c ^ 0x1400578 | 0x3abeaa06 == 0xd58743ee ? 1 : 0);  /* 0x10080a138 */
    *(uint64_t *)(frame + 0x20c) = v10_a138;  /* 0x10080a13c */
    *(uint64_t *)(frame + 0x1fc) = ((0x55db3861 | ~ 0x71d12e3487cc00ab + 0x71d12e3487cc00ab) + 0x1 < 0x41fe838f ? 1 : 0);  /* 0x10080a17c */
    if (((0x55db3861 | ~ 0x71d12e3487cc00ab + 0x71d12e3487cc00ab) + 0x1 < 0x41fe838f ) goto L_10080a158;  /* 0x10080a18c */
    goto L_10080a190;  /* 0x10080a18c */
    *(uint64_t *)(frame + 0x1ec) = (x23 == 0x0 ? 1 : 0);  /* 0x10080a198 */
    if ((x23 == 0x0 ) goto L_10080a1ac;  /* 0x10080a1a8 */
    goto L_10080a96c;  /* 0x10080a1a8 */
    _objc_release(x19);  /* 0x10080a1b0 */
    /* 0x10080a1f4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x1cc) = 0x0;  /* 0x10080a218 */
    *(uint64_t *)(frame + 0x1bc) = ((0x45198130 | (0xf7c92984d99a330 & ~ 0x471fd13e)) * 0x1ad18e5e > 0xfb833d75 ? 1 : 0);  /* 0x10080a27c */
    if (((0x45198130 | (0xf7c92984d99a330 & ~ 0x471fd13e)) * 0x1ad18e5e > 0xfb833d75 ) goto L_10080a234;  /* 0x10080a28c */
    goto L_10080a96c;  /* 0x10080a28c */
    /* 0x10080a2dc: umull x9, w9, w10 */
    uint64_t v10_a2f0 = ((0xa3f1c6ff / 0x811b7a1a) & ~ 0x2e03b0cf - (0x2e03b0cf & ~ (0xa3f1c6ff / 0x811b7a1a)) | 0x33428f3b >> 0x3 >> 0x37 < 0x82549d34 ? 1 : 0);  /* 0x10080a2f0 */
    *(uint64_t *)(frame + 0x18c) = v10_a2f0;  /* 0x10080a2f8 */
    uint64_t v14_a33c = (0x5a2ec47a & ~ 0x82fbb18a) << 0x1 - 0xd8d575f0 | 0xc8bb2ba6 & ~ (0x5a2ec47a & ~ 0x82fbb18a) << 0x1 - 0xd8d575f0 & ~ 0xc8bb2ba6;  /* 0x10080a33c */
    *(uint64_t *)(frame + 0x17c) = ((v14_a33c + 0x571e91e3) | 0xdab5dbc4 > 0xfffd67fe ? 1 : 0);  /* 0x10080a350 */
    if (((v14_a33c + 0x571e91e3) | 0xdab5dbc4 > 0xfffd67fe ) goto L_10080a318;  /* 0x10080a360 */
    goto L_10080a364;  /* 0x10080a360 */
    *(uint64_t *)(frame + 0x16c) = (x23 == 0x0 ? 1 : 0);  /* 0x10080a36c */
    if ((x23 == 0x0 ) goto L_10080a380;  /* 0x10080a37c */
    goto L_10080a458;  /* 0x10080a37c */
    *(uint64_t *)(frame + 0x15c) = 0x0;  /* 0x10080a3dc */
    goto L_10080a3f8;  /* dispatch[0] */  /* 0x10080a3ec */
    _objc_release(x19);  /* 0x10080a3f4 */
    uint64_t v8_a428 = (0x762d9ce5 / 0x135ea8a3) & 0xfe564a86 | ~ 0x4f955f58 | ~ (0x4f955f58 | ~ (0x762d9ce5 / 0x135ea8a3) & 0xfe564a86) | 0x2589ffc4;  /* 0x10080a428 */
    _objc_release(x19);  /* 0x10080a440 */
    *(uint64_t *)(frame + 0x14c) = (v8_a428 == 0x2f3f79f4 ? 1 : 0);  /* 0x10080a444 */
    if ((v8_a428 == 0x2f3f79f4 ) goto L_10080a3f8;  /* 0x10080a454 */
    goto L_10080a458;  /* 0x10080a454 */
    *(uint64_t *)(frame + 0xfc) = 0x1;  /* 0x10080a4a4 */
    *(uint64_t *)(frame + 0xec) = 0x1;  /* 0x10080a508 */
    goto L_10080a51c;  /* dispatch[1] */  /* 0x10080a518 */
    __Unwind_Resume(0, a1, x19);  /* 0x10080a520 */
    uint64_t v12_a544 = 0x6e19bd94 & (0x4f7becfb & ~ (*(uint32_t *)(0x46c67e38 + 0x26c))) | (*(uint32_t *)(0x46c67e38 + 0x26c)) & ~ 0x4f7becfb | 0xca074299;  /* 0x10080a544 */
    uint64_t v11_a548 = (0x4f7becfb & ~ (*(uint32_t *)(0x46c67e38 + 0x26c))) | (*(uint32_t *)(0x46c67e38 + 0x26c)) & ~ 0x4f7becfb | 0xca074299 + 0x6e19bd94;  /* 0x10080a548 */
    *(uint64_t *)(frame + 0x2dc) = ((v11_a548 - v12_a544) != 0xb101fba5 ? 1 : 0);  /* 0x10080a560 */
    if (((v11_a548 - v12_a544) != 0xb101fba5 ) goto L_10080a574;  /* 0x10080a570 */
    goto L_10080a524;  /* 0x10080a570 */
    *(uint64_t *)(frame + 0x2cc) = 0x0;  /* 0x10080a57c */
    goto L_10080a028;  /* dispatch[0] */  /* 0x10080a58c */
    *(uint64_t *)(frame + 0x0) = a1;  /* 0x10080a590 */
    *(uint64_t *)(frame + 0x2bc) = 0x1;  /* 0x10080a60c */
    goto L_10080ab5c;  /* dispatch[1] */  /* 0x10080a624 */
    *(uint64_t *)(frame + 0x38c) = 0x1;  /* 0x10080a67c */
    goto L_10080a690;  /* dispatch[1] */  /* 0x10080a68c */
    *(uint64_t *)(frame + 0x36c) = ((0xffffffff7ba9edf5 & ~ 0xffffffff8a1b3256) > 0x178b75f2 ? 1 : 0);  /* 0x10080a704 */
    if (((0xffffffff7ba9edf5 & ~ 0xffffffff8a1b3256) > 0x178b75f2 ) goto L_10080a718;  /* 0x10080a714 */
    goto L_10080a718;  /* 0x10080a714 */
    *(uint64_t *)(frame + 0x35c) = 0x1;  /* 0x10080a75c */
    goto L_10080a770;  /* dispatch[1] */  /* 0x10080a76c */
    *(uint64_t *)(frame + 0x33c) = 0x0;  /* 0x10080a7bc */
    *(uint64_t *)(frame + 0x32c) = 0x0;  /* 0x10080a828 */
    goto L_10080a83c;  /* dispatch[0] */  /* 0x10080a838 */
    *(uint64_t *)(frame + 0x31c) = (0 == 0x0 ? 1 : 0);  /* 0x10080a844 */
    if ((0 == 0x0 ) goto L_10080a96c;  /* 0x10080a854 */
    goto L_10080a858;  /* 0x10080a854 */
    uint64_t v9_a8ac = (0xa82bd9d6 & ~ 0xac9852ee) | (0xac9852ee & ~ 0xa82bd9d6) ^ (0xa82bd9d6 & ~ 0x6754714a) | (0x6754714a & ~ 0xa82bd9d6) | ~ (0xac9852ee | ~ 0x6754714a);  /* 0x10080a8ac */
    uint64_t v9_a8ec = (v9_a8ac + 0xadbddb33) | 0x7c3201d madd (v9_a8ac + 0xadbddb33) & 0x7c3201d & ~ (v9_a8ac + 0xadbddb33) | 0x7c3201d madd (v9_a8ac + 0xadbddb33) & 0x7c3201d ^ 0x78768b02;  /* 0x10080a8ec */
    *(uint64_t *)(frame + 0x2ec) = (v9_a8ec != 0x2317c08e ? 1 : 0);  /* 0x10080a900 */
    if ((v9_a8ec != 0x2317c08e ) goto L_10080a91c;  /* 0x10080a918 */
    goto L_10080a524;  /* 0x10080a918 */
    uint64_t v11_a944 = (0x4f7becfb & ~ 0xf4814518) | (0xf4814518 & ~ 0x4f7becfb) | 0xca074299 + 0x1a9d74f5 - (0x1a9d74f5 & (0x4f7becfb & ~ 0xf4814518) | (0xf4814518 & ~ 0x4f7becfb) | 0xca074299);  /* 0x10080a944 */
    *(uint64_t *)(frame + 0x2dc) = (v11_a944 != 0xb101fba5 ? 1 : 0);  /* 0x10080a958 */
    if ((v11_a944 != 0xb101fba5 ) goto L_10080a574;  /* 0x10080a968 */
    goto L_10080a524;  /* 0x10080a968 */
    *(uint64_t *)(frame + 0x11c) = 0x1;  /* 0x10080a9e8 */
    uint64_t v14_aa3c = (0xffcff5fa554bd6cc & ~ 0x9e86b3c0 - 0xff9febf521193bd8) & ~ 0x6ce92b62 << 0x1 - (0xffcff5fa554bd6cc & ~ 0x9e86b3c0 - 0xff9febf521193bd8) ^ 0x6ce92b62;  /* 0x10080aa3c */
    *(uint64_t *)(frame + 0x10c) = (v14_aa3c == 0x15c49cc1 ? 1 : 0);  /* 0x10080aa48 */
    if ((v14_aa3c == 0x15c49cc1 ) goto L_10080a9fc;  /* 0x10080aa58 */
    goto L_10080aa5c;  /* 0x10080aa58 */
    return 0;  /* 0x10080aa78 */
    uint64_t v8_aac8 = ((0xffffffff5e98391d & ~ 0x24efbfe9) | 0x17d82364 - (0xffffffff5e98391d & ~ 0x24efbfe9) | 0x5d98de88 == 0xdc9062ea ? 1 : 0);  /* 0x10080aac8 */
    *(uint64_t *)(frame + 0x60c) = v8_aac8;  /* 0x10080aacc */
    *(uint64_t *)(frame + 0x5fc) = 0x0;  /* 0x10080ab34 */
    goto L_10080a028;  /* dispatch[0] */  /* 0x10080ab44 */
    uint64_t t_ab50 = sub_1001b04a0(0x1018de534, 0x81, x19, a3, a4, a5);  /* 0x10080ab50 */
    _objc_retainAutoreleasedReturnValue(t_ab50);  /* 0x10080ab58 */
    uint64_t v8_ab94 = (0x97d085f0 & ~ 0x788b2311) | (0x788b2311 & ~ 0x97d085f0) ^ (0x97d085f0 & ~ 0x918cd03d) | (0x918cd03d & ~ 0x97d085f0) madd 0xf78b0544;  /* 0x10080ab94 */
    uint64_t t_abc4 = sub_1001b04a0(0x1018de534, 0x81, x19, a3, a4, a5);  /* 0x10080abc4 */
    _objc_retainAutoreleasedReturnValue(t_abc4);  /* 0x10080abcc */
    *(uint64_t *)(frame + 0x65c) = ((v8_ab94 - 0xdefa5901) + 0x2b5734a3 | 0x4baa9466 == 0xbe71cea0 ? 1 : 0);  /* 0x10080abd0 */
    if (((v8_ab94 - 0xdefa5901) + 0x2b5734a3 | 0x4baa9466 == 0xbe71cea0 ) goto L_10080ab48;  /* 0x10080abe0 */
    goto L_10080abe4;  /* 0x10080abe0 */
    uint64_t v9_ac2c = (0x772d1d45 / 0xaddb1f18) * 0x5d37ac17 & ~ 0xdf36cd04 - (0xdf36cd04 & ~ (0x772d1d45 / 0xaddb1f18) * 0x5d37ac17) & 0x52491c99;  /* 0x10080ac2c */
    *(uint64_t *)(frame + 0x63c) = (v9_ac2c < 0x6893016d ? 1 : 0);  /* 0x10080ac40 */
    uint64_t v12_ac74 = ((0x9401bd5d | ~ 0x652379d2 + 0x652379d2) + 0x1 & ~ (0x1fcc2c10 ^ (0x9401bd5d | ~ 0x652379d2 + 0x652379d2) + 0x1) == 0x72ea7086 ? 1 : 0);  /* 0x10080ac74 */
    *(uint64_t *)(frame + 0x62c) = v12_ac74;  /* 0x10080ac78 */
    goto *(dispatch_101c212e8[v12_ac74]);  /* table 101c212e8, 64 entries; first: 0x10080aa7c, 0x10080ac54, 0x10080aafc, 0x10080aafc, 0x10080a028, 0x10080aafc ... */  /* 0x10080ac88 */
}

// ---- 0x10080ac8c..0x10081ca10 (18273 insns) ----
uint64_t sub_10080ac8c(uint64_t a0, uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint8_t frame[0xf20];
    uint64_t r_11a0;
    uint64_t r_151c;
    uint64_t r_164;
    uint64_t r_19b0;
    uint64_t r_1ab0;
    uint64_t r_1dd0;
    uint64_t r_2908;
    uint64_t r_2d18;
    uint64_t r_2ee8;
    uint64_t r_3040;
    uint64_t r_3490;
    uint64_t r_358c;
    uint64_t r_3de0;
    uint64_t r_3fa4;
    uint64_t r_4390;
    uint64_t r_4b78;
    uint64_t r_5154;
    uint64_t r_5c08;
    uint64_t r_6c0;
    uint64_t r_6c6c;
    uint64_t r_6d68;
    uint64_t r_6f50;
    uint64_t r_766c;
    uint64_t r_7aec;
    uint64_t r_8148;
    uint64_t r_8460;
    uint64_t r_9970;
    uint64_t r_9ac4;
    uint64_t r_9bc8;
    uint64_t r_abb0;
    uint64_t r_adec;
    uint64_t r_b3a8;
    uint64_t r_c2bc;
    uint64_t r_edc8;
    uint64_t r_f07c;
    uint64_t r_f640;
    uint64_t r_ff04;
    uint64_t t_11a8;
    uint64_t t_143c;
    uint64_t t_1444;
    uint64_t t_1524;
    uint64_t t_1dd8;
    uint64_t t_26cc;
    uint64_t t_26d4;
    uint64_t t_2910;
    uint64_t t_3de8;
    uint64_t t_3ebc;
    uint64_t t_3ec4;
    uint64_t t_4d90;
    uint64_t t_4d98;
    uint64_t t_4e50;
    uint64_t t_4e58;
    uint64_t t_515c;
    uint64_t t_5538;
    uint64_t t_5540;
    uint64_t t_5c9c;
    uint64_t t_5ca4;
    uint64_t t_5da4;
    uint64_t t_62dc;
    uint64_t t_62e4;
    uint64_t t_67a4;
    uint64_t t_67ac;
    uint64_t t_69e0;
    uint64_t t_69e8;
    uint64_t t_6c74;
    uint64_t t_6d70;
    uint64_t t_6f58;
    uint64_t t_7494;
    uint64_t t_749c;
    uint64_t t_77b8;
    uint64_t t_77c0;
    uint64_t t_7ca0;
    uint64_t t_7fac;
    uint64_t t_7fb4;
    uint64_t t_8150;
    uint64_t t_8940;
    uint64_t t_8948;
    uint64_t t_8a28;
    uint64_t t_8a30;
    uint64_t t_8e9c;
    uint64_t t_8ea4;
    uint64_t t_8f5c;
    uint64_t t_8f64;
    uint64_t t_9188;
    uint64_t t_91d4;
    uint64_t t_9560;
    uint64_t t_9568;
    uint64_t t_9740;
    uint64_t t_9748;
    uint64_t t_9bd0;
    uint64_t t_9ecc;
    uint64_t t_9ed4;
    uint64_t t_a068;
    uint64_t t_a070;
    uint64_t t_a090;
    uint64_t t_a098;
    uint64_t t_a560;
    uint64_t t_a568;
    uint64_t t_acc8;
    uint64_t t_adf4;
    uint64_t t_b3b0;
    uint64_t t_b53c;
    uint64_t t_b544;
    uint64_t t_c2c4;
    uint64_t t_edd0;
    uint64_t t_eed8;
    uint64_t t_eee0;
    uint64_t t_fd4;
    uint64_t t_fdc;
    uint64_t t_ff0c;
    uint64_t t_ffbc;
    uint64_t t_ffc4;
    uint64_t v0_62c8;
    uint64_t v10_14a0;
    uint64_t v10_157c;
    uint64_t v10_1860;
    uint64_t v10_1920;
    uint64_t v10_266c;
    uint64_t v10_4830;
    uint64_t v10_4928;
    uint64_t v10_4bd4;
    uint64_t v10_4be0;
    uint64_t v10_52c;
    uint64_t v10_5bb8;
    uint64_t v10_6130;
    uint64_t v10_6d00;
    uint64_t v10_720;
    uint64_t v10_7d88;
    uint64_t v10_8ae8;
    uint64_t v10_8c10;
    uint64_t v10_92ac;
    uint64_t v10_930;
    uint64_t v10_963c;
    uint64_t v10_a108;
    uint64_t v10_a60c;
    uint64_t v10_a644;
    uint64_t v10_ab10;
    uint64_t v10_b440;
    uint64_t v10_b4f0;
    uint64_t v10_b740;
    uint64_t v10_b75c;
    uint64_t v10_b77c;
    uint64_t v10_bb1c;
    uint64_t v10_bdf4;
    uint64_t v10_c52c;
    uint64_t v10_c628;
    uint64_t v10_c794;
    uint64_t v10_c7cc;
    uint64_t v10_c818;
    uint64_t v10_fa9c;
    uint64_t v11_1a28;
    uint64_t v11_1d00;
    uint64_t v11_22f0;
    uint64_t v11_6354;
    uint64_t v11_64d8;
    uint64_t v11_6a40;
    uint64_t v11_70ec;
    uint64_t v11_74e8;
    uint64_t v11_7720;
    uint64_t v11_83c;
    uint64_t v11_8800;
    uint64_t v11_9634;
    uint64_t v11_a458;
    uint64_t v11_a4d8;
    uint64_t v11_add4;
    uint64_t v11_b08c;
    uint64_t v11_b654;
    uint64_t v11_c608;
    uint64_t v11_c678;
    uint64_t v11_e824;
    uint64_t v11_f48;
    uint64_t v12_1c6c;
    uint64_t v12_22ec;
    uint64_t v12_6240;
    uint64_t v12_63e0;
    uint64_t v12_7704;
    uint64_t v12_7714;
    uint64_t v12_ab04;
    uint64_t v12_b73c;
    uint64_t v13_1a1c;
    uint64_t v13_9aa0;
    uint64_t v13_a82c;
    uint64_t v13_b744;
    uint64_t v14_10b4;
    uint64_t v14_1188;
    uint64_t v14_15fc;
    uint64_t v14_1a9c;
    uint64_t v14_1e80;
    uint64_t v14_25e8;
    uint64_t v14_29ec;
    uint64_t v14_49b8;
    uint64_t v14_4b64;
    uint64_t v14_513c;
    uint64_t v14_5684;
    uint64_t v14_6198;
    uint64_t v14_69b0;
    uint64_t v14_6ad0;
    uint64_t v14_6c5c;
    uint64_t v14_6e2c;
    uint64_t v14_7010;
    uint64_t v14_717c;
    uint64_t v14_7274;
    uint64_t v14_7334;
    uint64_t v14_7478;
    uint64_t v14_792c;
    uint64_t v14_8874;
    uint64_t v14_8a4;
    uint64_t v14_b748;
    uint64_t v14_e794;
    uint64_t v14_e870;
    uint64_t v15_10a8;
    uint64_t v15_1d80;
    uint64_t v15_1da4;
    uint64_t v15_2450;
    uint64_t v15_2474;
    uint64_t v15_28d8;
    uint64_t v15_2a60;
    uint64_t v15_2a6c;
    uint64_t v15_49a4;
    uint64_t v15_5c80;
    uint64_t v15_618c;
    uint64_t v15_6ac4;
    uint64_t v15_6ef8;
    uint64_t v15_6f08;
    uint64_t v15_6f38;
    uint64_t v15_7268;
    uint64_t v15_7328;
    uint64_t v15_7e44;
    uint64_t v15_892c;
    uint64_t v15_8ce0;
    uint64_t v15_b0e0;
    uint64_t v15_b300;
    uint64_t v15_b31c;
    uint64_t v15_faf0;
    uint64_t v16_1d98;
    uint64_t v16_47c8;
    uint64_t v16_49a8;
    uint64_t v16_49b4;
    uint64_t v16_4e14;
    uint64_t v16_4e30;
    uint64_t v16_629c;
    uint64_t v16_8518;
    uint64_t v16_8cd4;
    uint64_t v16_c378;
    uint64_t v16_c398;
    uint64_t v17_628c;
    uint64_t v1_8534;
    uint64_t v21_bfa4;
    uint64_t v21_c9f0;
    uint64_t v21_f32c;
    uint64_t v23_1710;
    uint64_t v24_5220;
    uint64_t v24_c20c;
    uint64_t v25_c758;
    uint64_t v25_c908;
    uint64_t v2_3dc0;
    uint64_t v8_134;
    uint64_t v8_16bc;
    uint64_t v8_192c;
    uint64_t v8_1b9c;
    uint64_t v8_1c4;
    uint64_t v8_1f88;
    uint64_t v8_200c;
    uint64_t v8_220;
    uint64_t v8_2264;
    uint64_t v8_248;
    uint64_t v8_2ae8;
    uint64_t v8_2b0;
    uint64_t v8_2b28;
    uint64_t v8_2cdc;
    uint64_t v8_2da0;
    uint64_t v8_2db4;
    uint64_t v8_2e60;
    uint64_t v8_2f3c;
    uint64_t v8_2fcc;
    uint64_t v8_3088;
    uint64_t v8_31a8;
    uint64_t v8_3550;
    uint64_t v8_37a8;
    uint64_t v8_3808;
    uint64_t v8_3a2c;
    uint64_t v8_3b2c;
    uint64_t v8_3bf0;
    uint64_t v8_3ea0;
    uint64_t v8_3f2c;
    uint64_t v8_3f88;
    uint64_t v8_4064;
    uint64_t v8_40e8;
    uint64_t v8_415c;
    uint64_t v8_4184;
    uint64_t v8_43f4;
    uint64_t v8_4508;
    uint64_t v8_4a38;
    uint64_t v8_4d3c;
    uint64_t v8_51c8;
    uint64_t v8_52a4;
    uint64_t v8_5404;
    uint64_t v8_5428;
    uint64_t v8_5a04;
    uint64_t v8_6094;
    uint64_t v8_6704;
    uint64_t v8_709c;
    uint64_t v8_7e4;
    uint64_t v8_7f44;
    uint64_t v8_80;
    uint64_t v8_8108;
    uint64_t v8_8210;
    uint64_t v8_86e0;
    uint64_t v8_92b8;
    uint64_t v8_94d4;
    uint64_t v8_99d8;
    uint64_t v8_9e20;
    uint64_t v8_a0c;
    uint64_t v8_a338;
    uint64_t v8_a95c;
    uint64_t v8_ac80;
    uint64_t v8_af9c;
    uint64_t v8_b004;
    uint64_t v8_b15c;
    uint64_t v8_b204;
    uint64_t v8_b384;
    uint64_t v8_b48;
    uint64_t v8_b508;
    uint64_t v8_b9c8;
    uint64_t v8_be0;
    uint64_t v8_bf0c;
    uint64_t v8_c00c;
    uint64_t v8_c018;
    uint64_t v8_c1f8;
    uint64_t v8_c488;
    uint64_t v8_c528;
    uint64_t v8_c564;
    uint64_t v8_c68;
    uint64_t v8_c87c;
    uint64_t v8_c8ec;
    uint64_t v8_c98c;
    uint64_t v8_ca04;
    uint64_t v8_dbc;
    uint64_t v8_e3e0;
    uint64_t v8_e950;
    uint64_t v8_e98c;
    uint64_t v8_eb04;
    uint64_t v8_eb80;
    uint64_t v8_ebdc;
    uint64_t v8_ed40;
    uint64_t v8_ed8c;
    uint64_t v8_ef4c;
    uint64_t v8_f0bc;
    uint64_t v8_f144;
    uint64_t v8_f1b8;
    uint64_t v8_f280;
    uint64_t v8_f45c;
    uint64_t v8_f618;
    uint64_t v8_f714;
    uint64_t v8_fcd0;
    uint64_t v8_ff60;
    uint64_t v9_1968;
    uint64_t v9_2168;
    uint64_t v9_2cd0;
    uint64_t v9_38c4;
    uint64_t v9_3934;
    uint64_t v9_3b08;
    uint64_t v9_3dbc;
    uint64_t v9_4f68;
    uint64_t v9_538;
    uint64_t v9_5b4;
    uint64_t v9_5b40;
    uint64_t v9_5bc4;
    uint64_t v9_6088;
    uint64_t v9_624;
    uint64_t v9_70f8;
    uint64_t v9_74f4;
    uint64_t v9_779c;
    uint64_t v9_801c;
    uint64_t v9_85e0;
    uint64_t v9_8808;
    uint64_t v9_94c8;
    uint64_t v9_96c4;
    uint64_t v9_9b10;
    uint64_t v9_a1ec;
    uint64_t v9_a38c;
    uint64_t v9_ae5c;
    uint64_t v9_b38;
    uint64_t v9_b5b4;
    uint64_t v9_b660;
    uint64_t v9_bb28;
    uint64_t v9_bd2c;
    uint64_t v9_bd4;
    uint64_t v9_e58c;
    uint64_t v9_ec5c;
    uint64_t v9_f1ac;
    uint64_t v9_f54;
L_10080ac8c:;
    *(uint64_t *)(frame + 0x10) = a2;  /* 0x10080acb8 */
    *(uint64_t *)(frame + 0x20) = a1;  /* 0x10080acbc */
    *(uint64_t *)(frame + 0xb08) = *(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8));  /* 0x10080acd0 */
    *(uint64_t *)((sp + 0x4) + 0xa30 + 0x50) = 0x101a2a2e0;  /* 0x10080ace4 */
    *(uint64_t *)((sp + 0x4) + 0xa30 + 0x4c) = 0x1d8c9;  /* 0x10080acf4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7e0) = 0x101c21418;  /* 0x10080ad08 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7d0) = 0x101c21428;  /* 0x10080ad14 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7c0) = 0x101a2a2e0;  /* 0x10080ad18 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7bc) = 0x1d8cc;  /* 0x10080ad20 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7b0) = 0x101c21438;  /* 0x10080ad2c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7a0) = 0x101c21448;  /* 0x10080ad38 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x790) = 0x101a2a2e0;  /* 0x10080ad3c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x78c) = 0x1d8d0;  /* 0x10080ad44 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x780) = 0x101c21458;  /* 0x10080ad50 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x770) = 0x101c21468;  /* 0x10080ad5c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x760) = 0x101c21478;  /* 0x10080ad70 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x750) = 0x101a2a2e0;  /* 0x10080ad78 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x74c) = 0x1d8d5;  /* 0x10080ad80 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x740) = 0x101c21488;  /* 0x10080ad8c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x730) = 0x101c21498;  /* 0x10080ad98 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x720) = 0x101a2a2e0;  /* 0x10080ad9c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x71c) = 0x1dca5;  /* 0x10080ada4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x710) = 0x101a2a2e0;  /* 0x10080ada8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x70c) = 0x1d8da;  /* 0x10080adb0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x700) = 0x101c214a8;  /* 0x10080adbc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6f0) = 0x101c214b8;  /* 0x10080adc8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6e0) = 0x101a2a2e0;  /* 0x10080adcc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6dc) = 0x1d8dd;  /* 0x10080add4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6d0) = 0x101c214c8;  /* 0x10080ade0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6c0) = 0x101c214d8;  /* 0x10080adec */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6b0) = 0x101c214e8;  /* 0x10080adf8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x6a0) = 0x101c214f8;  /* 0x10080ae04 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x690) = 0x101a2a2e0;  /* 0x10080ae08 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x68c) = 0x1d8e3;  /* 0x10080ae10 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x680) = 0x101a2a2e0;  /* 0x10080ae14 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x67c) = 0x1d8e4;  /* 0x10080ae1c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x670) = 0x101c21508;  /* 0x10080ae28 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x660) = 0x101c21518;  /* 0x10080ae34 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x650) = 0x101c21528;  /* 0x10080ae40 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x640) = 0x101c21538;  /* 0x10080ae4c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x630) = 0x101a2a2e0;  /* 0x10080ae50 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x62c) = 0x1d8ea;  /* 0x10080ae58 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x620) = 0x101c21548;  /* 0x10080ae64 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x610) = 0x101c21558;  /* 0x10080ae70 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x600) = 0x101a2a2e0;  /* 0x10080ae74 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5fc) = 0x1d8ed;  /* 0x10080ae7c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5f0) = 0x101c21568;  /* 0x10080ae88 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5e0) = 0x101c21578;  /* 0x10080ae94 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5d0) = 0x101a2a2e0;  /* 0x10080ae98 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5cc) = 0x1d8f1;  /* 0x10080aea0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5c0) = 0x101c21588;  /* 0x10080aeac */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5b0) = 0x101c21598;  /* 0x10080aeb8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5a0) = 0x101a2a2e0;  /* 0x10080aebc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x59c) = 0x1d8f4;  /* 0x10080aec4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x590) = 0x101c215a8;  /* 0x10080aed0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x580) = 0x101c215b8;  /* 0x10080aedc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x570) = 0x101c215c8;  /* 0x10080aee8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x560) = 0x101c215d8;  /* 0x10080aef4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x550) = 0x101a2a2e0;  /* 0x10080aef8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x54c) = 0x1d8fa;  /* 0x10080af00 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x540) = 0x101c215e8;  /* 0x10080af0c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x530) = 0x101c215f8;  /* 0x10080af18 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x520) = 0x101a2a2e0;  /* 0x10080af1c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x51c) = 0x1d8fd;  /* 0x10080af24 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x510) = 0x101a2a2e0;  /* 0x10080af28 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x50c) = 0x1d8ff;  /* 0x10080af30 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x500) = 0x101c21608;  /* 0x10080af3c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4f0) = 0x101c21618;  /* 0x10080af48 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4e0) = 0x101c21628;  /* 0x10080af54 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4d0) = 0x101a2a2e0;  /* 0x10080af58 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4cc) = 0x1d903;  /* 0x10080af60 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4c0) = 0x101a2a2e0;  /* 0x10080af64 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4bc) = 0x1d904;  /* 0x10080af6c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4b0) = 0x101a2a2e0;  /* 0x10080af70 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4ac) = 0x1d905;  /* 0x10080af78 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4a0) = 0x101a2a2e0;  /* 0x10080af7c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x49c) = 0x1d906;  /* 0x10080af84 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x490) = 0x101c21638;  /* 0x10080af90 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x480) = 0x101c21648;  /* 0x10080af9c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x470) = 0x101c21658;  /* 0x10080afa8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x460) = 0x101a2a2e0;  /* 0x10080afac */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x45c) = 0x1d90b;  /* 0x10080afb4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x450) = 0x101a2a2e0;  /* 0x10080afb8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x44c) = 0x1d90c;  /* 0x10080afc0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x440) = 0x101c21668;  /* 0x10080afcc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x430) = 0x101c21678;  /* 0x10080afd8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x420) = 0x101c21688;  /* 0x10080afe4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x410) = 0x101c21698;  /* 0x10080aff0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x400) = 0x101a2a2e0;  /* 0x10080aff4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3fc) = 0x1d912;  /* 0x10080affc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3f0) = 0x101c216a8;  /* 0x10080b008 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3e0) = 0x101c216b8;  /* 0x10080b014 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3d0) = 0x101a2a2e0;  /* 0x10080b018 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3cc) = 0x1d916;  /* 0x10080b020 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3c0) = 0x101a2a2e0;  /* 0x10080b024 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3bc) = 0x1d917;  /* 0x10080b02c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3b0) = 0x101c216c8;  /* 0x10080b038 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3a0) = 0x101c216d8;  /* 0x10080b044 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x390) = 0x101c216e8;  /* 0x10080b050 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x380) = 0x101c216f8;  /* 0x10080b05c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x370) = 0x101a2a2e0;  /* 0x10080b060 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x36c) = 0x1d91d;  /* 0x10080b068 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x360) = 0x101c21708;  /* 0x10080b074 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x350) = 0x101c21718;  /* 0x10080b080 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x340) = 0x101c21728;  /* 0x10080b08c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x330) = 0x101a2a2e0;  /* 0x10080b090 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x32c) = 0x1d921;  /* 0x10080b098 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x320) = 0x101c21738;  /* 0x10080b0a4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x310) = 0x101c21748;  /* 0x10080b0b0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x300) = 0x101a2a2e0;  /* 0x10080b0b4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2fc) = 0x1d977;  /* 0x10080b0bc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2f0) = 0x101a2a2e0;  /* 0x10080b0c0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2ec) = 0x1d925;  /* 0x10080b0c8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2e0) = 0x101a2a2e0;  /* 0x10080b0cc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2dc) = 0x1d934;  /* 0x10080b0d4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2d0) = 0x101a2a2e0;  /* 0x10080b0d8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2cc) = 0x1d927;  /* 0x10080b0e0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2c0) = 0x101c21758;  /* 0x10080b0ec */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2b0) = 0x101c21768;  /* 0x10080b0f8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2a0) = 0x101a2a2e0;  /* 0x10080b0fc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x29c) = 0x1d931;  /* 0x10080b104 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x290) = 0x101a2a2e0;  /* 0x10080b108 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x28c) = 0x1d92b;  /* 0x10080b110 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x280) = 0x101c21778;  /* 0x10080b11c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x270) = 0x101c21788;  /* 0x10080b128 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x260) = 0x101a2a2e0;  /* 0x10080b12c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x25c) = 0x1d92e;  /* 0x10080b134 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x250) = 0x101c21798;  /* 0x10080b140 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x240) = 0x101c217a8;  /* 0x10080b14c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x230) = 0x101a2a2e0;  /* 0x10080b150 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x22c) = 0x1d931;  /* 0x10080b15c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x220) = 0x101c217b8;  /* 0x10080b160 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x210) = 0x101c217c8;  /* 0x10080b16c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x200) = 0x101a2a2e0;  /* 0x10080b170 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1fc) = 0x1d934;  /* 0x10080b174 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1f0) = 0x101c217d8;  /* 0x10080b180 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1e0) = 0x101c217e8;  /* 0x10080b18c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1d0) = 0x101a2a2e0;  /* 0x10080b190 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1cc) = 0x1d977;  /* 0x10080b194 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1c0) = 0x101a2a2e0;  /* 0x10080b198 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1bc) = 0x1d938;  /* 0x10080b1a0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1b0) = 0x101c217f8;  /* 0x10080b1ac */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x1a0) = 0x101c21808;  /* 0x10080b1b8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x190) = 0x101a2a2e0;  /* 0x10080b1bc */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x18c) = 0x1d970;  /* 0x10080b1c0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x180) = 0x101a2a2e0;  /* 0x10080b1c4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x17c) = 0x1d93c;  /* 0x10080b1d4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x170) = 0x101c21818;  /* 0x10080b1d8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x160) = 0x101c21828;  /* 0x10080b1e4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x150) = 0x101a2a2e0;  /* 0x10080b1e8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x14c) = 0x1d970;  /* 0x10080b1ec */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x140) = 0x101a2a2e0;  /* 0x10080b1f0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x13c) = 0x1d940;  /* 0x10080b1f8 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x130) = 0x101c21838;  /* 0x10080b204 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x120) = 0x101c21848;  /* 0x10080b210 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x110) = 0x101a2a2e0;  /* 0x10080b214 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x10c) = 0x1d970;  /* 0x10080b218 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x100) = 0x101a2a2e0;  /* 0x10080b21c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xfc) = 0x1d944;  /* 0x10080b224 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xf0) = 0x101c21858;  /* 0x10080b230 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xe0) = 0x101c21868;  /* 0x10080b23c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xd0) = 0x101a2a2e0;  /* 0x10080b240 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xcc) = 0x1d970;  /* 0x10080b244 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xc0) = 0x101a2a2e0;  /* 0x10080b248 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xbc) = 0x1d948;  /* 0x10080b250 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xb0) = 0x101c21878;  /* 0x10080b264 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0xa0) = 0x101c21888;  /* 0x10080b268 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x90) = 0x101a2a2e0;  /* 0x10080b26c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x8c) = 0x1d94b;  /* 0x10080b27c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x80) = 0x101c21898;  /* 0x10080b280 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x70) = 0x101c218a8;  /* 0x10080b28c */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x60) = 0x101a2a2e0;  /* 0x10080b290 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x5c) = 0x1d970;  /* 0x10080b294 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x50) = 0x101a2a2e0;  /* 0x10080b298 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x4c) = 0x1d94f;  /* 0x10080b2a0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x40) = 0x101a2a2e0;  /* 0x10080b2a4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x3c) = 0x1d950;  /* 0x10080b2ac */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x30) = 0x101a2a2e0;  /* 0x10080b2b0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x2c) = 0x1d970;  /* 0x10080b2b4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x20) = 0x101c218b8;  /* 0x10080b2c0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x10) = 0x101c218c8;  /* 0x10080b2cc */
    *(uint64_t *)((sp + 0x4) + 0x248) = 0x101a2a2e0;  /* 0x10080b2d0 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x100) = 0x1d954;  /* 0x10080b2d8 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xf4) = 0x101c218d8;  /* 0x10080b2e4 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xe4) = 0x101c218e8;  /* 0x10080b2f0 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xd4) = 0x101a2a2e0;  /* 0x10080b2f4 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xd0) = 0x1d957;  /* 0x10080b2fc */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xc4) = 0x101c218f8;  /* 0x10080b308 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xb4) = 0x101c21908;  /* 0x10080b314 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xa4) = 0x101c21918;  /* 0x10080b320 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x94) = 0x101c21928;  /* 0x10080b32c */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x84) = 0x101c21938;  /* 0x10080b338 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x74) = 0x101c21948;  /* 0x10080b344 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x64) = 0x101c21958;  /* 0x10080b350 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x54) = 0x101a2a2e0;  /* 0x10080b354 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x50) = 0x1d960;  /* 0x10080b35c */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x44) = 0x101c21968;  /* 0x10080b368 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x34) = 0x101c21978;  /* 0x10080b374 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x24) = 0x101c21988;  /* 0x10080b380 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x14) = 0x101a2a2e0;  /* 0x10080b384 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x10) = 0x1d964;  /* 0x10080b38c */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x4) = 0x101a2a2e0;  /* 0x10080b390 */
    *(uint64_t *)((sp + 0x4) + 0x144) = 0x1d97a;  /* 0x10080b39c */
    *(uint64_t *)(frame + 0x4138) = 0x101a2a2e0;  /* 0x10080b3a0 */
    *(uint64_t *)(frame + 0x4134) = 0x1d966;  /* 0x10080b3a8 */
    *(uint64_t *)(frame + 0x4128) = 0x101c21998;  /* 0x10080b3b4 */
    *(uint64_t *)(frame + 0x4118) = 0x101c219a8;  /* 0x10080b3c0 */
    *(uint64_t *)(frame + 0x4108) = 0x101a2a2e0;  /* 0x10080b3c4 */
    *(uint64_t *)(frame + 0x4104) = 0x1d969;  /* 0x10080b3cc */
    *(uint64_t *)(frame + 0x40f8) = 0x101c219b8;  /* 0x10080b3d8 */
    *(uint64_t *)(frame + 0x40e8) = 0x101c219c8;  /* 0x10080b3e4 */
    *(uint64_t *)(frame + 0x40d8) = 0x101a2a2e0;  /* 0x10080b3e8 */
    *(uint64_t *)(frame + 0x40d4) = 0x1d96d;  /* 0x10080b3f0 */
    *(uint64_t *)(frame + 0x40c8) = 0x101c219d8;  /* 0x10080b3fc */
    *(uint64_t *)(frame + 0x40b8) = 0x101c219e8;  /* 0x10080b408 */
    *(uint64_t *)(frame + 0x40a8) = 0x101a2a2e0;  /* 0x10080b40c */
    *(uint64_t *)(frame + 0x40a4) = 0x1d97a;  /* 0x10080b410 */
    *(uint64_t *)(frame + 0x4098) = 0x101c219f8;  /* 0x10080b41c */
    *(uint64_t *)(frame + 0x4088) = 0x101c21a08;  /* 0x10080b428 */
    *(uint64_t *)(frame + 0x4078) = 0x101a2a2e0;  /* 0x10080b42c */
    *(uint64_t *)(frame + 0x4074) = 0x1d977;  /* 0x10080b430 */
    *(uint64_t *)(frame + 0x4068) = 0x101a2a2e0;  /* 0x10080b434 */
    *(uint64_t *)(frame + 0x4064) = 0x1d974;  /* 0x10080b444 */
    *(uint64_t *)(frame + 0x4058) = 0x101c21a18;  /* 0x10080b448 */
    *(uint64_t *)(frame + 0x4048) = 0x101c21a28;  /* 0x10080b454 */
    *(uint64_t *)(frame + 0x4038) = 0x101a2a2e0;  /* 0x10080b458 */
    *(uint64_t *)(frame + 0x4034) = 0x1d977;  /* 0x10080b45c */
    *(uint64_t *)(frame + 0x4028) = 0x101c21a38;  /* 0x10080b468 */
    *(uint64_t *)(frame + 0x4018) = 0x101c21a48;  /* 0x10080b474 */
    *(uint64_t *)(frame + 0x4008) = 0x101a2a2e0;  /* 0x10080b478 */
    *(uint64_t *)(frame + 0x4004) = 0x1dca5;  /* 0x10080b480 */
    *(uint64_t *)(frame + 0x3ff8) = 0x101c21a58;  /* 0x10080b48c */
    *(uint64_t *)(frame + 0x3fe8) = 0x101c21a68;  /* 0x10080b498 */
    *(uint64_t *)(frame + 0x3fd8) = 0x101a2a2e0;  /* 0x10080b49c */
    *(uint64_t *)(frame + 0x3fd4) = 0x1d97e;  /* 0x10080b4a4 */
    *(uint64_t *)(frame + 0x3fc8) = 0x101c21a78;  /* 0x10080b4b0 */
    *(uint64_t *)(frame + 0x3fb8) = 0x101c21a88;  /* 0x10080b4bc */
    *(uint64_t *)(frame + 0x3fa8) = 0x101a2a2e0;  /* 0x10080b4c0 */
    *(uint64_t *)(frame + 0x3fa4) = 0x1d982;  /* 0x10080b4c8 */
    *(uint64_t *)(frame + 0x3f98) = 0x101a2a2e0;  /* 0x10080b4cc */
    *(uint64_t *)(frame + 0x3f94) = 0x1d983;  /* 0x10080b4d4 */
    *(uint64_t *)(frame + 0x3f88) = 0x101c21a98;  /* 0x10080b4e0 */
    *(uint64_t *)(frame + 0x3f78) = 0x101c21aa8;  /* 0x10080b4ec */
    *(uint64_t *)(frame + 0x3f58) = 0x101c21ab8;  /* 0x10080b4f8 */
    *(uint64_t *)(frame + 0x3f48) = 0x101c21ac8;  /* 0x10080b504 */
    *(uint64_t *)(frame + 0x3f34) = 0x1d989;  /* 0x10080b50c */
    *(uint64_t *)(frame + 0x3f24) = 0x1d98a;  /* 0x10080b514 */
    *(uint64_t *)(frame + 0x2e98) = 0x101c22538;  /* 0x10080b534 */
    *(uint64_t *)(frame + 0x2e04) = 0x1dab7;  /* 0x10080b544 */
    *(uint64_t *)(frame + 0x2684) = 0x1db33;  /* 0x10080b564 */
    *(uint64_t *)(frame + 0x26d8) = 0x101c229b8;  /* 0x10080b568 */
    *(uint64_t *)(frame + 0x26c8) = 0x101c229c8;  /* 0x10080b56c */
    *(uint64_t *)(frame + 0x2698) = 0x101c229f8;  /* 0x10080b578 */
    *(uint64_t *)(frame + 0x2688) = 0x101a2a2e0;  /* 0x10080b57c */
    *(uint64_t *)(frame + 0x26b8) = 0x101c229d8;  /* 0x10080b588 */
    *(uint64_t *)(frame + 0x26a8) = 0x101c229e8;  /* 0x10080b594 */
    *(uint64_t *)(frame + 0x26f4) = 0x1db2c;  /* 0x10080b5a0 */
    *(uint64_t *)(frame + 0x26e8) = 0x101a2a2e0;  /* 0x10080b5a4 */
    *(uint64_t *)(frame + 0x26e4) = 0x1db2d;  /* 0x10080b5ac */
    *(uint64_t *)(frame + 0x2708) = 0x101c229a8;  /* 0x10080b5c0 */
    *(uint64_t *)(frame + 0x26f8) = 0x101a2a2e0;  /* 0x10080b5c4 */
    *(uint64_t *)(frame + 0x2c14) = 0x1dad6;  /* 0x10080b5c8 */
    *(uint64_t *)(frame + 0x2724) = 0x1db28;  /* 0x10080b5d0 */
    *(uint64_t *)(frame + 0x2718) = 0x101c22998;  /* 0x10080b5dc */
    *(uint64_t *)(frame + 0x2814) = 0x1dc9e;  /* 0x10080b5e0 */
    *(uint64_t *)(frame + 0x2748) = 0x101c22978;  /* 0x10080b5e4 */
    *(uint64_t *)(frame + 0x2738) = 0x101c22988;  /* 0x10080b5f0 */
    *(uint64_t *)(frame + 0x2728) = 0x101a2a2e0;  /* 0x10080b5f4 */
    *(uint64_t *)(frame + 0x2768) = 0x101c22968;  /* 0x10080b600 */
    *(uint64_t *)(frame + 0x2758) = 0x101a2a2e0;  /* 0x10080b604 */
    *(uint64_t *)(frame + 0x2754) = 0x1db25;  /* 0x10080b60c */
    *(uint64_t *)(frame + 0x2788) = 0x101a2a2e0;  /* 0x10080b610 */
    *(uint64_t *)(frame + 0x2784) = 0x1db21;  /* 0x10080b618 */
    *(uint64_t *)(frame + 0x2778) = 0x101c22958;  /* 0x10080b624 */
    *(uint64_t *)(frame + 0x27a8) = 0x101c22948;  /* 0x10080b630 */
    *(uint64_t *)(frame + 0x2798) = 0x101a2a2e0;  /* 0x10080b634 */
    *(uint64_t *)(frame + 0x2794) = 0x1db20;  /* 0x10080b63c */
    *(uint64_t *)(frame + 0x27c8) = 0x101a2a2e0;  /* 0x10080b640 */
    *(uint64_t *)(frame + 0x27c4) = 0x1db1d;  /* 0x10080b648 */
    *(uint64_t *)(frame + 0x27b8) = 0x101c22938;  /* 0x10080b654 */
    *(uint64_t *)(frame + 0x2808) = 0x101c22908;  /* 0x10080b660 */
    *(uint64_t *)(frame + 0x27d8) = 0x101a2a2e0;  /* 0x10080b664 */
    *(uint64_t *)(frame + 0x27d4) = 0x1db1c;  /* 0x10080b66c */
    *(uint64_t *)(frame + 0x27f8) = 0x101c22918;  /* 0x10080b678 */
    *(uint64_t *)(frame + 0x27e8) = 0x101c22928;  /* 0x10080b684 */
    *(uint64_t *)(frame + 0x2828) = 0x101c228f8;  /* 0x10080b698 */
    *(uint64_t *)(frame + 0x2818) = 0x101a2a2e0;  /* 0x10080b69c */
    *(uint64_t *)(frame + 0x2854) = 0x1db14;  /* 0x10080b6a0 */
    *(uint64_t *)(frame + 0x2848) = 0x101a2a2e0;  /* 0x10080b6a4 */
    *(uint64_t *)(frame + 0x2844) = 0x1db15;  /* 0x10080b6a8 */
    *(uint64_t *)(frame + 0x2838) = 0x101c228e8;  /* 0x10080b6b4 */
    *(uint64_t *)(frame + 0x2864) = 0x1db15;  /* 0x10080b6c8 */
    *(uint64_t *)(frame + 0x2858) = 0x101a2a2e0;  /* 0x10080b6cc */
    *(uint64_t *)(frame + 0x2958) = 0x101c22838;  /* 0x10080b6d0 */
    *(uint64_t *)(frame + 0x2888) = 0x101c228c8;  /* 0x10080b6d4 */
    *(uint64_t *)(frame + 0x2878) = 0x101c228d8;  /* 0x10080b6e0 */
    *(uint64_t *)(frame + 0x2868) = 0x101a2a2e0;  /* 0x10080b6e4 */
    *(uint64_t *)(frame + 0x28c4) = 0x1db0d;  /* 0x10080b6f4 */
    *(uint64_t *)(frame + 0x2898) = 0x101a2a2e0;  /* 0x10080b6f8 */
    *(uint64_t *)(frame + 0x2894) = 0x1db18;  /* 0x10080b6fc */
    *(uint64_t *)(frame + 0x28b8) = 0x101c228a8;  /* 0x10080b708 */
    *(uint64_t *)(frame + 0x28a8) = 0x101c228b8;  /* 0x10080b714 */
    *(uint64_t *)(frame + 0x2908) = 0x101c22868;  /* 0x10080b71c */
    *(uint64_t *)(frame + 0x28d8) = 0x101c22898;  /* 0x10080b728 */
    *(uint64_t *)(frame + 0x28c8) = 0x101a2a2e0;  /* 0x10080b72c */
    *(uint64_t *)(frame + 0x28f8) = 0x101c22878;  /* 0x10080b738 */
    *(uint64_t *)(frame + 0x28e8) = 0x101c22888;  /* 0x10080b744 */
    *(uint64_t *)(frame + 0x2928) = 0x101c22858;  /* 0x10080b750 */
    *(uint64_t *)(frame + 0x2918) = 0x101a2a2e0;  /* 0x10080b754 */
    *(uint64_t *)(frame + 0x2914) = 0x1db07;  /* 0x10080b75c */
    *(uint64_t *)(frame + 0x2948) = 0x101a2a2e0;  /* 0x10080b760 */
    *(uint64_t *)(frame + 0x2944) = 0x1db04;  /* 0x10080b768 */
    *(uint64_t *)(frame + 0x2938) = 0x101c22848;  /* 0x10080b774 */
    *(uint64_t *)(frame + 0x2978) = 0x101a2a2e0;  /* 0x10080b77c */
    *(uint64_t *)(frame + 0x2974) = 0x1db18;  /* 0x10080b780 */
    *(uint64_t *)(frame + 0x2968) = 0x101c22828;  /* 0x10080b78c */
    *(uint64_t *)(frame + 0x29b8) = 0x101c227f8;  /* 0x10080b798 */
    *(uint64_t *)(frame + 0x2988) = 0x101a2a2e0;  /* 0x10080b79c */
    *(uint64_t *)(frame + 0x2984) = 0x1db00;  /* 0x10080b7a4 */
    *(uint64_t *)(frame + 0x29a8) = 0x101c22808;  /* 0x10080b7b0 */
    *(uint64_t *)(frame + 0x2998) = 0x101c22818;  /* 0x10080b7bc */
    *(uint64_t *)(frame + 0x2a38) = 0x101c22788;  /* 0x10080b7c8 */
    *(uint64_t *)(frame + 0x29c8) = 0x101a2a2e0;  /* 0x10080b7cc */
    *(uint64_t *)(frame + 0x29c4) = 0x1dafc;  /* 0x10080b7d4 */
    *(uint64_t *)(frame + 0x29e8) = 0x101c227d8;  /* 0x10080b7e0 */
    *(uint64_t *)(frame + 0x29d8) = 0x101c227e8;  /* 0x10080b7ec */
    *(uint64_t *)(frame + 0x2a08) = 0x101c227b8;  /* 0x10080b7f8 */
    *(uint64_t *)(frame + 0x29f8) = 0x101c227c8;  /* 0x10080b804 */
    *(uint64_t *)(frame + 0x2a28) = 0x101c22798;  /* 0x10080b810 */
    *(uint64_t *)(frame + 0x2a18) = 0x101c227a8;  /* 0x10080b81c */
    *(uint64_t *)(frame + 0x2bd4) = 0x1dada;  /* 0x10080b820 */
    *(uint64_t *)(frame + 0x2a74) = 0x1daf0;  /* 0x10080b828 */
    *(uint64_t *)(frame + 0x2a48) = 0x101a2a2e0;  /* 0x10080b82c */
    *(uint64_t *)(frame + 0x2a44) = 0x1daf3;  /* 0x10080b834 */
    *(uint64_t *)(frame + 0x2a68) = 0x101c22768;  /* 0x10080b840 */
    *(uint64_t *)(frame + 0x2a58) = 0x101c22778;  /* 0x10080b84c */
    *(uint64_t *)(frame + 0x2a88) = 0x101c22758;  /* 0x10080b860 */
    *(uint64_t *)(frame + 0x2a78) = 0x101a2a2e0;  /* 0x10080b864 */
    *(uint64_t *)(frame + 0x2ad8) = 0x101c22728;  /* 0x10080b868 */
    *(uint64_t *)(frame + 0x2aa8) = 0x101a2a2e0;  /* 0x10080b86c */
    *(uint64_t *)(frame + 0x2aa4) = 0x1db10;  /* 0x10080b870 */
    *(uint64_t *)(frame + 0x2a98) = 0x101c22748;  /* 0x10080b87c */
    *(uint64_t *)(frame + 0x2ac8) = 0x101c22738;  /* 0x10080b888 */
    *(uint64_t *)(frame + 0x2ab8) = 0x101a2a2e0;  /* 0x10080b88c */
    *(uint64_t *)(frame + 0x2ab4) = 0x1daec;  /* 0x10080b894 */
    *(uint64_t *)(frame + 0x2af4) = 0x1db10;  /* 0x10080b8a0 */
    *(uint64_t *)(frame + 0x2ae8) = 0x101a2a2e0;  /* 0x10080b8a4 */
    *(uint64_t *)(frame + 0x2ae4) = 0x1dae9;  /* 0x10080b8ac */
    *(uint64_t *)(frame + 0x2b18) = 0x101c22708;  /* 0x10080b8b4 */
    *(uint64_t *)(frame + 0x2b08) = 0x101c22718;  /* 0x10080b8c0 */
    *(uint64_t *)(frame + 0x2af8) = 0x101a2a2e0;  /* 0x10080b8c4 */
    *(uint64_t *)(frame + 0x2b38) = 0x101c226f8;  /* 0x10080b8d0 */
    *(uint64_t *)(frame + 0x2b28) = 0x101a2a2e0;  /* 0x10080b8d4 */
    *(uint64_t *)(frame + 0x2b24) = 0x1dae5;  /* 0x10080b8dc */
    *(uint64_t *)(frame + 0x2b58) = 0x101a2a2e0;  /* 0x10080b8e0 */
    *(uint64_t *)(frame + 0x2b54) = 0x1dae2;  /* 0x10080b8e8 */
    *(uint64_t *)(frame + 0x2b48) = 0x101c226e8;  /* 0x10080b8f4 */
    *(uint64_t *)(frame + 0x2b88) = 0x101c226c8;  /* 0x10080b8f8 */
    *(uint64_t *)(frame + 0x2b78) = 0x101c226d8;  /* 0x10080b904 */
    *(uint64_t *)(frame + 0x2b68) = 0x101a2a2e0;  /* 0x10080b908 */
    *(uint64_t *)(frame + 0x2b64) = 0x1db10;  /* 0x10080b90c */
    *(uint64_t *)(frame + 0x2ba4) = 0x1db10;  /* 0x10080b918 */
    *(uint64_t *)(frame + 0x2b98) = 0x101a2a2e0;  /* 0x10080b91c */
    *(uint64_t *)(frame + 0x2b94) = 0x1dade;  /* 0x10080b924 */
    *(uint64_t *)(frame + 0x2bc8) = 0x101c226a8;  /* 0x10080b92c */
    *(uint64_t *)(frame + 0x2bb8) = 0x101c226b8;  /* 0x10080b938 */
    *(uint64_t *)(frame + 0x2ba8) = 0x101a2a2e0;  /* 0x10080b93c */
    *(uint64_t *)(frame + 0x2c08) = 0x101c22688;  /* 0x10080b948 */
    *(uint64_t *)(frame + 0x2be8) = 0x101a2a2e0;  /* 0x10080b94c */
    *(uint64_t *)(frame + 0x2be4) = 0x1db10;  /* 0x10080b950 */
    *(uint64_t *)(frame + 0x2bd8) = 0x101a2a2e0;  /* 0x10080b954 */
    *(uint64_t *)(frame + 0x2bf8) = 0x101c22698;  /* 0x10080b960 */
    *(uint64_t *)(frame + 0x2c18) = 0x101a2a2e0;  /* 0x10080b96c */
    *(uint64_t *)(frame + 0x2dc4) = 0x1dabb;  /* 0x10080b970 */
    *(uint64_t *)(frame + 0x2c38) = 0x101a2a2e0;  /* 0x10080b974 */
    *(uint64_t *)(frame + 0x2c34) = 0x1dad4;  /* 0x10080b97c */
    *(uint64_t *)(frame + 0x2c28) = 0x101a2a2e0;  /* 0x10080b980 */
    *(uint64_t *)(frame + 0x2c24) = 0x1db10;  /* 0x10080b984 */
    *(uint64_t *)(frame + 0x2db8) = 0x101c225a8;  /* 0x10080b988 */
    *(uint64_t *)(frame + 0x2c48) = 0x101a2a2e0;  /* 0x10080b998 */
    *(uint64_t *)(frame + 0x2c44) = 0x1db15;  /* 0x10080b99c */
    *(uint64_t *)(frame + 0x2c68) = 0x101c22668;  /* 0x10080b9a8 */
    *(uint64_t *)(frame + 0x2c58) = 0x101c22678;  /* 0x10080b9b4 */
    *(uint64_t *)(frame + 0x2d78) = 0x101c225c8;  /* 0x10080b9b8 */
    *(uint64_t *)(frame + 0x2c88) = 0x101c22658;  /* 0x10080b9c4 */
    *(uint64_t *)(frame + 0x2c78) = 0x101a2a2e0;  /* 0x10080b9c8 */
    *(uint64_t *)(frame + 0x2c74) = 0x1dad0;  /* 0x10080b9cc */
    *(uint64_t *)(frame + 0x2ca8) = 0x101a2a2e0;  /* 0x10080b9d4 */
    *(uint64_t *)(frame + 0x2ca4) = 0x1dacd;  /* 0x10080b9d8 */
    *(uint64_t *)(frame + 0x2c98) = 0x101c22648;  /* 0x10080b9e4 */
    *(uint64_t *)(frame + 0x2d44) = 0x1dac3;  /* 0x10080b9ec */
    *(uint64_t *)(frame + 0x2cb8) = 0x101a2a2e0;  /* 0x10080b9f8 */
    *(uint64_t *)(frame + 0x2cb4) = 0x1dacc;  /* 0x10080b9fc */
    *(uint64_t *)(frame + 0x2cd8) = 0x101c22628;  /* 0x10080ba00 */
    *(uint64_t *)(frame + 0x2cc8) = 0x101c22638;  /* 0x10080ba0c */
    *(uint64_t *)(frame + 0x2d38) = 0x101c225e8;  /* 0x10080ba18 */
    *(uint64_t *)(frame + 0x2cf8) = 0x101c22618;  /* 0x10080ba24 */
    *(uint64_t *)(frame + 0x2ce8) = 0x101a2a2e0;  /* 0x10080ba28 */
    *(uint64_t *)(frame + 0x2ce4) = 0x1dac9;  /* 0x10080ba2c */
    *(uint64_t *)(frame + 0x2d18) = 0x101a2a2e0;  /* 0x10080ba30 */
    *(uint64_t *)(frame + 0x2d14) = 0x1dac6;  /* 0x10080ba38 */
    *(uint64_t *)(frame + 0x2d08) = 0x101c22608;  /* 0x10080ba44 */
    *(uint64_t *)(frame + 0x2d28) = 0x101c225f8;  /* 0x10080ba50 */
    *(uint64_t *)(frame + 0x2d48) = 0x101a2a2e0;  /* 0x10080ba5c */
    *(uint64_t *)(frame + 0x3f68) = 0x101a2a2e0;  /* 0x10080ba60 */
    *(uint64_t *)(frame + 0x2d68) = 0x101c225d8;  /* 0x10080ba64 */
    *(uint64_t *)(frame + 0x2d58) = 0x101a2a2e0;  /* 0x10080ba70 */
    *(uint64_t *)(frame + 0x2d54) = 0x1dac9;  /* 0x10080ba74 */
    *(uint64_t *)(frame + 0x2d94) = 0x1dacc;  /* 0x10080ba80 */
    *(uint64_t *)(frame + 0x2d88) = 0x101a2a2e0;  /* 0x10080ba84 */
    *(uint64_t *)(frame + 0x2d84) = 0x1dabf;  /* 0x10080ba8c */
    *(uint64_t *)(frame + 0x2da8) = 0x101c225b8;  /* 0x10080ba98 */
    *(uint64_t *)(frame + 0x2d98) = 0x101a2a2e0;  /* 0x10080baa4 */
    *(uint64_t *)(frame + 0x2df8) = 0x101c22588;  /* 0x10080baa8 */
    *(uint64_t *)(frame + 0x2dd8) = 0x101a2a2e0;  /* 0x10080bab4 */
    *(uint64_t *)(frame + 0x2dd4) = 0x1dacd;  /* 0x10080bab8 */
    *(uint64_t *)(frame + 0x2dc8) = 0x101a2a2e0;  /* 0x10080babc */
    *(uint64_t *)(frame + 0x2de8) = 0x101c22598;  /* 0x10080bac8 */
    *(uint64_t *)(frame + 0x2e08) = 0x101a2a2e0;  /* 0x10080bad4 */
    *(uint64_t *)(frame + 0x2e54) = 0x1db15;  /* 0x10080bad8 */
    *(uint64_t *)(frame + 0x2e28) = 0x101c22578;  /* 0x10080bae4 */
    *(uint64_t *)(frame + 0x2e18) = 0x101a2a2e0;  /* 0x10080bae8 */
    *(uint64_t *)(frame + 0x2e14) = 0x1dad0;  /* 0x10080baec */
    *(uint64_t *)(frame + 0x2e48) = 0x101a2a2e0;  /* 0x10080baf0 */
    *(uint64_t *)(frame + 0x2e44) = 0x1dab3;  /* 0x10080baf8 */
    *(uint64_t *)(frame + 0x2e38) = 0x101c22568;  /* 0x10080bb04 */
    *(uint64_t *)(frame + 0x2e68) = 0x101a2a2e0;  /* 0x10080bb10 */
    *(uint64_t *)(frame + 0x2e64) = 0x1dab1;  /* 0x10080bb18 */
    *(uint64_t *)(frame + 0x2e58) = 0x101a2a2e0;  /* 0x10080bb1c */
    *(uint64_t *)(frame + 0x2e88) = 0x101c22548;  /* 0x10080bb24 */
    *(uint64_t *)(frame + 0x2e78) = 0x101c22558;  /* 0x10080bb30 */
    *(uint64_t *)(frame + 0x2ef4) = 0x1daa7;  /* 0x10080bb38 */
    *(uint64_t *)(frame + 0x2ea4) = 0x1daad;  /* 0x10080bb40 */
    *(uint64_t *)(frame + 0x2ea8) = 0x101a2a2e0;  /* 0x10080bb4c */
    *(uint64_t *)(frame + 0x2ec8) = 0x101c22518;  /* 0x10080bb50 */
    *(uint64_t *)(frame + 0x2eb8) = 0x101c22528;  /* 0x10080bb5c */
    *(uint64_t *)(frame + 0x2ee8) = 0x101c224f8;  /* 0x10080bb68 */
    *(uint64_t *)(frame + 0x2ed8) = 0x101c22508;  /* 0x10080bb74 */
    *(uint64_t *)(frame + 0x30b8) = 0x101c223b8;  /* 0x10080bb80 */
    *(uint64_t *)(frame + 0x2f04) = 0x1daa6;  /* 0x10080bb88 */
    *(uint64_t *)(frame + 0x2ef8) = 0x101a2a2e0;  /* 0x10080bb94 */
    *(uint64_t *)(frame + 0x3f64) = 0x1dca1;  /* 0x10080bb98 */
    *(uint64_t *)(frame + 0x2f48) = 0x101c224b8;  /* 0x10080bb9c */
    *(uint64_t *)(frame + 0x2f18) = 0x101c224e8;  /* 0x10080bba8 */
    *(uint64_t *)(frame + 0x2f08) = 0x101a2a2e0;  /* 0x10080bbac */
    *(uint64_t *)(frame + 0x2f38) = 0x101c224c8;  /* 0x10080bbb8 */
    *(uint64_t *)(frame + 0x2f28) = 0x101c224d8;  /* 0x10080bbc4 */
    *(uint64_t *)(frame + 0x2f68) = 0x101c224a8;  /* 0x10080bbd0 */
    *(uint64_t *)(frame + 0x2f58) = 0x101a2a2e0;  /* 0x10080bbd4 */
    *(uint64_t *)(frame + 0x2f54) = 0x1daa0;  /* 0x10080bbdc */
    *(uint64_t *)(frame + 0x2f88) = 0x101c22488;  /* 0x10080bbe4 */
    *(uint64_t *)(frame + 0x2f78) = 0x101c22498;  /* 0x10080bbf0 */
    *(uint64_t *)(frame + 0x2fa4) = 0x1da9a;  /* 0x10080bbf8 */
    *(uint64_t *)(frame + 0x2f98) = 0x101c22478;  /* 0x10080bc04 */
    *(uint64_t *)(frame + 0x3074) = 0x1da8c;  /* 0x10080bc10 */
    *(uint64_t *)(frame + 0x2fc8) = 0x101c22458;  /* 0x10080bc14 */
    *(uint64_t *)(frame + 0x2fb8) = 0x101c22468;  /* 0x10080bc20 */
    *(uint64_t *)(frame + 0x2fa8) = 0x101a2a2e0;  /* 0x10080bc24 */
    *(uint64_t *)(frame + 0x3028) = 0x101c22408;  /* 0x10080bc30 */
    *(uint64_t *)(frame + 0x2fd8) = 0x101a2a2e0;  /* 0x10080bc34 */
    *(uint64_t *)(frame + 0x2fd4) = 0x1da97;  /* 0x10080bc3c */
    *(uint64_t *)(frame + 0x2ff8) = 0x101c22438;  /* 0x10080bc48 */
    *(uint64_t *)(frame + 0x2fe8) = 0x101c22448;  /* 0x10080bc54 */
    *(uint64_t *)(frame + 0x3018) = 0x101c22418;  /* 0x10080bc60 */
    *(uint64_t *)(frame + 0x3008) = 0x101c22428;  /* 0x10080bc6c */
    *(uint64_t *)(frame + 0x3048) = 0x101c223f8;  /* 0x10080bc78 */
    *(uint64_t *)(frame + 0x3038) = 0x101a2a2e0;  /* 0x10080bc7c */
    *(uint64_t *)(frame + 0x3034) = 0x1da90;  /* 0x10080bc84 */
    *(uint64_t *)(frame + 0x3068) = 0x101a2a2e0;  /* 0x10080bc88 */
    *(uint64_t *)(frame + 0x3064) = 0x1da8d;  /* 0x10080bc90 */
    *(uint64_t *)(frame + 0x3058) = 0x101c223e8;  /* 0x10080bc9c */
    *(uint64_t *)(frame + 0x3088) = 0x101a2a2e0;  /* 0x10080bca8 */
    *(uint64_t *)(frame + 0x3084) = 0x1da8b;  /* 0x10080bcb0 */
    *(uint64_t *)(frame + 0x3078) = 0x101a2a2e0;  /* 0x10080bcb4 */
    *(uint64_t *)(frame + 0x30a8) = 0x101c223c8;  /* 0x10080bcbc */
    *(uint64_t *)(frame + 0x3098) = 0x101c223d8;  /* 0x10080bcc8 */
    *(uint64_t *)(frame + 0x3114) = 0x1da81;  /* 0x10080bcd0 */
    *(uint64_t *)(frame + 0x30c4) = 0x1da87;  /* 0x10080bcd8 */
    *(uint64_t *)(frame + 0x30c8) = 0x101a2a2e0;  /* 0x10080bce4 */
    *(uint64_t *)(frame + 0x30e8) = 0x101c22398;  /* 0x10080bce8 */
    *(uint64_t *)(frame + 0x30d8) = 0x101c223a8;  /* 0x10080bcf4 */
    *(uint64_t *)(frame + 0x3108) = 0x101c22378;  /* 0x10080bd00 */
    *(uint64_t *)(frame + 0x30f8) = 0x101c22388;  /* 0x10080bd0c */
    *(uint64_t *)(frame + 0x3138) = 0x101c22358;  /* 0x10080bd18 */
    *(uint64_t *)(frame + 0x3128) = 0x101c22368;  /* 0x10080bd24 */
    *(uint64_t *)(frame + 0x3118) = 0x101a2a2e0;  /* 0x10080bd2c */
    *(uint64_t *)(frame + 0x3194) = 0x1da78;  /* 0x10080bd30 */
    *(uint64_t *)(frame + 0x3144) = 0x1da7e;  /* 0x10080bd38 */
    *(uint64_t *)(frame + 0x3148) = 0x101a2a2e0;  /* 0x10080bd44 */
    *(uint64_t *)(frame + 0x3168) = 0x101c22338;  /* 0x10080bd48 */
    *(uint64_t *)(frame + 0x3158) = 0x101c22348;  /* 0x10080bd54 */
    *(uint64_t *)(frame + 0x3188) = 0x101c22318;  /* 0x10080bd60 */
    *(uint64_t *)(frame + 0x3178) = 0x101c22328;  /* 0x10080bd6c */
    *(uint64_t *)(frame + 0x3d44) = 0x1d9ac;  /* 0x10080bd78 */
    *(uint64_t *)(frame + 0x3cc4) = 0x1d9b6;  /* 0x10080bd80 */
    *(uint64_t *)(frame + 0x3198) = 0x101a2a2e0;  /* 0x10080bd84 */
    *(uint64_t *)(frame + 0x3f38) = 0x101a2a2e0;  /* 0x10080bd90 */
    *(uint64_t *)(frame + 0x3ce8) = 0x101c21c68;  /* 0x10080bd94 */
    *(uint64_t *)(frame + 0x3cd8) = 0x101c21c78;  /* 0x10080bda0 */
    *(uint64_t *)(frame + 0x3cc8) = 0x101a2a2e0;  /* 0x10080bda4 */
    *(uint64_t *)(frame + 0x3d28) = 0x101c21c38;  /* 0x10080bdb0 */
    *(uint64_t *)(frame + 0x3cf8) = 0x101a2a2e0;  /* 0x10080bdb4 */
    *(uint64_t *)(frame + 0x3cf4) = 0x1d9b2;  /* 0x10080bdbc */
    *(uint64_t *)(frame + 0x3d18) = 0x101c21c48;  /* 0x10080bdc8 */
    *(uint64_t *)(frame + 0x3d08) = 0x101c21c58;  /* 0x10080bdd4 */
    *(uint64_t *)(frame + 0x3d38) = 0x101c21c28;  /* 0x10080bde0 */
    *(uint64_t *)(frame + 0x3d48) = 0x101a2a2e0;  /* 0x10080bdec */
    *(uint64_t *)(frame + 0x3d68) = 0x101c21c18;  /* 0x10080bdf0 */
    *(uint64_t *)(frame + 0x3d54) = 0x1d9ab;  /* 0x10080bdf8 */
    *(uint64_t *)(frame + 0x3d58) = 0x101a2a2e0;  /* 0x10080be04 */
    *(uint64_t *)(frame + 0x3f28) = 0x101a2a2e0;  /* 0x10080be08 */
    *(uint64_t *)(frame + 0x3d88) = 0x101c21bf8;  /* 0x10080be0c */
    *(uint64_t *)(frame + 0x3d78) = 0x101c21c08;  /* 0x10080be18 */
    *(uint64_t *)(frame + 0x3da4) = 0x1d9a5;  /* 0x10080be20 */
    *(uint64_t *)(frame + 0x3d98) = 0x101c21be8;  /* 0x10080be2c */
    *(uint64_t *)(frame + 0x3f18) = 0x101c21ad8;  /* 0x10080be38 */
    *(uint64_t *)(frame + 0x3dc8) = 0x101c21bc8;  /* 0x10080be3c */
    *(uint64_t *)(frame + 0x3db8) = 0x101c21bd8;  /* 0x10080be48 */
    *(uint64_t *)(frame + 0x3da8) = 0x101a2a2e0;  /* 0x10080be4c */
    *(uint64_t *)(frame + 0x3f08) = 0x101c21ae8;  /* 0x10080be50 */
    *(uint64_t *)(frame + 0x3e24) = 0x1d99c;  /* 0x10080be58 */
    *(uint64_t *)(frame + 0x3dd8) = 0x101a2a2e0;  /* 0x10080be5c */
    *(uint64_t *)(frame + 0x3dd4) = 0x1d9a2;  /* 0x10080be64 */
    *(uint64_t *)(frame + 0x3df8) = 0x101c21ba8;  /* 0x10080be70 */
    *(uint64_t *)(frame + 0x3de8) = 0x101c21bb8;  /* 0x10080be7c */
    *(uint64_t *)(frame + 0x3e18) = 0x101c21b88;  /* 0x10080be88 */
    *(uint64_t *)(frame + 0x3e08) = 0x101c21b98;  /* 0x10080be94 */
    *(uint64_t *)(frame + 0x3ef8) = 0x101a2a2e0;  /* 0x10080be98 */
    *(uint64_t *)(frame + 0x3e48) = 0x101c21b68;  /* 0x10080be9c */
    *(uint64_t *)(frame + 0x3e38) = 0x101c21b78;  /* 0x10080bea8 */
    *(uint64_t *)(frame + 0x3e28) = 0x101a2a2e0;  /* 0x10080beac */
    *(uint64_t *)(frame + 0x3e68) = 0x101c21b58;  /* 0x10080beb8 */
    *(uint64_t *)(frame + 0x3e58) = 0x101a2a2e0;  /* 0x10080bebc */
    *(uint64_t *)(frame + 0x3e54) = 0x1d999;  /* 0x10080bec4 */
    *(uint64_t *)(frame + 0x3e84) = 0x1d995;  /* 0x10080bed0 */
    *(uint64_t *)(frame + 0x3e78) = 0x101c21b48;  /* 0x10080bedc */
    *(uint64_t *)(frame + 0x3ef4) = 0x1d98e;  /* 0x10080bee0 */
    *(uint64_t *)(frame + 0x3ea8) = 0x101c21b28;  /* 0x10080bee4 */
    *(uint64_t *)(frame + 0x3e98) = 0x101c21b38;  /* 0x10080bef0 */
    *(uint64_t *)(frame + 0x3e88) = 0x101a2a2e0;  /* 0x10080bef4 */
    *(uint64_t *)(frame + 0x3ee8) = 0x101c21af8;  /* 0x10080bef8 */
    *(uint64_t *)(frame + 0x3eb8) = 0x101a2a2e0;  /* 0x10080bf04 */
    *(uint64_t *)(frame + 0x3eb4) = 0x1d992;  /* 0x10080bf0c */
    *(uint64_t *)(frame + 0x3ed8) = 0x101c21b08;  /* 0x10080bf10 */
    *(uint64_t *)(frame + 0x3ec8) = 0x101c21b18;  /* 0x10080bf1c */
    *(uint64_t *)(frame + 0x3cb8) = 0x101c21c88;  /* 0x10080bf28 */
    *(uint64_t *)(frame + 0x3ca8) = 0x101c21c98;  /* 0x10080bf34 */
    *(uint64_t *)(frame + 0x3c98) = 0x101c21ca8;  /* 0x10080bf40 */
    *(uint64_t *)(frame + 0x3c88) = 0x101c21cb8;  /* 0x10080bf4c */
    *(uint64_t *)(frame + 0x3c78) = 0x101a2a2e0;  /* 0x10080bf50 */
    *(uint64_t *)(frame + 0x3c74) = 0x1d9bc;  /* 0x10080bf58 */
    *(uint64_t *)(frame + 0x3c68) = 0x101c21cc8;  /* 0x10080bf64 */
    *(uint64_t *)(frame + 0x3c58) = 0x101c21cd8;  /* 0x10080bf70 */
    *(uint64_t *)(frame + 0x3c48) = 0x101a2a2e0;  /* 0x10080bf74 */
    *(uint64_t *)(frame + 0x3c44) = 0x1d9bf;  /* 0x10080bf7c */
    *(uint64_t *)(frame + 0x3c38) = 0x101c21ce8;  /* 0x10080bf88 */
    *(uint64_t *)(frame + 0x3c28) = 0x101c21cf8;  /* 0x10080bf94 */
    *(uint64_t *)(frame + 0x3c18) = 0x101c21d08;  /* 0x10080bfa0 */
    *(uint64_t *)(frame + 0x3c08) = 0x101c21d18;  /* 0x10080bfac */
    *(uint64_t *)(frame + 0x3bf8) = 0x101c21d28;  /* 0x10080bfb8 */
    *(uint64_t *)(frame + 0x3be8) = 0x101c21d38;  /* 0x10080bfc4 */
    *(uint64_t *)(frame + 0x3bd8) = 0x101a2a2e0;  /* 0x10080bfc8 */
    *(uint64_t *)(frame + 0x3bd4) = 0x1d9c8;  /* 0x10080bfd0 */
    *(uint64_t *)(frame + 0x3bc8) = 0x101a2a2e0;  /* 0x10080bfd4 */
    *(uint64_t *)(frame + 0x3bc4) = 0x1d9c9;  /* 0x10080bfdc */
    *(uint64_t *)(frame + 0x3bb8) = 0x101c21d48;  /* 0x10080bfe8 */
    *(uint64_t *)(frame + 0x3ba8) = 0x101c21d58;  /* 0x10080bff4 */
    *(uint64_t *)(frame + 0x3b98) = 0x101c21d68;  /* 0x10080c000 */
    *(uint64_t *)(frame + 0x3b88) = 0x101a2a2e0;  /* 0x10080c004 */
    *(uint64_t *)(frame + 0x3b84) = 0x1d9cd;  /* 0x10080c00c */
    *(uint64_t *)(frame + 0x3b78) = 0x101c21d78;  /* 0x10080c018 */
    *(uint64_t *)(frame + 0x3b68) = 0x101c21d88;  /* 0x10080c024 */
    *(uint64_t *)(frame + 0x3b58) = 0x101a2a2e0;  /* 0x10080c028 */
    *(uint64_t *)(frame + 0x3b54) = 0x1d9d0;  /* 0x10080c030 */
    *(uint64_t *)(frame + 0x3b48) = 0x101c21d98;  /* 0x10080c03c */
    *(uint64_t *)(frame + 0x3b38) = 0x101c21da8;  /* 0x10080c048 */
    *(uint64_t *)(frame + 0x3b28) = 0x101a2a2e0;  /* 0x10080c04c */
    *(uint64_t *)(frame + 0x3b24) = 0x1d9f7;  /* 0x10080c058 */
    *(uint64_t *)(frame + 0x3b18) = 0x101a2a2e0;  /* 0x10080c05c */
    *(uint64_t *)(frame + 0x3b14) = 0x1d9d4;  /* 0x10080c064 */
    *(uint64_t *)(frame + 0x3b08) = 0x101a2a2e0;  /* 0x10080c068 */
    *(uint64_t *)(frame + 0x3b04) = 0x1da35;  /* 0x10080c070 */
    *(uint64_t *)(frame + 0x3af8) = 0x101a2a2e0;  /* 0x10080c074 */
    *(uint64_t *)(frame + 0x3af4) = 0x1d9d6;  /* 0x10080c07c */
    *(uint64_t *)(frame + 0x3ae8) = 0x101c21db8;  /* 0x10080c090 */
    *(uint64_t *)(frame + 0x3ad8) = 0x101c21dc8;  /* 0x10080c094 */
    *(uint64_t *)(frame + 0x3ac8) = 0x101a2a2e0;  /* 0x10080c098 */
    *(uint64_t *)(frame + 0x3ac4) = 0x1d9e0;  /* 0x10080c0a0 */
    *(uint64_t *)(frame + 0x3ab8) = 0x101a2a2e0;  /* 0x10080c0a4 */
    *(uint64_t *)(frame + 0x3ab4) = 0x1d9da;  /* 0x10080c0ac */
    *(uint64_t *)(frame + 0x3aa8) = 0x101c21dd8;  /* 0x10080c0c0 */
    *(uint64_t *)(frame + 0x3a98) = 0x101c21de8;  /* 0x10080c0c4 */
    *(uint64_t *)(frame + 0x3a88) = 0x101a2a2e0;  /* 0x10080c0c8 */
    *(uint64_t *)(frame + 0x3a84) = 0x1d9dd;  /* 0x10080c0d8 */
    *(uint64_t *)(frame + 0x3a78) = 0x101c21df8;  /* 0x10080c0dc */
    *(uint64_t *)(frame + 0x3a68) = 0x101c21e08;  /* 0x10080c0e8 */
    *(uint64_t *)(frame + 0x3a58) = 0x101a2a2e0;  /* 0x10080c0ec */
    *(uint64_t *)(frame + 0x3a54) = 0x1d9e0;  /* 0x10080c0f0 */
    *(uint64_t *)(frame + 0x3a48) = 0x101c21e18;  /* 0x10080c0fc */
    *(uint64_t *)(frame + 0x3a38) = 0x101c21e28;  /* 0x10080c108 */
    *(uint64_t *)(frame + 0x3a28) = 0x101a2a2e0;  /* 0x10080c10c */
    *(uint64_t *)(frame + 0x3a24) = 0x1da35;  /* 0x10080c110 */
    *(uint64_t *)(frame + 0x3a18) = 0x101a2a2e0;  /* 0x10080c114 */
    *(uint64_t *)(frame + 0x3a14) = 0x1d9e4;  /* 0x10080c11c */
    *(uint64_t *)(frame + 0x3a08) = 0x101c21e38;  /* 0x10080c128 */
    *(uint64_t *)(frame + 0x39f8) = 0x101c21e48;  /* 0x10080c134 */
    *(uint64_t *)(frame + 0x39e8) = 0x101a2a2e0;  /* 0x10080c138 */
    *(uint64_t *)(frame + 0x39e4) = 0x1da34;  /* 0x10080c140 */
    *(uint64_t *)(frame + 0x39d8) = 0x101a2a2e0;  /* 0x10080c144 */
    *(uint64_t *)(frame + 0x39d4) = 0x1d9e8;  /* 0x10080c14c */
    *(uint64_t *)(frame + 0x39c8) = 0x101c21e58;  /* 0x10080c158 */
    *(uint64_t *)(frame + 0x39b8) = 0x101c21e68;  /* 0x10080c164 */
    *(uint64_t *)(frame + 0x39a8) = 0x101a2a2e0;  /* 0x10080c168 */
    *(uint64_t *)(frame + 0x39a4) = 0x1d9f0;  /* 0x10080c170 */
    *(uint64_t *)(frame + 0x3998) = 0x101a2a2e0;  /* 0x10080c174 */
    *(uint64_t *)(frame + 0x3994) = 0x1d9ec;  /* 0x10080c17c */
    *(uint64_t *)(frame + 0x3988) = 0x101c21e78;  /* 0x10080c188 */
    *(uint64_t *)(frame + 0x3978) = 0x101c21e88;  /* 0x10080c194 */
    *(uint64_t *)(frame + 0x3968) = 0x101a2a2e0;  /* 0x10080c198 */
    *(uint64_t *)(frame + 0x3964) = 0x1d9ef;  /* 0x10080c1a0 */
    *(uint64_t *)(frame + 0x3958) = 0x101a2a2e0;  /* 0x10080c1a4 */
    *(uint64_t *)(frame + 0x3954) = 0x1d9f0;  /* 0x10080c1b0 */
    *(uint64_t *)(frame + 0x3948) = 0x101c21e98;  /* 0x10080c1b4 */
    *(uint64_t *)(frame + 0x3938) = 0x101c21ea8;  /* 0x10080c1c0 */
    *(uint64_t *)(frame + 0x3928) = 0x101a2a2e0;  /* 0x10080c1c4 */
    *(uint64_t *)(frame + 0x3924) = 0x1da34;  /* 0x10080c1c8 */
    *(uint64_t *)(frame + 0x3918) = 0x101a2a2e0;  /* 0x10080c1cc */
    *(uint64_t *)(frame + 0x3914) = 0x1d9f4;  /* 0x10080c1d8 */
    *(uint64_t *)(frame + 0x3908) = 0x101a2a2e0;  /* 0x10080c1dc */
    *(uint64_t *)(frame + 0x3904) = 0x1da33;  /* 0x10080c1e4 */
    *(uint64_t *)(frame + 0x38f8) = 0x101a2a2e0;  /* 0x10080c1e8 */
    *(uint64_t *)(frame + 0x38f4) = 0x1d9f6;  /* 0x10080c1f4 */
    *(uint64_t *)(frame + 0x38e8) = 0x101a2a2e0;  /* 0x10080c1f8 */
    *(uint64_t *)(frame + 0x38e4) = 0x1da33;  /* 0x10080c1fc */
    *(uint64_t *)(frame + 0x38d8) = 0x101c21eb8;  /* 0x10080c210 */
    *(uint64_t *)(frame + 0x38c8) = 0x101c21ec8;  /* 0x10080c214 */
    *(uint64_t *)(frame + 0x38b8) = 0x101a2a2e0;  /* 0x10080c218 */
    *(uint64_t *)(frame + 0x38b4) = 0x1d9fb;  /* 0x10080c224 */
    *(uint64_t *)(frame + 0x38a8) = 0x101c21ed8;  /* 0x10080c230 */
    *(uint64_t *)(frame + 0x3898) = 0x101c21ee8;  /* 0x10080c23c */
    *(uint64_t *)(frame + 0x3888) = 0x101c21ef8;  /* 0x10080c248 */
    *(uint64_t *)(frame + 0x3878) = 0x101c21f08;  /* 0x10080c254 */
    *(uint64_t *)(frame + 0x3868) = 0x101c21f18;  /* 0x10080c260 */
    *(uint64_t *)(frame + 0x3858) = 0x101c21f28;  /* 0x10080c26c */
    *(uint64_t *)(frame + 0x3848) = 0x101c21f38;  /* 0x10080c278 */
    *(uint64_t *)(frame + 0x3838) = 0x101a2a2e0;  /* 0x10080c27c */
    *(uint64_t *)(frame + 0x3834) = 0x1da04;  /* 0x10080c284 */
    *(uint64_t *)(frame + 0x3828) = 0x101c21f48;  /* 0x10080c290 */
    *(uint64_t *)(frame + 0x3818) = 0x101c21f58;  /* 0x10080c29c */
    *(uint64_t *)(frame + 0x3808) = 0x101a2a2e0;  /* 0x10080c2a0 */
    *(uint64_t *)(frame + 0x3804) = 0x1da08;  /* 0x10080c2a8 */
    *(uint64_t *)(frame + 0x37f8) = 0x101c21f68;  /* 0x10080c2b4 */
    *(uint64_t *)(frame + 0x37e8) = 0x101c21f78;  /* 0x10080c2c0 */
    *(uint64_t *)(frame + 0x37d8) = 0x101a2a2e0;  /* 0x10080c2c4 */
    *(uint64_t *)(frame + 0x37d4) = 0x1da0b;  /* 0x10080c2cc */
    *(uint64_t *)(frame + 0x37c8) = 0x101c21f88;  /* 0x10080c2d8 */
    *(uint64_t *)(frame + 0x37b8) = 0x101c21f98;  /* 0x10080c2e4 */
    *(uint64_t *)(frame + 0x37a8) = 0x101c21fa8;  /* 0x10080c2f0 */
    *(uint64_t *)(frame + 0x3798) = 0x101c21fb8;  /* 0x10080c2fc */
    *(uint64_t *)(frame + 0x3788) = 0x101a2a2e0;  /* 0x10080c300 */
    *(uint64_t *)(frame + 0x3784) = 0x1da11;  /* 0x10080c308 */
    *(uint64_t *)(frame + 0x3778) = 0x101c21fc8;  /* 0x10080c314 */
    *(uint64_t *)(frame + 0x3768) = 0x101c21fd8;  /* 0x10080c320 */
    *(uint64_t *)(frame + 0x3758) = 0x101c21fe8;  /* 0x10080c32c */
    *(uint64_t *)(frame + 0x3748) = 0x101c21ff8;  /* 0x10080c338 */
    *(uint64_t *)(frame + 0x3738) = 0x101c22008;  /* 0x10080c344 */
    *(uint64_t *)(frame + 0x3728) = 0x101c22018;  /* 0x10080c350 */
    *(uint64_t *)(frame + 0x3718) = 0x101c22028;  /* 0x10080c35c */
    *(uint64_t *)(frame + 0x3708) = 0x101a2a2e0;  /* 0x10080c360 */
    *(uint64_t *)(frame + 0x3704) = 0x1da1a;  /* 0x10080c368 */
    *(uint64_t *)(frame + 0x36f8) = 0x101c22038;  /* 0x10080c374 */
    *(uint64_t *)(frame + 0x36e8) = 0x101c22048;  /* 0x10080c380 */
    *(uint64_t *)(frame + 0x36d8) = 0x101a2a2e0;  /* 0x10080c384 */
    *(uint64_t *)(frame + 0x36d4) = 0x1da1e;  /* 0x10080c38c */
    *(uint64_t *)(frame + 0x36c8) = 0x101c22058;  /* 0x10080c398 */
    *(uint64_t *)(frame + 0x36b8) = 0x101c22068;  /* 0x10080c3a4 */
    *(uint64_t *)(frame + 0x36a8) = 0x101a2a2e0;  /* 0x10080c3a8 */
    *(uint64_t *)(frame + 0x36a4) = 0x1da21;  /* 0x10080c3b0 */
    *(uint64_t *)(frame + 0x3698) = 0x101c22078;  /* 0x10080c3bc */
    *(uint64_t *)(frame + 0x3688) = 0x101a2a2e0;  /* 0x10080c3c0 */
    *(uint64_t *)(frame + 0x3684) = 0x1da23;  /* 0x10080c3c8 */
    *(uint64_t *)(frame + 0x3678) = 0x101a2a2e0;  /* 0x10080c3cc */
    *(uint64_t *)(frame + 0x3674) = 0x1da33;  /* 0x10080c3d0 */
    *(uint64_t *)(frame + 0x3668) = 0x101a2a2e0;  /* 0x10080c3d4 */
    *(uint64_t *)(frame + 0x3664) = 0x1da25;  /* 0x10080c3dc */
    *(uint64_t *)(frame + 0x3658) = 0x101c22088;  /* 0x10080c3f0 */
    *(uint64_t *)(frame + 0x3648) = 0x101c22098;  /* 0x10080c3f4 */
    *(uint64_t *)(frame + 0x3638) = 0x101a2a2e0;  /* 0x10080c3f8 */
    *(uint64_t *)(frame + 0x3634) = 0x1da28;  /* 0x10080c400 */
    *(uint64_t *)(frame + 0x3628) = 0x101a2a2e0;  /* 0x10080c404 */
    *(uint64_t *)(frame + 0x3624) = 0x1da33;  /* 0x10080c408 */
    *(uint64_t *)(frame + 0x3618) = 0x101a2a2e0;  /* 0x10080c40c */
    *(uint64_t *)(frame + 0x3614) = 0x1da2a;  /* 0x10080c414 */
    *(uint64_t *)(frame + 0x3608) = 0x101a2a2e0;  /* 0x10080c418 */
    *(uint64_t *)(frame + 0x3604) = 0x1da33;  /* 0x10080c41c */
    *(uint64_t *)(frame + 0x35f8) = 0x101a2a2e0;  /* 0x10080c420 */
    *(uint64_t *)(frame + 0x35f4) = 0x1da2c;  /* 0x10080c428 */
    *(uint64_t *)(frame + 0x35e8) = 0x101a2a2e0;  /* 0x10080c42c */
    *(uint64_t *)(frame + 0x35e4) = 0x1da2d;  /* 0x10080c434 */
    *(uint64_t *)(frame + 0x35d8) = 0x101a2a2e0;  /* 0x10080c438 */
    *(uint64_t *)(frame + 0x35d4) = 0x1da33;  /* 0x10080c43c */
    *(uint64_t *)(frame + 0x35c8) = 0x101a2a2e0;  /* 0x10080c440 */
    *(uint64_t *)(frame + 0x35c4) = 0x1da2f;  /* 0x10080c450 */
    *(uint64_t *)(frame + 0x35b8) = 0x101c220a8;  /* 0x10080c454 */
    *(uint64_t *)(frame + 0x35a8) = 0x101c220b8;  /* 0x10080c460 */
    *(uint64_t *)(frame + 0x3598) = 0x101a2a2e0;  /* 0x10080c464 */
    *(uint64_t *)(frame + 0x3594) = 0x1da32;  /* 0x10080c46c */
    *(uint64_t *)(frame + 0x3588) = 0x101c220c8;  /* 0x10080c478 */
    *(uint64_t *)(frame + 0x3578) = 0x101a2a2e0;  /* 0x10080c47c */
    *(uint64_t *)(frame + 0x3574) = 0x1da34;  /* 0x10080c480 */
    *(uint64_t *)(frame + 0x3568) = 0x101a2a2e0;  /* 0x10080c484 */
    *(uint64_t *)(frame + 0x3564) = 0x1da35;  /* 0x10080c488 */
    *(uint64_t *)(frame + 0x3558) = 0x101c220d8;  /* 0x10080c494 */
    *(uint64_t *)(frame + 0x3548) = 0x101c220e8;  /* 0x10080c4a0 */
    *(uint64_t *)(frame + 0x3538) = 0x101a2a2e0;  /* 0x10080c4a4 */
    *(uint64_t *)(frame + 0x3534) = 0x1dc9e;  /* 0x10080c4b0 */
    *(uint64_t *)(frame + 0x3528) = 0x101c220f8;  /* 0x10080c4b4 */
    *(uint64_t *)(frame + 0x3518) = 0x101c22108;  /* 0x10080c4c0 */
    *(uint64_t *)(frame + 0x3508) = 0x101a2a2e0;  /* 0x10080c4c4 */
    *(uint64_t *)(frame + 0x3504) = 0x1da3b;  /* 0x10080c4cc */
    *(uint64_t *)(frame + 0x34f8) = 0x101c22118;  /* 0x10080c4e0 */
    *(uint64_t *)(frame + 0x34e8) = 0x101c22128;  /* 0x10080c4e4 */
    *(uint64_t *)(frame + 0x34d8) = 0x101c22138;  /* 0x10080c4f8 */
    *(uint64_t *)(frame + 0x34c8) = 0x101c22148;  /* 0x10080c4fc */
    *(uint64_t *)(frame + 0x34b8) = 0x101c22158;  /* 0x10080c508 */
    *(uint64_t *)(frame + 0x34a8) = 0x101a2a2e0;  /* 0x10080c50c */
    *(uint64_t *)(frame + 0x34a4) = 0x1da42;  /* 0x10080c514 */
    *(uint64_t *)(frame + 0x3498) = 0x101c22168;  /* 0x10080c528 */
    *(uint64_t *)(frame + 0x3488) = 0x101c22178;  /* 0x10080c52c */
    *(uint64_t *)(frame + 0x3478) = 0x101a2a2e0;  /* 0x10080c530 */
    *(uint64_t *)(frame + 0x3474) = 0x1da45;  /* 0x10080c538 */
    *(uint64_t *)(frame + 0x3468) = 0x101a2a2e0;  /* 0x10080c53c */
    *(uint64_t *)(frame + 0x3464) = 0x1da46;  /* 0x10080c544 */
    *(uint64_t *)(frame + 0x3458) = 0x101c22188;  /* 0x10080c550 */
    *(uint64_t *)(frame + 0x3448) = 0x101a2a2e0;  /* 0x10080c554 */
    *(uint64_t *)(frame + 0x3444) = 0x1da48;  /* 0x10080c55c */
    *(uint64_t *)(frame + 0x3438) = 0x101c22198;  /* 0x10080c570 */
    *(uint64_t *)(frame + 0x3428) = 0x101c221a8;  /* 0x10080c574 */
    *(uint64_t *)(frame + 0x3418) = 0x101a2a2e0;  /* 0x10080c578 */
    *(uint64_t *)(frame + 0x3414) = 0x1dca5;  /* 0x10080c57c */
    *(uint64_t *)(frame + 0x3408) = 0x101a2a2e0;  /* 0x10080c580 */
    *(uint64_t *)(frame + 0x3404) = 0x1da4c;  /* 0x10080c588 */
    *(uint64_t *)(frame + 0x33f8) = 0x101a2a2e0;  /* 0x10080c58c */
    *(uint64_t *)(frame + 0x33f4) = 0x1dca1;  /* 0x10080c590 */
    *(uint64_t *)(frame + 0x33e8) = 0x101a2a2e0;  /* 0x10080c594 */
    *(uint64_t *)(frame + 0x33e4) = 0x1da4e;  /* 0x10080c59c */
    *(uint64_t *)(frame + 0x33d8) = 0x101c221b8;  /* 0x10080c5a8 */
    *(uint64_t *)(frame + 0x33c8) = 0x101c221c8;  /* 0x10080c5b4 */
    *(uint64_t *)(frame + 0x33b8) = 0x101a2a2e0;  /* 0x10080c5b8 */
    *(uint64_t *)(frame + 0x33b4) = 0x1dc9e;  /* 0x10080c5bc */
    *(uint64_t *)(frame + 0x33a8) = 0x101a2a2e0;  /* 0x10080c5c0 */
    *(uint64_t *)(frame + 0x33a4) = 0x1da52;  /* 0x10080c5c8 */
    *(uint64_t *)(frame + 0x3398) = 0x101a2a2e0;  /* 0x10080c5cc */
    *(uint64_t *)(frame + 0x3394) = 0x1dc9e;  /* 0x10080c5d0 */
    *(uint64_t *)(frame + 0x3388) = 0x101a2a2e0;  /* 0x10080c5d4 */
    *(uint64_t *)(frame + 0x3384) = 0x1da54;  /* 0x10080c5dc */
    *(uint64_t *)(frame + 0x3378) = 0x101c221d8;  /* 0x10080c5e8 */
    *(uint64_t *)(frame + 0x3368) = 0x101c221e8;  /* 0x10080c5f4 */
    *(uint64_t *)(frame + 0x3358) = 0x101a2a2e0;  /* 0x10080c5f8 */
    *(uint64_t *)(frame + 0x3354) = 0x1da57;  /* 0x10080c600 */
    *(uint64_t *)(frame + 0x3348) = 0x101a2a2e0;  /* 0x10080c604 */
    *(uint64_t *)(frame + 0x3344) = 0x1da59;  /* 0x10080c60c */
    *(uint64_t *)(frame + 0x3338) = 0x101a2a2e0;  /* 0x10080c610 */
    *(uint64_t *)(frame + 0x3334) = 0x1da5a;  /* 0x10080c618 */
    *(uint64_t *)(frame + 0x3328) = 0x101c221f8;  /* 0x10080c624 */
    *(uint64_t *)(frame + 0x3318) = 0x101c22208;  /* 0x10080c630 */
    *(uint64_t *)(frame + 0x3308) = 0x101c22218;  /* 0x10080c63c */
    *(uint64_t *)(frame + 0x32f8) = 0x101c22228;  /* 0x10080c648 */
    *(uint64_t *)(frame + 0x32e8) = 0x101a2a2e0;  /* 0x10080c64c */
    *(uint64_t *)(frame + 0x32e4) = 0x1da60;  /* 0x10080c654 */
    *(uint64_t *)(frame + 0x32d8) = 0x101c22238;  /* 0x10080c660 */
    *(uint64_t *)(frame + 0x32c8) = 0x101c22248;  /* 0x10080c66c */
    *(uint64_t *)(frame + 0x32b8) = 0x101a2a2e0;  /* 0x10080c670 */
    *(uint64_t *)(frame + 0x32b4) = 0x1da63;  /* 0x10080c678 */
    *(uint64_t *)(frame + 0x32a8) = 0x101c22258;  /* 0x10080c684 */
    *(uint64_t *)(frame + 0x3298) = 0x101c22268;  /* 0x10080c690 */
    *(uint64_t *)(frame + 0x3288) = 0x101c22278;  /* 0x10080c69c */
    *(uint64_t *)(frame + 0x3278) = 0x101c22288;  /* 0x10080c6a8 */
    *(uint64_t *)(frame + 0x3268) = 0x101a2a2e0;  /* 0x10080c6ac */
    *(uint64_t *)(frame + 0x3264) = 0x1da69;  /* 0x10080c6b4 */
    *(uint64_t *)(frame + 0x3258) = 0x101a2a2e0;  /* 0x10080c6b8 */
    *(uint64_t *)(frame + 0x3254) = 0x1da6a;  /* 0x10080c6c0 */
    *(uint64_t *)(frame + 0x3248) = 0x101c22298;  /* 0x10080c6cc */
    *(uint64_t *)(frame + 0x3238) = 0x101c222a8;  /* 0x10080c6d8 */
    *(uint64_t *)(frame + 0x3228) = 0x101a2a2e0;  /* 0x10080c6dc */
    *(uint64_t *)(frame + 0x3224) = 0x1da6e;  /* 0x10080c6e4 */
    *(uint64_t *)(frame + 0x3218) = 0x101c222b8;  /* 0x10080c6f0 */
    *(uint64_t *)(frame + 0x3208) = 0x101c222c8;  /* 0x10080c6fc */
    *(uint64_t *)(frame + 0x31f8) = 0x101a2a2e0;  /* 0x10080c700 */
    *(uint64_t *)(frame + 0x31f4) = 0x1da71;  /* 0x10080c708 */
    *(uint64_t *)(frame + 0x31e8) = 0x101c222d8;  /* 0x10080c714 */
    *(uint64_t *)(frame + 0x31d8) = 0x101c222e8;  /* 0x10080c720 */
    *(uint64_t *)(frame + 0x31c8) = 0x101c222f8;  /* 0x10080c72c */
    *(uint64_t *)(frame + 0x31b8) = 0x101c22308;  /* 0x10080c738 */
    *(uint64_t *)(frame + 0x31a8) = 0x101a2a2e0;  /* 0x10080c73c */
    *(uint64_t *)(frame + 0x31a4) = 0x1da77;  /* 0x10080c744 */
    *(uint64_t *)(frame + 0x2678) = 0x101c22a08;  /* 0x10080c750 */
    *(uint64_t *)(frame + 0x2668) = 0x101c22a18;  /* 0x10080c75c */
    *(uint64_t *)(frame + 0x2658) = 0x101c22a28;  /* 0x10080c768 */
    *(uint64_t *)(frame + 0x2648) = 0x101c22a38;  /* 0x10080c774 */
    *(uint64_t *)(frame + 0x2638) = 0x101a2a2e0;  /* 0x10080c778 */
    *(uint64_t *)(frame + 0x2634) = 0x1db39;  /* 0x10080c780 */
    *(uint64_t *)(frame + 0x2628) = 0x101c22a48;  /* 0x10080c784 */
    *(uint64_t *)(frame + 0x2618) = 0x101c22a58;  /* 0x10080c790 */
    *(uint64_t *)(frame + 0x2608) = 0x101a2a2e0;  /* 0x10080c794 */
    *(uint64_t *)(frame + 0x2604) = 0x1db3d;  /* 0x10080c79c */
    *(uint64_t *)(frame + 0x25f8) = 0x101c22a68;  /* 0x10080c7b0 */
    *(uint64_t *)(frame + 0x25e8) = 0x101c22a78;  /* 0x10080c7b4 */
    *(uint64_t *)(frame + 0x25d8) = 0x101a2a2e0;  /* 0x10080c7b8 */
    *(uint64_t *)(frame + 0x25d4) = 0x1db40;  /* 0x10080c7c8 */
    *(uint64_t *)(frame + 0x25c8) = 0x101c22a88;  /* 0x10080c7cc */
    *(uint64_t *)(frame + 0x25b8) = 0x101c22a98;  /* 0x10080c7e0 */
    *(uint64_t *)(frame + 0x25a8) = 0x101c22aa8;  /* 0x10080c7e4 */
    *(uint64_t *)(frame + 0x2598) = 0x101a2a2e0;  /* 0x10080c7e8 */
    *(uint64_t *)(frame + 0x2594) = 0x1db44;  /* 0x10080c7f8 */
    *(uint64_t *)(frame + 0x2588) = 0x101c22ab8;  /* 0x10080c7fc */
    *(uint64_t *)(frame + 0x2578) = 0x101c22ac8;  /* 0x10080c810 */
    *(uint64_t *)(frame + 0x2568) = 0x101c22ad8;  /* 0x10080c814 */
    *(uint64_t *)(frame + 0x2558) = 0x101c22ae8;  /* 0x10080c820 */
    *(uint64_t *)(frame + 0x2548) = 0x101a2a2e0;  /* 0x10080c824 */
    *(uint64_t *)(frame + 0x2544) = 0x1db4a;  /* 0x10080c82c */
    *(uint64_t *)(frame + 0x2538) = 0x101a2a2e0;  /* 0x10080c830 */
    *(uint64_t *)(frame + 0x2534) = 0x1db4c;  /* 0x10080c840 */
    *(uint64_t *)(frame + 0x2528) = 0x101c22af8;  /* 0x10080c844 */
    *(uint64_t *)(frame + 0x2518) = 0x101c22b08;  /* 0x10080c850 */
    *(uint64_t *)(frame + 0x2508) = 0x101a2a2e0;  /* 0x10080c854 */
    *(uint64_t *)(frame + 0x2504) = 0x1db4f;  /* 0x10080c85c */
    *(uint64_t *)(frame + 0x24f8) = 0x101c22b18;  /* 0x10080c870 */
    *(uint64_t *)(frame + 0x24e8) = 0x101c22b28;  /* 0x10080c874 */
    *(uint64_t *)(frame + 0x24d8) = 0x101c22b38;  /* 0x10080c888 */
    *(uint64_t *)(frame + 0x24c8) = 0x101c22b48;  /* 0x10080c88c */
    *(uint64_t *)(frame + 0x24b8) = 0x101a2a2e0;  /* 0x10080c890 */
    *(uint64_t *)(frame + 0x24b4) = 0x1db55;  /* 0x10080c8a0 */
    *(uint64_t *)(frame + 0x24a8) = 0x101c22b58;  /* 0x10080c8a4 */
    *(uint64_t *)(frame + 0x2498) = 0x101c22b68;  /* 0x10080c8b8 */
    *(uint64_t *)(frame + 0x2488) = 0x101c22b78;  /* 0x10080c8bc */
    *(uint64_t *)(frame + 0x2478) = 0x101a2a2e0;  /* 0x10080c8c0 */
    *(uint64_t *)(frame + 0x2474) = 0x1db59;  /* 0x10080c8d0 */
    *(uint64_t *)(frame + 0x2468) = 0x101c22b88;  /* 0x10080c8d4 */
    *(uint64_t *)(frame + 0x2458) = 0x101c22b98;  /* 0x10080c8e0 */
    *(uint64_t *)(frame + 0x2448) = 0x101a2a2e0;  /* 0x10080c8e4 */
    *(uint64_t *)(frame + 0x2444) = 0x1db5c;  /* 0x10080c8ec */
    *(uint64_t *)(frame + 0x2438) = 0x101a2a2e0;  /* 0x10080c8f0 */
    *(uint64_t *)(frame + 0x2434) = 0x1db5d;  /* 0x10080c900 */
    *(uint64_t *)(frame + 0x2428) = 0x101c22ba8;  /* 0x10080c904 */
    *(uint64_t *)(frame + 0x2418) = 0x101c22bb8;  /* 0x10080c918 */
    *(uint64_t *)(frame + 0x2408) = 0x101c22bc8;  /* 0x10080c91c */
    *(uint64_t *)(frame + 0x23f8) = 0x101a2a2e0;  /* 0x10080c920 */
    *(uint64_t *)(frame + 0x23f4) = 0x1db61;  /* 0x10080c928 */
    *(uint64_t *)(frame + 0x23e8) = 0x101a2a2e0;  /* 0x10080c92c */
    *(uint64_t *)(frame + 0x23e4) = 0x1db62;  /* 0x10080c934 */
    *(uint64_t *)(frame + 0x23d8) = 0x101c22bd8;  /* 0x10080c948 */
    *(uint64_t *)(frame + 0x23c8) = 0x101c22be8;  /* 0x10080c94c */
    *(uint64_t *)(frame + 0x23b8) = 0x101a2a2e0;  /* 0x10080c950 */
    *(uint64_t *)(frame + 0x23b4) = 0x1db65;  /* 0x10080c958 */
    *(uint64_t *)(frame + 0x23a8) = 0x101a2a2e0;  /* 0x10080c95c */
    *(uint64_t *)(frame + 0x23a4) = 0x1db66;  /* 0x10080c964 */
    *(uint64_t *)(frame + 0x2398) = 0x101c22bf8;  /* 0x10080c978 */
    *(uint64_t *)(frame + 0x2388) = 0x101c22c08;  /* 0x10080c97c */
    *(uint64_t *)(frame + 0x2378) = 0x101a2a2e0;  /* 0x10080c980 */
    *(uint64_t *)(frame + 0x2374) = 0x1db69;  /* 0x10080c988 */
    *(uint64_t *)(frame + 0x2368) = 0x101a2a2e0;  /* 0x10080c98c */
    *(uint64_t *)(frame + 0x2364) = 0x1db6b;  /* 0x10080c994 */
    *(uint64_t *)(frame + 0x2358) = 0x101c22c18;  /* 0x10080c9a8 */
    *(uint64_t *)(frame + 0x2348) = 0x101c22c28;  /* 0x10080c9ac */
    *(uint64_t *)(frame + 0x2338) = 0x101c22c38;  /* 0x10080c9c0 */
    *(uint64_t *)(frame + 0x2328) = 0x101c22c48;  /* 0x10080c9c4 */
    *(uint64_t *)(frame + 0x2318) = 0x101c22c58;  /* 0x10080c9d8 */
    *(uint64_t *)(frame + 0x2308) = 0x101c22c68;  /* 0x10080c9dc */
    *(uint64_t *)(frame + 0x22f8) = 0x101a2a2e0;  /* 0x10080c9e0 */
    *(uint64_t *)(frame + 0x22f4) = 0x1db72;  /* 0x10080c9ec */
    *(uint64_t *)(frame + 0x22e8) = 0x101c22c78;  /* 0x10080c9f8 */
    *(uint64_t *)(frame + 0x22d8) = 0x101c22c88;  /* 0x10080ca04 */
    *(uint64_t *)(frame + 0x22c8) = 0x101a2a2e0;  /* 0x10080ca08 */
    *(uint64_t *)(frame + 0x22c4) = 0x1db76;  /* 0x10080ca14 */
    *(uint64_t *)(frame + 0x22b8) = 0x101c22c98;  /* 0x10080ca20 */
    *(uint64_t *)(frame + 0x22a8) = 0x101c22ca8;  /* 0x10080ca2c */
    *(uint64_t *)(frame + 0x2298) = 0x101a2a2e0;  /* 0x10080ca30 */
    *(uint64_t *)(frame + 0x2294) = 0x1dbb6;  /* 0x10080ca38 */
    *(uint64_t *)(frame + 0x2288) = 0x101a2a2e0;  /* 0x10080ca3c */
    *(uint64_t *)(frame + 0x2284) = 0x1db7a;  /* 0x10080ca50 */
    *(uint64_t *)(frame + 0x2278) = 0x101c22cb8;  /* 0x10080ca54 */
    *(uint64_t *)(frame + 0x2268) = 0x101c22cc8;  /* 0x10080ca60 */
    *(uint64_t *)(frame + 0x2258) = 0x101a2a2e0;  /* 0x10080ca64 */
    *(uint64_t *)(frame + 0x2254) = 0x1dc98;  /* 0x10080ca6c */
    *(uint64_t *)(frame + 0x2248) = 0x101a2a2e0;  /* 0x10080ca70 */
    *(uint64_t *)(frame + 0x2244) = 0x1db7e;  /* 0x10080ca7c */
    *(uint64_t *)(frame + 0x2238) = 0x101a2a2e0;  /* 0x10080ca80 */
    *(uint64_t *)(frame + 0x2234) = 0x1db9f;  /* 0x10080ca88 */
    *(uint64_t *)(frame + 0x2228) = 0x101a2a2e0;  /* 0x10080ca8c */
    *(uint64_t *)(frame + 0x2224) = 0x1db80;  /* 0x10080ca94 */
    *(uint64_t *)(frame + 0x2218) = 0x101a2a2e0;  /* 0x10080ca98 */
    *(uint64_t *)(frame + 0x2214) = 0x1db9e;  /* 0x10080caa0 */
    *(uint64_t *)(frame + 0x2208) = 0x101a2a2e0;  /* 0x10080caa4 */
    *(uint64_t *)(frame + 0x2204) = 0x1db82;  /* 0x10080caac */
    *(uint64_t *)(frame + 0x21f8) = 0x101c22cd8;  /* 0x10080cab8 */
    *(uint64_t *)(frame + 0x21e8) = 0x101c22ce8;  /* 0x10080cac4 */
    *(uint64_t *)(frame + 0x21d8) = 0x101a2a2e0;  /* 0x10080cac8 */
    *(uint64_t *)(frame + 0x21d4) = 0x1db9d;  /* 0x10080cad0 */
    *(uint64_t *)(frame + 0x21c8) = 0x101a2a2e0;  /* 0x10080cad4 */
    *(uint64_t *)(frame + 0x21c4) = 0x1db86;  /* 0x10080cadc */
    *(uint64_t *)(frame + 0x21b8) = 0x101a2a2e0;  /* 0x10080cae0 */
    *(uint64_t *)(frame + 0x21b4) = 0x1db9c;  /* 0x10080cae8 */
    *(uint64_t *)(frame + 0x21a8) = 0x101a2a2e0;  /* 0x10080caec */
    *(uint64_t *)(frame + 0x21a4) = 0x1db88;  /* 0x10080caf4 */
    *(uint64_t *)(frame + 0x2198) = 0x101c22cf8;  /* 0x10080cb00 */
    *(uint64_t *)(frame + 0x2188) = 0x101c22d08;  /* 0x10080cb0c */
    *(uint64_t *)(frame + 0x2178) = 0x101a2a2e0;  /* 0x10080cb10 */
    *(uint64_t *)(frame + 0x2174) = 0x1db8b;  /* 0x10080cb18 */
    *(uint64_t *)(frame + 0x2168) = 0x101c22d18;  /* 0x10080cb24 */
    *(uint64_t *)(frame + 0x2158) = 0x101c22d28;  /* 0x10080cb30 */
    *(uint64_t *)(frame + 0x2148) = 0x101a2a2e0;  /* 0x10080cb34 */
    *(uint64_t *)(frame + 0x2144) = 0x1db9c;  /* 0x10080cb38 */
    *(uint64_t *)(frame + 0x2138) = 0x101a2a2e0;  /* 0x10080cb3c */
    *(uint64_t *)(frame + 0x2134) = 0x1db8f;  /* 0x10080cb44 */
    *(uint64_t *)(frame + 0x2128) = 0x101c22d38;  /* 0x10080cb58 */
    *(uint64_t *)(frame + 0x2118) = 0x101c22d48;  /* 0x10080cb5c */
    *(uint64_t *)(frame + 0x2108) = 0x101c22d58;  /* 0x10080cb70 */
    *(uint64_t *)(frame + 0x20f8) = 0x101c22d68;  /* 0x10080cb74 */
    *(uint64_t *)(frame + 0x20e8) = 0x101c22d78;  /* 0x10080cb80 */
    *(uint64_t *)(frame + 0x20d8) = 0x101a2a2e0;  /* 0x10080cb84 */
    *(uint64_t *)(frame + 0x20d4) = 0x1db95;  /* 0x10080cb8c */
    *(uint64_t *)(frame + 0x20c8) = 0x101c22d88;  /* 0x10080cba0 */
    *(uint64_t *)(frame + 0x20b8) = 0x101c22d98;  /* 0x10080cba4 */
    *(uint64_t *)(frame + 0x20a8) = 0x101a2a2e0;  /* 0x10080cba8 */
    *(uint64_t *)(frame + 0x20a4) = 0x1db98;  /* 0x10080cbb8 */
    *(uint64_t *)(frame + 0x2098) = 0x101c22da8;  /* 0x10080cbbc */
    *(uint64_t *)(frame + 0x2088) = 0x101c22db8;  /* 0x10080cbd0 */
    *(uint64_t *)(frame + 0x2078) = 0x101c22dc8;  /* 0x10080cbd4 */
    *(uint64_t *)(frame + 0x2068) = 0x101c22dd8;  /* 0x10080cbe0 */
    *(uint64_t *)(frame + 0x2058) = 0x101a2a2e0;  /* 0x10080cbe4 */
    *(uint64_t *)(frame + 0x2054) = 0x1db9d;  /* 0x10080cbe8 */
    *(uint64_t *)(frame + 0x2048) = 0x101a2a2e0;  /* 0x10080cbec */
    *(uint64_t *)(frame + 0x2044) = 0x1db9e;  /* 0x10080cbf0 */
    *(uint64_t *)(frame + 0x2038) = 0x101a2a2e0;  /* 0x10080cbf4 */
    *(uint64_t *)(frame + 0x2034) = 0x1db9f;  /* 0x10080cbf8 */
    *(uint64_t *)(frame + 0x2028) = 0x101a2a2e0;  /* 0x10080cbfc */
    *(uint64_t *)(frame + 0x2024) = 0x1dc98;  /* 0x10080cc00 */
    *(uint64_t *)(frame + 0x2018) = 0x101a2a2e0;  /* 0x10080cc04 */
    *(uint64_t *)(frame + 0x2014) = 0x1dba1;  /* 0x10080cc0c */
    *(uint64_t *)(frame + 0x2008) = 0x101a2a2e0;  /* 0x10080cc10 */
    *(uint64_t *)(frame + 0x2004) = 0x1dc97;  /* 0x10080cc18 */
    *(uint64_t *)(frame + 0x1ff8) = 0x101a2a2e0;  /* 0x10080cc1c */
    *(uint64_t *)(frame + 0x1ff4) = 0x1dba3;  /* 0x10080cc24 */
    *(uint64_t *)(frame + 0x1fe8) = 0x101c22de8;  /* 0x10080cc30 */
    *(uint64_t *)(frame + 0x1fd8) = 0x101c22df8;  /* 0x10080cc3c */
    *(uint64_t *)(frame + 0x1fc8) = 0x101a2a2e0;  /* 0x10080cc40 */
    *(uint64_t *)(frame + 0x1fc4) = 0x1dba6;  /* 0x10080cc48 */
    *(uint64_t *)(frame + 0x1fb8) = 0x101a2a2e0;  /* 0x10080cc4c */
    *(uint64_t *)(frame + 0x1fb4) = 0x1dba8;  /* 0x10080cc54 */
    *(uint64_t *)(frame + 0x1fa8) = 0x101c22e08;  /* 0x10080cc60 */
    *(uint64_t *)(frame + 0x1f98) = 0x101c22e18;  /* 0x10080cc6c */
    *(uint64_t *)(frame + 0x1f88) = 0x101a2a2e0;  /* 0x10080cc70 */
    *(uint64_t *)(frame + 0x1f84) = 0x1dbab;  /* 0x10080cc78 */
    *(uint64_t *)(frame + 0x1f78) = 0x101c22e28;  /* 0x10080cc84 */
    *(uint64_t *)(frame + 0x1f68) = 0x101c22e38;  /* 0x10080cc90 */
    *(uint64_t *)(frame + 0x1f58) = 0x101a2a2e0;  /* 0x10080cc94 */
    *(uint64_t *)(frame + 0x1f54) = 0x1dbaf;  /* 0x10080cc9c */
    *(uint64_t *)(frame + 0x1f48) = 0x101a2a2e0;  /* 0x10080cca0 */
    *(uint64_t *)(frame + 0x1f44) = 0x1dbb0;  /* 0x10080cca8 */
    *(uint64_t *)(frame + 0x1f38) = 0x101a2a2e0;  /* 0x10080ccac */
    *(uint64_t *)(frame + 0x1f34) = 0x1dbb6;  /* 0x10080ccb0 */
    *(uint64_t *)(frame + 0x1f28) = 0x101a2a2e0;  /* 0x10080ccb4 */
    *(uint64_t *)(frame + 0x1f24) = 0x1dbb2;  /* 0x10080ccbc */
    *(uint64_t *)(frame + 0x1f18) = 0x101a2a2e0;  /* 0x10080ccc0 */
    *(uint64_t *)(frame + 0x1f14) = 0x1dbb3;  /* 0x10080ccc8 */
    *(uint64_t *)(frame + 0x1f08) = 0x101c22e48;  /* 0x10080ccd4 */
    *(uint64_t *)(frame + 0x1ef8) = 0x101c22e58;  /* 0x10080cce0 */
    *(uint64_t *)(frame + 0x1ee8) = 0x101a2a2e0;  /* 0x10080cce4 */
    *(uint64_t *)(frame + 0x1ee4) = 0x1dc97;  /* 0x10080cce8 */
    *(uint64_t *)(frame + 0x1ed8) = 0x101a2a2e0;  /* 0x10080ccec */
    *(uint64_t *)(frame + 0x1ed4) = 0x1dbb7;  /* 0x10080ccf4 */
    *(uint64_t *)(frame + 0x1ec8) = 0x101a2a2e0;  /* 0x10080ccf8 */
    *(uint64_t *)(frame + 0x1ec4) = 0x1dbb9;  /* 0x10080cd00 */
    *(uint64_t *)(frame + 0x1eb8) = 0x101a2a2e0;  /* 0x10080cd04 */
    *(uint64_t *)(frame + 0x1eb4) = 0x1dbba;  /* 0x10080cd0c */
    *(uint64_t *)(frame + 0x1ea8) = 0x101a2a2e0;  /* 0x10080cd10 */
    *(uint64_t *)(frame + 0x1ea4) = 0x1dbbc;  /* 0x10080cd20 */
    *(uint64_t *)(frame + 0x1e98) = 0x101c22e68;  /* 0x10080cd24 */
    *(uint64_t *)(frame + 0x1e88) = 0x101c22e78;  /* 0x10080cd30 */
    *(uint64_t *)(frame + 0x1e78) = 0x101a2a2e0;  /* 0x10080cd34 */
    *(uint64_t *)(frame + 0x1e74) = 0x1dbbf;  /* 0x10080cd3c */
    *(uint64_t *)(frame + 0x1e68) = 0x101c22e88;  /* 0x10080cd50 */
    *(uint64_t *)(frame + 0x1e58) = 0x101c22e98;  /* 0x10080cd54 */
    *(uint64_t *)(frame + 0x1e48) = 0x101a2a2e0;  /* 0x10080cd58 */
    *(uint64_t *)(frame + 0x1e44) = 0x1dbc3;  /* 0x10080cd68 */
    *(uint64_t *)(frame + 0x1e38) = 0x101c22ea8;  /* 0x10080cd6c */
    *(uint64_t *)(frame + 0x1e28) = 0x101c22eb8;  /* 0x10080cd78 */
    *(uint64_t *)(frame + 0x1e18) = 0x101a2a2e0;  /* 0x10080cd7c */
    *(uint64_t *)(frame + 0x1e14) = 0x1dbc6;  /* 0x10080cd84 */
    *(uint64_t *)(frame + 0x1e08) = 0x101c22ec8;  /* 0x10080cd98 */
    *(uint64_t *)(frame + 0x1df8) = 0x101c22ed8;  /* 0x10080cd9c */
    *(uint64_t *)(frame + 0x1de8) = 0x101c22ee8;  /* 0x10080cdb0 */
    *(uint64_t *)(frame + 0x1dd8) = 0x101c22ef8;  /* 0x10080cdb4 */
    *(uint64_t *)(frame + 0x1dc8) = 0x101a2a2e0;  /* 0x10080cdb8 */
    *(uint64_t *)(frame + 0x1dc4) = 0x1dbcc;  /* 0x10080cdc0 */
    *(uint64_t *)(frame + 0x1db8) = 0x101a2a2e0;  /* 0x10080cdc4 */
    *(uint64_t *)(frame + 0x1db4) = 0x1dbcd;  /* 0x10080cdcc */
    *(uint64_t *)(frame + 0x1da8) = 0x101c22f08;  /* 0x10080cde0 */
    *(uint64_t *)(frame + 0x1d98) = 0x101c22f18;  /* 0x10080cde4 */
    *(uint64_t *)(frame + 0x1d88) = 0x101c22f28;  /* 0x10080cdf8 */
    *(uint64_t *)(frame + 0x1d78) = 0x101c22f38;  /* 0x10080cdfc */
    *(uint64_t *)(frame + 0x1d68) = 0x101a2a2e0;  /* 0x10080ce00 */
    *(uint64_t *)(frame + 0x1d64) = 0x1dbd3;  /* 0x10080ce10 */
    *(uint64_t *)(frame + 0x1d58) = 0x101c22f48;  /* 0x10080ce14 */
    *(uint64_t *)(frame + 0x1d48) = 0x101c22f58;  /* 0x10080ce20 */
    *(uint64_t *)(frame + 0x1d38) = 0x101a2a2e0;  /* 0x10080ce24 */
    *(uint64_t *)(frame + 0x1d34) = 0x1dbd6;  /* 0x10080ce2c */
    *(uint64_t *)(frame + 0x1d28) = 0x101c22f68;  /* 0x10080ce40 */
    *(uint64_t *)(frame + 0x1d18) = 0x101c22f78;  /* 0x10080ce44 */
    *(uint64_t *)(frame + 0x1d08) = 0x101a2a2e0;  /* 0x10080ce48 */
    *(uint64_t *)(frame + 0x1d04) = 0x1dbda;  /* 0x10080ce58 */
    *(uint64_t *)(frame + 0x1cf8) = 0x101c22f88;  /* 0x10080ce5c */
    *(uint64_t *)(frame + 0x1ce8) = 0x101c22f98;  /* 0x10080ce70 */
    *(uint64_t *)(frame + 0x1cd8) = 0x101c22fa8;  /* 0x10080ce74 */
    *(uint64_t *)(frame + 0x1cc8) = 0x101c22fb8;  /* 0x10080ce88 */
    *(uint64_t *)(frame + 0x1cb8) = 0x101c22fc8;  /* 0x10080ce8c */
    *(uint64_t *)(frame + 0x1ca8) = 0x101a2a2e0;  /* 0x10080ce90 */
    *(uint64_t *)(frame + 0x1ca4) = 0x1dbe0;  /* 0x10080ce98 */
    *(uint64_t *)(frame + 0x1c98) = 0x101a2a2e0;  /* 0x10080ce9c */
    *(uint64_t *)(frame + 0x1c94) = 0x1dbe1;  /* 0x10080cea4 */
    *(uint64_t *)(frame + 0x1c84) = 0x1dbe2;  /* 0x10080ceac */
    *(uint64_t *)(frame + 0x1c78) = 0x101c22fd8;  /* 0x10080ceb8 */
    *(uint64_t *)(frame + 0x1c68) = 0x101c22fe8;  /* 0x10080cec4 */
    *(uint64_t *)(frame + 0x1c54) = 0x1dbe5;  /* 0x10080cecc */
    *(uint64_t *)(frame + 0x1c48) = 0x101c22ff8;  /* 0x10080ced8 */
    *(uint64_t *)(frame + 0x1c38) = 0x101c23008;  /* 0x10080cee4 */
    *(uint64_t *)(frame + 0x1c28) = 0x101c23018;  /* 0x10080cef0 */
    *(uint64_t *)(frame + 0x1c18) = 0x101c23028;  /* 0x10080cefc */
    *(uint64_t *)(frame + 0x1c08) = 0x101c23038;  /* 0x10080cf08 */
    *(uint64_t *)(frame + 0x1bf4) = 0x1dbec;  /* 0x10080cf18 */
    *(uint64_t *)(frame + 0x1be8) = 0x101c23048;  /* 0x10080cf1c */
    *(uint64_t *)(frame + 0x1bd8) = 0x101c23058;  /* 0x10080cf28 */
    *(uint64_t *)(frame + 0x1bc4) = 0x1dbef;  /* 0x10080cf30 */
    *(uint64_t *)(frame + 0x1bb8) = 0x101c23068;  /* 0x10080cf3c */
    *(uint64_t *)(frame + 0x1ba8) = 0x101c23078;  /* 0x10080cf48 */
    *(uint64_t *)(frame + 0x1b94) = 0x1dbf3;  /* 0x10080cf54 */
    *(uint64_t *)(frame + 0x1b88) = 0x101c23088;  /* 0x10080cf60 */
    *(uint64_t *)(frame + 0x1b78) = 0x101c23098;  /* 0x10080cf6c */
    *(uint64_t *)(frame + 0x1b68) = 0x101c230a8;  /* 0x10080cf78 */
    *(uint64_t *)(frame + 0x1b58) = 0x101c230b8;  /* 0x10080cf84 */
    *(uint64_t *)(frame + 0x1b44) = 0x1dbf9;  /* 0x10080cfa8 */
    *(uint64_t *)(frame + 0x1338) = 0x101c23558;  /* 0x10080cfbc */
    *(uint64_t *)(frame + 0x11a4) = 0x1dc9a;  /* 0x10080cfc4 */
    *(uint64_t *)(frame + 0x1194) = 0x1dc9b;  /* 0x10080cfcc */
    *(uint64_t *)(frame + 0x1c88) = 0x101a2a2e0;  /* 0x10080cfd8 */
    *(uint64_t *)(frame + 0x1178) = 0x101c23658;  /* 0x10080cfdc */
    *(uint64_t *)(frame + 0x1164) = 0x1dca2;  /* 0x10080cfe4 */
    *(uint64_t *)(frame + 0x1124) = 0x1dca5;  /* 0x10080cff0 */
    *(uint64_t *)(frame + 0x1048) = 0x101a2a2e0;  /* 0x10080cff4 */
    *(uint64_t *)(frame + 0xde4) = 0x1d97b;  /* 0x10080d000 */
    *(uint64_t *)(frame + 0x8b8) = 0x101a2a2e0;  /* 0x10080d004 */
    *(uint64_t *)(frame + 0x8d8) = 0x101a2a2e0;  /* 0x10080d008 */
    *(uint64_t *)(frame + 0x8d4) = 0x1daab;  /* 0x10080d010 */
    *(uint64_t *)(frame + 0x8c8) = 0x101a2a2e0;  /* 0x10080d014 */
    *(uint64_t *)(frame + 0x8c4) = 0x1daae;  /* 0x10080d01c */
    *(uint64_t *)(frame + 0x8f8) = 0x101a2a2e0;  /* 0x10080d020 */
    *(uint64_t *)(frame + 0x8f4) = 0x1daa4;  /* 0x10080d028 */
    *(uint64_t *)(frame + 0x8e8) = 0x101a2a2e0;  /* 0x10080d02c */
    *(uint64_t *)(frame + 0x8e4) = 0x1daa8;  /* 0x10080d034 */
    *(uint64_t *)(frame + 0x918) = 0x101a2a2e0;  /* 0x10080d038 */
    *(uint64_t *)(frame + 0x914) = 0x1da9e;  /* 0x10080d040 */
    *(uint64_t *)(frame + 0x908) = 0x101a2a2e0;  /* 0x10080d044 */
    *(uint64_t *)(frame + 0x904) = 0x1daa1;  /* 0x10080d04c */
    *(uint64_t *)(frame + 0x938) = 0x101a2a2e0;  /* 0x10080d050 */
    *(uint64_t *)(frame + 0x934) = 0x1da98;  /* 0x10080d058 */
    *(uint64_t *)(frame + 0x928) = 0x101a2a2e0;  /* 0x10080d05c */
    *(uint64_t *)(frame + 0x924) = 0x1da9b;  /* 0x10080d064 */
    *(uint64_t *)(frame + 0x958) = 0x101a2a2e0;  /* 0x10080d068 */
    *(uint64_t *)(frame + 0x954) = 0x1da91;  /* 0x10080d070 */
    *(uint64_t *)(frame + 0x948) = 0x101a2a2e0;  /* 0x10080d074 */
    *(uint64_t *)(frame + 0x944) = 0x1da95;  /* 0x10080d07c */
    *(uint64_t *)(frame + 0x978) = 0x101a2a2e0;  /* 0x10080d080 */
    *(uint64_t *)(frame + 0x974) = 0x1da89;  /* 0x10080d088 */
    *(uint64_t *)(frame + 0x968) = 0x101a2a2e0;  /* 0x10080d08c */
    *(uint64_t *)(frame + 0x964) = 0x1da8e;  /* 0x10080d094 */
    *(uint64_t *)(frame + 0x998) = 0x101a2a2e0;  /* 0x10080d098 */
    *(uint64_t *)(frame + 0x994) = 0x1da82;  /* 0x10080d0a0 */
    *(uint64_t *)(frame + 0x988) = 0x101a2a2e0;  /* 0x10080d0a4 */
    *(uint64_t *)(frame + 0x984) = 0x1da85;  /* 0x10080d0ac */
    *(uint64_t *)(frame + 0x9b8) = 0x101a2a2e0;  /* 0x10080d0b0 */
    *(uint64_t *)(frame + 0x9b4) = 0x1da7c;  /* 0x10080d0b8 */
    *(uint64_t *)(frame + 0x9a8) = 0x101a2a2e0;  /* 0x10080d0bc */
    *(uint64_t *)(frame + 0x9a4) = 0x1da7f;  /* 0x10080d0c4 */
    *(uint64_t *)(frame + 0x9d8) = 0x101a2a2e0;  /* 0x10080d0c8 */
    *(uint64_t *)(frame + 0x9d4) = 0x1da75;  /* 0x10080d0d0 */
    *(uint64_t *)(frame + 0x9c8) = 0x101a2a2e0;  /* 0x10080d0d4 */
    *(uint64_t *)(frame + 0x9c4) = 0x1da79;  /* 0x10080d0dc */
    *(uint64_t *)(frame + 0x9f8) = 0x101a2a2e0;  /* 0x10080d0e0 */
    *(uint64_t *)(frame + 0x9f4) = 0x1da6f;  /* 0x10080d0e8 */
    *(uint64_t *)(frame + 0x9e8) = 0x101a2a2e0;  /* 0x10080d0ec */
    *(uint64_t *)(frame + 0x9e4) = 0x1da72;  /* 0x10080d0f4 */
    *(uint64_t *)(frame + 0xa18) = 0x101a2a2e0;  /* 0x10080d0f8 */
    *(uint64_t *)(frame + 0xa14) = 0x1da67;  /* 0x10080d100 */
    *(uint64_t *)(frame + 0xa08) = 0x101a2a2e0;  /* 0x10080d104 */
    *(uint64_t *)(frame + 0xa04) = 0x1da6c;  /* 0x10080d10c */
    *(uint64_t *)(frame + 0xa38) = 0x101a2a2e0;  /* 0x10080d110 */
    *(uint64_t *)(frame + 0xa34) = 0x1da61;  /* 0x10080d118 */
    *(uint64_t *)(frame + 0xa28) = 0x101a2a2e0;  /* 0x10080d11c */
    *(uint64_t *)(frame + 0xa24) = 0x1da64;  /* 0x10080d124 */
    *(uint64_t *)(frame + 0xa58) = 0x101a2a2e0;  /* 0x10080d128 */
    *(uint64_t *)(frame + 0xa54) = 0x1da5b;  /* 0x10080d130 */
    *(uint64_t *)(frame + 0xa48) = 0x101a2a2e0;  /* 0x10080d134 */
    *(uint64_t *)(frame + 0xa44) = 0x1da5e;  /* 0x10080d13c */
    *(uint64_t *)(frame + 0xa78) = 0x101a2a2e0;  /* 0x10080d140 */
    *(uint64_t *)(frame + 0xa74) = 0x1da4f;  /* 0x10080d148 */
    *(uint64_t *)(frame + 0xa68) = 0x101a2a2e0;  /* 0x10080d14c */
    *(uint64_t *)(frame + 0xa64) = 0x1da55;  /* 0x10080d154 */
    *(uint64_t *)(frame + 0xa98) = 0x101a2a2e0;  /* 0x10080d158 */
    *(uint64_t *)(frame + 0xa94) = 0x1da43;  /* 0x10080d160 */
    *(uint64_t *)(frame + 0xa88) = 0x101a2a2e0;  /* 0x10080d164 */
    *(uint64_t *)(frame + 0xa84) = 0x1da49;  /* 0x10080d16c */
    *(uint64_t *)(frame + 0xab8) = 0x101a2a2e0;  /* 0x10080d170 */
    *(uint64_t *)(frame + 0xab4) = 0x1da3c;  /* 0x10080d178 */
    *(uint64_t *)(frame + 0xaa8) = 0x101a2a2e0;  /* 0x10080d17c */
    *(uint64_t *)(frame + 0xaa4) = 0x1da3f;  /* 0x10080d184 */
    *(uint64_t *)(frame + 0xad8) = 0x101a2a2e0;  /* 0x10080d188 */
    *(uint64_t *)(frame + 0xad4) = 0x1da36;  /* 0x10080d190 */
    *(uint64_t *)(frame + 0xac8) = 0x101a2a2e0;  /* 0x10080d194 */
    *(uint64_t *)(frame + 0xac4) = 0x1da39;  /* 0x10080d19c */
    *(uint64_t *)(frame + 0xaf8) = 0x101a2a2e0;  /* 0x10080d1a0 */
    *(uint64_t *)(frame + 0xaf4) = 0x1da26;  /* 0x10080d1a8 */
    *(uint64_t *)(frame + 0xae8) = 0x101a2a2e0;  /* 0x10080d1ac */
    *(uint64_t *)(frame + 0xae4) = 0x1da30;  /* 0x10080d1b4 */
    *(uint64_t *)(frame + 0xb18) = 0x101a2a2e0;  /* 0x10080d1b8 */
    *(uint64_t *)(frame + 0xb14) = 0x1da1c;  /* 0x10080d1c0 */
    *(uint64_t *)(frame + 0xb08) = 0x101a2a2e0;  /* 0x10080d1c4 */
    *(uint64_t *)(frame + 0xb04) = 0x1da1f;  /* 0x10080d1cc */
    *(uint64_t *)(frame + 0xb38) = 0x101a2a2e0;  /* 0x10080d1d0 */
    *(uint64_t *)(frame + 0xb34) = 0x1da15;  /* 0x10080d1d8 */
    *(uint64_t *)(frame + 0xb28) = 0x101a2a2e0;  /* 0x10080d1dc */
    *(uint64_t *)(frame + 0xb24) = 0x1da18;  /* 0x10080d1e4 */
    *(uint64_t *)(frame + 0xb58) = 0x101a2a2e0;  /* 0x10080d1e8 */
    *(uint64_t *)(frame + 0xb54) = 0x1da0f;  /* 0x10080d1f0 */
    *(uint64_t *)(frame + 0xb48) = 0x101a2a2e0;  /* 0x10080d1f4 */
    *(uint64_t *)(frame + 0xb44) = 0x1da12;  /* 0x10080d1fc */
    *(uint64_t *)(frame + 0xb78) = 0x101a2a2e0;  /* 0x10080d200 */
    *(uint64_t *)(frame + 0xb74) = 0x1da09;  /* 0x10080d208 */
    *(uint64_t *)(frame + 0xb68) = 0x101a2a2e0;  /* 0x10080d20c */
    *(uint64_t *)(frame + 0xb64) = 0x1da0c;  /* 0x10080d214 */
    *(uint64_t *)(frame + 0xb94) = 0x1da02;  /* 0x10080d21c */
    *(uint64_t *)(frame + 0xb84) = 0x1da05;  /* 0x10080d224 */
    *(uint64_t *)(frame + 0xb88) = 0x101a2a2e0;  /* 0x10080d22c */
    *(uint64_t *)(frame + 0xba4) = 0x1d9ff;  /* 0x10080d234 */
    *(uint64_t *)(frame + 0xba8) = 0x101a2a2e0;  /* 0x10080d240 */
    *(uint64_t *)(frame + 0xb98) = 0x101a2a2e0;  /* 0x10080d244 */
    *(uint64_t *)(frame + 0xbc4) = 0x1d9f8;  /* 0x10080d248 */
    *(uint64_t *)(frame + 0xbb4) = 0x1d9fc;  /* 0x10080d254 */
    *(uint64_t *)(frame + 0xbb8) = 0x101a2a2e0;  /* 0x10080d25c */
    *(uint64_t *)(frame + 0xbe4) = 0x1d9ed;  /* 0x10080d260 */
    *(uint64_t *)(frame + 0xbd8) = 0x101a2a2e0;  /* 0x10080d264 */
    *(uint64_t *)(frame + 0xbd4) = 0x1d9f1;  /* 0x10080d270 */
    *(uint64_t *)(frame + 0xbc8) = 0x101a2a2e0;  /* 0x10080d274 */
    *(uint64_t *)(frame + 0xc04) = 0x1d9e5;  /* 0x10080d27c */
    *(uint64_t *)(frame + 0xbf8) = 0x101a2a2e0;  /* 0x10080d280 */
    *(uint64_t *)(frame + 0xbf4) = 0x1d9e9;  /* 0x10080d288 */
    *(uint64_t *)(frame + 0xbe8) = 0x101a2a2e0;  /* 0x10080d28c */
    *(uint64_t *)(frame + 0xc24) = 0x1d9de;  /* 0x10080d294 */
    *(uint64_t *)(frame + 0xc18) = 0x101a2a2e0;  /* 0x10080d298 */
    *(uint64_t *)(frame + 0xc14) = 0x1d9e1;  /* 0x10080d2a0 */
    *(uint64_t *)(frame + 0xc08) = 0x101a2a2e0;  /* 0x10080d2a4 */
    *(uint64_t *)(frame + 0xc44) = 0x1d9d7;  /* 0x10080d2ac */
    *(uint64_t *)(frame + 0xc38) = 0x101a2a2e0;  /* 0x10080d2b0 */
    *(uint64_t *)(frame + 0xc34) = 0x1d9db;  /* 0x10080d2b8 */
    *(uint64_t *)(frame + 0xc28) = 0x101a2a2e0;  /* 0x10080d2bc */
    *(uint64_t *)(frame + 0xc64) = 0x1d9ce;  /* 0x10080d2c4 */
    *(uint64_t *)(frame + 0xc58) = 0x101a2a2e0;  /* 0x10080d2c8 */
    *(uint64_t *)(frame + 0xc54) = 0x1d9d1;  /* 0x10080d2d0 */
    *(uint64_t *)(frame + 0xc48) = 0x101a2a2e0;  /* 0x10080d2d4 */
    *(uint64_t *)(frame + 0xc84) = 0x1d9c6;  /* 0x10080d2dc */
    *(uint64_t *)(frame + 0xc78) = 0x101a2a2e0;  /* 0x10080d2e0 */
    *(uint64_t *)(frame + 0xc74) = 0x1d9ca;  /* 0x10080d2e8 */
    *(uint64_t *)(frame + 0xc68) = 0x101a2a2e0;  /* 0x10080d2ec */
    *(uint64_t *)(frame + 0xca4) = 0x1d9c0;  /* 0x10080d2f4 */
    *(uint64_t *)(frame + 0xc98) = 0x101a2a2e0;  /* 0x10080d2f8 */
    *(uint64_t *)(frame + 0xc94) = 0x1d9c3;  /* 0x10080d300 */
    *(uint64_t *)(frame + 0xc88) = 0x101a2a2e0;  /* 0x10080d304 */
    *(uint64_t *)(frame + 0xcc4) = 0x1d9ba;  /* 0x10080d30c */
    *(uint64_t *)(frame + 0xcb8) = 0x101a2a2e0;  /* 0x10080d310 */
    *(uint64_t *)(frame + 0xcb4) = 0x1d9bd;  /* 0x10080d318 */
    *(uint64_t *)(frame + 0xca8) = 0x101a2a2e0;  /* 0x10080d31c */
    *(uint64_t *)(frame + 0xce4) = 0x1d9b4;  /* 0x10080d324 */
    *(uint64_t *)(frame + 0xcd8) = 0x101a2a2e0;  /* 0x10080d328 */
    *(uint64_t *)(frame + 0xcd4) = 0x1d9b7;  /* 0x10080d330 */
    *(uint64_t *)(frame + 0xcc8) = 0x101a2a2e0;  /* 0x10080d334 */
    *(uint64_t *)(frame + 0xd04) = 0x1d9ad;  /* 0x10080d33c */
    *(uint64_t *)(frame + 0xcf8) = 0x101a2a2e0;  /* 0x10080d340 */
    *(uint64_t *)(frame + 0xcf4) = 0x1d9b0;  /* 0x10080d348 */
    *(uint64_t *)(frame + 0xce8) = 0x101a2a2e0;  /* 0x10080d34c */
    *(uint64_t *)(frame + 0xd24) = 0x1d9a6;  /* 0x10080d354 */
    *(uint64_t *)(frame + 0xd18) = 0x101a2a2e0;  /* 0x10080d358 */
    *(uint64_t *)(frame + 0xd14) = 0x1d9a9;  /* 0x10080d360 */
    *(uint64_t *)(frame + 0xd08) = 0x101a2a2e0;  /* 0x10080d364 */
    *(uint64_t *)(frame + 0xd44) = 0x1d9a0;  /* 0x10080d36c */
    *(uint64_t *)(frame + 0xd38) = 0x101a2a2e0;  /* 0x10080d370 */
    *(uint64_t *)(frame + 0xd34) = 0x1d9a3;  /* 0x10080d378 */
    *(uint64_t *)(frame + 0xd28) = 0x101a2a2e0;  /* 0x10080d37c */
    *(uint64_t *)(frame + 0xd64) = 0x1d99a;  /* 0x10080d384 */
    *(uint64_t *)(frame + 0xd58) = 0x101a2a2e0;  /* 0x10080d388 */
    *(uint64_t *)(frame + 0xd54) = 0x1d99d;  /* 0x10080d390 */
    *(uint64_t *)(frame + 0xd48) = 0x101a2a2e0;  /* 0x10080d394 */
    *(uint64_t *)(frame + 0xd84) = 0x1d993;  /* 0x10080d39c */
    *(uint64_t *)(frame + 0xd78) = 0x101a2a2e0;  /* 0x10080d3a0 */
    *(uint64_t *)(frame + 0xd74) = 0x1d997;  /* 0x10080d3a8 */
    *(uint64_t *)(frame + 0xd68) = 0x101a2a2e0;  /* 0x10080d3ac */
    *(uint64_t *)(frame + 0xda4) = 0x1d98c;  /* 0x10080d3b4 */
    *(uint64_t *)(frame + 0xd98) = 0x101a2a2e0;  /* 0x10080d3b8 */
    *(uint64_t *)(frame + 0xd94) = 0x1d990;  /* 0x10080d3c0 */
    *(uint64_t *)(frame + 0xd88) = 0x101a2a2e0;  /* 0x10080d3c4 */
    *(uint64_t *)(frame + 0xdc4) = 0x1d984;  /* 0x10080d3cc */
    *(uint64_t *)(frame + 0xdb8) = 0x101a2a2e0;  /* 0x10080d3d0 */
    *(uint64_t *)(frame + 0xdb4) = 0x1d987;  /* 0x10080d3d8 */
    *(uint64_t *)(frame + 0xda8) = 0x101a2a2e0;  /* 0x10080d3dc */
    *(uint64_t *)(frame + 0xdd4) = 0x1d97f;  /* 0x10080d3e4 */
    *(uint64_t *)(frame + 0xdd8) = 0x101a2a2e0;  /* 0x10080d3f0 */
    *(uint64_t *)(frame + 0xdc8) = 0x101a2a2e0;  /* 0x10080d3f4 */
    *(uint64_t *)(frame + 0xe04) = 0x1d975;  /* 0x10080d3f8 */
    *(uint64_t *)(frame + 0xdf4) = 0x1d978;  /* 0x10080d400 */
    *(uint64_t *)(frame + 0xdf8) = 0x101a2a2e0;  /* 0x10080d408 */
    *(uint64_t *)(frame + 0xde8) = 0x101a2a2e0;  /* 0x10080d40c */
    *(uint64_t *)(frame + 0xe24) = 0x1d96e;  /* 0x10080d410 */
    *(uint64_t *)(frame + 0xe14) = 0x1d971;  /* 0x10080d418 */
    *(uint64_t *)(frame + 0xe18) = 0x101a2a2e0;  /* 0x10080d420 */
    *(uint64_t *)(frame + 0xe08) = 0x101a2a2e0;  /* 0x10080d424 */
    *(uint64_t *)(frame + 0xe44) = 0x1d967;  /* 0x10080d428 */
    *(uint64_t *)(frame + 0xe34) = 0x1d96b;  /* 0x10080d430 */
    *(uint64_t *)(frame + 0xe38) = 0x101a2a2e0;  /* 0x10080d438 */
    *(uint64_t *)(frame + 0xe28) = 0x101a2a2e0;  /* 0x10080d43c */
    *(uint64_t *)(frame + 0xe64) = 0x1d95e;  /* 0x10080d440 */
    *(uint64_t *)(frame + 0xe54) = 0x1d962;  /* 0x10080d448 */
    *(uint64_t *)(frame + 0xe58) = 0x101a2a2e0;  /* 0x10080d450 */
    *(uint64_t *)(frame + 0xe48) = 0x101a2a2e0;  /* 0x10080d454 */
    *(uint64_t *)(frame + 0xe84) = 0x1d958;  /* 0x10080d458 */
    *(uint64_t *)(frame + 0xe74) = 0x1d95b;  /* 0x10080d460 */
    *(uint64_t *)(frame + 0xe78) = 0x101a2a2e0;  /* 0x10080d468 */
    *(uint64_t *)(frame + 0xe68) = 0x101a2a2e0;  /* 0x10080d46c */
    *(uint64_t *)(frame + 0xea4) = 0x1d952;  /* 0x10080d470 */
    *(uint64_t *)(frame + 0xe94) = 0x1d955;  /* 0x10080d478 */
    *(uint64_t *)(frame + 0xe98) = 0x101a2a2e0;  /* 0x10080d480 */
    *(uint64_t *)(frame + 0xe88) = 0x101a2a2e0;  /* 0x10080d484 */
    *(uint64_t *)(frame + 0xec4) = 0x1d949;  /* 0x10080d488 */
    *(uint64_t *)(frame + 0xeb4) = 0x1d94c;  /* 0x10080d490 */
    *(uint64_t *)(frame + 0xeb8) = 0x101a2a2e0;  /* 0x10080d498 */
    *(uint64_t *)(frame + 0xea8) = 0x101a2a2e0;  /* 0x10080d49c */
    *(uint64_t *)(frame + 0xee4) = 0x1d941;  /* 0x10080d4a0 */
    *(uint64_t *)(frame + 0xed4) = 0x1d945;  /* 0x10080d4a8 */
    *(uint64_t *)(frame + 0xed8) = 0x101a2a2e0;  /* 0x10080d4b0 */
    *(uint64_t *)(frame + 0xec8) = 0x101a2a2e0;  /* 0x10080d4b4 */
    *(uint64_t *)(frame + 0xf04) = 0x1d939;  /* 0x10080d4b8 */
    *(uint64_t *)(frame + 0xef4) = 0x1d93d;  /* 0x10080d4c0 */
    *(uint64_t *)(frame + 0xef8) = 0x101a2a2e0;  /* 0x10080d4c8 */
    *(uint64_t *)(frame + 0xee8) = 0x101a2a2e0;  /* 0x10080d4cc */
    *(uint64_t *)(frame + 0xf24) = 0x1d932;  /* 0x10080d4d0 */
    *(uint64_t *)(frame + 0xf14) = 0x1d935;  /* 0x10080d4d8 */
    *(uint64_t *)(frame + 0xf18) = 0x101a2a2e0;  /* 0x10080d4e0 */
    *(uint64_t *)(frame + 0xf08) = 0x101a2a2e0;  /* 0x10080d4e4 */
    *(uint64_t *)(frame + 0xf44) = 0x1d92c;  /* 0x10080d4e8 */
    *(uint64_t *)(frame + 0xf34) = 0x1d92f;  /* 0x10080d4f0 */
    *(uint64_t *)(frame + 0xf38) = 0x101a2a2e0;  /* 0x10080d4f8 */
    *(uint64_t *)(frame + 0xf28) = 0x101a2a2e0;  /* 0x10080d4fc */
    *(uint64_t *)(frame + 0xf64) = 0x1d922;  /* 0x10080d500 */
    *(uint64_t *)(frame + 0xf54) = 0x1d928;  /* 0x10080d508 */
    *(uint64_t *)(frame + 0xf58) = 0x101a2a2e0;  /* 0x10080d510 */
    *(uint64_t *)(frame + 0xf48) = 0x101a2a2e0;  /* 0x10080d514 */
    *(uint64_t *)(frame + 0xf84) = 0x1d91b;  /* 0x10080d518 */
    *(uint64_t *)(frame + 0xf74) = 0x1d91e;  /* 0x10080d520 */
    *(uint64_t *)(frame + 0xf78) = 0x101a2a2e0;  /* 0x10080d528 */
    *(uint64_t *)(frame + 0xf68) = 0x101a2a2e0;  /* 0x10080d52c */
    *(uint64_t *)(frame + 0xfa4) = 0x1d914;  /* 0x10080d530 */
    *(uint64_t *)(frame + 0xf94) = 0x1d918;  /* 0x10080d538 */
    *(uint64_t *)(frame + 0xf98) = 0x101a2a2e0;  /* 0x10080d540 */
    *(uint64_t *)(frame + 0xf88) = 0x101a2a2e0;  /* 0x10080d544 */
    *(uint64_t *)(frame + 0xfc4) = 0x1d90d;  /* 0x10080d548 */
    *(uint64_t *)(frame + 0xfb4) = 0x1d910;  /* 0x10080d550 */
    *(uint64_t *)(frame + 0xfb8) = 0x101a2a2e0;  /* 0x10080d558 */
    *(uint64_t *)(frame + 0xfa8) = 0x101a2a2e0;  /* 0x10080d55c */
    *(uint64_t *)(frame + 0xfe4) = 0x1d900;  /* 0x10080d560 */
    *(uint64_t *)(frame + 0xfd4) = 0x1d909;  /* 0x10080d568 */
    *(uint64_t *)(frame + 0xfd8) = 0x101a2a2e0;  /* 0x10080d570 */
    *(uint64_t *)(frame + 0xfc8) = 0x101a2a2e0;  /* 0x10080d574 */
    *(uint64_t *)(frame + 0x1004) = 0x1d8f8;  /* 0x10080d578 */
    *(uint64_t *)(frame + 0xff4) = 0x1d8fb;  /* 0x10080d580 */
    *(uint64_t *)(frame + 0xff8) = 0x101a2a2e0;  /* 0x10080d588 */
    *(uint64_t *)(frame + 0xfe8) = 0x101a2a2e0;  /* 0x10080d58c */
    *(uint64_t *)(frame + 0x1024) = 0x1d8f2;  /* 0x10080d590 */
    *(uint64_t *)(frame + 0x1014) = 0x1d8f5;  /* 0x10080d598 */
    *(uint64_t *)(frame + 0x1018) = 0x101a2a2e0;  /* 0x10080d5a0 */
    *(uint64_t *)(frame + 0x1008) = 0x101a2a2e0;  /* 0x10080d5a4 */
    *(uint64_t *)(frame + 0x10a4) = 0x1d8d6;  /* 0x10080d5a8 */
    *(uint64_t *)(frame + 0x1034) = 0x1d8ef;  /* 0x10080d5b0 */
    *(uint64_t *)(frame + 0x1038) = 0x101a2a2e0;  /* 0x10080d5b8 */
    *(uint64_t *)(frame + 0x1028) = 0x101a2a2e0;  /* 0x10080d5bc */
    *(uint64_t *)(frame + 0x1064) = 0x1d8e5;  /* 0x10080d5c0 */
    *(uint64_t *)(frame + 0x1058) = 0x101a2a2e0;  /* 0x10080d5c4 */
    *(uint64_t *)(frame + 0x1054) = 0x1d8e8;  /* 0x10080d5cc */
    *(uint64_t *)(frame + 0x1044) = 0x1d8eb;  /* 0x10080d5d4 */
    *(uint64_t *)(frame + 0x1084) = 0x1d8de;  /* 0x10080d5dc */
    *(uint64_t *)(frame + 0x1078) = 0x101a2a2e0;  /* 0x10080d5e0 */
    *(uint64_t *)(frame + 0x1074) = 0x1d8e1;  /* 0x10080d5e8 */
    *(uint64_t *)(frame + 0x1068) = 0x101a2a2e0;  /* 0x10080d5ec */
    *(uint64_t *)(frame + 0x1094) = 0x1d8db;  /* 0x10080d5f4 */
    *(uint64_t *)(frame + 0x1098) = 0x101a2a2e0;  /* 0x10080d600 */
    *(uint64_t *)(frame + 0x1088) = 0x101a2a2e0;  /* 0x10080d604 */
    *(uint64_t *)(frame + 0x1118) = 0x101c23688;  /* 0x10080d608 */
    *(uint64_t *)(frame + 0x10b4) = 0x1d8d1;  /* 0x10080d610 */
    *(uint64_t *)(frame + 0x10b8) = 0x101a2a2e0;  /* 0x10080d618 */
    *(uint64_t *)(frame + 0x10a8) = 0x101a2a2e0;  /* 0x10080d61c */
    *(uint64_t *)(frame + 0x10d4) = 0x1d8ca;  /* 0x10080d620 */
    *(uint64_t *)(frame + 0x10c4) = 0x1d8ce;  /* 0x10080d628 */
    *(uint64_t *)(frame + 0x10c8) = 0x101a2a2e0;  /* 0x10080d634 */
    *(uint64_t *)(frame + 0x1c58) = 0x101a2a2e0;  /* 0x10080d638 */
    *(uint64_t *)(frame + 0x10f8) = 0x101c236a8;  /* 0x10080d63c */
    *(uint64_t *)(frame + 0x10e8) = 0x101c236b8;  /* 0x10080d648 */
    *(uint64_t *)(frame + 0x10d8) = 0x101a2a2e0;  /* 0x10080d64c */
    *(uint64_t *)(frame + 0x1108) = 0x101c23698;  /* 0x10080d658 */
    *(uint64_t *)(frame + 0x1128) = 0x101a2a2e0;  /* 0x10080d664 */
    *(uint64_t *)(frame + 0x1bf8) = 0x101a2a2e0;  /* 0x10080d668 */
    *(uint64_t *)(frame + 0x1148) = 0x101c23678;  /* 0x10080d66c */
    *(uint64_t *)(frame + 0x1138) = 0x101a2a2e0;  /* 0x10080d678 */
    *(uint64_t *)(frame + 0x1134) = 0x1dca1;  /* 0x10080d67c */
    *(uint64_t *)(frame + 0x1158) = 0x101c23668;  /* 0x10080d688 */
    *(uint64_t *)(frame + 0x1168) = 0x101a2a2e0;  /* 0x10080d694 */
    *(uint64_t *)(frame + 0x1bc8) = 0x101a2a2e0;  /* 0x10080d698 */
    *(uint64_t *)(frame + 0x1188) = 0x101c23648;  /* 0x10080d69c */
    *(uint64_t *)(frame + 0x11a8) = 0x101a2a2e0;  /* 0x10080d6a8 */
    *(uint64_t *)(frame + 0x1198) = 0x101a2a2e0;  /* 0x10080d6ac */
    *(uint64_t *)(frame + 0x11c4) = 0x1dc98;  /* 0x10080d6b0 */
    *(uint64_t *)(frame + 0x11c8) = 0x101a2a2e0;  /* 0x10080d6bc */
    *(uint64_t *)(frame + 0x11b8) = 0x101a2a2e0;  /* 0x10080d6c0 */
    *(uint64_t *)(frame + 0x11b4) = 0x1dc9e;  /* 0x10080d6c4 */
    *(uint64_t *)(frame + 0x11e8) = 0x101c23638;  /* 0x10080d6d0 */
    *(uint64_t *)(frame + 0x11d8) = 0x101a2a2e0;  /* 0x10080d6d8 */
    *(uint64_t *)(frame + 0x11d4) = 0x1dc97;  /* 0x10080d6dc */
    *(uint64_t *)(frame + 0x1204) = 0x1dc99;  /* 0x10080d6e0 */
    *(uint64_t *)(frame + 0x11f8) = 0x101c23628;  /* 0x10080d6ec */
    *(uint64_t *)(frame + 0x1208) = 0x101a2a2e0;  /* 0x10080d6f4 */
    *(uint64_t *)(frame + 0x1224) = 0x1dc92;  /* 0x10080d6f8 */
    *(uint64_t *)(frame + 0x1214) = 0x1dc93;  /* 0x10080d700 */
    *(uint64_t *)(frame + 0x1218) = 0x101a2a2e0;  /* 0x10080d70c */
    *(uint64_t *)(frame + 0x1248) = 0x101c23608;  /* 0x10080d710 */
    *(uint64_t *)(frame + 0x1238) = 0x101c23618;  /* 0x10080d71c */
    *(uint64_t *)(frame + 0x1228) = 0x101a2a2e0;  /* 0x10080d724 */
    *(uint64_t *)(frame + 0x1284) = 0x1dc8c;  /* 0x10080d728 */
    *(uint64_t *)(frame + 0x1254) = 0x1dc8f;  /* 0x10080d730 */
    *(uint64_t *)(frame + 0x1258) = 0x101a2a2e0;  /* 0x10080d73c */
    *(uint64_t *)(frame + 0x1278) = 0x101c235e8;  /* 0x10080d740 */
    *(uint64_t *)(frame + 0x1268) = 0x101c235f8;  /* 0x10080d74c */
    *(uint64_t *)(frame + 0x1b98) = 0x101a2a2e0;  /* 0x10080d758 */
    *(uint64_t *)(frame + 0x12a8) = 0x101c235c8;  /* 0x10080d75c */
    *(uint64_t *)(frame + 0x1298) = 0x101c235d8;  /* 0x10080d768 */
    *(uint64_t *)(frame + 0x1288) = 0x101a2a2e0;  /* 0x10080d76c */
    *(uint64_t *)(frame + 0x1308) = 0x101c23578;  /* 0x10080d778 */
    *(uint64_t *)(frame + 0x12b8) = 0x101a2a2e0;  /* 0x10080d77c */
    *(uint64_t *)(frame + 0x12b4) = 0x1dc89;  /* 0x10080d784 */
    *(uint64_t *)(frame + 0x12d8) = 0x101c235a8;  /* 0x10080d790 */
    *(uint64_t *)(frame + 0x12c8) = 0x101c235b8;  /* 0x10080d79c */
    *(uint64_t *)(frame + 0x12f8) = 0x101c23588;  /* 0x10080d7a8 */
    *(uint64_t *)(frame + 0x12e8) = 0x101c23598;  /* 0x10080d7b4 */
    *(uint64_t *)(frame + 0x1328) = 0x101c23568;  /* 0x10080d7bc */
    *(uint64_t *)(frame + 0x1318) = 0x101a2a2e0;  /* 0x10080d7c8 */
    *(uint64_t *)(frame + 0x1314) = 0x1dc94;  /* 0x10080d7cc */
    *(uint64_t *)(frame + 0x1b48) = 0x101a2a2e0;  /* 0x10080d7d0 */
    *(uint64_t *)(frame + 0x1358) = 0x101c23548;  /* 0x10080d7d4 */
    *(uint64_t *)(frame + 0x1344) = 0x1dc80;  /* 0x10080d7dc */
    *(uint64_t *)(frame + 0x1348) = 0x101a2a2e0;  /* 0x10080d7e4 */
    *(uint64_t *)(frame + 0x1374) = 0x1dc7d;  /* 0x10080d7e8 */
    *(uint64_t *)(frame + 0x1368) = 0x101c23538;  /* 0x10080d7f4 */
    *(uint64_t *)(frame + 0x1378) = 0x101a2a2e0;  /* 0x10080d7fc */
    *(uint64_t *)(frame + 0x13c4) = 0x1dc83;  /* 0x10080d800 */
    *(uint64_t *)(frame + 0x1398) = 0x101c23528;  /* 0x10080d80c */
    *(uint64_t *)(frame + 0x1388) = 0x101a2a2e0;  /* 0x10080d810 */
    *(uint64_t *)(frame + 0x1384) = 0x1dc94;  /* 0x10080d814 */
    *(uint64_t *)(frame + 0x13b8) = 0x101a2a2e0;  /* 0x10080d818 */
    *(uint64_t *)(frame + 0x13b4) = 0x1dc79;  /* 0x10080d820 */
    *(uint64_t *)(frame + 0x13a8) = 0x101c23518;  /* 0x10080d82c */
    *(uint64_t *)(frame + 0x13d4) = 0x1dc77;  /* 0x10080d838 */
    *(uint64_t *)(frame + 0x13c8) = 0x101a2a2e0;  /* 0x10080d844 */
    *(uint64_t *)(frame + 0x1404) = 0x1dc74;  /* 0x10080d848 */
    *(uint64_t *)(frame + 0x13f8) = 0x101c234f8;  /* 0x10080d84c */
    *(uint64_t *)(frame + 0x13e8) = 0x101c23508;  /* 0x10080d858 */
    *(uint64_t *)(frame + 0x13d8) = 0x101a2a2e0;  /* 0x10080d85c */
    *(uint64_t *)(frame + 0x1418) = 0x101c234e8;  /* 0x10080d86c */
    *(uint64_t *)(frame + 0x1408) = 0x101a2a2e0;  /* 0x10080d874 */
    *(uint64_t *)(frame + 0x1434) = 0x1dc70;  /* 0x10080d878 */
    *(uint64_t *)(frame + 0x1428) = 0x101c234d8;  /* 0x10080d884 */
    *(uint64_t *)(frame + 0x1488) = 0x101c23498;  /* 0x10080d890 */
    *(uint64_t *)(frame + 0x1458) = 0x101c234b8;  /* 0x10080d894 */
    *(uint64_t *)(frame + 0x1448) = 0x101c234c8;  /* 0x10080d8a0 */
    *(uint64_t *)(frame + 0x1438) = 0x101a2a2e0;  /* 0x10080d8a4 */
    *(uint64_t *)(frame + 0x1478) = 0x101c234a8;  /* 0x10080d8b0 */
    *(uint64_t *)(frame + 0x1468) = 0x101a2a2e0;  /* 0x10080d8b4 */
    *(uint64_t *)(frame + 0x1464) = 0x1dc6d;  /* 0x10080d8bc */
    *(uint64_t *)(frame + 0x1494) = 0x1dc69;  /* 0x10080d8cc */
    *(uint64_t *)(frame + 0x1498) = 0x101a2a2e0;  /* 0x10080d8d4 */
    *(uint64_t *)(frame + 0x14b4) = 0x1dc66;  /* 0x10080d8d8 */
    *(uint64_t *)(frame + 0x14a8) = 0x101c23488;  /* 0x10080d8e4 */
    *(uint64_t *)(frame + 0x1508) = 0x101c23438;  /* 0x10080d8f0 */
    *(uint64_t *)(frame + 0x14f8) = 0x101c23448;  /* 0x10080d8f4 */
    *(uint64_t *)(frame + 0x14c8) = 0x101c23478;  /* 0x10080d900 */
    *(uint64_t *)(frame + 0x14b8) = 0x101a2a2e0;  /* 0x10080d904 */
    *(uint64_t *)(frame + 0x14e8) = 0x101c23458;  /* 0x10080d910 */
    *(uint64_t *)(frame + 0x14d8) = 0x101c23468;  /* 0x10080d91c */
    *(uint64_t *)(frame + 0x1564) = 0x1dc97;  /* 0x10080d928 */
    *(uint64_t *)(frame + 0x1518) = 0x101a2a2e0;  /* 0x10080d92c */
    *(uint64_t *)(frame + 0x1514) = 0x1dc60;  /* 0x10080d934 */
    *(uint64_t *)(frame + 0x1538) = 0x101c23418;  /* 0x10080d940 */
    *(uint64_t *)(frame + 0x1528) = 0x101c23428;  /* 0x10080d94c */
    *(uint64_t *)(frame + 0x1558) = 0x101c233f8;  /* 0x10080d958 */
    *(uint64_t *)(frame + 0x1548) = 0x101c23408;  /* 0x10080d964 */
    *(uint64_t *)(frame + 0x1588) = 0x101c233d8;  /* 0x10080d96c */
    *(uint64_t *)(frame + 0x1578) = 0x101c233e8;  /* 0x10080d978 */
    *(uint64_t *)(frame + 0x1568) = 0x101a2a2e0;  /* 0x10080d97c */
    *(uint64_t *)(frame + 0x15d4) = 0x1dc57;  /* 0x10080d980 */
    *(uint64_t *)(frame + 0x15a8) = 0x101c233c8;  /* 0x10080d98c */
    *(uint64_t *)(frame + 0x1598) = 0x101a2a2e0;  /* 0x10080d990 */
    *(uint64_t *)(frame + 0x1594) = 0x1dc57;  /* 0x10080d994 */
    *(uint64_t *)(frame + 0x15c8) = 0x101a2a2e0;  /* 0x10080d998 */
    *(uint64_t *)(frame + 0x15c4) = 0x1dc54;  /* 0x10080d9a0 */
    *(uint64_t *)(frame + 0x15b8) = 0x101c233b8;  /* 0x10080d9ac */
    *(uint64_t *)(frame + 0x15e8) = 0x101a2a2e0;  /* 0x10080d9bc */
    *(uint64_t *)(frame + 0x15e4) = 0x1dc5a;  /* 0x10080d9c0 */
    *(uint64_t *)(frame + 0x15d8) = 0x101a2a2e0;  /* 0x10080d9c4 */
    *(uint64_t *)(frame + 0x1624) = 0x1dc4d;  /* 0x10080d9c8 */
    *(uint64_t *)(frame + 0x15f4) = 0x1dc51;  /* 0x10080d9d0 */
    *(uint64_t *)(frame + 0x15f8) = 0x101a2a2e0;  /* 0x10080d9dc */
    *(uint64_t *)(frame + 0x1618) = 0x101c23398;  /* 0x10080d9e0 */
    *(uint64_t *)(frame + 0x1608) = 0x101c233a8;  /* 0x10080d9ec */
    *(uint64_t *)(frame + 0x1658) = 0x101c23378;  /* 0x10080d9f8 */
    *(uint64_t *)(frame + 0x1648) = 0x101c23388;  /* 0x10080d9fc */
    *(uint64_t *)(frame + 0x1638) = 0x101a2a2e0;  /* 0x10080da00 */
    *(uint64_t *)(frame + 0x1634) = 0x1dc4c;  /* 0x10080da08 */
    *(uint64_t *)(frame + 0x1628) = 0x101a2a2e0;  /* 0x10080da0c */
    *(uint64_t *)(frame + 0x1b38) = 0x101a2a2e0;  /* 0x10080da10 */
    *(uint64_t *)(frame + 0x1758) = 0x101a2a2e0;  /* 0x10080da14 */
    *(uint64_t *)(frame + 0x1674) = 0x1dc48;  /* 0x10080da1c */
    *(uint64_t *)(frame + 0x1668) = 0x101a2a2e0;  /* 0x10080da20 */
    *(uint64_t *)(frame + 0x1664) = 0x1dc5a;  /* 0x10080da24 */
    *(uint64_t *)(frame + 0x16d4) = 0x1dc42;  /* 0x10080da2c */
    *(uint64_t *)(frame + 0x1688) = 0x101c23368;  /* 0x10080da38 */
    *(uint64_t *)(frame + 0x1678) = 0x101a2a2e0;  /* 0x10080da3c */
    *(uint64_t *)(frame + 0x16a8) = 0x101c23348;  /* 0x10080da48 */
    *(uint64_t *)(frame + 0x1698) = 0x101c23358;  /* 0x10080da54 */
    *(uint64_t *)(frame + 0x16c8) = 0x101c23328;  /* 0x10080da60 */
    *(uint64_t *)(frame + 0x16b8) = 0x101c23338;  /* 0x10080da6c */
    *(uint64_t *)(frame + 0x1754) = 0x1dc39;  /* 0x10080da74 */
    *(uint64_t *)(frame + 0x16e8) = 0x101c23318;  /* 0x10080da80 */
    *(uint64_t *)(frame + 0x16d8) = 0x101a2a2e0;  /* 0x10080da84 */
    *(uint64_t *)(frame + 0x1708) = 0x101c232f8;  /* 0x10080da90 */
    *(uint64_t *)(frame + 0x16f8) = 0x101c23308;  /* 0x10080da9c */
    *(uint64_t *)(frame + 0x1728) = 0x101c232d8;  /* 0x10080daa8 */
    *(uint64_t *)(frame + 0x1718) = 0x101c232e8;  /* 0x10080dab4 */
    *(uint64_t *)(frame + 0x1748) = 0x101c232b8;  /* 0x10080dac0 */
    *(uint64_t *)(frame + 0x1738) = 0x101c232c8;  /* 0x10080dacc */
    *(uint64_t *)(frame + 0x1768) = 0x101a2a2e0;  /* 0x10080dadc */
    *(uint64_t *)(frame + 0x1764) = 0x1dc38;  /* 0x10080dae4 */
    *(uint64_t *)(frame + 0x1788) = 0x101c23298;  /* 0x10080daf0 */
    *(uint64_t *)(frame + 0x1778) = 0x101c232a8;  /* 0x10080dafc */
    *(uint64_t *)(frame + 0x17b8) = 0x101c23278;  /* 0x10080db00 */
    *(uint64_t *)(frame + 0x17a8) = 0x101c23288;  /* 0x10080db0c */
    *(uint64_t *)(frame + 0x1798) = 0x101a2a2e0;  /* 0x10080db10 */
    *(uint64_t *)(frame + 0x1794) = 0x1dc52;  /* 0x10080db14 */
    *(uint64_t *)(frame + 0x17d8) = 0x101a2a2e0;  /* 0x10080db18 */
    *(uint64_t *)(frame + 0x17d4) = 0x1dc31;  /* 0x10080db20 */
    *(uint64_t *)(frame + 0x17c8) = 0x101a2a2e0;  /* 0x10080db24 */
    *(uint64_t *)(frame + 0x17c4) = 0x1dc32;  /* 0x10080db2c */
    *(uint64_t *)(frame + 0x1848) = 0x101a2a2e0;  /* 0x10080db30 */
    *(uint64_t *)(frame + 0x17f8) = 0x101c23268;  /* 0x10080db3c */
    *(uint64_t *)(frame + 0x17e8) = 0x101a2a2e0;  /* 0x10080db40 */
    *(uint64_t *)(frame + 0x17e4) = 0x1dc52;  /* 0x10080db44 */
    *(uint64_t *)(frame + 0x1814) = 0x1dc2d;  /* 0x10080db50 */
    *(uint64_t *)(frame + 0x1808) = 0x101c23258;  /* 0x10080db5c */
    *(uint64_t *)(frame + 0x1844) = 0x1dc2a;  /* 0x10080db60 */
    *(uint64_t *)(frame + 0x1838) = 0x101c23238;  /* 0x10080db64 */
    *(uint64_t *)(frame + 0x1828) = 0x101c23248;  /* 0x10080db70 */
    *(uint64_t *)(frame + 0x1818) = 0x101a2a2e0;  /* 0x10080db74 */
    *(uint64_t *)(frame + 0x1888) = 0x101a2a2e0;  /* 0x10080db7c */
    *(uint64_t *)(frame + 0x1884) = 0x1dc26;  /* 0x10080db84 */
    *(uint64_t *)(frame + 0x1858) = 0x101a2a2e0;  /* 0x10080db88 */
    *(uint64_t *)(frame + 0x1854) = 0x1dc52;  /* 0x10080db8c */
    *(uint64_t *)(frame + 0x1878) = 0x101c23218;  /* 0x10080db98 */
    *(uint64_t *)(frame + 0x1868) = 0x101c23228;  /* 0x10080dba4 */
    *(uint64_t *)(frame + 0x18c8) = 0x101a2a2e0;  /* 0x10080dbac */
    *(uint64_t *)(frame + 0x18c4) = 0x1dc22;  /* 0x10080dbb4 */
    *(uint64_t *)(frame + 0x1898) = 0x101a2a2e0;  /* 0x10080dbb8 */
    *(uint64_t *)(frame + 0x1894) = 0x1dc52;  /* 0x10080dbbc */
    *(uint64_t *)(frame + 0x18b8) = 0x101c231f8;  /* 0x10080dbc8 */
    *(uint64_t *)(frame + 0x18a8) = 0x101c23208;  /* 0x10080dbd4 */
    *(uint64_t *)(frame + 0x1b34) = 0x1dbfa;  /* 0x10080dbd8 */
    *(uint64_t *)(frame + 0x18e8) = 0x101a2a2e0;  /* 0x10080dbdc */
    *(uint64_t *)(frame + 0x18e4) = 0x1dc20;  /* 0x10080dbe4 */
    *(uint64_t *)(frame + 0x18d8) = 0x101a2a2e0;  /* 0x10080dbe8 */
    *(uint64_t *)(frame + 0x18d4) = 0x1dc52;  /* 0x10080dbec */
    *(uint64_t *)(frame + 0x1b28) = 0x101a2a2e0;  /* 0x10080dbf0 */
    *(uint64_t *)(frame + 0x1908) = 0x101c231e8;  /* 0x10080dbfc */
    *(uint64_t *)(frame + 0x18f8) = 0x101a2a2e0;  /* 0x10080dc00 */
    *(uint64_t *)(frame + 0x18f4) = 0x1dc52;  /* 0x10080dc04 */
    *(uint64_t *)(frame + 0x1928) = 0x101a2a2e0;  /* 0x10080dc08 */
    *(uint64_t *)(frame + 0x1924) = 0x1dc1c;  /* 0x10080dc10 */
    *(uint64_t *)(frame + 0x1918) = 0x101c231d8;  /* 0x10080dc1c */
    *(uint64_t *)(frame + 0x1958) = 0x101c231b8;  /* 0x10080dc20 */
    *(uint64_t *)(frame + 0x1948) = 0x101c231c8;  /* 0x10080dc2c */
    *(uint64_t *)(frame + 0x1938) = 0x101a2a2e0;  /* 0x10080dc30 */
    *(uint64_t *)(frame + 0x1934) = 0x1dc57;  /* 0x10080dc34 */
    *(uint64_t *)(frame + 0x1974) = 0x1dc17;  /* 0x10080dc44 */
    *(uint64_t *)(frame + 0x1968) = 0x101a2a2e0;  /* 0x10080dc48 */
    *(uint64_t *)(frame + 0x1964) = 0x1dc18;  /* 0x10080dc4c */
    *(uint64_t *)(frame + 0x1984) = 0x1dc16;  /* 0x10080dc60 */
    *(uint64_t *)(frame + 0x1978) = 0x101a2a2e0;  /* 0x10080dc64 */
    *(uint64_t *)(frame + 0x1b24) = 0x1dbfc;  /* 0x10080dc68 */
    *(uint64_t *)(frame + 0x19a8) = 0x101c23198;  /* 0x10080dc6c */
    *(uint64_t *)(frame + 0x1998) = 0x101c231a8;  /* 0x10080dc78 */
    *(uint64_t *)(frame + 0x1988) = 0x101a2a2e0;  /* 0x10080dc7c */
    *(uint64_t *)(frame + 0x19c8) = 0x101c23188;  /* 0x10080dc88 */
    *(uint64_t *)(frame + 0x19b8) = 0x101a2a2e0;  /* 0x10080dc8c */
    *(uint64_t *)(frame + 0x19b4) = 0x1dc13;  /* 0x10080dc94 */
    *(uint64_t *)(frame + 0x19e8) = 0x101a2a2e0;  /* 0x10080dc98 */
    *(uint64_t *)(frame + 0x19e4) = 0x1dc10;  /* 0x10080dca0 */
    *(uint64_t *)(frame + 0x19d8) = 0x101c23178;  /* 0x10080dcac */
    *(uint64_t *)(frame + 0x1b18) = 0x101c230c8;  /* 0x10080dcb0 */
    *(uint64_t *)(frame + 0x1a08) = 0x101c23168;  /* 0x10080dcbc */
    *(uint64_t *)(frame + 0x19f8) = 0x101a2a2e0;  /* 0x10080dcc0 */
    *(uint64_t *)(frame + 0x19f4) = 0x1dc16;  /* 0x10080dcc4 */
    *(uint64_t *)(frame + 0x1a28) = 0x101a2a2e0;  /* 0x10080dcc8 */
    *(uint64_t *)(frame + 0x1a24) = 0x1dc0c;  /* 0x10080dcd0 */
    *(uint64_t *)(frame + 0x1a18) = 0x101c23158;  /* 0x10080dcdc */
    *(uint64_t *)(frame + 0x1b08) = 0x101c230d8;  /* 0x10080dce0 */
    *(uint64_t *)(frame + 0x1a48) = 0x101c23148;  /* 0x10080dcec */
    *(uint64_t *)(frame + 0x1a38) = 0x101a2a2e0;  /* 0x10080dcf0 */
    *(uint64_t *)(frame + 0x1a34) = 0x1dc17;  /* 0x10080dcf4 */
    *(uint64_t *)(frame + 0x1a68) = 0x101a2a2e0;  /* 0x10080dcf8 */
    *(uint64_t *)(frame + 0x1a64) = 0x1dc08;  /* 0x10080dd00 */
    *(uint64_t *)(frame + 0x1a58) = 0x101c23138;  /* 0x10080dd0c */
    *(uint64_t *)(frame + 0x1af8) = 0x101c230e8;  /* 0x10080dd10 */
    *(uint64_t *)(frame + 0x1a88) = 0x101c23128;  /* 0x10080dd1c */
    *(uint64_t *)(frame + 0x1a78) = 0x101a2a2e0;  /* 0x10080dd20 */
    *(uint64_t *)(frame + 0x1a74) = 0x1dc18;  /* 0x10080dd24 */
    *(uint64_t *)(frame + 0x1aa8) = 0x101a2a2e0;  /* 0x10080dd28 */
    *(uint64_t *)(frame + 0x1aa4) = 0x1dc04;  /* 0x10080dd30 */
    *(uint64_t *)(frame + 0x1a98) = 0x101c23118;  /* 0x10080dd3c */
    *(uint64_t *)(frame + 0x1ad8) = 0x101c230f8;  /* 0x10080dd40 */
    *(uint64_t *)(frame + 0x1ac8) = 0x101c23108;  /* 0x10080dd4c */
    *(uint64_t *)(frame + 0x1ab8) = 0x101a2a2e0;  /* 0x10080dd50 */
    *(uint64_t *)(frame + 0x1ab4) = 0x1dc57;  /* 0x10080dd54 */
    *(uint64_t *)(frame + 0x1ae8) = 0x101a2a2e0;  /* 0x10080dd58 */
    *(uint64_t *)(frame + 0x1ae4) = 0x1dc00;  /* 0x10080dd60 */
    *(uint64_t *)(frame + 0x8b4) = 0x1dab4;  /* 0x10080dd68 */
    *(uint64_t *)(frame + 0x8a8) = 0x101a2a2e0;  /* 0x10080dd6c */
    *(uint64_t *)(frame + 0x8a4) = 0x1dab8;  /* 0x10080dd74 */
    *(uint64_t *)(frame + 0x898) = 0x101a2a2e0;  /* 0x10080dd78 */
    *(uint64_t *)(frame + 0x894) = 0x1dabc;  /* 0x10080dd80 */
    *(uint64_t *)(frame + 0x888) = 0x101a2a2e0;  /* 0x10080dd84 */
    *(uint64_t *)(frame + 0x884) = 0x1dac0;  /* 0x10080dd8c */
    *(uint64_t *)(frame + 0x878) = 0x101a2a2e0;  /* 0x10080dd90 */
    *(uint64_t *)(frame + 0x874) = 0x1dac4;  /* 0x10080dd98 */
    *(uint64_t *)(frame + 0x868) = 0x101a2a2e0;  /* 0x10080dd9c */
    *(uint64_t *)(frame + 0x864) = 0x1dac7;  /* 0x10080dda4 */
    *(uint64_t *)(frame + 0x858) = 0x101a2a2e0;  /* 0x10080dda8 */
    *(uint64_t *)(frame + 0x854) = 0x1daca;  /* 0x10080ddb0 */
    *(uint64_t *)(frame + 0x848) = 0x101a2a2e0;  /* 0x10080ddb4 */
    *(uint64_t *)(frame + 0x844) = 0x1dace;  /* 0x10080ddbc */
    *(uint64_t *)(frame + 0x838) = 0x101a2a2e0;  /* 0x10080ddc0 */
    *(uint64_t *)(frame + 0x834) = 0x1dad1;  /* 0x10080ddc8 */
    *(uint64_t *)(frame + 0x828) = 0x101a2a2e0;  /* 0x10080ddcc */
    *(uint64_t *)(frame + 0x824) = 0x1dad7;  /* 0x10080ddd4 */
    *(uint64_t *)(frame + 0x818) = 0x101a2a2e0;  /* 0x10080ddd8 */
    *(uint64_t *)(frame + 0x814) = 0x1dadb;  /* 0x10080dde0 */
    *(uint64_t *)(frame + 0x808) = 0x101a2a2e0;  /* 0x10080dde4 */
    *(uint64_t *)(frame + 0x804) = 0x1dadf;  /* 0x10080ddec */
    *(uint64_t *)(frame + 0x7f8) = 0x101a2a2e0;  /* 0x10080ddf0 */
    *(uint64_t *)(frame + 0x7f4) = 0x1dae3;  /* 0x10080ddf8 */
    *(uint64_t *)(frame + 0x7e8) = 0x101a2a2e0;  /* 0x10080ddfc */
    *(uint64_t *)(frame + 0x7e4) = 0x1dae6;  /* 0x10080de04 */
    *(uint64_t *)(frame + 0x7d8) = 0x101a2a2e0;  /* 0x10080de08 */
    *(uint64_t *)(frame + 0x7d4) = 0x1daea;  /* 0x10080de10 */
    *(uint64_t *)(frame + 0x7c8) = 0x101a2a2e0;  /* 0x10080de14 */
    *(uint64_t *)(frame + 0x7c4) = 0x1daee;  /* 0x10080de1c */
    *(uint64_t *)(frame + 0x7b8) = 0x101a2a2e0;  /* 0x10080de20 */
    *(uint64_t *)(frame + 0x7b4) = 0x1daf1;  /* 0x10080de28 */
    *(uint64_t *)(frame + 0x7a8) = 0x101a2a2e0;  /* 0x10080de2c */
    *(uint64_t *)(frame + 0x7a4) = 0x1daf4;  /* 0x10080de34 */
    *(uint64_t *)(frame + 0x798) = 0x101a2a2e0;  /* 0x10080de38 */
    *(uint64_t *)(frame + 0x794) = 0x1daf7;  /* 0x10080de40 */
    *(uint64_t *)(frame + 0x788) = 0x101a2a2e0;  /* 0x10080de44 */
    *(uint64_t *)(frame + 0x784) = 0x1dafa;  /* 0x10080de4c */
    *(uint64_t *)(frame + 0x778) = 0x101a2a2e0;  /* 0x10080de50 */
    *(uint64_t *)(frame + 0x774) = 0x1dafd;  /* 0x10080de58 */
    *(uint64_t *)(frame + 0x768) = 0x101a2a2e0;  /* 0x10080de5c */
    *(uint64_t *)(frame + 0x764) = 0x1db02;  /* 0x10080de64 */
    *(uint64_t *)(frame + 0x758) = 0x101a2a2e0;  /* 0x10080de68 */
    *(uint64_t *)(frame + 0x754) = 0x1db05;  /* 0x10080de70 */
    *(uint64_t *)(frame + 0x748) = 0x101a2a2e0;  /* 0x10080de74 */
    *(uint64_t *)(frame + 0x744) = 0x1db08;  /* 0x10080de7c */
    *(uint64_t *)(frame + 0x738) = 0x101a2a2e0;  /* 0x10080de80 */
    *(uint64_t *)(frame + 0x734) = 0x1db0b;  /* 0x10080de88 */
    *(uint64_t *)(frame + 0x728) = 0x101a2a2e0;  /* 0x10080de8c */
    *(uint64_t *)(frame + 0x724) = 0x1db0e;  /* 0x10080de94 */
    *(uint64_t *)(frame + 0x718) = 0x101a2a2e0;  /* 0x10080de98 */
    *(uint64_t *)(frame + 0x714) = 0x1db11;  /* 0x10080dea0 */
    *(uint64_t *)(frame + 0x708) = 0x101a2a2e0;  /* 0x10080dea4 */
    *(uint64_t *)(frame + 0x704) = 0x1db16;  /* 0x10080deac */
    *(uint64_t *)(frame + 0x6f8) = 0x101a2a2e0;  /* 0x10080deb0 */
    *(uint64_t *)(frame + 0x6f4) = 0x1db1a;  /* 0x10080deb8 */
    *(uint64_t *)(frame + 0x6e8) = 0x101a2a2e0;  /* 0x10080debc */
    *(uint64_t *)(frame + 0x6e4) = 0x1db1e;  /* 0x10080dec4 */
    *(uint64_t *)(frame + 0x6d8) = 0x101a2a2e0;  /* 0x10080dec8 */
    *(uint64_t *)(frame + 0x6d4) = 0x1db22;  /* 0x10080ded0 */
    *(uint64_t *)(frame + 0x6c8) = 0x101a2a2e0;  /* 0x10080ded4 */
    *(uint64_t *)(frame + 0x6c4) = 0x1db26;  /* 0x10080dedc */
    *(uint64_t *)(frame + 0x6b8) = 0x101a2a2e0;  /* 0x10080dee0 */
    *(uint64_t *)(frame + 0x6b4) = 0x1db2a;  /* 0x10080dee8 */
    *(uint64_t *)(frame + 0x6a8) = 0x101a2a2e0;  /* 0x10080deec */
    *(uint64_t *)(frame + 0x6a4) = 0x1db2e;  /* 0x10080def4 */
    *(uint64_t *)(frame + 0x698) = 0x101a2a2e0;  /* 0x10080def8 */
    *(uint64_t *)(frame + 0x694) = 0x1db31;  /* 0x10080df00 */
    *(uint64_t *)(frame + 0x688) = 0x101a2a2e0;  /* 0x10080df04 */
    *(uint64_t *)(frame + 0x684) = 0x1db34;  /* 0x10080df0c */
    *(uint64_t *)(frame + 0x678) = 0x101a2a2e0;  /* 0x10080df10 */
    *(uint64_t *)(frame + 0x674) = 0x1db37;  /* 0x10080df18 */
    *(uint64_t *)(frame + 0x668) = 0x101a2a2e0;  /* 0x10080df1c */
    *(uint64_t *)(frame + 0x664) = 0x1db3a;  /* 0x10080df24 */
    *(uint64_t *)(frame + 0x658) = 0x101a2a2e0;  /* 0x10080df28 */
    *(uint64_t *)(frame + 0x654) = 0x1db3e;  /* 0x10080df30 */
    *(uint64_t *)(frame + 0x648) = 0x101a2a2e0;  /* 0x10080df34 */
    *(uint64_t *)(frame + 0x644) = 0x1db41;  /* 0x10080df3c */
    *(uint64_t *)(frame + 0x638) = 0x101a2a2e0;  /* 0x10080df40 */
    *(uint64_t *)(frame + 0x634) = 0x1db45;  /* 0x10080df48 */
    *(uint64_t *)(frame + 0x628) = 0x101a2a2e0;  /* 0x10080df4c */
    *(uint64_t *)(frame + 0x624) = 0x1db48;  /* 0x10080df54 */
    *(uint64_t *)(frame + 0x618) = 0x101a2a2e0;  /* 0x10080df58 */
    *(uint64_t *)(frame + 0x614) = 0x1db4d;  /* 0x10080df60 */
    *(uint64_t *)(frame + 0x608) = 0x101a2a2e0;  /* 0x10080df64 */
    *(uint64_t *)(frame + 0x604) = 0x1db50;  /* 0x10080df6c */
    *(uint64_t *)(frame + 0x5f8) = 0x101a2a2e0;  /* 0x10080df70 */
    *(uint64_t *)(frame + 0x5f4) = 0x1db53;  /* 0x10080df78 */
    *(uint64_t *)(frame + 0x5e8) = 0x101a2a2e0;  /* 0x10080df7c */
    *(uint64_t *)(frame + 0x5e4) = 0x1db57;  /* 0x10080df84 */
    *(uint64_t *)(frame + 0x5d8) = 0x101a2a2e0;  /* 0x10080df88 */
    *(uint64_t *)(frame + 0x5d4) = 0x1db5a;  /* 0x10080df90 */
    *(uint64_t *)(frame + 0x5c8) = 0x101a2a2e0;  /* 0x10080df94 */
    *(uint64_t *)(frame + 0x5c4) = 0x1db5f;  /* 0x10080df9c */
    *(uint64_t *)(frame + 0x5b8) = 0x101a2a2e0;  /* 0x10080dfa0 */
    *(uint64_t *)(frame + 0x5b4) = 0x1db63;  /* 0x10080dfa8 */
    *(uint64_t *)(frame + 0x5a8) = 0x101a2a2e0;  /* 0x10080dfac */
    *(uint64_t *)(frame + 0x5a4) = 0x1db67;  /* 0x10080dfb4 */
    *(uint64_t *)(frame + 0x598) = 0x101a2a2e0;  /* 0x10080dfb8 */
    *(uint64_t *)(frame + 0x594) = 0x1db6c;  /* 0x10080dfc0 */
    *(uint64_t *)(frame + 0x588) = 0x101a2a2e0;  /* 0x10080dfc4 */
    *(uint64_t *)(frame + 0x584) = 0x1db70;  /* 0x10080dfcc */
    *(uint64_t *)(frame + 0x578) = 0x101a2a2e0;  /* 0x10080dfd0 */
    *(uint64_t *)(frame + 0x574) = 0x1db73;  /* 0x10080dfdc */
    *(uint64_t *)(frame + 0x568) = 0x101a2a2e0;  /* 0x10080dfe0 */
    *(uint64_t *)(frame + 0x564) = 0x1db77;  /* 0x10080dfec */
    *(uint64_t *)(frame + 0x558) = 0x101a2a2e0;  /* 0x10080dff0 */
    *(uint64_t *)(frame + 0x554) = 0x1db7b;  /* 0x10080dffc */
    *(uint64_t *)(frame + 0x548) = 0x101a2a2e0;  /* 0x10080e000 */
    *(uint64_t *)(frame + 0x544) = 0x1db83;  /* 0x10080e008 */
    *(uint64_t *)(frame + 0x538) = 0x101a2a2e0;  /* 0x10080e00c */
    *(uint64_t *)(frame + 0x534) = 0x1db89;  /* 0x10080e014 */
    *(uint64_t *)(frame + 0x528) = 0x101a2a2e0;  /* 0x10080e018 */
    *(uint64_t *)(frame + 0x524) = 0x1db8c;  /* 0x10080e020 */
    *(uint64_t *)(frame + 0x518) = 0x101a2a2e0;  /* 0x10080e024 */
    *(uint64_t *)(frame + 0x514) = 0x1db90;  /* 0x10080e02c */
    *(uint64_t *)(frame + 0x508) = 0x101a2a2e0;  /* 0x10080e030 */
    *(uint64_t *)(frame + 0x504) = 0x1db93;  /* 0x10080e038 */
    *(uint64_t *)(frame + 0x4f8) = 0x101a2a2e0;  /* 0x10080e03c */
    *(uint64_t *)(frame + 0x4f4) = 0x1db96;  /* 0x10080e044 */
    *(uint64_t *)(frame + 0x4e8) = 0x101a2a2e0;  /* 0x10080e048 */
    *(uint64_t *)(frame + 0x4e4) = 0x1db9a;  /* 0x10080e050 */
    *(uint64_t *)(frame + 0x4d8) = 0x101a2a2e0;  /* 0x10080e054 */
    *(uint64_t *)(frame + 0x4d4) = 0x1dba4;  /* 0x10080e05c */
    *(uint64_t *)(frame + 0x4c8) = 0x101a2a2e0;  /* 0x10080e060 */
    *(uint64_t *)(frame + 0x4c4) = 0x1dba9;  /* 0x10080e068 */
    *(uint64_t *)(frame + 0x4b8) = 0x101a2a2e0;  /* 0x10080e06c */
    *(uint64_t *)(frame + 0x4b4) = 0x1dbac;  /* 0x10080e074 */
    *(uint64_t *)(frame + 0x4a8) = 0x101a2a2e0;  /* 0x10080e078 */
    *(uint64_t *)(frame + 0x4a4) = 0x1dbb4;  /* 0x10080e080 */
    *(uint64_t *)(frame + 0x498) = 0x101a2a2e0;  /* 0x10080e084 */
    *(uint64_t *)(frame + 0x494) = 0x1dbbd;  /* 0x10080e08c */
    *(uint64_t *)(frame + 0x488) = 0x101a2a2e0;  /* 0x10080e090 */
    *(uint64_t *)(frame + 0x484) = 0x1dbc1;  /* 0x10080e098 */
    *(uint64_t *)(frame + 0x478) = 0x101a2a2e0;  /* 0x10080e09c */
    *(uint64_t *)(frame + 0x474) = 0x1dbc4;  /* 0x10080e0a4 */
    *(uint64_t *)(frame + 0x468) = 0x101a2a2e0;  /* 0x10080e0a8 */
    *(uint64_t *)(frame + 0x464) = 0x1dbc7;  /* 0x10080e0b0 */
    *(uint64_t *)(frame + 0x458) = 0x101a2a2e0;  /* 0x10080e0b4 */
    *(uint64_t *)(frame + 0x454) = 0x1dbca;  /* 0x10080e0bc */
    *(uint64_t *)(frame + 0x448) = 0x101a2a2e0;  /* 0x10080e0c0 */
    *(uint64_t *)(frame + 0x444) = 0x1dbce;  /* 0x10080e0c8 */
    *(uint64_t *)(frame + 0x438) = 0x101a2a2e0;  /* 0x10080e0cc */
    *(uint64_t *)(frame + 0x434) = 0x1dbd1;  /* 0x10080e0d4 */
    *(uint64_t *)(frame + 0x428) = 0x101a2a2e0;  /* 0x10080e0d8 */
    *(uint64_t *)(frame + 0x424) = 0x1dbd4;  /* 0x10080e0e0 */
    *(uint64_t *)(frame + 0x418) = 0x101a2a2e0;  /* 0x10080e0e4 */
    *(uint64_t *)(frame + 0x414) = 0x1dbd7;  /* 0x10080e0ec */
    *(uint64_t *)(frame + 0x408) = 0x101a2a2e0;  /* 0x10080e0f0 */
    *(uint64_t *)(frame + 0x404) = 0x1dbdb;  /* 0x10080e0f8 */
    *(uint64_t *)(frame + 0x3f8) = 0x101a2a2e0;  /* 0x10080e0fc */
    *(uint64_t *)(frame + 0x3f4) = 0x1dbde;  /* 0x10080e104 */
    *(uint64_t *)(frame + 0x3e8) = 0x101a2a2e0;  /* 0x10080e108 */
    *(uint64_t *)(frame + 0x3e4) = 0x1dbe3;  /* 0x10080e110 */
    *(uint64_t *)(frame + 0x3d8) = 0x101a2a2e0;  /* 0x10080e114 */
    *(uint64_t *)(frame + 0x3d4) = 0x1dbe6;  /* 0x10080e11c */
    *(uint64_t *)(frame + 0x3c8) = 0x101a2a2e0;  /* 0x10080e120 */
    *(uint64_t *)(frame + 0x3c4) = 0x1dbe9;  /* 0x10080e128 */
    *(uint64_t *)(frame + 0x3b8) = 0x101a2a2e0;  /* 0x10080e12c */
    *(uint64_t *)(frame + 0x3b4) = 0x1dbed;  /* 0x10080e134 */
    *(uint64_t *)(frame + 0x3a8) = 0x101a2a2e0;  /* 0x10080e138 */
    *(uint64_t *)(frame + 0x3a4) = 0x1dbf0;  /* 0x10080e144 */
    *(uint64_t *)(frame + 0x398) = 0x101a2a2e0;  /* 0x10080e148 */
    *(uint64_t *)(frame + 0x394) = 0x1dbf4;  /* 0x10080e154 */
    *(uint64_t *)(frame + 0x388) = 0x101a2a2e0;  /* 0x10080e158 */
    *(uint64_t *)(frame + 0x384) = 0x1dbf7;  /* 0x10080e164 */
    *(uint64_t *)(frame + 0x378) = 0x101a2a2e0;  /* 0x10080e168 */
    *(uint64_t *)(frame + 0x374) = 0x1dbfd;  /* 0x10080e174 */
    *(uint64_t *)(frame + 0x368) = 0x101a2a2e0;  /* 0x10080e178 */
    *(uint64_t *)(frame + 0x364) = 0x1dc01;  /* 0x10080e180 */
    *(uint64_t *)(frame + 0x358) = 0x101a2a2e0;  /* 0x10080e184 */
    *(uint64_t *)(frame + 0x354) = 0x1dc05;  /* 0x10080e18c */
    *(uint64_t *)(frame + 0x348) = 0x101a2a2e0;  /* 0x10080e190 */
    *(uint64_t *)(frame + 0x344) = 0x1dc09;  /* 0x10080e198 */
    *(uint64_t *)(frame + 0x338) = 0x101a2a2e0;  /* 0x10080e19c */
    *(uint64_t *)(frame + 0x334) = 0x1dc0d;  /* 0x10080e1a4 */
    *(uint64_t *)(frame + 0x328) = 0x101a2a2e0;  /* 0x10080e1a8 */
    *(uint64_t *)(frame + 0x324) = 0x1dc11;  /* 0x10080e1b0 */
    *(uint64_t *)(frame + 0x318) = 0x101a2a2e0;  /* 0x10080e1b4 */
    *(uint64_t *)(frame + 0x314) = 0x1dc14;  /* 0x10080e1bc */
    *(uint64_t *)(frame + 0x308) = 0x101a2a2e0;  /* 0x10080e1c0 */
    *(uint64_t *)(frame + 0x304) = 0x1dc19;  /* 0x10080e1c8 */
    *(uint64_t *)(frame + 0x2f8) = 0x101a2a2e0;  /* 0x10080e1cc */
    *(uint64_t *)(frame + 0x2f4) = 0x1dc1d;  /* 0x10080e1d4 */
    *(uint64_t *)(frame + 0x2e8) = 0x101a2a2e0;  /* 0x10080e1d8 */
    *(uint64_t *)(frame + 0x2e4) = 0x1dc23;  /* 0x10080e1e0 */
    *(uint64_t *)(frame + 0x2d8) = 0x101a2a2e0;  /* 0x10080e1e4 */
    *(uint64_t *)(frame + 0x2d4) = 0x1dc27;  /* 0x10080e1ec */
    *(uint64_t *)(frame + 0x2c8) = 0x101a2a2e0;  /* 0x10080e1f0 */
    *(uint64_t *)(frame + 0x2c4) = 0x1dc2b;  /* 0x10080e1f8 */
    *(uint64_t *)(frame + 0x2b8) = 0x101a2a2e0;  /* 0x10080e1fc */
    *(uint64_t *)(frame + 0x2b4) = 0x1dc2e;  /* 0x10080e204 */
    *(uint64_t *)(frame + 0x2a8) = 0x101a2a2e0;  /* 0x10080e208 */
    *(uint64_t *)(frame + 0x2a4) = 0x1dc33;  /* 0x10080e210 */
    *(uint64_t *)(frame + 0x298) = 0x101a2a2e0;  /* 0x10080e214 */
    *(uint64_t *)(frame + 0x294) = 0x1dc36;  /* 0x10080e21c */
    *(uint64_t *)(frame + 0x288) = 0x101a2a2e0;  /* 0x10080e220 */
    *(uint64_t *)(frame + 0x284) = 0x1dc3a;  /* 0x10080e228 */
    *(uint64_t *)(frame + 0x278) = 0x101a2a2e0;  /* 0x10080e22c */
    *(uint64_t *)(frame + 0x274) = 0x1dc3d;  /* 0x10080e234 */
    *(uint64_t *)(frame + 0x268) = 0x101a2a2e0;  /* 0x10080e238 */
    *(uint64_t *)(frame + 0x264) = 0x1dc40;  /* 0x10080e240 */
    *(uint64_t *)(frame + 0x258) = 0x101a2a2e0;  /* 0x10080e244 */
    *(uint64_t *)(frame + 0x254) = 0x1dc43;  /* 0x10080e24c */
    *(uint64_t *)(frame + 0x248) = 0x101a2a2e0;  /* 0x10080e250 */
    *(uint64_t *)(frame + 0x244) = 0x1dc46;  /* 0x10080e258 */
    *(uint64_t *)(frame + 0x238) = 0x101a2a2e0;  /* 0x10080e25c */
    *(uint64_t *)(frame + 0x234) = 0x1dc4a;  /* 0x10080e264 */
    *(uint64_t *)(frame + 0x228) = 0x101a2a2e0;  /* 0x10080e268 */
    *(uint64_t *)(frame + 0x224) = 0x1dc4f;  /* 0x10080e270 */
    *(uint64_t *)(frame + 0x218) = 0x101a2a2e0;  /* 0x10080e274 */
    *(uint64_t *)(frame + 0x214) = 0x1dc55;  /* 0x10080e27c */
    *(uint64_t *)(frame + 0x208) = 0x101a2a2e0;  /* 0x10080e280 */
    *(uint64_t *)(frame + 0x204) = 0x1dc58;  /* 0x10080e288 */
    *(uint64_t *)(frame + 0x1f8) = 0x101a2a2e0;  /* 0x10080e28c */
    *(uint64_t *)(frame + 0x1f4) = 0x1dc5b;  /* 0x10080e294 */
    *(uint64_t *)(frame + 0x1e8) = 0x101a2a2e0;  /* 0x10080e298 */
    *(uint64_t *)(frame + 0x1e4) = 0x1dc5e;  /* 0x10080e2a0 */
    *(uint64_t *)(frame + 0x1d8) = 0x101a2a2e0;  /* 0x10080e2a4 */
    *(uint64_t *)(frame + 0x1d4) = 0x1dc61;  /* 0x10080e2ac */
    *(uint64_t *)(frame + 0x1c8) = 0x101a2a2e0;  /* 0x10080e2b0 */
    *(uint64_t *)(frame + 0x1c4) = 0x1dc64;  /* 0x10080e2b8 */
    *(uint64_t *)(frame + 0x1b8) = 0x101a2a2e0;  /* 0x10080e2bc */
    *(uint64_t *)(frame + 0x1b4) = 0x1dc6a;  /* 0x10080e2c4 */
    *(uint64_t *)(frame + 0x1a8) = 0x101a2a2e0;  /* 0x10080e2c8 */
    *(uint64_t *)(frame + 0x1a4) = 0x1dc6e;  /* 0x10080e2d0 */
    *(uint64_t *)(frame + 0x198) = 0x101a2a2e0;  /* 0x10080e2d4 */
    *(uint64_t *)(frame + 0x194) = 0x1dc72;  /* 0x10080e2dc */
    *(uint64_t *)(frame + 0x188) = 0x101a2a2e0;  /* 0x10080e2e0 */
    *(uint64_t *)(frame + 0x184) = 0x1dc75;  /* 0x10080e2e8 */
    *(uint64_t *)(frame + 0x178) = 0x101a2a2e0;  /* 0x10080e2ec */
    *(uint64_t *)(frame + 0x174) = 0x1dc7a;  /* 0x10080e2f4 */
    *(uint64_t *)(frame + 0x168) = 0x101a2a2e0;  /* 0x10080e2f8 */
    *(uint64_t *)(frame + 0x164) = 0x1dc7e;  /* 0x10080e300 */
    *(uint64_t *)(frame + 0x158) = 0x101a2a2e0;  /* 0x10080e304 */
    *(uint64_t *)(frame + 0x154) = 0x1dc81;  /* 0x10080e30c */
    *(uint64_t *)(frame + 0x148) = 0x101a2a2e0;  /* 0x10080e310 */
    *(uint64_t *)(frame + 0x144) = 0x1dc84;  /* 0x10080e318 */
    *(uint64_t *)(frame + 0x138) = 0x101a2a2e0;  /* 0x10080e31c */
    *(uint64_t *)(frame + 0x134) = 0x1dc87;  /* 0x10080e324 */
    *(uint64_t *)(frame + 0x128) = 0x101a2a2e0;  /* 0x10080e328 */
    *(uint64_t *)(frame + 0x124) = 0x1dc8a;  /* 0x10080e330 */
    *(uint64_t *)(frame + 0x118) = 0x101a2a2e0;  /* 0x10080e334 */
    *(uint64_t *)(frame + 0x114) = 0x1dc8d;  /* 0x10080e33c */
    *(uint64_t *)(frame + 0x108) = 0x101a2a2e0;  /* 0x10080e340 */
    *(uint64_t *)(frame + 0x104) = 0x1dc90;  /* 0x10080e348 */
    *(uint64_t *)(frame + 0xf8) = 0x101a2a2e0;  /* 0x10080e34c */
    *(uint64_t *)(frame + 0xf4) = 0x1dc95;  /* 0x10080e354 */
    *(uint64_t *)(frame + 0xe8) = 0x101a2a2e0;  /* 0x10080e358 */
    *(uint64_t *)(frame + 0xe4) = 0x1dc9c;  /* 0x10080e360 */
    *(uint64_t *)(frame + 0xd8) = 0x101a2a2e0;  /* 0x10080e364 */
    *(uint64_t *)(frame + 0xd4) = 0x1dc9f;  /* 0x10080e36c */
    *(uint64_t *)(frame + 0xc8) = 0x101a2a2e0;  /* 0x10080e370 */
    *(uint64_t *)(frame + 0xc4) = 0x1dca3;  /* 0x10080e378 */
    *(uint64_t *)(frame + 0xb8) = 0x101a2a2e0;  /* 0x10080e37c */
    *(uint64_t *)(frame + 0xb4) = 0x1dca6;  /* 0x10080e384 */
    /* 0x10080e3cc: umull x8, w8, w9 */
    uint64_t v8_e3e0 = ((0x3ec5a861 / 0x7d671920) | 0x1987f4cd + (0xbf70c01b | ~ (0x3ec5a861 / 0x7d671920) | 0x1987f4cd) | 0x1 >> 0x3f > 0x9286623c ? 1 : 0);  /* 0x10080e3e0 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7dc) = v8_e3e0;  /* 0x10080e3e4 */
    *(uint64_t *)(frame + 0xa8) = a0;  /* 0x10080e3f0 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x248 + 0x7e0)) + v8_e3e0));  /* unresolved indirect jump */  /* 0x10080e3f8 */
    _objc_retain(a0);  /* 0x10080e438 */
    _objc_retain(a0);  /* 0x10080e4d4 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7cc) = 0x1;  /* 0x10080e4d8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x248 + 0x7d0)) + 0x1));  /* unresolved indirect jump */  /* 0x10080e4f0 */
    [0x4008000000000212 class:0x101c21c68];  /* 0x10080e514 */
    *(uint64_t *)((sp + 0x4) + 0x248 + 0x7ac) = ((0xffffffff9d2cb283 & ~ 0x1cda2901 - 0xffffffff1f234e05) < 0xd281d715 ? 1 : 0);  /* 0x10080e584 */
    uint64_t v9_e58c = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x248 + 0x7b0)) + ((0xffffffff9d2cb283 & ~ 0x1cda2901 - 0xffffffff1f234e05) < 0xd281d715 ? 1 : 0));  /* 0x10080e58c */
    goto *(v9_e58c);  /* unresolved indirect jump */  /* 0x10080e594 */
    *(uint64_t *)(frame + 0x3524) = 0x0;  /* 0x10080e5e0 */
    goto L_10080e620;  /* dispatch[0] */  /* 0x10080e5fc */
    _objc_release((sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20);  /* 0x10080e604 */
    _objc_release(0x84ef48a9);  /* 0x10080e60c */
    _objc_release((sp + 0x4) + 0x248);  /* 0x10080e614 */
    _objc_release((sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80);  /* 0x10080e61c */
    _objc_release((sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20);  /* 0x10080e680 */
    _objc_release(0x84ef48a9);  /* 0x10080e688 */
    _objc_release((sp + 0x4) + 0x248);  /* 0x10080e690 */
    _objc_release((sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80);  /* 0x10080e698 */
    *(uint64_t *)(frame + 0x3514) = ((0x56d23daaaf37edef & ~ 0x56d23daaf4c34793) | 0x5cb75332 == 0x55e581aa ? 1 : 0);  /* 0x10080e69c */
    if (((0x56d23daaaf37edef & ~ 0x56d23daaf4c34793) | 0x5cb75332 == 0x55e581aa ) goto L_10080e620;  /* 0x10080e6ac */
    goto L_10081926c;  /* 0x10080e6ac */
    *(uint64_t *)(frame + 0x2414) = 0x0;  /* 0x10080e72c */
    goto L_10081c124;  /* dispatch[0] */  /* 0x10080e73c */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10080e740 */
    *(uint64_t *)(frame + 0x1914) = 0;  /* 0x10080e750 */
    uint64_t v14_e794 = (0x1fa5a3f & ~ 0x7e9d6478) - (0x7e9d6478 & ~ 0x1fa5a3f) + 0x9baf3027 ^ 0x6f5c8f7f + (0x1fa5a3f & ~ 0x7e9d6478) - (0x7e9d6478 & ~ 0x1fa5a3f) + 0x9baf3027 & 0x6f5c8f7f;  /* 0x10080e794 */
    *(uint64_t *)(frame + 0x1904) = ((v14_e794 | 0x88fc0b71) > 0xaa1f7907 ? 1 : 0);  /* 0x10080e7a4 */
    if (((v14_e794 | 0x88fc0b71) > 0xaa1f7907 ) goto L_10080e774;  /* 0x10080e7b4 */
    goto L_1008149e0;  /* 0x10080e7b4 */
    *(uint64_t *)(frame + 0x80) = frame + 0x138;  /* 0x10080e7bc */
    uint64_t v11_e824 = ((0x2bc47a878993cbe0 & ~ 0xb477be3c) - (0xb477be3c & ~ 0x2bc47a878993cbe0) * 0x77fd335d | 0x6c18851d > 0xda6d388a ? 1 : 0);  /* 0x10080e824 */
    *(uint64_t *)(frame + 0x13a4) = v11_e824;  /* 0x10080e828 */
    *(uint64_t *)(frame + 0x1394) = ((0xc1532f23 & ~ (0x10c442144 & ~ 0xec05f448)) | ~ (0x10c442144 & ~ 0xec05f448) | ~ 0xc1532f23 > 0x9760886 ? 1 : 0);  /* 0x10080e868 */
    uint64_t v14_e870 = dispatch_table_101c23528[((0xc1532f23 & ~ (0x10c442144 & ~ 0xec05f448)) | ~ (0x10c442144 & ~ 0xec05f448) | ~ 0xc1532f23 > 0x9760886 ? 1 : 0)];  /* 0x10080e870 */
    goto *(v14_e870);  /* unresolved indirect jump */  /* 0x10080e878 */
    *(uint64_t *)(frame + 0x11f4) = 0x1;  /* 0x10080e8d4 */
    goto L_10080e8f4;  /* dispatch[1] */  /* 0x10080e8e8 */
    _objc_release(*(uint64_t *)(frame + 0x90));  /* 0x10080e8f0 */
    _objc_release(*(uint64_t *)(frame + 0x90));  /* 0x10080e930 */
    *(uint64_t *)(frame + 0x11e4) = ((0x1a5b76d90 & ~ 0x10cb1004b) > 0xb0d0f68 ? 1 : 0);  /* 0x10080e934 */
    if (((0x1a5b76d90 & ~ 0x10cb1004b) > 0xb0d0f68 ) goto L_10081c3b8;  /* 0x10080e944 */
    goto L_10080e8f4;  /* 0x10080e944 */
L_10080e948:;
    uint64_t v8_e950 = (*(uint32_t *)((dispatch_table_101c23638[((0x1a5b76d90 & ~ 0x10cb1004b) > 0xb0d0f68 ? 1 : 0)]) + 0xa74)) | (*(uint32_t *)(0xb0d0f68 + 0xa78));  /* 0x10080e950 */
    /* 0x10080e96c: umull x8, w8, w11 */
    *(uint64_t *)(frame + 0x3054) = ((v8_e950 | 0x101a1d000) madd (v8_e950 & 0x101a1d000) >> 0x3e - 0x9760886 + v14_e870 < 0x101c23528 ? 1 : 0);  /* 0x10080e984 */
    uint64_t v8_e98c = dispatch_table_101c223e8[((v8_e950 | 0x101a1d000) madd (v8_e950 & 0x101a1d000) >> 0x3e - 0x9760886 + v14_e870 < 0x101c23528 ? 1 : 0)];  /* 0x10080e98c */
    goto *(v8_e98c);  /* unresolved indirect jump */  /* 0x10080e998 */
    /* 0x10080e9c8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3044) = ((0x2 & ~ 0x8f61fce1) > 0x768424d9 ? 1 : 0);  /* 0x10080e9f0 */
    if (((0x2 & ~ 0x8f61fce1) > 0x768424d9 ) goto L_10080e99c;  /* 0x10080ea04 */
    goto L_10080ea08;  /* 0x10080ea04 */
    /* 0x10080ea24: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3024) = 0x1;  /* 0x10080ea50 */
    goto L_10080ea64;  /* dispatch[1] */  /* 0x10080ea60 */
    *(uint64_t *)(frame + 0x3014) = 0x0;  /* 0x10080ead8 */
    goto L_10080eaec;  /* dispatch[0] */  /* 0x10080eae8 */
    *(uint64_t *)(frame + 0x98) = 0x0;  /* 0x10080eaec */
    *(uint64_t *)(frame + 0x3004) = ((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x90)) + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x10080eafc */
    uint64_t v8_eb04 = dispatch_table_101c22428[((*(uint64_t *)(*(uint64_t *)((*(uint64_t *)(frame + 0x90)) + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0)];  /* 0x10080eb04 */
    goto *(v8_eb04);  /* unresolved indirect jump */  /* 0x10080eb0c */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x58), @selector(class), 0);  /* 0x10080eb14 */
    /* 0x10080eb34: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ff4) = ((0xad7e5790 / 0x7121ae1d) >> 0x3c + 0xec3bdb1d - 0x944cb3eb - 0xec3bdb1d & 0x65e287bd < 0x453fbde9 ? 1 : 0);  /* 0x10080eb74 */
    uint64_t v8_eb80 = dispatch_table_101c22438[((0xad7e5790 / 0x7121ae1d) >> 0x3c + 0xec3bdb1d - 0x944cb3eb - 0xec3bdb1d & 0x65e287bd < 0x453fbde9 ? 1 : 0)];  /* 0x10080eb80 */
    goto *(v8_eb80);  /* unresolved indirect jump */  /* 0x10080ebbc */
    /* 0x10080ebcc: umull x8, w8, w0 */
    uint64_t v8_ebdc = (sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20 - 0x40 + 0x0 - 0x5c5fa2c7 - (sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20 - 0x40;  /* 0x10080ebdc */
    *(uint64_t *)(frame + 0x2fe4) = ((v8_ebdc | 0x70987c3d) == 0x7086e67 ? 1 : 0);  /* 0x10080ebf0 */
    if (((v8_ebdc | 0x70987c3d) == 0x7086e67 ) goto L_10080ebc0;  /* 0x10080ec00 */
    goto L_10080ec04;  /* 0x10080ec00 */
    uint64_t v9_ec5c = ((0xfa9b9339 / 0xdf6357f6) | 0x8ce63474 madd (0xfa9b9339 / 0xdf6357f6) & 0x8ce63474 madd 0xf78424e9 < 0xf8f8bfe2 ? 1 : 0);  /* 0x10080ec5c */
    *(uint64_t *)(frame + 0x2fc4) = v9_ec5c;  /* 0x10080ec60 */
    goto *(dispatch_101c22458[v9_ec5c]);  /* table 101c22458, 64 entries; first: 0x10080ec7c, 0x10080ec7c, 0x10080ece4, 0x10080ec7c, 0x10080ed64, 0x10080ed64 ... */  /* 0x10080ec78 */
    *(uint64_t *)(frame + 0x2fb4) = ((0x5399248f444a31d1 & ~ 0xd4b9d2e9 - 0xa732491ed53e1509) | 0x4953d884 < 0x5afda5ff ? 1 : 0);  /* 0x10080ecd0 */
    if (((0x5399248f444a31d1 & ~ 0xd4b9d2e9 - 0xa732491ed53e1509) | 0x4953d884 < 0x5afda5ff ) goto L_10080ec7c;  /* 0x10080ece0 */
    goto L_10080ece4;  /* 0x10080ece0 */
    uint64_t v8_ed40 = ((0x7f27b2ff & ~ 0x49228081) - 0xdf79cb98 + (*(uint32_t *)(frame + 0x60)) | ~ 0x4d9eb934 * 0x26545df1 < 0x542ad916 ? 1 : 0);  /* 0x10080ed40 */
    *(uint64_t *)(frame + 0x2f94) = v8_ed40;  /* 0x10080ed44 */
    uint64_t v8_ed8c = (0x1dc18 & ~ 0xffffffffdf0cd218) | (0xffffffffdf0cd218 & ~ 0x1dc18) ^ (0x1dc18 & ~ (sp + 0x4) + 0x248) | (sp + 0x4) + 0x248 & ~ 0x1dc18;  /* 0x10080ed8c */
    /* 0x10080ed98: umull x8, w8, w16 */
    *(uint64_t *)(frame + 0x2f84) = ((v8_ed8c | ~ (0xffffffffdf0cd218 | ~ (sp + 0x4) + 0x248)) >> 0x3c != 0x4e0aa79d ? 1 : 0);  /* 0x10080eda8 */
    if (((v8_ed8c | ~ (0xffffffffdf0cd218 | ~ (sp + 0x4) + 0x248)) >> 0x3c != 0x4e0aa79d ) goto L_10080edbc;  /* 0x10080edb8 */
    goto L_10080ed64;  /* 0x10080edb8 */
    id r_edc8 = objc_msgSend(a0, ((0x1a5b76d90 & ~ 0x10cb1004b) > 0xb0d0f68 ? 1 : 0));  /* 0x10080edc8 */
    uint64_t t_edd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_edc8);  /* 0x10080edd0 */
    *(uint64_t *)(frame + 0x2f74) = ((0x34dbf32c & ~ 0x1196a9bcb) | (0x1196a9bcb & ~ 0x34dbf32c) < 0x9f1df656 ? 1 : 0);  /* 0x10080ee30 */
    *(uint64_t *)(frame + 0x2f64) = ((0x23fe221e / 0x3c5ad3a3 + 0xc19ff0a0) != 0x5710f044 ? 1 : 0);  /* 0x10080ee68 */
    if (((0x23fe221e / 0x3c5ad3a3 + 0xc19ff0a0) != 0x5710f044 ) goto L_10080ee7c;  /* 0x10080ee78 */
    goto L_10080ee50;  /* 0x10080ee78 */
    *(uint64_t *)(frame + 0x2f44) = 0;  /* 0x10080ee7c */
    *(uint64_t *)(frame + 0x2f34) = ((0x8cdc2d26 | ~ 0xd9aec9ee + 0xd9aec9ee) == 0x5869bf59 ? 1 : 0);  /* 0x10080eec0 */
    if (((0x8cdc2d26 | ~ 0xd9aec9ee + 0xd9aec9ee) == 0x5869bf59 ) goto L_10080eea0;  /* 0x10080eed0 */
    goto L_10080eed4;  /* 0x10080eed0 */
    uint64_t t_eed8 = sub_10062cba4(t_edd0, ((0x1a5b76d90 & ~ 0x10cb1004b) > 0xb0d0f68 ? 1 : 0), *(uint64_t *)((*(uint64_t *)((*(uint64_t *)(frame + 0x90)) + 0x8)) + 0x0), a0, frame + 0x138, a5);  /* 0x10080eed8 */
    uint64_t t_eee0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_eed8);  /* 0x10080eee0 */
    *(uint64_t *)(frame + 0x88) = t_eee0;  /* 0x10080eee4 */
    /* 0x10080ef2c: umull x8, w8, w9 */
    uint64_t v8_ef4c = ((0x2b22e1e7 & ~ 0x24416798 - 0x2b22e1e7 + 0xf63867f) - 0x9de4676 - 0x4cff01db + 0x9de4676 >> 0x3f | 0x9c23cc88 < 0xcd61fde5 ? 1 : 0);  /* 0x10080ef4c */
    *(uint64_t *)(frame + 0x2f24) = v8_ef4c;  /* 0x10080ef50 */
    *(uint64_t *)(frame + 0x2f14) = ((0xffffffff1be8df7f & ~ 0xa9066ddb) | ~ 0xffffffffbbeeffff >= 0xa9ff5845 ? 1 : 0);  /* 0x10080ef9c */
    if (((0xffffffff1be8df7f & ~ 0xa9066ddb) | ~ 0xffffffffbbeeffff >= 0xa9ff5845 ) goto L_10080efb0;  /* 0x10080efac */
    goto L_10080ef70;  /* 0x10080efac */
    _objc_release(t_edd0);  /* 0x10080efb4 */
    /* 0x10080eff4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2ee4) = ((0x18749f0b6 | ~ 0x5294c2e) + 0xfc0f38eb >> 0x3f < 0xc58cede3 ? 1 : 0);  /* 0x10080f00c */
    *(uint64_t *)(frame + 0x2ed4) = ((0x35556685 & ~ 0xffffdffb) | ~ 0x2eead648 > 0x7806f0e6 ? 1 : 0);  /* 0x10080f064 */
    if (((0x35556685 & ~ 0xffffdffb) | ~ 0x2eead648 > 0x7806f0e6 ) goto L_10080f078;  /* 0x10080f074 */
    goto L_10080f03c;  /* 0x10080f074 */
    id r_f07c = objc_msgSend(0x7806f0e6, frame + 0x138);  /* 0x10080f07c */
    uint64_t v8_f0bc = (0xf2fbafbe & ~ (0x52f38cbe & ~ 0xb0f8abb8)) * 0x1f38c58d + 0x6ca514da - (0xf2fbafbe & ~ (0x52f38cbe & ~ 0xb0f8abb8)) * 0x1f38c58d & 0x6ca514da;  /* 0x10080f0bc */
    *(uint64_t *)(frame + 0x2ec4) = ((v8_f0bc & 0x3b2cb98d) | (v8_f0bc & ~ 0x3b2cb98d) == 0xc276a20 ? 1 : 0);  /* 0x10080f0e8 */
    if (((v8_f0bc & 0x3b2cb98d) | (v8_f0bc & ~ 0x3b2cb98d) == 0xc276a20 ) goto L_10080f120;  /* 0x10080f11c */
    goto L_10080f120;  /* 0x10080f11c */
    /* 0x10080f134: eon w9, w10, w9 */
    uint64_t v8_f144 = (0xc9e80d64 | ~ 0x1199fc96) & ~ (0xc9e80d64 | ~ 0x1199fc96) + (frame + 0x138) - (0xc9e80d64 | ~ 0x1199fc96) & ~ (0xc9e80d64 | ~ 0x1199fc96) & (frame + 0x138);  /* 0x10080f144 */
    *(uint64_t *)(frame + 0x2eb4) = ((v8_f144 * 0x1b88dcf5) > 0x355b909d ? 1 : 0);  /* 0x10080f154 */
    if (((v8_f144 * 0x1b88dcf5) > 0x355b909d ) goto L_10080f168;  /* 0x10080f164 */
    goto L_10080f120;  /* 0x10080f164 */
    uint64_t v9_f1ac = (0x23ee4d89 | ~ (0x66cdbd5d36d562d8 | ~ 0x8396e447)) | ~ 0x9f7758f8 * (0x23ee4d89 | ~ (0x66cdbd5d36d562d8 | ~ 0x8396e447)) & ~ 0x9f7758f8;  /* 0x10080f1ac */
    uint64_t v8_f1b8 = (0x23ee4d89 | ~ (0x66cdbd5d36d562d8 | ~ 0x8396e447)) | 0x9f7758f8 madd (0x23ee4d89 | ~ (0x66cdbd5d36d562d8 | ~ 0x8396e447)) & 0x9f7758f8;  /* 0x10080f1b8 */
    *(uint64_t *)(frame + 0x2e94) = (v8_f1b8 > 0x8ecf4575 ? 1 : 0);  /* 0x10080f1cc */
    *(uint64_t *)(frame + 0x2e84) = 0x0;  /* 0x10080f214 */
    goto L_10080f228;  /* dispatch[0] */  /* 0x10080f224 */
    *(uint64_t *)(frame + 0x2e74) = (r_f07c == 0x0 ? 1 : 0);  /* 0x10080f230 */
    if ((r_f07c == 0x0 ) goto L_10080f244;  /* 0x10080f240 */
    goto L_10080f89c;  /* 0x10080f240 */
    uint64_t v8_f280 = (0xb9698d68 & ~ 0x36c4d5d6) | (0x36c4d5d6 & ~ 0xb9698d68) ^ (0xb9698d68 & ~ 0x3c004c78) | (0x3c004c78 & ~ 0xb9698d68) | ~ (0x36c4d5d6 | ~ 0x3c004c78);  /* 0x10080f280 */
    *(uint64_t *)(frame + 0x2a94) = ((v8_f280 ^ 0x64e80a5e) - 0x89a3c592 * 0x665f1372 < 0x9f782e03 ? 1 : 0);  /* 0x10080f2b8 */
    if (((v8_f280 ^ 0x64e80a5e) - 0x89a3c592 * 0x665f1372 < 0x9f782e03 ) goto L_10080f2d8;  /* 0x10080f2cc */
    goto L_10080f2d0;  /* 0x10080f2cc */
    _objc_release((sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20);  /* 0x10080f2d4 */
    uint64_t v21_f32c = ((0xe81f5d58 | ~ (0xe164c823 | ~ 0x8513ccf)) | ~ 0xb809009b & ~ (0xe81f5d58 | ~ (0xe164c823 | ~ 0x8513ccf)) & 0xb809009b >= 0xa9df0413 ? 1 : 0);  /* 0x10080f32c */
    _objc_release((sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20);  /* 0x10080f334 */
    *(uint64_t *)(frame + 0x2a84) = v21_f32c;  /* 0x10080f338 */
    goto *(dispatch_101c22758[v21_f32c]);  /* table 101c22758, 64 entries; first: 0x10080f2d0, 0x10080f34c, 0x10080f3cc, 0x10080f3cc, 0x10080f420, 0x10080f3cc ... */  /* 0x10080f348 */
    *(uint64_t *)(frame + 0x2a64) = ((0xffffffff2ee756ab & ~ 0xffffffff9bed2670) ^ 0x68d146fc + 0x60da84b > 0x919addce ? 1 : 0);  /* 0x10080f398 */
    if (((0xffffffff2ee756ab & ~ 0xffffffff9bed2670) ^ 0x68d146fc + 0x60da84b > 0x919addce ) goto L_10080f3cc;  /* 0x10080f3c8 */
    goto L_10080f3cc;  /* 0x10080f3c8 */
    *(uint64_t *)(frame + 0x2a54) = 0x1;  /* 0x10080f40c */
    goto L_10080f3cc;  /* dispatch[1] */  /* 0x10080f41c */
    uint64_t v8_f45c = (0x1a8bd81d & ~ 0x597248de) | (0x597248de & ~ 0x1a8bd81d) | ~ 0xd75bbaed | ~ (0xd75bbaed | ~ (0x1a8bd81d & ~ 0x597248de) | (0x597248de & ~ 0x1a8bd81d));  /* 0x10080f45c */
    *(uint64_t *)(frame + 0x2a34) = ((v8_f45c | 0x9de904e1) < 0x23c21f97 ? 1 : 0);  /* 0x10080f47c */
    if (((v8_f45c | 0x9de904e1) < 0x23c21f97 ) goto L_10080f4f4;  /* 0x10080f494 */
    goto L_10080f498;  /* 0x10080f494 */
    *(uint64_t *)(frame + 0x2a24) = 0x0;  /* 0x10080f4e0 */
    goto L_10080f550;  /* dispatch[0] */  /* 0x10080f4f0 */
    *(uint64_t *)(frame + 0x2a24) = 0x0;  /* 0x10080f53c */
    goto L_10080f550;  /* dispatch[0] */  /* 0x10080f54c */
    *(uint64_t *)(frame + 0x2a14) = (0x1 == (*(uint64_t *)(frame + 0x70)) ? 1 : 0);  /* 0x10080f564 */
    if ((0x1 == (*(uint64_t *)(frame + 0x70)) ) goto L_10080f578;  /* 0x10080f574 */
    goto L_10080ea08;  /* 0x10080f574 */
    *(uint64_t *)(frame + 0x2a04) = 0x1;  /* 0x10080f5c0 */
    /* 0x10080f60c: umull x8, w8, w14 */
    uint64_t v8_f618 = ((0xbe4a0b9 / 0xf6de3fcd) + 0xfc2a9545 + 0xac9654c7 - (0xbe4a0b9 / 0xf6de3fcd) + 0xfc2a9545 & 0xac9654c7 >> 0x3e != 0x3c1d1c63 ? 1 : 0);  /* 0x10080f618 */
    *(uint64_t *)(frame + 0x29f4) = v8_f618;  /* 0x10080f61c */
    goto *(dispatch_101c227c8[v8_f618]);  /* table 101c227c8, 64 entries; first: 0x10080f5f0, 0x10080f630, 0x10080f6b8, 0x10080f744, 0x10080f744, 0x10080f748 ... */  /* 0x10080f62c */
    id r_f640 = objc_msgSend(*(uint64_t *)(frame + 0x58), frame + 0x138);  /* 0x10080f640 */
    *(uint64_t *)(frame + 0x70) = r_f640;  /* 0x10080f644 */
    /* 0x10080f678: umull x9, w8, w9 */
    /* 0x10080f690: bfxil w9, w8, #0x1c, #4 */
    *(uint64_t *)(frame + 0x29e4) = 0x0;  /* 0x10080f6a4 */
    goto L_10080f6b8;  /* dispatch[0] */  /* 0x10080f6b4 */
L_10080f6b8:;
    uint64_t v8_f714 = (0xd059ac36 & ~ (0x4e0060 | (0x666f8865 & ~ 0x19de047a)) + 0xf3e325b7 & 0xceda16d6) | (0x4e0060 | (0x666f8865 & ~ 0x19de047a)) + 0xf3e325b7 & 0xceda16d6 & ~ 0xd059ac36;  /* 0x10080f714 */
    *(uint64_t *)(frame + 0x29d4) = ((v8_f714 ^ (0xd059ac36 & ~ 0x7a3b077e) | (0x7a3b077e & ~ 0xd059ac36)) != 0x48a4c102 ? 1 : 0);  /* 0x10080f730 */
    if (((v8_f714 ^ (0xd059ac36 & ~ 0x7a3b077e) | (0x7a3b077e & ~ 0xd059ac36)) != 0x48a4c102 ) goto L_10080f748;  /* 0x10080f740 */
    goto L_10080f744;  /* 0x10080f740 */
    goto L_10080f6b8;  /* 0x10080f744 */
L_10080f748:;
    *(uint64_t *)(frame + 0x29b4) = ((0xb3e1076e82d82f10 & ~ 0x66e433ee) - 0x26e4334c > 0x84eccd24 ? 1 : 0);  /* 0x10080f7bc */
    *(uint64_t *)(frame + 0x29a4) = 0x0;  /* 0x10080f838 */
    goto L_10080f84c;  /* dispatch[0] */  /* 0x10080f848 */
    *(uint64_t *)(frame + 0x2994) = (r_f640 == 0x0 ? 1 : 0);  /* 0x10080f858 */
    if ((r_f640 == 0x0 ) goto L_10081650c;  /* 0x10080f868 */
    goto L_10080f86c;  /* 0x10080f868 */
    goto L_10080e948;  /* 0x10080f898 */
L_10080f89c:;
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x10080f8a0 */
    goto L_100812480;  /* 0x10080f8b4 */
L_10080f8b8:;
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10080f8b8 */
    /* 0x10080f8e8: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2c04) = ((0x24908206 & ~ (0x0 & ~ 0x35919284)) | ~ (0x0 & ~ 0x35919284) | ~ 0x9b415981 != 0x4ac68aac ? 1 : 0);  /* 0x10080f930 */
    *(uint64_t *)(frame + 0x2bf4) = ((0xc43a490bc8e2f10 & ~ 0xc43a4907823b3ff + 0xa97a70fb) < 0x12a98d00 ? 1 : 0);  /* 0x10080f988 */
    if (((0xc43a490bc8e2f10 & ~ 0xc43a4907823b3ff + 0xa97a70fb) < 0x12a98d00 ) goto L_10080f954;  /* 0x10080f998 */
    goto L_10081b0f8;  /* 0x10080f998 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10080f99c */
    goto L_10081b0f8;  /* 0x10080f9a4 */
L_10080f9a8:;
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10080f9a8 */
    *(uint64_t *)(frame + 0x2b44) = ((0xc2257c0c & ~ (0x6f5beaea / 0xbd308bf6) + 0x92494086) | ~ 0xc2a5fc8c < 0xb214ae3c ? 1 : 0);  /* 0x10080fa04 */
    if (((0xc2257c0c & ~ (0x6f5beaea / 0xbd308bf6) + 0x92494086) | ~ 0xc2a5fc8c < 0xb214ae3c ) goto L_10081afb0;  /* 0x10080fa18 */
    goto L_10081afa8;  /* 0x10080fa18 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10080fa1c */
    uint64_t v10_fa9c = ((0xfdeaa44e | ~ (0x43c57c00 | ~ 0x3b22e71a)) madd (0xfdeaa44e & ~ (0x43c57c00 | ~ 0x3b22e71a)) ^ 0xd8014012 | 0x2680812c > 0xdd6e7d25 ? 1 : 0);  /* 0x10080fa9c */
    *(uint64_t *)(frame + 0x2b84) = v10_fa9c;  /* 0x10080faa0 */
    *(uint64_t *)(frame + 0x2b74) = ((0xcbf963b2 / 0xa76d683) - 0x53d96291 + 0xfc13f07f ^ 0xbf9a3d29 + 0x837e18ae > 0x863a19b6 ? 1 : 0);  /* 0x10080fae8 */
    uint64_t v15_faf0 = dispatch_table_101c226d8[((0xcbf963b2 / 0xa76d683) - 0x53d96291 + 0xfc13f07f ^ 0xbf9a3d29 + 0x837e18ae > 0x863a19b6 ? 1 : 0)];  /* 0x10080faf0 */
    goto *(v15_faf0);  /* unresolved indirect jump */  /* 0x10080faf8 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10080fafc */
    *(uint64_t *)(frame + 0x2ad4) = 0x1;  /* 0x10080fb14 */
    goto *(0x8008808f0080fb38);  /* unresolved indirect jump */  /* 0x10080fb2c */
    _objc_release(0x84ef48a9);  /* 0x10080fb34 */
    /* 0x10080fb6c: umull x8, w8, w9 */
    _objc_release(0x84ef48a9);  /* 0x10080fb88 */
    *(uint64_t *)(frame + 0x2ac4) = 0x0;  /* 0x10080fb8c */
    goto L_10081b0f8;  /* dispatch[0] */  /* 0x10080fb9c */
    *(uint64_t *)(frame + 0x24a4) = 0x0;  /* 0x10080fba0 */
    goto L_10081aa90;  /* dispatch[0] */  /* 0x10080fbb0 */
    *(uint64_t *)(frame + 0x2494) = ((0xbd6ff9fe & ~ 0xb022f918) + 0x932907c4 | 0x33ccf6c5 + 0xb8127324 > 0x800f3f0c ? 1 : 0);  /* 0x10080fc18 */
    if (((0xbd6ff9fe & ~ 0xb022f918) + 0x932907c4 | 0x33ccf6c5 + 0xb8127324 > 0x800f3f0c ) goto L_10081a920;  /* 0x10080fc2c */
    goto L_10081a928;  /* 0x10080fc2c */
    _objc_release(0xfae0c4c7);  /* 0x10080fc34 */
    goto L_100811bb0;  /* 0x10080fc38 */
L_10080fc3c:;
    __Unwind_Resume(0, frame + 0x138, *(uint64_t *)(frame + 0x90));  /* 0x10080fc40 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x30) = ((0x4031088 | (0x1d0ca0ac & ~ 0x2e735f8d)) ^ 0x46caf84b | ~ (0xc48310da | ~ 0x68b9a7c6) == 0xa37e79a1 ? 1 : 0);  /* 0x10080fcc8 */
    uint64_t v8_fcd0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0x34)) + ((0x4031088 | (0x1d0ca0ac & ~ 0x2e735f8d)) ^ 0x46caf84b | ~ (0xc48310da | ~ 0x68b9a7c6) == 0xa37e79a1 ? 1 : 0));  /* 0x10080fcd0 */
    goto *(v8_fcd0);  /* unresolved indirect jump */  /* 0x10080fce4 */
    /* 0x10080fd20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1d24) = ((0x84ea31e5 & ~ 0x0) ^ 0x956e226c > 0x2b42c364 ? 1 : 0);  /* 0x10080fd54 */
    if (((0x84ea31e5 & ~ 0x0) ^ 0x956e226c > 0x2b42c364 ) goto L_10081bfcc;  /* 0x10080fd6c */
    goto L_10081bfc4;  /* 0x10080fd6c */
L_10080fd70:;
    /* 0x10080fd8c: umull x8, w8, w9 */
    *(uint64_t *)(0xc0c59a6d + 0x47c) = 0x1;  /* 0x10080fdb4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x480)) + 0x1));  /* unresolved indirect jump */  /* 0x10080fdcc */
    *(uint64_t *)(0xc0c59a6d + 0x46c) = 0x1;  /* 0x10080fe10 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x470)) + 0x1));  /* unresolved indirect jump */  /* 0x10080fe20 */
    *(uint64_t *)(0xc0c59a6d + 0x46c) = 0x1;  /* 0x10080fe64 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x470)) + 0x1));  /* unresolved indirect jump */  /* 0x10080fe74 */
    *(uint64_t *)(0xc0c59a6d + 0x43c) = 0;  /* 0x10080fe80 */
    *(uint64_t *)(0xc0c59a6d + 0x42c) = 0x0;  /* 0x10080fee8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x430)) + 0x0));  /* unresolved indirect jump */  /* 0x10080fef8 */
    id r_ff04 = objc_msgSend(a0, *(uint64_t *)(frame + 0x78));  /* 0x10080ff04 */
    uint64_t t_ff0c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_ff04);  /* 0x10080ff0c */
    uint64_t v8_ff60 = ((0x35fb6d75 & ~ (0x3c398629 / 0xa098c9a8) & 0xd59c3aad | ~ (0x3c398629 / 0xa098c9a8) | 0xd59c3aad | ~ 0xf10cc654) < 0xd48b069d ? 1 : 0);  /* 0x10080ff60 */
    *(uint64_t *)(0xc0c59a6d + 0x41c) = v8_ff60;  /* 0x10080ff64 */
    *(uint64_t *)(0xc0c59a6d + 0x40c) = 0x1;  /* 0x10080ffa4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x410)) + 0x1));  /* unresolved indirect jump */  /* 0x10080ffb4 */
    uint64_t t_ffbc = sub_10062cba4(t_ff0c, *(uint64_t *)(frame + 0x78), *(uint64_t *)((*(uint64_t *)(0x2bd57527 + 0x8)) + 0x0), *(uint64_t *)(frame + 0x28), 0x10, a5);  /* 0x10080ffbc */
    uint64_t t_ffc4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_ffbc);  /* 0x10080ffc4 */
    *(uint64_t *)(frame + 0xa0) = t_ffc4;  /* 0x10080ffc8 */
    *(uint64_t *)(0xc0c59a6d + 0x3ec) = 0x1;  /* 0x100810034 */
    /* 0x100810060: umull x8, w8, w9 */
    *(uint64_t *)(0xc0c59a6d + 0x3dc) = ((0xfffffffea8658845 & ~ (frame + 0x138) ^ 0xfffffffea8658845) >> 0x3f == 0x6663a3c1 ? 1 : 0);  /* 0x100810078 */
    uint64_t v8_80 = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x3e0)) + ((0xfffffffea8658845 & ~ (frame + 0x138) ^ 0xfffffffea8658845) >> 0x3f == 0x6663a3c1 ? 1 : 0));  /* 0x100810080 */
    goto *(v8_80);  /* unresolved indirect jump */  /* 0x100810088 */
    _objc_release(t_ff0c);  /* 0x100810090 */
    /* 0x1008100d0: umull x8, w8, w9 */
    *(uint64_t *)(0xc0c59a6d + 0x3ac) = 0x0;  /* 0x1008100e8 */
    /* 0x100810124: umull x8, w8, w9 */
    uint64_t v8_134 = (0x0 ^ (sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20 - 0x40) + (0x0 & (sp - 0x4) - 0x20 - 0x40 - 0x80 - 0x30 - 0x40 - 0x80 - 0x20 - 0x20 - 0x40);  /* 0x100810134 */
    *(uint64_t *)(0xc0c59a6d + 0x39c) = (v8_134 > 0xf947c16c ? 1 : 0);  /* 0x100810148 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x3a0)) + (v8_134 > 0xf947c16c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100810158 */
    id r_164 = objc_msgSend(t_ffc4, r_f640);  /* 0x100810164 */
    *(uint64_t *)(0xc0c59a6d + 0x38c) = ((0xd22737d9 & ~ 0xd57eb899) << 0x1 - 0x7598f40 > 0x67eb1181 ? 1 : 0);  /* 0x1008101bc */
    uint64_t v8_1c4 = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x390)) + ((0xd22737d9 & ~ 0xd57eb899) << 0x1 - 0x7598f40 > 0x67eb1181 ? 1 : 0));  /* 0x1008101c4 */
    goto *(v8_1c4);  /* unresolved indirect jump */  /* 0x1008101cc */
    /* 0x1008101ec: umull x8, w8, w9 */
    uint64_t v8_220 = (0x3c3930a6 & ~ (0x3ced0f32 / 0x521f523) >> 0x3e) | (0x3ced0f32 / 0x521f523) >> 0x3e & ~ 0x3c3930a6 ^ (0x3c3930a6 & ~ 0x2432b4da) | (0x2432b4da & ~ 0x3c3930a6);  /* 0x100810220 */
    *(uint64_t *)(0xc0c59a6d + 0x37c) = ((v8_220 | ~ (0x3ced0f32 / 0x521f523) >> 0x3e | ~ 0x2432b4da + 0x71447b03) > 0x75d1e8b9 ? 1 : 0);  /* 0x100810240 */
    uint64_t v8_248 = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x380)) + ((v8_220 | ~ (0x3ced0f32 / 0x521f523) >> 0x3e | ~ 0x2432b4da + 0x71447b03) > 0x75d1e8b9 ? 1 : 0));  /* 0x100810248 */
    goto *(v8_248);  /* unresolved indirect jump */  /* 0x100810250 */
    *(uint64_t *)(0xc0c59a6d + 0x35c) = 0x1;  /* 0x100810258 */
    *(uint64_t *)(0xc0c59a6d + 0x34c) = ((frame + 0x138 - 0xc3c5b2d7c435a3c) - 0xf2829772 + (frame + 0x138) + 0x1 | 0x6c51e2cc < 0x4d22d033 ? 1 : 0);  /* 0x1008102a8 */
    uint64_t v8_2b0 = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x350)) + ((frame + 0x138 - 0xc3c5b2d7c435a3c) - 0xf2829772 + (frame + 0x138) + 0x1 | 0x6c51e2cc < 0x4d22d033 ? 1 : 0));  /* 0x1008102b0 */
    goto *(v8_2b0);  /* unresolved indirect jump */  /* 0x1008102b8 */
    *(uint64_t *)(0xc0c59a6d + 0x33c) = (r_164 == 0x0 ? 1 : 0);  /* 0x1008102c4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x340)) + (r_164 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008102d4 */
    *(uint64_t *)(0xc0c59a6d + 0x1c) = 0x0;  /* 0x100810338 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x20)) + 0x0));  /* unresolved indirect jump */  /* 0x10081034c */
    _objc_release(0x71447b03);  /* 0x100810354 */
    _objc_release(0x71447b03);  /* 0x1008103a8 */
    *(uint64_t *)(0xc0c59a6d + 0xc) = 0x0;  /* 0x1008103ac */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x10)) + 0x0));  /* unresolved indirect jump */  /* 0x1008103bc */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xf0) = 0x0;  /* 0x100810404 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0xf4)) + 0x0));  /* unresolved indirect jump */  /* 0x100810420 */
    /* 0x100810450: umull x8, w8, w11 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xe0) = 0x1;  /* 0x10081046c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0xe4)) + 0x1));  /* unresolved indirect jump */  /* 0x10081047c */
    /* 0x1008104ac: umull x8, w8, w11 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xe0) = 0x1;  /* 0x1008104c8 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0xe4)) + 0x1));  /* unresolved indirect jump */  /* 0x1008104d8 */
    uint64_t v10_52c = (0x47630f59 & ~ 0x307102066b086ab1) | (0x307102066b086ab1 & ~ 0x47630f59) & ~ 0x46e79aa4 * (0x46e79aa4 & ~ (0x47630f59 & ~ 0x307102066b086ab1) | (0x307102066b086ab1 & ~ 0x47630f59));  /* 0x10081052c */
    uint64_t v9_538 = (0x47630f59 & ~ 0x307102066b086ab1) | (0x307102066b086ab1 & ~ 0x47630f59) | 0x46e79aa4 madd (0x47630f59 & ~ 0x307102066b086ab1) | (0x307102066b086ab1 & ~ 0x47630f59) & 0x46e79aa4;  /* 0x100810538 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xc0) = ((v9_538 | 0x7fc792d) madd (v9_538 & 0x7fc792d) > 0x93e81aa5 ? 1 : 0);  /* 0x100810570 */
    uint64_t v9_5b4 = (0xfec7143d | ~ (0x7223fd33 | ~ 0xcea6a1d0) & ~ 0x4222a110) madd (0xfec7143d & ~ (0x7223fd33 | ~ 0xcea6a1d0) & ~ 0x4222a110);  /* 0x1008105b4 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xb0) = ((v9_5b4 ^ 0xcb51e880) > 0x9204ec0e ? 1 : 0);  /* 0x1008105d4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0xb4)) + ((v9_5b4 ^ 0xcb51e880) > 0x9204ec0e ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008105e4 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0xa0) = (0x1 == t_eee0 ? 1 : 0);  /* 0x1008105f4 */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0xa4)) + (0x1 == t_eee0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100810604 */
    *(uint64_t *)(0xc0c59a6d + 0x48c) = ((*(uint64_t *)(*(uint64_t *)(0x71447b03 + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x10081061c */
    uint64_t v9_624 = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x490)) + ((*(uint64_t *)(*(uint64_t *)(0x71447b03 + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0));  /* 0x100810624 */
    *(uint64_t *)(frame + 0x98) = 0x1;  /* 0x100810628 */
    goto *(v9_624);  /* unresolved indirect jump */  /* 0x100810630 */
    /* 0x100810658: umull x8, w8, w9 */
    /* 0x10081067c: umull x8, w8, w9 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x90) = ((0x721a8d52 & ~ 0x1d7b1557) | (0x1d7b1557 & ~ 0x721a8d52) >> 0x3d & ~ 0x31e1b8d2 >> 0x39 != 0x9e0e2757 ? 1 : 0);  /* 0x100810694 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x80) = 0;  /* 0x100810698 */
    goto *(*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0x144 + 0x84)));  /* unresolved indirect jump */  /* 0x1008106a8 */
    id r_6c0 = objc_msgSend(*(uint64_t *)(frame + 0x60), *(uint64_t *)(frame + 0x30));  /* 0x1008106c0 */
    *(uint64_t *)(frame + 0x88) = r_6c0;  /* 0x1008106c4 */
    /* 0x100810700: umull x10, w10, w11 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x70) = ((0x70601e1a / 0x9f0cc7ea) ^ 0x967f0232 >> 0x3f != 0x5569e694 ? 1 : 0);  /* 0x100810718 */
    uint64_t v10_720 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0x74)) + ((0x70601e1a / 0x9f0cc7ea) ^ 0x967f0232 >> 0x3f != 0x5569e694 ? 1 : 0));  /* 0x100810720 */
    goto *(v10_720);  /* unresolved indirect jump */  /* 0x100810728 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x60) = 0x0;  /* 0x10081077c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0x64)) + 0x0));  /* unresolved indirect jump */  /* 0x10081078c */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x40) = (r_6c0 == 0x0 ? 1 : 0);  /* 0x10081079c */
    goto *(*(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0x44)) + (r_6c0 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008107ac */
    *(uint64_t *)(frame + 0x98) = 0;  /* 0x1008107b0 */
    *(uint64_t *)(frame + 0x70) = @selector(length);  /* 0x1008107c4 */
    *(uint64_t *)(frame + 0x78) = @selector(objectForKeyedSubscript:);  /* 0x1008107c4 */
    *(uint64_t *)(0xc0c59a6d + 0x48c) = ((*(uint64_t *)(*(uint64_t *)(0x71447b03 + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0);  /* 0x1008107dc */
    uint64_t v8_7e4 = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x490)) + ((*(uint64_t *)(*(uint64_t *)(0x71447b03 + 0x10))) == (*(uint64_t *)(frame + 0x68)) ? 1 : 0));  /* 0x1008107e4 */
    goto *(v8_7e4);  /* unresolved indirect jump */  /* 0x1008107ec */
    *(uint64_t *)(frame + 0x80) = r_6c0;  /* 0x1008107f0 */
    uint64_t v11_83c = (0x3628b837 & ~ 0xf436a4f9) | (0xf436a4f9 & ~ 0x3628b837) & ~ 0x862e5e6a << 0x1 - (0x3628b837 & ~ 0xf436a4f9) | (0xf436a4f9 & ~ 0x3628b837) ^ 0x862e5e6a;  /* 0x10081083c */
    *(uint64_t *)(0xc0c59a6d + 0x16c) = ((v11_83c + 0xf2268c2b) - (v11_83c & 0xf2268c2b) * 0x16f4567b < 0xc6749b34 ? 1 : 0);  /* 0x100810870 */
    uint64_t v14_8a4 = (0xeeb00315 / 0xab559f4c) + 0xf970a4de | 0xee4b50c3 | ~ 0x5f559762 | ~ (0x5f559762 | ~ (0xeeb00315 / 0xab559f4c) + 0xf970a4de | 0xee4b50c3);  /* 0x1008108a4 */
    *(uint64_t *)(0xc0c59a6d + 0x15c) = (v14_8a4 != 0x88342441 ? 1 : 0);  /* 0x1008108b0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0x160)) + (v14_8a4 != 0x88342441 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008108c0 */
    *(uint64_t *)(frame + 0x80) = r_6c0;  /* 0x1008108c4 */
    uint64_t v10_930 = ((0x561f1215 | ~ 0xd06c8034) | 0x47fc9b7b & ~ (0x561f1215 | ~ 0xd06c8034) | 0x10004484 & ~ 0xae6b2063 * 0xaaa5826f < 0x9e195e1b ? 1 : 0);  /* 0x100810930 */
    *(uint64_t *)(0xc0c59a6d + 0xec) = v10_930;  /* 0x100810934 */
    *(uint64_t *)(0xc0c59a6d + 0xdc) = 0x1;  /* 0x100810978 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0xe0)) + 0x1));  /* unresolved indirect jump */  /* 0x100810988 */
    *(uint64_t *)(frame + 0x80) = r_6c0;  /* 0x10081098c */
    *(uint64_t *)(0xc0c59a6d + 0xac) = ((0xd0fc3e260690a3e6 & ~ 0xaf8bb5bf - 0xa1f87c4cafabba3f) < 0xa2d99728 ? 1 : 0);  /* 0x100810a04 */
    uint64_t v8_a0c = *(uint64_t *)((*(uint64_t *)(0xc0c59a6d + 0xb0)) + ((0xd0fc3e260690a3e6 & ~ 0xaf8bb5bf - 0xa1f87c4cafabba3f) < 0xa2d99728 ? 1 : 0));  /* 0x100810a0c */
    goto *(v8_a0c);  /* unresolved indirect jump */  /* 0x100810a14 */
    *(uint64_t *)(frame + 0x80) = r_6c0;  /* 0x100810a18 */
    _objc_release(t_ffc4);  /* 0x100810a20 */
    *(uint64_t *)(frame + 0x4094) = 0x1;  /* 0x100810a80 */
    goto L_1008158d4;  /* dispatch[1] */  /* 0x100810a94 */
    /* 0x100810abc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1e34) = 0x0;  /* 0x100810ae8 */
    goto L_100817e6c;  /* dispatch[0] */  /* 0x100810af8 */
    _objc_release(frame + 0x138);  /* 0x100810b00 */
    uint64_t v9_b38 = (frame + 0x138) | ~ 0xa684863d & ~ (frame + 0x138) & ~ 0xa684863d & 0x5ae67b9b | (frame + 0x138) | ~ 0xa684863d & ~ (frame + 0x138) & ~ 0xa684863d & ~ 0x5ae67b9b;  /* 0x100810b38 */
    uint64_t v8_b48 = (v9_b38 ^ (0x5ae67b9b & ~ 0xce44249b) | (0xce44249b & ~ 0x5ae67b9b)) | ~ (frame + 0x138) | ~ 0xa684863d & ~ (frame + 0x138) & ~ 0xa684863d | ~ 0xce44249b;  /* 0x100810b48 */
    _objc_release(frame + 0x138);  /* 0x100810b68 */
    *(uint64_t *)(frame + 0x1d74) = ((v8_b48 | ~ 0xc0c59a6d) != 0xa289573a ? 1 : 0);  /* 0x100810b6c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x1dc18 + 0x1c40)) + ((v8_b48 | ~ 0xc0c59a6d) != 0xa289573a ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100810b7c */
    uint64_t v9_bd4 = (0xd0d76213 | ~ 0x80f36e02) & ~ 0x80d36202 | ~ 0x5c8dbc3 | ~ 0x72d023a0 * (0xd0d76213 | ~ 0x80f36e02) & ~ 0x80d36202 | ~ 0x5c8dbc3 & ~ 0x72d023a0;  /* 0x100810bd4 */
    uint64_t v8_be0 = (0x72d023a0 | ~ (0xd0d76213 | ~ 0x80f36e02) & ~ 0x80d36202 | ~ 0x5c8dbc3) madd (0x72d023a0 & ~ (0xd0d76213 | ~ 0x80f36e02) & ~ 0x80d36202 | ~ 0x5c8dbc3);  /* 0x100810be0 */
    *(uint64_t *)(frame + 0x1d54) = ((v8_be0 + 0x21cba1f8) - (v8_be0 & 0x21cba1f8) != 0x5cd60fb3 ? 1 : 0);  /* 0x100810c08 */
    if (((v8_be0 + 0x21cba1f8) - (v8_be0 & 0x21cba1f8) != 0x5cd60fb3 ) goto L_100810c30;  /* 0x100810c1c */
    goto L_100810c20;  /* 0x100810c1c */
    _objc_release(0x98af618d);  /* 0x100810c24 */
    _objc_release(0x84ef48a9);  /* 0x100810c2c */
    uint64_t v8_c68 = (0xbbaf5f7f & ~ 0x2d63684c - 0x1527b96b2) * 0x21f9cf6d + 0x8be825df - (0x8be825df & (0xbbaf5f7f & ~ 0x2d63684c - 0x1527b96b2) * 0x21f9cf6d);  /* 0x100810c68 */
    _objc_release(0x98af618d);  /* 0x100810c80 */
    _objc_release(0x84ef48a9);  /* 0x100810c88 */
    *(uint64_t *)(frame + 0x1d44) = (v8_c68 < 0xa6079a84 ? 1 : 0);  /* 0x100810c8c */
    if ((v8_c68 < 0xa6079a84 ) goto L_100810c30;  /* 0x100810c9c */
    goto L_10080fce8;  /* 0x100810c9c */
    *(uint64_t *)(frame + 0x12a4) = 0x0;  /* 0x100810ce4 */
    goto L_100810d00;  /* dispatch[0] */  /* 0x100810cfc */
    *(uint64_t *)((v8_c68 < 0xa6079a84 ? 1 : 0)) = 0;  /* 0x100810d28 */
    *(uint64_t *)(frame + 0x1294) = 0x1;  /* 0x100810d2c */
    goto L_100810d84;  /* dispatch[1] */  /* 0x100810d3c */
    *(uint64_t *)((v8_c68 < 0xa6079a84 ? 1 : 0)) = 0;  /* 0x100810d40 */
    *(uint64_t *)((v8_c68 < 0xa6079a84 ? 1 : 0)) = 0;  /* 0x100810d6c */
    *(uint64_t *)(frame + 0x1294) = 0x1;  /* 0x100810d70 */
    goto L_100810d84;  /* dispatch[1] */  /* 0x100810d80 */
    uint64_t v8_dbc = (0x67952760 & ~ 0x75f51c66) << 0x1 - 0x12603b06 | 0xf0a8d448 & ~ (0x67952760 & ~ 0x75f51c66) << 0x1 - 0x12603b06 | 0xf0a8d448 ^ 0x35ede703;  /* 0x100810dbc */
    /* 0x100810dcc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1274) = ((v8_dbc >> 0x1) >> 0x39 > 0x6bb25b7f ? 1 : 0);  /* 0x100810de4 */
    *(uint64_t *)(frame + 0x1264) = 0;  /* 0x100810de8 */
    goto *(0x8008808f00815f6c);  /* unresolved indirect jump */  /* 0x100810df8 */
    *(uint64_t *)(frame + 0x26a4) = 0x1;  /* 0x100810e80 */
    goto L_100810e94;  /* dispatch[1] */  /* 0x100810e90 */
    /* 0x100810eb0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2694) = 0x0;  /* 0x100810ee0 */
    goto L_100810e94;  /* dispatch[0] */  /* 0x100810ef0 */
    uint64_t v11_f48 = (0xffffffffd637a5ef & ~ 0xf282d690) << 0x1 - 0xffffffff24b5737f | ~ 0x3c2b2a98 * (0xffffffffd637a5ef & ~ 0xf282d690) << 0x1 - 0xffffffff24b5737f & ~ 0x3c2b2a98;  /* 0x100810f48 */
    uint64_t v9_f54 = (0xffffffffd637a5ef & ~ 0xf282d690) << 0x1 - 0xffffffff24b5737f | 0x3c2b2a98 madd (0xffffffffd637a5ef & ~ 0xf282d690) << 0x1 - 0xffffffff24b5737f & 0x3c2b2a98;  /* 0x100810f54 */
    *(uint64_t *)(frame + 0x2674) = ((v9_f54 + 0x3f79d2db) > 0xb9aeaec0 ? 1 : 0);  /* 0x100810f74 */
    *(uint64_t *)(frame + 0x2664) = 0x1;  /* 0x100810fb0 */
    goto L_100810f98;  /* dispatch[1] */  /* 0x100810fc0 */
    uint64_t t_fd4 = sub_1001b04a0(0x1018e2b15, 0x81, 0x71447b03, *(uint64_t *)(frame + 0x50), 0x10, a5);  /* 0x100810fd4 */
    uint64_t t_fdc = (uint64_t)_objc_retainAutoreleasedReturnValue(t_fd4);  /* 0x100810fdc */
    /* 0x100811040: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2654) = ((0xa4010b64 | ~ 0xfff77ded + 0xfff77ded) - 0x96176ced + 0x1 + 0xc0a46097 >> 0x3f != 0x41757378 ? 1 : 0);  /* 0x100811058 */
    uint64_t v15_10a8 = (0xda68f8b1 | ~ 0x36419525) & ~ (0xda68f8b1 & ~ 0x36419525) + 0xc51b9ed | 0x8230aee5 | ~ 0xde9f9f9f * (0xda68f8b1 | ~ 0x36419525) & ~ (0xda68f8b1 & ~ 0x36419525) + 0xc51b9ed | 0x8230aee5 & ~ 0xde9f9f9f;  /* 0x1008110a8 */
    uint64_t v14_10b4 = (0xda68f8b1 | ~ 0x36419525) & ~ (0xda68f8b1 & ~ 0x36419525) + 0xc51b9ed | 0x8230aee5 | 0xde9f9f9f madd (0xda68f8b1 | ~ 0x36419525) & ~ (0xda68f8b1 & ~ 0x36419525) + 0xc51b9ed | 0x8230aee5 & 0xde9f9f9f;  /* 0x1008110b4 */
    *(uint64_t *)(frame + 0x2644) = (v14_10b4 != 0x6b375b71 ? 1 : 0);  /* 0x1008110c0 */
    if ((v14_10b4 != 0x6b375b71 ) goto L_1008110d4;  /* 0x1008110d0 */
    goto L_10081107c;  /* 0x1008110d0 */
    /* 0x10081110c: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2624) = 0x0;  /* 0x100811130 */
    /* 0x100811164: umull x15, w14, w12 */
    *(uint64_t *)(frame + 0x2614) = ((0xd5ea5a73 & (0xde3158c0 & ~ 0x1fb7b3e6) - (0x1fb7b3e6 & ~ 0xde3158c0) - 0xe6368d - 0x0 + 0x0) < 0xcf5cdf5b ? 1 : 0);  /* 0x100811180 */
    uint64_t v14_1188 = dispatch_table_101c22a58[((0xd5ea5a73 & (0xde3158c0 & ~ 0x1fb7b3e6) - (0x1fb7b3e6 & ~ 0xde3158c0) - 0xe6368d - 0x0 + 0x0) < 0xcf5cdf5b ? 1 : 0)];  /* 0x100811188 */
    goto *(v14_1188);  /* unresolved indirect jump */  /* 0x100811190 */
    *(uint64_t *)(frame + 0x98) = t_fdc;  /* 0x10081119c */
    id r_11a0 = objc_msgSend(((v8_b48 | ~ 0xc0c59a6d) != 0xa289573a ? 1 : 0), *(uint64_t *)(frame + 0x68));  /* 0x1008111a0 */
    uint64_t t_11a8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_11a0);  /* 0x1008111a8 */
    *(uint64_t *)(frame + 0x25f4) = 0x1;  /* 0x10081120c */
    goto L_100811220;  /* dispatch[1] */  /* 0x10081121c */
    /* 0x10081123c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x25e4) = 0x0;  /* 0x10081126c */
    goto L_100811280;  /* dispatch[0] */  /* 0x10081127c */
    *(uint64_t *)(frame + 0x25c4) = ((0xe726f96f & ~ 0xc40bf845) | (0xc40bf845 & ~ 0xe726f96f) + 0xd027056a | ~ 0x7afca35e > 0x39867402 ? 1 : 0);  /* 0x1008112d0 */
    /* 0x10081131c: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x25b4) = 0x0;  /* 0x10081132c */
    goto L_100811340;  /* dispatch[0] */  /* 0x10081133c */
    *(uint64_t *)(frame + 0x25a4) = (t_11a8 == 0x0 ? 1 : 0);  /* 0x10081134c */
    if ((t_11a8 == 0x0 ) goto L_100811364;  /* 0x100811360 */
    goto L_10081546c;  /* 0x100811360 */
    *(uint64_t *)(frame + 0x2584) = ((0x73ff5fef & ~ 0x63fe0f8d) < 0xaec274b0 ? 1 : 0);  /* 0x1008113c0 */
    *(uint64_t *)(frame + 0x2574) = 0x0;  /* 0x100811418 */
    goto L_10081142c;  /* dispatch[0] */  /* 0x100811428 */
    uint64_t t_143c = sub_1001b04a0(0x1018e2b96, 0x81, t_fdc, *(uint64_t *)(frame + 0x50), 0x10, a5);  /* 0x10081143c */
    uint64_t t_1444 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_143c);  /* 0x100811444 */
    /* 0x100811490: umull x10, w10, w11 */
    uint64_t v10_14a0 = (0x79b510de / 0xbcf6200d) + (0x79b510de / 0xbcf6200d) ^ 0xed1c670d - (0x79b510de / 0xbcf6200d) & ~ 0xed1c670d >> 0x3d | 0x35ec6998;  /* 0x1008114a0 */
    *(uint64_t *)(frame + 0x2564) = (v10_14a0 != 0x678ad90e ? 1 : 0);  /* 0x1008114b4 */
    /* 0x1008114ec: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x2554) = 0x1;  /* 0x1008114fc */
    goto L_100811510;  /* dispatch[1] */  /* 0x10081150c */
    id r_151c = objc_msgSend(((v8_b48 | ~ 0xc0c59a6d) != 0xa289573a ? 1 : 0), *(uint64_t *)(frame + 0x68));  /* 0x10081151c */
    uint64_t t_1524 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_151c);  /* 0x100811524 */
    uint64_t v10_157c = (0x885f2f8a & ~ (0xc84f4f6a / 0xcb7e897f) + 0x6bc9da73) | (0xc84f4f6a / 0xcb7e897f) + 0x6bc9da73 & ~ 0x885f2f8a ^ 0x76b80bb6;  /* 0x10081157c */
    /* 0x100811598: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x2524) = ((v10_157c | ~ (0xc84f4f6a / 0xcb7e897f) + 0x6bc9da73 | ~ 0xfee7243c) >> 0x3b != 0x776c6ee3 ? 1 : 0);  /* 0x1008115b0 */
    uint64_t v14_15fc = (0xa9b7f31d & ~ 0x53550e25) & ~ 0x6b72bac4 << 0x1 - (0xa9b7f31d & ~ 0x53550e25) ^ 0x6b72bac4 ^ 0xebd9ed2f & ~ (0x6c5c24a4 ^ (0xa9b7f31d & ~ 0x53550e25) & ~ 0x6b72bac4 << 0x1 - (0xa9b7f31d & ~ 0x53550e25) ^ 0x6b72bac4 ^ 0xebd9ed2f);  /* 0x1008115fc */
    *(uint64_t *)(frame + 0x2514) = (v14_15fc < 0x77d6daf ? 1 : 0);  /* 0x100811608 */
    if ((v14_15fc < 0x77d6daf ) goto L_1008115d0;  /* 0x100811618 */
    goto L_10081546c;  /* 0x100811618 */
    *(uint64_t *)(frame + 0x80) = t_1524;  /* 0x100811620 */
    /* 0x10081165c: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x2194) = ((0xfb09158a & ~ 0x13a29e9e5) | (0x4 & ~ 0xfb09158a) ^ 0xcbdff5ab | ~ (0x30d6e021 | ~ 0x13a29e9e5) < 0xbf922542 ? 1 : 0);  /* 0x1008116b4 */
    uint64_t v8_16bc = dispatch_table_101c22cf8[((0xfb09158a & ~ 0x13a29e9e5) | (0x4 & ~ 0xfb09158a) ^ 0xcbdff5ab | ~ (0x30d6e021 | ~ 0x13a29e9e5) < 0xbf922542 ? 1 : 0)];  /* 0x1008116bc */
    goto *(v8_16bc);  /* unresolved indirect jump */  /* 0x1008116c4 */
    _objc_release(t_1444);  /* 0x1008116cc */
    /* 0x1008116f0: eon w8, w8, w22 */
    uint64_t v23_1710 = ((0x1f783505 / 0x1e41c1cb) | ~ 0x205f2d5d + (0x59ef2a9 & ~ (0x1f783505 / 0x1e41c1cb) | ~ 0x205f2d5d) & 0x42e759b7 == 0x398a4265 ? 1 : 0);  /* 0x100811710 */
    _objc_release(t_1444);  /* 0x100811718 */
    *(uint64_t *)(frame + 0x2184) = v23_1710;  /* 0x10081171c */
    goto *(dispatch_101c22d08[v23_1710]);  /* table 101c22d08, 64 entries; first: 0x100811730, 0x1008116d0, 0x100811798, 0x100811798, 0x100811798, 0x100817594 ... */  /* 0x10081172c */
    *(uint64_t *)(frame + 0x2164) = 0x0;  /* 0x100811774 */
    *(uint64_t *)(frame + 0x2154) = 0x1;  /* 0x1008117e8 */
    goto L_100817594;  /* dispatch[1] */  /* 0x1008117f8 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1008117fc */
    goto L_100817594;  /* 0x100811804 */
L_100811808:;
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x10081180c */
    uint64_t v10_1860 = (0x516ed6 & ~ 0xd9a5c3cd - 0x516ed6 + 0xd9f4ad1b) | 0xbb3c0f5f & 0xd20beb6b | (0x516ed6 & ~ 0xd9a5c3cd - 0x516ed6 + 0xd9f4ad1b) | 0xbb3c0f5f & ~ 0xd20beb6b;  /* 0x100811860 */
    *(uint64_t *)(frame + 0x21f4) = ((v10_1860 ^ 0x2a3319d9) > 0x149b2390 ? 1 : 0);  /* 0x100811880 */
    /* 0x1008118c0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x21e4) = ((0x29652438 | ~ 0xf9ffd5ff + 0xf9ffd5ff) + 0x1 >> 0x3e > 0x7791477d ? 1 : 0);  /* 0x1008118d0 */
    if (((0x29652438 | ~ 0xf9ffd5ff + 0xf9ffd5ff) + 0x1 >> 0x3e > 0x7791477d ) goto L_10081189c;  /* 0x1008118e0 */
    goto L_1008118e4;  /* 0x1008118e0 */
    goto L_10081207c;  /* 0x1008118e4 */
L_1008118e8:;
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1008118e8 */
    goto L_100812084;  /* 0x1008118ec */
L_1008118f0:;
    uint64_t v10_1920 = (0x74470098 & ~ 0xaec527b5) | (0xaec527b5 & ~ 0x74470098) | ~ 0x17a89613 * (0x74470098 & ~ 0xaec527b5) | (0xaec527b5 & ~ 0x74470098) & ~ 0x17a89613;  /* 0x100811920 */
    uint64_t v8_192c = (0x74470098 & ~ 0xaec527b5) | (0xaec527b5 & ~ 0x74470098) | 0x17a89613 madd (0x74470098 & ~ 0xaec527b5) | (0xaec527b5 & ~ 0x74470098) & 0x17a89613;  /* 0x10081192c */
    *(uint64_t *)(frame + 0x3c34) = ((v8_192c & 0xa360f928) + 0xe9878f2b - (v8_192c & 0xa360f928) & 0xe9878f2b > 0xbd9695f7 ? 1 : 0);  /* 0x100811960 */
    uint64_t v9_1968 = dispatch_table_101c21ce8[((v8_192c & 0xa360f928) + 0xe9878f2b - (v8_192c & 0xa360f928) & 0xe9878f2b > 0xbd9695f7 ? 1 : 0)];  /* 0x100811968 */
    goto *(v9_1968);  /* unresolved indirect jump */  /* 0x100811974 */
    *(uint64_t *)(frame + 0x3c24) = 0;  /* 0x10081197c */
    goto *(0x8008808f008119a8);  /* unresolved indirect jump */  /* 0x10081198c */
    *(uint64_t *)(frame + 0x3c24) = 0;  /* 0x100811994 */
    goto *(0x8008808f008119a8);  /* unresolved indirect jump */  /* 0x1008119a4 */
    id r_19b0 = objc_msgSend(((v8_b48 | ~ 0xc0c59a6d) != 0xa289573a ? 1 : 0), 0x205f2d5d);  /* 0x1008119b0 */
    uint64_t v13_1a1c = (0x4df8ab3 | ~ (0x28a41059 | (0x29ecf4d9 & ~ 0xa8b51b5b))) * 0x558fd720 | ~ 0xa8678a8f * (0x4df8ab3 | ~ (0x28a41059 | (0x29ecf4d9 & ~ 0xa8b51b5b))) * 0x558fd720 & ~ 0xa8678a8f;  /* 0x100811a1c */
    uint64_t v11_1a28 = (0x4df8ab3 | ~ (0x28a41059 | (0x29ecf4d9 & ~ 0xa8b51b5b))) * 0x558fd720 | 0xa8678a8f madd (0x4df8ab3 | ~ (0x28a41059 | (0x29ecf4d9 & ~ 0xa8b51b5b))) * 0x558fd720 & 0xa8678a8f;  /* 0x100811a28 */
    *(uint64_t *)(frame + 0x3c14) = (v11_1a28 == 0xc38c231b ? 1 : 0);  /* 0x100811a3c */
    *(uint64_t *)(frame + 0x3c04) = ((0x7d41ec10fa4dfe45 | ~ 0x8ff2c966) & (0x8ff2c966 | ~ 0x7d41ec10fa4dfe45) != 0x8d203464 ? 1 : 0);  /* 0x100811a94 */
    uint64_t v14_1a9c = dispatch_table_101c21d18[((0x7d41ec10fa4dfe45 | ~ 0x8ff2c966) & (0x8ff2c966 | ~ 0x7d41ec10fa4dfe45) != 0x8d203464 ? 1 : 0)];  /* 0x100811a9c */
    goto *(v14_1a9c);  /* unresolved indirect jump */  /* 0x100811aa4 */
    id r_1ab0 = objc_msgSend(0x0, 0x205f2d5d);  /* 0x100811ab0 */
    *(uint64_t *)(frame + 0x3bf4) = 0x1;  /* 0x100811b10 */
    goto L_10081c7d8;  /* dispatch[1] */  /* 0x100811b20 */
L_100811b28:;
    *(uint64_t *)(frame + 0x80) = r_1ab0;  /* 0x100811b28 */
L_100811b2c:;
    _objc_release(*(uint64_t *)(frame + 0x60));  /* 0x100811b30 */
    _objc_release(*(uint64_t *)(frame + 0x68));  /* 0x100811b38 */
L_100811b3c:;
    /* 0x100811b78: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3554) = ((0xa13c3c2f | ~ 0xbc2ceb82) & (0xbc2ceb82 | ~ 0xa13c3c2f) ^ 0x9220582 >> 0x3e > 0x996f5471 ? 1 : 0);  /* 0x100811b90 */
    uint64_t v8_1b9c = dispatch_table_101c220d8[((0xa13c3c2f | ~ 0xbc2ceb82) & (0xbc2ceb82 | ~ 0xa13c3c2f) ^ 0x9220582 >> 0x3e > 0x996f5471 ? 1 : 0)];  /* 0x100811b9c */
    goto *(v8_1b9c);  /* unresolved indirect jump */  /* 0x100811bac */
L_100811bb0:;
    _objc_release(0x0);  /* 0x100811bb4 */
    goto L_1008197c4;  /* 0x100811bb8 */
L_100811bbc:;
    *(uint64_t *)(frame + 0x3dc4) = ((0xb9f9fa96d3cb738b | ~ 0xef390850) < 0xcba0fada ? 1 : 0);  /* 0x100811c30 */
    if (((0xb9f9fa96d3cb738b | ~ 0xef390850) < 0xcba0fada ) goto L_100811c44;  /* 0x100811c40 */
    goto L_100811c44;  /* 0x100811c40 */
    uint64_t v12_1c6c = (0x28f16a55 / 0x884c295d) - 0x2bd5534d - 0x89f3cb22 + 0x2bd5534d + 0x609106df - (0x28f16a55 / 0x884c295d) - 0x2bd5534d - 0x89f3cb22 + 0x2bd5534d & 0x609106df;  /* 0x100811c6c */
    *(uint64_t *)(frame + 0x3db4) = ((v12_1c6c | ~ 0xe7496c26) & ~ (v12_1c6c & 0xe7496c26) < 0xd8146f4d ? 1 : 0);  /* 0x100811c90 */
    if (((v12_1c6c | ~ 0xe7496c26) & ~ (v12_1c6c & 0xe7496c26) < 0xd8146f4d ) goto L_100811c44;  /* 0x100811ca0 */
    goto L_100811ca4;  /* 0x100811ca0 */
    uint64_t v11_1d00 = (0x519f3e2d & ~ 0x87ee4939) | (0x87ee4939 & ~ 0x519f3e2d) ^ (0x519f3e2d & ~ 0xeb3cbbc3) | (0xeb3cbbc3 & ~ 0x519f3e2d) ^ 0x30f96901;  /* 0x100811d00 */
    *(uint64_t *)(frame + 0x3d94) = ((v11_1d00 - 0x5ea36a8d) - 0x8505a16a + 0x5ea36a8d & 0x313394e5 > 0xd1f5adc7 ? 1 : 0);  /* 0x100811d3c */
    uint64_t v15_1d80 = (0x4ae7a1a1 & ~ (0x73b88b7c / 0x3ecc669c)) | (0x73b88b7c / 0x3ecc669c) & ~ 0x4ae7a1a1 ^ (0x4ae7a1a1 & ~ 0xc00bf0d3) | (0xc00bf0d3 & ~ 0x4ae7a1a1);  /* 0x100811d80 */
    uint64_t v16_1d98 = (v15_1d80 | ~ (0x73b88b7c / 0x3ecc669c) | ~ 0xc00bf0d3) * 0x9520e0ec & ~ 0x4174c8a2 * (0x4174c8a2 & ~ (v15_1d80 | ~ (0x73b88b7c / 0x3ecc669c) | ~ 0xc00bf0d3) * 0x9520e0ec);  /* 0x100811d98 */
    uint64_t v15_1da4 = (v15_1d80 | ~ (0x73b88b7c / 0x3ecc669c) | ~ 0xc00bf0d3) * 0x9520e0ec | 0x4174c8a2 madd (v15_1d80 | ~ (0x73b88b7c / 0x3ecc669c) | ~ 0xc00bf0d3) * 0x9520e0ec & 0x4174c8a2;  /* 0x100811da4 */
    *(uint64_t *)(frame + 0x3d84) = (v15_1da4 < 0xc4f336e6 ? 1 : 0);  /* 0x100811db0 */
    if ((v15_1da4 < 0xc4f336e6 ) goto L_100811dc4;  /* 0x100811dc0 */
    goto L_100811d58;  /* 0x100811dc0 */
    id r_1dd0 = objc_msgSend(*(uint64_t *)(frame + 0x50), 0x1dc18);  /* 0x100811dd0 */
    uint64_t t_1dd8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_1dd0);  /* 0x100811dd8 */
    /* 0x100811e28: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3d74) = ((0xffffffff6d1f72da & ~ 0x1316ab91) << 0x1 - 0xffffffff7e09d94b >> 0x3a < 0xef188173 ? 1 : 0);  /* 0x100811e40 */
    uint64_t v14_1e80 = (0x7056beab & ~ 0x85cf4d5c) - (0x85cf4d5c & ~ 0x7056beab) | 0x8e18d922 + (0x235e7b5d | ~ (0x7056beab & ~ 0x85cf4d5c) - (0x85cf4d5c & ~ 0x7056beab) | 0x8e18d922);  /* 0x100811e80 */
    *(uint64_t *)(frame + 0x3d64) = ((v14_1e80 + 0x1) | 0xe85f4dad < 0x23518001 ? 1 : 0);  /* 0x100811e94 */
    if (((v14_1e80 + 0x1) | 0xe85f4dad < 0x23518001 ) goto L_100811e64;  /* 0x100811ea4 */
    goto L_100811ea8;  /* 0x100811ea4 */
    _objc_release(frame + 0x138);  /* 0x100811eac */
    /* 0x100811ed4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3d34) = ((0xe09b6c68 & ~ 0x63294b7c) << 0x1 - 0x83b22714 > 0xa0c401a2 ? 1 : 0);  /* 0x100811f10 */
    if (((0xe09b6c68 & ~ 0x63294b7c) << 0x1 - 0x83b22714 > 0xa0c401a2 ) goto L_10081c928;  /* 0x100811f28 */
    goto L_10081c930;  /* 0x100811f28 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x100811f30 */
    /* 0x100811f74: umull x8, w8, w9 */
    uint64_t v8_1f88 = ((0xfa1ae029 / 0x60627ea3) & ~ 0x3f9ad290 << 0x1 - (0xfa1ae029 / 0x60627ea3) ^ 0x3f9ad290 + 0x45517dc6 >> 0x3b < 0x3c4f42b6 ? 1 : 0);  /* 0x100811f88 */
    *(uint64_t *)(frame + 0x3aa4) = v8_1f88;  /* 0x100811f8c */
    goto *(dispatch_101c21dd8[v8_1f88]);  /* table 101c21dd8, 64 entries; first: 0x100811fa0, 0x100811fa8, 0x100812018, 0x100811fa8, 0x100812044, 0x100812044 ... */  /* 0x100811f9c */
    _objc_release(frame + 0x138);  /* 0x100811fa4 */
    _objc_release(frame + 0x138);  /* 0x100812000 */
    *(uint64_t *)(frame + 0x3a94) = ((0x1f5960d5 & ~ 0x956856e3 - 0xa98a970b) + 0xf71e3f8c | 0xb78814a8 + 0xa5ac075f > 0xffa2993e ? 1 : 0);  /* 0x100812004 */
    uint64_t v8_200c = dispatch_table_101c21de8[((0x1f5960d5 & ~ 0x956856e3 - 0xa98a970b) + 0xf71e3f8c | 0xb78814a8 + 0xa5ac075f > 0xffa2993e ? 1 : 0)];  /* 0x10081200c */
    goto *(v8_200c);  /* unresolved indirect jump */  /* 0x100812014 */
    *(uint64_t *)(frame + 0x3a74) = 0;  /* 0x100812020 */
    /* 0x100812058: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3a64) = 0x1;  /* 0x100812068 */
    goto L_100812a9c;  /* dispatch[1] */  /* 0x100812078 */
L_10081207c:;
    _objc_release(t_fdc);  /* 0x100812080 */
L_100812084:;
    goto L_10081c3bc;  /* 0x100812088 */
L_10081208c:;
    *(uint64_t *)(frame + 0x80) = frame + 0x138;  /* 0x100812090 */
    *(uint64_t *)(frame + 0x1a14) = 0x0;  /* 0x1008120dc */
    *(uint64_t *)(frame + 0x1a04) = ((0xfffafbff & ~ 0xffe2cbfb) | 0xf03fffff & 0x90510028 < 0x26a9dff3 ? 1 : 0);  /* 0x10081211c */
    if (((0xfffafbff & ~ 0xffe2cbfb) | 0xf03fffff & 0x90510028 < 0x26a9dff3 ) goto L_1008120f8;  /* 0x10081212c */
    goto L_10080fc30;  /* 0x10081212c */
    *(uint64_t *)(frame + 0x80) = frame + 0x138;  /* 0x100812130 */
    uint64_t v9_2168 = (0xa9885fb4 & ~ (0xf71fcde5 | ~ 0xbc97ca1a + 0xbc97ca1a) + 0x1) | (0xf71fcde5 | ~ 0xbc97ca1a + 0xbc97ca1a) + 0x1 & ~ 0xa9885fb4;  /* 0x100812168 */
    /* 0x100812174: umull x9, w9, w10 */
    *(uint64_t *)(0xe5b2593b + 0x2bc) = ((v9_2168 >> 0x3f) * 0xaa68c908 != 0x6297b029 ? 1 : 0);  /* 0x100812198 */
    /* 0x1008121e8: umull x14, w14, w12 */
    *(uint64_t *)(0xe5b2593b + 0x2ac) = 0x1;  /* 0x1008121f8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5b2593b + 0x2b0)) + 0x1));  /* unresolved indirect jump */  /* 0x100812208 */
    *(uint64_t *)(frame + 0x3c64) = ((0x8b0fc1b2 & ~ 0xcf3cf8f3) | (0xcf3cf8f3 & ~ 0x8b0fc1b2) ^ 0x52d0058c | 0xa52ffa31 * 0x6075ce31 != 0x8183798e ? 1 : 0);  /* 0x10081225c */
    uint64_t v8_2264 = *(uint64_t *)((*(uint64_t *)(0xe5b2593b + 0x3b30)) + ((0x8b0fc1b2 & ~ 0xcf3cf8f3) | (0xcf3cf8f3 & ~ 0x8b0fc1b2) ^ 0x52d0058c | 0xa52ffa31 * 0x6075ce31 != 0x8183798e ? 1 : 0));  /* 0x100812264 */
    goto *(v8_2264);  /* unresolved indirect jump */  /* 0x10081226c */
    _objc_release(0x205f2d5d);  /* 0x100812274 */
    _objc_release(((0x1f5960d5 & ~ 0x956856e3 - 0xa98a970b) + 0xf71e3f8c | 0xb78814a8 + 0xa5ac075f > 0xffa2993e ? 1 : 0));  /* 0x10081227c */
    _objc_release(0x205f2d5d);  /* 0x1008122a8 */
    _objc_release(((0x1f5960d5 & ~ 0x956856e3 - 0xa98a970b) + 0xf71e3f8c | 0xb78814a8 + 0xa5ac075f > 0xffa2993e ? 1 : 0));  /* 0x1008122b0 */
    *(uint64_t *)(frame + 0x3c54) = 0x0;  /* 0x1008122b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xe5b2593b + 0x3b20)) + 0x0));  /* unresolved indirect jump */  /* 0x1008122c4 */
    uint64_t v12_22ec = (*(uint64_t *)((*(uint64_t *)(0xe5b2593b + 0x3b20)) + 0x0)) | ~ (*(uint32_t *)(0xed1b7b03 + 0x9cc)) + (*(uint32_t *)((0x8b0fc1b2 & ~ 0xcf3cf8f3) + 0x9d0)) * 0x9eeb9529 | 0x59a15e1e;  /* 0x1008122ec */
    uint64_t v11_22f0 = (*(uint32_t *)(0xed1b7b03 + 0x9cc)) + (*(uint32_t *)((0x8b0fc1b2 & ~ 0xcf3cf8f3) + 0x9d0)) * 0x9eeb9529 | 0x59a15e1e + v12_22ec;  /* 0x1008122f0 */
    *(uint64_t *)(frame + 0x3274) = ((v11_22f0 + 0x1) < 0x8aa86302 ? 1 : 0);  /* 0x10081230c */
    if (((v11_22f0 + 0x1) < 0x8aa86302 ) goto L_100818a1c;  /* 0x10081231c */
    goto L_1008189c0;  /* 0x10081231c */
    *(uint64_t *)(frame + 0x2834) = 0x1;  /* 0x10081232c */
    goto *(0x8008808f0081234c);  /* unresolved indirect jump */  /* 0x100812340 */
    _objc_release(t_1dd8);  /* 0x100812348 */
    _objc_release(t_1dd8);  /* 0x100812390 */
    *(uint64_t *)(frame + 0x2824) = 0x1;  /* 0x100812394 */
    goto L_10081af34;  /* dispatch[1] */  /* 0x1008123a8 */
    *(uint64_t *)(frame + 0x28b4) = ((0x96e8f0b1 / 0xbb1e9314) & 0x3cbee9f * 0x4b39be42 | 0xdb39ed4b != 0x590ed52 ? 1 : 0);  /* 0x10081240c */
    uint64_t v15_2450 = (0x4351905e & ~ (0xa1f77e7 / 0x1a4c7552)) | (0xa1f77e7 / 0x1a4c7552) & ~ 0x4351905e ^ (0x4351905e & ~ 0x574346cb) | (0x574346cb & ~ 0x4351905e);  /* 0x100812450 */
    *(uint64_t *)(frame + 0x28a4) = ((v15_2450 | ~ (0xa1f77e7 / 0x1a4c7552) | ~ 0x574346cb) ^ 0x4efaee4f & 0xde9cfdd9 > 0x6fccc90e ? 1 : 0);  /* 0x10081246c */
    uint64_t v15_2474 = dispatch_table_101c228b8[((v15_2450 | ~ (0xa1f77e7 / 0x1a4c7552) | ~ 0x574346cb) ^ 0x4efaee4f & 0xde9cfdd9 > 0x6fccc90e ? 1 : 0)];  /* 0x100812474 */
    goto *(v15_2474);  /* unresolved indirect jump */  /* 0x10081247c */
L_100812480:;
    _objc_release(t_1dd8);  /* 0x100812484 */
    *(uint64_t *)(frame + 0x2804) = 0x0;  /* 0x100812490 */
    goto L_1008124a4;  /* dispatch[0] */  /* 0x1008124a0 */
    *(uint64_t *)(frame + 0x27f4) = ((0x75cf2442 & ~ 0xdd7fb77f) | 0x8830933d == 0x9f646d48 ? 1 : 0);  /* 0x1008124f0 */
    if (((0x75cf2442 & ~ 0xdd7fb77f) | 0x8830933d == 0x9f646d48 ) goto L_100812504;  /* 0x100812500 */
    goto L_10081250c;  /* 0x100812500 */
    _objc_retainAutorelease(0x0, 0x574346cb & ~ 0x4351905e, frame + 0x138);  /* 0x100812508 */
    _objc_retainAutorelease(0x0, 0x574346cb & ~ 0x4351905e, frame + 0x138);  /* 0x100812540 */
    *(uint64_t *)(frame + 0x27e4) = 0x0;  /* 0x100812544 */
    goto L_100812558;  /* dispatch[0] */  /* 0x100812554 */
    *(uint64_t *)(frame + 0x27b4) = ((0x244eee42 / 0xe0bdf77a) + 0xe2e52398 | 0xe02a0bc4 != 0x11777029 ? 1 : 0);  /* 0x1008125a8 */
    uint64_t v14_25e8 = (0x6bb32f35 & ~ (0x9f4c5b60 / 0xbdaaef51)) | (0x9f4c5b60 / 0xbdaaef51) & ~ 0x6bb32f35 | 0xc83c180e & 0xf22b434c + (0x6bb32f35 & ~ (0x9f4c5b60 / 0xbdaaef51)) | (0x9f4c5b60 / 0xbdaaef51) & ~ 0x6bb32f35 | 0xc83c180e | 0xf22b434c;  /* 0x1008125e8 */
    *(uint64_t *)(frame + 0x27a4) = (v14_25e8 < 0x86774907 ? 1 : 0);  /* 0x1008125f4 */
    if ((v14_25e8 < 0x86774907 ) goto L_1008125c4;  /* 0x100812604 */
    goto L_100812608;  /* 0x100812604 */
    /* 0x100812644: umull x10, w10, w11 */
    uint64_t v10_266c = ((0x1deb0efc / 0x5c6c2d7e) >> 0x1 >> 0x3d << 0x1 - (0x1deb0efc / 0x5c6c2d7e) >> 0x1 >> 0x3d | 0x39b7518e > 0x41ca74b6 ? 1 : 0);  /* 0x10081266c */
    *(uint64_t *)(frame + 0x2774) = v10_266c;  /* 0x100812670 */
    *(uint64_t *)(frame + 0x2764) = ((0xf17cde68 / 0xab7cbaf4) + 0xcfa9e960 | 0xc91ebed7 > 0x4b8a9069 ? 1 : 0);  /* 0x1008126a4 */
    if (((0xf17cde68 / 0xab7cbaf4) + 0xcfa9e960 | 0xc91ebed7 > 0x4b8a9069 ) goto L_1008126b8;  /* 0x1008126b4 */
    goto L_100812688;  /* 0x1008126b4 */
    uint64_t t_26cc = sub_1001b04a0(0x1018e2a94, 0x81, frame + 0x138, *(uint64_t *)(frame + 0x50), 0x10, a5);  /* 0x1008126cc */
    uint64_t t_26d4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_26cc);  /* 0x1008126d4 */
    *(uint64_t *)(frame + 0x48) = t_26d4;  /* 0x1008126d8 */
    *(uint64_t *)(frame + 0x2744) = 0;  /* 0x1008126ec */
    goto *(0x8008808f0081c778);  /* unresolved indirect jump */  /* 0x1008126fc */
    *(uint64_t *)(frame + 0x80) = t_26d4;  /* 0x100812704 */
    *(uint64_t *)(frame + 0x2274) = 0x0;  /* 0x100812788 */
    *(uint64_t *)(frame + 0x2264) = ((0xdc9ffed5 & ~ 0x81f101df) < 0x9e2285fe ? 1 : 0);  /* 0x1008127d0 */
    if (((0xdc9ffed5 & ~ 0x81f101df) < 0x9e2285fe ) goto L_1008127e4;  /* 0x1008127e0 */
    goto L_1008127a4;  /* 0x1008127e0 */
    goto L_10081c3c8;  /* 0x1008127e4 */
L_1008127e8:;
    *(uint64_t *)(frame + 0x1654) = 0x1;  /* 0x1008127f4 */
    goto *(0x8008808f0081c460);  /* unresolved indirect jump */  /* 0x100812808 */
    goto L_100811b2c;  /* 0x10081280c */
L_100812810:;
    *(uint64_t *)(frame + 0x3e14) = ((0xfffffffffee677eb & ~ 0xc00ea185) << 0x1 - 0xffffffff3ee8d66e + 0xc342fa3b < 0xe94d6edb ? 1 : 0);  /* 0x100812884 */
    uint64_t v15_28d8 = (0x60488b8d & ~ 0x108abb7d8) | (0x108abb7d8 & ~ 0x60488b8d) ^ (0x60488b8d & ~ 0x7a6473c3) | (0x7a6473c3 & ~ 0x60488b8d) | ~ (0x108abb7d8 | ~ 0x7a6473c3);  /* 0x1008128d8 */
    /* 0x1008128dc: umull x15, w15, w13 */
    *(uint64_t *)(frame + 0x3e04) = ((v15_28d8 >> 0x3d) != 0x7eff5eb3 ? 1 : 0);  /* 0x1008128ec */
    if (((v15_28d8 >> 0x3d) != 0x7eff5eb3 ) goto L_100812900;  /* 0x1008128fc */
    goto L_1008128a0;  /* 0x1008128fc */
    id r_2908 = objc_msgSend(0x1, frame + 0x138);  /* 0x100812908 */
    uint64_t t_2910 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_2908);  /* 0x100812910 */
    /* 0x100812974: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x3df4) = (0x4329534 == (0xe8e34e31 | ~ 0xad8e546a) * 0xf23fcd46 & ~ 0xdc238e8 - 0x0 + 0x0 ? 1 : 0);  /* 0x100812994 */
    *(uint64_t *)(frame + 0x3de4) = ((0xfc7acdc1 & ~ (0x5b322b07 | ~ 0xa3b64dbc)) + (0xfc7acdc1 | ~ (0x5b322b07 | ~ 0xa3b64dbc)) < 0xe88dabdf ? 1 : 0);  /* 0x1008129e4 */
    uint64_t v14_29ec = dispatch_table_101c21bb8[((0xfc7acdc1 & ~ (0x5b322b07 | ~ 0xa3b64dbc)) + (0xfc7acdc1 | ~ (0x5b322b07 | ~ 0xa3b64dbc)) < 0xe88dabdf ? 1 : 0)];  /* 0x1008129ec */
    goto *(v14_29ec);  /* unresolved indirect jump */  /* 0x1008129f4 */
    *(uint64_t *)(frame + 0x80) = t_2910;  /* 0x1008129fc */
    *(uint64_t *)(frame + 0x3ae4) = 0x1;  /* 0x100812a14 */
    uint64_t v15_2a60 = (0xb6e5e246 & ~ 0xef41453a) | ~ (0xb6e5e246 | ~ 0xef41453a) ^ 0xf8a0cbad & ~ 0x1469dc82 * (0x1469dc82 & (0xb6e5e246 & ~ 0xef41453a) | ~ (0xb6e5e246 | ~ 0xef41453a) ^ 0x75f3452);  /* 0x100812a60 */
    uint64_t v15_2a6c = (0xb6e5e246 & ~ 0xef41453a) | ~ (0xb6e5e246 | ~ 0xef41453a) ^ 0xf8a0cbad | 0x1469dc82 madd (0xb6e5e246 & ~ 0xef41453a) | ~ (0xb6e5e246 | ~ 0xef41453a) ^ 0xf8a0cbad & 0x1469dc82;  /* 0x100812a6c */
    *(uint64_t *)(frame + 0x3ad4) = ((v15_2a6c | ~ 0xeac2599c) & (v15_2a6c | 0xeac2599c) > 0xb41c6984 ? 1 : 0);  /* 0x100812a88 */
    if (((v15_2a6c | ~ 0xeac2599c) & (v15_2a6c | 0xeac2599c) > 0xb41c6984 ) goto L_100812a38;  /* 0x100812a98 */
    goto L_100812a9c;  /* 0x100812a98 */
    uint64_t v8_2ae8 = (0xd257b19e & ~ 0xffffffff8ed3e712) | (0xffffffff8ed3e712 & ~ 0xd257b19e) ^ 0xe2553254 | ~ (0xffffffff8ed3e712 | ~ 0x300283ca);  /* 0x100812ae8 */
    uint64_t v8_2b28 = ((v8_2ae8 - 0xd8d721f1) + 0x1d35c5207 + (0xc12fa860 | ~ (v8_2ae8 - 0xd8d721f1) + 0x1d35c5207) + 0x1 > 0x35ac3898 ? 1 : 0);  /* 0x100812b28 */
    *(uint64_t *)(frame + 0x3a44) = v8_2b28;  /* 0x100812b2c */
    goto *(dispatch_101c21e18[v8_2b28]);  /* table 101c21e18, 64 entries; first: 0x10081c22c, 0x10081c234, 0x100815468, 0x10081c22c, 0x100817228, 0x100817228 ... */  /* 0x100812b3c */
    *(uint64_t *)(frame + 0x98) = t_fdc + 0x1;  /* 0x100812b48 */
    /* 0x100812b74: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x35b4) = 0x0;  /* 0x100812b98 */
    goto L_100812bb4;  /* dispatch[0] */  /* 0x100812bb0 */
L_100812bb4:;
    /* 0x100812c04: ccmp x10, x8, #4, le */
    *(uint64_t *)(frame + 0x35a4) = 0x0;  /* 0x100812c0c */
    goto L_100812c20;  /* dispatch[0] */  /* 0x100812c1c */
    *(uint64_t *)(frame + 0x3584) = (r_6c0 == 0x75f3452 ? 1 : 0);  /* 0x100812c20 */
    if ((r_6c0 == 0x75f3452 ) goto L_10080e598;  /* 0x100812c30 */
    goto L_100812c38;  /* 0x100812c30 */
    goto L_100812bb4;  /* 0x100812c34 */
L_100812c38:;
    /* 0x100812c54: umull x9, w8, w9 */
    *(uint64_t *)(frame + 0x38d4) = 0x0;  /* 0x100812c8c */
    uint64_t v9_2cd0 = (0x84c770d9 | ~ 0x6adc5ee5) | ~ (0x6adc5ee5 | ~ 0x84c770d9) | ~ t_1dd8 * (0x84c770d9 | ~ 0x6adc5ee5) | ~ (0x6adc5ee5 | ~ 0x84c770d9) & ~ t_1dd8;  /* 0x100812cd0 */
    uint64_t v8_2cdc = (0x84c770d9 | ~ 0x6adc5ee5) | ~ (0x6adc5ee5 | ~ 0x84c770d9) | t_1dd8 madd (0x84c770d9 | ~ 0x6adc5ee5) | ~ (0x6adc5ee5 | ~ 0x84c770d9) & t_1dd8;  /* 0x100812cdc */
    *(uint64_t *)(frame + 0x38c4) = ((0xd194e876 & ~ v8_2cdc) | (v8_2cdc & ~ 0xd194e876) + 0x1293448d < 0x8df808b3 ? 1 : 0);  /* 0x100812d00 */
    if (((0xd194e876 & ~ v8_2cdc) | (v8_2cdc & ~ 0xd194e876) + 0x1293448d < 0x8df808b3 ) goto L_100812d14;  /* 0x100812d10 */
    goto L_100812ca4;  /* 0x100812d10 */
    id r_2d18 = objc_msgSend(*(uint64_t *)(frame + 0x68), frame + 0x138);  /* 0x100812d18 */
    /* 0x100812d54: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x38a4) = ((0x19838b0ab & ~ 0x10a5f1d05) >> 0x3e > 0xe327ae81 ? 1 : 0);  /* 0x100812d6c */
    uint64_t v8_2da0 = (frame + 0x138) & ~ (0x6ee3f8a4 / 0x5e3d4eaa) | (0x6ee3f8a4 / 0x5e3d4eaa) & ~ (frame + 0x138) ^ (frame + 0x138) & ~ 0xe5b2593b | (0xe5b2593b & ~ (frame + 0x138));  /* 0x100812da0 */
    uint64_t v8_2db4 = (v8_2da0 | ~ (0x6ee3f8a4 / 0x5e3d4eaa) | ~ 0xe5b2593b) + 0x0 - (0x0 & (v8_2da0 | ~ (0x6ee3f8a4 / 0x5e3d4eaa) | ~ 0xe5b2593b));  /* 0x100812db4 */
    /* 0x100812dc0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3894) = ((v8_2db4 >> 0x3e) == 0xe3ba928b ? 1 : 0);  /* 0x100812dd8 */
    if (((v8_2db4 >> 0x3e) == 0xe3ba928b ) goto L_100812d70;  /* 0x100812de8 */
    goto L_100812dec;  /* 0x100812de8 */
    *(uint64_t *)(frame + 0x88) = 0;  /* 0x100812dec */
    *(uint64_t *)(frame + 0x3884) = ((t_fdc + 0x1) < r_2d18 ? 1 : 0);  /* 0x100812dfc */
    if (((t_fdc + 0x1) < r_2d18 ) goto L_100812e10;  /* 0x100812e0c */
    goto L_100813120;  /* 0x100812e0c */
    uint64_t v8_2e60 = ((0x19350dd1 / 0xd06664b3) ^ 0xfb049ab4 | 0x8bfd67ca madd (0x19350dd1 / 0xd06664b3) ^ 0xfb049ab4 & 0x8bfd67ca == 0x8d098f63 ? 1 : 0);  /* 0x100812e60 */
    *(uint64_t *)(frame + 0x3874) = v8_2e60;  /* 0x100812e64 */
    *(uint64_t *)(frame + 0x3864) = 0x1;  /* 0x100812ec8 */
    goto L_100812e70;  /* dispatch[1] */  /* 0x100812ed8 */
    id r_2ee8 = objc_msgSend(*(uint64_t *)(frame + 0x68), t_26d4);  /* 0x100812ee8 */
    _objc_retainAutoreleasedReturnValue(r_2ee8);  /* 0x100812ef0 */
    *(uint64_t *)(frame + 0x3854) = 0;  /* 0x100812ef4 */
    uint64_t v8_2f3c = (0xd2aa22da & ~ 0xc48b2252 - 0xd2aa22da + 0x16210088) & ~ 0x691e47e4 | ~ (0xd2aa22da & ~ 0xc48b2252 - 0xd2aa22da + 0x16210088) | ~ 0x691e47e4;  /* 0x100812f3c */
    *(uint64_t *)(frame + 0x3844) = ((v8_2f3c | 0xd420ddb9) madd (v8_2f3c & 0xd420ddb9) == 0xa5d5012b ? 1 : 0);  /* 0x100812f6c */
    if (((v8_2f3c | 0xd420ddb9) madd (v8_2f3c & 0xd420ddb9) == 0xa5d5012b ) goto L_100812f10;  /* 0x100812f7c */
    goto L_100812f80;  /* 0x100812f7c */
    /* 0x100812fb0: umull x8, w8, w9 */
    uint64_t v8_2fcc = (0xfee5d230 / 0x98176a9f) + (0x4086e2d7 | ~ (0xfee5d230 / 0x98176a9f)) + 0x1 >> 0x3c | ~ 0xbcaf61d3 | ~ (0xbcaf61d3 | ~ (0xfee5d230 / 0x98176a9f) + (0x4086e2d7 | ~ (0xfee5d230 / 0x98176a9f)) + 0x1 >> 0x3c);  /* 0x100812fcc */
    *(uint64_t *)(frame + 0x3824) = (v8_2fcc == 0x2bcf6777 ? 1 : 0);  /* 0x100812fe0 */
    *(uint64_t *)(frame + 0x3814) = 0x0;  /* 0x100813024 */
    goto L_100813038;  /* dispatch[0] */  /* 0x100813034 */
    id r_3040 = objc_msgSend(0, *(uint64_t *)(frame + 0x40));  /* 0x100813040 */
    *(uint64_t *)(frame + 0x88) = r_3040;  /* 0x100813044 */
    _objc_release(0);  /* 0x10081304c */
    uint64_t v8_3088 = (0x4e9a2005 & ~ 0xd386a229) - (0xd386a229 & ~ 0x4e9a2005) | 0xbca5a56f & ~ 0x70e15120 - (0x70e15120 & ~ (0x4e9a2005 & ~ 0xd386a229) - (0xd386a229 & ~ 0x4e9a2005) | 0xbca5a56f);  /* 0x100813088 */
    /* 0x100813094: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x37f4) = ((v8_3088 >> 0x3b) < 0x1a9e09ef ? 1 : 0);  /* 0x1008130ac */
    *(uint64_t *)(frame + 0x37e4) = ((0x22811000 | (0xffffffffe35c7aa6 & ~ 0x66919538)) | 0xb664979c == 0x6ec97bea ? 1 : 0);  /* 0x10081310c */
    if (((0x22811000 | (0xffffffffe35c7aa6 & ~ 0x66919538)) | 0xb664979c == 0x6ec97bea ) goto L_1008130b8;  /* 0x10081311c */
    goto L_100813120;  /* 0x10081311c */
    *(uint64_t *)(frame + 0x37c4) = 0x0;  /* 0x100813168 */
    uint64_t v8_31a8 = (0x30fac387 & ~ 0xe32cff19) | (0xe32cff19 & ~ 0x30fac387) - 0x424d4d8c | 0x6364ee03 + t_2910 - (t_2910 & (0x30fac387 & ~ 0xe32cff19) | (0xe32cff19 & ~ 0x30fac387) - 0x424d4d8c | 0x6364ee03);  /* 0x1008131a8 */
    *(uint64_t *)(frame + 0x37b4) = (v8_31a8 > 0xf3c601e0 ? 1 : 0);  /* 0x1008131bc */
    if ((v8_31a8 > 0xf3c601e0 ) goto L_1008131d0;  /* 0x1008131cc */
    goto L_100813174;  /* 0x1008131cc */
    [*(uint64_t *)(frame + 0x60) length:t_fdc + 0x1];  /* 0x1008131d8 */
    /* 0x100813208: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x37a4) = 0x0;  /* 0x100813238 */
    goto L_10081324c;  /* dispatch[0] */  /* 0x100813248 */
L_10081324c:;
    *(uint64_t *)(frame + 0x3794) = 0x0;  /* 0x1008132b4 */
    goto L_1008132c8;  /* dispatch[0] */  /* 0x1008132c4 */
    goto L_10081324c;  /* 0x1008132c8 */
L_1008132cc:;
    *(uint64_t *)(frame + 0x3774) = ((0xd1963a1 & ~ 0x2e0596c037e2de5e - 0xd1963a1 + 0x2e0596c03afbbdff) < 0xde02e6b8 ? 1 : 0);  /* 0x100813338 */
    /* 0x100813374: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3764) = ((0x0 | (frame + 0x138)) & ~ (0x0 & (frame + 0x138)) == 0x143b18c7 ? 1 : 0);  /* 0x100813398 */
    if (((0x0 | (frame + 0x138)) & ~ (0x0 & (frame + 0x138)) == 0x143b18c7 ) goto L_10081333c;  /* 0x1008133a8 */
    goto L_1008133ac;  /* 0x1008133a8 */
    *(uint64_t *)(frame + 0x3754) = ((t_fdc + 0x1) < 0 ? 1 : 0);  /* 0x1008133bc */
    if (((t_fdc + 0x1) < 0 ) goto L_1008133d0;  /* 0x1008133cc */
    goto L_10081371c;  /* 0x1008133cc */
    *(uint64_t *)(frame + 0x3744) = ((0x81118996 | ~ 0xd107ea79) > 0xd07acc18 ? 1 : 0);  /* 0x10081341c */
    *(uint64_t *)(frame + 0x3734) = ((0xefcd2c1b | ~ 0x55cd32d) ^ 0xff288dc * 0xf71711ea | ~ 0x83c533a6 > 0x2257d019 ? 1 : 0);  /* 0x100813470 */
    if (((0xefcd2c1b | ~ 0x55cd32d) ^ 0xff288dc * 0xf71711ea | ~ 0x83c533a6 > 0x2257d019 ) goto L_100813484;  /* 0x100813480 */
    goto L_100813428;  /* 0x100813480 */
    id r_3490 = objc_msgSend(*(uint64_t *)(frame + 0x60), t_26d4);  /* 0x100813490 */
    _objc_retainAutoreleasedReturnValue(r_3490);  /* 0x100813498 */
    *(uint64_t *)(frame + 0x3724) = 0x0;  /* 0x1008134fc */
    uint64_t v8_3550 = (0x84d8c748 & ~ 0x6042400) | (0x6042400 & ~ 0x84d8c748) ^ (0x84d8c748 & ~ 0xbb2d2fdb) | (0xbb2d2fdb & ~ 0x84d8c748) + 0x3a559d63;  /* 0x100813550 */
    *(uint64_t *)(frame + 0x3714) = ((v8_3550 & ~ 0x1f709e01) - (0x1f709e01 & ~ v8_3550) == 0x2ed2934 ? 1 : 0);  /* 0x100813570 */
    if (((v8_3550 & ~ 0x1f709e01) - (0x1f709e01 & ~ v8_3550) == 0x2ed2934 ) goto L_100813518;  /* 0x100813580 */
    goto L_100813584;  /* 0x100813580 */
    id r_358c = objc_msgSend(0, *(uint64_t *)(frame + 0x40));  /* 0x10081358c */
    *(uint64_t *)(frame + 0x38) = r_358c;  /* 0x100813590 */
    /* 0x1008135c4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36f4) = 0x0;  /* 0x1008135dc */
    goto L_1008135f0;  /* dispatch[0] */  /* 0x1008135ec */
L_1008135f0:;
    _objc_release(0);  /* 0x100813630 */
    *(uint64_t *)(frame + 0x36e4) = ((0x80a2bd0d / 0x7902bfda) & 0x4884c0a0 ^ 0x424800c < 0xd5fa615c ? 1 : 0);  /* 0x100813634 */
    if (((0x80a2bd0d / 0x7902bfda) & 0x4884c0a0 ^ 0x424800c < 0xd5fa615c ) goto L_100813658;  /* 0x100813648 */
    goto L_10081364c;  /* 0x100813648 */
    _objc_release(0);  /* 0x100813650 */
    goto L_1008135f0;  /* 0x100813654 */
L_100813658:;
    /* 0x100813694: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x36c4) = ((0x573e455a & ~ 0x334cadbe0afdfecf) | (0x334cadbe0afdfecf & ~ 0x573e455a) >> 0x3d == 0x34eb59d7 ? 1 : 0);  /* 0x1008136ac */
    *(uint64_t *)(frame + 0x36b4) = 0x1;  /* 0x100813708 */
    goto L_10081371c;  /* dispatch[1] */  /* 0x100813718 */
    *(uint64_t *)(frame + 0x3694) = (r_3040 < r_358c ? 1 : 0);  /* 0x10081372c */
    if ((r_3040 < r_358c ) goto L_10080e598;  /* 0x10081373c */
    goto L_100812b40;  /* 0x10081373c */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x100813744 */
    /* 0x100813780: umull x8, w8, w9 */
    uint64_t v8_37a8 = ((0x6fb7def0 / 0x9cd89ed0) >> 0x3d & ~ 0x58b2016b - (0x58b2016b & ~ (0x6fb7def0 / 0x9cd89ed0) >> 0x3d) == 0x40dc3cb6 ? 1 : 0);  /* 0x1008137a8 */
    *(uint64_t *)(frame + 0x3654) = v8_37a8;  /* 0x1008137ac */
    goto *(dispatch_101c22088[v8_37a8]);  /* table 101c22088, 64 entries; first: 0x1008137c8, 0x1008137c0, 0x10081280c, 0x1008137c8, 0x100812bb4, 0x100812c34 ... */  /* 0x1008137bc */
    _objc_release(0);  /* 0x1008137c4 */
    uint64_t v8_3808 = (0xac697ac7efbfbfd & ~ 0xac697ac6efbf9b5) + (0xac697ac7efbfbfd & ~ 0xac697ac6efbf9b5) ^ 0x97415719 - (0xac697ac7efbfbfd & ~ 0xac697ac6efbf9b5) & ~ 0x97415719;  /* 0x100813808 */
    _objc_release(0);  /* 0x10081383c */
    *(uint64_t *)(frame + 0x3644) = ((v8_3808 | 0xfb807de0) madd (v8_3808 & 0xfb807de0) < 0xa8c5f747 ? 1 : 0);  /* 0x100813840 */
    if (((v8_3808 | 0xfb807de0) madd (v8_3808 & 0xfb807de0) < 0xa8c5f747 ) goto L_1008137c8;  /* 0x100813850 */
    goto L_10081280c;  /* 0x100813850 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x100813854 */
    _objc_release(0x97415719);  /* 0x10081385c */
    goto L_100811b2c;  /* 0x100813860 */
L_100813864:;
    goto L_100811b28;  /* 0x100813864 */
L_100813868:;
    goto L_100811b28;  /* 0x100813868 */
L_10081386c:;
    *(uint64_t *)(frame + 0x1cc4) = ((0xdfdd1d03 / 0xdbc1160a) madd 0x31b6400a + 0x1ac89ce6 > 0x754cfe33 ? 1 : 0);  /* 0x1008138bc */
    uint64_t v9_38c4 = *(uint64_t *)((*(uint64_t *)(0 + 0x1b90)) + ((0xdfdd1d03 / 0xdbc1160a) madd 0x31b6400a + 0x1ac89ce6 > 0x754cfe33 ? 1 : 0));  /* 0x1008138c4 */
    goto *(v9_38c4);  /* unresolved indirect jump */  /* 0x1008138d4 */
    *(uint64_t *)(frame + 0x1cb4) = ((0x2c136d18 & ~ 0xa451ff00) << 0x1 - 0x88429218 ^ 0x53a8d67 * 0x91928418 < 0xfc8e5e54 ? 1 : 0);  /* 0x10081392c */
    uint64_t v9_3934 = *(uint64_t *)((*(uint64_t *)(0 + 0x1b80)) + ((0x2c136d18 & ~ 0xa451ff00) << 0x1 - 0x88429218 ^ 0x53a8d67 * 0x91928418 < 0xfc8e5e54 ? 1 : 0));  /* 0x100813934 */
    goto *(v9_3934);  /* unresolved indirect jump */  /* 0x10081393c */
    *(uint64_t *)(frame + 0x60) = 0x120368ad4;  /* 0x1008139a4 */
L_1008139a8:;
    *(uint64_t *)(frame + 0x1c74) = ((0xd91add45 / 0x8916d8bd) | ~ 0x1c47af13 + 0x2a4a7e57 | 0xc42d145d == 0xd1f15e7f ? 1 : 0);  /* 0x1008139d8 */
    *(uint64_t *)(frame + 0x1c64) = ((0xc28c78c2 & ~ 0x42845e92) | (0x42845e92 & ~ 0xc28c78c2) ^ 0x48a22e8 & 0x84dab2e8 > 0x3c280dac ? 1 : 0);  /* 0x100813a24 */
    uint64_t v8_3a2c = *(uint64_t *)((*(uint64_t *)(0 + 0x1b30)) + ((0xc28c78c2 & ~ 0x42845e92) | (0x42845e92 & ~ 0xc28c78c2) ^ 0x48a22e8 & 0x84dab2e8 > 0x3c280dac ? 1 : 0));  /* 0x100813a2c */
    goto *(v8_3a2c);  /* unresolved indirect jump */  /* 0x100813a34 */
    goto L_100813d5c;  /* 0x100813a38 */
L_100813a3c:;
    *(uint64_t *)(frame + 0x98) = 0x0;  /* 0x100813a3c */
    *(uint64_t *)(frame + 0x1c44) = 0x1;  /* 0x100813a9c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1b10)) + 0x1));  /* unresolved indirect jump */  /* 0x100813ad4 */
    *(uint64_t *)(frame + 0x1c34) = ((0x22156b3c / 0x879df6e2) | 0xc35543ca ^ 0x68be03e3 | ~ 0x8cf63872 > 0xcc02c252 ? 1 : 0);  /* 0x100813b00 */
    uint64_t v9_3b08 = *(uint64_t *)((*(uint64_t *)(0 + 0x1b00)) + ((0x22156b3c / 0x879df6e2) | 0xc35543ca ^ 0x68be03e3 | ~ 0x8cf63872 > 0xcc02c252 ? 1 : 0));  /* 0x100813b08 */
    goto *(v9_3b08);  /* unresolved indirect jump */  /* 0x100813b10 */
    *(uint64_t *)(frame + 0x1c24) = ((*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0xa30 + 0x10))) == (frame + 0x138) ? 1 : 0);  /* 0x100813b24 */
    uint64_t v8_3b2c = *(uint64_t *)((*(uint64_t *)(0 + 0x1af0)) + ((*(uint64_t *)(*(uint64_t *)((sp + 0x4) + 0xa30 + 0x10))) == (frame + 0x138) ? 1 : 0));  /* 0x100813b2c */
    goto *(v8_3b2c);  /* unresolved indirect jump */  /* 0x100813b38 */
    *(uint64_t *)(frame + 0x1c14) = 0x0;  /* 0x100813b98 */
    /* 0x100813be0: umull x8, w8, w15 */
    uint64_t v8_3bf0 = (0xb78e28bf & ~ 0xdf117d5d) << 0x1 - 0x689f55e2 + 0x321aac >> 0x3e + 0x5c8f9948 - (0x5c8f9948 & (0xb78e28bf & ~ 0xdf117d5d) << 0x1 - 0x689f55e2 + 0x321aac >> 0x3e);  /* 0x100813bf0 */
    *(uint64_t *)(frame + 0x1c04) = (v8_3bf0 < 0xbe89cbc8 ? 1 : 0);  /* 0x100813bfc */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1ad0)) + (v8_3bf0 < 0xbe89cbc8 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100813c0c */
    _objc_enumerationMutation(*(uint64_t *)(frame + 0x58), *(uint64_t *)(frame + 0x40), t_fdc + 0x1);  /* 0x100813c14 */
    /* 0x100813c38: umull x9, w9, w10 */
    /* 0x100813c64: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1be4) = 0x0;  /* 0x100813c7c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1ab0)) + 0x0));  /* unresolved indirect jump */  /* 0x100813c8c */
L_100813c90:;
    *(uint64_t *)(frame + 0x1bd4) = 0x0;  /* 0x100813ce8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1aa0)) + 0x0));  /* unresolved indirect jump */  /* 0x100813cf8 */
    /* 0x100813d18: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1bb4) = 0x1;  /* 0x100813d44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1a80)) + 0x1));  /* unresolved indirect jump */  /* 0x100813d54 */
    goto L_100813c90;  /* 0x100813d58 */
L_100813d5c:;
    /* 0x100813d80: umull x10, w9, w10 */
    uint64_t v9_3dbc = ((0xf5bd4cff & ~ 0xa530083e) - 0x0 + 0x0 >> 0x1f & ~ (0x7a8ba7c ^ (0xf5bd4cff & ~ 0xa530083e) - 0x0 + 0x0) | 0x5885c422 == 0x6dd34679 ? 1 : 0);  /* 0x100813dbc */
    uint64_t v2_3dc0 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0xa30 + 0x8)) + ((v8_3808 | 0xfb807de0) madd (v8_3808 & 0xfb807de0) < 0xa8c5f747 ? 1 : 0));  /* 0x100813dc0 */
    *(uint64_t *)(frame + 0x1ba4) = v9_3dbc;  /* 0x100813dc4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1a70)) + v9_3dbc));  /* unresolved indirect jump */  /* 0x100813dd4 */
    id r_3de0 = objc_msgSend(a0, *(uint64_t *)(frame + 0x68));  /* 0x100813de0 */
    uint64_t t_3de8 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_3de0);  /* 0x100813de8 */
    /* 0x100813e20: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b84) = 0x0;  /* 0x100813e44 */
    /* 0x100813e80: umull x8, w8, w14 */
    uint64_t v8_3ea0 = ((0xaccc8a51 | ~ 0x5d5fedc5) >> 0x3d | 0xa3940ef4 madd (0xaccc8a51 | ~ 0x5d5fedc5) >> 0x3d & 0xa3940ef4 > 0x678373a5 ? 1 : 0);  /* 0x100813ea0 */
    *(uint64_t *)(frame + 0x1b74) = v8_3ea0;  /* 0x100813ea4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x1a40)) + v8_3ea0));  /* unresolved indirect jump */  /* 0x100813eb4 */
    uint64_t t_3ebc = sub_10062cba4(t_3de8, *(uint64_t *)(frame + 0x68), v2_3dc0, *(uint64_t *)(frame + 0x50), 0x10, a5);  /* 0x100813ebc */
    uint64_t t_3ec4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_3ebc);  /* 0x100813ec4 */
    uint64_t v8_3f2c = ((0x46abb76d | ~ (0x30121e16db4f21eb | ~ 0x782e28f6)) madd (0x46abb76d & ~ (0x30121e16db4f21eb | ~ 0x782e28f6)) > 0xb6ee3496 ? 1 : 0);  /* 0x100813f2c */
    *(uint64_t *)(frame + 0x1b64) = v8_3f2c;  /* 0x100813f30 */
    /* 0x100813f6c: umull x8, w8, w12 */
    *(uint64_t *)(frame + 0x1b54) = ((0x5ee98dd5 & ~ 0x2beb13f2) | (0x2beb13f2 & ~ 0x5ee98dd5) >> 0x3f + 0x1636c961 < 0x683b5a83 ? 1 : 0);  /* 0x100813f80 */
    uint64_t v8_3f88 = *(uint64_t *)((*(uint64_t *)(0 + 0x1a20)) + ((0x5ee98dd5 & ~ 0x2beb13f2) | (0x2beb13f2 & ~ 0x5ee98dd5) >> 0x3f + 0x1636c961 < 0x683b5a83 ? 1 : 0));  /* 0x100813f88 */
    goto *(v8_3f88);  /* unresolved indirect jump */  /* 0x100813f90 */
    _objc_release(t_3de8);  /* 0x100813f98 */
    id r_3fa4 = objc_msgSend(t_3ec4, 0);  /* 0x100813fa4 */
    /* 0x100813fe4: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1b14) = 0x0;  /* 0x100813ffc */
    *(uint64_t *)(frame + 0x1b04) = ((0x450f2086ebe64ffe | ~ 0x9484cfa7) & ~ (0x450f2086ebe64ffe & ~ 0x9484cfa7) > 0x7702ee5f ? 1 : 0);  /* 0x10081405c */
    uint64_t v8_4064 = *(uint64_t *)((*(uint64_t *)(0 + 0x19d0)) + ((0x450f2086ebe64ffe | ~ 0x9484cfa7) & ~ (0x450f2086ebe64ffe & ~ 0x9484cfa7) > 0x7702ee5f ? 1 : 0));  /* 0x100814064 */
    goto *(v8_4064);  /* unresolved indirect jump */  /* 0x10081406c */
    *(uint64_t *)(frame + 0x1af4) = (r_3fa4 == 0x0 ? 1 : 0);  /* 0x10081407c */
    goto *(*(uint64_t *)((*(uint64_t *)(0 + 0x19c0)) + (r_3fa4 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081408c */
    /* 0x1008140b0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1784) = ((0xfea63a75 / 0x4996f47a) >> 0x3e - 0xb5c400cf + 0x6d21cea7 > 0x38573f9 ? 1 : 0);  /* 0x1008140e0 */
    uint64_t v8_40e8 = *(uint64_t *)((*(uint64_t *)(0 + 0x1650)) + ((0xfea63a75 / 0x4996f47a) >> 0x3e - 0xb5c400cf + 0x6d21cea7 > 0x38573f9 ? 1 : 0));  /* 0x1008140e8 */
    goto *(v8_40e8);  /* unresolved indirect jump */  /* 0x100814128 */
    _objc_release(frame + 0x138);  /* 0x100814130 */
    uint64_t v8_415c = (0x801d4da9 & ~ (0x1bddd33a / 0xeefcc9df) + 0xdf9b2967 - (0x1bddd33a / 0xeefcc9df) & 0xdf9b2967) | (0x1bddd33a / 0xeefcc9df) + 0xdf9b2967 - (0x1bddd33a / 0xeefcc9df) & 0xdf9b2967 & ~ 0x801d4da9;  /* 0x10081415c */
    _objc_release(frame + 0x138);  /* 0x100814178 */
    *(uint64_t *)(frame + 0x1774) = ((v8_415c ^ (0x801d4da9 & ~ 0x60c61fb9) | (0x60c61fb9 & ~ 0x801d4da9)) + 0xc3d604f6 < 0xe81ff3e6 ? 1 : 0);  /* 0x10081417c */
    uint64_t v8_4184 = dispatch_table_101c232a8[((v8_415c ^ (0x801d4da9 & ~ 0x60c61fb9) | (0x60c61fb9 & ~ 0x801d4da9)) + 0xc3d604f6 < 0xe81ff3e6 ? 1 : 0)];  /* 0x100814184 */
    goto *(v8_4184);  /* unresolved indirect jump */  /* 0x100814194 */
    *(uint64_t *)(frame + 0x98) = 0x1;  /* 0x1008141a0 */
    /* 0x1008141cc: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1744) = 0x0;  /* 0x1008141e4 */
    /* 0x100814294: umull x8, w8, w15 */
    *(uint64_t *)(frame + 0x1734) = 0x1;  /* 0x1008142a4 */
    goto L_1008142b8;  /* dispatch[1] */  /* 0x1008142b4 */
    *(uint64_t *)(frame + 0x1724) = 0x0;  /* 0x1008142c8 */
    goto L_100813a3c;  /* dispatch[0] */  /* 0x1008142d8 */
    /* 0x100814310: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1714) = 0x0;  /* 0x100814328 */
    *(uint64_t *)(frame + 0x1704) = ((0x24246f775746 | ~ 0x7ec4169a) < 0x1fada283 ? 1 : 0);  /* 0x100814364 */
    if (((0x24246f775746 | ~ 0x7ec4169a) < 0x1fada283 ) goto L_10081432c;  /* 0x100814374 */
    goto L_100814378;  /* 0x100814374 */
    id r_4390 = objc_msgSend(*(uint64_t *)(frame + 0x58), *(uint64_t *)(frame + 0x30));  /* 0x100814390 */
    *(uint64_t *)(frame + 0x70) = r_4390;  /* 0x100814394 */
    *(uint64_t *)(frame + 0x16f4) = ((0xffffffff9e054082 & ~ 0xe8f8f5d5) << 0x1 - 0xffffffff76fdb557 & 0x355c8bb8 > 0xc3302267 ? 1 : 0);  /* 0x1008143ec */
    uint64_t v8_43f4 = dispatch_table_101c23308[((0xffffffff9e054082 & ~ 0xe8f8f5d5) << 0x1 - 0xffffffff76fdb557 & 0x355c8bb8 > 0xc3302267 ? 1 : 0)];  /* 0x1008143f4 */
    goto *(v8_43f4);  /* unresolved indirect jump */  /* 0x100814414 */
    *(uint64_t *)(frame + 0x16e4) = ((0x3ca9f7b6b51a00 | ~ 0x41285bd4) != 0xb875f6f1 ? 1 : 0);  /* 0x10081444c */
    if (((0x3ca9f7b6b51a00 | ~ 0x41285bd4) != 0xb875f6f1 ) goto L_100814460;  /* 0x10081445c */
    goto L_100814418;  /* 0x10081445c */
    *(uint64_t *)(frame + 0x16c4) = ((0x3884ef93 & ~ 0x3de48de4 - 0x3de5520a) + 0xa0019cf1 ^ 0x5db6d67b - 0xa93966a9 > 0x4b800cf5 ? 1 : 0);  /* 0x1008144b4 */
    uint64_t v8_4508 = (0xfffffffffdffffeb & ~ 0xdbc0d35b) - (0xdbc0d35b & ~ 0xfffffffffdffffeb) & ~ (0xecac6bc4 ^ (0xfffffffffdffffeb & ~ 0xdbc0d35b) - (0xdbc0d35b & ~ 0xfffffffffdffffeb));  /* 0x100814508 */
    *(uint64_t *)(frame + 0x16b4) = (v8_4508 > 0x1a555063 ? 1 : 0);  /* 0x100814514 */
    if ((v8_4508 > 0x1a555063 ) goto L_100814528;  /* 0x100814524 */
    goto L_1008144e0;  /* 0x100814524 */
    *(uint64_t *)(frame + 0x16a4) = (r_4390 == 0x0 ? 1 : 0);  /* 0x100814534 */
    if ((r_4390 == 0x0 ) goto L_1008127e8;  /* 0x100814544 */
    goto L_100814548;  /* 0x100814544 */
    goto L_1008139a8;  /* 0x100814568 */
L_10081456c:;
    /* 0x1008145a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1694) = 0x1;  /* 0x1008145d0 */
    goto L_1008194a0;  /* dispatch[1] */  /* 0x1008145ec */
    *(uint64_t *)(frame + 0x80) = r_4390;  /* 0x1008145f0 */
    goto L_1008149e0;  /* 0x1008145f4 */
L_1008145f8:;
    *(uint64_t *)(frame + 0x80) = r_4390;  /* 0x1008145f8 */
    *(uint64_t *)(frame + 0x1834) = 0x1;  /* 0x100814660 */
    goto L_100814680;  /* dispatch[1] */  /* 0x100814674 */
    _objc_release(0x41285bd4);  /* 0x10081467c */
    _objc_release(0x41285bd4);  /* 0x1008146c8 */
    *(uint64_t *)(frame + 0x1824) = ((0xdf0df877 & ~ 0x8edb8986 + 0x9720431f) ^ 0x144c008 & 0xb67e68a > 0xc8cad789 ? 1 : 0);  /* 0x1008146cc */
    if (((0xdf0df877 & ~ 0x8edb8986 + 0x9720431f) ^ 0x144c008 & 0xb67e68a > 0xc8cad789 ) goto L_100814680;  /* 0x1008146dc */
    goto L_1008146e0;  /* 0x1008146dc */
    *(uint64_t *)(frame + 0x1804) = 0x1;  /* 0x100814774 */
    uint64_t v16_47c8 = (0xf79e2a6f & ~ 0xcb2e841f) | (0xcb2e841f & ~ 0xf79e2a6f) ^ (0xf79e2a6f & ~ 0x6294e95b) | (0x6294e95b & ~ 0xf79e2a6f) | ~ (0xcb2e841f | ~ 0x6294e95b);  /* 0x1008147c8 */
    *(uint64_t *)(frame + 0x17f4) = ((v16_47c8 - 0xb035650b) + 0x134cb69a3 < 0x3c80009f ? 1 : 0);  /* 0x1008147dc */
    if (((v16_47c8 - 0xb035650b) + 0x134cb69a3 < 0x3c80009f ) goto L_100814794;  /* 0x1008147ec */
    goto L_1008149e0;  /* 0x1008147ec */
    *(uint64_t *)(frame + 0x80) = dispatch_table_101c23268[((v16_47c8 - 0xb035650b) + 0x134cb69a3 < 0x3c80009f ? 1 : 0)];  /* 0x1008147f0 */
    uint64_t v10_4830 = (0x95b1cde6 & ~ (0x72a4d18d & ~ 0x63c976e0) | (0x63c976e0 & ~ 0x72a4d18d)) | (0x72a4d18d & ~ 0x63c976e0) | (0x63c976e0 & ~ 0x72a4d18d) & ~ 0x95b1cde6;  /* 0x100814830 */
    *(uint64_t *)(frame + 0x1874) = ((v10_4830 | 0xf47cf852) madd (v10_4830 & 0xf47cf852) + 0x73fbb505 > 0x251378b1 ? 1 : 0);  /* 0x100814874 */
    *(uint64_t *)(frame + 0x1864) = ((0xae8e7fff | ~ 0x57c05dbb) & ~ 0xb9acd0b0 & 0x503ca4fa != 0x9875bcd3 ? 1 : 0);  /* 0x1008148c0 */
    if (((0xae8e7fff | ~ 0x57c05dbb) & ~ 0xb9acd0b0 & 0x503ca4fa != 0x9875bcd3 ) goto L_1008149e0;  /* 0x1008148d0 */
    goto L_100814894;  /* 0x1008148d0 */
    *(uint64_t *)(frame + 0x80) = frame + 0x138;  /* 0x1008148d4 */
    _objc_release(0x8cf63872);  /* 0x1008148dc */
    uint64_t v10_4928 = (0xa656cb58 / 0x2900112d) | 0xa6ce7ee4 & ~ (0xa656cb58 / 0x2900112d) ^ 0xa6ce7ee4 + (0xa656cb58 / 0x2900112d) | 0xa6ce7ee4 & ~ (0xa656cb58 / 0x2900112d) ^ 0xa6ce7ee4 & 0xaccae1d7 - 0xaccae1d7;  /* 0x100814928 */
    *(uint64_t *)(frame + 0x17b4) = ((v10_4928 | 0x4b6eb74c) & ~ (v10_4928 & ~ 0x4b6eb74c) < 0xada10b4d ? 1 : 0);  /* 0x100814954 */
    uint64_t v15_49a4 = (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) | 0x52ff73e4 madd (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) & 0x52ff73e4 & ~ 0x4c08e1d9;  /* 0x1008149a4 */
    uint64_t v16_49a8 = (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) | 0x52ff73e4 madd (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) & 0x52ff73e4 | ~ 0x4c08e1d9;  /* 0x1008149a8 */
    uint64_t v16_49b4 = (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) | 0x52ff73e4 madd (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) & 0x52ff73e4 & 0x4c08e1d9;  /* 0x1008149b4 */
    uint64_t v14_49b8 = (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) | 0x52ff73e4 madd (0xa801ce01 & ~ 0xdd50743f - 0x11d53883f) & 0x52ff73e4 | 0x4c08e1d9;  /* 0x1008149b8 */
    *(uint64_t *)(frame + 0x17a4) = ((v14_49b8 madd v16_49b4) ^ 0xb3a09e6a < 0xb88dd4a8 ? 1 : 0);  /* 0x1008149cc */
    if (((v14_49b8 madd v16_49b4) ^ 0xb3a09e6a < 0xb88dd4a8 ) goto L_1008149e0;  /* 0x1008149dc */
    goto L_100814974;  /* 0x1008149dc */
L_1008149e0:;
    _objc_release(*(uint64_t *)(frame + 0x58));  /* 0x1008149e4 */
    /* 0x100814a0c: umull x9, w8, w9 */
    uint64_t v8_4a38 = (0x21e67929 / 0xffa77e1d) - 0x0 + 0x0 + 0x48139e22 + 0x7945aae4 - (0x21e67929 / 0xffa77e1d) - 0x0 + 0x0 + 0x48139e22 & 0x7945aae4;  /* 0x100814a38 */
    *(uint64_t *)(frame + 0x1584) = (v8_4a38 != 0x3f47b8c0 ? 1 : 0);  /* 0x100814a4c */
    if ((v8_4a38 != 0x3f47b8c0 ) goto L_10081c840;  /* 0x100814a64 */
    goto L_10081c838;  /* 0x100814a64 */
    _objc_release(frame + 0x138);  /* 0x100814a6c */
    *(uint64_t *)(frame + 0x2c94) = 0;  /* 0x100814a78 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x9484cfa7 + 0x2b60)));  /* unresolved indirect jump */  /* 0x100814a88 */
    *(uint64_t *)(frame + 0x34d4) = *(uint32_t *)(frame + 0xc);  /* 0x100814a94 */
    goto *(dispatch_101c22138[*(uint32_t *)(frame + 0xc)]);  /* table 101c22138, 64 entries; first: 0x100814c9c, 0x100814ab0, 0x100814b28, 0x100814b28, 0x100814b28, 0x100814b70 ... */  /* 0x100814aac */
    *(uint64_t *)(frame + 0x34c4) = 0x0;  /* 0x100814b04 */
    *(uint64_t *)(frame + 0x34b4) = ((0x12cf864e | ~ 0xcadfde9d) & ~ (0x12cf864e & ~ 0xcadfde9d) * 0xac8f713b & 0x1f7eb49a != 0xdc44ce07 ? 1 : 0);  /* 0x100814b5c */
    uint64_t v14_4b64 = dispatch_table_101c22158[((0x12cf864e | ~ 0xcadfde9d) & ~ (0x12cf864e & ~ 0xcadfde9d) * 0xac8f713b & 0x1f7eb49a != 0xdc44ce07 ? 1 : 0)];  /* 0x100814b64 */
    goto *(v14_4b64);  /* unresolved indirect jump */  /* 0x100814b6c */
    id r_4b78 = objc_msgSend(frame + 0x138, frame + 0x138);  /* 0x100814b78 */
    uint64_t v10_4bd4 = (0x7573ce99 & ~ 0x1efb820a) | ~ 0x7ffbce9b ^ 0x291f05db & ~ 0x50302e99 * (0x7573ce99 & ~ 0x1efb820a) | ~ 0x7ffbce9b ^ 0x50202a00 & 0x50302e99;  /* 0x100814bd4 */
    uint64_t v10_4be0 = (0x7573ce99 & ~ 0x1efb820a) | ~ 0x7ffbce9b ^ 0x291f05db | 0x50302e99 madd (0x7573ce99 & ~ 0x1efb820a) | ~ 0x7ffbce9b ^ 0x291f05db & 0x50302e99;  /* 0x100814be0 */
    *(uint64_t *)(frame + 0x3494) = ((0x198c76b7 | ~ v10_4be0) & (v10_4be0 | 0xe6738948) > 0x68e2749d ? 1 : 0);  /* 0x100814c10 */
    if (((0x198c76b7 | ~ v10_4be0) & (v10_4be0 | 0xe6738948) > 0x68e2749d ) goto L_100814c2c;  /* 0x100814c28 */
    goto L_100814c2c;  /* 0x100814c28 */
    /* 0x100814c54: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x3484) = 0x0;  /* 0x100814c88 */
    goto L_100814c9c;  /* dispatch[0] */  /* 0x100814c98 */
    *(uint64_t *)(frame + 0x3454) = (0x6be64f34 & (*(uint32_t *)(frame + 0xc)) ^ 0x1) | (0x6be64f34 csinc 0);  /* 0x100814ca8 */
    goto *(dispatch_101c22188[(0x6be64f34 & (*(uint32_t *)(frame + 0xc)) ^ 0x1) | (0x6be64f34 csinc 0)]);  /* table 101c22188, 64 entries; first: 0x10081c8a8, 0x100814cc0, 0x100817e20, 0x100817e20, 0x10081a2dc, 0x100817e20 ... */  /* 0x100814cbc */
    *(uint64_t *)(frame + 0x40) = 0x6be64f34 csinc 0;  /* 0x100814cc0 */
    *(uint64_t *)(frame + 0x38) = (0x6be64f34 & (*(uint32_t *)(frame + 0xc)) ^ 0x1) | (0x6be64f34 csinc 0);  /* 0x100814cc4 */
    *(uint64_t *)(frame + 0x3374) = 0;  /* 0x100814ce0 */
    goto *(0x8008808f00814d0c);  /* unresolved indirect jump */  /* 0x100814cf4 */
    _objc_retain(0x9484cfa7);  /* 0x100814cfc */
    /* 0x100814d00: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x8cf63872 + 0x20) = q0;  /* 0x100814d04 */
    *(uint64_t *)(0x8cf63872 + 0x28) = q0;  /* 0x100814d04 */
    *(uint64_t *)(0x8cf63872) = q0;  /* 0x100814d08 */
    *(uint64_t *)(0x8cf63872 + 0x8) = q0;  /* 0x100814d08 */
    uint64_t v8_4d3c = (0x17b6292e & ~ 0x1aaea655c - 0x17b6292e + 0x1bd5c4c72) + (0x4f6876eb & ~ (0x17b6292e & ~ 0x1aaea655c - 0x17b6292e + 0x1bd5c4c72) ^ 0x4f6876eb - 0x4f6876eb);  /* 0x100814d3c */
    _objc_retain(0x9484cfa7);  /* 0x100814d58 */
    /* 0x100814d5c: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0x8cf63872 + 0x20) = q0;  /* 0x100814d60 */
    *(uint64_t *)(0x8cf63872 + 0x28) = q0;  /* 0x100814d60 */
    *(uint64_t *)(0x8cf63872) = q0;  /* 0x100814d64 */
    *(uint64_t *)(0x8cf63872 + 0x8) = q0;  /* 0x100814d64 */
    *(uint64_t *)(frame + 0x3364) = ((v8_4d3c & 0x405c7b3f) < 0x376364b5 ? 1 : 0);  /* 0x100814d68 */
    if (((v8_4d3c & 0x405c7b3f) < 0x376364b5 ) goto L_100814d0c;  /* 0x100814d78 */
    goto L_100814d7c;  /* 0x100814d78 */
    uint64_t t_4d90 = sub_1001b04a0(0x1018e268c, 0x81, 0x6294e95b & ~ 0xf79e2a6f, frame + 0xa88, 0x10, 0x1fada283);  /* 0x100814d90 */
    uint64_t t_4d98 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4d90);  /* 0x100814d98 */
    *(uint64_t *)(*(uint64_t *)(frame + 0x58)) = t_4d98;  /* 0x100814da4 */
    *(uint64_t *)(frame + 0x3324) = 0;  /* 0x100814dcc */
    uint64_t v16_4e14 = (0xc50e1650 & ~ 0x557d8174) | (0x557d8174 & ~ 0xc50e1650) ^ (0xc50e1650 & ~ 0xc57ea965) | (0xc57ea965 & ~ 0xc50e1650) | ~ (0x557d8174 | ~ 0xc57ea965);  /* 0x100814e14 */
    uint64_t v16_4e30 = ((v16_4e14 | 0x5128bc09) ^ 0xb62dfad4 | 0x67bbd751 & ~ (v16_4e14 | 0x5128bc09) ^ 0xb62dfad4 & 0x67bbd751 < 0x8a84666f ? 1 : 0);  /* 0x100814e30 */
    *(uint64_t *)(frame + 0x3314) = v16_4e30;  /* 0x100814e34 */
    goto *(dispatch_101c22208[v16_4e30]);  /* table 101c22208, 64 entries; first: 0x100814de8, 0x100814e48, 0x100814ec4, 0x100814ec4, 0x100814f24, 0x100814ec4 ... */  /* 0x100814e44 */
    uint64_t t_4e50 = sub_1001b04a0(0x1018e270d, 0x81, 0xc50e1650 & ~ 0xc57ea965, 0xc57ea965 & ~ 0xc50e1650, 0x10, 0x1fada283);  /* 0x100814e50 */
    uint64_t t_4e58 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_4e50);  /* 0x100814e58 */
    *(uint64_t *)(frame + 0x3304) = ((0x3a317d0d & ~ 0x21013025) - (0x21013025 & ~ 0x3a317d0d) == 0x64254b58 ? 1 : 0);  /* 0x100814eb0 */
    if (((0x3a317d0d & ~ 0x21013025) - (0x21013025 & ~ 0x3a317d0d) == 0x64254b58 ) goto L_100814ec4;  /* 0x100814ec0 */
    goto L_100814ec4;  /* 0x100814ec0 */
    /* 0x100814ef8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x32f4) = 0x0;  /* 0x100814f10 */
    goto L_100814f24;  /* dispatch[0] */  /* 0x100814f20 */
    uint64_t v9_4f68 = (0x2506f614 & ~ 0x346e6a34) | (0x346e6a34 & ~ 0x2506f614) ^ (0x2506f614 & ~ 0x9bf740d4) | (0x9bf740d4 & ~ 0x2506f614) | ~ (0x346e6a34 | ~ 0x9bf740d4);  /* 0x100814f68 */
    *(uint64_t *)(frame + 0x32d4) = ((v9_4f68 & 0xa58aced0) + 0xb4f392a2 & 0xa405fb60 < 0xa5613b8d ? 1 : 0);  /* 0x100814fa4 */
    if (((v9_4f68 & 0xa58aced0) + 0xb4f392a2 & 0xa405fb60 < 0xa5613b8d ) goto L_10081b9d8;  /* 0x100814fb8 */
    goto L_10081b9d4;  /* 0x100814fb8 */
    *(uint64_t *)(frame + 0x80) = t_4e58;  /* 0x100814fc0 */
    *(uint64_t *)(frame + 0x2e34) = 0x1;  /* 0x100815044 */
    *(uint64_t *)(frame + 0x2e24) = ((0x72f06046 & ~ 0xfedf352c) << 0x1 - 0x8c2f556a == 0xc06ba48e ? 1 : 0);  /* 0x100815084 */
    if (((0x72f06046 & ~ 0xfedf352c) << 0x1 - 0x8c2f556a == 0xc06ba48e ) goto L_100815058;  /* 0x100815094 */
    goto L_10081a838;  /* 0x100815094 */
    *(uint64_t *)(frame + 0x80) = t_4e58;  /* 0x100815098 */
    *(uint64_t *)(frame + 0x2834) = 0x1;  /* 0x1008150a8 */
    goto *(0x8008808f0081234c);  /* unresolved indirect jump */  /* 0x1008150b8 */
    *(uint64_t *)(frame + 0x80) = t_4e58;  /* 0x1008150bc */
    goto L_10081af34;  /* 0x1008150c4 */
L_1008150c8:;
    *(uint64_t *)(frame + 0x3184) = 0;  /* 0x1008150e8 */
    *(uint64_t *)(frame + 0x3174) = ((0x736434ae & ~ 0x6b01fb9) << 0x1 - 0x75d42b17 * 0x6b45c488 | ~ 0xcd6dd49 > 0xd8db53c8 ? 1 : 0);  /* 0x100815134 */
    uint64_t v14_513c = dispatch_table_101c22328[((0x736434ae & ~ 0x6b01fb9) << 0x1 - 0x75d42b17 * 0x6b45c488 | ~ 0xcd6dd49 > 0xd8db53c8 ? 1 : 0)];  /* 0x10081513c */
    goto *(v14_513c);  /* unresolved indirect jump */  /* 0x100815144 */
    id r_5154 = objc_msgSend(0x4008000000000216, *(uint64_t *)(frame + 0x0));  /* 0x100815154 */
    uint64_t t_515c = (uint64_t)_objc_retainAutoreleasedReturnValue(r_5154);  /* 0x10081515c */
    *(uint64_t *)(frame + 0x3164) = ((0xee16bfbd | ~ 0xef7751f7) | ~ (0xef7751f7 | ~ 0xee16bfbd) + 0xc2b1d9b5 & 0x37179a81 + 0xff09eab < 0x60ce04cd ? 1 : 0);  /* 0x1008151c0 */
    uint64_t v8_51c8 = dispatch_table_101c22338[((0xee16bfbd | ~ 0xef7751f7) | ~ (0xef7751f7 | ~ 0xee16bfbd) + 0xc2b1d9b5 & 0x37179a81 + 0xff09eab < 0x60ce04cd ? 1 : 0)];  /* 0x1008151c8 */
    goto *(v8_51c8);  /* unresolved indirect jump */  /* 0x1008151d0 */
    _objc_release(0x8cf63872);  /* 0x1008151d8 */
    _objc_release(0x4f4fba9c);  /* 0x1008151e0 */
    uint64_t v24_5220 = ((0x253e21b2 / 0x5182e747) & ~ 0xde57552a << 0x1 - (0x253e21b2 / 0x5182e747) ^ 0xde57552a ^ 0x571aa6d2 > 0x18c3d6b0 ? 1 : 0);  /* 0x100815220 */
    _objc_release(0x8cf63872);  /* 0x100815228 */
    _objc_release(0x4f4fba9c);  /* 0x100815230 */
    *(uint64_t *)(frame + 0x3154) = v24_5220;  /* 0x100815234 */
    goto *(dispatch_101c22348[v24_5220]);  /* table 101c22348, 64 entries; first: 0x1008151e4, 0x100815248, 0x1008152cc, 0x1008152dc, 0x100815348, 0x1008152dc ... */  /* 0x100815244 */
    /* 0x1008152a0: umull x8, w8, w9 */
    uint64_t v8_52a4 = (0x70ef7b67 & ~ 0x60480062) + 0xb03cdce2 | 0x3adc7060 madd (0x70ef7b67 & ~ 0x60480062) + 0xb03cdce2 & 0x3adc7060 >> 0x4 >> 0x36;  /* 0x1008152a4 */
    *(uint64_t *)(frame + 0x3134) = (v8_52a4 < 0xea1a1da2 ? 1 : 0);  /* 0x1008152b8 */
    if ((v8_52a4 < 0xea1a1da2 ) goto L_1008152dc;  /* 0x1008152c8 */
    goto L_1008152cc;  /* 0x1008152c8 */
    _objc_release(((v8_4d3c & 0x405c7b3f) < 0x376364b5 ? 1 : 0));  /* 0x1008152d0 */
    _objc_release(t_4e58);  /* 0x1008152d8 */
    _objc_release(((v8_4d3c & 0x405c7b3f) < 0x376364b5 ? 1 : 0));  /* 0x100815328 */
    _objc_release(t_4e58);  /* 0x100815330 */
    *(uint64_t *)(frame + 0x3124) = ((0xd1b62650 / 0x3393fa73) + 0x11474791 | 0x12d7ba0 * 0x6516ebe0 < 0xcce04b65 ? 1 : 0);  /* 0x100815334 */
    if (((0xd1b62650 / 0x3393fa73) + 0x11474791 | 0x12d7ba0 * 0x6516ebe0 < 0xcce04b65 ) goto L_1008152dc;  /* 0x100815344 */
    goto L_100815348;  /* 0x100815344 */
    *(uint64_t *)(frame + 0x3104) = ((0x6b15dd00 | ~ 0x4febe75b) + 0x9d8abf20 & 0xb1f26f94 * 0xc10b78ed < 0x19f0254c ? 1 : 0);  /* 0x1008153a8 */
    if (((0x6b15dd00 | ~ 0x4febe75b) + 0x9d8abf20 & 0xb1f26f94 * 0xc10b78ed < 0x19f0254c ) goto L_10081ba94;  /* 0x1008153b8 */
    goto L_10081ba9c;  /* 0x1008153b8 */
    *(uint64_t *)(frame + 0x80) = 0;  /* 0x1008153c0 */
    uint64_t v8_5404 = (0xfc1de494 & ~ (0x4207adb1 / 0x9e229618) * 0x95d70684) | (0x4207adb1 / 0x9e229618) * 0x95d70684 & ~ 0xfc1de494 ^ 0xc017824d;  /* 0x100815404 */
    uint64_t v8_5428 = (v8_5404 | ~ (0x4207adb1 / 0x9e229618) * 0x95d70684 | ~ 0x3c0a66d9) | 0xf34d4138 & ~ (v8_5404 | ~ (0x4207adb1 / 0x9e229618) * 0x95d70684 | ~ 0x3c0a66d9) ^ 0xf34d4138;  /* 0x100815428 */
    *(uint64_t *)(frame + 0x2d34) = (v8_5428 < 0x1f19462 ? 1 : 0);  /* 0x10081543c */
    if ((v8_5428 < 0x1f19462 ) goto L_10081ba34;  /* 0x10081544c */
    goto L_10081ba3c;  /* 0x10081544c */
    *(uint64_t *)(frame + 0x12f4) = 0x1;  /* 0x100815454 */
    goto *(0x8008808f00815ee0);  /* unresolved indirect jump */  /* 0x100815464 */
    goto L_100811b3c;  /* 0x100815468 */
L_10081546c:;
    /* 0x1008154a4: umull x11, w10, w11 */
    *(uint64_t *)(frame + 0x24f4) = 0x0;  /* 0x1008154d0 */
    /* 0x100815500: umull x15, w15, w12 */
    *(uint64_t *)(frame + 0x24e4) = 0x1;  /* 0x100815520 */
    goto L_100815534;  /* dispatch[1] */  /* 0x100815530 */
    uint64_t t_5538 = sub_10062cba4(0x7803299e, *(uint64_t *)(frame + 0x0), *(uint64_t *)(frame + 0x58), 0x5, 0x10, 0x1fada283);  /* 0x100815538 */
    uint64_t t_5540 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5538);  /* 0x100815540 */
    *(uint64_t *)(frame + 0x24d4) = 0x1;  /* 0x10081555c */
    *(uint64_t *)(frame + 0x24c4) = 0x0;  /* 0x1008155a0 */
    goto L_10080fba0;  /* dispatch[0] */  /* 0x1008155b0 */
    *(uint64_t *)(frame + 0x80) = t_5540;  /* 0x1008155b8 */
    *(uint64_t *)(frame + 0x2124) = 0x1;  /* 0x10081561c */
    *(uint64_t *)(frame + 0x2114) = ((0x848d8569 & ~ 0xb9fdd6ea99cefce5) & ~ (0xb9fdd6ea99cefce5 & ~ 0x848d8569) >= 0x71a75c36 ? 1 : 0);  /* 0x10081567c */
    uint64_t v14_5684 = dispatch_table_101c22d48[((0x848d8569 & ~ 0xb9fdd6ea99cefce5) & ~ (0xb9fdd6ea99cefce5 & ~ 0x848d8569) >= 0x71a75c36 ? 1 : 0)];  /* 0x100815684 */
    goto *(v14_5684);  /* unresolved indirect jump */  /* 0x10081568c */
    *(uint64_t *)(frame + 0x2104) = 0xde57552a;  /* 0x100815690 */
    goto *(dispatch_101c22d58[0xde57552a]);  /* table 101c22d58, 64 entries; first: 0x1008156a4, 0x100815778, 0x1008157ec, 0x1008157f4, 0x1008157f4, 0x100815864 ... */  /* 0x1008156a0 */
    *(uint64_t *)(frame + 0x2084) = ((0xecad8009 | (0xecadb609 & ~ 0xd8d38b2e) | 0xbf3d2bad) & 0xbf3debfd >= 0x85453b38 ? 1 : 0);  /* 0x100815704 */
    *(uint64_t *)(frame + 0x2074) = ((0x23e1e61 & ~ 0x7361c48b - 0x739df94b) * 0x2dcc864 == 0xf58733ab ? 1 : 0);  /* 0x100815748 */
    if (((0x23e1e61 & ~ 0x7361c48b - 0x739df94b) * 0x2dcc864 == 0xf58733ab ) goto L_100815720;  /* 0x100815758 */
    goto L_10081575c;  /* 0x100815758 */
    *(uint64_t *)(frame + 0x2064) = 0x0;  /* 0x100815764 */
    goto L_100812084;  /* dispatch[0] */  /* 0x100815774 */
    *(uint64_t *)(frame + 0x20f4) = 0x1;  /* 0x1008157d8 */
    goto L_1008157f4;  /* dispatch[1] */  /* 0x1008157e8 */
    _objc_release(0x7803299e);  /* 0x1008157f0 */
    /* 0x100815818: umull x9, w8, w9 */
    _objc_release(0x7803299e);  /* 0x10081584c */
    *(uint64_t *)(frame + 0x20e4) = 0x1;  /* 0x100815850 */
    goto L_100815864;  /* dispatch[1] */  /* 0x100815860 */
    *(uint64_t *)(frame + 0x20c4) = ((0xc0142a1e & ~ 0xff5fdfcf) >= 0x7207f095 ? 1 : 0);  /* 0x1008158c0 */
    if (((0xc0142a1e & ~ 0xff5fdfcf) >= 0x7207f095 ) goto L_10081b328;  /* 0x1008158d0 */
    goto L_10081b330;  /* 0x1008158d0 */
    _objc_release(0x663e33a6);  /* 0x1008158d8 */
    _objc_release(0x663e33a6);  /* 0x100815928 */
    *(uint64_t *)(frame + 0x4084) = 0x0;  /* 0x10081592c */
    goto L_100815940;  /* dispatch[0] */  /* 0x10081593c */
    *(uint64_t *)(frame + 0x4024) = 0x1;  /* 0x10081597c */
    goto L_10081599c;  /* dispatch[1] */  /* 0x100815990 */
    _objc_release(0x663e33a6);  /* 0x100815998 */
    _objc_release(0x663e33a6);  /* 0x1008159a0 */
    *(uint64_t *)(frame + 0x4014) = 0x1;  /* 0x1008159ac */
    goto *(0x8008808f0081a2dc);  /* unresolved indirect jump */  /* 0x1008159bc */
    uint64_t v8_5a04 = (0x55cca9c0 & ~ 0xa944b152) | (0xa944b152 & ~ 0x55cca9c0) ^ (0x55cca9c0 & ~ 0x3d7059c2) | (0x3d7059c2 & ~ 0x55cca9c0) - 0xd1a2fd18;  /* 0x100815a04 */
    *(uint64_t *)(frame + 0x13f4) = ((v8_5a04 + 0x11eb5cf2f) | 0x7e338d45 > 0x839698d1 ? 1 : 0);  /* 0x100815a40 */
    if (((v8_5a04 + 0x11eb5cf2f) | 0x7e338d45 > 0x839698d1 ) goto L_100815a60;  /* 0x100815a54 */
    goto L_100815a58;  /* 0x100815a54 */
    _objc_release(0x8cf63872);  /* 0x100815a5c */
    /* 0x100815a88: umull x8, w8, w9 */
    _objc_release(0x8cf63872);  /* 0x100815ab0 */
    *(uint64_t *)(frame + 0x13e4) = ((0xa644bce3 & ~ 0x0) | ~ (0xa644bce3 | ~ 0x0) != 0x5eaf78d5 ? 1 : 0);  /* 0x100815ab4 */
    if (((0xa644bce3 & ~ 0x0) | ~ (0xa644bce3 | ~ 0x0) != 0x5eaf78d5 ) goto L_100815ac8;  /* 0x100815ac4 */
    goto L_100815a60;  /* 0x100815ac4 */
    _objc_release(0x93f0e746);  /* 0x100815acc */
    goto L_100815e6c;  /* 0x100815adc */
L_100815ae0:;
    *(uint64_t *)(frame + 0x14e4) = (0 == 0x0 ? 1 : 0);  /* 0x100815ae8 */
    if ((0 == 0x0 ) goto L_100815e6c;  /* 0x100815af8 */
    goto L_100815afc;  /* 0x100815af8 */
    uint64_t v9_5b40 = (0x5a2f047 & ~ 0x73aec099 - 0x7baf2125) | 0xf2f441d4 & ~ (0x5a2f047 & ~ 0x73aec099 - 0x7baf2125) ^ 0xf2f441d4 - 0x5482b9a8;  /* 0x100815b40 */
    *(uint64_t *)(frame + 0x14d4) = ((0xd792be8c & ~ v9_5b40) | (v9_5b40 & ~ 0xd792be8c) == 0x7833675a ? 1 : 0);  /* 0x100815b68 */
    if (((0xd792be8c & ~ v9_5b40) | (v9_5b40 & ~ 0xd792be8c) == 0x7833675a ) goto L_100815b7c;  /* 0x100815b78 */
    goto L_100815b7c;  /* 0x100815b78 */
    uint64_t v10_5bb8 = (0x5cca0bab & ~ 0xf00588d1) | ~ (0x5cca0bab | ~ 0xf00588d1) * 0x53da585e | ~ 0xab440080 * (0x5cca0bab & ~ 0xf00588d1) | ~ (0x5cca0bab | ~ 0xf00588d1) * 0x53da585e & ~ 0xab440080;  /* 0x100815bb8 */
    uint64_t v9_5bc4 = (0x5cca0bab & ~ 0xf00588d1) | ~ (0x5cca0bab | ~ 0xf00588d1) * 0x53da585e | 0xab440080 madd (0x5cca0bab & ~ 0xf00588d1) | ~ (0x5cca0bab | ~ 0xf00588d1) * 0x53da585e & 0xab440080;  /* 0x100815bc4 */
    *(uint64_t *)(frame + 0x14c4) = ((v9_5bc4 ^ 0x3a63a984) > 0x74c7bf6e ? 1 : 0);  /* 0x100815be4 */
    if (((v9_5bc4 ^ 0x3a63a984) > 0x74c7bf6e ) goto L_100815b7c;  /* 0x100815bf4 */
    goto L_100815bf8;  /* 0x100815bf4 */
    id r_5c08 = [0x0 containsString:0x8cf63872];  /* 0x100815c08 */
    *(uint64_t *)(frame + 0x14a4) = r_5c08;  /* 0x100815c0c */
    goto *(dispatch_101c23488[r_5c08]);  /* table 101c23488, 64 entries; first: 0x100815c20, 0x100815e6c, 0x100815c50, 0x100815c50, 0x100815c50, 0x100815c8c ... */  /* 0x100815c1c */
    *(uint64_t *)(frame + 0x1484) = 0;  /* 0x100815c30 */
    *(uint64_t *)(frame + 0x1474) = ((0x17f149eb & ~ 0xc695f57) & 0x685562a + (0x17f149eb & ~ 0xc695f57) | 0x685562a madd 0x926c1dc9 > 0x46cd42c9 ? 1 : 0);  /* 0x100815c78 */
    uint64_t v15_5c80 = dispatch_table_101c234a8[((0x17f149eb & ~ 0xc695f57) & 0x685562a + (0x17f149eb & ~ 0xc695f57) | 0x685562a madd 0x926c1dc9 > 0x46cd42c9 ? 1 : 0)];  /* 0x100815c80 */
    goto *(v15_5c80);  /* unresolved indirect jump */  /* 0x100815c88 */
    uint64_t t_5c9c = sub_1001b04a0(0x1018e2d89, 0x81, 0x8cf63872, 0x5, 0x10, 0x1fada283);  /* 0x100815c9c */
    uint64_t t_5ca4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_5c9c);  /* 0x100815ca4 */
    *(uint64_t *)(frame + 0x1454) = ((0xcff560c6 & ~ 0xb9b001ef - 0x1463ac1ef) madd 0xe5f46a63 < 0xf45f645f ? 1 : 0);  /* 0x100815d00 */
    if (((0xcff560c6 & ~ 0xb9b001ef - 0x1463ac1ef) madd 0xe5f46a63 < 0xf45f645f ) goto L_100815d14;  /* 0x100815d10 */
    goto L_100815d14;  /* 0x100815d10 */
    /* 0x100815d48: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1444) = 0x0;  /* 0x100815d74 */
    goto L_100815d14;  /* dispatch[0] */  /* 0x100815d84 */
    [0x0 stringByAppendingFormat:t_5ca4];  /* 0x100815d9c */
    uint64_t t_5da4 = (uint64_t)_objc_retainAutoreleasedReturnValue(0);  /* 0x100815da4 */
    *(uint64_t *)(frame + 0x1434) = ((0x3f77ef75 & ~ 0xead44afe) - (0xead44afe & ~ 0x3f77ef75) madd 0x2dfe523d > 0x6352df5f ? 1 : 0);  /* 0x100815e1c */
    *(uint64_t *)(frame + 0x1424) = ((0x2fff7ef5a03f0fdd & ~ 0x2fff7ef5306e989f) < 0xe7023660 ? 1 : 0);  /* 0x100815e58 */
    if (((0x2fff7ef5a03f0fdd & ~ 0x2fff7ef5306e989f) < 0xe7023660 ) goto L_1008159c0;  /* 0x100815e68 */
    goto L_100815e30;  /* 0x100815e68 */
L_100815e6c:;
    *(uint64_t *)(frame + 0x1314) = ((0xe7ff67fc & ~ 0x8e5c5794) << 0x1 - 0x69a33068 == 0x5dc79bf6 ? 1 : 0);  /* 0x100815eb4 */
    if (((0xe7ff67fc & ~ 0x8e5c5794) << 0x1 - 0x69a33068 == 0x5dc79bf6 ) goto L_100815ec8;  /* 0x100815ec4 */
    goto L_100815450;  /* 0x100815ec4 */
    *(uint64_t *)(frame + 0x1304) = 0x1;  /* 0x100815ecc */
    goto *(0x8008808f00815ee0);  /* unresolved indirect jump */  /* 0x100815edc */
    *(uint64_t *)(frame + 0x12f4) = 0x0;  /* 0x100815ee8 */
    goto L_100815efc;  /* dispatch[0] */  /* 0x100815ef8 */
    *(uint64_t *)(frame + 0x12e4) = ((0x1fdfa01f & ~ 0xa544551e) | (0xa544551e & ~ 0x1fdfa01f) != 0x5db323e6 ? 1 : 0);  /* 0x100815f54 */
    if (((0x1fdfa01f & ~ 0xa544551e) | (0xa544551e & ~ 0x1fdfa01f) != 0x5db323e6 ) goto L_10081c3e4;  /* 0x100815f68 */
    goto L_10081c3e0;  /* 0x100815f68 */
    /* 0x100815fb8: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1254) = 0x0;  /* 0x100815fd0 */
    goto L_10081c9a0;  /* dispatch[0] */  /* 0x100815fe0 */
    *(uint64_t *)(frame + 0x90) = 0x0;  /* 0x100815fe8 */
    /* 0x10081602c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x1374) = 0x0;  /* 0x100816044 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x100816054 */
    _objc_release(0x99ca4260);  /* 0x10081605c */
    uint64_t v9_6088 = (0x3e797787 & ~ (0xe4ecff6d / 0x29a14108)) | ~ (0x3e797787 | ~ (0xe4ecff6d / 0x29a14108)) & ~ 0x1185d46b * (0x1185d46b & ~ (0x3e797787 & ~ (0xe4ecff6d / 0x29a14108)) | ~ (0x3e797787 | ~ (0xe4ecff6d / 0x29a14108)));  /* 0x100816088 */
    uint64_t v8_6094 = (0x3e797787 & ~ (0xe4ecff6d / 0x29a14108)) | ~ (0x3e797787 | ~ (0xe4ecff6d / 0x29a14108)) | 0x1185d46b madd (0x3e797787 & ~ (0xe4ecff6d / 0x29a14108)) | ~ (0x3e797787 | ~ (0xe4ecff6d / 0x29a14108)) & 0x1185d46b;  /* 0x100816094 */
    _objc_release(0x99ca4260);  /* 0x1008160c4 */
    *(uint64_t *)(frame + 0x1364) = ((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0);  /* 0x1008160c8 */
    if (((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ) goto L_100816058;  /* 0x1008160d8 */
    goto L_100816060;  /* 0x1008160d8 */
    uint64_t v10_6130 = (0xcc72dd44 | ~ (0xd5ffffff & ~ 0x9726b820) - (0x9726b820 & ~ 0xd5ffffff)) & ~ (0xd5ffffff & ~ 0x9726b820) - (0x9726b820 & ~ 0xd5ffffff) & ~ 0x338d22bb;  /* 0x100816130 */
    *(uint64_t *)(frame + 0x1344) = ((v10_6130 + 0x79c60101) > 0xb9b3c6b0 ? 1 : 0);  /* 0x100816150 */
    uint64_t v15_618c = (0xf99cfbbe / 0xd70ee548) | 0x89bb2ca3 & ~ (0xf99cfbbe / 0xd70ee548) & 0x89bb2ca3 & ~ 0xc99b92f8 * (0xc99b92f8 & ~ (0xf99cfbbe / 0xd70ee548) | 0x89bb2ca3 & ~ (0xf99cfbbe / 0xd70ee548) & 0x89bb2ca3);  /* 0x10081618c */
    uint64_t v14_6198 = (0xf99cfbbe / 0xd70ee548) | 0x89bb2ca3 & ~ (0xf99cfbbe / 0xd70ee548) & 0x89bb2ca3 | 0xc99b92f8 madd (0xf99cfbbe / 0xd70ee548) | 0x89bb2ca3 & ~ (0xf99cfbbe / 0xd70ee548) & 0x89bb2ca3 & 0xc99b92f8;  /* 0x100816198 */
    *(uint64_t *)(frame + 0x1334) = ((v14_6198 * 0x62b1279f) > 0xe5023305 ? 1 : 0);  /* 0x1008161a8 */
    if (((v14_6198 * 0x62b1279f) > 0xe5023305 ) goto L_10081616c;  /* 0x1008161b8 */
    goto L_10081616c;  /* 0x1008161b8 */
    uint64_t v12_6240 = ((0x134e599b & ~ 0x4bf7d4ee) - (0x4bf7d4ee & ~ 0x134e599b) & 0x70df63fd - 0x43863064 + 0x12a237642 & ~ 0x27d65aa8 == 0x5d5c5b2f ? 1 : 0);  /* 0x100816240 */
    *(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x6cc) = v12_6240;  /* 0x100816244 */
    uint64_t v17_628c = (0xea27cdf5 & ~ 0xe02ffc62) & ~ (0xe02ffc62 & ~ 0xea27cdf5) & 0x30fc20ad | (0xea27cdf5 & ~ 0xe02ffc62) & ~ (0xe02ffc62 & ~ 0xea27cdf5) & ~ 0x30fc20ad;  /* 0x10081628c */
    uint64_t v16_629c = (v17_628c ^ (0x30fc20ad & ~ 0x130ddb13) | (0x130ddb13 & ~ 0x30fc20ad)) | ~ (0xea27cdf5 & ~ 0xe02ffc62) & ~ (0xe02ffc62 & ~ 0xea27cdf5) | ~ 0x130ddb13;  /* 0x10081629c */
    /* 0x1008162b0: umull x16, w16, w14 */
    *(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x6bc) = ((v16_629c + (v16_629c ^ 0xf58a46ba)) - (v16_629c & ~ 0xf58a46ba) >> 0x3d < 0x8fc05b59 ? 1 : 0);  /* 0x1008162c0 */
    uint64_t v0_62c8 = *(uint64_t *)((*(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x6c0)) + ((v16_629c + (v16_629c ^ 0xf58a46ba)) - (v16_629c & ~ 0xf58a46ba) >> 0x3d < 0x8fc05b59 ? 1 : 0));  /* 0x1008162c8 */
    goto *(v0_62c8);  /* unresolved indirect jump */  /* 0x1008162d0 */
    uint64_t t_62dc = sub_1001b04a0(0x1018e2911, 0x81, 0x130ddb13 & ~ 0x30fc20ad, 0x5, 0x10, 0x1fada283);  /* 0x1008162dc */
    uint64_t t_62e4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_62dc);  /* 0x1008162e4 */
    *(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x6ac) = ((0xfae3a25b / 0x1b145f1e) ^ 0x40500218 & 0x4e54fe1c - 0x730e385a != 0x2e59a4b2 ? 1 : 0);  /* 0x10081634c */
    uint64_t v11_6354 = *(uint64_t *)((*(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x6b0)) + ((0xfae3a25b / 0x1b145f1e) ^ 0x40500218 & 0x4e54fe1c - 0x730e385a != 0x2e59a4b2 ? 1 : 0));  /* 0x100816354 */
    goto *(v11_6354);  /* unresolved indirect jump */  /* 0x10081635c */
    *(uint64_t *)(frame + 0x90) = t_62e4;  /* 0x100816360 */
    *(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x31c) = ((0xe1579c31 / 0xe76ac9b2) & 0x5a38690d != 0xcc1d3144 ? 1 : 0);  /* 0x10081639c */
    *(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x30c) = ((0xb4b8afa / 0x2160e20e + 0x1d092cbc5) < 0x96ec72bc ? 1 : 0);  /* 0x1008163d8 */
    uint64_t v12_63e0 = *(uint64_t *)((*(uint64_t *)(((v8_6094 | 0x4860f826) madd (v8_6094 & 0x4860f826) > 0x938988e9 ? 1 : 0) + 0x310)) + ((0xb4b8afa / 0x2160e20e + 0x1d092cbc5) < 0x96ec72bc ? 1 : 0));  /* 0x1008163e0 */
    goto *(v12_63e0);  /* unresolved indirect jump */  /* 0x1008163e8 */
    *(uint64_t *)(frame + 0x30e4) = 0x1;  /* 0x100816430 */
    goto L_1008163ec;  /* dispatch[1] */  /* 0x100816440 */
    *(uint64_t *)(frame + 0x30c4) = (t_5540 == 0x0 ? 1 : 0);  /* 0x100816450 */
    if ((t_5540 == 0x0 ) goto L_1001b067c;  /* 0x100816464 */
    goto L_1001b0600;  /* 0x100816464 */
    uint64_t v11_64d8 = (0x5588ecb0 | ~ 0x19b7ffa9) & (0x19b7ffa9 | ~ 0x5588ecb0) & 0x32a6bb3d | (0x5588ecb0 | ~ 0x19b7ffa9) & (0x19b7ffa9 | ~ 0x5588ecb0) & ~ 0x32a6bb3d;  /* 0x1008164d8 */
    *(uint64_t *)(frame + 0x30b4) = ((v11_64d8 ^ 0x752158ec) > 0xac7f3463 ? 1 : 0);  /* 0x1008164f8 */
    if (((v11_64d8 ^ 0x752158ec) > 0xac7f3463 ) goto L_10081650c;  /* 0x100816508 */
    goto L_100816468;  /* 0x100816508 */
    /* 0x100816544: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2974) = 0x1;  /* 0x100816568 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10081657c */
    _objc_release(0x1185d46b);  /* 0x100816584 */
    _objc_release(0x1185d46b);  /* 0x1008165dc */
    *(uint64_t *)(frame + 0x2964) = 0x1;  /* 0x1008165e0 */
    goto L_100816588;  /* dispatch[1] */  /* 0x1008165f0 */
    /* 0x10081662c: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x2944) = ((0x9df35308 / 0xf2d8b4fc) & ~ 0xf47f3559 >> 0x3d * 0xc2355193 != 0x2e6a0886 ? 1 : 0);  /* 0x100816650 */
    if (((0x9df35308 / 0xf2d8b4fc) & ~ 0xf47f3559 >> 0x3d * 0xc2355193 != 0x2e6a0886 ) goto L_1001b067c;  /* 0x100816668 */
    goto L_1001b0600;  /* 0x100816668 */
    *(uint64_t *)(frame + 0x2934) = 0x0;  /* 0x1008166b4 */
    goto L_10081666c;  /* dispatch[0] */  /* 0x1008166c4 */
    uint64_t v8_6704 = (0xb1724ccf & ~ 0x6212f22d) | (0x6212f22d & ~ 0xb1724ccf) ^ (0xb1724ccf & ~ 0x88f1d43) | (0x88f1d43 & ~ 0xb1724ccf) | ~ (0x6212f22d | ~ 0x88f1d43);  /* 0x100816704 */
    *(uint64_t *)(frame + 0x2914) = ((v8_6704 & 0x11c84800) - 0x1a64146a - 0xedebc4e7 + 0x1a64146a > 0x4e3a779a ? 1 : 0);  /* 0x100816740 */
    *(uint64_t *)(frame + 0x2904) = 0x0;  /* 0x100816780 */
    goto L_100816764;  /* dispatch[0] */  /* 0x100816790 */
    uint64_t t_67a4 = sub_1001b04a0(0x1018de534, 0x81, 0x130ddb13 & ~ 0x30fc20ad, 0x5, 0x10, 0x1fada283);  /* 0x1008167a4 */
    uint64_t t_67ac = (uint64_t)_objc_retainAutoreleasedReturnValue(t_67a4);  /* 0x1008167ac */
    *(uint64_t *)(frame + 0x28f4) = 0x1;  /* 0x1008167f8 */
    *(uint64_t *)(frame + 0x28e4) = ((0x28cea471 | ~ 0x83c54f3e + 0x83c54f3e) != 0x5b15b765 ? 1 : 0);  /* 0x100816828 */
    if (((0x28cea471 | ~ 0x83c54f3e + 0x83c54f3e) != 0x5b15b765 ) goto L_10081680c;  /* 0x100816838 */
    goto L_10081680c;  /* 0x100816838 */
    *(uint64_t *)(frame + 0x90) = t_67ac;  /* 0x10081683c */
    *(uint64_t *)(frame + 0x2844) = 0x1;  /* 0x10081684c */
    goto *(0x8008248f001b067c);  /* unresolved indirect jump */  /* 0x100816860 */
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(*(uint64_t *)(t_ffc4 + 0x10));  /* 0x1008168a8 */
    *(uint64_t *)(frame + 0x70) = 0x10dee7ac8;  /* 0x1008168b4 */
    *(uint64_t *)(frame + 0x58) = 0x72efab0f;  /* 0x1008168f0 */
    goto L_10080e948;  /* 0x1008168f4 */
L_1008168f8:;
    *(uint64_t *)(frame + 0x90) = t_67ac;  /* 0x1008168f8 */
    *(uint64_t *)(frame + 0x18c4) = ((0xcb1cefd5 & ~ 0x6f4c706e - 0x16f6d8f90) + 0xe4472143 | 0xa23c7fff == 0x61b696cd ? 1 : 0);  /* 0x100816958 */
    /* 0x1008169a4: umull x14, w14, w12 */
    uint64_t v14_69b0 = ((0x62eb5bf6 & (0xf96ef314 | ~ 0x9c355bcd)) | (0xf96ef314 | ~ 0x9c355bcd) & ~ 0x62eb5bf6 * 0xfee5e553 >> 0x3e == 0x80e995b9 ? 1 : 0);  /* 0x1008169b0 */
    *(uint64_t *)(frame + 0x18b4) = v14_69b0;  /* 0x1008169b4 */
    goto *(dispatch_101c231f8[v14_69b0]);  /* table 101c231f8, 64 entries; first: 0x100816980, 0x100816980, 0x1008149e0, 0x100816980, 0x100814894, 0x100814894 ... */  /* 0x1008169c4 */
    uint64_t t_69e0 = sub_1001b04a0(0x1018de534, 0x81, 0x130ddb13 & ~ 0x30fc20ad, 0x5, 0x10, 0x1fada283);  /* 0x1008169e0 */
    uint64_t t_69e8 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_69e0);  /* 0x1008169e8 */
    *(uint64_t *)(frame + 0xa0) = t_69e8;  /* 0x1008169ec */
    uint64_t v11_6a40 = (0x2a9524d8 & ~ 0x9be9caf1) | (0x9be9caf1 & ~ 0x2a9524d8) | ~ 0xa1aed172 | 0xa0be93af - (0x2a9524d8 & ~ 0x9be9caf1) | (0x9be9caf1 & ~ 0x2a9524d8) | ~ 0xa1aed172;  /* 0x100816a40 */
    *(uint64_t *)(frame + 0x1624) = ((v11_6a40 | 0x818894e6) madd (v11_6a40 & 0x818894e6) != 0x2dd69274 ? 1 : 0);  /* 0x100816a74 */
    uint64_t v15_6ac4 = (0x6efffeba & ~ 0x5f13edb2) | 0x29e43c67 madd (0x6efffeba & ~ 0x5f13edb2) & 0x29e43c67 | ~ 0xbeb36e8f * (0x6efffeba & ~ 0x5f13edb2) | 0x29e43c67 madd (0x6efffeba & ~ 0x5f13edb2) & 0x29e43c67 & ~ 0xbeb36e8f;  /* 0x100816ac4 */
    uint64_t v14_6ad0 = (0x6efffeba & ~ 0x5f13edb2) | 0x29e43c67 madd (0x6efffeba & ~ 0x5f13edb2) & 0x29e43c67 | 0xbeb36e8f madd (0x6efffeba & ~ 0x5f13edb2) | 0x29e43c67 madd (0x6efffeba & ~ 0x5f13edb2) & 0x29e43c67 & 0xbeb36e8f;  /* 0x100816ad0 */
    *(uint64_t *)(frame + 0x1614) = (v14_6ad0 < 0x6dfc130f ? 1 : 0);  /* 0x100816adc */
    if ((v14_6ad0 < 0x6dfc130f ) goto L_100816a88;  /* 0x100816aec */
    goto L_100816a88;  /* 0x100816aec */
    *(uint64_t *)(frame + 0x90) = t_69e8;  /* 0x100816af4 */
    *(uint64_t *)(frame + 0x15c4) = 0x1;  /* 0x100816b64 */
    *(uint64_t *)(frame + 0x15b4) = 0x0;  /* 0x100816ba8 */
    goto L_100816b80;  /* dispatch[0] */  /* 0x100816bb8 */
    *(uint64_t *)(frame + 0x90) = t_69e8;  /* 0x100816bbc */
    /* 0x100816be4: umull x9, w9, w10 */
    *(uint64_t *)(0x5c80edd7 + 0x1ac) = 0x0;  /* 0x100816c08 */
    *(uint64_t *)(0x5c80edd7 + 0x19c) = ((0x2271ec56e & ~ 0xfd1c0b43) - (0xfd1c0b43 & ~ 0x2271ec56e) + 0xba221aa5 > 0x81e49996 ? 1 : 0);  /* 0x100816c54 */
    uint64_t v14_6c5c = *(uint64_t *)((*(uint64_t *)(0x5c80edd7 + 0x1a0)) + ((0x2271ec56e & ~ 0xfd1c0b43) - (0xfd1c0b43 & ~ 0x2271ec56e) + 0xba221aa5 > 0x81e49996 ? 1 : 0));  /* 0x100816c5c */
    goto *(v14_6c5c);  /* unresolved indirect jump */  /* 0x100816c64 */
    id r_6c6c = objc_msgSend(t_69e8, 0x74b5e38a);  /* 0x100816c6c */
    uint64_t t_6c74 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6c6c);  /* 0x100816c74 */
    uint64_t v10_6d00 = ((0xd4d48479 & ~ 0x2b4ea9951) | (0x2b4ea9951 & ~ 0xd4d48479) ^ 0xb6b51b3b | ~ (0x2b4ea9951 | ~ 0x62619f42) ^ 0x91283118 > 0x8fb2cdfe ? 1 : 0);  /* 0x100816d00 */
    *(uint64_t *)(frame + 0x3d24) = v10_6d00;  /* 0x100816d04 */
    *(uint64_t *)(frame + 0x3d14) = 0x1;  /* 0x100816d4c */
    goto L_100816d28;  /* dispatch[1] */  /* 0x100816d5c */
    id r_6d68 = objc_msgSend(t_6c74, 0x4cc9e08b);  /* 0x100816d68 */
    uint64_t t_6d70 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6d68);  /* 0x100816d70 */
    *(uint64_t *)(frame + 0x3cf4) = 0x1;  /* 0x100816de8 */
    uint64_t v14_6e2c = (0x6760f4be & ~ 0x1eba6d) + (0x177373e | ~ (0x6760f4be & ~ 0x1eba6d)) + 0x1 & ~ 0xf3815241 << 0x1 - (0x6760f4be & ~ 0x1eba6d) + (0x177373e | ~ (0x6760f4be & ~ 0x1eba6d)) + 0x1 ^ 0xf3815241;  /* 0x100816e2c */
    *(uint64_t *)(frame + 0x3ce4) = ((v14_6e2c & 0x6fc1e1dd) > 0x9ced74b8 ? 1 : 0);  /* 0x100816e3c */
    if (((v14_6e2c & 0x6fc1e1dd) > 0x9ced74b8 ) goto L_100816e04;  /* 0x100816e4c */
    goto L_100816e04;  /* 0x100816e4c */
    *(uint64_t *)(frame + 0x3cc4) = ((0x9dd7eaf1 & ~ 0x1a4ace6a) << 0x1 - 0x879d249b + 0x77eb2794 | 0x5cc2933e == 0xca646789 ? 1 : 0);  /* 0x100816eb0 */
    uint64_t v15_6ef8 = (0xf2dcc1aa & ~ (0xc9a2f0a7 & ~ 0xc6f33143 - 0xc9a2f0a7 + 0xf51c1e4)) | (0xc9a2f0a7 & ~ 0xc6f33143 - 0xc9a2f0a7 + 0xf51c1e4) & ~ 0xf2dcc1aa;  /* 0x100816ef8 */
    uint64_t v15_6f08 = (v15_6ef8 ^ (0xf2dcc1aa & ~ 0xf66a66c0) | (0xf66a66c0 & ~ 0xf2dcc1aa)) | ~ (0xc9a2f0a7 & ~ 0xc6f33143 - 0xc9a2f0a7 + 0xf51c1e4) | ~ 0xf66a66c0;  /* 0x100816f08 */
    *(uint64_t *)(frame + 0x3cb4) = ((v15_6f08 + 0xc7c2d3da) | 0x5ac4dfa2 madd (v15_6f08 + 0xc7c2d3da) & 0x5ac4dfa2 < 0x68e6772 ? 1 : 0);  /* 0x100816f30 */
    uint64_t v15_6f38 = dispatch_table_101c21c88[((v15_6f08 + 0xc7c2d3da) | 0x5ac4dfa2 madd (v15_6f08 + 0xc7c2d3da) & 0x5ac4dfa2 < 0x68e6772 ? 1 : 0)];  /* 0x100816f38 */
    goto *(v15_6f38);  /* unresolved indirect jump */  /* 0x100816f40 */
    id r_6f50 = objc_msgSend(*(uint64_t *)(frame + 0xb0), 0x3489b44b);  /* 0x100816f50 */
    uint64_t t_6f58 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_6f50);  /* 0x100816f58 */
    *(uint64_t *)(frame + 0x3ca4) = 0x1;  /* 0x100816fc8 */
    *(uint64_t *)(frame + 0x70) = t_6f58;  /* 0x100816fe4 */
    uint64_t v14_7010 = (0x575e3e91 & ~ (0x2e9c629a & ~ 0x3615b49d - 0x2e9c629a + 0x1889d607) | 0x3fb43d04 + 0x6b2f9f80) | (0x2e9c629a & ~ 0x3615b49d - 0x2e9c629a + 0x1889d607) | 0x3fb43d04 + 0x6b2f9f80 & ~ 0x575e3e91;  /* 0x100817010 */
    *(uint64_t *)(frame + 0x3c94) = (v14_7010 > 0xd99373a2 ? 1 : 0);  /* 0x10081701c */
    if ((v14_7010 > 0xd99373a2 ) goto L_100816fe8;  /* 0x10081702c */
    goto L_100816fe8;  /* 0x10081702c */
    *(uint64_t *)(frame + 0x90) = t_6f58;  /* 0x100817034 */
    /* 0x10081707c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3994) = ((0x44ee4ae3 & ~ 0x57787d25) & ~ 0x1baff404 - (0x1baff404 & ~ (0x44ee4ae3 & ~ 0x57787d25)) >> 0x3d != 0x503ca1d ? 1 : 0);  /* 0x100817094 */
    uint64_t v8_709c = dispatch_table_101a2a2e0[((0x44ee4ae3 & ~ 0x57787d25) & ~ 0x1baff404 - (0x1baff404 & ~ (0x44ee4ae3 & ~ 0x57787d25)) >> 0x3d != 0x503ca1d ? 1 : 0)];  /* 0x10081709c */
    goto *(v8_709c);  /* unresolved indirect jump */  /* 0x1008170a4 */
    *(uint64_t *)(frame + 0x90) = t_6f58;  /* 0x1008170ac */
    uint64_t v11_70ec = (0x1ea7cac1 | ~ 0x61121aa9) & ~ (0x1ea7cac1 & ~ 0x61121aa9) | ~ 0x1588201f * (0x1ea7cac1 | ~ 0x61121aa9) & ~ (0x1ea7cac1 & ~ 0x61121aa9) & ~ 0x1588201f;  /* 0x1008170ec */
    uint64_t v9_70f8 = (0x1ea7cac1 | ~ 0x61121aa9) & ~ (0x1ea7cac1 & ~ 0x61121aa9) | 0x1588201f madd (0x1ea7cac1 | ~ 0x61121aa9) & ~ (0x1ea7cac1 & ~ 0x61121aa9) & 0x1588201f;  /* 0x1008170f8 */
    *(uint64_t *)(frame + 0x39d4) = ((v9_70f8 + 0xd4dfd2fb) + (v9_70f8 + 0xd4dfd2fb) & 0x6340ed62 - 0x6340ed62 < 0x636baf7c ? 1 : 0);  /* 0x10081712c */
    uint64_t v14_717c = (0xc9912be2 & ~ 0xae63e4e9 - 0x13183faed) | ~ 0x4d34a9f6 & ~ (0xc9912be2 & ~ 0xae63e4e9 - 0x13183faed) & 0x4d34a9f6 madd 0xa417834b;  /* 0x10081717c */
    *(uint64_t *)(frame + 0x39c4) = (v14_717c > 0xd747418c ? 1 : 0);  /* 0x100817188 */
    if ((v14_717c > 0xd747418c ) goto L_100817150;  /* 0x100817198 */
    goto L_100817150;  /* 0x100817198 */
    *(uint64_t *)(frame + 0x90) = t_6f58;  /* 0x10081719c */
    /* 0x1008171f0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3a14) = 0x1;  /* 0x10081720c */
    uint64_t v15_7268 = (0x17d9637fea8ec0d9 | ~ 0x905e2b97) & ~ (0x17d9637fea8ec0d9 & ~ 0x905e2b97) & ~ 0xc21d692e * (0xc21d692e & ~ (0x17d9637fea8ec0d9 | ~ 0x905e2b97) & ~ (0x17d9637fea8ec0d9 & ~ 0x905e2b97));  /* 0x100817268 */
    uint64_t v14_7274 = (0x17d9637fea8ec0d9 | ~ 0x905e2b97) & ~ (0x17d9637fea8ec0d9 & ~ 0x905e2b97) | 0xc21d692e madd (0x17d9637fea8ec0d9 | ~ 0x905e2b97) & ~ (0x17d9637fea8ec0d9 & ~ 0x905e2b97) & 0xc21d692e;  /* 0x100817274 */
    *(uint64_t *)(frame + 0x3a04) = (v14_7274 < 0x1ed36cd0 ? 1 : 0);  /* 0x100817280 */
    switch ((v14_7274 < 0x1ed36cd0 ? 1 : 0)) {  /* table 0x9e797e3daf9ad6df */  /* 0x100817290 */
    }
    /* 0x1008172d4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x26e4) = 0x1;  /* 0x1008172ec */
    uint64_t v15_7328 = (0x46d87278 & ~ (0xe1cfa7a0 / 0xba24fbc1) | ~ 0x6d6a18cf) & ~ 0x8df50724 * (0x8df50724 & ~ (0x46d87278 & ~ (0xe1cfa7a0 / 0xba24fbc1) | ~ 0x6d6a18cf));  /* 0x100817328 */
    uint64_t v14_7334 = (0x46d87278 & ~ (0xe1cfa7a0 / 0xba24fbc1) | ~ 0x6d6a18cf) | 0x8df50724 madd (0x46d87278 & ~ (0xe1cfa7a0 / 0xba24fbc1) | ~ 0x6d6a18cf) & 0x8df50724;  /* 0x100817334 */
    *(uint64_t *)(frame + 0x26d4) = (v14_7334 > 0x4647e950 ? 1 : 0);  /* 0x100817340 */
    if ((v14_7334 > 0x4647e950 ) goto L_100817308;  /* 0x100817350 */
    goto L_100817308;  /* 0x100817350 */
    *(uint64_t *)(frame + 0x26c4) = 0x0;  /* 0x100817360 */
    goto L_100817354;  /* dispatch[0] */  /* 0x100817374 */
    /* 0x1008173a0: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2314) = 0x1;  /* 0x1008173b8 */
    goto L_100817378;  /* dispatch[1] */  /* 0x1008173c8 */
    *(uint64_t *)(frame + 0x22f4) = 0x0;  /* 0x100817434 */
    *(uint64_t *)(frame + 0x22e4) = ((0x35536cd7 & ~ 0x5584f458) | (0x5584f458 & ~ 0x35536cd7) - 0x7b3a0fc7 + 0x13a7e0e78 == 0xf0cfe01 ? 1 : 0);  /* 0x100817470 */
    uint64_t v14_7478 = dispatch_table_101c22c78[((0x35536cd7 & ~ 0x5584f458) | (0x5584f458 & ~ 0x35536cd7) - 0x7b3a0fc7 + 0x13a7e0e78 == 0xf0cfe01 ? 1 : 0)];  /* 0x100817478 */
    goto *(v14_7478);  /* unresolved indirect jump */  /* 0x100817480 */
    uint64_t t_7494 = sub_1001b04a0(0x1018e2c17, 0xb1, t_6d70, 0x5, 0x10, 0x1fada283);  /* 0x100817494 */
    uint64_t t_749c = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7494);  /* 0x10081749c */
    *(uint64_t *)(frame + 0x50) = t_749c;  /* 0x1008174a0 */
    uint64_t v11_74e8 = (0xdfc84ba4 | ~ 0x8d565b38 + 0x8d565b38) + 0x1 | ~ 0x6165824e * (0xdfc84ba4 | ~ 0x8d565b38 + 0x8d565b38) + 0x1 & ~ 0x6165824e;  /* 0x1008174e8 */
    uint64_t v9_74f4 = (0xdfc84ba4 | ~ 0x8d565b38 + 0x8d565b38) + 0x1 | 0x6165824e madd (0xdfc84ba4 | ~ 0x8d565b38 + 0x8d565b38) + 0x1 & 0x6165824e;  /* 0x1008174f4 */
    *(uint64_t *)(frame + 0x22c4) = ((v9_74f4 | 0xc31cb257) != 0x4610bdbf ? 1 : 0);  /* 0x100817514 */
    *(uint64_t *)(frame + 0x22b4) = ((0x1800060 & ~ 0xb40a0d2b) & 0x45400048 | 0xb233ea35 < 0x659fce4c ? 1 : 0);  /* 0x10081755c */
    if (((0x1800060 & ~ 0xb40a0d2b) & 0x45400048 | 0xb233ea35 < 0x659fce4c ) goto L_100817538;  /* 0x10081756c */
    goto L_100817538;  /* 0x10081756c */
    goto L_10081a030;  /* 0x100817574 */
L_100817578:;
    *(uint64_t *)(frame + 0x20a4) = 0x0;  /* 0x100817580 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x23166685 + 0x1f60)) + 0x0));  /* unresolved indirect jump */  /* 0x100817590 */
L_100817594:;
    _objc_release(0x77e7fe3a);  /* 0x100817598 */
    goto L_10081207c;  /* 0x10081759c */
L_1008175a0:;
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1008175a0 */
    *(uint64_t *)(frame + 0x2bd4) = ((0x8385dff3 | ~ 0xf1db5e1d + 0xf1db5e1d) - 0x79d8e8df + 0x1 + 0x1705905dd & 0x1208085 < 0xfab188e5 ? 1 : 0);  /* 0x1008175f8 */
    /* 0x100817624: umull x13, w12, w10 */
    *(uint64_t *)(frame + 0x2bc4) = 0x0;  /* 0x100817644 */
    goto L_100817618;  /* dispatch[0] */  /* 0x100817654 */
    id r_766c = objc_msgSend(0x23166685, 0xb1);  /* 0x10081766c */
    *(uint64_t *)(frame + 0x80) = r_766c;  /* 0x100817670 */
    /* 0x1008176b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x30f4) = ((0xcd0f7df4 / 0x77a7cf8) - 0xfd313bd6 ^ 0x508ac24 >> 0x2 >> 0x39 > 0x8c4d856a ? 1 : 0);  /* 0x1008176cc */
    if (((0xcd0f7df4 / 0x77a7cf8) - 0xfd313bd6 ^ 0x508ac24 >> 0x2 >> 0x39 > 0x8c4d856a ) goto L_10081ba94;  /* 0x1008176dc */
    goto L_100817658;  /* 0x1008176dc */
    uint64_t v12_7704 = (dispatch_table_101c22388[((0xcd0f7df4 / 0x77a7cf8) - 0xfd313bd6 ^ 0x508ac24 >> 0x2 >> 0x39 > 0x8c4d856a ? 1 : 0)]) ^ (0x6434010 & ~ 0xd107ea79 - 0xdd87ea79);  /* 0x100817704 */
    uint64_t v12_7714 = (0x6434010 & ~ 0xd107ea79 - 0xdd87ea79) & ~ v12_7704 & ~ 0x101c22388 * (0x101c22388 & ~ (0x6434010 & ~ 0xd107ea79 - 0xdd87ea79) & ~ v12_7704);  /* 0x100817714 */
    uint64_t v11_7720 = (0x6434010 & ~ 0xd107ea79 - 0xdd87ea79) & ~ v12_7704 | 0x101c22388 madd (0x6434010 & ~ 0xd107ea79 - 0xdd87ea79) & ~ v12_7704 & 0x101c22388;  /* 0x100817720 */
    *(uint64_t *)(frame + 0x30a4) = (v11_7720 < 0xcbb523b7 ? 1 : 0);  /* 0x100817734 */
    if ((v11_7720 < 0xcbb523b7 ) goto L_1008176e0;  /* 0x100817744 */
    goto L_1008176e0;  /* 0x100817744 */
    *(uint64_t *)(frame + 0x4124) = ((0xacca5a2d & ~ 0xd751ed8f - 0xacca5a2d + 0xe4f9308a) | 0xd107ea79 ^ 0x12ed995d > 0xaad269ae ? 1 : 0);  /* 0x100817794 */
    uint64_t v9_779c = dispatch_table_101c21998[((0xacca5a2d & ~ 0xd751ed8f - 0xacca5a2d + 0xe4f9308a) | 0xd107ea79 ^ 0x12ed995d > 0xaad269ae ? 1 : 0)];  /* 0x10081779c */
    goto *(v9_779c);  /* unresolved indirect jump */  /* 0x1008177a4 */
    uint64_t t_77b8 = sub_1001b04a0(0x1018de534, 0x81, t_69e8, (0x6be64f34 & (*(uint32_t *)(frame + 0xc)) ^ 0x1) | (0x6be64f34 csinc 0), 0x10, 0x1fada283);  /* 0x1008177b8 */
    uint64_t t_77c0 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_77b8);  /* 0x1008177c0 */
    *(uint64_t *)(frame + 0x4104) = 0x0;  /* 0x10081782c */
    *(uint64_t *)(frame + 0x40f4) = 0x1;  /* 0x100817834 */
    goto *(0x8008808f00817834);  /* unresolved indirect jump */  /* 0x100817844 */
    *(uint64_t *)(frame + 0x40d4) = 0x1;  /* 0x1008178d8 */
    *(uint64_t *)(frame + 0x40c4) = ((0x8fed5e9d | ~ (0x301882 & ~ 0x716b0047) << 0x1 - 0x715b18c5 | ~ 0x8e2ba94f) > 0x3451ec34 ? 1 : 0);  /* 0x100817924 */
    uint64_t v14_792c = dispatch_table_101c219d8[((0x8fed5e9d | ~ (0x301882 & ~ 0x716b0047) << 0x1 - 0x715b18c5 | ~ 0x8e2ba94f) > 0x3451ec34 ? 1 : 0)];  /* 0x10081792c */
    goto *(v14_792c);  /* unresolved indirect jump */  /* 0x100817934 */
    *(uint64_t *)(frame + 0x90) = t_77c0;  /* 0x100817938 */
    *(uint64_t *)(frame + 0x4064) = ((0x23a8722f | ~ 0x12ba92629 + 0x12ba92629) != 0xba2ede00 ? 1 : 0);  /* 0x100817988 */
    /* 0x1008179c0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x4054) = 0x0;  /* 0x1008179d0 */
    goto L_1008179ac;  /* dispatch[0] */  /* 0x1008179e0 */
    *(uint64_t *)(frame + 0x1564) = ((0x700849 | (0x9af88981d674607 & ~ 0x44fe8859)) == 0xbfe8971a ? 1 : 0);  /* 0x100817a48 */
    if (((0x700849 | (0x9af88981d674607 & ~ 0x44fe8859)) == 0xbfe8971a ) goto L_1001b067c;  /* 0x100817a58 */
    goto L_1001b0600;  /* 0x100817a58 */
    _objc_release(0x23166685);  /* 0x100817a60 */
    /* 0x100817aa8: umull x8, w8, w9 */
    _objc_release(0x23166685);  /* 0x100817ac4 */
    *(uint64_t *)(frame + 0x1554) = 0x0;  /* 0x100817ac8 */
    goto L_100817a64;  /* dispatch[0] */  /* 0x100817ad8 */
    id r_7aec = objc_msgSend(0x10193c000, t_77c0);  /* 0x100817aec */
    *(uint64_t *)(frame + 0x1544) = ((0x140c4880 | ~ (0xa77879a / 0x3a71cb5f) + 0xb97ac804) & ~ 0xe0e19576 != 0xcfa783f5 ? 1 : 0);  /* 0x100817b44 */
    if (((0x140c4880 | ~ (0xa77879a / 0x3a71cb5f) + 0xb97ac804) & ~ 0xe0e19576 != 0xcfa783f5 ) goto L_100817a64;  /* 0x100817b5c */
    goto L_100817adc;  /* 0x100817b5c */
    *(uint64_t *)(frame + 0x1534) = ((0xeffdfdff & ~ 0x317c1590) - (0x317c1590 & ~ 0xeffdfdff) > 0x57de60b5 ? 1 : 0);  /* 0x100817b94 */
    if (((0xeffdfdff & ~ 0x317c1590) - (0x317c1590 & ~ 0xeffdfdff) > 0x57de60b5 ) goto L_100817b60;  /* 0x100817ba4 */
    goto L_100817ba8;  /* 0x100817ba4 */
    *(uint64_t *)(frame + 0x1534) = ((0xeffdfdff & ~ 0x317c1590) - (0x317c1590 & ~ 0xeffdfdff) > 0x57de60b5 ? 1 : 0);  /* 0x100817bdc */
    if (((0xeffdfdff & ~ 0x317c1590) - (0x317c1590 & ~ 0xeffdfdff) > 0x57de60b5 ) goto L_100817b60;  /* 0x100817bec */
    goto L_100817ba8;  /* 0x100817bec */
    *(uint64_t *)(frame + 0x1514) = 0x1;  /* 0x100817c2c */
    /* 0x100817c5c: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x1504) = 0x1;  /* 0x100817c88 */
    goto L_100817c50;  /* dispatch[1] */  /* 0x100817c98 */
    uint64_t t_7ca0 = sub_10081ca10(0x23166685, t_77c0, t_69e8, (0x6be64f34 & (*(uint32_t *)(frame + 0xc)) ^ 0x1) | (0x6be64f34 csinc 0), 0x10, 0x1fada283);  /* 0x100817ca0 */
    _objc_retain(0x23166685);  /* 0x100817cac */
    /* 0x100817cb0: movi v0.2d, #0000000000000000 */
    *(uint64_t *)(0xf8a762fa + 0x20) = q0;  /* 0x100817cb4 */
    *(uint64_t *)(0xf8a762fa + 0x28) = q0;  /* 0x100817cb4 */
    *(uint64_t *)(0xf8a762fa) = q0;  /* 0x100817cb8 */
    *(uint64_t *)(0xf8a762fa + 0x8) = q0;  /* 0x100817cb8 */
    *(uint64_t *)(t_77c0 + 0x6fc) = ((0x49eaaa5d | ~ 0x1d58fa57) & 0xbf5dfff7 == 0x609cb191 ? 1 : 0);  /* 0x100817d28 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_77c0 + 0x700)) + ((0x49eaaa5d | ~ 0x1d58fa57) & 0xbf5dfff7 == 0x609cb191 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100817d38 */
    /* 0x100817d68: umull x10, w10, w11 */
    *(uint64_t *)(t_77c0 + 0x6ec) = ((0x1c9d23652 | ~ 0xfa9ed7fb) - 0xb82f6c7f >> 0x3e < 0xfd7fd85a ? 1 : 0);  /* 0x100817d80 */
    uint64_t v10_7d88 = *(uint64_t *)((*(uint64_t *)(t_77c0 + 0x6f0)) + ((0x1c9d23652 | ~ 0xfa9ed7fb) - 0xb82f6c7f >> 0x3e < 0xfd7fd85a ? 1 : 0));  /* 0x100817d88 */
    goto *(v10_7d88);  /* unresolved indirect jump */  /* 0x100817d90 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100817d94 */
    /* 0x100817dd0: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3444) = 0x0;  /* 0x100817df4 */
    uint64_t v15_7e44 = (0x5b191efb & ~ (0x3735030e / 0x5092f15)) | (0x3735030e / 0x5092f15) & ~ 0x5b191efb ^ (0x5b191efb & ~ 0x2dc68856) | (0x2dc68856 & ~ 0x5b191efb);  /* 0x100817e44 */
    *(uint64_t *)(frame + 0x3434) = ((v15_7e44 | 0x40851b4b) + 0xa22d0cd2 > 0xa76941f9 ? 1 : 0);  /* 0x100817e58 */
    if (((v15_7e44 | 0x40851b4b) + 0xa22d0cd2 > 0xa76941f9 ) goto L_100817e20;  /* 0x100817e68 */
    goto L_100817e20;  /* 0x100817e68 */
    *(uint64_t *)(frame + 0x1e34) = ((0x5b191efb & ~ 0x501d0bfb - 0x5b191efb + 0x89875c94) > 0xf87d6f24 ? 1 : 0);  /* 0x100817ec0 */
    if (((0x5b191efb & ~ 0x501d0bfb - 0x5b191efb + 0x89875c94) > 0xf87d6f24 ) goto L_100817e70;  /* 0x100817ed0 */
    goto L_100817e6c;  /* 0x100817ed0 */
    /* 0x100817f30: umull x8, w8, w9 */
    uint64_t v8_7f44 = ((0x8a2a88aa | (0x8b7ad8ba & ~ 0xaf6fbaee)) ^ (0x28288a | (0x153d3cde & ~ 0xaf6fbaee)) & 0x102ac238 | 0xef010843 >> 0x3c > 0x88c9116b ? 1 : 0);  /* 0x100817f44 */
    *(uint64_t *)(frame + 0x1e14) = v8_7f44;  /* 0x100817f48 */
    *(uint64_t *)(frame + 0x1e04) = 0x0;  /* 0x100817f90 */
    goto L_100817f64;  /* dispatch[0] */  /* 0x100817fa0 */
    uint64_t t_7fac = sub_1001b04a0(0x2e5, 0x81, t_69e8, (0x6be64f34 & (*(uint32_t *)(frame + 0xc)) ^ 0x1) | (0x6be64f34 csinc 0), 0x10, 0x1fada283);  /* 0x100817fac */
    uint64_t t_7fb4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_7fac);  /* 0x100817fb4 */
    /* 0x100817fec: umull x9, w9, w10 */
    uint64_t v9_801c = (0x7ce58eb7 & ~ (0x6f950c8d & ~ 0xf20d3590) << 0x1 - 0x9d98391d >> 0x3e) ^ 0x674f3fe6 | ~ (0x6f950c8d & ~ 0xf20d3590) << 0x1 - 0x9d98391d >> 0x3e | ~ 0x1baab151;  /* 0x10081801c */
    *(uint64_t *)(frame + 0x1df4) = ((v9_801c + (0x15077201 | ~ v9_801c)) + 0x1 > 0x48037ff ? 1 : 0);  /* 0x100818044 */
    if (((v9_801c + (0x15077201 | ~ v9_801c)) + 0x1 > 0x48037ff ) goto L_100817fa4;  /* 0x100818054 */
    goto L_100817f64;  /* 0x100818054 */
    /* 0x100818074: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1de4) = 0x1;  /* 0x1008180a4 */
    goto L_100818058;  /* dispatch[1] */  /* 0x1008180b4 */
    uint64_t v8_8108 = (0x8807de6e / 0x2f86ed3c) + 0x36b08b52 & 0x47e1467a | ~ (0x8807de6e / 0x2f86ed3c) + 0x36b08b52 | ~ 0xb81eb985 * 0xb91533c5;  /* 0x100818108 */
    *(uint64_t *)(frame + 0x1db4) = (v8_8108 < 0x82a88b29 ? 1 : 0);  /* 0x10081811c */
    *(uint64_t *)(frame + 0x1da4) = 0x1;  /* 0x100818124 */
    goto *(0x8008808f00818124);  /* unresolved indirect jump */  /* 0x100818134 */
    id r_8148 = objc_msgSend(0x4008000000000216, a2);  /* 0x100818148 */
    uint64_t t_8150 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_8148);  /* 0x100818150 */
    *(uint64_t *)(frame + 0x68) = t_8150;  /* 0x100818154 */
    *(uint64_t *)(frame + 0x1d94) = 0x0;  /* 0x1008181bc */
    goto L_100818124;  /* dispatch[0] */  /* 0x1008181cc */
    *(uint64_t *)(frame + 0x90) = t_8150;  /* 0x1008181d0 */
    uint64_t v8_8210 = (0x7bfe6833 | ~ 0x86ef8b96) & 0xffffebb7 + 0xa6d5c4c4 | 0x948bbc24 & ~ (0x7bfe6833 | ~ 0x86ef8b96) & 0xffffebb7 + 0xa6d5c4c4 ^ 0x948bbc24;  /* 0x100818210 */
    *(uint64_t *)(frame + 0x19e4) = ((v8_8210 & ~ 0x7c1218fd) > 0xb5598893 ? 1 : 0);  /* 0x100818234 */
    if (((v8_8210 & ~ 0x7c1218fd) > 0xb5598893 ) goto L_1001b067c;  /* 0x100818244 */
    goto L_1001b0600;  /* 0x100818244 */
    _objc_release(t_7fb4);  /* 0x10081824c */
    /* 0x100818278: umull x9, w8, w9 */
    _objc_release(t_7fb4);  /* 0x10081829c */
    *(uint64_t *)(frame + 0x19d4) = 0x1;  /* 0x1008182a0 */
    goto L_100818248;  /* dispatch[1] */  /* 0x1008182b0 */
    *(uint64_t *)(frame + 0x19b4) = ((0xccc8cec6 & ~ 0x59486b22) << 0x1 - 0x9580a5e4 > 0xb7512bf5 ? 1 : 0);  /* 0x100818310 */
    /* 0x10081833c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x19a4) = 0x1;  /* 0x10081834c */
    goto L_10081832c;  /* dispatch[1] */  /* 0x10081835c */
    _objc_release(t_7fb4);  /* 0x100818364 */
    _objc_release(0x72efab0f);  /* 0x10081836c */
    /* 0x10081838c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x23a4) = ((0x12114d00 | (0xc1eab24d & ~ 0xd2dbff08)) > 0x90ffb053 ? 1 : 0);  /* 0x1008183d0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x2260)) + ((0x12114d00 | (0xc1eab24d & ~ 0xd2dbff08)) > 0x90ffb053 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x1008183e4 */
    _objc_retain(frame + 0x148);  /* 0x1008183ec */
    _objc_retain(frame + 0x148);  /* 0x10081843c */
    *(uint64_t *)(frame + 0x2394) = 0x1;  /* 0x100818440 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x2250)) + 0x1));  /* unresolved indirect jump */  /* 0x100818450 */
    id r_8460 = objc_msgSend(frame + 0x148, t_8150);  /* 0x100818460 */
    *(uint64_t *)(frame + 0x2364) = 0x1;  /* 0x1008184d0 */
    uint64_t v16_8518 = (0xb4916679 & ~ (0x88bf45 / 0xfa0f3d7c) | ~ 0x3a157ed9 - 0x40d533 - 0x1cd82bac + 0x40d533) | (0x88bf45 / 0xfa0f3d7c) | ~ 0x3a157ed9 - 0x40d533 - 0x1cd82bac + 0x40d533 & ~ 0xb4916679;  /* 0x100818518 */
    *(uint64_t *)(frame + 0x2354) = ((v16_8518 ^ (0xb4916679 & ~ 0xf5d20f9a) | (0xf5d20f9a & ~ 0xb4916679)) > 0xa5dcd894 ? 1 : 0);  /* 0x10081852c */
    uint64_t v1_8534 = *(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x2210)) + ((v16_8518 ^ (0xb4916679 & ~ 0xf5d20f9a) | (0xf5d20f9a & ~ 0xb4916679)) > 0xa5dcd894 ? 1 : 0));  /* 0x100818534 */
    goto *(v1_8534);  /* unresolved indirect jump */  /* 0x10081853c */
    *(uint64_t *)(frame + 0x2344) = (r_8460 == 0x0 ? 1 : 0);  /* 0x100818548 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x2200)) + (r_8460 == 0x0 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100818558 */
    *(uint64_t *)(frame + 0x50) = 0x72efab0f;  /* 0x100818560 */
    goto L_10081a038;  /* 0x100818564 */
L_100818568:;
    *(uint64_t *)(frame + 0x2334) = t_749c;  /* 0x100818568 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x21f0)) + t_749c));  /* unresolved indirect jump */  /* 0x100818578 */
    /* 0x1008185b4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1ff4) = ((0x4611eb7a / 0xf7615a8a) + 0xa4b02b4d >> 0x3e ^ 0x35f7e9db < 0x34939a17 ? 1 : 0);  /* 0x1008185d8 */
    uint64_t v9_85e0 = *(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x1eb0)) + ((0x4611eb7a / 0xf7615a8a) + 0xa4b02b4d >> 0x3e ^ 0x35f7e9db < 0x34939a17 ? 1 : 0));  /* 0x1008185e0 */
    goto *(v9_85e0);  /* unresolved indirect jump */  /* 0x1008185e8 */
    *(uint64_t *)(frame + 0x2324) = 0x0;  /* 0x10081865c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x26c59035 + 0x21e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10081866c */
    *(uint64_t *)(0x4180b995 + 0x4dc) = 0x0;  /* 0x10081867c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x4e0)) + 0x0));  /* unresolved indirect jump */  /* 0x10081868c */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x100818694 */
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(*(uint64_t *)(t_749c + 0x10));  /* 0x1008186cc */
    *(uint64_t *)(0x4180b995 + 0x48c) = ((*(uint64_t *)(*(uint64_t *)(t_749c + 0x10))) == (*(uint64_t *)(*(uint64_t *)(t_749c + 0x10))) ? 1 : 0);  /* 0x1008186d8 */
    uint64_t v8_86e0 = *(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x490)) + ((*(uint64_t *)(*(uint64_t *)(t_749c + 0x10))) == (*(uint64_t *)(*(uint64_t *)(t_749c + 0x10))) ? 1 : 0));  /* 0x1008186e0 */
    *(uint64_t *)(frame + 0x80) = @selector(length);  /* 0x1008186fc */
    *(uint64_t *)(frame + 0x88) = @selector(objectForKeyedSubscript:);  /* 0x1008186fc */
    goto *(v8_86e0);  /* unresolved indirect jump */  /* 0x100818704 */
    _objc_enumerationMutation(t_6f58, v1_8534, 0xf5d20f9a & ~ 0xb4916679);  /* 0x10081870c */
    goto L_10080fd70;  /* 0x100818710 */
L_100818714:;
    _objc_release(t_6f58);  /* 0x100818718 */
    *(uint64_t *)(frame + 0x4134) = ((0x20243a69 | ~ 0x7c907104) & (0x7c907104 | ~ 0x20243a69) < 0xc0ef98bf ? 1 : 0);  /* 0x100818788 */
    if (((0x20243a69 | ~ 0x7c907104) & (0x7c907104 | ~ 0x20243a69) < 0xc0ef98bf ) goto L_1001b067c;  /* 0x10081879c */
    goto L_1001b0600;  /* 0x10081879c */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1008187a0 */
    _objc_release(t_749c);  /* 0x1008187a8 */
    uint64_t v11_8800 = (0x1777c749 & ~ 0xd6609db6 - 0xd88f2248) | 0xccf76349 madd (0x1777c749 & ~ 0xd6609db6 - 0xd88f2248) & 0xccf76349 & 0xa1c2a2f9;  /* 0x100818800 */
    uint64_t v9_8808 = (0x1777c749 & ~ 0xd6609db6 - 0xd88f2248) | 0xccf76349 madd (0x1777c749 & ~ 0xd6609db6 - 0xd88f2248) & 0xccf76349 + (v11_8800 - 0xa1c2a2f9);  /* 0x100818808 */
    *(uint64_t *)(frame + 0x1f14) = ((v9_8808 + 0xd83f9d5f) - (v9_8808 & 0xd83f9d5f) != 0x48c1baa5 ? 1 : 0);  /* 0x100818830 */
    uint64_t v14_8874 = (0x285eddaa / 0x4ee08480) ^ 0xf097edc7 + (0x285eddaa / 0x4ee08480) ^ 0xf097edc7 ^ 0x4fc322fc - (0x285eddaa / 0x4ee08480) ^ 0xf097edc7 & ~ 0x4fc322fc;  /* 0x100818874 */
    *(uint64_t *)(frame + 0x1f04) = ((v14_8874 & 0x49e3c9d6) == 0x47485178 ? 1 : 0);  /* 0x100818884 */
    *(uint64_t *)(frame + 0x50) = 0x72efab0f;  /* 0x100818894 */
    if (((v14_8874 & 0x49e3c9d6) == 0x47485178 ) goto L_100818858;  /* 0x10081889c */
    goto L_100818858;  /* 0x10081889c */
    *(uint64_t *)(frame + 0x32b4) = 0x0;  /* 0x1008188e0 */
    *(uint64_t *)(frame + 0x32a4) = ((0xb08f876c | ~ 0x65970ccdf83e886b + 0x65970ccdf83e886b) + 0x1 & ~ 0xeb627129 + 0xfbc18ee2 != 0xf6d70dca ? 1 : 0);  /* 0x100818924 */
    uint64_t v15_892c = dispatch_table_101c22258[((0xb08f876c | ~ 0x65970ccdf83e886b + 0x65970ccdf83e886b) + 0x1 & ~ 0xeb627129 + 0xfbc18ee2 != 0xf6d70dca ? 1 : 0)];  /* 0x10081892c */
    goto *(v15_892c);  /* unresolved indirect jump */  /* 0x100818934 */
    uint64_t t_8940 = sub_1001b04a0(0x129a4584, 0x81, 0xf5d20f9a & ~ 0xb4916679, 0x4, 0x10, 0x1fada283);  /* 0x100818940 */
    uint64_t t_8948 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8940);  /* 0x100818948 */
    *(uint64_t *)(frame + 0x3294) = ((0xd34e4859 / 0x65fa8365) * 0xf30af054 | 0x1a01ac3d * 0x9db39648 < 0x16ff114d ? 1 : 0);  /* 0x1008189a0 */
    if (((0xd34e4859 / 0x65fa8365) * 0xf30af054 | 0x1a01ac3d * 0x9db39648 < 0x16ff114d ) goto L_100818938;  /* 0x1008189bc */
    goto L_1008188f4;  /* 0x1008189bc */
    *(uint64_t *)(frame + 0x3284) = ((0x41c0cfae | ~ 0x10595aa159b37efe + 0x10595aa159b37efe) + 0x1 < 0x8aa86302 ? 1 : 0);  /* 0x100818a08 */
    if (((0x41c0cfae | ~ 0x10595aa159b37efe + 0x10595aa159b37efe) + 0x1 < 0x8aa86302 ) goto L_1008189c0;  /* 0x100818a18 */
    goto L_1008122c8;  /* 0x100818a18 */
    uint64_t t_8a28 = sub_1001b04a0(0x129a4605, 0x81, 0xf5d20f9a & ~ 0xb4916679, 0x4, 0x10, 0x1fada283);  /* 0x100818a28 */
    uint64_t t_8a30 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8a28);  /* 0x100818a30 */
    /* 0x100818a64: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3254) = ((0x4ca6f0cd / 0xeafd2e88) >> 0x3c - 0x7934205c | 0xdc9152a < 0xf9a6831d ? 1 : 0);  /* 0x100818a94 */
    if (((0x4ca6f0cd / 0xeafd2e88) >> 0x3c - 0x7934205c | 0xdc9152a < 0xf9a6831d ) goto L_1001b067c;  /* 0x100818aa4 */
    goto L_1001b0600;  /* 0x100818aa4 */
    uint64_t v10_8ae8 = (0x4de9ecb3 | ~ (0x2ff8dbd2a42c25db | ~ 0x33575f45)) madd (0x4de9ecb3 & ~ (0x2ff8dbd2a42c25db | ~ 0x33575f45)) + 0xed3dedf7;  /* 0x100818ae8 */
    *(uint64_t *)(frame + 0x3244) = (v10_8ae8 > 0xd0c45be2 ? 1 : 0);  /* 0x100818afc */
    if ((v10_8ae8 > 0xd0c45be2 ) goto L_100818aa8;  /* 0x100818b0c */
    goto L_100818aa8;  /* 0x100818b0c */
    *(uint64_t *)(frame + 0x3224) = ((0x5d4251f0 | ~ 0xeb7e646e) & 0xebfe6c7f - 0x2b832423 > 0x11a94b9a ? 1 : 0);  /* 0x100818b6c */
    if (((0x5d4251f0 | ~ 0xeb7e646e) & 0xebfe6c7f - 0x2b832423 > 0x11a94b9a ) goto L_1001b067c;  /* 0x100818b80 */
    goto L_1001b0600;  /* 0x100818b80 */
    *(uint64_t *)(frame + 0x3214) = 0x1;  /* 0x100818b90 */
    goto *(0x8008808f00818b88);  /* unresolved indirect jump */  /* 0x100818ba0 */
    uint64_t v10_8c10 = ((0x3732b9ae / 0x2451ca2b) + 0x81dbba0a | 0xa284651 madd (0x3732b9ae / 0x2451ca2b) + 0x81dbba0a & 0xa284651 + 0xf3e4c340 > 0x2859d709 ? 1 : 0);  /* 0x100818c10 */
    *(uint64_t *)(frame + 0x31f4) = v10_8c10;  /* 0x100818c14 */
    goto *(dispatch_101a2a2e0[v10_8c10]);  /* table 101a2a2e0, 9 entries; first: 0x1001b0600, 0x1001b067c, 0x1001b067c, 0x1001b06f8, 0x1001b0744, 0x1001b0744 ... */  /* 0x100818c24 */
    *(uint64_t *)(frame + 0x90) = t_8a30;  /* 0x100818c2c */
    *(uint64_t *)(frame + 0x2dc4) = ((0x3ec972c6 & ~ 0x95031bd) | (0x95031bd & ~ 0x3ec972c6) + 0xfaa08f0b | 0x6adaad3e < 0xb2728878 ? 1 : 0);  /* 0x100818c8c */
    uint64_t v16_8cd4 = (0x2fb4ea64 & ~ 0xa1f2445b987cc334) | (0xa1f2445b987cc334 & ~ 0x2fb4ea64) & ~ 0xb9ecafd9 * (0xb9ecafd9 & ~ (0x2fb4ea64 & ~ 0xa1f2445b987cc334) | (0xa1f2445b987cc334 & ~ 0x2fb4ea64));  /* 0x100818cd4 */
    uint64_t v15_8ce0 = (0x2fb4ea64 & ~ 0xa1f2445b987cc334) | (0xa1f2445b987cc334 & ~ 0x2fb4ea64) | 0xb9ecafd9 madd (0x2fb4ea64 & ~ 0xa1f2445b987cc334) | (0xa1f2445b987cc334 & ~ 0x2fb4ea64) & 0xb9ecafd9;  /* 0x100818ce0 */
    *(uint64_t *)(frame + 0x2db4) = (v15_8ce0 > 0x45bb8d29 ? 1 : 0);  /* 0x100818cec */
    if ((v15_8ce0 > 0x45bb8d29 ) goto L_100818ca8;  /* 0x100818cfc */
    goto L_100818ca8;  /* 0x100818cfc */
    *(uint64_t *)(frame + 0x90) = t_8a30;  /* 0x100818d04 */
    *(uint64_t *)(frame + 0x2e04) = 0x1;  /* 0x100818d7c */
    *(uint64_t *)(frame + 0x2df4) = 0x1;  /* 0x100818dd4 */
    goto L_100818d90;  /* dispatch[1] */  /* 0x100818de4 */
    *(uint64_t *)(frame + 0x2ca4) = 0;  /* 0x100818df0 */
    goto *(0x8008248f001b0600);  /* unresolved indirect jump */  /* 0x100818e00 */
    *(uint64_t *)(0x4180b995 + 0x21c) = 0x1;  /* 0x100818e88 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x220)) + 0x1));  /* unresolved indirect jump */  /* 0x100818e98 */
    uint64_t t_8e9c = sub_101043344(t_8a30, 0x81, 0xf5d20f9a & ~ 0xb4916679, 0x4, 0x10, 0x1fada283);  /* 0x100818e9c */
    uint64_t t_8ea4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8e9c);  /* 0x100818ea4 */
    *(uint64_t *)(frame + 0x3fd4) = ((0xf495dcdc & ~ 0x329c964e) | ~ 0xf69ddede ^ 0xa09493c6 & 0xe2b793fe == 0xdbed21e4 ? 1 : 0);  /* 0x100818ef4 */
    /* 0x100818f30: umull x14, w14, w11 */
    *(uint64_t *)(frame + 0x3fc4) = 0x1;  /* 0x100818f44 */
    goto L_100818f20;  /* dispatch[1] */  /* 0x100818f54 */
    uint64_t t_8f5c = sub_10062cba4(t_8ea4, 0x81, 0xf5d20f9a & ~ 0xb4916679, 0x4, 0x10, 0x1fada283);  /* 0x100818f5c */
    uint64_t t_8f64 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_8f5c);  /* 0x100818f64 */
    *(uint64_t *)(frame + 0x3f64) = ((0x580400ac & ~ 0x4970e06) - 0x7ed7bb17 + 0xe856365f & ~ 0x7b04a930 | ~ 0x9046a942 != 0x77005ad4 ? 1 : 0);  /* 0x100818fd4 */
    *(uint64_t *)(frame + 0x3f54) = ((0x15a12000 | ~ (0x6a5e533f | ~ 0x57e52100)) > 0x5aacc2fa ? 1 : 0);  /* 0x10081902c */
    if (((0x15a12000 | ~ (0x6a5e533f | ~ 0x57e52100)) > 0x5aacc2fa ) goto L_100819000;  /* 0x10081903c */
    goto L_100819000;  /* 0x10081903c */
    _objc_release(t_8ea4);  /* 0x100819044 */
    *(uint64_t *)(frame + 0x90) = @selector(length);  /* 0x100819054 */
    [0x4180b995 length:0xf5d20f9a & ~ 0xb4916679];  /* 0x10081905c */
    /* 0x10081907c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3f24) = 0x1;  /* 0x1008190a0 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x1008190b0 */
    *(uint64_t *)(frame + 0x3f14) = 0x1;  /* 0x1008190b8 */
    goto *(0x8008808f008190b4);  /* unresolved indirect jump */  /* 0x1008190c8 */
    *(uint64_t *)(frame + 0x3ef4) = (0 == 0x0 ? 1 : 0);  /* 0x1008190dc */
    if ((0 == 0x0 ) goto L_1001b067c;  /* 0x1008190f4 */
    goto L_1001b0600;  /* 0x1008190f4 */
    *(uint64_t *)(frame + 0x3ee4) = 0x1;  /* 0x10081916c */
    goto L_10081926c;  /* dispatch[1] */  /* 0x100819180 */
    uint64_t t_9188 = (uint64_t)_objc_retain(0x62e9a7f);  /* 0x100819188 */
    _objc_retain(0x4180b995);  /* 0x100819190 */
    uint64_t t_91d4 = (uint64_t)_objc_retain(0x62e9a7f);  /* 0x1008191d4 */
    _objc_retain(0x4180b995);  /* 0x1008191dc */
    *(uint64_t *)(frame + 0x3ed4) = 0x1;  /* 0x1008191e0 */
    goto L_100819194;  /* dispatch[1] */  /* 0x1008191f0 */
    *(uint64_t *)(frame + 0x3eb4) = ((0xa2bce5e2 | ~ (0xdc445d0a / 0xb7557723) & ~ 0x66c700e5) - 0x87c0919d > 0xa37d7576 ? 1 : 0);  /* 0x100819258 */
    if (((0xa2bce5e2 | ~ (0xdc445d0a / 0xb7557723) & ~ 0x66c700e5) - 0x87c0919d > 0xa37d7576 ) goto L_1001b067c;  /* 0x100819268 */
    goto L_1001b0600;  /* 0x100819268 */
    uint64_t v10_92ac = (0xe993f054 / 0x59431087) - 0xb536b2e6 - 0x71cde538 + 0xb536b2e6 & ~ 0xfe704d22 * (0xfe704d22 & ~ (0xe993f054 / 0x59431087) - 0xb536b2e6 - 0x71cde538 + 0xb536b2e6);  /* 0x1008192ac */
    uint64_t v8_92b8 = (0xe993f054 / 0x59431087) - 0xb536b2e6 - 0x71cde538 + 0xb536b2e6 | 0xfe704d22 madd (0xe993f054 / 0x59431087) - 0xb536b2e6 - 0x71cde538 + 0xb536b2e6 & 0xfe704d22;  /* 0x1008192b8 */
    *(uint64_t *)(frame + 0x3504) = ((v8_92b8 + 0xfb6816dd) - (v8_92b8 & 0xfb6816dd) != 0x4c532693 ? 1 : 0);  /* 0x1008192e0 */
    *(uint64_t *)(frame + 0x34f4) = 0x1;  /* 0x1008192e8 */
    goto *(0x8008808f008192e8);  /* unresolved indirect jump */  /* 0x1008192f8 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1008192fc */
    *(uint64_t *)(frame + 0x33e4) = 0x0;  /* 0x100819374 */
    *(uint64_t *)(frame + 0x33d4) = 0x1;  /* 0x1008193bc */
    goto L_1008193a0;  /* dispatch[1] */  /* 0x1008193cc */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x1008193d0 */
    _objc_release(0xd8573336);  /* 0x1008193d8 */
    *(uint64_t *)(frame + 0x3f94) = 0x0;  /* 0x100819434 */
    /* 0x100819460: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x3f84) = ((0x3603ea54 & ~ 0x839aeafb) > 0xe2cea507 ? 1 : 0);  /* 0x10081947c */
    if (((0x3603ea54 & ~ 0x839aeafb) > 0xe2cea507 ) goto L_100819454;  /* 0x10081948c */
    goto L_100819454;  /* 0x10081948c */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100819490 */
    goto L_10081a2d0;  /* 0x100819494 */
L_100819498:;
    _objc_release(0xefe87e0);  /* 0x10081949c */
    uint64_t v9_94c8 = (0x227261f0 & ~ 0xe5fafdb1 - 0x227261f0 + 0xc7889c41) & ~ 0x54ab61f4 * (0x54ab61f4 & ~ (0x227261f0 & ~ 0xe5fafdb1 - 0x227261f0 + 0xc7889c41));  /* 0x1008194c8 */
    uint64_t v8_94d4 = (0x227261f0 & ~ 0xe5fafdb1 - 0x227261f0 + 0xc7889c41) | 0x54ab61f4 madd (0x227261f0 & ~ 0xe5fafdb1 - 0x227261f0 + 0xc7889c41) & 0x54ab61f4;  /* 0x1008194d4 */
    /* 0x1008194e4: eon w8, w8, w20 */
    _objc_release(0xefe87e0);  /* 0x100819508 */
    *(uint64_t *)(frame + 0x1694) = ((v8_94d4 & ~ 0x1) + (0xd8573336 & ~ (v8_94d4 & ~ 0x1) - 0xd8573336) < 0x660a00b4 ? 1 : 0);  /* 0x10081950c */
    if (((v8_94d4 & ~ 0x1) + (0xd8573336 & ~ (v8_94d4 & ~ 0x1) - 0xd8573336) < 0x660a00b4 ) goto L_1008194a0;  /* 0x10081951c */
    goto L_100819498;  /* 0x10081951c */
    *(uint64_t *)(0x4180b995 + 0x61c) = 0x1;  /* 0x100819524 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x620)) + 0x8));  /* unresolved indirect jump */  /* 0x100819534 */
    *(uint64_t *)(0x4180b995 + 0x60c) = 0x1;  /* 0x100819540 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x610)) + 0x8));  /* unresolved indirect jump */  /* 0x100819550 */
    uint64_t t_9560 = sub_1001b04a0(0x54abb197, 0x81, 0xf5d20f9a & ~ 0xb4916679, 0x4, 0x10, 0x1fada283);  /* 0x100819560 */
    uint64_t t_9568 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9560);  /* 0x100819568 */
    *(uint64_t *)(0x4180b995 + 0x5ec) = 0x0;  /* 0x1008195f0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x5f0)) + 0x0));  /* unresolved indirect jump */  /* 0x100819600 */
    uint64_t v11_9634 = 0x463af1c9 | ~ (0x3e3f03a2 & ~ (0xd3e12379 | ~ 0x89428cb0) | ~ 0x66114a48 & ~ (0x66114a48 & ~ (0xd3e12379 | ~ 0x89428cb0)));  /* 0x100819634 */
    uint64_t v10_963c = (0x3e3f03a2 & ~ (0xd3e12379 | ~ 0x89428cb0) | ~ 0x66114a48 & ~ (0x66114a48 & ~ (0xd3e12379 | ~ 0x89428cb0))) + v11_9634 + 0x1;  /* 0x10081963c */
    *(uint64_t *)(0x4180b995 + 0x5dc) = (v10_963c > 0x169992dc ? 1 : 0);  /* 0x100819650 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x5e0)) + (v10_963c > 0x169992dc ? 1 : 0)));  /* unresolved indirect jump */  /* 0x100819660 */
    *(uint64_t *)(0x4180b995 + 0x5bc) = ((0xa6058018 & ~ 0x2b526a62) - (0x2b526a62 & ~ 0xa6058018) < 0x828d1566 ? 1 : 0);  /* 0x1008196bc */
    uint64_t v9_96c4 = *(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x5c0)) + ((0xa6058018 & ~ 0x2b526a62) - (0x2b526a62 & ~ 0xa6058018) < 0x828d1566 ? 1 : 0));  /* 0x1008196c4 */
    goto *(v9_96c4);  /* unresolved indirect jump */  /* 0x1008196cc */
    *(uint64_t *)(frame + 0x1fe4) = ((0x88e80003 | (0x7607fd78 & ~ 0x88ea004b)) == 0x6517edc3 ? 1 : 0);  /* 0x100819718 */
    if (((0x88e80003 | (0x7607fd78 & ~ 0x88ea004b)) == 0x6517edc3 ) goto L_1008196d0;  /* 0x100819728 */
    goto L_1008196d0;  /* 0x100819728 */
    uint64_t t_9740 = sub_1001b04a0(0x1018e2cc8, 0xc1, 0xf5d20f9a & ~ 0xb4916679, 0x4, 0x10, 0x1fada283);  /* 0x100819740 */
    uint64_t t_9748 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9740);  /* 0x100819748 */
    *(uint64_t *)(frame + 0x1fb4) = ((0x81f8efd3 / 0xdf8e2aac) & 0x8faf1b7e + 0xc6ac1ac6 ^ 0xe84a0524 > 0xec01f994 ? 1 : 0);  /* 0x1008197a0 */
    if (((0x81f8efd3 / 0xdf8e2aac) & 0x8faf1b7e + 0xc6ac1ac6 ^ 0xe84a0524 > 0xec01f994 ) goto L_1001b067c;  /* 0x1008197b0 */
    goto L_1001b0600;  /* 0x1008197b0 */
    *(uint64_t *)(frame + 0x90) = t_9748;  /* 0x1008197b4 */
    *(uint64_t *)(frame + 0x50) = 0x72efab0f;  /* 0x1008197bc */
    goto L_10081c3b8;  /* 0x1008197c0 */
L_1008197c4:;
    *(uint64_t *)(frame + 0x1964) = 0x0;  /* 0x100819814 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1820)) + 0x0));  /* unresolved indirect jump */  /* 0x100819824 */
    _objc_release(0);  /* 0x10081982c */
    /* 0x10081984c: umull x8, w8, w9 */
    _objc_release(0);  /* 0x100819870 */
    *(uint64_t *)(frame + 0x1954) = 0x1;  /* 0x100819874 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1810)) + 0x1));  /* unresolved indirect jump */  /* 0x100819884 */
    /* 0x1008198a4: umull x8, w8, w9 */
    *(uint64_t *)(0x4180b995 + 0x53c) = 0x0;  /* 0x1008198d8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x540)) + 0x0));  /* unresolved indirect jump */  /* 0x1008198e8 */
    /* 0x100819908: umull x8, w8, w9 */
    *(uint64_t *)(0x4180b995 + 0x52c) = 0x0;  /* 0x100819938 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x530)) + 0x0));  /* unresolved indirect jump */  /* 0x100819948 */
    *(uint64_t *)(frame + 0x40) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100819958 */
    id r_9970 = [frame + 0x148 countByEnumeratingWithState:0x1 objects:0x120368ad4 count:0x10];  /* 0x100819970 */
    *(uint64_t *)(frame + 0x98) = r_9970;  /* 0x100819974 */
    uint64_t v8_99d8 = ((0xe5bc77cf & ~ 0xc5d4e1d0) | 0x4bebbf79 madd (0xe5bc77cf & ~ 0xc5d4e1d0) & 0x4bebbf79 - 0x22743ca == 0xe06b2751 ? 1 : 0);  /* 0x1008199d8 */
    *(uint64_t *)(0x4180b995 + 0x4fc) = v8_99d8;  /* 0x1008199dc */
    *(uint64_t *)(0x4180b995 + 0x4ec) = 0;  /* 0x1008199e0 */
    goto *(*(uint64_t *)(*(uint64_t *)(0x4180b995 + 0x4f0)));  /* unresolved indirect jump */  /* 0x1008199f0 */
    *(uint64_t *)(frame + 0x90) = r_9970;  /* 0x1008199f4 */
    *(uint64_t *)(0x4180b995 + 0x12c) = ((0x87444140 | ~ 0x827fff26) & 0x877fff66 | 0x4d101532 > 0x8d79e0ed ? 1 : 0);  /* 0x100819a54 */
    *(uint64_t *)(0x4180b995 + 0x11c) = ((0xcb7b6709 & ~ 0x338aae73 - 0x1c46d3083 + 0xde2274be) * 0x3fde39a6 == 0x51235dda ? 1 : 0);  /* 0x100819a98 */
    uint64_t v13_9aa0 = *(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x120)) + ((0xcb7b6709 & ~ 0x338aae73 - 0x1c46d3083 + 0xde2274be) * 0x3fde39a6 == 0x51235dda ? 1 : 0));  /* 0x100819aa0 */
    goto *(v13_9aa0);  /* unresolved indirect jump */  /* 0x100819aa8 */
    id r_9ac4 = [0x1 countByEnumeratingWithState:(sp + 0x4) + 0xa30 objects:frame + 0xa88 count:0x10];  /* 0x100819ac4 */
    *(uint64_t *)(frame + 0x80) = r_9ac4;  /* 0x100819ac8 */
    uint64_t v9_9b10 = (0x75afe7c6 / 0xfd7bc109) & ~ 0xfbba1092 - (0xfbba1092 & ~ (0x75afe7c6 / 0xfd7bc109)) | 0xb01cdefa & ~ (0x75afe7c6 / 0xfd7bc109) & ~ 0xfbba1092 - (0xfbba1092 & ~ (0x75afe7c6 / 0xfd7bc109)) & ~ 0xb01cdefa;  /* 0x100819b10 */
    *(uint64_t *)(frame + 0x1d04) = ((v9_9b10 | ~ 0x7070b544) < 0xa4d449d3 ? 1 : 0);  /* 0x100819b38 */
    *(uint64_t *)(frame + 0x1cf4) = ((0x3b5ff1f8 & ~ 0xea04ca5c) | ~ 0xfb5ffbfc ^ 0x6857a487 * 0xf6c41eaf > 0x97ce490d ? 1 : 0);  /* 0x100819b84 */
    if (((0x3b5ff1f8 & ~ 0xea04ca5c) | ~ 0xfb5ffbfc ^ 0x6857a487 * 0xf6c41eaf > 0x97ce490d ) goto L_100819b58;  /* 0x100819b94 */
    goto L_100819b58;  /* 0x100819b94 */
    *(uint64_t *)(frame + 0x1ce4) = (r_9ac4 == 0x0 ? 1 : 0);  /* 0x100819ba4 */
    if ((r_9ac4 == 0x0 ) goto L_100819b58;  /* 0x100819bb4 */
    goto L_100819b98;  /* 0x100819bb4 */
    *(uint64_t *)(frame + 0x1c) = ((v8_94d4 & ~ 0x1) + (0xd8573336 & ~ (v8_94d4 & ~ 0x1) - 0xd8573336) < 0x660a00b4 ? 1 : 0);  /* 0x100819bb8 */
    *(uint64_t *)(frame + 0x10) = @selector(countByEnumeratingWithState:objects:count:);  /* 0x100819bbc */
    id r_9bc8 = [r_9ac4 countByEnumeratingWithState:0x0 objects:0x3 count:0x10];  /* 0x100819bc8 */
    uint64_t t_9bd0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_9bc8);  /* 0x100819bd0 */
    *(uint64_t *)(0x4180b995 + 0x56c) = 0x1;  /* 0x100819c38 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x570)) + 0x1));  /* unresolved indirect jump */  /* 0x100819c48 */
    _objc_release(t_9568);  /* 0x100819c50 */
    _objc_release(0x43249965);  /* 0x100819c58 */
    _objc_release(0x1);  /* 0x100819c60 */
    _objc_release(t_9568);  /* 0x100819cd0 */
    _objc_release(0x43249965);  /* 0x100819cd8 */
    _objc_release(0x1);  /* 0x100819ce0 */
    *(uint64_t *)(0x4180b995 + 0x55c) = 0x0;  /* 0x100819ce4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x560)) + 0x0));  /* unresolved indirect jump */  /* 0x100819cf4 */
    *(uint64_t *)(frame + 0x90) = 0;  /* 0x100819cf8 */
    /* 0x100819d3c: umull x8, w8, w9 */
    *(uint64_t *)(0x4180b995 + 0x27c) = 0x0;  /* 0x100819d54 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x280)) + 0x0));  /* unresolved indirect jump */  /* 0x100819d64 */
    _objc_release(t_9568);  /* 0x100819d6c */
    /* 0x100819db0: umull x8, w8, w9 */
    _objc_release(t_9568);  /* 0x100819dcc */
    *(uint64_t *)(0x4180b995 + 0x26c) = 0x1;  /* 0x100819dd0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x270)) + 0x1));  /* unresolved indirect jump */  /* 0x100819de0 */
    uint64_t v8_9e20 = (0xe1ad8aa6 & ~ 0x4973eb99) | (0x4973eb99 & ~ 0xe1ad8aa6) ^ (0xe1ad8aa6 & ~ 0x6b8e5c1b) | (0x6b8e5c1b & ~ 0xe1ad8aa6) | ~ (0x4973eb99 | ~ 0x6b8e5c1b);  /* 0x100819e20 */
    /* 0x100819e40: umull x8, w8, w9 */
    *(uint64_t *)(0x4180b995 + 0x24c) = ((v8_9e20 madd 0x57cb52e0) >> 0x3f > 0x67836000 ? 1 : 0);  /* 0x100819e58 */
    /* 0x100819e98: umull x14, w14, w11 */
    *(uint64_t *)(0x4180b995 + 0x23c) = 0x0;  /* 0x100819eac */
    goto *(*(uint64_t *)((*(uint64_t *)(0x4180b995 + 0x240)) + 0x0));  /* unresolved indirect jump */  /* 0x100819ebc */
    uint64_t t_9ecc = sub_1001b04a0(0x4e21, 0x81, 0x0, 0x3, 0x10, 0x1fada283);  /* 0x100819ecc */
    uint64_t t_9ed4 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_9ecc);  /* 0x100819ed4 */
    /* 0x100819f2c: umull x11, w11, w12 */
    *(uint64_t *)(frame + 0x31d4) = 0x1;  /* 0x100819f44 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x3090)) + 0x1));  /* unresolved indirect jump */  /* 0x100819f54 */
    *(uint64_t *)(frame + 0x90) = t_9ed4;  /* 0x100819f5c */
    /* 0x100819f8c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2d84) = 0x1;  /* 0x100819fc4 */
    /* 0x10081a00c: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x2d74) = 0x1;  /* 0x10081a01c */
    goto L_100819ff0;  /* dispatch[1] */  /* 0x10081a02c */
L_10081a030:;
    _objc_release(0x8e99412f);  /* 0x10081a034 */
L_10081a038:;
    _objc_retain(frame + 0x148);  /* 0x10081a03c */
    /* 0x10081a040: movi v0.2d, #0000000000000000 */
    *(uint64_t *)((sp + 0x4) + 0xa30 + 0x20) = q0;  /* 0x10081a04c */
    *(uint64_t *)((sp + 0x4) + 0xa30 + 0x28) = q0;  /* 0x10081a04c */
    *(uint64_t *)((sp + 0x4) + 0xa30) = q0;  /* 0x10081a050 */
    *(uint64_t *)((sp + 0x4) + 0xa30 + 0x8) = q0;  /* 0x10081a050 */
    uint64_t t_a068 = sub_1001b04a0(0x1018e2509, 0x81, 0x0, 0x3, 0x10, 0x1fada283);  /* 0x10081a068 */
    uint64_t t_a070 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a068);  /* 0x10081a070 */
    *(uint64_t *)(0x1) = t_a070;  /* 0x10081a07c */
    uint64_t t_a090 = sub_1001b04a0(0x1018e258a, 0x81, 0x0, 0x3, 0x10, 0x1fada283);  /* 0x10081a090 */
    uint64_t t_a098 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a090);  /* 0x10081a098 */
    *(uint64_t *)(frame + 0x1ea4) = ((0x3f635fbb & ~ 0x35de6e01) - (0x35de6e01 & ~ 0x3f635fbb) ^ 0x15309ac6 & 0x157fdfc7 > 0x42d407b4 ? 1 : 0);  /* 0x10081a100 */
    uint64_t v10_a108 = *(uint64_t *)((*(uint64_t *)(0x0 + 0x1d60)) + ((0x3f635fbb & ~ 0x35de6e01) - (0x35de6e01 & ~ 0x3f635fbb) ^ 0x15309ac6 & 0x157fdfc7 > 0x42d407b4 ? 1 : 0));  /* 0x10081a108 */
    goto *(v10_a108);  /* unresolved indirect jump */  /* 0x10081a110 */
    *(uint64_t *)(frame + 0x90) = t_a098;  /* 0x10081a118 */
    *(uint64_t *)(frame + 0x1aa4) = 0;  /* 0x10081a128 */
    *(uint64_t *)(frame + 0x1a94) = 0x1;  /* 0x10081a168 */
    goto L_10081a14c;  /* dispatch[1] */  /* 0x10081a178 */
    *(uint64_t *)(frame + 0x90) = t_a098;  /* 0x10081a180 */
    /* 0x10081a1d8: umull x9, w9, w10 */
    uint64_t v9_a1ec = ((0xed5cab86 & ~ 0x3b7ce574) | 0x12204470 + (0xed5cab86 & ~ 0x3b7ce574) | 0x12204470 & 0x146ff9c6 - 0x146ff9c6 >> 0x3f < 0xa2eb3d0b ? 1 : 0);  /* 0x10081a1ec */
    *(uint64_t *)(frame + 0x1ae4) = v9_a1ec;  /* 0x10081a1f0 */
    *(uint64_t *)(frame + 0x1ad4) = ((0x1bece2ffe & ~ 0xadb3903d) << 0x1 - 0x1137dbfc3 > 0x14d6ddb4 ? 1 : 0);  /* 0x10081a240 */
    if (((0x1bece2ffe & ~ 0xadb3903d) << 0x1 - 0x1137dbfc3 > 0x14d6ddb4 ) goto L_10081a214;  /* 0x10081a250 */
    goto L_10081a214;  /* 0x10081a250 */
    _objc_release(t_a098);  /* 0x10081a258 */
    _objc_release(t_a098);  /* 0x10081a2b8 */
    *(uint64_t *)(frame + 0x1154) = 0x1;  /* 0x10081a2bc */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1010)) + 0x1));  /* unresolved indirect jump */  /* 0x10081a2cc */
L_10081a2d0:;
    _objc_release(t_a070);  /* 0x10081a2d4 */
    /* 0x10081a30c: eon w8, w8, w10 */
    *(uint64_t *)(frame + 0x1104) = ((0x4804424 | ~ 0x96e7ff2d) & ~ (0x4804424 | ~ 0x96e7ff2d) & 0xa5612ea4 == 0x3745026 ? 1 : 0);  /* 0x10081a330 */
    uint64_t v8_a338 = *(uint64_t *)((*(uint64_t *)(0x0 + 0xfc0)) + ((0x4804424 | ~ 0x96e7ff2d) & ~ (0x4804424 | ~ 0x96e7ff2d) & 0xa5612ea4 == 0x3745026 ? 1 : 0));  /* 0x10081a338 */
    goto *(v8_a338);  /* unresolved indirect jump */  /* 0x10081a340 */
L_10081a344:;
    _objc_release(t_a070);  /* 0x10081a348 */
    uint64_t v9_a38c = (0x89bdf417 & ~ 0xa35fab32) | (0xa35fab32 & ~ 0x89bdf417) & 0x74a37eba & ~ 0x1233a63e - (0x1233a63e & ~ (0x89bdf417 & ~ 0xa35fab32) | (0xa35fab32 & ~ 0x89bdf417) & 0x74a37eba);  /* 0x10081a38c */
    *(uint64_t *)(frame + 0x1194) = ((v9_a38c + 0x5c342d0e) > 0x6e117dd0 ? 1 : 0);  /* 0x10081a3ac */
    /* 0x10081a3d4: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x1184) = ((0x0 & ~ 0xbca26a20) << 0x1 - 0xbca26a20 < 0x5f617b24 ? 1 : 0);  /* 0x10081a3f4 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x0 + 0x1040)) + ((0x0 & ~ 0xbca26a20) << 0x1 - 0xbca26a20 < 0x5f617b24 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081a404 */
    uint64_t v11_a458 = ((0x135b1f852 & ~ 0x13531e852) + 0xb22b4248 | ~ 0xbca26a20 & ~ (0x135b1f852 & ~ 0x13531e852) + 0xb22b4248 & ~ 0xbca26a20 > 0x5b32aca1 ? 1 : 0);  /* 0x10081a458 */
    *(uint64_t *)(t_a070 + 0x69c) = v11_a458;  /* 0x10081a460 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_a070 + 0x6a0)) + v11_a458));  /* unresolved indirect jump */  /* 0x10081a470 */
    uint64_t v11_a4d8 = (0xb019ed5f | ~ (0x7f3dbe78 / 0x85a88bc7) & ~ 0xf3c35d65) madd (0xb019ed5f & ~ (0x7f3dbe78 / 0x85a88bc7) & ~ 0xf3c35d65) | 0x70c3f82a;  /* 0x10081a4d8 */
    *(uint64_t *)(t_a070 + 0x66c) = (v11_a4d8 != 0x6cbef44f ? 1 : 0);  /* 0x10081a4ec */
    *(uint64_t *)(t_a070 + 0x65c) = 0x0;  /* 0x10081a544 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_a070 + 0x660)) + 0x0));  /* unresolved indirect jump */  /* 0x10081a554 */
    uint64_t t_a560 = sub_1001b04a0(0x1018e2992, 0x81, 0x0, 0x3, 0x10, 0x1fada283);  /* 0x10081a560 */
    uint64_t t_a568 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_a560);  /* 0x10081a568 */
    *(uint64_t *)(t_a070 + 0x64c) = 0x0;  /* 0x10081a5c8 */
    goto *(*(uint64_t *)((*(uint64_t *)(t_a070 + 0x650)) + 0x0));  /* unresolved indirect jump */  /* 0x10081a5d8 */
    /* 0x10081a600: umull x10, w10, w11 */
    uint64_t v10_a60c = (0x2dfbb51c & ~ 0x718d9c50) | (0x718d9c50 & ~ 0x2dfbb51c) >> 0x3e + (0x4d06ea15 | ~ (0x2dfbb51c & ~ 0x718d9c50) | (0x718d9c50 & ~ 0x2dfbb51c) >> 0x3e);  /* 0x10081a60c */
    *(uint64_t *)(t_a070 + 0x63c) = ((v10_a60c + 0x1) | 0x4ffc7243 madd (v10_a60c + 0x1) & 0x4ffc7243 > 0xa384d3d5 ? 1 : 0);  /* 0x10081a63c */
    uint64_t v10_a644 = *(uint64_t *)((*(uint64_t *)(t_a070 + 0x640)) + ((v10_a60c + 0x1) | 0x4ffc7243 madd (v10_a60c + 0x1) & 0x4ffc7243 > 0xa384d3d5 ? 1 : 0));  /* 0x10081a644 */
    goto *(v10_a644);  /* unresolved indirect jump */  /* 0x10081a64c */
    *(uint64_t *)(frame + 0x90) = t_a568;  /* 0x10081a650 */
    goto L_10081b868;  /* 0x10081a654 */
L_10081a658:;
    *(uint64_t *)(frame + 0x58) = @selector(objectAtIndexedSubscript:);  /* 0x10081a660 */
    /* 0x10081a688: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3b84) = ((0x7979e2fd & ~ 0xec91db79) >> 0x3b * 0x43c15b3 | 0x7f17ec02 < 0xa7ce4b71 ? 1 : 0);  /* 0x10081a6b8 */
    if (((0x7979e2fd & ~ 0xec91db79) >> 0x3b * 0x43c15b3 | 0x7f17ec02 < 0xa7ce4b71 ) goto L_1001b067c;  /* 0x10081a6cc */
    goto L_1001b0600;  /* 0x10081a6cc */
    *(uint64_t *)(frame + 0x3b74) = 0x1;  /* 0x10081a720 */
    goto L_10081a6d0;  /* dispatch[1] */  /* 0x10081a730 */
    *(uint64_t *)(frame + 0x50) = @selector(integerValue);  /* 0x10081a734 */
    *(uint64_t *)(frame + 0x3b54) = 0x1;  /* 0x10081a7c8 */
    *(uint64_t *)(frame + 0xa8) = 0;  /* 0x10081a7f8 */
    /* 0x10081a814: umull x13, w13, w11 */
    *(uint64_t *)(frame + 0x3b44) = ((0x7de4d90a / 0x374bf21c) + (0x53f37154 | ~ (0x7de4d90a / 0x374bf21c)) + 0x1 >> 0x3b != 0xaf7401d ? 1 : 0);  /* 0x10081a824 */
    uint64_t v13_a82c = dispatch_table_101c21d98[((0x7de4d90a / 0x374bf21c) + (0x53f37154 | ~ (0x7de4d90a / 0x374bf21c)) + 0x1 >> 0x3b != 0xaf7401d ? 1 : 0)];  /* 0x10081a82c */
    goto *(v13_a82c);  /* unresolved indirect jump */  /* 0x10081a834 */
    /* 0x10081a87c: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x2c74) = ((0xffbffcfd & ~ 0xefbbb864) | 0x5dda4af8 >> 0x3f == 0x31f7e3a9 ? 1 : 0);  /* 0x10081a898 */
    if (((0xffbffcfd & ~ 0xefbbb864) | 0x5dda4af8 >> 0x3f == 0x31f7e3a9 ) goto L_1001b067c;  /* 0x10081a8ac */
    goto L_1001b0600;  /* 0x10081a8ac */
    _objc_release(0x54031063);  /* 0x10081a8b4 */
    /* 0x10081a8ec: umull x8, w8, w9 */
    _objc_release(0x54031063);  /* 0x10081a908 */
    *(uint64_t *)(frame + 0x2c64) = ((0xca9bda9ffda9cfe & ~ 0xca9bda93c4a9cf6) + 0x118e7952 >> 0x3d > 0x81323ddd ? 1 : 0);  /* 0x10081a90c */
    if (((0xca9bda9ffda9cfe & ~ 0xca9bda93c4a9cf6) + 0x118e7952 >> 0x3d > 0x81323ddd ) goto L_10081a8b0;  /* 0x10081a91c */
    goto L_10081a8b8;  /* 0x10081a91c */
    _objc_release(((0xca9bda9ffda9cfe & ~ 0xca9bda93c4a9cf6) + 0x118e7952 >> 0x3d > 0x81323ddd ? 1 : 0));  /* 0x10081a924 */
    uint64_t v8_a95c = (0x74f7908c & ~ (0xda28928e | ~ 0xfc7ff600 + 0xfc7ff600) + 0x1 | 0x37799ff3) | (0xda28928e | ~ 0xfc7ff600 + 0xfc7ff600) + 0x1 | 0x37799ff3 & ~ 0x74f7908c;  /* 0x10081a95c */
    _objc_release(((0xca9bda9ffda9cfe & ~ 0xca9bda93c4a9cf6) + 0x118e7952 >> 0x3d > 0x81323ddd ? 1 : 0));  /* 0x10081a974 */
    *(uint64_t *)(frame + 0x2494) = (v8_a95c < 0x9682559b ? 1 : 0);  /* 0x10081a978 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x48fd778b + 0x2350)) + (v8_a95c < 0x9682559b ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081a988 */
    *(uint64_t *)(frame + 0x2474) = 0x1;  /* 0x10081aa04 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10081aa1c */
    _objc_release(0xef981c48);  /* 0x10081aa24 */
    /* 0x10081aa50: umull x8, w8, w9 */
    _objc_release(0xef981c48);  /* 0x10081aa78 */
    *(uint64_t *)(frame + 0x2464) = 0x0;  /* 0x10081aa7c */
    goto L_10081aa20;  /* dispatch[0] */  /* 0x10081aa8c */
    *(uint64_t *)(frame + 0x2434) = 0x0;  /* 0x10081aa98 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10081aaac */
    uint64_t v12_ab04 = (0x91fd75e & ~ 0x2f8e36e3) << 0x1 - 0x2691e1bd + 0x587543b1 & ~ 0x837e46a7 * (0x837e46a7 & ~ (0x91fd75e & ~ 0x2f8e36e3) << 0x1 - 0x2691e1bd + 0x587543b1);  /* 0x10081ab04 */
    uint64_t v10_ab10 = (0x91fd75e & ~ 0x2f8e36e3) << 0x1 - 0x2691e1bd + 0x587543b1 | 0x837e46a7 madd (0x91fd75e & ~ 0x2f8e36e3) << 0x1 - 0x2691e1bd + 0x587543b1 & 0x837e46a7;  /* 0x10081ab10 */
    *(uint64_t *)(0xda28928e + 0x77c) = ((v10_ab10 | 0xeca06d43) madd (v10_ab10 & 0xeca06d43) < 0x8088581 ? 1 : 0);  /* 0x10081ab44 */
    *(uint64_t *)(0xda28928e + 0x76c) = 0x0;  /* 0x10081ab98 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xda28928e + 0x770)) + 0x0));  /* unresolved indirect jump */  /* 0x10081aba8 */
    id r_abb0 = [0xa851b6a isKindOfClass:0x0];  /* 0x10081abb0 */
    *(uint64_t *)(0xda28928e + 0x75c) = r_abb0;  /* 0x10081abb8 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xda28928e + 0x760)) + r_abb0));  /* unresolved indirect jump */  /* 0x10081abc8 */
    *(uint64_t *)(frame + 0x1124) = ((0xabba568b | ~ 0x15c4616c0 + 0x15c4616c0) + 0x1 & 0x2380800a > 0x1183bcdf ? 1 : 0);  /* 0x10081ac18 */
    if (((0xabba568b | ~ 0x15c4616c0 + 0x15c4616c0) + 0x1 & 0x2380800a > 0x1183bcdf ) goto L_1001b067c;  /* 0x10081ac28 */
    goto L_1001b0600;  /* 0x10081ac28 */
    _objc_release(0xa851b6a);  /* 0x10081ac30 */
    _objc_release(0xa851b6a);  /* 0x10081ac74 */
    *(uint64_t *)(frame + 0x1114) = ((0x6366f43524bf8f6b & ~ 0xb97fd18f) | ~ (0x6366f43524bf8f6b | ~ 0xb97fd18f) < 0xc4d37286 ? 1 : 0);  /* 0x10081ac78 */
    uint64_t v8_ac80 = dispatch_table_101c23688[((0x6366f43524bf8f6b & ~ 0xb97fd18f) | ~ (0x6366f43524bf8f6b | ~ 0xb97fd18f) < 0xc4d37286 ? 1 : 0)];  /* 0x10081ac80 */
    goto *(v8_ac80);  /* unresolved indirect jump */  /* 0x10081ac88 */
    if ((*(uint64_t *)(*(uint64_t *)(0x101930000 + 0xeb8))) != 0x101a2a2e0) goto L_10081acc8;  /* 0x10081aca0 */
L_10081aca4:;
    return 0x0;  /* 0x10081acc4 */
L_10081acc8:;
    uint64_t t_acc8 = (uint64_t)___stack_chk_fail(0x0, @selector(isKindOfClass:), 0x0);  /* 0x10081acc8 */
    *(uint64_t *)(frame + 0x90) = t_acc8;  /* 0x10081accc */
    *(uint64_t *)(0xda28928e + 0x73c) = 0x1;  /* 0x10081ad0c */
    /* 0x10081ad48: umull x13, w13, w11 */
    *(uint64_t *)(0xda28928e + 0x72c) = 0x0;  /* 0x10081ad58 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xda28928e + 0x730)) + 0x0));  /* unresolved indirect jump */  /* 0x10081ad68 */
    /* 0x10081ad98: umull x12, w11, w12 */
    *(uint64_t *)(frame + 0x3ea4) = ((0xfacf70ff | ~ 0x6db2832a) & ~ (0xfacf70ff & ~ 0x6db2832a) - 0x0 + 0x0 + 0x0 + 0x101a1c000 == 0x21918eb7 ? 1 : 0);  /* 0x10081adcc */
    uint64_t v11_add4 = dispatch_table_101c21b28[((0xfacf70ff | ~ 0x6db2832a) & ~ (0xfacf70ff & ~ 0x6db2832a) - 0x0 + 0x0 + 0x0 + 0x101a1c000 == 0x21918eb7 ? 1 : 0)];  /* 0x10081add4 */
    goto *(v11_add4);  /* unresolved indirect jump */  /* 0x10081addc */
    id r_adec = objc_msgSend(0x4008000000000220, 0xb97fd18f);  /* 0x10081adec */
    uint64_t t_adf4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_adec);  /* 0x10081adf4 */
    uint64_t v9_ae5c = (0x6ceacf4b & ~ 0x87453b737ffef97b) | (0x87453b737ffef97b & ~ 0x6ceacf4b) ^ 0x901ab866 ^ 0xe105cb3a + (0x6ceacf4b & ~ 0x87453b737ffef97b) | (0x87453b737ffef97b & ~ 0x6ceacf4b) ^ 0x901ab866 & 0xe105cb3a;  /* 0x10081ae5c */
    *(uint64_t *)(frame + 0x3e84) = (v9_ae5c > 0x8cd4fcd1 ? 1 : 0);  /* 0x10081ae70 */
    *(uint64_t *)(frame + 0x3e74) = ((0xd699ece5 & ~ 0x3974f9c6) << 0x1 - 0xefed1523 & 0xee80e8ce != 0xd0abc479 ? 1 : 0);  /* 0x10081aeb4 */
    if (((0xd699ece5 & ~ 0x3974f9c6) << 0x1 - 0xefed1523 & 0xee80e8ce != 0xd0abc479 ) goto L_10081ae8c;  /* 0x10081aec4 */
    goto L_10081ae8c;  /* 0x10081aec4 */
    *(uint64_t *)(frame + 0x3e54) = 0x1;  /* 0x10081af18 */
    goto L_1001b067c;  /* dispatch[1] */  /* 0x10081af28 */
    *(uint64_t *)(frame + 0x90) = t_adf4;  /* 0x10081af2c */
    goto L_100811b3c;  /* 0x10081af30 */
L_10081af34:;
    *(uint64_t *)(frame + 0x1164) = ((0x75e92fea & ~ 0x54e00cea) & ~ 0x7495e90b | ~ (0x75e92fea & ~ 0x54e00cea) | ~ 0x7495e90b == 0x29ff4e86 ? 1 : 0);  /* 0x10081af94 */
    uint64_t v8_af9c = dispatch_table_101a2a2e0[((0x75e92fea & ~ 0x54e00cea) & ~ 0x7495e90b | ~ (0x75e92fea & ~ 0x54e00cea) | ~ 0x7495e90b == 0x29ff4e86 ? 1 : 0)];  /* 0x10081af9c */
    goto *(v8_af9c);  /* unresolved indirect jump */  /* 0x10081afa4 */
    _objc_release(0x84d93287);  /* 0x10081afac */
    /* 0x10081afc8: eon w9, w8, w20 */
    _objc_release(0x84d93287);  /* 0x10081aff8 */
    *(uint64_t *)(frame + 0x2b44) = ((0xfc709b1d | ~ (0x2684b275 | ~ 0x3b233d79)) & ~ 0x3b233d79 - 0x10193e000 ^ 0xc9325df1 < 0x63b25fac ? 1 : 0);  /* 0x10081affc */
    uint64_t v8_b004 = dispatch_table_101c226e8[((0xfc709b1d | ~ (0x2684b275 | ~ 0x3b233d79)) & ~ 0x3b233d79 - 0x10193e000 ^ 0xc9325df1 < 0x63b25fac ? 1 : 0)];  /* 0x10081b004 */
    goto *(v8_b004);  /* unresolved indirect jump */  /* 0x10081b00c */
    uint64_t v11_b08c = ((0xc7791d8b & ~ 0xdb0baeca - 0xc7791d8b + 0x1c72b341) - 0xef2ca0b8 - 0xc67f4b3c + 0xef2ca0b8 | ~ 0x4db5ff27 ^ 0x6ddb7577 < 0xd491285e ? 1 : 0);  /* 0x10081b08c */
    *(uint64_t *)(frame + 0x2b24) = v11_b08c;  /* 0x10081b090 */
    uint64_t v15_b0e0 = ((0x1d6799a9 & ~ 0xe4d51df9) | ~ (0x1d6799a9 | ~ 0xe4d51df9) - 0x71c409bb - 0x6000ffbc + 0x71c409bb | 0xa46580e8 > 0xd62996be ? 1 : 0);  /* 0x10081b0e0 */
    *(uint64_t *)(frame + 0x2b14) = v15_b0e0;  /* 0x10081b0e4 */
    goto *(dispatch_101c22708[v15_b0e0]);  /* table 101c22708, 64 entries; first: 0x10081b0ac, 0x10081b0ac, 0x10081b0f8, 0x10081b0ac, 0x10080fb30, 0x10080fb38 ... */  /* 0x10081b0f4 */
L_10081b0f8:;
    *(uint64_t *)(frame + 0x2894) = ((0x7755c067 | ~ 0xa1257d53 + 0xa1257d53) + 0x1 | 0x3aed68d9 + 0xed8a6339 | ~ 0x4518c533 == 0xc93d13c2 ? 1 : 0);  /* 0x10081b154 */
    uint64_t v8_b15c = dispatch_table_101a2a2e0[((0x7755c067 | ~ 0xa1257d53 + 0xa1257d53) + 0x1 | 0x3aed68d9 + 0xed8a6339 | ~ 0x4518c533 == 0xc93d13c2 ? 1 : 0)];  /* 0x10081b15c */
    goto *(v8_b15c);  /* unresolved indirect jump */  /* 0x10081b168 */
    _objc_release(0x10193e000);  /* 0x10081b170 */
    _objc_release(0x10193e000);  /* 0x10081b1ac */
    *(uint64_t *)(frame + 0x2884) = 0x0;  /* 0x10081b1b0 */
    goto L_10081b174;  /* dispatch[0] */  /* 0x10081b1c0 */
    _objc_release(0xc1d3ec1);  /* 0x10081b1c8 */
    uint64_t v8_b204 = (0x10193e000 & ~ (0x55336d0e / 0x8f174a2b) + 0x9682f794) | (0x55336d0e / 0x8f174a2b) + 0x9682f794 & ~ 0x10193e000 ^ (0x10193e000 & ~ 0x0) | (0x0 & ~ 0x10193e000);  /* 0x10081b204 */
    _objc_release(0xc1d3ec1);  /* 0x10081b228 */
    *(uint64_t *)(0xda28928e + 0x9c) = ((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0);  /* 0x10081b22c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xda28928e + 0xa0)) + ((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081b23c */
    *(uint64_t *)(0xda28928e + 0x7c) = ((0x4df090c7 / 0x5223fedc) | 0x7f0356ff ^ 0x91c41a54 + 0x72d87b6b > 0x2c9a2a68 ? 1 : 0);  /* 0x10081b29c */
    uint64_t v15_b300 = (0x6551de5b & ~ 0xd4fbdd846f38312) | (0xd4fbdd846f38312 & ~ 0x6551de5b) ^ (0x6551de5b & ~ 0x4e42fa48) | (0x4e42fa48 & ~ 0x6551de5b);  /* 0x10081b300 */
    *(uint64_t *)(0xda28928e + 0x6c) = ((v15_b300 | ~ (0xd4fbdd846f38312 | ~ 0x4e42fa48)) > 0x4d03b23e ? 1 : 0);  /* 0x10081b314 */
    uint64_t v15_b31c = *(uint64_t *)((*(uint64_t *)(0xda28928e + 0x70)) + ((v15_b300 | ~ (0xd4fbdd846f38312 | ~ 0x4e42fa48)) > 0x4d03b23e ? 1 : 0));  /* 0x10081b31c */
    goto *(v15_b31c);  /* unresolved indirect jump */  /* 0x10081b324 */
    _objc_release(0xc1d3ec1);  /* 0x10081b32c */
    _objc_release(0xc1d3ec1);  /* 0x10081b378 */
    *(uint64_t *)(frame + 0x20c4) = ((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0);  /* 0x10081b37c */
    uint64_t v8_b384 = *(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x1f80)) + ((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0));  /* 0x10081b384 */
    goto *(v8_b384);  /* unresolved indirect jump */  /* 0x10081b38c */
    *(uint64_t *)(frame + 0xb20) = @selector(integerValue);  /* 0x10081b39c */
    id r_b3a8 = objc_msgSend(0xc1d3ec1, 0x4e42fa48 & ~ 0x6551de5b);  /* 0x10081b3a8 */
    uint64_t t_b3b0 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_b3a8);  /* 0x10081b3b0 */
    *(uint64_t *)(frame + 0x50) = t_b3b0;  /* 0x10081b3b8 */
    _objc_release(@selector(objectAtIndexedSubscript:));  /* 0x10081b3c0 */
    goto L_10081a030;  /* 0x10081b3c4 */
L_10081b3c8:;
    /* 0x10081b42c: umull x10, w10, w11 */
    uint64_t v10_b440 = ((0xbcf6a387 & ~ (0x4bdf0a2536c34 & ~ 0xdd6d43c4)) + (0xbcf6a387 | ~ (0x4bdf0a2536c34 & ~ 0xdd6d43c4)) >> 0x3d < 0x1eae3e63 ? 1 : 0);  /* 0x10081b440 */
    *(uint64_t *)(frame + 0x2d14) = v10_b440;  /* 0x10081b444 */
    *(uint64_t *)(frame + 0x2d04) = 0x1;  /* 0x10081b498 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2bc0)) + 0x1));  /* unresolved indirect jump */  /* 0x10081b4a8 */
    uint64_t v10_b4f0 = (0xffffffff6b9c0ffc & ~ 0xffffffffa45fdfc2) & ~ 0xd7ca1df0 * (0xd7ca1df0 & ~ (0xffffffff6b9c0ffc & ~ 0xffffffffa45fdfc2));  /* 0x10081b4f0 */
    uint64_t v8_b508 = (0xffffffff6b9c0ffc & ~ 0xffffffffa45fdfc2) | 0xd7ca1df0 madd (0xffffffff6b9c0ffc & ~ 0xffffffffa45fdfc2) & 0xd7ca1df0 * 0x1d99f5d2;  /* 0x10081b508 */
    *(uint64_t *)(frame + 0x2ce4) = (v8_b508 > 0xb7707fcf ? 1 : 0);  /* 0x10081b51c */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2ba0)) + (v8_b508 > 0xb7707fcf ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081b52c */
    uint64_t t_b53c = sub_1001b04a0(0x4b9b, 0x81, 0x0, 0x3, 0x10, 0x1fada283);  /* 0x10081b53c */
    uint64_t t_b544 = (uint64_t)_objc_retainAutoreleasedReturnValue(t_b53c);  /* 0x10081b544 */
    /* 0x10081b594: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x1e74) = ((0xffffffff7021e4d0 & ~ 0x9caea8b4) << 0x1 - 0xffffffffec8f4c64 | 0x96a37949 >> 0x38 != 0xaf6cd957 ? 1 : 0);  /* 0x10081b5ac */
    uint64_t v9_b5b4 = *(uint64_t *)((*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x1d30)) + ((0xffffffff7021e4d0 & ~ 0x9caea8b4) << 0x1 - 0xffffffffec8f4c64 | 0x96a37949 >> 0x38 != 0xaf6cd957 ? 1 : 0));  /* 0x10081b5b4 */
    goto *(v9_b5b4);  /* unresolved indirect jump */  /* 0x10081b5bc */
    *(uint64_t *)(frame + 0x1e64) = 0x1;  /* 0x10081b604 */
    goto *(*(uint64_t *)((*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x1d20)) + 0x1));  /* unresolved indirect jump */  /* 0x10081b614 */
    *(uint64_t *)(frame + 0x90) = t_b544;  /* 0x10081b61c */
    uint64_t v11_b654 = (0x4555f696 & ~ 0xfaf107e6) | (0xfaf107e6 & ~ 0x4555f696) & ~ 0x10ef6826 * (0x10ef6826 & ~ (0x4555f696 & ~ 0xfaf107e6) | (0xfaf107e6 & ~ 0x4555f696));  /* 0x10081b654 */
    uint64_t v9_b660 = (0x4555f696 & ~ 0xfaf107e6) | (0xfaf107e6 & ~ 0x4555f696) | 0x10ef6826 madd (0x4555f696 & ~ 0xfaf107e6) | (0xfaf107e6 & ~ 0x4555f696) & 0x10ef6826;  /* 0x10081b660 */
    *(uint64_t *)(frame + 0x1a64) = (v9_b660 == 0x1582a1b6 ? 1 : 0);  /* 0x10081b674 */
    *(uint64_t *)(frame + 0x1a54) = ((0x9922dcc | ~ 0xcd67048d + 0xcd67048d) madd 0x33f70118 == 0x7ab38a9d ? 1 : 0);  /* 0x10081b6b0 */
    if (((0x9922dcc | ~ 0xcd67048d + 0xcd67048d) madd 0x33f70118 == 0x7ab38a9d ) goto L_10081b690;  /* 0x10081b6c0 */
    goto L_10081b690;  /* 0x10081b6c0 */
    _objc_release(0x6ebe2c6c);  /* 0x10081b6c8 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081b6d0 */
    _objc_release(0x6ebe2c6c);  /* 0x10081b6d8 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081b6e0 */
    *(uint64_t *)(frame + 0x3554) = 0;  /* 0x10081b6e4 */
    goto *(*(uint64_t *)(*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x3410)));  /* unresolved indirect jump */  /* 0x10081b6f4 */
    /* 0x10081b724: umull x10, w10, w11 */
    uint64_t v12_b73c = (*(uint64_t *)(*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x3410))) & ~ (0x318ada60 | ~ 0xb3d89285) & ~ (0x318ada60 & ~ 0xb3d89285) >> 0x3e | 0x57aeec72;  /* 0x10081b73c */
    uint64_t v10_b740 = (0x318ada60 | ~ 0xb3d89285) & ~ (0x318ada60 & ~ 0xb3d89285) >> 0x3e | 0x57aeec72 & ~ (*(uint64_t *)(*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x3410)));  /* 0x10081b740 */
    uint64_t v13_b744 = (*(uint64_t *)(*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x3410))) & ~ 0x101a1d000;  /* 0x10081b744 */
    uint64_t v14_b748 = 0x101a1d000 & ~ (*(uint64_t *)(*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x3410)));  /* 0x10081b748 */
    uint64_t v10_b75c = (v12_b73c | v10_b740) ^ (v13_b744 | v14_b748) | ~ (0x318ada60 | ~ 0xb3d89285) & ~ (0x318ada60 & ~ 0xb3d89285) >> 0x3e | 0x57aeec72 | ~ 0x101a1d000;  /* 0x10081b75c */
    *(uint64_t *)(frame + 0x1e94) = (v10_b75c != 0xac230a3c ? 1 : 0);  /* 0x10081b774 */
    uint64_t v10_b77c = *(uint64_t *)((*(uint64_t *)(((0x0 | ~ (0xdffffbef | ~ 0x0)) & 0x10193e000 == 0x689516af ? 1 : 0) + 0x1d50)) + (v10_b75c != 0xac230a3c ? 1 : 0));  /* 0x10081b77c */
    goto *(v10_b77c);  /* unresolved indirect jump */  /* 0x10081b784 */
    /* 0x10081b7c4: umull x10, w10, w11 */
    *(uint64_t *)(frame + 0x3bc4) = 0x1;  /* 0x10081b7e8 */
    *(uint64_t *)(frame + 0x3bb4) = 0x0;  /* 0x10081b82c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6ebe2c6c + 0x3a70)) + 0x0));  /* unresolved indirect jump */  /* 0x10081b83c */
    *(uint64_t *)(frame + 0x88) = (0x49d18d94 | ~ 0xbdf3a05c) * (0x49d18d94 & ~ 0xbdf3a05c);  /* 0x10081b848 */
    *(uint64_t *)(frame + 0x3ba4) = ((0x49d18d94 | ~ 0xbdf3a05c) * (0x49d18d94 & ~ 0xbdf3a05c) == 0x0 ? 1 : 0);  /* 0x10081b854 */
    if (((0x49d18d94 | ~ 0xbdf3a05c) * (0x49d18d94 & ~ 0xbdf3a05c) == 0x0 ) goto L_10081b804;  /* 0x10081b864 */
    goto L_10081b840;  /* 0x10081b864 */
L_10081b868:;
    /* 0x10081b8b0: umull x8, w8, w9 */
    *(uint64_t *)(0x6ebe2c6c + 0x1ec) = ((0x3 & ~ 0xcc185e6e - 0xcc185e70) > 0xe1c70452 ? 1 : 0);  /* 0x10081b8e0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6ebe2c6c + 0x1f0)) + ((0x3 & ~ 0xcc185e6e - 0xcc185e70) > 0xe1c70452 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081b8f4 */
    *(uint64_t *)(frame + 0x4004) = ((0xea91409a | ~ 0xa6ecccd) < 0xf0427aa5 ? 1 : 0);  /* 0x10081b954 */
    if (((0xea91409a | ~ 0xa6ecccd) < 0xf0427aa5 ) goto L_1001b067c;  /* 0x10081b964 */
    goto L_1001b0600;  /* 0x10081b964 */
    _objc_release(0xa851b6a);  /* 0x10081b96c */
    _objc_release(0xa851b6a);  /* 0x10081b9bc */
    *(uint64_t *)(frame + 0x3ff4) = ((0xfd400941 / 0x98f07442) ^ 0xc683eb7e + 0xd437707d - 0xdfb6ca4b - 0xd437707d + 0xe148c461 > 0xd645240c ? 1 : 0);  /* 0x10081b9c0 */
    uint64_t v8_b9c8 = dispatch_table_101c21a58[((0xfd400941 / 0x98f07442) ^ 0xc683eb7e + 0xd437707d - 0xdfb6ca4b - 0xd437707d + 0xe148c461 > 0xd645240c ? 1 : 0)];  /* 0x10081b9c8 */
    goto *(v8_b9c8);  /* unresolved indirect jump */  /* 0x10081b9d0 */
    /* 0x10081b9f4: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x32d4) = ((0x1 & ~ (0x14 | ~ v8_b9c8)) < 0xcc262212 ? 1 : 0);  /* 0x10081ba20 */
    if (((0x1 & ~ (0x14 | ~ v8_b9c8)) < 0xcc262212 ) goto L_10081b9d8;  /* 0x10081ba30 */
    goto L_10081b9d4;  /* 0x10081ba30 */
    _objc_release(0x48fd778b);  /* 0x10081ba38 */
    _objc_release(0x48fd778b);  /* 0x10081ba7c */
    *(uint64_t *)(frame + 0x2d34) = 0x1;  /* 0x10081ba80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2bf0)) + 0x1));  /* unresolved indirect jump */  /* 0x10081ba90 */
    _objc_release(frame + 0x148);  /* 0x10081ba98 */
    _objc_release(frame + 0x148);  /* 0x10081bae8 */
    *(uint64_t *)(frame + 0x3104) = ((0x106d9cdb1 | ~ 0xd437707d - 0xdfb6ca4b) < 0x3a41428e ? 1 : 0);  /* 0x10081baec */
    if (((0x106d9cdb1 | ~ 0xd437707d - 0xdfb6ca4b) < 0x3a41428e ) goto L_10081ba94;  /* 0x10081bafc */
    goto L_10081ba9c;  /* 0x10081bafc */
    uint64_t v10_bb1c = (0xafce1dc7 & ~ (dispatch_table_101c22378[((0x106d9cdb1 | ~ 0xd437707d - 0xdfb6ca4b) < 0x3a41428e ? 1 : 0)])) * (dispatch_table_101c22378[((0x106d9cdb1 | ~ 0xd437707d - 0xdfb6ca4b) < 0x3a41428e ? 1 : 0)]) & ~ 0xafce1dc7;  /* 0x10081bb1c */
    uint64_t v9_bb28 = (0xafce1dc7 | (dispatch_table_101c22378[((0x106d9cdb1 | ~ 0xd437707d - 0xdfb6ca4b) < 0x3a41428e ? 1 : 0)])) madd (0xafce1dc7 & (dispatch_table_101c22378[((0x106d9cdb1 | ~ 0xd437707d - 0xdfb6ca4b) < 0x3a41428e ? 1 : 0)]));  /* 0x10081bb28 */
    *(uint64_t *)(frame + 0x1fa4) = ((v9_bb28 * 0xee9985f1) > 0x4db63949 ? 1 : 0);  /* 0x10081bb48 */
    if (((v9_bb28 * 0xee9985f1) > 0x4db63949 ) goto L_10081bb00;  /* 0x10081bb58 */
    goto L_10081bb00;  /* 0x10081bb58 */
    *(uint64_t *)(frame + 0x1f84) = ((0xce9bd182 & ~ 0x716097d - 0x19829aa81) == 0xd2bea0bc ? 1 : 0);  /* 0x10081bbb4 */
    /* 0x10081bbf0: umull x14, w14, w12 */
    *(uint64_t *)(frame + 0x1f74) = ((0xdded182d | ~ 0x0 + 0x0) + 0x1 < 0xcf1d363d ? 1 : 0);  /* 0x10081bc0c */
    if (((0xdded182d | ~ 0x0 + 0x0) + 0x1 < 0xcf1d363d ) goto L_10081bbd8;  /* 0x10081bc1c */
    goto L_10081bbd8;  /* 0x10081bc1c */
    /* 0x10081bc64: umull x9, w9, w10 */
    *(uint64_t *)(0x6ebe2c6c + 0x5ac) = 0x0;  /* 0x10081bc8c */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6ebe2c6c + 0x5b0)) + 0x0));  /* unresolved indirect jump */  /* 0x10081bc9c */
    uint64_t v9_bd2c = ((0x502159d9 & ~ 0xb206a100) | (0xb206a100 & ~ 0x502159d9) ^ 0x423c0564 | ~ (0xb206a100 | ~ 0x121d5cbd) > 0xe58b84ba ? 1 : 0);  /* 0x10081bd2c */
    *(uint64_t *)(0x6ebe2c6c + 0x58c) = v9_bd2c;  /* 0x10081bd30 */
    /* 0x10081bd70: umull x14, w14, w12 */
    *(uint64_t *)(0x6ebe2c6c + 0x57c) = 0x0;  /* 0x10081bd80 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6ebe2c6c + 0x580)) + 0x0));  /* unresolved indirect jump */  /* 0x10081bd90 */
    _objc_release(0);  /* 0x10081bd98 */
    uint64_t v10_bdf4 = (0xee58d119 & ~ 0x72fca06a - 0x18afd428c) | 0x489fb448 madd (0xee58d119 & ~ 0x72fca06a - 0x18afd428c) & 0x489fb448 ^ 0xa6502008;  /* 0x10081bdf4 */
    *(uint64_t *)(frame + 0x23e4) = ((v10_bdf4 & 0xb7542538) == 0xfa12d331 ? 1 : 0);  /* 0x10081be14 */
    *(uint64_t *)(frame + 0x23d4) = 0x1;  /* 0x10081be54 */
    goto L_10081be34;  /* dispatch[1] */  /* 0x10081be64 */
    _objc_release(0xd437707d);  /* 0x10081be6c */
    _objc_release(0xd437707d);  /* 0x10081bebc */
    *(uint64_t *)(frame + 0x2c94) = 0x1;  /* 0x10081bec0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2b50)) + 0x1));  /* unresolved indirect jump */  /* 0x10081bed0 */
    _objc_release(0x1);  /* 0x10081bed8 */
    uint64_t v8_bf0c = (0x3cf53acb & ~ 0x93bcfa4d) - (0x93bcfa4d & ~ 0x3cf53acb) + 0xbf5dc29c + 0xdfb6ca4b - (0xdfb6ca4b & (0x3cf53acb & ~ 0x93bcfa4d) - (0x93bcfa4d & ~ 0x3cf53acb) + 0xbf5dc29c);  /* 0x10081bf0c */
    _objc_release(0x1);  /* 0x10081bf2c */
    *(uint64_t *)(frame + 0x10f4) = ((v8_bf0c + 0x68b) + 0xae4 < 0x97e4807 ? 1 : 0);  /* 0x10081bf30 */
    if (((v8_bf0c + 0x68b) + 0xae4 < 0x97e4807 ) goto L_10081bed4;  /* 0x10081bf40 */
    goto L_10081bedc;  /* 0x10081bf40 */
    _objc_release(0x1);  /* 0x10081bf48 */
    /* 0x10081bf68: umull x8, w8, w9 */
    /* 0x10081bf90: umull x8, w8, w9 */
    uint64_t v21_bfa4 = ((0x85aa7b0e / 0xcdd80e1c) >> 0x3e | 0xdfb6ca4b madd (0x85aa7b0e / 0xcdd80e1c) >> 0x3e & 0xdfb6ca4b >> 0x3c > 0xc9f1def7 ? 1 : 0);  /* 0x10081bfa4 */
    _objc_release(0x1);  /* 0x10081bfac */
    *(uint64_t *)(0x6ebe2c6c + 0x1dc) = v21_bfa4;  /* 0x10081bfb0 */
    goto *(*(uint64_t *)((*(uint64_t *)(0x6ebe2c6c + 0x1e0)) + v21_bfa4));  /* unresolved indirect jump */  /* 0x10081bfc0 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081bfc8 */
    uint64_t v8_c00c = (0x81823d46 / 0x4c8c8326) + 0x1b4cf8f5 ^ 0xda309a21 & ~ 0xdfb6ca4b * (0xdfb6ca4b & (0x81823d46 / 0x4c8c8326) + 0x1b4cf8f5 ^ 0x25cf65de);  /* 0x10081c00c */
    uint64_t v8_c018 = (0x81823d46 / 0x4c8c8326) + 0x1b4cf8f5 ^ 0xda309a21 | 0xdfb6ca4b madd (0x81823d46 / 0x4c8c8326) + 0x1b4cf8f5 ^ 0xda309a21 & 0xdfb6ca4b;  /* 0x10081c018 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c030 */
    *(uint64_t *)(frame + 0x1d24) = (v8_c018 > 0x69d6e2d4 ? 1 : 0);  /* 0x10081c034 */
    if ((v8_c018 > 0x69d6e2d4 ) goto L_10081bfcc;  /* 0x10081c044 */
    goto L_10081bfc4;  /* 0x10081c044 */
    /* 0x10081c06c: umull x8, w8, w9 */
    /* 0x10081c088: umull x8, w8, w9 */
    *(uint64_t *)(frame + 0x3954) = 0x0;  /* 0x10081c0a0 */
    goto L_1001b0600;  /* dispatch[0] */  /* 0x10081c0b0 */
    _objc_release(0xdfb6ca4b);  /* 0x10081c0b8 */
    /* 0x10081c0e4: umull x8, w8, w9 */
    _objc_release(0xdfb6ca4b);  /* 0x10081c10c */
    *(uint64_t *)(frame + 0x3944) = 0x1;  /* 0x10081c110 */
    goto L_10081c0b4;  /* dispatch[1] */  /* 0x10081c120 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c128 */
    /* 0x10081c154: umull x8, w8, w9 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c17c */
    *(uint64_t *)(frame + 0x2414) = ((0x3 & ~ 0x1) | ~ (0x3 | ~ 0x1) == 0xa45d99ef ? 1 : 0);  /* 0x10081c180 */
    if (((0x3 & ~ 0x1) | ~ (0x3 | ~ 0x1) == 0xa45d99ef ) goto L_10081c12c;  /* 0x10081c190 */
    goto L_10081c124;  /* 0x10081c190 */
    _objc_release(0x1b64055);  /* 0x10081c198 */
    /* 0x10081c1e8: umull x8, w8, w9 */
    uint64_t v8_c1f8 = (0x0 | (0x213ec383bf981bf4 & ~ 0x1)) >> 0x2 >> 0x3c + (0x0 | (0x213ec383bf981bf4 & ~ 0x1)) >> 0x2 >> 0x3c ^ ((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0);  /* 0x10081c1f8 */
    uint64_t v24_c20c = ((v8_c1f8 - (0x0 | (0x213ec383bf981bf4 & ~ 0x1)) >> 0x2 >> 0x3c & ~ ((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0)) < 0xb538c57e ? 1 : 0);  /* 0x10081c20c */
    _objc_release(0x1b64055);  /* 0x10081c214 */
    *(uint64_t *)(frame + 0x3984) = v24_c20c;  /* 0x10081c218 */
    goto *(dispatch_101c21e78[v24_c20c]);  /* table 101c21e78, 64 entries; first: 0x10081c194, 0x10081c19c, 0x10081c194, 0x10081c048, 0x10081c0bc, 0x10081c0b4 ... */  /* 0x10081c228 */
    _objc_release(0x1b64055);  /* 0x10081c230 */
    /* 0x10081c26c: umull x8, w8, w9 */
    _objc_release(0x1b64055);  /* 0x10081c294 */
    *(uint64_t *)(frame + 0x3a44) = 0x0;  /* 0x10081c298 */
    goto *(*(uint64_t *)((*(uint64_t *)(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0) + 0x3900)) + 0x0));  /* unresolved indirect jump */  /* 0x10081c2a8 */
    *(uint64_t *)(frame + 0x78) = *(uint64_t *)(0x48fd778b + 0x2d8);  /* 0x10081c2b4 */
    id r_c2bc = objc_msgSend(0xa851b6a, *(uint64_t *)(0x48fd778b + 0x2d8));  /* 0x10081c2bc */
    uint64_t t_c2c4 = (uint64_t)_objc_retainAutoreleasedReturnValue(r_c2bc);  /* 0x10081c2c4 */
    *(uint64_t *)(frame + 0x2724) = 0x1;  /* 0x10081c334 */
    uint64_t v16_c378 = (0x488cb350 & ~ 0x575084bcdcbd1f6) | (0x575084bcdcbd1f6 & ~ 0x488cb350) ^ (0x488cb350 & ~ 0xab875793) | (0xab875793 & ~ 0x488cb350);  /* 0x10081c378 */
    uint64_t v16_c398 = ((v16_c378 | ~ (0x575084bcdcbd1f6 | ~ 0xab875793)) ^ 0xf9911502 + 0x66a59e30 - 0x3c4e7729 - 0x66a59e30 < 0xf05e26e9 ? 1 : 0);  /* 0x10081c398 */
    *(uint64_t *)(frame + 0x2714) = v16_c398;  /* 0x10081c39c */
    goto *(dispatch_101c22998[v16_c398]);  /* table 101c22998, 64 entries; first: 0x10081c350, 0x10081c350, 0x10081c350, 0x100817294, 0x100817308, 0x100817308 ... */  /* 0x10081c3ac */
    *(uint64_t *)(frame + 0x90) = dispatch_table_101c22998[v16_c398];  /* 0x10081c3b0 */
    goto L_10081c3c0;  /* 0x10081c3b4 */
L_10081c3b8:;
L_10081c3bc:;
    _objc_release(t_b3b0);  /* 0x10081c3bc */
L_10081c3c0:;
    _objc_release(@selector(objectAtIndexedSubscript:));  /* 0x10081c3c4 */
L_10081c3c8:;
    _objc_release(r_9970);  /* 0x10081c3cc */
    goto L_10081af34;  /* 0x10081c3dc */
L_10081c3e0:;
    _objc_retainAutorelease(0, 0x488cb350 & ~ 0xab875793, 0xab875793 & ~ 0x488cb350);  /* 0x10081c3e0 */
    /* 0x10081c40c: umull x8, w8, w9 */
    _objc_retainAutorelease(0, 0x488cb350 & ~ 0xab875793, 0xab875793 & ~ 0x488cb350);  /* 0x10081c440 */
    *(uint64_t *)(frame + 0x12d4) = 0x1;  /* 0x10081c444 */
    goto L_10081c3e4;  /* dispatch[1] */  /* 0x10081c454 */
    _objc_release(0x0);  /* 0x10081c45c */
    uint64_t v8_c488 = (0x2a0cd5f3 & ~ 0xdc62ae7d) - (0xdc62ae7d & ~ 0x2a0cd5f3) & ~ 0xdfb6ca4b << 0x1 - (0x2a0cd5f3 & ~ 0xdc62ae7d) - (0xdc62ae7d & ~ 0x2a0cd5f3) ^ 0xdfb6ca4b;  /* 0x10081c488 */
    _objc_release(0x0);  /* 0x10081c4b4 */
    *(uint64_t *)(frame + 0x1654) = ((v8_c488 madd 0x88d27adb) > 0x944aa522 ? 1 : 0);  /* 0x10081c4b8 */
    if (((v8_c488 madd 0x88d27adb) > 0x944aa522 ) goto L_10081c460;  /* 0x10081c4c8 */
    goto L_10081c458;  /* 0x10081c4c8 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c4d0 */
    uint64_t v8_c528 = ((v8_c488 madd 0x88d27adb) > 0x944aa522 ? 1 : 0) & ~ 0xcdcc4c23 | (0xcdcc4c23 & ~ ((v8_c488 madd 0x88d27adb) > 0x944aa522 ? 1 : 0));  /* 0x10081c528 */
    uint64_t v10_c52c = ((v8_c488 madd 0x88d27adb) > 0x944aa522 ? 1 : 0) & ~ 0xdfb6ca4b | (0xdfb6ca4b & ~ ((v8_c488 madd 0x88d27adb) > 0x944aa522 ? 1 : 0));  /* 0x10081c52c */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c550 */
    *(uint64_t *)((sp + 0x4) + 0x144 + 0x20) = ((v8_c528 ^ v10_c52c) | ~ (0xcdcc4c23 | ~ 0xdfb6ca4b) < 0xee195083 ? 1 : 0);  /* 0x10081c55c */
    uint64_t v8_c564 = *(uint64_t *)((*(uint64_t *)((sp + 0x4) + 0x144 + 0x24)) + ((v8_c528 ^ v10_c52c) | ~ (0xcdcc4c23 | ~ 0xdfb6ca4b) < 0xee195083 ? 1 : 0));  /* 0x10081c564 */
    goto *(v8_c564);  /* unresolved indirect jump */  /* 0x10081c56c */
    /* 0x10081c598: umull x9, w9, w10 */
    *(uint64_t *)(v24_c20c + 0x79c) = ((v8_c564 - 0x0) == 0xa15848d6 ? 1 : 0);  /* 0x10081c5b4 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_c20c + 0x7a0)) + ((v8_c564 - 0x0) == 0xa15848d6 ? 1 : 0)));  /* unresolved indirect jump */  /* 0x10081c5c4 */
    uint64_t v11_c608 = (*(uint64_t *)((*(uint64_t *)(v24_c20c + 0x7a0)) + ((v8_c564 - 0x0) == 0xa15848d6 ? 1 : 0))) ^ (v8_c564 + 0xfbfc99439d2a0b9) - (v8_c564 & 0xfbfc99439d2a0b9) + 0x3c54fe13;  /* 0x10081c608 */
    *(uint64_t *)(frame + 0x31e4) = ((v8_c564 + 0xfbfc99439d2a0b9) - (v8_c564 & 0xfbfc99439d2a0b9) + 0x3c54fe13 & ~ v11_c608 < 0x3ae6bae1 ? 1 : 0);  /* 0x10081c620 */
    uint64_t v10_c628 = dispatch_table_101c222d8[((v8_c564 + 0xfbfc99439d2a0b9) - (v8_c564 & 0xfbfc99439d2a0b9) + 0x3c54fe13 & ~ v11_c608 < 0x3ae6bae1 ? 1 : 0)];  /* 0x10081c628 */
    goto *(v10_c628);  /* unresolved indirect jump */  /* 0x10081c630 */
    uint64_t v11_c678 = (0x4088f9960ca45084 | ~ v8_c564) + v10_c628 - (v10_c628 & ~ (0x4088f9960ca45084 | ~ v8_c564)) - (*(uint64_t *)((*(uint64_t *)(v24_c20c + 0x7a0)) + ((v8_c564 - 0x0) == 0xa15848d6 ? 1 : 0)));  /* 0x10081c678 */
    *(uint64_t *)(frame + 0x31c4) = (v11_c678 == 0x6dcaa38f ? 1 : 0);  /* 0x10081c68c */
    if ((v11_c678 == 0x6dcaa38f ) goto L_10081c634;  /* 0x10081c69c */
    goto L_10081c634;  /* 0x10081c69c */
    /* 0x10081c6bc: umull x9, w9, w10 */
    *(uint64_t *)(frame + 0x3e44) = ((0x0 ^ v8_c564 + 0x0) - (0x0 & ~ v8_c564) + 0xc9a4c880 > 0xd0b17011 ? 1 : 0);  /* 0x10081c6f0 */
    if (((0x0 ^ v8_c564 + 0x0) - (0x0 & ~ v8_c564) + 0xc9a4c880 > 0xd0b17011 ) goto L_10081c6a0;  /* 0x10081c700 */
    goto L_10081c6a0;  /* 0x10081c700 */
    _objc_release(0xdfb6ca4b);  /* 0x10081c708 */
    uint64_t v25_c758 = ((v24_c20c + 0x1956d821) - ((v8_c528 ^ v10_c52c) | ~ (0xcdcc4c23 | ~ 0xdfb6ca4b) < 0xee195083 ? 1 : 0) - v24_c20c == 0x9410fdf2 ? 1 : 0);  /* 0x10081c758 */
    _objc_release(0xdfb6ca4b);  /* 0x10081c760 */
    *(uint64_t *)(frame + 0x2cd4) = v25_c758;  /* 0x10081c764 */
    goto *(*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2b90)) + v25_c758));  /* unresolved indirect jump */  /* 0x10081c774 */
    uint64_t v10_c794 = (0x73b2b151 | ~ 0xd8e9aa90) & (0xd8e9aa90 | ~ 0x73b2b151) - (*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2b90)) + v25_c758));  /* 0x10081c794 */
    *(uint64_t *)(frame + 0x2744) = ((v10_c794 | 0x9410fdf2) & ~ (v10_c794 & 0x9410fdf2) + 0x9fc79db6 < 0x5becc44b ? 1 : 0);  /* 0x10081c7c4 */
    uint64_t v10_c7cc = *(uint64_t *)((*(uint64_t *)(v25_c758 + 0x2600)) + ((v10_c794 | 0x9410fdf2) & ~ (v10_c794 & 0x9410fdf2) + 0x9fc79db6 < 0x5becc44b ? 1 : 0));  /* 0x10081c7cc */
    goto *(v10_c7cc);  /* unresolved indirect jump */  /* 0x10081c7d4 */
    uint64_t v10_c818 = ((0x18c13ca4 | ~ (0xde90fff2 | ~ (*(uint64_t *)((*(uint64_t *)(0xa851b6a + 0x2b90)) + v25_c758)))) != 0x5dc28d50 ? 1 : 0);  /* 0x10081c818 */
    *(uint64_t *)(frame + 0x3bf4) = v10_c818;  /* 0x10081c824 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_c20c + 0x3ab0)) + v10_c818));  /* unresolved indirect jump */  /* 0x10081c834 */
    _objc_release(((v8_c528 ^ v10_c52c) | ~ (0xcdcc4c23 | ~ 0xdfb6ca4b) < 0xee195083 ? 1 : 0));  /* 0x10081c83c */
    _objc_release(((v8_c528 ^ v10_c52c) | ~ (0xcdcc4c23 | ~ 0xdfb6ca4b) < 0xee195083 ? 1 : 0));  /* 0x10081c870 */
    *(uint64_t *)(frame + 0x1584) = ((0x1710e8a5 | ~ 0xdfb6ca4b) == 0x8a93cb60 ? 1 : 0);  /* 0x10081c874 */
    uint64_t v8_c87c = *(uint64_t *)((*(uint64_t *)(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0) + 0x1440)) + ((0x1710e8a5 | ~ 0xdfb6ca4b) == 0x8a93cb60 ? 1 : 0));  /* 0x10081c87c */
    goto *(v8_c87c);  /* unresolved indirect jump */  /* 0x10081c884 */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c88c */
    _objc_release(@selector(objectAtIndexedSubscript:));  /* 0x10081c894 */
    _objc_release(r_9970);  /* 0x10081c89c */
    _objc_release(((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0));  /* 0x10081c8ac */
    goto L_10081a344;  /* 0x10081c8b0 */
L_10081c8b4:;
    _objc_release(0xdfb6ca4b);  /* 0x10081c8b8 */
    uint64_t v8_c8ec = ((0x1710e8a5 | ~ 0xdfb6ca4b) == 0x8a93cb60 ? 1 : 0) + 0x6723f1614fc76ad - ((0x1710e8a5 | ~ 0xdfb6ca4b) == 0x8a93cb60 ? 1 : 0) & 0x6723f1614fc76ad;  /* 0x10081c8ec */
    uint64_t v25_c908 = ((v8_c8ec + ((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0)) - (v8_c8ec & ((v8_b204 | 0x470febf0) > 0xd93ff60c ? 1 : 0)) < 0xf5f30c11 ? 1 : 0);  /* 0x10081c908 */
    _objc_release(0xdfb6ca4b);  /* 0x10081c910 */
    *(uint64_t *)(v24_c20c + 0x20c) = v25_c908;  /* 0x10081c914 */
    goto *(*(uint64_t *)((*(uint64_t *)(v24_c20c + 0x210)) + v25_c908));  /* unresolved indirect jump */  /* 0x10081c924 */
    _objc_release(((0x1710e8a5 | ~ 0xdfb6ca4b) == 0x8a93cb60 ? 1 : 0));  /* 0x10081c92c */
    /* 0x10081c960: umull x8, w8, w9 */
    _objc_release(((0x1710e8a5 | ~ 0xdfb6ca4b) == 0x8a93cb60 ? 1 : 0));  /* 0x10081c97c */
    *(uint64_t *)(frame + 0x3d34) = ((v24_c20c - 0x94c1c179) + (v24_c20c + 0xb7a80a48) | 0x575d0b7c >> 0x3d != 0x619b9179 ? 1 : 0);  /* 0x10081c984 */
    uint64_t v8_c98c = *(uint64_t *)((*(uint64_t *)(t_c2c4 + 0x3bf0)) + ((v24_c20c - 0x94c1c179) + (v24_c20c + 0xb7a80a48) | 0x575d0b7c >> 0x3d != 0x619b9179 ? 1 : 0));  /* 0x10081c98c */
    goto *(v8_c98c);  /* unresolved indirect jump */  /* 0x10081c994 */
    _objc_release(t_c2c4);  /* 0x10081c99c */
    uint64_t v21_c9f0 = ((0x8e82f634 / 0x5a82bb6c) | 0xdfb6ca4b madd (0x8e82f634 / 0x5a82bb6c) & 0xdfb6ca4b * 0xe28fa1f8 ^ 0x2c5dfc57 < 0x46fc90f6 ? 1 : 0);  /* 0x10081c9f0 */
    _objc_release(t_c2c4);  /* 0x10081c9f8 */
    *(uint64_t *)(frame + 0x1244) = v21_c9f0;  /* 0x10081c9fc */
    uint64_t v8_ca04 = *(uint64_t *)((*(uint64_t *)(((v24_c20c - 0x94c1c179) + (v24_c20c + 0xb7a80a48) | 0x575d0b7c >> 0x3d != 0x619b9179 ? 1 : 0) + 0x1100)) + v21_c9f0);  /* 0x10081ca04 */
    goto *(v8_ca04);  /* unresolved indirect jump */  /* 0x10081ca0c */
}
