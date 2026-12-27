"""Check repaired Objective-C bodies using the bundled Clang frontend.

This uses a deliberately minimal synthetic SDK. A successful result establishes
source grammar/ARC consistency only, never an iOS build or behavioral fidelity.
Unimplemented declarations remain a separate warning ledger.

Usage:
 python syntax_check.py --sources <Readable/Classes> --include <headers-dir> \
     --output <results.json>
"""
from __future__ import annotations
import argparse
import hashlib
import json
import os
from pathlib import Path
import re
import subprocess

HERE = Path(__file__).resolve().parent
import sys
sys.path.insert(0,str(HERE.parent/'generator'))
from config import ANALYSIS as ROOT,zig_executable
WARNING_CATEGORIES = ('incomplete-implementation', 'objc-property-implementation')


def write_fixture(output):
    output = Path(output)
    files = {
        'stdint.h': '''#ifndef AX_TEST_STDINT_H
#define AX_TEST_STDINT_H
typedef unsigned long long uint64_t;
typedef long long int64_t;
typedef unsigned int uint32_t;
typedef int int32_t;
typedef unsigned short uint16_t;
typedef short int16_t;
typedef unsigned char uint8_t;
typedef signed char int8_t;
typedef unsigned long uintptr_t;
typedef long intptr_t;
#endif
''',
        'stddef.h': '''#ifndef AX_TEST_STDDEF_H
#define AX_TEST_STDDEF_H
typedef unsigned long size_t;
#define NULL ((void *)0)
#define offsetof(T, M) __builtin_offsetof(T, M)
#endif
''',
        'Foundation/Foundation.h': '''#ifndef AX_TEST_FOUNDATION_H
#define AX_TEST_FOUNDATION_H
#include <stdint.h>
#include <stddef.h>
typedef _Bool BOOL;
typedef unsigned long NSUInteger;
typedef long NSInteger;
typedef struct _NSZone NSZone;
typedef struct _NSRange { NSUInteger location; NSUInteger length; } NSRange;
#define nil ((id)0)
#define Nil ((Class)0)
#define YES ((BOOL)1)
#define NO ((BOOL)0)
@protocol NSObject
- (Class)class;
- (id)copy;
@end
__attribute__((objc_root_class)) @interface NSObject <NSObject>
+ (Class)class;
- (Class)class;
+ (id)alloc;
+ (id)new;
- (id)init;
- (id)copy;
- (id)mutableCopy;
@end
@interface NSString : NSObject @end
@interface NSArray : NSObject @end
@interface NSMutableArray : NSArray @end
@interface NSDictionary : NSObject @end
@interface NSMutableDictionary : NSDictionary @end
@interface NSSet : NSObject @end
@interface NSMutableSet : NSSet @end
@interface NSOrderedSet : NSObject @end
@interface NSMutableOrderedSet : NSOrderedSet @end
@interface NSIndexSet : NSObject @end
@interface NSMutableIndexSet : NSIndexSet @end
@interface NSURL : NSObject @end
@interface NSURLRequest : NSObject @end
@interface NSURLSession : NSObject @end
@interface NSURLSessionTaskMetrics : NSObject @end
#endif
''',
        'UIKit/UIKit.h': '''#ifndef AX_TEST_UIKIT_H
#define AX_TEST_UIKIT_H
#import <Foundation/Foundation.h>
typedef double CGFloat;
typedef struct CGPoint { CGFloat x; CGFloat y; } CGPoint;
typedef struct CGSize { CGFloat width; CGFloat height; } CGSize;
typedef struct CGRect { CGPoint origin; CGSize size; } CGRect;
static const CGPoint CGPointZero = {0, 0};
static const CGSize CGSizeZero = {0, 0};
static const CGRect CGRectZero = {{0, 0}, {0, 0}};
static inline CGPoint CGPointMake(CGFloat x, CGFloat y) { return (CGPoint){x,y}; }
static inline CGSize CGSizeMake(CGFloat w, CGFloat h) { return (CGSize){w,h}; }
static inline CGRect CGRectMake(CGFloat x, CGFloat y, CGFloat w, CGFloat h) { return (CGRect){{x,y},{w,h}}; }
@interface UIResponder : NSObject @end
@interface UIView : UIResponder @end
@interface UIViewController : UIResponder @end
@interface UIWindow : UIView @end
@interface UIButton : UIView @end
@interface UILabel : UIView @end
@interface UIVisualEffectView : UIView @end
@interface UIProgressView : UIView @end
@interface UIStackView : UIView @end
@interface UITextField : UIView @end
@interface CADisplayLink : NSObject @end
#endif
''',
        'QuartzCore/QuartzCore.h': '''#ifndef AX_TEST_QUARTZCORE_H
#define AX_TEST_QUARTZCORE_H
#import <Foundation/Foundation.h>
@interface CALayer : NSObject
+ (instancetype)layer;
@end
@interface CAGradientLayer : CALayer @end
@interface CAShapeLayer : CALayer @end
@interface CATextLayer : CALayer @end
#endif
''',
        'Metal/Metal.h': '''#ifndef AX_TEST_METAL_H
#define AX_TEST_METAL_H
#import <Foundation/Foundation.h>
@protocol MTLDevice <NSObject> @end
@protocol MTLCommandQueue <NSObject> @end
@protocol MTLBuffer <NSObject> @end
@protocol MTLTexture <NSObject> @end
@protocol MTLDepthStencilState <NSObject> @end
#endif
''',
        'MetalKit/MetalKit.h': '''#ifndef AX_TEST_METALKIT_H
#define AX_TEST_METALKIT_H
#import <UIKit/UIKit.h>
#import <Metal/Metal.h>
@interface MTKView : UIView @end
#endif
''',
        'math.h': '''#ifndef AX_TEST_MATH_H
#define AX_TEST_MATH_H
#define NAN (__builtin_nanf(""))
#define INFINITY (__builtin_inff())
#endif
''',
    }
    for name, text in files.items():
        path = output / name
        path.parent.mkdir(parents=True, exist_ok=True)
        path.write_text(text, encoding='utf8', newline='\n')
    (output / 'FIXTURE-NOT-AN-IOS-SDK.txt').write_text(
        'Synthetic declarations used only for Clang grammar/ARC checks. '
        'Framework implementations, real ABI headers and runtime behavior are absent.\n', encoding='utf8')
    return output


