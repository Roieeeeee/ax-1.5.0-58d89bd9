"""Fast pass: which __common/__bss slots are ever stored to?

Only constant-address stores matter (the packer's decoy dispatch slots are read
through adrp+add materialisation).  A small register map over adrp/add/mov/movk
is enough; calls clobber x0..x18.  Writes the result to out/written.json so all
lift shards share one answer.
"""
from __future__ import annotations

import json
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent / 'python-deps'))

from capstone import CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN, Cs  # noqa: E402

from aximg import image  # noqa: E402

MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)

STORES = {'str', 'strb', 'strh', 'stur', 'sturb', 'sturh', 'stlr', 'stp', 'stnp', 'stxr', 'stlxr'}
CLOBBER = {'bl', 'blr', 'blraa', 'blraaz', 'blrab', 'blrabz', 'ret'}


def split_ops(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '[{':
            depth += 1
        elif ch in ']}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def regno(tok):
    tok = tok.strip()
    if len(tok) > 1 and tok[0] in 'xw' and tok[1:].isdigit():
        return int(tok[1:])
    return None


def imm(tok):
    tok = tok.strip()
    if tok.startswith('#'):
        tok = tok[1:]
    neg = tok.startswith('-')
    if neg:
        tok = tok[1:]
    try:
        v = int(tok, 0)
    except ValueError:
        return None
    return -v if neg else v


def scan_function(im, start, end, written):
    off = im.m.file_offset(start)
    n = max(0, (end - start) // 4)
    regs = {}
    last = None
    for ins in MD.disasm(im.data[off:off + n * 4], start):
        m, ops = ins.mnemonic, split_ops(ins.op_str)
        if m == 'adrp':
            rn = regno(ops[0])
            if rn is not None:
                regs[rn] = imm(ops[1])
            last = 'adrp'
            continue
        if m in ('add', 'sub') and len(ops) == 3:
            rn = regno(ops[0])
            base = regs.get(regno(ops[1]))
            off2 = imm(ops[2])
            if rn is not None:
                if base is not None and off2 is not None:
                    regs[rn] = base + off2 if m == 'add' else base - off2
                else:
                    regs.pop(rn, None)
            continue
        if m in ('mov', 'movz'):
            rn = regno(ops[0])
            if rn is not None:
                v = regs.get(regno(ops[1])) if len(ops) > 1 else None
                c = imm(ops[1]) if len(ops) > 1 else None
                if c is not None:
                    regs[rn] = c
                elif v is not None:
                    regs[rn] = v
                else:
                    regs.pop(rn, None)
            continue
        if m in STORES:
            mem = ops[-1]
            if mem.startswith('['):
                inner = mem[1:].rstrip(']!')
                parts = split_ops(inner)
                base = regs.get(regno(parts[0])) if parts else None
                delta = imm(parts[1]) if len(parts) > 1 else 0
                if base is not None and delta is not None:
                    written.add(base + delta)
                    if m == 'stp':
                        written.add(base + delta + 8)
            continue
        if m in CLOBBER:
            for i in range(19):
                regs.pop(i, None)
    return


def main():
    im = image()
    written = set()
    funcs = im.func_starts
    for n, a in enumerate(funcs):
        try:
            scan_function(im, a, im.func_end[a], written)
        except Exception as exc:  # keep going: one bad function must not stop the pass
            print(f'warn {a:#x}: {exc}', file=sys.stderr)
        if n % 500 == 0:
            print(f'{n}/{len(funcs)} functions, {len(written)} stores', flush=True)
    out = HERE / 'out' / 'written.json'
    out.write_text(json.dumps(sorted(written and [w for w in written] or [])), encoding='utf8')
    print(f'wrote {out} ({len(written)} addresses)')


if __name__ == '__main__':
    main()
