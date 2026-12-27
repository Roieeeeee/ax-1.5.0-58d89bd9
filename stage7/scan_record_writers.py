"""Raw-scan __text for float stores into candidate record offsets (0x34/0x38/0x3c/0x40)
to locate the code that fills the 72-byte game entity records."""
import json
import struct
from pathlib import Path
from collections import defaultdict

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

import bisect


def func(a):
    return FS[bisect.bisect_right(FS, a) - 1]


sec = next(s for s in J['sections'] if s['section'] == '__text')
VA = int(sec['address'], 16)
OFF = sec['offset']
SIZE = int(sec['size'])

hits = defaultdict(list)
for i in range(0, SIZE, 4):
    w = struct.unpack_from('<I', B, OFF + i)[0]
    # str sN, [xM, #imm12*4]
    if w & 0xFFC00000 == 0xBD000000:
        imm = ((w >> 10) & 0xFFF) * 4
        if imm in (0x34, 0x38, 0x3C, 0x40):
            a = VA + i
            hits[func(a)].append((a, 'str', hex(imm)))
    # stur sN, [xM, #imm9]
    elif w & 0xFFE00000 == 0xBC000000:
        imm = (w >> 12) & 0x1FF
        if imm & 0x100:
            imm -= 0x200
        if imm in (0x34, 0x38, 0x3C, 0x40):
            a = VA + i
            hits[func(a)].append((a, 'stur', hex(imm)))

rows = []
for f, hs in hits.items():
    offs = {h[2] for h in hs}
    if len(offs) >= 2:
        rows.append((len(offs), len(hs), f, sorted(offs)))
rows.sort(reverse=True)
for n, cnt, f, offs in rows[:40]:
    print(f'{f:#x} {IMPL.get(f, ""):45s} distinct={n} hits={cnt} {offs}')
