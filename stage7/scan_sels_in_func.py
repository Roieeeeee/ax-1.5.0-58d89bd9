"""List selector references (adrp+ldr into __objc_selrefs) inside a VA range."""
import json
import struct
import sys
import bisect
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'stage7'))
from fixups import FX, DATA, J, off_of, IMAGE_BASE

B = DATA
FS = [int(x, 16) for x in json.loads((R / 'stage2/function-starts.json').read_text())]
OBJC = json.loads((R / 'objc-map.json').read_text(encoding='utf8'))
IMPL = {}
for c in OBJC['classes']:
    for m in c['instance_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '::' + m['name']
    for m in c['class_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '+' + m['name']

SEL_LO, SEL_HI = 0x10193c168, 0x10193c168 + 0x24c8


def cstr(va):
    o = off_of(va)
    end = B.index(b'\0', o, o + 200)
    return B[o:end].decode('utf8', 'replace')


# build selref -> name
SEL = {}
for va, d in FX.chains():
    if not (SEL_LO <= va < SEL_HI) or d['bind'] or d['auth']:
        continue
    t = IMAGE_BASE + d['target']
    try:
        SEL[va] = cstr(t)
    except ValueError:
        pass


def func(a):
    return FS[bisect.bisect_right(FS, a) - 1]


def scan(lo, hi):
    for i in range(0, hi - lo - 32, 4):
        w = struct.unpack_from('<I', B, off_of(lo + i))[0]
        if w & 0x9F000000 != 0x90000000:
            continue
        immlo = (w >> 29) & 3
        immhi = (w >> 5) & 0x7FFFF
        imm = (immhi << 2) | immlo
        if imm & (1 << 20):
            imm -= 1 << 21
        pc = lo + i
        page = (pc & ~0xFFF) + (imm << 12)
        rn = w & 31
        for j in range(1, 9):
            w2 = struct.unpack_from('<I', B, off_of(lo + i + j * 4))[0]
            tgt = None
            if w2 & 0xFF000000 == 0x91000000 and (w2 >> 5) & 31 == rn:
                tgt = page + (((w2 >> 10) & 4095) << (12 if w2 & (1 << 22) else 0))
            elif w2 & 0xFFC00000 == 0xF9400000 and (w2 >> 5) & 31 == rn:
                tgt = page + ((w2 >> 10) & 4095) * 8
            if tgt is not None and tgt in SEL:
                yield lo + i + j * 4, tgt, SEL[tgt]


if __name__ == '__main__':
    lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
    for a, tgt, name in scan(lo, hi):
        print(f'{a:#x} {tgt:#x} {name}   [{func(a):#x} {IMPL.get(func(a), "")}]')
