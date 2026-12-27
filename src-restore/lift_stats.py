"""Quality statistics for the lifted pseudo-code."""
import re
from pathlib import Path

d = Path(__file__).resolve().parent / '_lifted'
files = sorted(d.glob('*.c'))
tot = unr = cc = 0
per = []
for f in files:
    t = f.read_text(encoding='utf8')
    lines = t.splitlines()
    tot += len(lines)
    u = t.count('UNRENDERED')
    c = t.count('CC_')
    unr += u
    cc += c
    per.append((f.name, len(lines), u, c, f.stat().st_size))
per.sort(key=lambda x: -x[4])
print(f'files={len(files)} lines={tot} unrendered={unr} ({unr/tot*100:.2f}%) cc_unknown={cc}')
for name, n, u, c, sz in per[:10]:
    print(f'{name:32s} lines={n:7d} unr={u:5d} cc={c:4d} {sz/1024:.0f}KB')
