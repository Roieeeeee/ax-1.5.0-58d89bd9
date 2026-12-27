#import "STPendingTouchAction.h"
@implementation STPendingTouchAction
@dynamic actionBlock, kind, pointerID, expirationTime;
- (id)actionBlock { return _actionBlock; }
- (void)setActionBlock:(id)value { _actionBlock = [value copy]; }
- (double)expirationTime { return _expirationTime; }
- (void)setExpirationTime:(double)value { _expirationTime = value; }
@end
