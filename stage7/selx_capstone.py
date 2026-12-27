"""Accurate selector-ref scan inside a VA range using capstone register tracking."""
import json
import sys
import bisect
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from capstone.arm64 import ARM64_OP_REG, ARM64_OP_MEM, ARM64_OP_IMM

sys.path.insert(0, str(R / 'stage7'))
from fixups import FX, DATA, J, off_of, IMAGE_BASE

B = DATA
FS = [int(x, 16) for x in json.loads((R / 'stage2/function-starts.json').read_text())]
OBJC = json.loads((R / 'objc-map.json').read_text(encoding='utf8'))
IMPL = {}
for c in OBJC['classes']:
    for m in c['instance_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '::' + m['name']
    for m in c['class_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '+' + m['name']

MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.skipdata = True
MD.detail = True

SEL_LO, SEL_HI = 0x10193c168, 0x10193c168 + 0x24c8


def cstr(va):
    o = off_of(va)
    end = B.index(b'\0', o, o + 200)
    return B[o:end].decode('utf8', 'replace')


SEL = {}
for va, d in FX.chains():
    if not (SEL_LO <= va < SEL_HI) or d['bind'] or d['auth']:
        continue
    t = IMAGE_BASE + d['target']
    try:
        SEL[va] = cstr(t)
    except ValueError:
        pass


def func(a):
    return FS[bisect.bisect_right(FS, a) - 1]


def scan(lo, hi):
    pages = {}
    for insn in MD.disasm(B[off_of(lo):off_of(lo) + (hi - lo)], lo):
        m = insn.mnemonic
        if m == 'adrp':
            pages[insn.operands[0].reg] = insn.operands[1].imm & ~0xFFF
            continue
        target = None
        if m == 'add' and len(insn.operands) == 3:
            if insn.operands[1].type == ARM64_OP_REG and insn.operands[2].type == ARM64_OP_IMM:
                base = insn.operands[1].reg
                if base in pages:
                    target = pages[base] + insn.operands[2].imm
        elif m == 'ldr' and len(insn.operands) == 2 and insn.operands[1].type == ARM64_OP_MEM:
            mem = insn.operands[1].mem
            if mem.base in pages and mem.index == 0:
                target = pages[mem.base] + mem.disp
        if target is not None and target in SEL:
            yield insn.address, target, SEL[target]
        # invalidate destination register tracking (skip stores/comparisons/branches)
        if insn.operands and insn.operands[0].type == ARM64_OP_REG:
            if not m.startswith(('st', 'cmp', 'cmn', 'tst', 'tbz', 'tbnz', 'b', 'cbz', 'cbnz',
                                 'ret', 'prfm', 'dmb', 'dsb', 'isb', 'nop', 'pac', 'aut', 'hint')):
                pages.pop(insn.operands[0].reg, None)


if __name__ == '__main__':
    lo, hi = int(sys.argv[1], 16), int(sys.argv[2], 16)
    for a, tgt, name in scan(lo, hi):
        print(f'{a:#x} {tgt:#x} {name}   [{func(a):#x} {IMPL.get(func(a), "")}]')
