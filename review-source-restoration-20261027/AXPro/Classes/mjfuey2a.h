// Reconstructed interface for mjfuey2a (AX Pro 1.5.0).
// Class object 0x10193f460; superclass UIView.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_MJFUEY2A_H
#define _AX_MJFUEY2A_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface mjfuey2a : UIView <0x102047938>
{
    BOOL                           _fI1vRsjJUb;  // +0x8, size 1
    BOOL                           _MPaLK2D4D2;  // +0x9, size 1
    BOOL                           _OOx4iQ38XZ;  // +0xa, size 1
    BOOL                           _qv4m8nx2bk;  // +0xb, size 1
    BOOL                           _px7n3vq9mt;  // +0xc, size 1
    id                             _SCXLJeH0oT;  // +0x10, size 8
    NSInteger                      _XkgOA4SifX;  // +0x18, size 8
    NSUInteger                     _orientationUpdateGeneration;  // +0x20, size 8
    id /* @"UIView" */             _c1shpLtEoF;  // +0x28, size 8
    id /* @"UIView" */             _jzjknFR7q0;  // +0x30, size 8
    id /* @"UIView" */             _ppXivuGJQk;  // +0x38, size 8
    id /* @"UIView" */             _tw2yB3C2GV;  // +0x40, size 8
    id /* @"UILabel" */            _DdUneijSPS;  // +0x48, size 8
    NSUInteger                     _Uv7m2Qx9Lp;  // +0x50, size 8
    id /* @"UIView" */             _uEqkp0OSzU;  // +0x58, size 8
    id /* @"UIView" */             _msbrAvdwRX;  // +0x60, size 8
    id /* @"UIView" */             _KykBWDFrMb;  // +0x68, size 8
    id /* @"UIView" */             _WRKYwupqcx;  // +0x70, size 8
    NSInteger                      _KErnPO9fuG;  // +0x78, size 8
    NSInteger                      _wHnWah4KEA;  // +0x80, size 8
    id /* @"UIView" */             _uFp2gtYYSe;  // +0x88, size 8
    id /* @"UIView" */             _a0m6741dqG;  // +0x90, size 8
    id /* @"UIView" */             _qNKQCFvCOp;  // +0x98, size 8
    id /* @"NSMutableDictionary" */ _wZyQWlXKrj;  // +0xa0, size 8
    id /* @"UIView" */             _lSq15N6Vgs;  // +0xa8, size 8
    id /* @"UILabel" */            _n5r6flWmBa;  // +0xb0, size 8
    CGPoint                        _pvXRpldpj0;  // +0xb8, size 16
    CGPoint                        _tmdeUrPHbN;  // +0xc8, size 16
    CGRect                         _hudPortraitSurfaceBounds;  // +0xd8, size 32
}
@property (strong) id SCXLJeH0oT;
@property NSInteger XkgOA4SifX;
@property BOOL fI1vRsjJUb;
@property NSUInteger orientationUpdateGeneration;
@property CGRect hudPortraitSurfaceBounds;
@property (strong) id /* @"UIView" */ c1shpLtEoF;
@property CGPoint pvXRpldpj0;
@property (strong) id /* @"UIView" */ jzjknFR7q0;
@property (strong) id /* @"UIView" */ ppXivuGJQk;
@property (strong) id /* @"UIView" */ tw2yB3C2GV;
@property (strong) id /* @"UILabel" */ DdUneijSPS;
@property BOOL MPaLK2D4D2;
@property BOOL OOx4iQ38XZ;
@property NSUInteger Uv7m2Qx9Lp;
@property (strong) id /* @"UIView" */ uEqkp0OSzU;
@property (strong) id /* @"UIView" */ msbrAvdwRX;
@property (strong) id /* @"UIView" */ KykBWDFrMb;
@property (strong) id /* @"UIView" */ WRKYwupqcx;
@property NSInteger KErnPO9fuG;
@property NSInteger wHnWah4KEA;
@property (strong) id /* @"UIView" */ uFp2gtYYSe;
@property (strong) id /* @"UIView" */ a0m6741dqG;
@property (strong) id /* @"UIView" */ qNKQCFvCOp;
@property (strong) id /* @"NSMutableDictionary" */ wZyQWlXKrj;
@property (strong) id /* @"UIView" */ lSq15N6Vgs;
@property (strong) id /* @"UILabel" */ n5r6flWmBa;
@property CGPoint tmdeUrPHbN;
@property BOOL qv4m8nx2bk;
@property BOOL px7n3vq9mt;
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) id /* @"NSString" */ description;
@property (readonly, copy) id /* @"NSString" */ debugDescription;

