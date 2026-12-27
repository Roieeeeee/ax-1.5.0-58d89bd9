// Reconstructed interface for AXHUDReusableLayerPool (AX Pro 1.5.0).
// Class object 0x10193f230; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_AXHUDREUSABLELAYERPOOL_H
#define _AX_AXHUDREUSABLELAYERPOOL_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface AXHUDReusableLayerPool : NSObject
{
    void * /* C++/anonymous member */ _lastUsedTimes;  // +0x8, size 24
    id /* @"NSMutableArray" */     _layers;  // +0x20, size 8
    NSUInteger                     _usedCount;  // +0x28, size 8
}
@property (strong) id /* @"NSMutableArray" */ layers;
@property NSUInteger usedCount;

- (id)init;
- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass hostLayer:(id)hostLayer time:(double)time;
- (void)finishFrameAtTime:(double)finishFrameAtTime;
- (id)layers;
- (void)setLayers:(id)setLayers;
- (NSUInteger)usedCount;
- (void)setUsedCount:(NSUInteger)setUsedCount;
- (void).cxx_destruct;
- (id).cxx_construct;

@end

#endif // _AX_AXHUDREUSABLELAYERPOOL_H
