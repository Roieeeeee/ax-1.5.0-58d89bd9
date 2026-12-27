"""Fix pass 7: per-function hard guarantees before compilation.

* every function gets its own frame variable (frame_<addr>) so two bodies in one
  translation unit can never collide;
* every tN that is used but not declared is declared at the top of that body;
* the one remaining invalid lvalue form is rewritten.
"""
from pathlib import Path
import re

e = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\full-restore\emit_c.py')
s = e.read_text(encoding='utf8')

helper = '''

def finalize_function(text, addr):
    """Hard guarantees: unique frame symbol, all temps declared, valid lvalues."""
    # 1) unique frame per function
    name = f'frame_{addr:x}'
    text = re.sub(r'\\bframe\\b', name, text)

    # 2) rewrite the invalid "cast + index = value" lvalue form
    text = re.sub(r'\\*\\((uint\\d+_t) \\*\\)\\((.*?)\\) \\+ \\((.*?)\\) = ',
                  r'*(\\1 *)((\\2) + (\\3)) = ', text)

    # 3) declare temps that appear without a declaration
    lines = text.splitlines()
    split = None
    for i, ln in enumerate(lines):
        if ln.rstrip().endswith('{') and '=' not in ln and '(' in ln:
            split = i
            break
    if split is None:
        return text
    head, body = lines[:split + 1], lines[split + 1:]
    body_text = '\\n'.join(body)
    decl = set(re.findall(r'uint64_t (t\\d+) =', body_text))
    used = set(re.findall(r'\\bt\\d+\\b', body_text))
    missing = sorted(used - decl, key=lambda n: int(n[1:]))
    if missing:
        body = [f'    uint64_t {n} = 0;  /* value not traced */' for n in missing] + body
    return '\\n'.join(head + body)

'''

anchor = "\ndef add_undeclared_regs(text, reserved):"
assert anchor in s
s = s.replace(anchor, helper + anchor, 1)

# apply it to both emit loops
old = """            text = declare_missing_temps(text)
            text = add_undeclared_regs(text, reserved)"""
new = """            text = declare_missing_temps(text)
            text = add_undeclared_regs(text, reserved)
            text = finalize_function(text, addr)"""
assert old in s
s = s.replace(old, new)

old2 = """            text = declare_missing_temps(text)
            text = add_undeclared_regs(text, {'self'}"""
new2 = """            text = declare_missing_temps(text)
            text = finalize_function(text, addr)
            text = add_undeclared_regs(text, {'self'}"""
assert old2 in s
s = s.replace(old2, new2)
e.write_text(s, encoding='utf8')
print('fix7 applied')
