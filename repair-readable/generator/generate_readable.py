"""Emit only replay-checked source bodies; retain every unresolved method as evidence.
Never fabricate a zero, return, label destination or missing implementation.
"""
from pathlib import Path
import argparse,hashlib,json,re,shutil,sys
HERE=Path(__file__).resolve().parent
OUT=HERE.parent
ANALYSIS=OUT.parent
sys.path.insert(0,str(HERE))
from headers import HeaderGenerator,method_signature,identifier

def mangle(text):return re.sub(r'[^A-Za-z0-9_]','_',text).strip('_')
def ctype(enc):
    return {'B':'uint8_t','C':'uint8_t','c':'int8_t','S':'uint16_t','s':'int16_t','I':'uint32_t','i':'int32_t','Q':'uint64_t','q':'int64_t','l':'int64_t','L':'uint64_t','d':'double','f':'float'}.get(enc, 'AXRect' if enc.startswith('{CGRect=') else 'AXPoint' if enc.startswith('{CGPoint=') else 'AXSize' if enc.startswith('{CGSize=') else None)

def generate(analysis):
    binary=analysis/'extracted/Payload/Tips.app/Tips'
    digest=hashlib.sha256(binary.read_bytes()).hexdigest()
    classes=json.loads((analysis/'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
    accessor_doc=json.loads((OUT/'results/accessor-replay.json').read_text(encoding='utf8'))
    simple_doc=json.loads((OUT/'validation-work/simple-methods.json').read_text(encoding='utf8'))
    assert digest==accessor_doc['binary_sha256']==simple_doc['binary_sha256']
    selected={}
    for record in accessor_doc['methods']:
        if not record['pass']:continue
        assert all(c['pass'] for c in record['cases'])
        if record['kind']=='get':body='return '+record['ivar']['name']+';'
        else:
            param=identifier(record['selector'].split(':')[0])
            rhs=f'[{param} copy]' if record['ownership']=='copy' else param
            body=record['ivar']['name']+' = '+rhs+';'
        selected[(record['class'],'-',record['selector'])]={'body':body,'kind':'replayed-accessor','source':record}
    for record in simple_doc['methods']:
        key=(record['class'],record['sign'],record['selector'])
        if record.get('body') and record.get('checks_passed') and key not in selected:
            selected[key]={'body':record['body'],'kind':'replayed-simple-method','source':record}
    classes_dir=OUT/'Readable/Classes'
    HeaderGenerator(classes).write(classes_dir)
    index=[]
    for cls in classes:
        name=cls['name']; impl=[f'// {name}: source bodies backed by original-instruction replays.',
            '// Other selectors remain in method-index.json and the original archive.',
            f'#import "{name}.h"','',f'@implementation {name}']
        properties=cls.get('instance_properties',[])
        if properties:
            impl+=['','// Prevent automatic synthesis from inventing missing accessors.']
            impl += ['@dynamic '+prop['name']+';' for prop in properties]
        for kind,sign in [('instance_methods','-'),('class_methods','+')]:
            for method in cls[kind]:
                key=(name,sign,method['selector']);entry=selected.get(key)
                status=entry['kind'] if entry else 'compiler-generated' if method['selector'].startswith('.') else 'unresolved'
                index.append({'class':name,'sign':sign,'selector':method['selector'],'encoding':method['encoding'],'address':method['implementation'],'status':status,'source':f'Readable/Classes/{name}.m' if entry else None,'original_archive_member':f'AXPro-src-full/AXPro/Classes/{name}.m','verification':'results/accessor-replay.json' if entry and entry['kind']=='replayed-accessor' else 'results/simple-methods.json' if entry else None})
                if not entry:continue
                signature=method_signature(method,sign,properties=cls.get('instance_properties' if sign=='-' else 'class_properties',[]))
                impl+=['',f'// Original IMP {method["implementation"]}; {entry["kind"]}.',signature,'{','    '+entry['body'],'}']
        impl+=['','@end','']
        (classes_dir/f'{name}.m').write_text('\n'.join(impl),encoding='utf8',newline='\n')
    (OUT/'results/method-index.json').write_text(json.dumps(index,ensure_ascii=False,indent=2),encoding='utf8')
    shutil.copy2(OUT/'validation-work/simple-methods.json',OUT/'results/simple-methods.json')
    # Host C wrappers cover scalars/HFAs. Object lifetime stays in real ARC source.
    portable=[r for r in accessor_doc['methods'] if r['pass'] and ctype(r['ivar']['encoding'])]
    h=['/* Host verification API: bounded raw-object spans, not Objective-C ABI. */','#ifndef AX_ACCESSORS_H','#define AX_ACCESSORS_H','#include <stdbool.h>','#include <stddef.h>','#include <stdint.h>',
       'typedef struct { double x,y; } AXPoint;', 'typedef struct { double width,height; } AXSize;',
       'typedef struct { AXPoint origin; AXSize size; } AXRect;',
       'typedef struct { uint8_t *data; size_t size; } AXObjectView;','']
    c=['#include "ax_accessors.h"','#include <string.h>','']
    tests=['#ifdef NDEBUG','#error Assertions must be enabled for verification','#endif','#include "ax_accessors.h"','#include <assert.h>','#include <stdio.h>','#include <string.h>','int main(void) {']
    case_count=0
    for n,r in enumerate(portable):
        typ=ctype(r['ivar']['encoding']);width=r['ivar']['size'];off=r['ivar']['offset']
        name='AX_'+r['class']+'_'+mangle(r['selector'])
        arg=f'{typ} *out' if r['kind']=='get' else f'{typ} value'
        proto=f'bool {name}(AXObjectView object, {arg})'
        h.append(proto+';')
        c +=[f'/* IMP {r["address"]}; {r["ivar"]["name"]}, {width} bytes at +0x{off:x}. */',proto,'{',
            f'    if (!object.data || object.size < {off+width}'+(' || !out' if r['kind']=='get' else '')+') return false;',
            f'    _Static_assert(sizeof({typ}) == {width}, "verified value width");',
            f'    memcpy(out, object.data + {off}, {width});' if r['kind']=='get' else f'    memcpy(object.data + {off}, &value, {width});',
            '    return true;','}','']
        for case in r['cases']:
            raw=bytes.fromhex(case['input_hex']);data=','.join(f'0x{x:02x}' for x in raw)
            tests +=['    {',f'        uint8_t storage[{off+width+18}], expected[sizeof storage];',
                '        memset(storage, 0xa5, sizeof storage);',f'        const uint8_t payload[{width}] = {{{data}}};',
                f'        AXObjectView object = {{storage+1, {off+width+8}}};',f'        {typ} value;']
            if r['kind']=='get':
                tests +=[f'        memcpy(object.data+{off}, payload, {width});','        memcpy(expected,storage,sizeof storage);',f'        assert({name}(object,&value));',f'        assert(memcmp(&value,payload,{width})==0);',f'        assert(!{name}((AXObjectView){{storage+1,{off+width-1}}},&value));',f'        assert(!{name}(object,NULL));']
            else:
                tests +=['        memcpy(expected,storage,sizeof storage);',f'        memcpy(expected+1+{off},payload,{width});',f'        memcpy(&value,payload,{width});',f'        assert({name}(object,value));',f'        assert(!{name}((AXObjectView){{storage+1,{off+width-1}}},value));']
            tests +=['        assert(memcmp(storage,expected,sizeof storage)==0);','    }']
            case_count+=1
    h+=['','#endif',''];tests +=[f'    puts("{len(portable)} generated scalar/HFA accessors, {case_count} original-replay input cases: passed");','    return 0;','}','']
    (OUT/'Readable/Portable/ax_accessors.h').write_text('\n'.join(h),encoding='utf8')
    (OUT/'Readable/Portable/ax_accessors.c').write_text('\n'.join(c),encoding='utf8')
    (OUT/'tests/test_accessors.c').write_text('\n'.join(tests),encoding='utf8')
    counts={'binary_sha256':digest,'metadata_methods':len(index),'readable_bodies':len(selected),'replayed_accessors':accessor_doc['passed'],'additional_simple_bodies':len(selected)-accessor_doc['passed'],'compiler_generated':sum(r['status']=='compiler-generated' for r in index),'unresolved':sum(r['status']=='unresolved' for r in index),'portable_accessors':len(portable),'portable_test_cases':case_count,'original_function_candidates':4226,'candidate_boundaries_verified':False,'global_state':'packaged-initial-image','full_app_verified':False}
    (OUT/'results/summary.json').write_text(json.dumps(counts,indent=2),encoding='utf8')
    archive=analysis/'AXPro-1.5.0-source-full.zip'
    if not archive.exists():archive=OUT/'Evidence/original-source-full.zip'
    from extract_evidence import extract
    assert extract(archive,OUT)==counts['unresolved']+counts['compiler_generated']
    print(json.dumps(counts,indent=2))

if __name__=='__main__':
    parser=argparse.ArgumentParser();parser.add_argument('--analysis-root',type=Path,default=ANALYSIS)
    generate(parser.parse_args().analysis_root)
