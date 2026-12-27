// Reconstructed interface for Hq6nVt9mLs3rPc (AX Pro 1.5.0).
// Class object 0x10193eda8; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_HQ6NVT9MLS3RPC_H
#define _AX_HQ6NVT9MLS3RPC_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface Hq6nVt9mLs3rPc : NSObject <0x101c483a0, 0x101c48400>
{
}
@property (readonly) NSUInteger hash;
@property (readonly) Class superclass;
@property (readonly, copy) id /* @"NSString" */ description;
@property (readonly, copy) id /* @"NSString" */ debugDescription;

- (void)URLSession:(id)uRLSession didReceiveChallenge:(id)didReceiveChallenge completionHandler:(id)completionHandler;
- (void)URLSession:(id)uRLSession task:(id)task didFinishCollectingMetrics:(id)didFinishCollectingMetrics;
- (void)URLSession:(id)uRLSession task:(id)task willPerformHTTPRedirection:(id)willPerformHTTPRedirection newRequest:(id)newRequest completionHandler:(id)completionHandler;

@end

#endif // _AX_HQ6NVT9MLS3RPC_H
