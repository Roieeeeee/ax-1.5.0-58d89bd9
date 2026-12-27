import json, struct, sys
from pathlib import Path
R = Path(__file__).resolve().parents[1]
B = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
J = json.loads((R / 'static-triage.json').read_text(encoding='utf8'))


def off(va):
    for s in J['sections']:
        a = int(s['address'], 16)
        if s['offset'] and a <= va < a + int(s['size']):
            return s['offset'] + va - a
    raise ValueError(hex(va))


va = int(sys.argv[1], 16)
n = int(sys.argv[2], 0) if len(sys.argv) > 2 else 32
for i in range(0, n, 4):
    w = struct.unpack_from('<I', B, off(va + i))[0]
    f = struct.unpack_from('<f', B, off(va + i))[0]
    q = struct.unpack_from('<Q', B, off(va + i))[0]
    print('%#010x  %08x  %-14d  float %-14.6g  q %#x' % (va + i, w, w, f, q))
