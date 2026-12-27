"""Fix pass 3: keep loop folding off, cast frame slots, and stop pruning live temps."""
from pathlib import Path

root = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')

# --- axlift: frame-slot expressions are integers
lift = root / 'full-restore' / 'axlift.py'
s = lift.read_text(encoding='utf8')
old = """def par(t):
    \"\"\"Parenthesise anything that is not a single atom, so operator precedence in
    the C output always matches the order the lifter built the expression in.\"\"\"
    t = t.strip()
    if not t or _ATOMIC.match(t) or (t.startswith('(') and t.endswith(')')):
        return t
    return f'({t})'"""
new = """def par(t):
    \"\"\"Parenthesise anything that is not a single atom, so operator precedence in
    the C output always matches the order the lifter built the expression in.
    Stack-slot expressions are cast: ``frame`` is a byte array, and the original
    treats the slot value as an integer in arithmetic.\"\"\"
    t = t.strip()
    if t.startswith('frame +') or t.startswith('frame+'):
        return f'(uint64_t)({t})'
    if not t or _ATOMIC.match(t) or (t.startswith('(') and t.endswith(')')):
        return t
    return f'({t})'"""
assert old in s
s = s.replace(old, new)
lift.write_text(s, encoding='utf8')

# --- axpolish: only fold forward guards; backward edges stay gotos (correctness first)
pol = root / 'full-restore' / 'axpolish.py'
p = pol.read_text(encoding='utf8')
old = """        # --- backward edge with single entry: L: ... goto L;  ->  while (1) { ... continue; }
        refs = _refs(lines)"""
new = """        # --- backward edges are intentionally left as gotos: wrapping them needs a
        # dominator check that this line-based pass cannot prove, and a wrong wrapper
        # would silently change semantics.
        refs = {}
        if False:
            refs = _refs(lines)"""
assert old in s if False else old in p
p = p.replace(old, new)

# --- do not prune temp declarations: a temp can be live across folded regions
old2 = """    out = [pat.sub(sub, ln) for ln in lines]
    # drop declarations of temps that ended up unused
    used = ' '.join(out)
    cleaned = []
    decl = re.compile(r'^\\s*uint64_t (t\\d+);$')
    for ln in out:
        if m := decl.match(ln):
            pass
        cleaned.append(ln)
    return cleaned"""
if old2 in p:
    p = p.replace(old2, """    return [pat.sub(sub, ln) for ln in lines]""")
else:
    # fall back to the shipped form
    old3 = """    out = [pat.sub(sub, ln) for ln in lines]
    # drop declarations of temps that ended up unused
    used = ' '.join(out)
    cleaned = []
    decl = re.compile(r'^\\s*uint64_t (t\\d+);$')
    for ln in out:
        m = decl.match(ln)
        if m and len(re.findall(r'\\b' + m.group(1) + r'\\b', used)) <= 1:
            continue
        cleaned.append(ln)
    return cleaned"""
    assert old3 in p
    p = p.replace(old3, "    return [pat.sub(sub, ln) for ln in lines]")
pol.write_text(p, encoding='utf8')
print('fix3 applied')
