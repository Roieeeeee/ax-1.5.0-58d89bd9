// Qv8Kp2ZmR5: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_QV8KP2ZMR5_H
#define AX_DECL_QV8KP2ZMR5_H
#import "AXRecoveredTypes.h"

@interface Qv8Kp2ZmR5 : NSObject
{
@protected
    unsigned long long _taskAddr; // original +0x8, 8 bytes; Q
    BOOL _creatingExtraThread; // original +0x10, 1 bytes; B
    BOOL _extraThreadExitConfirmed; // original +0x11, 1 bytes; B
    BOOL _destroying; // original +0x12, 1 bytes; B
    BOOL _cleanupPending; // original +0x13, 1 bytes; B
    unsigned int _firstExceptionPort; // original +0x14, 4 bytes; I
    unsigned int _secondExceptionPort; // original +0x18, 4 bytes; I
    unsigned long long _firstExceptionPortAddr; // original +0x20, 8 bytes; Q
    unsigned long long _secondExceptionPortAddr; // original +0x28, 8 bytes; Q
    struct AXRecovered__opaque_pthread_t_b1beea2708 * _dummyThread; // original +0x30, 8 bytes; ^{_opaque_pthread_t=q^{__darwin_pthread_handler_rec}[8176c]}
    unsigned int _dummyThreadMach; // original +0x38, 4 bytes; I
    unsigned long long _dummyThreadAddr; // original +0x40, 8 bytes; Q
    unsigned long long _dummyThreadTro; // original +0x48, 8 bytes; Q
    unsigned long long _selfThreadAddr; // original +0x50, 8 bytes; Q
    unsigned int _selfThreadCtid; // original +0x58, 4 bytes; I
    struct AXRecovered_anonymous_a6007dd6bd _originalState; // original +0x60, 272 bytes; {?="__x"[29Q]"__fp"Q"__lr"Q"__sp"Q"__pc"Q"__cpsr"I"__flags"I}
    BOOL _originalThreadNeedsRestore; // original +0x170, 1 bytes; B
    unsigned long long _firstThreadReturnTrap; // original +0x178, 8 bytes; Q
    unsigned long long _secondThreadReturnTrap; // original +0x180, 8 bytes; Q
    BOOL _liveContainerRuntime; // original +0x188, 1 bytes; B
    unsigned long long _vmMap; // original +0x190, 8 bytes; Q
    BOOL _trojanMemIsStackFallback; // original +0x198, 1 bytes; B
    unsigned long long _trojanMemScratchOffset; // original +0x1a0, 8 bytes; Q
    BOOL _safeIdleParked; // original +0x1a8, 1 bytes; B
    BOOL _safeIdleHasException; // original +0x1a9, 1 bytes; B
    void * _safeIdleException; // original +0x1b0, 8 bytes; ^v
    BOOL _success; // original +0x1b8, 1 bytes; B
    struct AXRecovered_vmshmem_cc85273cc3 _shmemCache[100]; // original +0x1c0, 3200 bytes; [100{vmshmem="port"Q"remoteAddress"Q"localAddress"Q"used"B}]
    int _pid; // original +0xe40, 4 bytes; i
    unsigned long long _trojanMem; // original +0xe48, 8 bytes; Q
    NSString * _lastError; // original +0xe50, 8 bytes; @"NSString"
    NSMutableArray * _threadList; // original +0xe58, 8 bytes; @"NSMutableArray"
    unsigned long long _callThreadAddr; // original +0xe60, 8 bytes; Q
    unsigned long long _trojanThreadAddr; // original +0xe68, 8 bytes; Q
}

@property (nonatomic, strong) NSString * lastError;
@property (nonatomic, strong) NSMutableArray * threadList;
@property (nonatomic, assign) unsigned long long trojanMem;
@property (nonatomic, assign) BOOL trojanMemIsStackFallback;
@property (nonatomic, assign) unsigned long long trojanMemScratchOffset;
@property (nonatomic, assign) int pid;
@property (nonatomic, assign) unsigned long long callThreadAddr;
@property (nonatomic, assign) unsigned long long trojanThreadAddr;

