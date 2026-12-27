"""Generate the full reconstruction tree: per-class .m stubs + per-method annotated listings.

Scope: structure only. Method bodies are NOT recovered; every body is a documented stub that
points at its annotated disassembly listing. No runnable exploit, memory reader or renderer.
"""
import json
import re
import sys
import bisect
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
sys.path.insert(0, str(R / 'stage7'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from fixups import FX, DATA, J, off_of, IMAGE_BASE

B = DATA
FS = [int(x, 16) for x in json.loads((R / 'stage2/function-starts.json').read_text())]
CALLS = json.loads((R / 'stage2/all-direct-calls.json').read_text(encoding='utf8'))
STUB = {int(k, 16): v for k, v in json.loads((R / 'stub-map.json').read_text()).items()}
OBJC = json.loads((R / 'objc-map.json').read_text())
MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.skipdata = True

IMPL = {}
for c in OBJC['classes']:
    for m in c['instance_methods'] + c['class_methods']:
        IMPL[int(m['implementation'], 16)] = (c['name'], m['name'])

SEL_LO, SEL_HI = 0x10193C168, 0x10193C168 + 0x24C8


def cstr(va):
    try:
        o = off_of(va)
        e = B.index(b'\0', o, o + 200)
        return B[o:e].decode('utf8', 'replace')
    except Exception:
        return ''


SEL = {}
for va, d in FX.chains():
    if not (SEL_LO <= va < SEL_HI) or d['bind'] or d['auth']:
        continue
    try:
        SEL[va] = cstr(IMAGE_BASE + d['target'])
    except Exception:
        pass


def func_range(a):
    i = bisect.bisect_right(FS, a) - 1
    start = FS[i]
    end = FS[i + 1] if i + 1 < len(FS) else start + 0x100
    return start, min(end, start + 0x8000)


def listing(start, end):
    out = []
    prev = None
    for insn in MD.disasm(B[off_of(start):off_of(start) + (end - start)], start):
        note = ''
        w = int.from_bytes(insn.bytes, 'little')
        if w & 0xFC000000 == 0x94000000:
            imm = w & 0x3FFFFFF
            if imm & 0x2000000:
                imm -= 0x4000000
            tgt = insn.address + imm * 4
            nm = STUB.get(tgt) or (IMPL.get(tgt) and '%s::%s' % IMPL[tgt])
            if nm:
                note = '-> ' + nm
        if prev:
            pc, pw = prev
            if pw & 0x9F000000 == 0x90000000 and (w >> 5) & 31 == pw & 31:
                imm = (((pw >> 5) & 0x7FFFF) << 2) | ((pw >> 29) & 3)
                if imm & (1 << 20):
                    imm -= 1 << 21
                page = (pc & ~0xFFF) + (imm << 12)
                tgt = None
                if w & 0xFF000000 == 0x91000000:
                    tgt = page + (((w >> 10) & 4095) << (12 if w & (1 << 22) else 0))
                elif w & 0xFFC00000 in (0xF9400000, 0xB9400000):
                    tgt = page + (((w >> 10) & 4095) * (8 if w & 0xFFC00000 == 0xF9400000 else 4))
                if tgt is not None:
                    note += ' ; global %#x' % tgt
                    s = cstr(tgt)
                    if s and all(ch.isprintable() for ch in s):
                        note += ' ' + repr(s[:60])
        out.append('%#010x: %-8s %s%s' % (insn.address, insn.mnemonic, insn.op_str,
                                          ('  ' + note) if note else ''))
        prev = (insn.address, w)
    return out


def ret_stmt(rtype):
    t = rtype.strip()
    if t == 'void':
        return None
    if t in ('id', 'instancetype') or t.endswith('*'):
        return 'return nil;'
    if t == 'BOOL':
        return 'return NO;'
    if t.startswith('{') or t in ('CGRect', 'CGPoint', 'CGSize', 'UIEdgeInsets', 'CGAffineTransform'):
        return 'return (%s){0};' % t
    return 'return 0;'


def safe(name):
    return re.sub(r'[^A-Za-z0-9_]+', '_', name).strip('_') or 'sel'


def main():
    out = R / 'reconstruction-src'
    (out / 'classes').mkdir(parents=True, exist_ok=True)
    (out / 'listings').mkdir(parents=True, exist_ok=True)
    classes = sorted((R / 'source-reconstruction/objc/classes').glob('*.h'))
    index = []
    total = 0
    for h in classes:
        cls = h.stem
        text = h.read_text(encoding='utf8').splitlines()
        items = []
        for i, line in enumerate(text):
            m = re.match(r'^// (0x[0-9a-f]+) \| (.+?) \| body unknown$', line.strip())
            if not m or i + 1 >= len(text):
                continue
            addr = int(m.group(1), 16)
            enc = m.group(2)
            sig = text[i + 1].strip()
            if not sig.endswith(';'):
                continue
            sig = sig[:-1]
            items.append((addr, enc, sig))
        if not items:
            continue
        ld = out / 'listings' / cls
        ld.mkdir(parents=True, exist_ok=True)
        body = ['// Reconstructed interface skeleton for %s.' % cls,
                '// Bodies are NOT recovered: each stub points at its annotated disassembly.',
                '#import "%s.h"' % cls, '', '@implementation %s' % cls, '']
        for addr, enc, sig in items:
            after = sig.split(')', 1)[1] if ')' in sig else sig
            kws = re.findall(r'([A-Za-z_][A-Za-z0-9_]*)\s*:', after)
            sel = (':'.join(kws) + ':') if kws else after.strip()
            name = safe(sel)
            start, end = func_range(addr)
            lines = listing(start, end)
            (ld / ('%x_%s.txt' % (addr, name))).write_text('\n'.join(lines) + '\n', encoding='utf8')
            rtype = sig.split('(')[1].split(')')[0] if '(' in sig else 'void'
            body.append('// %#x | %s | %d instructions' % (addr, enc, len(lines)))
            body.append(sig)
            body.append('{')
            body.append('    // body not recovered; listing: ../listings/%s/%x_%s.txt'
                        % (cls, addr, name))
            rs = ret_stmt(rtype)
            if rs:
                body.append('    ' + rs)
            body.append('}')
            body.append('')
            total += 1
        body.append('@end')
        (out / 'classes' / (cls + '.m')).write_text('\n'.join(body) + '\n', encoding='utf8')
        index.append((cls, len(items)))
    idx = ['# AX Pro 1.5.0 reconstruction tree', '',
           'Method bodies are not recovered. Each `.m` is a compilable-shaped skeleton whose',
           'stubs point at an annotated disassembly listing under `listings/`.', '',
           '| class | methods |', '|---|---|']
    for cls, n in index:
        idx.append('| `%s` | %d |' % (cls, n))
    idx += ['', 'Total: %d methods, %d classes.' % (total, len(index))]
    (out / 'INDEX.md').write_text('\n'.join(idx) + '\n', encoding='utf8')
    print('classes', len(index), 'methods', total)


if __name__ == '__main__':
    main()
