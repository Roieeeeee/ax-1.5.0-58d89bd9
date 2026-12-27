"""Print a lifted function section, optionally filtered to the interesting lines.

Usage:
    python peek_fn.py <lifted.c> <addr> [--full] [--max N]
"""
from __future__ import annotations

import re
import sys
from pathlib import Path

path = Path(sys.argv[1])
addr = int(sys.argv[2], 16)
full = '--full' in sys.argv
max_lines = 400
if '--max' in sys.argv:
    max_lines = int(sys.argv[sys.argv.index('--max') + 1])

text = path.read_text(encoding='utf8').splitlines()
start = None
header_re = re.compile(r'/\* \w+ :: .*')
for i, line in enumerate(text):
    if line.startswith(f' * address : {addr:#x} '):
        # walk back to the section header
        j = i
        while j > 0 and not text[j].startswith('/* '):
            j -= 1
        start = j
        break
if start is None:
    sys.exit(f'section for {addr:#x} not found in {path}')

end = start + 1
while end < len(text) and not text[end].startswith('/* ') or (end == start):
    if end > start and text[end].startswith('/* ') and ' :: ' in text[end]:
        break
    end += 1

section = text[start:end]
if full:
    print('\n'.join(section[:max_lines]))
    sys.exit(0)

keep = re.compile(r'(\[[A-Za-z_]|objc_|goto L_|return |jump-table|dispatcher|self|folded frame|__data|@selector)')
printed = 0
for line in section:
    body = line.split('/*')[0]
    interesting = bool(keep.search(line))
    # ivar / object stores: base register is neither sp nor x29
    if re.search(r'\*\((uint64_t|uint32_t|uint8_t|double) \*\)\(x(1[0-9]|2[0-8])[ +]', body):
        interesting = True
    if interesting:
        print(line.rstrip())
        printed += 1
        if printed >= max_lines:
            break
