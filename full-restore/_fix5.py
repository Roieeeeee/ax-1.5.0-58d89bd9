"""Add a fast `--scope classes` path: only the 586 ObjC methods are re-emitted."""
from pathlib import Path

e = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\full-restore\emit_c.py')
s = e.read_text(encoding='utf8')

# emit() grows a scope argument
s = s.replace("def emit():\n    im = Image()", "def emit(scope='all'):\n    im = Image()")

old = """    written = 0
    for cls, addrs in by_cls.items():"""
new = """    written = 0
    for cls, addrs in by_cls.items():"""
assert old in s

# skip the helper buckets when only classes are requested
old2 = """    for base, addrs in buckets.items():"""
new2 = """    if scope == 'classes':
        buckets = {}

    for base, addrs in buckets.items():"""
assert old2 in s
s = s.replace(old2, new2)

# cli
s = s.replace("    ap.add_argument('--limit', type=int)",
              "    ap.add_argument('--limit', type=int)\n    ap.add_argument('--scope', default='all', choices=('all', 'classes'))")
s = s.replace("    if a.emit:\n        emit()", "    if a.emit:\n        emit(a.scope)")
e.write_text(s, encoding='utf8')
print('emit_c: --scope classes added')
