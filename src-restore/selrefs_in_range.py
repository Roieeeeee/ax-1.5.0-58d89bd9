"""List selector references inside an address range (adrp + ldr from __objc_selrefs)."""
from __future__ import annotations

import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent / 'python-deps'))
from macho import MachO, Symbols  # noqa: E402

m = MachO()
sym = Symbols(m, with_pointers=True)
start = int(sys.argv[1], 16)
end = int(sys.argv[2], 16)

off = m.file_offset(start)
data = m.data[off:off + (end - start)]
words = struct.unpack_from(f'<{len(data) // 4}I', data)
pending = {}
hits = []
for idx, word in enumerate(words):
    pc = start + idx * 4
    if (word & 0x9F000000) == 0x90000000:
        immlo = (word >> 29) & 3
        immhi = (word >> 5) & 0x7FFFF
        imm = (immhi << 2) | immlo
        if imm & (1 << 20):
            imm -= (1 << 21)
        pending[word & 0x1F] = (pc, (pc & ~0xFFF) + (imm << 12))
        continue
    if (word & 0xFFC00000) == 0xF9400000:      # LDR x
        rn = (word >> 5) & 0x1F
        if rn in pending and pc - pending[rn][0] <= 64:
            slot = pending[rn][1] + ((word >> 10) & 0xFFF) * 8
            name = sym.selref(slot)
            if name:
                hits.append((pc, name))
            else:
                desc = sym.describe(slot)
                if desc and ('@"' in desc or 'class' in desc):
                    hits.append((pc, desc))
        continue
    if (word & 0xFF000000) == 0x91000000:      # ADD imm (materialise slot addr)
        rn, rd = (word >> 5) & 0x1F, word & 0x1F
        if rn in pending and pc - pending[rn][0] <= 64:
            addr = pending[rn][1] + ((word >> 10) & 0xFFF)
            name = sym.selref(addr)
            if name:
                hits.append((pc, name))
            pending[rd] = (pc, addr)

seen = {}
for pc, name in hits:
    seen.setdefault(name, []).append(pc)
print(f'range {start:#x}..{end:#x}: {len(seen)} distinct references')
for name, pcs in sorted(seen.items(), key=lambda kv: -len(kv[1])):
    print(f'  x{len(pcs):<3d} {name:45s} first={pcs[0]:#x}')
