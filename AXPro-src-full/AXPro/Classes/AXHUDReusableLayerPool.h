// AXHUDReusableLayerPool - reconstructed from the AX Pro 1.5.0 Mach-O.
// superclass: NSObject, methods: 9
#import <Foundation/Foundation.h>

@interface AXHUDReusableLayerPool : NSObject {
    struct /* see types */ _lastUsedTimes;  // +0x8 {vector<double, std::allocator<double>>="__begin_"^d"__end_"^d"__end_cap_"{__compressed_pair<double *, std::allocator<double>>="__value_"^d}}
    id _layers;  // +0x20 @"NSMutableArray"
    unsigned long long _usedCount;  // +0x28 Q
}
@property (nonatomic) T@"NSMutableArray",&,N,V_layers;
@property (nonatomic) TQ,N,V_usedCount;

- (id)init:(id)init;  // 0x101419f04
- (id)dequeueLayerOfClass:(Class)dequeueLayerOfClass hostLayer:(id)hostLayer time:(double)time;  // 0x10141a200
- (void)finishFrameAtTime:(double)finishFrameAtTime;  // 0x10141bed4
- (id)layers:(id)layers;  // 0x10141d694
- (void)setLayers:(id)setLayers;  // 0x10141d7a4
- (unsigned long long)usedCount:(id)usedCount;  // 0x10141d8b4
- (void)setUsedCount:(unsigned long long)setUsedCount;  // 0x10141d8bc
- (void).cxx_destruct:(id).cxx_destruct;  // 0x10141d9e8
- (id).cxx_construct:(id).cxx_construct;  // 0x10141ddec
@end

#import "AXProRuntime.h"
