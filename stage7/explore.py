"""Stage 7: read-only disassembly helper for closing the game-data chain.

Usage:
  python stage7/explore.py dump 0xADDR [0xADDR ...]
  python stage7/explore.py dis 0xSTART 0xLEN [--out name]
  python stage7/explore.py calls_to 0xTARGET [0xTARGET ...]
  python stage7/explore.py callers_of 0xFUNC [0xFUNC ...]
  python stage7/explore.py refs 0xADDR [0xADDR ...]
  python stage7/explore.py funcs 0xLO 0xHI
"""
from pathlib import Path
import sys, json, bisect, hashlib, re

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

B = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
J = json.loads((R / 'static-triage.json').read_text(encoding='utf8'))
FS = [int(x, 16) for x in json.loads((R / 'stage2/function-starts.json').read_text())]
CALLS = json.loads((R / 'stage2/all-direct-calls.json').read_text(encoding='utf8'))
STUBS = {int(k, 16): v for k, v in json.loads((R / 'stub-map.json').read_text()).items()}
REFS = json.loads((R / 'stage2/system-validated-refs.json').read_text(encoding='utf8'))
IMPORTS = json.loads((R / 'decoded-import-fixups.json').read_text())
OBJC = json.loads((R / 'objc-map.json').read_text(encoding='utf8'))
MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.skipdata = True

IMPL = {}
for _c in OBJC['classes']:
    for _m in _c['instance_methods']:
        IMPL[int(_m['implementation'], 16)] = f"{_c['name']}::{_m['name']}"
    for _m in _c['class_methods']:
        IMPL[int(_m['implementation'], 16)] = f"{_c['name']}+{_m['name']}"

OUT = R / 'stage7'
OUT.mkdir(exist_ok=True)


def off(a):
    for s in J['sections']:
        va = int(s['address'], 16)
        if s['offset'] and va <= a < va + s['size']:
            return s['offset'] + a - va
    raise ValueError(hex(a))


def cstr(a):
    try:
        o = off(a)
        end = B.index(b'\0', o, o + 200)
        v = B[o:end].decode('utf8')
        return v if v and all(c.isprintable() for c in v) else ''
    except (ValueError, UnicodeError):
        return ''


def imp(a):
    try:
        item = IMPORTS.get(hex(off(a)))
        return item['name'] if item else ''
    except ValueError:
        return ''


def function(a):
    return FS[bisect.bisect_right(FS, a) - 1]


def func_name(a):
    if a in IMPL:
        return IMPL[a]
    if a in STUBS:
        return STUBS[a]
    if a in CALLS_BY_TARGET:
        sym = CALLS_BY_TARGET[a].get('symbol')
        if sym:
            return sym
    return ''


CALLS_BY_TARGET = {}
for _c in CALLS:
    CALLS_BY_TARGET.setdefault(int(_c['target'], 16), _c)


def annotate_call(i, target):
    name = STUBS.get(target) or IMPL.get(target)
    if not name:
        c = CALLS_BY_TARGET.get(target)
        if c and c.get('symbol'):
            name = c['symbol']
    # indirect stub -> real import
    if not name:
        name = imp(target)
    return name


def disasm_range(start, end, rel_notes=None):
    """Yield annotated lines for [start,end)."""
    note_by_addr = dict(rel_notes or {})
    prev = None
    for i in MD.disasm(B[off(start):off(start) + (end - start)], start):
        note = note_by_addr.get(i.address, '')
        w = int.from_bytes(i.bytes, 'little')
        # BL / B immediate call annotation
        if w & 0xFC000000 == 0x94000000:
            imm = w & 0x3FFFFFF
            if imm & 0x2000000:
                imm -= 0x4000000
            tgt = i.address + imm * 4
            nm = annotate_call(i, tgt)
            if nm:
                note = (note + ' ' if note else '') + '-> ' + nm
        if prev:
            pc, pw = prev
            if pw & 0x9F000000 == 0x90000000 and (w >> 5) & 31 == pw & 31:
                imm = (((pw >> 5) & 0x7FFFF) << 2) | ((pw >> 29) & 3)
                if imm & (1 << 20):
                    imm -= 1 << 21
                page = (pc & ~0xFFF) + (imm << 12)
                target = None
                if w & 0xFF000000 == 0x91000000:
                    target = page + (((w >> 10) & 4095) << (12 if w & (1 << 22) else 0))
                elif w & 0xFFC00000 in (0xF9400000, 0xB9400000):
                    target = page + (((w >> 10) & 4095) * (8 if w & 0xFFC00000 == 0xF9400000 else 4))
                if target is not None:
                    note += ' ; global ' + hex(target)
                    it = imp(target)
                    if it:
                        note += ' ' + it
                    s = cstr(target)
                    if s:
                        note += ' ' + repr(s)
        yield f'{i.address:#x}: {i.mnemonic} {i.op_str}' + (' ; ' + note if note else '')
        prev = (i.address, w)


def dump(a, outdir=None):
    a = function(int(a, 16))
    end = FS[bisect.bisect_right(FS, a)]
    cc = [c for c in CALLS if int(c['function'], 16) == a]
    rr = [r for r in REFS if int(r['function'], 16) == a]
    ann = {}
    for c in cc:
        if c.get('symbol'):
            ann.setdefault(int(c['address'], 16), '')
    lines = list(disasm_range(a, end, {}))
    name = IMPL.get(a, '')
    header = f'FUNCTION {a:#x}..{end:#x} size={end-a:#x} {name}'
    p = (outdir or OUT) / f'function-{a:x}.txt'
    p.write_text(header + '\n' + '\n'.join(lines) + '\n', encoding='utf8')
    return {'entry': hex(a), 'end': hex(end), 'size': end - a, 'name': name,
            'file': str(p), 'calls': len(cc), 'refs': len(rr)}


def calls_to(targets):
    ts = {int(t, 16) for t in targets}
    res = [c for c in CALLS if int(c['target'], 16) in ts]
    return res


def callers_of(funcs):
    fs = {int(f, 16) for f in funcs}
    res = [c for c in CALLS if int(c['function'], 16) in fs]
    return res


if __name__ == '__main__':
    cmd = sys.argv[1]
    args = sys.argv[2:]
    if cmd == 'dump':
        print(json.dumps([dump(a) for a in args], ensure_ascii=False, indent=2))
    elif cmd == 'dis':
        start = int(args[0], 16)
        if args[1].startswith('0x'):
            end = start + int(args[1], 16)
        else:
            end = int(args[1], 16)
        for line in disasm_range(start, end):
            print(line)
    elif cmd == 'calls_to':
        for c in calls_to(args):
            print(c['address'], 'in', c['function'], '->', c['target'], c.get('symbol') or IMPL.get(int(c['target'], 16), ''))
    elif cmd == 'callers_of':
        for c in callers_of(args):
            print(c['address'], 'in', c['function'], '->', c['target'], c.get('symbol') or IMPL.get(int(c['target'], 16), ''))
    elif cmd == 'refs':
        for t in args:
            tv = int(t, 16)
            hits = [r for r in REFS if int(r.get('target', '0x0'), 16) == tv or r.get('string') == t]
            for r in hits:
                print(r)
    elif cmd == 'funcs':
        lo, hi = int(args[0], 16), int(args[1], 16)
        for f in FS:
            if lo <= f < hi:
                print(hex(f), IMPL.get(f, ''))
    else:
        raise SystemExit('unknown command')
