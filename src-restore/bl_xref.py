"""List direct BL call sites to one or more targets, grouped by containing function."""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
DATA = (ROOT / 'extracted/Payload/Tips.app/Tips').read_bytes()
TRIAGE = json.loads((ROOT / 'static-triage.json').read_text(encoding='utf8'))
SEC = {s['section']: s for s in TRIAGE['sections']}
TEXT = SEC['__text']
TEXT_ADDR = int(TEXT['address'], 16)
STARTS = sorted(int(x, 16) for x in json.loads(
    (ROOT / 'stage2/function-starts.json').read_text(encoding='utf8')))
STUB = {int(k, 16): v for k, v in json.loads((ROOT / 'stub-map.json').read_text(encoding='utf8')).items()}


def func_of(va):
    lo, hi, best = 0, len(STARTS) - 1, STARTS[0]
    while lo <= hi:
        mid = (lo + hi) // 2
        if STARTS[mid] <= va:
            best, lo = STARTS[mid], mid + 1
        else:
            hi = mid - 1
    return best


targets = {int(t, 16) for t in sys.argv[1:]}
words = struct.unpack_from(f'<{TEXT["size"] // 4}I', DATA, TEXT['offset'])
found = {}
for idx, word in enumerate(words):
    if (word & 0xFC000000) != 0x94000000:      # BL
        continue
    imm = word & 0x03FFFFFF
    if imm & 0x02000000:
        imm -= 0x04000000
    pc = TEXT_ADDR + idx * 4
    tgt = pc + imm * 4
    if tgt in targets:
        found.setdefault(tgt, []).append(pc)

for tgt in sorted(targets):
    sites = found.get(tgt, [])
    print(f'{tgt:#x} {STUB.get(tgt, "")} calls={len(sites)}')
    groups = {}
    for s in sites:
        groups.setdefault(func_of(s), []).append(s)
    for fn, ss in sorted(groups.items(), key=lambda kv: -len(kv[1]))[:10]:
        print(f'    {fn:#x}  x{len(ss):3d}  first={ss[0]:#x}')
