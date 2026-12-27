"""Find functions that materialize the block-C size constants (0x878/0x870) — candidate frame fillers."""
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
STUB = {int(k, 16): v for k, v in json.loads((R / 'stub-map.json').read_text()).items()}
CALLS = json.loads((R / 'stage2/all-direct-calls.json').read_text(encoding='utf8'))

sec = next(s for s in J['sections'] if s['section'] == '__text')
VA, OFF, SIZE = int(sec['address'], 16), sec['offset'], int(sec['size'])
WANT = {0x878, 0x870, 0x86C, 0x2C0, 0x2C8}
hits = defaultdict(set)
for i in range(0, SIZE, 4):
    w = struct.unpack_from('<I', B, OFF + i)[0]
    # movz/movn 32-bit: 0x52800000/0x12800000 ; movk: 0x72800000
    if w & 0x7F800000 in (0x52800000, 0x12800000, 0x72800000):
        imm = (w >> 5) & 0xFFFF
        shift = ((w >> 21) & 3) * 16
        val = (imm << shift) & 0xFFFFFFFF
        if val in WANT:
            a = VA + i
            hits[FS[bisect.bisect_right(FS, a) - 1]].add((val, a))

read_stubs = {a for a, n in STUB.items() if n in ('_memcpy', '_memmove')}
calls_by_fn = defaultdict(list)
for c in CALLS:
    calls_by_fn[int(c['function'], 16)].append(c)

rows = []
for f, hs in hits.items():
    memcpy = [c for c in calls_by_fn[f] if c.get('symbol') in ('_memcpy', '_memmove')]
    krw = [c for c in calls_by_fn[f] if int(c['target'], 16) in (0x1013e5c94, 0x1013e5cc4, 0x1013e62f4, 0x1013e5cf4)]
    rows.append((len(memcpy), len(krw), len(hs), f, sorted({h[0] for h in hs}), len(calls_by_fn[f])))
rows.sort(reverse=True)
for memcpy_n, krw_n, n, f, vals, total in rows[:25]:
    print(f'{f:#x} {IMPL.get(f, ""):46s} consts={[hex(v) for v in vals]} memcpy={memcpy_n} krw={krw_n} calls={total}')
