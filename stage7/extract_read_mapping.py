"""Map game-field offsets to local record offsets at physical-read call sites.

For every call to the accessor 0x1014a2d34 we look back for:
  - source address expression (x0)
  - destination buffer expression (x1)  [often 'ldr x1,[x19,#imm]' -> record slot]
  - size (w2)
and print (game_offset -> local_offset, size).
"""
import json
import sys
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
sys.path.insert(0, str(R / 'stage7'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from fixups import off_of

B = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
CALLS = json.loads((R / 'stage2/all-direct-calls.json').read_text(encoding='utf8'))
MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.detail = True

TARGETS = {'0x1014a2d34', '0x1014a300c'}
rows = []
for c in CALLS:
    if c['target'] not in TARGETS:
        continue
    site = int(c['address'], 16)
    start = site - 0x100
    src = dst = size = None
    for i in MD.disasm(B[off_of(start):off_of(site)], start):
        ops = [p.strip() for p in i.op_str.split(',')]
        if i.mnemonic == 'add' and len(ops) == 3 and ops[2].startswith('#'):
            imm = int(ops[2][1:], 0) if not ops[2].startswith('#-') else -int(ops[2][2:], 0)
            if ops[0] == 'x0':
                src = (ops[1], imm)
            elif ops[0] == 'x1':
                dst = (ops[1], imm)
        elif i.mnemonic == 'ldr' and len(ops) == 2 and ops[0] in ('x0', 'x1') and '[' in ops[1]:
            inner = ops[1].strip('[]')
            parts = [p.strip() for p in inner.split(',')]
            reg = parts[0]
            imm = int(parts[1][1:], 0) if len(parts) > 1 and parts[1].startswith('#') else 0
            if ops[0] == 'x0':
                src = ('[' + reg + ']', imm)
            elif ops[0] == 'x1':
                dst = ('[' + reg + ']', imm)
        elif i.mnemonic == 'mov' and len(ops) == 2:
            if ops[0] == 'x0':
                src = (ops[1], 0)
            elif ops[0] == 'x1':
                dst = (ops[1], 0)
            elif ops[0] == 'w2' and ops[1].startswith('#'):
                size = int(ops[1][1:], 0)
    rows.append({'callsite': hex(site), 'function': c['function'],
                 'src': src, 'dst': dst, 'size': size})

rows.sort(key=lambda r: (r['function'], r['callsite']))
(R / 'stage7' / 'read-mapping.json').write_text(json.dumps(rows, indent=1, ensure_ascii=False), encoding='utf8')
for r in rows:
    def f(v):
        return 'None' if v is None else '%s%+#x' % (v[0], v[1]) if v[1] else v[0]
    print(f"{r['callsite']:>12s} fn={r['function']:>12s} src={f(r['src']):>14s} dst={f(r['dst']):>14s} size={r['size']}")
print(len(rows))
