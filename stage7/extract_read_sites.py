"""Extract (base+offset, size) arguments at every call to the physical-read accessor 0x1014a2d34."""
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
OBJC = json.loads((R / 'objc-map.json').read_text(encoding='utf8'))
IMPL = {}
for c in OBJC['classes']:
    for m in c['instance_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '::' + m['name']
    for m in c['class_methods']:
        IMPL[int(m['implementation'], 16)] = c['name'] + '+' + m['name']

MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
TARGETS = {'0x1014a2d34', '0x1014a300c'}

rows = []
for c in CALLS:
    if c['target'] not in TARGETS:
        continue
    site = int(c['address'], 16)
    start = site - 0x60
    code = B[off_of(start):off_of(site)]
    off = None
    size = None
    base = None
    for insn in MD.disasm(code, start):
        m = insn.mnemonic
        ops = insn.op_str
        if m == 'add' and ops.startswith('x0, '):
            parts = [p.strip() for p in ops.split(',')]
            if len(parts) == 3 and parts[2].startswith('#'):
                base = parts[1]
                off = int(parts[2][1:], 0)
        elif m in ('mov', 'orr') and ops.startswith('x0, '):
            parts = [p.strip() for p in ops.split(',')]
            if len(parts) == 2:
                base = parts[1]
                off = 0
        elif m == 'mov' and ops.startswith('w2, '):
            v = ops.split(',')[1].strip()
            if v.startswith('#'):
                size = int(v[1:], 0)
    rows.append({'callsite': hex(site), 'function': c['function'],
                 'func_name': IMPL.get(int(c['function'], 16), ''),
                 'base_reg': base, 'offset': off, 'size': size})

rows.sort(key=lambda r: (r['function'], r['callsite']))
out = R / 'stage7' / 'physical-read-sites.json'
out.write_text(json.dumps(rows, indent=1, ensure_ascii=False), encoding='utf8')
for r in rows:
    print(f"{r['callsite']:>12s} fn={r['function']:>12s} {r['func_name'][:34]:34s} "
          f"base={str(r['base_reg']):>5s} off={str(hex(r['offset']) if isinstance(r['offset'],int) else r['offset']):>8s} size={r['size']}")
print(len(rows), 'sites ->', out)
