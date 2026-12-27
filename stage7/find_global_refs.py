"""Find every code reference (load or store) to a global VA, handling adrp+add then [reg]."""
import json
import sys
import bisect
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
sys.path.insert(0, str(R / 'stage7'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from capstone.arm64 import ARM64_OP_REG, ARM64_OP_MEM, ARM64_OP_IMM
from fixups import off_of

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

MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.skipdata = True
MD.detail = True

lo = int(sys.argv[1], 16)
hi = int(sys.argv[2], 16)
targets = {int(t, 16) for t in sys.argv[3:]}
addr = {}  # reg -> concrete VA it holds

SKIP = ('st', 'cmp', 'cmn', 'tst', 'tbz', 'tbnz', 'b', 'cbz', 'cbnz', 'ret', 'prfm',
        'dmb', 'dsb', 'isb', 'nop', 'pac', 'aut', 'hint')

for insn in MD.disasm(B[off_of(lo):off_of(lo) + (hi - lo)], lo):
    m = insn.mnemonic
    if m == 'adrp':
        addr[insn.operands[0].reg] = insn.operands[1].imm & ~0xFFF
        continue
    if m == 'add' and len(insn.operands) == 3:
        o1, o2 = insn.operands[1], insn.operands[2]
        if o1.type == ARM64_OP_REG and o1.reg in addr and o2.type == ARM64_OP_IMM:
            v = addr[o1.reg] + o2.imm
            addr[insn.operands[0].reg] = v
            if v in targets:
                f = FS[bisect.bisect_right(FS, insn.address) - 1]
                print(f'{insn.address:#x} ADD-MATERIALIZE {v:#x} [{f:#x} {IMPL.get(f, "")}]')
            continue
    for op in insn.operands:
        if op.type == ARM64_OP_MEM and op.mem.base in addr and op.mem.index == 0:
            a = addr[op.mem.base] + op.mem.disp
            if a in targets:
                f = FS[bisect.bisect_right(FS, insn.address) - 1]
                print(f'{insn.address:#x} {m} {insn.op_str} -> {a:#x} [{f:#x} {IMPL.get(f, "")}]')
    if insn.operands and insn.operands[0].type == ARM64_OP_REG and not m.startswith(SKIP):
        addr.pop(insn.operands[0].reg, None)
