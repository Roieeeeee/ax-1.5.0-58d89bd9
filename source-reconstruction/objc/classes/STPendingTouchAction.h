// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193f3e8
// instanceStart=8, instanceSize=40; ivar layout omitted from declaration.
// ivar {"name": "_kind", "encoding": "C", "offset": 8, "alignment_log2": 0, "size": 1}
// ivar {"name": "_actionBlock", "encoding": "@?", "offset": 16, "alignment_log2": 3, "size": 8}
// ivar {"name": "_pointerID", "encoding": "q", "offset": 24, "alignment_log2": 3, "size": 8}
// ivar {"name": "_expirationTime", "encoding": "d", "offset": 32, "alignment_log2": 3, "size": 8}
// property {"name": "actionBlock", "attributes": "T@?,C,N,V_actionBlock"}
// property {"name": "kind", "attributes": "TC,N,V_kind"}
// property {"name": "pointerID", "attributes": "Tq,N,V_pointerID"}
// property {"name": "expirationTime", "attributes": "Td,N,V_expirationTime"}
@interface STPendingTouchAction : NSObject
// 0x101622be0 | @?16@0:8 | body unknown
- (id /* block signature unavailable */)actionBlock;
// 0x101622be8 | v24@0:8@?16 | body unknown
- (void)setActionBlock:(id /* block signature unavailable */)arg0;
// 0x101622d3c | C16@0:8 | body unknown
- (unsigned char)kind;
// 0x101622e5c | v20@0:8C16 | body unknown
- (void)setKind:(unsigned char)arg0;
// 0x101622f70 | q16@0:8 | body unknown
- (long long)pointerID;
// 0x10162307c | v24@0:8q16 | body unknown
- (void)setPointerID:(long long)arg0;
// 0x101623170 | d16@0:8 | body unknown
- (double)expirationTime;
// 0x101623258 | v24@0:8d16 | body unknown
- (void)setExpirationTime:(double)arg0;
// 0x101623260 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
@end
