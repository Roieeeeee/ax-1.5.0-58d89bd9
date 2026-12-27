"""Find code sites that materialise a given constant address (adrp [+ add]),
then report which function they belong to.

Purpose: the licensing/matrix identifiers are stored in encrypted records, so the only
way to reach them statically is through the code that passes the record address to the
decoder. This script finds those code sites.
"""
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
TEXT_OFF = TEXT['offset']
TEXT_SIZE = TEXT['size']
STARTS = [int(x, 16) for x in json.loads((ROOT / 'stage2/function-starts.json').read_text(encoding='utf8'))]
STARTS.sort()


def func_of(va):
    lo, hi = 0, len(STARTS) - 1
    best = STARTS[0]
    while lo <= hi:
        mid = (lo + hi) // 2
        if STARTS[mid] <= va:
            best = STARTS[mid]
            lo = mid + 1
        else:
            hi = mid - 1
    return best


def adrp_target(word, pc):
    if (word & 0x9F000000) != 0x90000000:
        return None
    immlo = (word >> 29) & 3
    immhi = (word >> 5) & 0x7FFFF
    imm = (immhi << 2) | immlo
    if imm & (1 << 20):
        imm -= (1 << 21)
    return (pc & ~0xFFF) + (imm << 12)


def add_imm(word):
    """ADD (immediate), 64-bit: sf=1 op=0 S=0."""
    if (word & 0x7F000000) != 0x11000000:
        return None
    return (word >> 10) & 0xFFF


def scan(targets):
    out = {}
    words = struct.unpack_from(f'<{TEXT_SIZE // 4}I', DATA, TEXT_OFF)
    pending = {}
    for idx, word in enumerate(words):
        pc = TEXT_ADDR + idx * 4
        t = adrp_target(word, pc)
        if t is not None:
            rd = word & 0x1F
            pending[rd] = (pc, t)
            continue
        ai = add_imm(word)
        if ai is None:
            continue
        rn = (word >> 5) & 0x1F
        rd = word & 0x1F
        if rn in pending:
            src_pc, page = pending[rn]
            if pc - src_pc <= 32:      # adrp+add are adjacent in practice
                addr = page + ai
                if addr in targets:
                    out.setdefault(addr, []).append(pc)
                pending[rd] = (pc, addr)
    return out


if __name__ == '__main__':
    targets = {}
    for spec in sys.argv[1:]:
        va_s, label = spec.split('=', 1)
        targets[int(va_s, 16)] = label
    hits = scan(set(targets))
    for va, label in sorted(targets.items()):
        sites = hits.get(va, [])
        print(f'{va:#x} {label:24s} sites={len(sites)}')
        for s in sites[:8]:
            print(f'    ref {s:#x}  in function {func_of(s):#x}')
