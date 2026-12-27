// Hq6nVt9mLs3rPc: declarations recovered from Objective-C runtime metadata.
// Original offsets are evidence comments; a rebuilt superclass ABI may differ.
#ifndef AX_DECL_HQ6NVT9MLS3RPC_H
#define AX_DECL_HQ6NVT9MLS3RPC_H
#import "AXRecoveredTypes.h"

@interface Hq6nVt9mLs3rPc : NSObject
{
@protected
}

@property (atomic, readonly, assign) unsigned long long hash;
@property (atomic, readonly, assign) Class superclass;
@property (atomic, readonly, copy) NSString * description;
@property (atomic, readonly, copy) NSString * debugDescription;

// Protocol names were not decoded; raw pointers are not identifiers.
// protocol metadata: 0x101c483a0, 0x101c48400

- (void)URLSession:(id)URLSession didReceiveChallenge:(id)didReceiveChallenge completionHandler:(id /* block signature unavailable */)completionHandler; // 0x100af649c
- (void)URLSession:(id)URLSession task:(id)task didFinishCollectingMetrics:(id)didFinishCollectingMetrics; // 0x100af9750
- (void)URLSession:(id)URLSession task:(id)task willPerformHTTPRedirection:(id)willPerformHTTPRedirection newRequest:(id)newRequest completionHandler:(id /* block signature unavailable */)completionHandler; // 0x100af9898
@end

#endif
