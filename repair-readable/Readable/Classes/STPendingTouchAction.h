// STPendingTouchAction: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_STPENDINGTOUCHACTION_H
#define AX_DECL_STPENDINGTOUCHACTION_H
#import "AXRecoveredTypes.h"

@interface STPendingTouchAction : NSObject
{
@protected
    unsigned char _kind; // original +0x8, 1 bytes; C
    id /* block signature unavailable */ _actionBlock; // original +0x10, 8 bytes; @?
    long long _pointerID; // original +0x18, 8 bytes; q
    double _expirationTime; // original +0x20, 8 bytes; d
}

@property (nonatomic, copy) id /* block signature unavailable */ actionBlock;
@property (nonatomic, assign) unsigned char kind;
@property (nonatomic, assign) long long pointerID;
@property (nonatomic, assign) double expirationTime;

- (id /* block signature unavailable */)actionBlock; // 0x101622be0
- (void)setActionBlock:(id /* block signature unavailable */)setActionBlock; // 0x101622be8
- (unsigned char)kind; // 0x101622d3c
- (void)setKind:(unsigned char)setKind; // 0x101622e5c
- (long long)pointerID; // 0x101622f70
- (void)setPointerID:(long long)setPointerID; // 0x10162307c
- (double)expirationTime; // 0x101623170
- (void)setExpirationTime:(double)setExpirationTime; // 0x101623258
// -[STPendingTouchAction .cxx_destruct] at 0x101623260: emitted by ARC/C++ compiler.
@end

#endif
