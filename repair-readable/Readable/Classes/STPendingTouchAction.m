// STPendingTouchAction: source bodies backed by original-instruction replays.
// Other selectors remain in method-index.json and the original archive.
#import "STPendingTouchAction.h"

@implementation STPendingTouchAction

// Prevent automatic synthesis from inventing missing accessors.
@dynamic actionBlock;
@dynamic kind;
@dynamic pointerID;
@dynamic expirationTime;

// Original IMP 0x101622be0; replayed-accessor.
- (id /* block signature unavailable */)actionBlock
{
    return _actionBlock;
}

// Original IMP 0x101622be8; replayed-accessor.
- (void)setActionBlock:(id /* block signature unavailable */)setActionBlock
{
    _actionBlock = [setActionBlock copy];
}

// Original IMP 0x101622d3c; replayed-accessor.
- (unsigned char)kind
{
    return _kind;
}

// Original IMP 0x101622e5c; replayed-accessor.
- (void)setKind:(unsigned char)setKind
{
    _kind = setKind;
}

// Original IMP 0x101622f70; replayed-accessor.
- (long long)pointerID
{
    return _pointerID;
}

// Original IMP 0x10162307c; replayed-accessor.
- (void)setPointerID:(long long)setPointerID
{
    _pointerID = setPointerID;
}

// Original IMP 0x101623170; replayed-accessor.
- (double)expirationTime
{
    return _expirationTime;
}

// Original IMP 0x101623258; replayed-accessor.
- (void)setExpirationTime:(double)setExpirationTime
{
    _expirationTime = setExpirationTime;
}

@end
