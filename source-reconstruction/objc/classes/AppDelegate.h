// Generated declarations from packaged metadata. NO METHOD BODIES.
// C spellings are approximations; raw Objective-C encodings are authoritative.
#pragma once
#import <UIKit/UIKit.h>

// Image address: 0x10193ef10
// instanceStart=8, instanceSize=72; ivar layout omitted from declaration.
// ivar {"name": "_menuContextId", "encoding": "I", "offset": 8, "alignment_log2": 2, "size": 4}
// ivar {"name": "_drawContextId", "encoding": "I", "offset": 12, "alignment_log2": 2, "size": 4}
// ivar {"name": "_window", "encoding": "@\"UIWindow\"", "offset": 16, "alignment_log2": 3, "size": 8}
// ivar {"name": "_windowHostingController", "encoding": "@", "offset": 24, "alignment_log2": 3, "size": 8}
// ivar {"name": "_drawWindowHostingController", "encoding": "@", "offset": 32, "alignment_log2": 3, "size": 8}
// ivar {"name": "_drawWindow", "encoding": "@\"omfhghy34\"", "offset": 40, "alignment_log2": 3, "size": 8}
// ivar {"name": "_drawView", "encoding": "@\"gdr2sae1a\"", "offset": 48, "alignment_log2": 3, "size": 8}
// ivar {"name": "_menuRootViewController", "encoding": "@\"UIViewController\"", "offset": 56, "alignment_log2": 3, "size": 8}
// ivar {"name": "_menuWindowLevel", "encoding": "d", "offset": 64, "alignment_log2": 3, "size": 8}
// property {"name": "windowHostingController", "attributes": "T@,&,N,V_windowHostingController"}
// property {"name": "drawWindowHostingController", "attributes": "T@,&,N,V_drawWindowHostingController"}
// property {"name": "drawWindow", "attributes": "T@\"omfhghy34\",&,N,V_drawWindow"}
// property {"name": "drawView", "attributes": "T@\"gdr2sae1a\",&,N,V_drawView"}
// property {"name": "menuRootViewController", "attributes": "T@\"UIViewController\",&,N,V_menuRootViewController"}
// property {"name": "menuContextId", "attributes": "TI,N,V_menuContextId"}
// property {"name": "drawContextId", "attributes": "TI,N,V_drawContextId"}
// property {"name": "menuWindowLevel", "attributes": "Td,N,V_menuWindowLevel"}
// property {"name": "window", "attributes": "T@\"UIWindow\",&,N,V_window"}
// property {"name": "hash", "attributes": "TQ,R"}
// property {"name": "superclass", "attributes": "T#,R"}
// property {"name": "description", "attributes": "T@\"NSString\",R,C"}
// property {"name": "debugDescription", "attributes": "T@\"NSString\",?,R,C"}
@interface AppDelegate : UIResponder
// 0x1010113e0 | v16@0:8 | body unknown
- (void)commitMenuWindowGeometry;
// 0x10101192c | v16@0:8 | body unknown
- (void)flushMenuWindowForDisplay;
// 0x101011d70 | B32@0:8@16@24 | body unknown
- (BOOL)application:(id)arg0 didFinishLaunchingWithOptions:(id)arg1;
// 0x101015948 | v24@0:8@16 | body unknown
- (void)applicationWillTerminate:(id)arg0;
// 0x101015988 | v16@0:8 | body unknown
- (void)requestHUDTermination;
// 0x1010178d0 | @16@0:8 | body unknown
- (id)window;
// 0x1010178e0 | v24@0:8@16 | body unknown
- (void)setWindow:(id)arg0;
// 0x1010178f4 | @16@0:8 | body unknown
- (id)windowHostingController;
// 0x101017a18 | v24@0:8@16 | body unknown
- (void)setWindowHostingController:(id)arg0;
// 0x101017a2c | @16@0:8 | body unknown
- (id)drawWindowHostingController;
// 0x101017b28 | v24@0:8@16 | body unknown
- (void)setDrawWindowHostingController:(id)arg0;
// 0x101017c90 | @16@0:8 | body unknown
- (id)drawWindow;
// 0x101017d68 | v24@0:8@16 | body unknown
- (void)setDrawWindow:(id)arg0;
// 0x101017d7c | @16@0:8 | body unknown
- (id)drawView;
// 0x101017e78 | v24@0:8@16 | body unknown
- (void)setDrawView:(id)arg0;
// 0x101017e8c | @16@0:8 | body unknown
- (id)menuRootViewController;
// 0x101017e9c | v24@0:8@16 | body unknown
- (void)setMenuRootViewController:(id)arg0;
// 0x101017fe4 | I16@0:8 | body unknown
- (unsigned int)menuContextId;
// 0x101017ff4 | v20@0:8I16 | body unknown
- (void)setMenuContextId:(unsigned int)arg0;
// 0x101018108 | I16@0:8 | body unknown
- (unsigned int)drawContextId;
// 0x101018228 | v20@0:8I16 | body unknown
- (void)setDrawContextId:(unsigned int)arg0;
// 0x101018374 | d16@0:8 | body unknown
- (double)menuWindowLevel;
// 0x1010184a4 | v24@0:8d16 | body unknown
- (void)setMenuWindowLevel:(double)arg0;
// 0x1010185c0 | v16@0:8 | body unknown
// Non-source selector ".cxx_destruct", encoding v16@0:8
@end
