// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f190
// instanceStart=8, instanceSize=3696; ivar layout omitted from declaration.
// ivar {"name": "_taskAddr", "encoding": "Q", "offset": 8, "alignment_log2": 3, "size": 8}
// ivar {"name": "_creatingExtraThread", "encoding": "B", "offset": 16, "alignment_log2": 0, "size": 1}
// ivar {"name": "_extraThreadExitConfirmed", "encoding": "B", "offset": 17, "alignment_log2": 0, "size": 1}
// ivar {"name": "_destroying", "encoding": "B", "offset": 18, "alignment_log2": 0, "size": 1}
// ivar {"name": "_cleanupPending", "encoding": "B", "offset": 19, "alignment_log2": 0, "size": 1}
// ivar {"name": "_firstExceptionPort", "encoding": "I", "offset": 20, "alignment_log2": 2, "size": 4}
// ivar {"name": "_secondExceptionPort", "encoding": "I", "offset": 24, "alignment_log2": 2, "size": 4}
// ivar {"name": "_firstExceptionPortAddr", "encoding": "Q", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_secondExceptionPortAddr", "encoding": "Q", "offset": 40, "alignment_log2": 3, "size": 8}
// ivar {"name": "_dummyThread", "encoding": "^{_opaque_pthread_t=q^{__darwin_pthread_handler_rec}[8176c]}", "offset": 48, "alignment_log2": 3, "size": 8}
// ivar {"name": "_dummyThreadMach", "encoding": "I", "offset": 56, "alignment_log2": 2, "size": 4}
// ivar {"name": "_dummyThreadAddr", "encoding": "Q", "offset": 64, "alignment_log2": 3, "size": 8}
// ivar {"name": "_dummyThreadTro", "encoding": "Q", "offset": 72, "alignment_log2": 3, "size": 8}
// ivar {"name": "_selfThreadAddr", "encoding": "Q", "offset": 80, "alignment_log2": 3, "size": 8}
// ivar {"name": "_selfThreadCtid", "encoding": "I", "offset": 88, "alignment_log2": 2, "size": 4}
// ivar {"name": "_originalState", "encoding": "{?=\"__x\"[29Q]\"__fp\"Q\"__lr\"Q\"__sp\"Q\"__pc\"Q\"__cpsr\"I\"__flags\"I}", "offset": 96, "alignment_log2": 3, "size": 272}
// ivar {"name": "_originalThreadNeedsRestore", "encoding": "B", "offset": 368, "alignment_log2": 0, "size": 1}
// ivar {"name": "_firstThreadReturnTrap", "encoding": "Q", "offset": 376, "alignment_log2": 3, "size": 8}
// ivar {"name": "_secondThreadReturnTrap", "encoding": "Q", "offset": 384, "alignment_log2": 3, "size": 8}
// ivar {"name": "_liveContainerRuntime", "encoding": "B", "offset": 392, "alignment_log2": 0, "size": 1}
// ivar {"name": "_vmMap", "encoding": "Q", "offset": 400, "alignment_log2": 3, "size": 8}
// ivar {"name": "_trojanMemIsStackFallback", "encoding": "B", "offset": 408, "alignment_log2": 0, "size": 1}
// ivar {"name": "_trojanMemScratchOffset", "encoding": "Q", "offset": 416, "alignment_log2": 3, "size": 8}
// ivar {"name": "_safeIdleParked", "encoding": "B", "offset": 424, "alignment_log2": 0, "size": 1}
// ivar {"name": "_safeIdleHasException", "encoding": "B", "offset": 425, "alignment_log2": 0, "size": 1}
// ivar {"name": "_safeIdleException", "encoding": "^v", "offset": 432, "alignment_log2": 3, "size": 8}
// ivar {"name": "_success", "encoding": "B", "offset": 440, "alignment_log2": 0, "size": 1}
// ivar {"name": "_shmemCache", "encoding": "[100{vmshmem=\"port\"Q\"remoteAddress\"Q\"localAddress\"Q\"used\"B}]", "offset": 448, "alignment_log2": 3, "size": 3200}
// ivar {"name": "_pid", "encoding": "i", "offset": 3648, "alignment_log2": 2, "size": 4}
// ivar {"name": "_trojanMem", "encoding": "Q", "offset": 3656, "alignment_log2": 3, "size": 8}
// ivar {"name": "_lastError", "encoding": "@\"NSString\"", "offset": 3664, "alignment_log2": 3, "size": 8}
// ivar {"name": "_threadList", "encoding": "@\"NSMutableArray\"", "offset": 3672, "alignment_log2": 3, "size": 8}
// ivar {"name": "_callThreadAddr", "encoding": "Q", "offset": 3680, "alignment_log2": 3, "size": 8}
// ivar {"name": "_trojanThreadAddr", "encoding": "Q", "offset": 3688, "alignment_log2": 3, "size": 8}
// property {"name": "lastError", "attributes": "T@\"NSString\",&,N,V_lastError"}
// property {"name": "threadList", "attributes": "T@\"NSMutableArray\",&,N,V_threadList"}
// property {"name": "trojanMem", "attributes": "TQ,N,V_trojanMem"}
// property {"name": "trojanMemIsStackFallback", "attributes": "TB,N,V_trojanMemIsStackFallback"}
// property {"name": "trojanMemScratchOffset", "attributes": "TQ,N,V_trojanMemScratchOffset"}
// property {"name": "pid", "attributes": "Ti,N,V_pid"}
// property {"name": "callThreadAddr", "attributes": "TQ,N,V_callThreadAddr"}
// property {"name": "trojanThreadAddr", "attributes": "TQ,N,V_trojanThreadAddr"}
@interface Qv8Kp2ZmR5 : NSObject
// 0x1013cc57c | B52@0:8@16I24^{?={?=IIIIIi}QIIQQII{?=[29Q]QQQQII}[2Q]}28Q36Q44 | body unknown
- (BOOL)qT5mR8vD2n:(id)arg0 exceptionPort:(unsigned int)arg1 exception:(void * /* anonymous struct */)arg2 thread:(unsigned long long)arg3 firstPortAddr:(unsigned long long)arg4;
// 0x1013d2bb8 | B32@0:8r*16@24 | body unknown
- (BOOL)cK7xN3pH9w:(const char *)arg0 result:(id)arg1;
// 0x1013d730c | v32@0:8Q16Q24 | body unknown
- (void)vL2dQ6mF8s:(unsigned long long)arg0 originalActions:(unsigned long long)arg1;
// 0x1013d7454 | v16@0:8 | body unknown
- (void)rP9hC4yT7k;
// 0x1013d7464 | v24@0:8Q16 | body unknown
- (void)xM3vJ8nD5q:(unsigned long long)arg0;
// 0x1013d769c | B36@0:8Q16I24r*28 | body unknown
- (BOOL)gW6kR2pL9c:(unsigned long long)arg0 exceptionPort:(unsigned int)arg1 stage:(const char *)arg2;
// 0x1013d788c | B32@0:8Q16I24I28 | body unknown
- (BOOL)dN4tV7mH3x:(unsigned long long)arg0 exceptionPort:(unsigned int)arg1 exceptionMask:(unsigned int)arg2;
// 0x1013d7a80 | B32@0:8I16Q20B28 | body unknown
- (BOOL)sQ8cF5yK2v:(unsigned int)arg0 forThread:(unsigned long long)arg1 useMigFilterBypass:(BOOL)arg2;
// 0x1013d9bd0 | i28@0:8r*16B24 | body unknown
- (int)initP3wK7mT9d:(const char *)arg0 useMigFilterBypass:(BOOL)arg1;
// 0x1013bcca8 | Q16@0:8 | body unknown
- (unsigned long long)trojanMem;
// 0x1013bd2a4 | B32@0:8I16Q20B28 | body unknown
- (BOOL)jF8qR2vL5c:(unsigned int)arg0 forThread:(unsigned long long)arg1 useMigFilterBypass:(BOOL)arg2;
// 0x1013be088 | v48@0:8Q16^{?=[29Q]QQQQII}24Q32Q40 | body unknown
- (void)mN4xK7pD9s:(unsigned long long)arg0 withState:(void * /* anonymous struct */)arg1 pc:(unsigned long long)arg2 lr:(unsigned long long)arg3;
// 0x1013be4bc | Q52@0:8i16*20^v28^Q36Q44 | body unknown
- (unsigned long long)cJ9sD4kV7n:(int)arg0 functionName:(char *)arg1 functionPointer:(void *)arg2 args:(unsigned long long *)arg3 argCount:(unsigned long long)arg4;
// 0x1013be50c | Q72@0:8^{?={?=IIIIIi}QIIQQII{?=[29Q]QQQQII}[2Q]}16i24I28Q32*40^v48^Q56Q64 | body unknown
- (unsigned long long)vC3tH8qM2w:(void * /* anonymous struct */)arg0 timeout:(int)arg1 exceptionPort:(unsigned int)arg2 lrMarker:(unsigned long long)arg3 functionName:(char *)arg4 functionPointer:(void *)arg5 args:(unsigned long long *)arg6 argCount:(unsigned long long)arg7;
// 0x1013bf1ec | Q52@0:8i16*20^v28^Q36Q44 | body unknown
- (unsigned long long)uC8rV4kN2s:(int)arg0 functionName:(char *)arg1 functionPointer:(void *)arg2 args:(unsigned long long *)arg3 argCount:(unsigned long long)arg4;
// 0x1013bf8a8 | Q64@0:8i16I20Q24*32^v40^Q48Q56 | body unknown
- (unsigned long long)pL6rY9nF4k:(int)arg0 exceptionPort:(unsigned int)arg1 lrMarker:(unsigned long long)arg2 functionName:(char *)arg3 functionPointer:(void *)arg4 args:(unsigned long long *)arg5 argCount:(unsigned long long)arg6;
// 0x1013c11e8 | B24@0:8@?16 | body unknown
- (BOOL)bL3tY7qP5m:(id /* block signature unavailable */)arg0;
// 0x1013c1708 | B24@0:8^{?=[29Q]QQQQII}16 | body unknown
- (BOOL)wQ2mV7cJ5x:(void * /* anonymous struct */)arg0;
// 0x1013c17f4 | B16@0:8 | body unknown
- (BOOL)pS8mK4vN2q;
// 0x1013c2b90 | B16@0:8 | body unknown
- (BOOL)rH5xT9cL3w;
// 0x1013c31a0 | B24@0:8^{?={?=IIIIIi}QIIQQII{?=[29Q]QQQQII}[2Q]}16 | body unknown
- (BOOL)hR9kD3pT6n:(void * /* anonymous struct */)arg0;
// 0x1013c351c | B20@0:8i16 | body unknown
- (BOOL)cX5vN8mL2q:(int)arg0;
// 0x1013c36e4 | i16@0:8 | body unknown
- (int)zN6cJ2wR8h;
// 0x1013c569c | v16@0:8 | body unknown
- (void)dealloc;
// 0x1013c56ec | ^{vmshmem=QQQB}24@0:8Q16 | body unknown
- (struct vmshmem *)tP7dK4yR9s:(unsigned long long)arg0;
// 0x1013c57bc | ^{vmshmem=QQQB}24@0:8^{vmshmem=QQQB}16 | body unknown
- (struct vmshmem *)nV3qC8mH5x:(struct vmshmem *)arg0;
// 0x1013c5874 | ^{vmshmem=QQQB}24@0:8Q16 | body unknown
- (struct vmshmem *)bM6rF2wJ7k:(unsigned long long)arg0;
// 0x1013c5984 | B40@0:8Q16^v24Q32 | body unknown
- (BOOL)kV4pD9sF2x:(unsigned long long)arg0 to:(void *)arg1 size:(unsigned long long)arg2;
// 0x1013c5b28 | Q24@0:8Q16 | body unknown
- (unsigned long long)mQ7hC3nT8b:(unsigned long long)arg0;
// 0x1013c5b68 | B40@0:8Q16r^v24Q32 | body unknown
- (BOOL)yR2kL6vP9d:(unsigned long long)arg0 from:(const void *)arg1 size:(unsigned long long)arg2;
// 0x1013c5cfc | B32@0:8Q16Q24 | body unknown
- (BOOL)fX8mN4cQ3t:(unsigned long long)arg0 value:(unsigned long long)arg1;
// 0x1013c5d30 | B32@0:8Q16r*24 | body unknown
- (BOOL)yR2kL6vP9d:(unsigned long long)arg0 string:(const char *)arg1;
// 0x1013c5de8 | Q20@0:8B16 | body unknown
- (unsigned long long)yH4nL9cP3v:(BOOL)arg0;
// 0x1013c5e4c | i28@0:8r*16B24 | body unknown
- (int)initJ8cV5qN2x:(const char *)arg0 useMigFilterBypass:(BOOL)arg1;
// 0x1013c8cfc | @28@0:8@16B24 | body unknown
- (id)initG7qV2nK9s:(id)arg0 useMigFilterBypass:(BOOL)arg1;
// 0x1013c9144 | @24@0:8Q16 | body unknown
- (id)objectAtIndexedSubscript:(unsigned long long)arg0;
// 0x1013c9198 | v24@0:8Q16 | body unknown
- (void)setTrojanMem:(unsigned long long)arg0;
// 0x1013c91a0 | @16@0:8 | body unknown
- (id)lastError;
// 0x1013c91a8 | v24@0:8@16 | body unknown
- (void)setLastError:(id)arg0;
// 0x1013c91b4 | @16@0:8 | body unknown
- (id)threadList;
// 0x1013c91bc | v24@0:8@16 | body unknown
- (void)setThreadList:(id)arg0;
// 0x1013c91c8 | B16@0:8 | body unknown
- (BOOL)trojanMemIsStackFallback;
// 0x1013c91d0 | v20@0:8B16 | body unknown
- (void)setTrojanMemIsStackFallback:(BOOL)arg0;
// 0x1013c91d8 | Q16@0:8 | body unknown
- (unsigned long long)trojanMemScratchOffset;
// 0x1013c91e0 | v24@0:8Q16 | body unknown
- (void)setTrojanMemScratchOffset:(unsigned long long)arg0;
// 0x1013c91e8 | i16@0:8 | body unknown
- (int)pid;
// 0x1013c91f0 | v20@0:8i16 | body unknown
- (void)setPid:(int)arg0;
// 0x1013c91f8 | Q16@0:8 | body unknown
- (unsigned long long)callThreadAddr;
// 0x1013c9200 | v24@0:8Q16 | body unknown
- (void)setCallThreadAddr:(unsigned long long)arg0;
// 0x1013c9208 | Q16@0:8 | body unknown
- (unsigned long long)trojanThreadAddr;
// 0x1013c9210 | v24@0:8Q16 | body unknown
- (void)setTrojanThreadAddr:(unsigned long long)arg0;
// 0x1013c9218 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
// 0x1013bccf4 | @16@0:8 | body unknown
+ (id)rM7dK2vP9x;
// 0x1013bcd00 | B16@0:8 | body unknown
+ (BOOL)wR5nT8cL3y;
// 0x1013bcd04 | B16@0:8 | body unknown
+ (BOOL)fH2pX6mQ9a;
@end
