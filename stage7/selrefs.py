import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import fixups
from fixups import FX, DATA, J, off_of, IMAGE_BASE

LO = 0x10193c168
HI = LO + 0x24c8


def cstr(va):
    o = off_of(va)
    end = DATA.index(b'\0', o, o + 200)
    return DATA[o:end].decode('utf8', 'replace')


targets = sys.argv[1:] or ['bg6dw1sf:', 'bnd4sfh5']
found = {}
for va, d in FX.chains():
    if not (LO <= va < HI) or d['bind'] or d['auth']:
        continue
    t = IMAGE_BASE + d['target']
    try:
        s = cstr(t)
    except ValueError:
        continue
    for want in targets:
        if s == want:
            found.setdefault(want, []).append((va, t))
for k in targets:
    print(k, '->', [hex(a) for a, _ in found.get(k, [])])