- (BOOL)qT5mR8vD2n:(id)qT5mR8vD2n exceptionPort:(unsigned int)exceptionPort exception:(struct AXRecovered_anonymous_a8cae82538 *)exception thread:(unsigned long long)thread firstPortAddr:(unsigned long long)firstPortAddr; // 0x1013cc57c
- (BOOL)cK7xN3pH9w:(const char *)cK7xN3pH9w result:(id)result; // 0x1013d2bb8
- (void)vL2dQ6mF8s:(unsigned long long)vL2dQ6mF8s originalActions:(unsigned long long)originalActions; // 0x1013d730c
- (void)rP9hC4yT7k; // 0x1013d7454
- (void)xM3vJ8nD5q:(unsigned long long)xM3vJ8nD5q; // 0x1013d7464
- (BOOL)gW6kR2pL9c:(unsigned long long)gW6kR2pL9c exceptionPort:(unsigned int)exceptionPort stage:(const char *)stage; // 0x1013d769c
- (BOOL)dN4tV7mH3x:(unsigned long long)dN4tV7mH3x exceptionPort:(unsigned int)exceptionPort exceptionMask:(unsigned int)exceptionMask; // 0x1013d788c
- (BOOL)sQ8cF5yK2v:(unsigned int)sQ8cF5yK2v forThread:(unsigned long long)forThread useMigFilterBypass:(BOOL)useMigFilterBypass; // 0x1013d7a80
- (int)initP3wK7mT9d:(const char *)initP3wK7mT9d useMigFilterBypass:(BOOL)useMigFilterBypass; // 0x1013d9bd0
- (unsigned long long)trojanMem; // 0x1013bcca8
- (BOOL)jF8qR2vL5c:(unsigned int)jF8qR2vL5c forThread:(unsigned long long)forThread useMigFilterBypass:(BOOL)useMigFilterBypass; // 0x1013bd2a4
- (void)mN4xK7pD9s:(unsigned long long)mN4xK7pD9s withState:(struct AXRecovered_anonymous_a6007dd6bd *)withState pc:(unsigned long long)pc lr:(unsigned long long)lr; // 0x1013be088
- (unsigned long long)cJ9sD4kV7n:(int)cJ9sD4kV7n functionName:(char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long *)args argCount:(unsigned long long)argCount; // 0x1013be4bc
- (unsigned long long)vC3tH8qM2w:(struct AXRecovered_anonymous_a8cae82538 *)vC3tH8qM2w timeout:(int)timeout exceptionPort:(unsigned int)exceptionPort lrMarker:(unsigned long long)lrMarker functionName:(char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long *)args argCount:(unsigned long long)argCount; // 0x1013be50c
- (unsigned long long)uC8rV4kN2s:(int)uC8rV4kN2s functionName:(char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long *)args argCount:(unsigned long long)argCount; // 0x1013bf1ec
- (unsigned long long)pL6rY9nF4k:(int)pL6rY9nF4k exceptionPort:(unsigned int)exceptionPort lrMarker:(unsigned long long)lrMarker functionName:(char *)functionName functionPointer:(void *)functionPointer args:(unsigned long long *)args argCount:(unsigned long long)argCount; // 0x1013bf8a8
- (BOOL)bL3tY7qP5m:(id /* block signature unavailable */)bL3tY7qP5m; // 0x1013c11e8
- (BOOL)wQ2mV7cJ5x:(struct AXRecovered_anonymous_a6007dd6bd *)wQ2mV7cJ5x; // 0x1013c1708
- (BOOL)pS8mK4vN2q; // 0x1013c17f4
- (BOOL)rH5xT9cL3w; // 0x1013c2b90
- (BOOL)hR9kD3pT6n:(struct AXRecovered_anonymous_a8cae82538 *)hR9kD3pT6n; // 0x1013c31a0
- (BOOL)cX5vN8mL2q:(int)cX5vN8mL2q; // 0x1013c351c
- (int)zN6cJ2wR8h; // 0x1013c36e4
- (void)dealloc; // 0x1013c569c
- (struct AXRecovered_vmshmem_cc85273cc3 *)tP7dK4yR9s:(unsigned long long)tP7dK4yR9s; // 0x1013c56ec
- (struct AXRecovered_vmshmem_cc85273cc3 *)nV3qC8mH5x:(struct AXRecovered_vmshmem_cc85273cc3 *)nV3qC8mH5x; // 0x1013c57bc
- (struct AXRecovered_vmshmem_cc85273cc3 *)bM6rF2wJ7k:(unsigned long long)bM6rF2wJ7k; // 0x1013c5874
- (BOOL)kV4pD9sF2x:(unsigned long long)kV4pD9sF2x to:(void *)to size:(unsigned long long)size; // 0x1013c5984
- (unsigned long long)mQ7hC3nT8b:(unsigned long long)mQ7hC3nT8b; // 0x1013c5b28
- (BOOL)yR2kL6vP9d:(unsigned long long)yR2kL6vP9d from:(const void *)from size:(unsigned long long)size; // 0x1013c5b68
- (BOOL)fX8mN4cQ3t:(unsigned long long)fX8mN4cQ3t value:(unsigned long long)value; // 0x1013c5cfc
- (BOOL)yR2kL6vP9d:(unsigned long long)yR2kL6vP9d string:(const char *)string; // 0x1013c5d30
- (unsigned long long)yH4nL9cP3v:(BOOL)yH4nL9cP3v; // 0x1013c5de8
- (int)initJ8cV5qN2x:(const char *)initJ8cV5qN2x useMigFilterBypass:(BOOL)useMigFilterBypass; // 0x1013c5e4c
- (id)initG7qV2nK9s:(id)initG7qV2nK9s useMigFilterBypass:(BOOL)useMigFilterBypass; // 0x1013c8cfc
- (id)objectAtIndexedSubscript:(unsigned long long)objectAtIndexedSubscript; // 0x1013c9144
- (void)setTrojanMem:(unsigned long long)setTrojanMem; // 0x1013c9198
- (NSString *)lastError; // 0x1013c91a0
- (void)setLastError:(NSString *)setLastError; // 0x1013c91a8
- (NSMutableArray *)threadList; // 0x1013c91b4
- (void)setThreadList:(NSMutableArray *)setThreadList; // 0x1013c91bc
- (BOOL)trojanMemIsStackFallback; // 0x1013c91c8
- (void)setTrojanMemIsStackFallback:(BOOL)setTrojanMemIsStackFallback; // 0x1013c91d0
- (unsigned long long)trojanMemScratchOffset; // 0x1013c91d8
- (void)setTrojanMemScratchOffset:(unsigned long long)setTrojanMemScratchOffset; // 0x1013c91e0
- (int)pid; // 0x1013c91e8
- (void)setPid:(int)setPid; // 0x1013c91f0
- (unsigned long long)callThreadAddr; // 0x1013c91f8
- (void)setCallThreadAddr:(unsigned long long)setCallThreadAddr; // 0x1013c9200
- (unsigned long long)trojanThreadAddr; // 0x1013c9208
- (void)setTrojanThreadAddr:(unsigned long long)setTrojanThreadAddr; // 0x1013c9210
// -[Qv8Kp2ZmR5 .cxx_destruct] at 0x1013c9218: emitted by ARC/C++ compiler.
+ (id)rM7dK2vP9x; // 0x1013bccf4
+ (BOOL)wR5nT8cL3y; // 0x1013bcd00
+ (BOOL)fH2pX6mQ9a; // 0x1013bcd04
@end

#endif
