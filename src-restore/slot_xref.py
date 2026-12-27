"""Given record VAs, find pointer slots that reference them, then find code that
materialises those slots (adrp + ldr/add)."""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'stage7'))
import fixups  # noqa: E402  (reads the same binary)

DATA = fixups.DATA
TRIAGE = json.loads((ROOT / 'static-triage.json').read_text(encoding='utf8'))
SEC = {s['section']: s for s in TRIAGE['sections']}
TEXT = SEC['__text']
TEXT_ADDR = int(TEXT['address'], 16)
STARTS = sorted(int(x, 16) for x in json.loads(
    (ROOT / 'stage2/function-starts.json').read_text(encoding='utf8')))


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

# 1. reverse map: target -> slots
reverse = {}
for va, d in fixups.FX.chains():
    if d.get('bind'):
        continue
    t = d.get('target')
    if t is None:
        continue
    t_abs = t if t >= fixups.IMAGE_BASE else fixups.IMAGE_BASE + t
    if t_abs in targets:
        reverse.setdefault(t_abs, []).append(va)

for tva in sorted(targets):
    slots = reverse.get(tva, [])
    print(f'{tva:#x} referenced by {len(slots)} pointer slot(s)')
    for s in slots[:6]:
        print(f'    slot {s:#x}')

# 2. for every slot, find adrp (+ldr/add) sites
slot_set = {s for slots in reverse.values() for s in slots}
if not slot_set:
    raise SystemExit(0)

words = struct.unpack_from(f'<{TEXT["size"] // 4}I', DATA, TEXT['offset'])
pending = {}
sites = []
for idx, word in enumerate(words):
    pc = TEXT_ADDR + idx * 4
    if (word & 0x9F000000) == 0x90000000:
        immlo = (word >> 29) & 3
        immhi = (word >> 5) & 0x7FFFF
        imm = (immhi << 2) | immlo
        if imm & (1 << 20):
            imm -= (1 << 21)
        pending[word & 0x1F] = (pc, (pc & ~0xFFF) + (imm << 12))
        continue
    # ADD imm
    if (word & 0x7F000000) == 0x11000000:
        rn, rd = (word >> 5) & 0x1F, word & 0x1F
        if rn in pending and pc - pending[rn][0] <= 32:
            addr = pending[rn][1] + ((word >> 10) & 0xFFF)
            pending[rd] = (pc, addr)
            if addr in slot_set:
                sites.append((pc, addr))
        continue
    # LDR (unsigned offset, 64-bit)
    if (word & 0xFFC00000) == 0xF9400000:
        rn, rt = (word >> 5) & 0x1F, word & 0x1F
        if rn in pending and pc - pending[rn][0] <= 32:
            addr = pending[rn][1] + ((word >> 10) & 0xFFF) * 8
            if addr in slot_set:
                sites.append((pc, addr))

print(f'\ncode sites referencing those slots: {len(sites)}')
for pc, addr in sites[:20]:
    print(f'    {pc:#x} -> slot {addr:#x}   function {func_of(pc):#x}')
