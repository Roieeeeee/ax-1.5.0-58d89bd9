// Reconstructed interface for Wg6nTp4rLs9cVm (AX Pro 1.5.0).
// Class object 0x10193ed58; superclass NSObject.
// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.
#ifndef _AX_WG6NTP4RLS9CVM_H
#define _AX_WG6NTP4RLS9CVM_H

#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>

@interface Wg6nTp4rLs9cVm : NSObject <0x101c483a0, 0x101c48400>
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

#endif // _AX_WG6NTP4RLS9CVM_H
