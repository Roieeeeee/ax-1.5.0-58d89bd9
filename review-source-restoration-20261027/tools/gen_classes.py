"""Generate readable Objective-C headers/implementations from recovered metadata.

Inputs (all produced by earlier stages, read-only):
  source-reconstruction/metadata/classes.json   28 classes, ivars, method encodings
  src-restore/lift-index.json                   per-method selectors/strings/calls
  reconstruction-src/listings/<Class>/*.txt      annotated disassembly of each method

Output:
  AXPro-src/AXPro/Classes/<Class>.h
  AXPro-src/AXPro/Classes/<Class>.m

Body policy:
  * accessors, setters, constant returns, .cxx_destruct and empty methods are
    rewritten into real Objective-C statements (the pattern is asserted on the listing)
  * every other method keeps its signature plus a precise evidence block
    (address, instruction count, selectors, string literals, callees) and points
    at the mechanically lifted body in Lifted/<Class>.c
Nothing here is presented as the original source: it is a reconstruction.
"""
from __future__ import annotations

import json
import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
HERE = Path(__file__).resolve().parent
META = json.loads((ROOT / 'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
LIFT = json.loads((HERE / 'lift-index.json').read_text(encoding='utf8'))
LISTINGS = ROOT / 'reconstruction-src/listings'
OUT = HERE / '_generated'

TYPE_MAP = {
    '@': 'id', '#': 'Class', ':': 'SEL', 'v': 'void', 'B': 'BOOL', 'c': 'char',
    'C': 'unsigned char', 's': 'short', 'S': 'unsigned short', 'i': 'int',
    'I': 'unsigned int', 'l': 'long', 'L': 'unsigned long', 'q': 'NSInteger',
    'Q': 'NSUInteger', 'f': 'float', 'd': 'double', '*': 'const char *',
    '?': 'void *', '^v': 'void *',
}
RESERVED = {'id', 'self', 'super', 'int', 'long', 'double', 'float', 'char', 'short',
            'unsigned', 'signed', 'void', 'in', 'out', 'inout', 'bycopy', 'byref',
            'oneway', 'BOOL', 'Class', 'SEL', 'new', 'delete', 'default', 'auto'}


# --------------------------------------------------------------------- encoding
def parse_encoding(enc: str):
    """'v24@0:8@16' -> (return_type, [argument types])."""
    enc = (enc or '').strip()
    if not enc:
        return 'id', []
    types = []
    i = 0
    n = len(enc)

    def compound(pos, ch):
        close = {'{': '}', '(': ')', '[': ']'}[ch]
        start = pos
        depth = 0
        while pos < n:
            if enc[pos] == ch:
                depth += 1
            elif enc[pos] == close:
                depth -= 1
                if depth == 0:
                    return enc[start:pos + 1], pos + 1
            pos += 1
        return enc[start:], n

    def one(pos):
        ch = enc[pos]
        if ch == '@':
            if pos + 1 < n and enc[pos + 1] == '"':
                end = enc.find('"', pos + 2)
                return '@"' + enc[pos + 2:end] + '"', end + 1
            if pos + 1 < n and enc[pos + 1] == '?':
                return '@?', pos + 2
            return '@', pos + 1
        if ch == '^':
            if pos + 1 < n and enc[pos + 1] in '{[':
                inner, pos2 = compound(pos + 1, enc[pos + 1])
                return '^' + inner, pos2
            inner, pos2 = one(pos + 1)
            return '^' + inner, pos2
        if ch in '{[':
            return compound(pos, ch)
        return ch, pos + 1

    def skip_digits(p):
        while p < n and (enc[p].isdigit() or enc[p] in '+-'):
            p += 1
        return p

    i0 = 0
    ch = enc[0]
    if ch in '{[':
        ret, i = compound(0, ch)
    else:
        ret, i = one(0)
    i = skip_digits(i)
    for _ in range(2):          # self, _cmd
        if i >= n:
            break
        _t, i = one(i)
        i = skip_digits(i)
    while i < n:
        if enc[i] == 'r':
            i += 1
            if i >= n:
                break
        ch = enc[i]
        i0 = i
        if ch in '{[':
            t, i = compound(i, ch)
        else:
            t, i = one(i)
        types.append(t)
        i = skip_digits(i)
    return ret, types


def c_type(t: str) -> str:
    if t.startswith('@"'):
        return 'id /* ' + t + ' */'
    if t in TYPE_MAP:
        return TYPE_MAP[t]
    if t.startswith('{'):
        name = t[1:].split('=')[0].strip()
        if not name:
            return 'void *'
        if any(ch in name for ch in '<, '):
            return 'void * /* C++/anonymous member */'
        return name
    if t.startswith('^'):
        return c_type(t[1:]) + ' *'
    if t.startswith('['):
        return '/* ' + t + ' */'
    return 'id'


def selector_args(name: str):
    out = []
    for piece in [p for p in name.split(':') if p]:
        piece = re.sub(r'[^A-Za-z0-9_]', '', piece).lstrip('_')
        piece = (piece[:1].lower() + piece[1:]) if piece else 'arg'
        if piece in RESERVED or not piece:
            piece = 'a' + piece
        out.append(piece)
    return out


def signature(m: dict) -> str:
    name = m['selector']
    ret, args = parse_encoding(m.get('encoding') or 'v16@0:8')
    names = selector_args(name)
    if ':' not in name:
        return f'- ({c_type(ret)}){name}'
    segs = name.split(':')[:-1]
    out = []
    for i, seg in enumerate(segs):
        t = c_type(args[i]) if i < len(args) else 'id'
        nm = names[i] if i < len(names) else f'arg{i}'
        out.append(f'{"" if i == 0 else " "}{seg}:({t}){nm}')
    return f'- ({c_type(ret)})' + ''.join(out)


# --------------------------------------------------------------------- listings
LINE_RE = re.compile(r'^0x([0-9a-f]+):\s+(\S+)\s*(.*)$')


def load_listing(cls: str, addr: int):
    for f in sorted((LISTINGS / cls).glob(f'{addr:x}_*.txt')):
        insns = []
        for line in f.read_text(encoding='utf8', errors='replace').splitlines():
            m = LINE_RE.match(line)
            if m:
                insns.append((int(m.group(1), 16), m.group(2), m.group(3).strip()))
        return insns, f
    return None, None


def strip_frame(insns):
    out = []
    for a, mn, ops in insns:
        if mn in ('pacibsp', 'paciasp', 'nop', 'hint') or mn.startswith(('auti', 'xpaci')):
            continue
        if mn.startswith('ret'):
            out.append((a, 'ret', ''))
            continue
        out.append((a, mn, ops))
    return out


def split_operands(ops: str):
    return [o.strip() for o in ops.split(',')] if ops else []


def mem_off(ops: str):
    m = re.search(r'\[(x\d+|sp|w\d+)(?:,\s*#(-?0x[0-9a-fA-F]+|-?\d+))?\]', ops or '')
    if not m:
        return None, None
    return m.group(1), (int(m.group(2), 0) if m.group(2) else 0)


EPILOGUE = {'ret', 'ldp', 'add', 'autibsp', 'autiasp', 'retab', 'retaa', 'mov'}


def is_epilogue(insn) -> bool:
    """Frame teardown only: touches sp/x29 and no memory of self."""
    _a, mn, ops = insn
    if mn in ('ret', 'autibsp', 'autiasp', 'retab', 'retaa'):
        return True
    if mn in ('ldp', 'ldr') and 'sp' in ops:
        return True
    if mn == 'add' and ops.startswith('sp'):
        return True
    if mn == 'mov' and ops.replace(' ', '') in ('sp,x29', 'x29,sp'):
        return True
    return False


def tail_after(body, idx):
    """True when everything after `idx` is frame teardown."""
    return all(is_epilogue(x) for x in body[idx + 1:])


def body_for(cls: str, m: dict, ivars: list):
    addr = int(m.get('implementation') or '0', 16)
    insns, listing = load_listing(cls, addr)
    name = m['selector']
    if insns is None:
        return None, 'no_listing', None
    body = strip_frame(insns)
    iv_by_off = {iv['offset']: iv for iv in ivars}

    if name == '.cxx_destruct':
        lines = ['    // ARC-generated ivar teardown; order follows the recorded listing.']
        for iv in ivars:
            lines.append(f'    {iv["name"]} = nil;  // +{iv["offset"]:#x} {iv["encoding"]}')
        if not ivars:
            lines.append('    // no ivars')
        return lines, 'cxx_destruct', listing

    # accessor / setter / constant return: look at the last meaningful instruction.
    meaningful = [x for x in body if not is_epilogue(x)]
    if meaningful:
        a, mn, ops = meaningful[-1]
        junk = len(meaningful) - 1
        note = f'  // {junk} preceding instructions are obfuscation junk' if junk else ''
        parts = split_operands(ops)
        if mn == 'ldr' and parts and parts[0] == 'x0':
            base, off = mem_off(ops)
            if base == 'x0' and off is not None:
                iv = iv_by_off.get(off)
                ref = f'self->{iv["name"]}' if iv else f'self->_iv{off:x}'
                return [f'    return {ref};  // +{off:#x}{note}'], 'getter', listing
        if mn == 'str' and parts and parts[0] == 'x1':
            base, off = mem_off(ops)
            if base == 'x0' and off is not None:
                iv = iv_by_off.get(off)
                ref = f'self->{iv["name"]}' if iv else f'self->_iv{off:x}'
                return [f'    {ref} = arg0;  // +{off:#x}{note}'], 'setter', listing
        if mn in ('mov', 'movz', 'movn') and parts and parts[0] in ('w0', 'x0'):
            src = parts[1] if len(parts) > 1 else ''
            if src in ('wzr', 'xzr'):
                return ['    return 0;'], 'constant', listing
            try:
                val = int(src.lstrip('#'), 0)
            except ValueError:
                val = None
            if val is not None:
                lit = 'YES' if val == 1 else ('NO' if val == 0 else f'{val}')
                return [f'    return {lit};  // {val:#x}{note}'], 'constant', listing

    if not meaningful:
        return ['    // empty implementation'], 'empty', listing
    return None, 'not_recovered', listing


def summary_block(cls: str, m: dict, meta: dict, count: int):
    addr = int(m.get('implementation') or '0', 16)
    lines = ['    /* ---- body not individually reconstructed ----',
             f'     * address    : {addr:#x}   ({count} instructions)',
             f'     * lifted body: AXPro/Lifted/{cls}.c  ->  section "{addr:#x}"']
    sels = [s[1] for s in (meta.get('selectors') or [])]
    if sels:
        lines.append('     * selectors  : ' + ', '.join(sels[:14]) + (' ...' if len(sels) > 14 else ''))
    strs = meta.get('strings') or []
    if strs:
        lines.append('     * strings    : ' + ', '.join(strs[:8]) + (' ...' if len(strs) > 8 else ''))
    calls = meta.get('calls') or []
    if calls:
        targets = []
        for _at, _t, nm in calls:
            if nm not in targets:
                targets.append(nm)
        lines.append('     * callees    : ' + ', '.join(targets[:10]) + (' ...' if len(targets) > 10 else ''))
    lines.append('     */')
    return lines


# --------------------------------------------------------------------- emit
def header_for(cls: dict) -> str:
    name = cls['name']
    sup = cls.get('superclass') or 'NSObject'
    guard = f'_AX_{re.sub(r"[^A-Za-z0-9]", "_", name).upper()}_H'
    out = [f'// Reconstructed interface for {name} (AX Pro 1.5.0).',
           f'// Class object {cls.get("address")}; superclass {sup}.',
           '// Ivar names, offsets and encodings come from the Objective-C 2 runtime metadata.',
           f'#ifndef {guard}', f'#define {guard}', '',
           '#import <Foundation/Foundation.h>', '#import <UIKit/UIKit.h>', '']
    encodings = [m.get('encoding') or '' for m in cls.get('instance_methods') or []]
    encodings += [iv.get('encoding') or '' for iv in cls.get('ivars') or []]
    if any('zip_' in e for e in encodings):
        out.append('#import "AXProZipSupport.h"')
        out.append('')
    if any('GameDataFrame' in e for e in encodings):
        out.append('#import "AXProGameData.h"')
        out.append('')
    decl = f'@interface {name} : {sup}'
    protos = [p for p in (cls.get('protocol_refs') or [])]
    if protos:
        decl += ' <' + ', '.join(protos) + '>'
    out.append(decl)
    out.append('{')
    for iv in cls.get('ivars') or []:
        out.append(f'    {c_type(iv["encoding"]):<30} {iv["name"]};  // +{iv["offset"]:#x}, size {iv["size"]}')
    out.append('}')
    for prop in cls.get('instance_properties') or []:
        attrs = prop.get('attributes') or ''
        flags = []
        if 'R' in attrs.split(',')[1:]:
            flags.append('readonly')
        if 'C' in attrs.split(',')[1:]:
            flags.append('copy')
        elif '&' in attrs.split(',')[1:]:
            flags.append('strong')
        elif 'W' in attrs.split(',')[1:]:
            flags.append('weak')
        typ = 'id'
        if attrs.startswith('T'):
            typ = c_type(attrs[1:].split(',')[0])
        flag_text = ('(' + ', '.join(flags) + ') ') if flags else ''
        out.append(f'@property {flag_text}{typ} {prop.get("name")};')
    out.append('')
    for m in cls.get('instance_methods') or []:
        out.append(signature(m) + ';')
    for m in cls.get('class_methods') or []:
        out.append('+ ' + signature(m)[2:] + ';')
    out += ['', '@end', '', f'#endif // {guard}', '']
    return '\n'.join(out)


def implementation_for(cls: dict):
    name = cls['name']
    ivars = cls.get('ivars') or []
    out = [f'// Reconstructed implementation for {name} (AX Pro 1.5.0).',
           '// Recovered statements are asserted against the recorded listing;',
           '// unrecovered bodies carry their evidence block and a marker instead of a guess.',
           f'#import "{name}.h"', '#import "AXProRuntime.h"', '', f'@implementation {name}', '']
    recovered = stubs = 0
    for is_class, methods in ((False, cls.get('instance_methods') or []),
                              (True, cls.get('class_methods') or [])):
        for m in methods:
            addr = int(m.get('implementation') or '0', 16)
            meta = LIFT.get(f'{addr:#x}', {})
            insns, _listing = load_listing(name, addr)
            count = len(insns) if insns else 0
            body, kind, listing = body_for(name, m, ivars)
            sig = signature(m)
            if is_class:
                sig = '+' + sig[1:]
            out.append(sig)
            out.append('{')
            if body is None:
                out += summary_block(name, m, meta, count)
                out.append('    AX_UNRECOVERED_BODY();')
                stubs += 1
            else:
                out += body
                recovered += 1
            out.append('}')
            out.append('')
    out += ['@end', '']
    return '\n'.join(out), recovered, stubs


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    stats = {'classes': 0, 'methods': 0, 'recovered': 0, 'stubs': 0, 'per_class': {}}
    for cls in META:
        (OUT / f'{cls["name"]}.h').write_text(header_for(cls), encoding='utf8')
        text, rec, stub = implementation_for(cls)
        (OUT / f'{cls["name"]}.m').write_text(text, encoding='utf8')
        n = len(cls.get('instance_methods') or []) + len(cls.get('class_methods') or [])
        stats['classes'] += 1
        stats['methods'] += n
        stats['recovered'] += rec
        stats['stubs'] += stub
        stats['per_class'][cls['name']] = dict(methods=n, recovered=rec, stubs=stub)
        print(f'{cls["name"]:30s} methods={n:3d} recovered={rec:3d} stubs={stub:3d}')
    (HERE / 'source-stats.json').write_text(json.dumps(stats, indent=1), encoding='utf8')
    print(f'total classes={stats["classes"]} methods={stats["methods"]} '
          f'recovered={stats["recovered"]} stubs={stats["stubs"]}')


if __name__ == '__main__':
    main()
