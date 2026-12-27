// Metadata-derived types. Structural mirrors do not recover C++ ownership.
#ifndef AX_RECOVERED_TYPES_H
#define AX_RECOVERED_TYPES_H
#include <stdint.h>
#import <Foundation/Foundation.h>
#import <UIKit/UIKit.h>
#import <QuartzCore/QuartzCore.h>
#import <Metal/Metal.h>
#import <MetalKit/MetalKit.h>

@class AXHUDCoreAnimationRenderer;
@class AXHUDReusableLayerPool;
@class CADisplayLink;
@class CAGradientLayer;
@class CALayer;
@class MTKView;
@class NSArray;
@class NSMutableArray;
@class NSMutableDictionary;
@class NSMutableIndexSet;
@class NSMutableOrderedSet;
@class NSMutableSet;
@class NSString;
@class NSURL;
@class NSURLRequest;
@class NSURLSession;
@class NSURLSessionTaskMetrics;
@class Qv8Kp2ZmR5;
@class UIButton;
@class UILabel;
@class UIProgressView;
@class UIStackView;
@class UITextField;
@class UIView;
@class UIViewController;
@class UIVisualEffectView;
@class UIWindow;
@class gdr2sae1a;
@class kpkFDE6wOK;
@class omfhghy34;
@protocol MTLBuffer;
@protocol MTLCommandQueue;
@protocol MTLDepthStencilState;
@protocol MTLDevice;
@protocol MTLTexture;
struct AXRecovered_GameDataFrameView_1dbf333ffb;
struct AXRecovered_GameDataFrame_c494d5c7a1;
struct AXRecovered___compressed_pair_double____std__allocator_double___cf4c064209;
struct AXRecovered___darwin_pthread_handler_rec_1d5a0cf363;
struct AXRecovered__opaque_pthread_t_b1beea2708;
struct AXRecovered_anonymous_28e50681c1;
struct AXRecovered_anonymous_a6007dd6bd;
struct AXRecovered_anonymous_a8cae82538;
struct AXRecovered_vector_double__std__allocator_double___1800386eed;
struct AXRecovered_vmshmem_cc85273cc3;
struct AXRecovered_zip64_adjusted_fields_8e84fb5b55;
struct AXRecovered_zip64_end_of_central_directory_0d9f066cf8;
struct AXRecovered_zip_central_directory_file_header_279f24b494;
struct AXRecovered_zip_end_of_central_directory_334b9ea7c6;
struct AXRecovered__opaque_pthread_t_b1beea2708 {
    long long field0;
    struct AXRecovered___darwin_pthread_handler_rec_1d5a0cf363 * field1;
    char field2[8176];
};
struct AXRecovered_anonymous_a6007dd6bd {
    unsigned long long __x[29];
    unsigned long long __fp;
    unsigned long long __lr;
    unsigned long long __sp;
    unsigned long long __pc;
    unsigned int __cpsr;
    unsigned int __flags;
};
struct AXRecovered_vmshmem_cc85273cc3 {
    unsigned long long port;
    unsigned long long remoteAddress;
    unsigned long long localAddress;
    BOOL used;
};
struct AXRecovered_anonymous_28e50681c1 {
    unsigned int field0;
    unsigned int field1;
    unsigned int field2;
    unsigned int field3;
    unsigned int field4;
    int field5;
};
struct AXRecovered_anonymous_a8cae82538 {
    struct AXRecovered_anonymous_28e50681c1 field0;
    unsigned long long field1;
    unsigned int field2;
    unsigned int field3;
    unsigned long long field4;
    unsigned long long field5;
    unsigned int field6;
    unsigned int field7;
    struct AXRecovered_anonymous_a6007dd6bd field8;
    unsigned long long field9[2];
};
struct AXRecovered___compressed_pair_double____std__allocator_double___cf4c064209 {
    double * __value_;
};
struct AXRecovered_vector_double__std__allocator_double___1800386eed {
    double * __begin_;
    double * __end_;
    struct AXRecovered___compressed_pair_double____std__allocator_double___cf4c064209 __end_cap_;
};
struct AXRecovered_GameDataFrameView_1dbf333ffb {
    struct AXRecovered_GameDataFrame_c494d5c7a1 * field0;
    unsigned long long field1;
};
struct AXRecovered_zip_end_of_central_directory_334b9ea7c6 {
    unsigned int field0;
    unsigned short field1;
    unsigned short field2;
    unsigned short field3;
    unsigned short field4;
    unsigned int field5;
    unsigned int field6;
    unsigned short field7;
};
struct AXRecovered_zip64_end_of_central_directory_0d9f066cf8 {
    unsigned int field0;
    unsigned long long field1;
    unsigned short field2;
    unsigned short field3;
    unsigned int field4;
    unsigned int field5;
    unsigned long long field6;
    unsigned long long field7;
    unsigned long long field8;
    unsigned long long field9;
};
struct AXRecovered_zip_central_directory_file_header_279f24b494 {
    unsigned int field0;
    unsigned short field1;
    unsigned short field2;
    unsigned short field3;
    unsigned short field4;
    unsigned short field5;
    unsigned short field6;
    unsigned int field7;
    unsigned int field8;
    unsigned int field9;
    unsigned short field10;
    unsigned short field11;
    unsigned short field12;
    unsigned short field13;
    unsigned short field14;
    unsigned int field15;
    unsigned int field16;
};
struct AXRecovered_zip64_adjusted_fields_8e84fb5b55 {
    unsigned long long field0;
    unsigned long long field1;
    unsigned long long field2;
    unsigned int field3;
};

#endif
