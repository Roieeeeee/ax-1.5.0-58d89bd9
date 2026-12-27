"""Find record-field writers that use add #imm then str s,[reg] (computed-address stores)."""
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

for i in range(0, SIZE - 40, 4):
    w = struct.unpack_from('<I', B, OFF + i)[0]
    # add xD, xS, #imm12 (64-bit): 0x91000000
    if w & 0xFFC00000 != 0x91000000:
        continue
    imm = (w >> 10) & 0xFFF
    if w & (1 << 22):
        imm <<= 12
    if imm not in WANT:
        continue
    rd = w & 31
    for j in range(1, 8):
        w2 = struct.unpack_from('<I', B, OFF + i + j * 4)[0]
        # str sN, [Xn, #0] : 0xBD000000 with imm12 == 0
        if w2 & 0xFFC00000 == 0xBD000000 and ((w2 >> 10) & 0xFFF) == 0 and ((w2 >> 5) & 31) == rd:
            a = VA + i
            hits[FS[bisect.bisect_right(FS, a) - 1]].append((a, j, hex(imm)))
            break

rows = sorted(((len(v), k, v) for k, v in hits.items()), reverse=True)
for n, f, v in rows[:25]:
    print(f'{f:#x} {IMPL.get(f, ""):48s} sites={n} {[ (hex(a), hex(o)) for a, j, o in v[:6] ]}')
print(len(hits), 'functions')
