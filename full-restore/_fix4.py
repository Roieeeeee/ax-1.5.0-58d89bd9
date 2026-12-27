"""Fix pass 4: word-typed pointers, sanitised call arguments, per-function temp dedup."""
from pathlib import Path
import re

root = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')

# 1) every pointer type is a machine word in the C build
d = root / 'full-restore' / 'axdialect.py'
t = d.read_text(encoding='utf8')
old = """def c_type(t: str) -> str:
    return {"""
new = """def c_type(t: str) -> str:
    if '*' in t or t in ('id', 'Class', 'SEL'):
        return 'uint64_t'
    return {"""
assert old in t
t = t.replace(old, new)
d.write_text(t, encoding='utf8')

# 2) emit_c: sanitise arguments the lifter could not render, and dedup temp names
e = root / 'full-restore' / 'emit_c.py'
x = e.read_text(encoding='utf8')

old = """def add_undeclared_regs(text, reserved):"""
new = '''ARG_OK = re.compile(r'^[A-Za-z0-9_(\\-"&*].*')


def sanitize_args(text):
    """An argument that is not a C expression (a bare annotation, a selector name,
    a comment stub) becomes an explicit "unknown" comment instead of broken code."""
    def fix(m):
        head, args, tail = m.group(1), m.group(2), m.group(3)
        parts = [a.strip() for a in args.split(', ')]
        out = []
        for a in parts:
            if a and not ARG_OK.match(a) or a.startswith('selref ') or a.startswith('bind '):
                out.append('0 /* unrenderable argument */')
            else:
                out.append(a)
        return head + ', '.join(out) + tail

    text = re.sub(r'(\\w+\\()(.*?)(\\);\\s*/\\* 0x[0-9a-f]+ \\*/)', fix, text)
    return text


TEMP_DECL = re.compile(r'^\\s*uint64_t (t\\d+) = ')


def dedup_temps(text):
    lines = text.splitlines()
    seen = {}
    for i, ln in enumerate(lines):
        m = TEMP_DECL.match(ln)
        if not m:
            continue
        name = m.group(1)
        n = seen.get(name, 0) + 1
        seen[name] = n
        if n == 1:
            continue
        new_name = f'{name}_{n}'
        lines[i] = ln.replace(f'uint64_t {name} =', f'uint64_t {new_name} =', 1)
        # rename later uses inside this function
        for j in range(i + 1, len(lines)):
            lines[j] = re.sub(r'\\b' + name + r'\\b', new_name, lines[j])
    return '\\n'.join(lines)


def add_undeclared_regs(text, reserved):'''
assert old in x
x = x.replace(old, new, 1)

x = x.replace("            text = add_undeclared_regs(text, reserved)",
              "            text = sanitize_args(text)\n            text = dedup_temps(text)\n            text = add_undeclared_regs(text, reserved)")
x = x.replace("            text = add_undeclared_regs(text, {'self'} | set(re.findall(r'\\b(a[0-5])\\b', text[:text.index('{')])))",
              "            text = sanitize_args(text)\n            text = dedup_temps(text)\n            text = add_undeclared_regs(text, {'self'} | set(re.findall(r'\\b(a[0-5])\\b', text[:text.index('{')])))")
e.write_text(x, encoding='utf8')
print('fix4 applied')
