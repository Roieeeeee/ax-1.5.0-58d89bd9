// AXHUDReusableLayerPool: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_AXHUDREUSABLELAYERPOOL_H
#define AX_DECL_AXHUDREUSABLELAYERPOOL_H
#import "AXRecoveredTypes.h"

@interface AXHUDReusableLayerPool : NSObject
{
@protected
    struct AXRecovered_vector_double__std__allocator_double___1800386eed _lastUsedTimes; // original +0x8, 24 bytes; {vector<double, std::allocator<double>>="__begin_"^d"__end_"^d"__end_cap_"{__compressed_pair<double *, std::allocator<double>>="__value_"^d}}
    NSMutableArray * _layers; // original +0x20, 8 bytes; @"NSMutableArray"
    unsigned long long _usedCount; // original +0x28, 8 bytes; Q
}

@property (nonatomic, strong) NSMutableArray * layers;
@property (nonatomic, assign) unsigned long long usedCount;

- (id)init; // 0x101419f04
- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass hostLayer:(id)hostLayer time:(double)time; // 0x10141a200
- (void)finishFrameAtTime:(double)finishFrameAtTime; // 0x10141bed4
- (NSMutableArray *)layers; // 0x10141d694
- (void)setLayers:(NSMutableArray *)setLayers; // 0x10141d7a4
- (unsigned long long)usedCount; // 0x10141d8b4
- (void)setUsedCount:(unsigned long long)setUsedCount; // 0x10141d8bc
// -[AXHUDReusableLayerPool .cxx_destruct] at 0x10141d9e8: emitted by ARC/C++ compiler.
// -[AXHUDReusableLayerPool .cxx_construct] at 0x10141ddec: emitted by ARC/C++ compiler.
@end

#endif
