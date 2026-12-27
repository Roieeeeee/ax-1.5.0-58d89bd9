"""Fast raw xref scanner: adrp (+ add/ldr within a short window) to target VAs."""
import json
import struct
import sys
import bisect
from pathlib import Path

R = Path(__file__).resolve().parents[1]
B = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
J = json.loads((R / 'static-triage.json').read_text(encoding='utf8'))
FS = [int(x, 16) for x in json.loads((R / 'stage2/function-starts.json').read_text())]
OBJC = json.loads((R / 'objc-map.json').read_text(encoding='utf8'))
IMPL = {}
for c in OBJC['classes']:
    for m in c['instance_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '::' + m['name']
    for m in c['class_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '+' + m['name']

sec = next(s for s in J['sections'] if s['section'] == '__text')
VA = int(sec['address'], 16)
OFF = sec['offset']
SIZE = int(sec['size'])


def func(a):
    return FS[bisect.bisect_right(FS, a) - 1]


def run(targets, window=8):
    out = []
    for i in range(0, SIZE - 4 * window, 4):
        w = struct.unpack_from('<I', B, OFF + i)[0]
        if w & 0x9F000000 != 0x90000000:
            continue
        immlo = (w >> 29) & 3
        immhi = (w >> 5) & 0x7FFFF
        imm = (immhi << 2) | immlo
        if imm & (1 << 20):
            imm -= 1 << 21
        pc = VA + i
        page = (pc & ~0xFFF) + (imm << 12)
        rn = w & 31
        for j in range(1, window + 1):
            w2 = struct.unpack_from('<I', B, OFF + i + j * 4)[0]
            if w2 & 0xFF000000 == 0x91000000 and (w2 >> 5) & 31 == rn:
                tgt = page + (((w2 >> 10) & 4095) << (12 if w2 & (1 << 22) else 0))
                kind = 'add'
            elif w2 & 0xFFC00000 == 0xF9400000 and (w2 >> 5) & 31 == rn:
                tgt = page + ((w2 >> 10) & 4095) * 8
                kind = 'ldr'
            elif w2 & 0xFFC00000 == 0xB9400000 and (w2 >> 5) & 31 == rn:
                tgt = page + ((w2 >> 10) & 4095) * 4
                kind = 'ldr32'
            else:
                continue
            if tgt in targets:
                out.append((VA + i + j * 4, kind, tgt, func(VA + i + j * 4)))
    return out


if __name__ == '__main__':
    targets = {int(t, 16) for t in sys.argv[1:]}
    for a, kind, tgt, f in run(targets):
        print(f'{a:#x} {kind} -> {tgt:#x} in {f:#x} {IMPL.get(f, "")}')
