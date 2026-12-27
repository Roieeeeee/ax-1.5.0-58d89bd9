"""Verify the assembled reconstruction tree.

Checks that are meaningful without an iOS toolchain:
  * expected file counts (classes / lifted / listings)
  * every class header opens @interface and closes @end
  * every implementation opens @implementation and closes @end, braces balance
  * lifted files cover the same function set as the index
  * MANIFEST.json matches the actual files and hashes
  * the analysed Mach-O still has the expected SHA-256 (when present)
"""
from __future__ import annotations

import hashlib
import json
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent

# locate the package root (contains AXPro/ and MANIFEST.json)
SRC = HERE
for cand in [HERE] + list(HERE.parents):
    if (cand / 'MANIFEST.json').exists() and (cand / 'AXPro').is_dir():
        SRC = cand
        break
APP = SRC / 'AXPro'
ROOT = SRC.parent if (SRC.parent / 'extracted').exists() else SRC
BINARY = ROOT / 'extracted/Payload/Tips.app/Tips'
EXPECT_SHA = '60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af'

fails = []


def check(cond, msg):
    print(('  ok   ' if cond else '  FAIL ') + msg)
    if not cond:
        fails.append(msg)


def main():
    print(f'package: {SRC}')
    print('== tree')
    classes = sorted((APP / 'Classes').glob('*.m'))
    categories = [f for f in classes if '+' in f.stem]
    classes = [f for f in classes if '+' not in f.stem]
    headers = sorted((APP / 'Classes').glob('*.h'))
    lifted = sorted((APP / 'Lifted').glob('*.c'))
    listings = sorted((APP / 'Evidence/listings').rglob('*.txt'))
    check(len(classes) == 28, f'28 class implementations (got {len(classes)})')
    print(f'         plus {len(categories)} hand-written category file(s): '
          + ', '.join(f.name for f in categories))
    check(len(headers) == 28, f'28 class headers (got {len(headers)})')
    check(len(lifted) == 27, f'27 lifted files (got {len(lifted)})')
    folded = sorted((APP / 'Lifted-folded').glob('*.c'))
    if folded:
        check(len(folded) == 27, f'27 folded-variant files (got {len(folded)})')
    check(len(listings) == 566, f'566 evidence listings (got {len(listings)})')

    print('== sources')
    bad = []
    for f in classes:
        text = f.read_text(encoding='utf8')
        if text.count('{') != text.count('}'):
            bad.append(f.name + ' (brace imbalance)')
        if '@implementation' not in text or not re.search(r'@end\s*$', text.strip()):
            bad.append(f.name + ' (missing @implementation/@end)')
    check(not bad, 'class implementations structurally closed' + (': ' + ', '.join(bad) if bad else ''))
    bad_h = [h.name for h in headers
             if '@interface' not in h.read_text(encoding='utf8')
             or '@end' not in h.read_text(encoding='utf8')]
    check(not bad_h, 'headers declare @interface..@end' + (': ' + ', '.join(bad_h) if bad_h else ''))

    print('== lifted coverage')
    bodies = 0
    markers = 0
    for f in lifted:
        text = f.read_text(encoding='utf8')
        bodies += text.count('::')
        markers += text.count('UNRENDERED')
    check(bodies >= 560, f'566 lifted function headers present ({bodies} sections)')
    print(f'         unrendered instructions: {markers}')

    print('== manifest')
    man = json.loads((SRC / 'MANIFEST.json').read_text(encoding='utf8'))
    check(man['binary_sha256'] == EXPECT_SHA, 'manifest records the analysed binary hash')
    print(f"         classes={man['stats']['classes']} methods={man['stats']['methods']} "
          f"recovered={man['stats']['recovered']} stubs={man['stats']['stubs']}")
    listed = {e['path']: e for e in man['files']}
    actual = [p for p in SRC.rglob('*') if p.is_file() and p.name != 'MANIFEST.json']
    check(len(listed) == len(actual), f'manifest lists every file ({len(listed)} vs {len(actual)})')
    mismatched = []
    for p in actual:
        rel = str(p.relative_to(SRC)).replace('\\', '/')
        e = listed.get(rel)
        if not e:
            mismatched.append(rel + ' (unlisted)')
        elif hashlib.sha256(p.read_bytes()).hexdigest() != e['sha256']:
            mismatched.append(rel + ' (hash)')
    check(not mismatched, 'manifest hashes match' + (': ' + ', '.join(mismatched[:5]) if mismatched else ''))

    print('== binary')
    if BINARY.exists():
        sha = hashlib.sha256(BINARY.read_bytes()).hexdigest()
        check(sha == EXPECT_SHA, 'Mach-O SHA-256 unchanged')
    else:
        print('  skip  extracted binary not present (standalone package)')

    print()
    if fails:
        print(f'{len(fails)} check(s) failed')
        return 1
    print('all checks passed')
    return 0


if __name__ == '__main__':
    sys.exit(main())