def check_sources(source_dir, include_dirs=(), *, result_path=None, clang=None):
    source_dir = Path(source_dir).resolve()
    result_path = Path(result_path or HERE / 'body-syntax-result.json').resolve()
    result_path.parent.mkdir(parents=True, exist_ok=True)
    work = HERE / 'body-syntax-work'
    fixture = write_fixture(work / 'sdk')
    log_key = hashlib.sha256(str(result_path).encode()).hexdigest()[:12]
    logs = work / ('logs-' + log_key); logs.mkdir(exist_ok=True)
    env = os.environ.copy()
    env['ZIG_GLOBAL_CACHE_DIR'] = str(work / 'zig-cache')
    env['ZIG_LOCAL_CACHE_DIR'] = env['ZIG_GLOBAL_CACHE_DIR']
    env['TMP'] = str(work / 'tmp'); env['TEMP'] = env['TMP']
    Path(env['TMP']).mkdir(exist_ok=True)
    executable = Path(clang or zig_executable()).resolve()
    command = [str(executable)] + (['clang'] if executable.stem.lower() == 'zig' else []) + ['-cc1',
               '-triple', 'arm64-apple-ios15.0.0', '-x', 'objective-c', '-fsyntax-only',
               '-fobjc-arc', '-fobjc-runtime=ios-15.0', '-fblocks', '-Werror',
               '-ferror-limit', '0', '-I' + str(fixture)]
    # These two classes expose unresolved declarations; they must be retained as
    # diagnostics, without making missing implementations look syntactically bad.
    command += ['-Wno-error=' + name for name in WARNING_CATEGORIES]
    command += ['-I' + str(Path(d).resolve()) for d in (source_dir, *include_dirs)]
    files = sorted(source_dir.rglob('*.m'))
    rows = []
    for source in files:
        call = command + [str(source)]
        proc = subprocess.run(call, env=env, text=True, capture_output=True)
        stem = re.sub('[^A-Za-z0-9_.-]', '_', str(source.relative_to(source_dir)))
        log = logs / (stem + '.log')
        log.write_text(proc.stdout + proc.stderr, encoding='utf8')
        warnings = []
        errors = []
        for line in proc.stderr.splitlines():
            if ': warning:' in line:
                category = re.search(r'\[(-W[^\]]+)\]$', line)
                warnings.append({'category': category.group(1) if category else None, 'message': line})
            elif ': error:' in line or line.startswith('error:') or ': fatal error:' in line:
                errors.append(line)
        missing = [w for w in warnings if w['category'] in ('-Wincomplete-implementation', '-Wobjc-property-implementation')]
        rows.append({'source': str(source), 'frontend_exit_code': proc.returncode,
                     'syntax_pass': proc.returncode == 0, 'missing_implementation_warnings': missing,
                     'other_warnings': [w for w in warnings if w not in missing],
                     'errors': errors, 'diagnostic_log': str(log)})
    result = {'kind': 'synthetic-sdk-objective-c-frontend-check',
              'source_directory': str(source_dir), 'base_command': command,
              'source_files': len(files), 'syntax_passed': sum(r['syntax_pass'] for r in rows),
              'syntax_failed': sum(not r['syntax_pass'] for r in rows),
              'missing_implementation_warning_count': sum(len(r['missing_implementation_warnings']) for r in rows),
              'empty_input': not files, 'passed': bool(files) and all(r['syntax_pass'] for r in rows),
              'behavioral_equivalence': 'not-established-by-this-check',
              'limitations': [
                  'Minimal synthetic SDK; does not establish compatibility with real iOS SDK framework declarations.',
                  'No target, Objective-C framework or exploit code is executed.',
                  'Missing implementation warnings are explicitly recorded and never count as recovered behavior.',
                  'C++ aggregate mirrors are declarations only; no C++ lifetime/destructor equivalence is claimed.',
                  'Property auto-synthesis is not enabled by the direct cc1 command; callers should emit @dynamic for unresolved property accessors.',
              ], 'files': rows}
    result_path.write_text(json.dumps(result, ensure_ascii=False, indent=2), encoding='utf8')
    return result


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--sources', required=True, type=Path)
    ap.add_argument('--include', action='append', default=[], type=Path)
    ap.add_argument('--output', default=HERE / 'body-syntax-result.json', type=Path)
    ap.add_argument('--clang', type=Path)
    args = ap.parse_args()
    result = check_sources(args.sources, args.include, result_path=args.output, clang=args.clang)
    print(json.dumps({key: result[key] for key in ('source_files', 'syntax_passed', 'syntax_failed', 'missing_implementation_warning_count', 'empty_input', 'passed')}, ensure_ascii=False))
    return 0 if result['passed'] else 1


if __name__ == '__main__':
    raise SystemExit(main())
