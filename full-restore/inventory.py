"""Full function inventory for the AX Pro binary.

Parses LC_FUNCTION_STARTS (ULEB128 delta chain) to get the real set of function
starts the linker recorded, maps them onto __text, and cross-references the ObjC
method table so every method can be tied to a function record.

Output: full-restore/out/functions.json
"""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT / 'python-deps'))
sys.path.insert(0, str(ROOT / 'src-restore'))

from macho import BINARY, IMAGE_BASE, MachO, Symbols  # noqa: E402

OUT = Path(__file__).resolve().parent / 'out'
OUT.mkdir(exist_ok=True)


def load_commands(data):
    ncmds = struct.unpack_from('<I', data, 16)[0]
    off = 32
    out = []
    for _ in range(ncmds):
        cmd, size = struct.unpack_from('<II', data, off)
        out.append((cmd, off, size))
        off += size
    return out


def function_starts(m: MachO):
    data = m.data
    off = size = None
    for cmd, o, s in load_commands(data):
        if cmd == 0x26:
            off, size = struct.unpack_from('<II', data, o + 8)
    if off is None:
        raise SystemExit('no LC_FUNCTION_STARTS')
    blob = data[off:off + size]
    addrs, cur, p = [], m.text_addr, 0
    while p < len(blob):
        b = blob[p]
        p += 1
        if b == 0:
            break
        val, shift = b & 0x7F, 7
        while b & 0x80:
            b = blob[p]
            p += 1
            val |= (b & 0x7F) << shift
            shift += 7
        cur += val
        addrs.append(cur)
    return addrs


def main():
    m = MachO(BINARY)
    sy = Symbols(m)
    text = m.section('__text')
    starts = function_starts(m)
    text_end = text['address'] + text['size']
    funcs = []
    for i, a in enumerate(starts):
        end = starts[i + 1] if i + 1 < len(starts) else text_end
        if a < text['address'] or a >= text_end:
            continue
        funcs.append(dict(addr=a, end=min(end, text_end), size=min(end, text_end) - a))

    # attach ObjC method identity
    by_addr = {}
    for c in sy.classes:
        for kind, sign in (('instance_methods', '-'), ('class_methods', '+')):
            for meth in c.get(kind) or []:
                imp = meth.get('implementation')
                if not imp:
                    continue
                by_addr.setdefault(int(imp, 16), []).append(
                    dict(cls=c['name'], sign=sign, sel=meth['name'], types=meth.get('types', '')))

    covered = 0
    for f in funcs:
        owners = by_addr.get(f['addr'])
        if owners:
            f['owner'] = owners
            covered += 1
    total = sum(f['size'] for f in funcs)
    meta = dict(
        image_base=IMAGE_BASE,
        text=dict(addr=text['address'], end=text_end, size=text['size']),
        function_count=len(funcs),
        bytes_in_functions=total,
        text_covered_ratio=round(total / text['size'], 4),
        objc_method_functions=covered,
        non_method_functions=len(funcs) - covered,
    )
    (OUT / 'functions.json').write_text(json.dumps(dict(meta=meta, functions=funcs)), encoding='utf8')
    print(json.dumps(meta, indent=2))


if __name__ == '__main__':
    main()
