"""Raw-scan __text for stp/str float stores at record offsets (incl. stp sN,sM)."""
import json
import struct
import bisect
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

sec = next(s for s in J['sections'] if s['section'] == '__text')
VA, OFF, SIZE = int(sec['address'], 16), sec['offset'], int(sec['size'])
WANT = {0x34, 0x38, 0x3C, 0x40}
hits = defaultdict(list)
for i in range(0, SIZE, 4):
    w = struct.unpack_from('<I', B, OFF + i)[0]
    kind = None
    imm = None
    # stp sN, sM, [Xn, #imm] : 0x2D000000 | imm7<<15 ...
    if w & 0xFFC00000 == 0x2D000000:
        imm7 = (w >> 15) & 0x7F
        if imm7 & 0x40:
            imm7 -= 0x80
        imm = imm7 * 4
        kind = 'stp'
    # str sN, [Xn, #imm12*4]
    elif w & 0xFFC00000 == 0xBD000000:
        imm = ((w >> 10) & 0xFFF) * 4
        kind = 'str'
    if imm in WANT:
        a = VA + i
        f = FS[bisect.bisect_right(FS, a) - 1]
        hits[f].append((a, kind, imm))

rows = [(len({h[2] for h in hs}), len(hs), f, sorted({h[2] for h in hs})) for f, hs in hits.items()]
rows.sort(reverse=True)
for n, cnt, f, offs in rows[:30]:
    print(f'{f:#x} {IMPL.get(f, ""):48s} distinct={n} hits={cnt} {[hex(o) for o in offs]}')
