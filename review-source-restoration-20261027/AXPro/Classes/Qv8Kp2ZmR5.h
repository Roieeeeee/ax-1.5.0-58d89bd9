// Reconstructed interface for Qv8Kp2ZmR5 (AX Pro 1.5.0).
// Class object 0x10193f190; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_QV8KP2ZMR5_H
#define _AX_QV8KP2ZMR5_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface Qv8Kp2ZmR5 : NSObject
{
    NSUInteger                     _taskAddr;  // +0x8, size 8
    BOOL                           _creatingExtraThread;  // +0x10, size 1
    BOOL                           _extraThreadExitConfirmed;  // +0x11, size 1
    BOOL                           _destroying;  // +0x12, size 1
    BOOL                           _cleanupPending;  // +0x13, size 1
    unsigned int                   _firstExceptionPort;  // +0x14, size 4
    unsigned int                   _secondExceptionPort;  // +0x18, size 4
    NSUInteger                     _firstExceptionPortAddr;  // +0x20, size 8
    NSUInteger                     _secondExceptionPortAddr;  // +0x28, size 8
    _opaque_pthread_t *            _dummyThread;  // +0x30, size 8
    unsigned int                   _dummyThreadMach;  // +0x38, size 4
    NSUInteger                     _dummyThreadAddr;  // +0x40, size 8
    NSUInteger                     _dummyThreadTro;  // +0x48, size 8
    NSUInteger                     _selfThreadAddr;  // +0x50, size 8
    unsigned int                   _selfThreadCtid;  // +0x58, size 4
    ?                              _originalState;  // +0x60, size 272
    BOOL                           _originalThreadNeedsRestore;  // +0x170, size 1
    NSUInteger                     _firstThreadReturnTrap;  // +0x178, size 8
    NSUInteger                     _secondThreadReturnTrap;  // +0x180, size 8
    BOOL                           _liveContainerRuntime;  // +0x188, size 1
    NSUInteger                     _vmMap;  // +0x190, size 8
    BOOL                           _trojanMemIsStackFallback;  // +0x198, size 1
    NSUInteger                     _trojanMemScratchOffset;  // +0x1a0, size 8
    BOOL                           _safeIdleParked;  // +0x1a8, size 1
    BOOL                           _safeIdleHasException;  // +0x1a9, size 1
    void *                         _safeIdleException;  // +0x1b0, size 8
    BOOL                           _success;  // +0x1b8, size 1
    /* [100{vmshmem="port"Q"remoteAddress"Q"localAddress"Q"used"B}] */ _shmemCache;  // +0x1c0, size 3200
    int                            _pid;  // +0xe40, size 4
    NSUInteger                     _trojanMem;  // +0xe48, size 8
    id /* @"NSString" */           _lastError;  // +0xe50, size 8
    id /* @"NSMutableArray" */     _threadList;  // +0xe58, size 8
    NSUInteger                     _callThreadAddr;  // +0xe60, size 8
    NSUInteger                     _trojanThreadAddr;  // +0xe68, size 8
}
@property (strong) id /* @"NSString" */ lastError;
@property (strong) id /* @"NSMutableArray" */ threadList;
@property NSUInteger trojanMem;
@property BOOL trojanMemIsStackFallback;
@property NSUInteger trojanMemScratchOffset;
@property int pid;
@property NSUInteger callThreadAddr;
@property NSUInteger trojanThreadAddr;

