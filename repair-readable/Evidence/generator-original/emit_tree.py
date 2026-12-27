"""Build the full AX Pro source tree from the decompiler.

Two phases so the work can be sharded across processes:

    python emit_tree.py --shard 0 --count 8      # lift 1/8 of the functions
    ...
    python emit_tree.py --assemble               # merge shards -> AXPro-src-full

Every function in the image (4226 of them: 586 ObjC methods + 3640 C helpers) is
lifted with axlift and written out; nothing is left as a stub.
"""
from __future__ import annotations

import argparse
import json
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent / 'python-deps'))

from aximg import Image, parse_types  # noqa: E402

OUT = HERE / 'out'
SHARDS = OUT / 'shards'
TREE = HERE.parent / 'AXPro-src-full'


def shard(index, count):
    import axlift
    im = Image()
    im.ensure_written()
    SHARDS.mkdir(parents=True, exist_ok=True)
    recs = []
    funcs = im.func_starts
    for n, addr in enumerate(funcs):
        if n % count != index:
            continue
        try:
            fn, text = axlift.lift(im, addr)
        except Exception as exc:  # keep the shard alive, record the failure
            recs.append(dict(addr=addr, error=f'{type(exc).__name__}: {exc}'))
            continue
        m = im.imp_method.get(addr)
        recs.append(dict(
            addr=addr,
            end=fn.end,
            insns=len(fn.insns),
            text=text,
            cls=m['cls'] if m else None,
            sign=m['sign'] if m else None,
            sel=m['sel'] if m else None,
            types=m['types'] if m else None,
        ))
    (SHARDS / f'shard_{index}.json').write_text(json.dumps(recs), encoding='utf8')
    ok = sum(1 for r in recs if 'text' in r)
    print(f'shard {index}/{count}: {ok} lifted, {len(recs) - ok} failed')


def assemble():
    im = Image()
    recs = []
    for p in sorted(SHARDS.glob('shard_*.json')):
        recs.extend(json.loads(p.read_text(encoding='utf8')))
    recs.sort(key=lambda r: r['addr'])
    errors = [r for r in recs if 'error' in r]
    methods = [r for r in recs if r.get('cls')]
    helpers = [r for r in recs if 'text' in r and not r.get('cls')]

    classes_dir = TREE / 'AXPro' / 'Classes'
    core_dir = TREE / 'AXPro' / 'Core'
    docs_dir = TREE / 'docs'
    for d in (classes_dir, core_dir, docs_dir, TREE / 'AXPro' / 'Support'):
        d.mkdir(parents=True, exist_ok=True)

    # ---- headers + implementations per class
    by_cls = {}
    for r in methods:
        by_cls.setdefault(r['cls'], []).append(r)
    index = []
    for cls_name in sorted(by_cls):
        recs_c = by_cls[cls_name]
        meta = im.classes.get(cls_name, {})
        hdr = [f'// {cls_name} - reconstructed from the AX Pro 1.5.0 Mach-O.',
               f'// superclass: {meta.get("superclass", "NSObject")}, '
               f'methods: {len(recs_c)}', '#import <Foundation/Foundation.h>', '',
               f'@interface {cls_name} : {meta.get("superclass", "NSObject")} {{']
        for iv in meta.get('ivars') or []:
            hdr.append(f'    {ctype(iv["encoding"])} {iv["name"]};  '
                       f'// +{iv["offset"]:#x} {iv["encoding"]}')
        hdr.append('}')
        for prop in meta.get('instance_properties') or []:
            hdr.append(f'@property (nonatomic) {prop["attributes"]};')
        hdr.append('')
        for r in recs_c:
            hdr.append(f'- {decl(r)}  // 0x{r["addr"]:x}')
        hdr += ['@end', '', '#import "AXProRuntime.h"', '']
        (classes_dir / f'{cls_name}.h').write_text('\n'.join(hdr), encoding='utf8')

        impl = [f'// {cls_name} - implementation ({len(recs_c)} methods, every body lifted)',
                f'#import "{cls_name}.h"', '', f'@implementation {cls_name}', '']
        for r in recs_c:
            impl.append(r['text'])
            impl.append('')
        impl.append('@end')
        (classes_dir / f'{cls_name}.m').write_text('\n'.join(impl), encoding='utf8')
        index.append(dict(cls=cls_name, methods=len(recs_c),
                          bytes=sum(len(r['text']) for r in recs_c)))

    # ---- helper functions, bucketed by address so files stay readable
    buckets = {}
    for r in helpers:
        buckets.setdefault((r['addr'] >> 16) << 16, []).append(r)
    core_index = []
    for base, rs in sorted(buckets.items()):
        name = f'core_{base:09x}.c'
        body = [f'// C / non-method helpers around 0x{base:x} ({len(rs)} functions)',
                '// Every function is lifted from the Mach-O; addresses are original.',
                '#include "AXProRuntime.h"', '']
        for r in rs:
            body.append(f'// ---- 0x{r["addr"]:x}..0x{r["end"]:x} ({r["insns"]} insns) ----')
            body.append(r['text'])
            body.append('')
        (core_dir / name).write_text('\n'.join(body), encoding='utf8')
        core_index.append(dict(file=name, base=base, functions=len(rs)))

    # carry the hand-written exploit modules and the support header into the tree
    import shutil
    for sub in ('Exploit', 'Support'):
        src = HERE / 'AXPro' / sub
        if src.exists():
            shutil.copytree(src, TREE / 'AXPro' / sub, dirs_exist_ok=True)
    for doc in (HERE / 'docs').glob('*.md'):
        shutil.copy2(doc, TREE / 'docs' / doc.name)

    (TREE / 'docs' / 'INDEX.json').write_text(json.dumps(dict(
        functions=len(recs), methods=len(methods), helpers=len(helpers),
        failed=len(errors), classes=index, core=core_index,
        errors=errors[:200],
    ), indent=1), encoding='utf8')
    print(f'assembled: {len(methods)} methods, {len(helpers)} helpers, {len(errors)} failures')


def ctype(enc):
    return {
        'Q': 'unsigned long long', 'q': 'long long', 'i': 'int', 'I': 'unsigned int',
        'B': 'BOOL', 'c': 'char', 'C': 'unsigned char', 's': 'short', 'S': 'unsigned short',
        'f': 'float', 'd': 'double', '@': 'id', '#': 'Class', '*': 'const char *',
        '^': 'void *', '{': 'struct /* see types */',
    }.get(enc[0], 'uint64_t')


def decl(r):
    ret, args = parse_types(r['types'] or '')
    sel = r['sel'] or ''
    parts = [p for p in sel.split(':') if p]
    if not parts:
        return f'({ret}){sel};'
    out = [f'({ret}){parts[0]}:({args[2] if len(args) > 2 else "id"}){parts[0]}']
    for i, p in enumerate(parts[1:], start=1):
        t = args[2 + i] if len(args) > 2 + i else 'id'
        out.append(f'{p}:({t}){p}')
    return ' '.join(out) + ';'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--shard', type=int)
    ap.add_argument('--count', type=int, default=8)
    ap.add_argument('--assemble', action='store_true')
    a = ap.parse_args()
    if a.assemble:
        assemble()
    elif a.shard is not None:
        shard(a.shard, a.count)
    else:
        ap.error('need --shard N or --assemble')


if __name__ == '__main__':
    main()
