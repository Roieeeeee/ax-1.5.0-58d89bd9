// Qv8Kp2ZmR5 - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: NSObject, methods: 55
#import <Foundation/Foundation.h>

@interface Qv8Kp2ZmR5 : NSObject {
    unsigned long long _taskAddr;  // +0x8 Q
    BOOL _creatingExtraThread;  // +0x10 B
    BOOL _extraThreadExitConfirmed;  // +0x11 B
    BOOL _destroying;  // +0x12 B
    BOOL _cleanupPending;  // +0x13 B
    unsigned int _firstExceptionPort;  // +0x14 I
    unsigned int _secondExceptionPort;  // +0x18 I
    unsigned long long _firstExceptionPortAddr;  // +0x20 Q
    unsigned long long _secondExceptionPortAddr;  // +0x28 Q
    void * _dummyThread;  // +0x30 ^{_opaque_pthread_t=q^{__darwin_pthread_handler_rec}[8176c]}
    unsigned int _dummyThreadMach;  // +0x38 I
    unsigned long long _dummyThreadAddr;  // +0x40 Q
    unsigned long long _dummyThreadTro;  // +0x48 Q
    unsigned long long _selfThreadAddr;  // +0x50 Q
    unsigned int _selfThreadCtid;  // +0x58 I
    struct /* see types */ _originalState;  // +0x60 {?="__x"[29Q]"__fp"Q"__lr"Q"__sp"Q"__pc"Q"__cpsr"I"__flags"I}
    BOOL _originalThreadNeedsRestore;  // +0x170 B
    unsigned long long _firstThreadReturnTrap;  // +0x178 Q
    unsigned long long _secondThreadReturnTrap;  // +0x180 Q
    BOOL _liveContainerRuntime;  // +0x188 B
    unsigned long long _vmMap;  // +0x190 Q
    BOOL _trojanMemIsStackFallback;  // +0x198 B
    unsigned long long _trojanMemScratchOffset;  // +0x1a0 Q
    BOOL _safeIdleParked;  // +0x1a8 B
    BOOL _safeIdleHasException;  // +0x1a9 B
    void * _safeIdleException;  // +0x1b0 ^v
    BOOL _success;  // +0x1b8 B
    uint64_t _shmemCache;  // +0x1c0 [100{vmshmem="port"Q"remoteAddress"Q"localAddress"Q"used"B}]
    int _pid;  // +0xe40 i
    unsigned long long _trojanMem;  // +0xe48 Q
    id _lastError;  // +0xe50 @"NSString"
    id _threadList;  // +0xe58 @"NSMutableArray"
    unsigned long long _callThreadAddr;  // +0xe60 Q
    unsigned long long _trojanThreadAddr;  // +0xe68 Q
}
@property (nonatomic) T@"NSString",&,N,V_lastError;
@property (nonatomic) T@"NSMutableArray",&,N,V_threadList;
@property (nonatomic) TQ,N,V_trojanMem;
@property (nonatomic) TB,N,V_trojanMemIsStackFallback;
@property (nonatomic) TQ,N,V_trojanMemScratchOffset;
@property (nonatomic) Ti,N,V_pid;
@property (nonatomic) TQ,N,V_callThreadAddr;
@property (nonatomic) TQ,N,V_trojanThreadAddr;

