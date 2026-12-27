// STPendingTouchAction.m -- hand-reconstructed implementation.
//
// Evidence: runtime metadata gives four ivars with exact offsets and encodings
// (kind B -> C at +8, actionBlock @? at +0x10, pointerID q at +0x18,
// expirationTime d at +0x20) and eight accessors at 0x101622be0..0x101623258.
// Each accessor is emitted by the packer as "constant hash -> braa table ->
// single ldr/str", so the getter/setter pairs below are the recovered semantics
// of those slots, not a guess about a different layout.
//
// Purpose (inferred from name + companion code): the HUD queues a synthetic touch
// per pointer id, keeps the action block that ends the synthetic gesture, and
// expires the entry when the real touch never arrives.

#import "STPendingTouchAction.h"

@implementation STPendingTouchAction

- (void *)actionBlock
{
    return _actionBlock;          // +0x10, @?
}

- (void)setActionBlock:(void *)block
{
    _actionBlock = block;         // objc_storeStrong in the shipped code
}

- (unsigned char)kind
{
    return _kind;                 // +0x08, C
}

- (void)setKind:(unsigned char)kind
{
    _kind = kind;
}

- (NSInteger)pointerID
{
    return _pointerID;            // +0x18, q
}

- (void)setPointerID:(NSInteger)pointerID
{
    _pointerID = pointerID;
}

- (double)expirationTime
{
    return _expirationTime;       // +0x20, d
}

- (void)setExpirationTime:(double)expirationTime
{
    _expirationTime = expirationTime;
}

- (void).cxx_destruct
{
    // ARC releases the block slot; there are no other object ivars.
    _actionBlock = nil;
}

@end