- (id)hudInteractionWindow;
- (void)updateHUDWindowContentRequirement;
- (void)Km4x8Vq2Ns:(NSUInteger)km4x8Vq2Ns;
- (void)Bw6n3Xt9Qp:(NSUInteger)bw6n3Xt9Qp;
- (id)hudFloatingButtonView;
- (id)initWithFrame:(CGRect)initWithFrame;
- (void)didMoveToWindow;
- (void)dealloc;
- (void)rq5t7jn3bw;
- (void)mt9q2xv6nb;
- (void)xr5m9qb2vt;
- (void)mx4h9vk2tp;
- (id)nf7q3bx5wm:(id)nf7q3bx5wm frame:(CGRect)frame tag:(NSInteger)tag;
- (void)qk2m8vn4xj:(id)qk2m8vn4xj;
- (void)hp5w3nt7qb:(id)hp5w3nt7qb;
- (void)xj9b4qk2nm;
- (void)vt3m7xn5kq;
- (void)bw8n2jq4xp;
- (void)SYXY3kKcjk:(id)sYXY3kKcjk items:(id)items columnsPerRow:(NSInteger)columnsPerRow startY:(double)startY itemOffset:(NSInteger)itemOffset;
- (void)km5t3vx7nq;
- (void)jq4b9wp2xt:(id)jq4b9wp2xt;
- (id)xp7n3bq5km:(id)xp7n3bq5km frame:(CGRect)frame title:(id)title subTitle:(id)subTitle key:(id)key tagIndex:(NSInteger)tagIndex;
- (void)nt2q8xv4jb:(id)nt2q8xv4jb;
- (void)qm5j3kt9bx:(id)qm5j3kt9bx columnsPerRow:(NSInteger)columnsPerRow startY:(double)startY;
- (void)vb4x7nq2mt:(id)vb4x7nq2mt;
- (void)wb9k3xq5nj:(id)wb9k3xq5nj state:(BOOL)state;
- (void)RToyX5uyz1:(double)rToyX5uyz1 forKey:(id)forKey;
- (void)pn2t8bq4xm;
- (void)yq8n4vb2kt;
- (void)jx5q7mv3nb:(id)jx5q7mv3nb ratio:(double)ratio;
- (void)km3n9xb4qt:(id)km3n9xb4qt;
- (void)bq7v2xn5tm:(id)bq7v2xn5tm;
- (void)xt4b8jq3nk:(double)xt4b8jq3nk index:(NSInteger)index trackContainer:(id)trackContainer;
- (void)nq6m2vt5xb:(id)nq6m2vt5xb;
- (void)qb3x9nj7tm:(id)qb3x9nj7tm;
- (void)wv9m3x7k5h;
- (id)kt4p8n2w6q:(id)kt4p8n2w6q;
- (void)pq2w8k4v6m:(id)pq2w8k4v6m;
- (void)jb4x6qn9mt;
- (id)hitTest:(CGPoint)hitTest withEvent:(id)withEvent;
- (void)vn5k4bx8qj:(id)vn5k4bx8qj;
- (void)hn9t5x3j7w:(id)hn9t5x3j7w;
- (void)kt6p4w8n2x;
- (void)synchronizeActiveOrientation;
- (void)scheduleOrientationSynchronizationAfterAppSwitch;
- (void)applicationDidEnterBackgroundForOrientation:(id)applicationDidEnterBackgroundForOrientation;
- (void)pn9m5k3t7v:(NSInteger)pn9m5k3t7v animateWithDuration:(double)animateWithDuration;
- (void)wj4x8h2p6k;
- (void)qt7m3w9n5x;
- (id)xq2n5vb7jt:(NSInteger)xq2n5vb7jt tab:(NSInteger)tab;
- (BOOL)km8t3xq4nb:(id)km8t3xq4nb;
- (double)bv5n7jq2xt:(id)bv5n7jq2xt;
- (void)vk8p2xw5nj;
- (id)hn6k4p8v2t;
- (void)nq3x8bm4vt:(BOOL)nq3x8bm4vt forKey:(id)forKey;
- (void)pq4t8m2x6w:(double)pq4t8m2x6w forKey:(id)forKey;
- (void)xn3b8qt4km;
- (void)ft4x8mq2vn;
- (void)wb6n3xq9mk;
- (void)kq7m2vx9nb;
- (void)hz8m4vq2nt;
- (void)bm5v2nq7xj;
- (BOOL)gestureRecognizer:(id)gestureRecognizer shouldReceiveTouch:(id)shouldReceiveTouch;
- (void)qt9x4nb3mv:(id)qt9x4nb3mv;
- (void)jn6b3xq8vt;
- (void)xv2m7qb5nk;
- (void)qt6b2xn7mj:(CGPoint)qt6b2xn7mj;
- (CGPoint)vx4n9bq3kt;
- (void)mj7q5xb2nv;
- (id)SCXLJeH0oT;
- (void)setSCXLJeH0oT:(id)setSCXLJeH0oT;
- (NSInteger)XkgOA4SifX;
- (void)setXkgOA4SifX:(NSInteger)setXkgOA4SifX;
- (BOOL)fI1vRsjJUb;
- (void)setFI1vRsjJUb:(BOOL)setFI1vRsjJUb;
- (NSUInteger)orientationUpdateGeneration;
- (void)setOrientationUpdateGeneration:(NSUInteger)setOrientationUpdateGeneration;
- (CGRect)hudPortraitSurfaceBounds;
- (void)setHudPortraitSurfaceBounds:(CGRect)setHudPortraitSurfaceBounds;
- (id)c1shpLtEoF;
- (void)setC1shpLtEoF:(id)setC1shpLtEoF;
- (CGPoint)pvXRpldpj0;
- (void)setPvXRpldpj0:(CGPoint)setPvXRpldpj0;
- (id)jzjknFR7q0;
- (void)setJzjknFR7q0:(id)setJzjknFR7q0;
- (id)ppXivuGJQk;
- (void)setPpXivuGJQk:(id)setPpXivuGJQk;
- (id)tw2yB3C2GV;
- (void)setTw2yB3C2GV:(id)setTw2yB3C2GV;
- (id)DdUneijSPS;
- (void)setDdUneijSPS:(id)setDdUneijSPS;
- (BOOL)MPaLK2D4D2;
- (void)setMPaLK2D4D2:(BOOL)setMPaLK2D4D2;
- (BOOL)OOx4iQ38XZ;
- (void)setOOx4iQ38XZ:(BOOL)setOOx4iQ38XZ;
- (NSUInteger)Uv7m2Qx9Lp;
- (void)setUv7m2Qx9Lp:(NSUInteger)setUv7m2Qx9Lp;
- (id)uEqkp0OSzU;
- (void)setUEqkp0OSzU:(id)setUEqkp0OSzU;
- (id)msbrAvdwRX;
- (void)setMsbrAvdwRX:(id)setMsbrAvdwRX;
- (id)KykBWDFrMb;
- (void)setKykBWDFrMb:(id)setKykBWDFrMb;
- (id)WRKYwupqcx;
- (void)setWRKYwupqcx:(id)setWRKYwupqcx;
- (NSInteger)KErnPO9fuG;
- (void)setKErnPO9fuG:(NSInteger)setKErnPO9fuG;
- (NSInteger)wHnWah4KEA;
- (void)setWHnWah4KEA:(NSInteger)setWHnWah4KEA;
- (id)uFp2gtYYSe;
- (void)setUFp2gtYYSe:(id)setUFp2gtYYSe;
- (id)a0m6741dqG;
- (void)setA0m6741dqG:(id)setA0m6741dqG;
- (id)qNKQCFvCOp;
- (void)setQNKQCFvCOp:(id)setQNKQCFvCOp;
- (id)wZyQWlXKrj;
- (void)setWZyQWlXKrj:(id)setWZyQWlXKrj;
- (id)lSq15N6Vgs;
- (void)setLSq15N6Vgs:(id)setLSq15N6Vgs;
- (id)n5r6flWmBa;
- (void)setN5r6flWmBa:(id)setN5r6flWmBa;
- (CGPoint)tmdeUrPHbN;
- (void)setTmdeUrPHbN:(CGPoint)setTmdeUrPHbN;
- (BOOL)qv4m8nx2bk;
- (void)setQv4m8nx2bk:(BOOL)setQv4m8nx2bk;
- (BOOL)px7n3vq9mt;
- (void)setPx7n3vq9mt:(BOOL)setPx7n3vq9mt;
- (void).cxx_destruct;
+ (id)qm8w4n7k3x;
+ (void)pv9j5t2h6w:(id)pv9j5t2h6w;

@end

#endif // _AX_MJFUEY2A_H