- (unsigned long long)trojanMem:(id)trojanMem;  // 0x1013bcca8
- (id)rM7dK2vP9x:(id)rM7dK2vP9x;  // 0x1013bccf4
- (BOOL)wR5nT8cL3y:(id)wR5nT8cL3y;  // 0x1013bcd00
- (BOOL)fH2pX6mQ9a:(id)fH2pX6mQ9a;  // 0x1013bcd04
- (BOOL)jF8qR2vL5c:(unsigned int)jF8qR2vL5c forThread:(unsigned long long)forThread useMigFilterBypass:(BOOL)useMigFilterBypass;  // 0x1013bd2a4
- (void)mN4xK7pD9s:(unsigned long long)mN4xK7pD9s withState:(void *)withState pc:(id)pc lr:(id)lr;  // 0x1013be088
- (unsigned long long)cJ9sD4kV7n:(int)cJ9sD4kV7n functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(id)args argCount:(id)argCount;  // 0x1013be4bc
- (unsigned long long)vC3tH8qM2w:(void *)vC3tH8qM2w timeout:(id)timeout exceptionPort:(id)exceptionPort lrMarker:(id)lrMarker functionName:(id)functionName functionPointer:(id)functionPointer args:(id)args argCount:(id)argCount;  // 0x1013be50c
- (unsigned long long)uC8rV4kN2s:(int)uC8rV4kN2s functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(id)args argCount:(id)argCount;  // 0x1013bf1ec
- (unsigned long long)pL6rY9nF4k:(int)pL6rY9nF4k exceptionPort:(unsigned int)exceptionPort lrMarker:(unsigned long long)lrMarker functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(id)args argCount:(id)argCount;  // 0x1013bf8a8
- (BOOL)bL3tY7qP5m:(id /* block */)bL3tY7qP5m;  // 0x1013c11e8
- (BOOL)wQ2mV7cJ5x:(void *)wQ2mV7cJ5x;  // 0x1013c1708
- (BOOL)pS8mK4vN2q:(id)pS8mK4vN2q;  // 0x1013c17f4
- (BOOL)rH5xT9cL3w:(id)rH5xT9cL3w;  // 0x1013c2b90
- (BOOL)hR9kD3pT6n:(void *)hR9kD3pT6n;  // 0x1013c31a0
- (BOOL)cX5vN8mL2q:(int)cX5vN8mL2q;  // 0x1013c351c
- (int)zN6cJ2wR8h:(id)zN6cJ2wR8h;  // 0x1013c36e4
- (void)dealloc:(id)dealloc;  // 0x1013c569c
- (void *)tP7dK4yR9s:(id)tP7dK4yR9s;  // 0x1013c56ec
- (void *)nV3qC8mH5x:(id)nV3qC8mH5x;  // 0x1013c57bc
- (void *)bM6rF2wJ7k:(id)bM6rF2wJ7k;  // 0x1013c5874
- (BOOL)kV4pD9sF2x:(unsigned long long)kV4pD9sF2x to:(void *)to size:(id)size;  // 0x1013c5984
- (unsigned long long)mQ7hC3nT8b:(unsigned long long)mQ7hC3nT8b;  // 0x1013c5b28
- (BOOL)yR2kL6vP9d:(unsigned long long)yR2kL6vP9d from:(void *)from size:(id)size;  // 0x1013c5b68
- (BOOL)fX8mN4cQ3t:(unsigned long long)fX8mN4cQ3t value:(unsigned long long)value;  // 0x1013c5cfc
- (BOOL)yR2kL6vP9d:(unsigned long long)yR2kL6vP9d string:(const char *)string;  // 0x1013c5d30
- (unsigned long long)yH4nL9cP3v:(BOOL)yH4nL9cP3v;  // 0x1013c5de8
- (int)initJ8cV5qN2x:(const char *)initJ8cV5qN2x useMigFilterBypass:(BOOL)useMigFilterBypass;  // 0x1013c5e4c
- (id)initG7qV2nK9s:(id)initG7qV2nK9s useMigFilterBypass:(BOOL)useMigFilterBypass;  // 0x1013c8cfc
- (id)objectAtIndexedSubscript:(unsigned long long)objectAtIndexedSubscript;  // 0x1013c9144
- (void)setTrojanMem:(unsigned long long)setTrojanMem;  // 0x1013c9198
- (id)lastError:(id)lastError;  // 0x1013c91a0
- (void)setLastError:(id)setLastError;  // 0x1013c91a8
- (id)threadList:(id)threadList;  // 0x1013c91b4
- (void)setThreadList:(id)setThreadList;  // 0x1013c91bc
- (BOOL)trojanMemIsStackFallback:(id)trojanMemIsStackFallback;  // 0x1013c91c8
- (void)setTrojanMemIsStackFallback:(BOOL)setTrojanMemIsStackFallback;  // 0x1013c91d0
- (unsigned long long)trojanMemScratchOffset:(id)trojanMemScratchOffset;  // 0x1013c91d8
- (void)setTrojanMemScratchOffset:(unsigned long long)setTrojanMemScratchOffset;  // 0x1013c91e0
- (int)pid:(id)pid;  // 0x1013c91e8
- (void)setPid:(int)setPid;  // 0x1013c91f0
- (unsigned long long)callThreadAddr:(id)callThreadAddr;  // 0x1013c91f8
- (void)setCallThreadAddr:(unsigned long long)setCallThreadAddr;  // 0x1013c9200
- (unsigned long long)trojanThreadAddr:(id)trojanThreadAddr;  // 0x1013c9208
- (void)setTrojanThreadAddr:(unsigned long long)setTrojanThreadAddr;  // 0x1013c9210
- (void).cxx_destruct:(id).cxx_destruct;  // 0x1013c9218
- (BOOL)qT5mR8vD2n:(id)qT5mR8vD2n exceptionPort:(unsigned int)exceptionPort exception:(void *)exception thread:(id)thread firstPortAddr:(id)firstPortAddr;  // 0x1013cc57c
- (BOOL)cK7xN3pH9w:(const char *)cK7xN3pH9w result:(id)result;  // 0x1013d2bb8
- (void)vL2dQ6mF8s:(unsigned long long)vL2dQ6mF8s originalActions:(unsigned long long)originalActions;  // 0x1013d730c
- (void)rP9hC4yT7k:(id)rP9hC4yT7k;  // 0x1013d7454
- (void)xM3vJ8nD5q:(unsigned long long)xM3vJ8nD5q;  // 0x1013d7464
- (BOOL)gW6kR2pL9c:(unsigned long long)gW6kR2pL9c exceptionPort:(unsigned int)exceptionPort stage:(const char *)stage;  // 0x1013d769c
- (BOOL)dN4tV7mH3x:(unsigned long long)dN4tV7mH3x exceptionPort:(unsigned int)exceptionPort exceptionMask:(unsigned int)exceptionMask;  // 0x1013d788c
- (BOOL)sQ8cF5yK2v:(unsigned int)sQ8cF5yK2v forThread:(unsigned long long)forThread useMigFilterBypass:(BOOL)useMigFilterBypass;  // 0x1013d7a80
- (int)initP3wK7mT9d:(const char *)initP3wK7mT9d useMigFilterBypass:(BOOL)useMigFilterBypass;  // 0x1013d9bd0
@end

#import "AXProRuntime.h"
