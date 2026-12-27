// Reconstructed interface for STPendingTouchAction (AX Pro 1.5.0).
// Class object 0x10193f3e8; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_STPENDINGTOUCHACTION_H
#define _AX_STPENDINGTOUCHACTION_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface STPendingTouchAction : NSObject
{
    unsigned char                  _kind;  // +0x8, size 1
    id                             _actionBlock;  // +0x10, size 8
    NSInteger                      _pointerID;  // +0x18, size 8
    double                         _expirationTime;  // +0x20, size 8
}
@property (copy) id actionBlock;
@property unsigned char kind;
@property NSInteger pointerID;
@property double expirationTime;

- (id)actionBlock;
- (void)setActionBlock:(id)setActionBlock;
- (unsigned char)kind;
- (void)setKind:(unsigned char)setKind;
- (NSInteger)pointerID;
- (void)setPointerID:(NSInteger)setPointerID;
- (double)expirationTime;
- (void)setExpirationTime:(double)setExpirationTime;
- (void).cxx_destruct;

@end

#endif // _AX_STPENDINGTOUCHACTION_H
