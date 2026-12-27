// STPendingTouchAction - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: NSObject, methods: 9
#import <Foundation/Foundation.h>

@interface STPendingTouchAction : NSObject {
    unsigned char _kind;  // +0x8 C
    id _actionBlock;  // +0x10 @?
    long long _pointerID;  // +0x18 q
    double _expirationTime;  // +0x20 d
}
@property (nonatomic) T@?,C,N,V_actionBlock;
@property (nonatomic) TC,N,V_kind;
@property (nonatomic) Tq,N,V_pointerID;
@property (nonatomic) Td,N,V_expirationTime;

- (id /* block */)actionBlock:(id)actionBlock;  // 0x101622be0
- (void)setActionBlock:(id /* block */)setActionBlock;  // 0x101622be8
- (unsigned char)kind:(id)kind;  // 0x101622d3c
- (void)setKind:(unsigned char)setKind;  // 0x101622e5c
- (long long)pointerID:(id)pointerID;  // 0x101622f70
- (void)setPointerID:(long long)setPointerID;  // 0x10162307c
- (double)expirationTime:(id)expirationTime;  // 0x101623170
- (void)setExpirationTime:(double)setExpirationTime;  // 0x101623258
- (void).cxx_destruct:(id).cxx_destruct;  // 0x101623260
@end

#import "AXProRuntime.h"
