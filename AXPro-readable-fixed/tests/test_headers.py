"""Regression and compiler-front-end checks for metadata declaration repair.

The generated syntax-sdk is an intentionally minimal test fixture, not an iOS
SDK. It checks declaration grammar and ARC consistency, not framework behavior.
"""
from pathlib import Path
import ast
import importlib.util
import json
import os
import subprocess
import sys

HERE = Path(__file__).resolve().parent
sys.path.insert(0,str(HERE.parent/'generator'))
from config import ANALYSIS as ROOT,zig_executable
sys.path.insert(0, str(HERE))
from headers import Parser, HeaderGenerator, parse_types, method_signature, size_alignment, property_declaration


def main():
    checks = []
    def check(name, value):
        assert value, name
        checks.append(name)
    classes = json.loads((ROOT / 'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
    report = HeaderGenerator(classes).write(HERE / 'generated')
    check('all 586 method signatures parsed', len(report['methods']) == 586)
    check('all 170 ivar sizes match binary metadata', len(report['ivars']) == 170 and all(i['size_matches'] for i in report['ivars']))
    check('20 compiler-generated selectors kept out of ObjC source declarations', report['counts']['compiler_generated'] == 20)
    ret, args = parse_types('Q52@0:8i16*20^v28^Q36Q44')
    check('pointer consumes exactly one type, preserving subsequent arguments', ret == 'unsigned long long' and args == ['id', 'SEL', 'int', 'char *', 'void *', 'unsigned long long *', 'unsigned long long'])
    ret, args = parse_types('B40@0:8Q16r^v24Q32')
    check('const pointer qualifier preserved', args[-2:] == ['const void *', 'unsigned long long'])
    check('zero-argument class method has no fake argument', method_signature({'selector':'layerClass','encoding':'#16@0:8'}, '+') == '+ (Class)layerClass')
    check('HFA return type preserved', parse_types('{CGPoint=dd}16@0:8')[0] == 'CGPoint')
    check('packed CGRect argument remains a CGRect', parse_types('v48@0:8{CGRect={CGPoint=dd}{CGSize=dd}}16')[1][-1] == 'CGRect')
    check('block not given an invented signature', 'signature unavailable' in parse_types('@?16@0:8')[0])
    check('weak property attributes decoded', property_declaration({'name':'view','attributes':'T@"UIView",W,N,V_view'}) == '@property (nonatomic, weak) UIView * view;')
    check('field labels do not affect anonymous struct size', size_alignment(Parser('{?="__x"[29Q]"__fp"Q"__lr"Q"__sp"Q"__pc"Q"__cpsr"I"__flags"I}').parse()) == (272,8))
    # Execute only the old pure parser definitions to quantify the previous bug;
    # do not import aximg (which owns target paths/output directories).
    old_ast = ast.parse((ROOT/'full-restore/aximg.py').read_text(encoding='utf8'))
    selected = [n for n in old_ast.body if (isinstance(n,ast.FunctionDef) and n.name=='parse_types') or (isinstance(n,ast.Assign) and any(isinstance(t,ast.Name) and t.id=='TYPE_C' for t in n.targets))]
    old_ns = {};exec(compile(ast.Module(body=selected,type_ignores=[]),'<old-parser>','exec'),old_ns)
    bad = []
    for c in classes:
        for kind in ('instance_methods','class_methods'):
            for m in c[kind]:
                _, a = old_ns['parse_types'](m['encoding'])
                if len(a) != m['selector'].count(':')+2:
                    bad.append({'class':c['name'],'selector':m['selector'],'encoding':m['encoding'],'old_argument_count_including_self_cmd':len(a),'expected':m['selector'].count(':')+2})
    sdk=HERE/'syntax-sdk'
    files={
        'stdint.h':'typedef unsigned long long uint64_t; typedef unsigned int uint32_t; typedef unsigned short uint16_t; typedef unsigned char uint8_t;\n',
        'Foundation/Foundation.h':'''#ifndef FOUNDATION_TEST_H
#define FOUNDATION_TEST_H
typedef _Bool BOOL;
typedef unsigned long NSUInteger;
typedef long NSInteger;
typedef struct _NSZone NSZone;
typedef struct _NSRange { NSUInteger location; NSUInteger length; } NSRange;
__attribute__((objc_root_class)) @interface NSObject
@end
#endif
''',
        'UIKit/UIKit.h':'''#ifndef UIKIT_TEST_H
#define UIKIT_TEST_H
#import <Foundation/Foundation.h>
typedef double CGFloat;
typedef struct CGPoint { CGFloat x; CGFloat y; } CGPoint;
typedef struct CGSize { CGFloat width; CGFloat height; } CGSize;
typedef struct CGRect { CGPoint origin; CGSize size; } CGRect;
@interface UIResponder : NSObject @end
@interface UIView : UIResponder @end
@interface UIViewController : UIResponder @end
@interface UIWindow : UIView @end
@interface UIButton : UIView @end
#endif
''',
        'QuartzCore/QuartzCore.h':'#import <Foundation/Foundation.h>\n',
        'Metal/Metal.h':'#import <Foundation/Foundation.h>\n',
        'MetalKit/MetalKit.h':'#import <Foundation/Foundation.h>\n',
    }
    for name,text in files.items():
        p=sdk/name;p.parent.mkdir(parents=True,exist_ok=True);p.write_text(text)
    source=HERE/'syntax-all.m'
    source.write_text('\n'.join('#import "'+p.name+'"' for p in sorted((HERE/'generated').glob('*.h'))))
    env=os.environ.copy();env['ZIG_GLOBAL_CACHE_DIR']=str(HERE/'zig-cache');env['ZIG_LOCAL_CACHE_DIR']=env['ZIG_GLOBAL_CACHE_DIR'];env['TMP']=str(HERE/'tmp');env['TEMP']=env['TMP']
    Path(env['TMP']).mkdir(exist_ok=True)
    command=[str(zig_executable()),'clang','-cc1','-triple','arm64-apple-ios15.0.0','-x','objective-c','-fsyntax-only','-fobjc-arc','-fobjc-runtime=ios-15.0','-fblocks','-I'+str(sdk),'-I'+str(HERE/'generated'),'-Werror',str(source)]
    result=subprocess.run(command,env=env,text=True,capture_output=True)
    check('all 29 generated headers pass clang 21 arm64 Objective-C ARC frontend with -Werror', result.returncode == 0)
    output={'checks':checks,'counts':report['counts'],'previous_parser_wrong_argument_counts':bad,'compiler':{'command':command,'exit_code':result.returncode,'stdout':result.stdout,'stderr':result.stderr,'scope':'Declaration grammar with minimal SDK fixture; no iOS SDK or target runtime used.'}}
    (HERE/'tests-result.json').write_text(json.dumps(output,ensure_ascii=False,indent=2),encoding='utf8')
    print(json.dumps({'passed':len(checks),'counts':report['counts'],'old_argument_count_failures':len(bad),'compiler_exit':result.returncode},ensure_ascii=False))


if __name__=='__main__':
    main()