- (BOOL)qT5mR8vD2n:(id)qT5mR8vD2n exceptionPort:(unsigned int)exceptionPort exception:(? *)exception thread:(NSUInteger)thread firstPortAddr:(NSUInteger)firstPortAddr;
- (BOOL)cK7xN3pH9w:(const char *)cK7xN3pH9w result:(id)result;
- (void)vL2dQ6mF8s:(NSUInteger)vL2dQ6mF8s originalActions:(NSUInteger)originalActions;
- (void)rP9hC4yT7k;
- (void)xM3vJ8nD5q:(NSUInteger)xM3vJ8nD5q;
- (BOOL)gW6kR2pL9c:(NSUInteger)gW6kR2pL9c exceptionPort:(unsigned int)exceptionPort stage:(const char *)stage;
- (BOOL)dN4tV7mH3x:(NSUInteger)dN4tV7mH3x exceptionPort:(unsigned int)exceptionPort exceptionMask:(unsigned int)exceptionMask;
- (BOOL)sQ8cF5yK2v:(unsigned int)sQ8cF5yK2v forThread:(NSUInteger)forThread useMigFilterBypass:(BOOL)useMigFilterBypass;
- (int)initP3wK7mT9d:(const char *)initP3wK7mT9d useMigFilterBypass:(BOOL)useMigFilterBypass;
- (NSUInteger)trojanMem;
- (BOOL)jF8qR2vL5c:(unsigned int)jF8qR2vL5c forThread:(NSUInteger)forThread useMigFilterBypass:(BOOL)useMigFilterBypass;
- (void)mN4xK7pD9s:(NSUInteger)mN4xK7pD9s withState:(? *)withState pc:(NSUInteger)pc lr:(NSUInteger)lr;
- (NSUInteger)cJ9sD4kV7n:(int)cJ9sD4kV7n functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(NSUInteger *)args argCount:(NSUInteger)argCount;
- (NSUInteger)vC3tH8qM2w:(? *)vC3tH8qM2w timeout:(int)timeout exceptionPort:(unsigned int)exceptionPort lrMarker:(NSUInteger)lrMarker functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(NSUInteger *)args argCount:(NSUInteger)argCount;
- (NSUInteger)uC8rV4kN2s:(int)uC8rV4kN2s functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(NSUInteger *)args argCount:(NSUInteger)argCount;
- (NSUInteger)pL6rY9nF4k:(int)pL6rY9nF4k exceptionPort:(unsigned int)exceptionPort lrMarker:(NSUInteger)lrMarker functionName:(const char *)functionName functionPointer:(void *)functionPointer args:(NSUInteger *)args argCount:(NSUInteger)argCount;
- (BOOL)bL3tY7qP5m:(id)bL3tY7qP5m;
- (BOOL)wQ2mV7cJ5x:(? *)wQ2mV7cJ5x;
- (BOOL)pS8mK4vN2q;
- (BOOL)rH5xT9cL3w;
- (BOOL)hR9kD3pT6n:(? *)hR9kD3pT6n;
- (BOOL)cX5vN8mL2q:(int)cX5vN8mL2q;
- (int)zN6cJ2wR8h;
- (void)dealloc;
- (vmshmem *)tP7dK4yR9s:(NSUInteger)tP7dK4yR9s;
- (vmshmem *)nV3qC8mH5x:(vmshmem *)nV3qC8mH5x;
- (vmshmem *)bM6rF2wJ7k:(NSUInteger)bM6rF2wJ7k;
- (BOOL)kV4pD9sF2x:(NSUInteger)kV4pD9sF2x to:(void *)to size:(NSUInteger)size;
- (NSUInteger)mQ7hC3nT8b:(NSUInteger)mQ7hC3nT8b;
- (BOOL)yR2kL6vP9d:(NSUInteger)yR2kL6vP9d from:(void *)from size:(NSUInteger)size;
- (BOOL)fX8mN4cQ3t:(NSUInteger)fX8mN4cQ3t value:(NSUInteger)value;
- (BOOL)yR2kL6vP9d:(NSUInteger)yR2kL6vP9d string:(const char *)string;
- (NSUInteger)yH4nL9cP3v:(BOOL)yH4nL9cP3v;
- (int)initJ8cV5qN2x:(const char *)initJ8cV5qN2x useMigFilterBypass:(BOOL)useMigFilterBypass;
- (id)initG7qV2nK9s:(id)initG7qV2nK9s useMigFilterBypass:(BOOL)useMigFilterBypass;
- (id)objectAtIndexedSubscript:(NSUInteger)objectAtIndexedSubscript;
- (void)setTrojanMem:(NSUInteger)setTrojanMem;
- (id)lastError;
- (void)setLastError:(id)setLastError;
- (id)threadList;
- (void)setThreadList:(id)setThreadList;
- (BOOL)trojanMemIsStackFallback;
- (void)setTrojanMemIsStackFallback:(BOOL)setTrojanMemIsStackFallback;
- (NSUInteger)trojanMemScratchOffset;
- (void)setTrojanMemScratchOffset:(NSUInteger)setTrojanMemScratchOffset;
- (int)pid;
- (void)setPid:(int)setPid;
- (NSUInteger)callThreadAddr;
- (void)setCallThreadAddr:(NSUInteger)setCallThreadAddr;
- (NSUInteger)trojanThreadAddr;
- (void)setTrojanThreadAddr:(NSUInteger)setTrojanThreadAddr;
- (void).cxx_destruct;
+ (id)rM7dK2vP9x;
+ (BOOL)wR5nT8cL3y;
+ (BOOL)fH2pX6mQ9a;

@end

#endif // _AX_QV8KP2ZMR5_H
