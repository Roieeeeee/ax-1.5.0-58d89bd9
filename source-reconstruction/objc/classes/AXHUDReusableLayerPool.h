// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f230
// instanceStart=8, instanceSize=48; ivar layout omitted from declaration.
// ivar {"name": "_lastUsedTimes", "encoding": "{vector<double, std::allocator<double>>=\"__begin_\"^d\"__end_\"^d\"__end_cap_\"{__compressed_pair<double *, std::allocator<double>>=\"__value_\"^d}}", "offset": 8, "alignment_log2": 3, "size": 24}
// ivar {"name": "_layers", "encoding": "@\"NSMutableArray\"", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_usedCount", "encoding": "Q", "offset": 40, "alignment_log2": 3, "size": 8}
// property {"name": "layers", "attributes": "T@\"NSMutableArray\",&,N,V_layers"}
// property {"name": "usedCount", "attributes": "TQ,N,V_usedCount"}
@interface AXHUDReusableLayerPool : NSObject
// 0x101419f04 | @16@0:8 | body unknown
- (id)init;
// 0x10141a200 | @40@0:8#16@24d32 | body unknown
- (id)dequeueLayerOfClass:(Class)arg0 hostLayer:(id)arg1 time:(double)arg2;
// 0x10141bed4 | v24@0:8d16 | body unknown
- (void)finishFrameAtTime:(double)arg0;
// 0x10141d694 | @16@0:8 | body unknown
- (id)layers;
// 0x10141d7a4 | v24@0:8@16 | body unknown
- (void)setLayers:(id)arg0;
// 0x10141d8b4 | Q16@0:8 | body unknown
- (unsigned long long)usedCount;
// 0x10141d8bc | v24@0:8Q16 | body unknown
- (void)setUsedCount:(unsigned long long)arg0;
// 0x10141d9e8 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
// 0x10141ddec | @16@0:8 | body unknown
// Non-source selector ".cxx_construct", encoding @16@0:8
@end
