"""Fix pass 6: lvalue stores, unknown flags, objc_msgSend$*, temp declarations, brace safety."""
from pathlib import Path

root = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')

lift = root / 'full-restore' / 'axlift.py'
s = lift.read_text(encoding='utf8')

# (a) indexed stores/loads must parenthesise the whole address
old = """        if mem.index is not None:
            idx = self.reg(tok=mem.index)
            it = idx.text if idx is not None else mem.index
            self.emit(ins, f'*(uint{width}_t *)({base.text} + {it}) = {v.text};')
            return"""
new = """        if mem.index is not None:
            idx = self.reg(tok=mem.index)
            it = idx.text if idx is not None else mem.index
            self.emit(ins, f'*(uint{width}_t *)(({base.text}) + ({it})) = {v.text};')
            return"""
assert old in s
s = s.replace(old, new)

old = """            self.regs[regno(dst)] = V(f'*({ctype} *)({par(base.text)} + {it})')
            return"""
new = """            self.regs[regno(dst)] = V(f'*({ctype} *)(({base.text}) + ({it}))')
            return"""
assert old in s
s = s.replace(old, new)

# (b) a condition code with no cmp behind it is not a C expression
old = """    def cond(self, cc):
        c = self.cmp
        if not c:
            return cc"""
new = """    def cond(self, cc):
        c = self.cmp
        if not c:
            return f'/* flags not traced: {cc} */ 0'"""
assert old in s
s = s.replace(old, new)

# (c) objc_msgSend$name is still one message send
old = """        if name and name.lstrip('_') in ('objc_msgSend', 'objc_msgSendSuper2'):"""
new = """        if name and name.lstrip('_').startswith('objc_msgSend'):"""
assert old in s
s = s.replace(old, new)
old = """            self.msg_send(ins, name.lstrip('_') == 'objc_msgSendSuper2')"""
new = """            self.msg_send(ins, name.lstrip('_') == 'objc_msgSendSuper2')"""
s = s.replace(old, new)
lift.write_text(s, encoding='utf8')

# (d) emit_c: declare temps that are used but never declared, and refuse unbalanced bodies
e = root / 'full-restore' / 'emit_c.py'
x = e.read_text(encoding='utf8')
old = """def add_undeclared_regs(text, reserved):"""
new = '''TEMP_USE = re.compile(r'\\bt\\d+\\b')
TEMP_DECL2 = re.compile(r'uint64_t (t\\d+) =')


def brace_balanced(text):
    return text.count('{') == text.count('}')


def declare_missing_temps(text):
    decl = set(TEMP_DECL2.findall(text))
    used = set(TEMP_USE.findall(text))
    missing = sorted(used - decl, key=lambda n: int(n[1:]))
    if not missing:
        return text
    lines = text.splitlines()
    for i, ln in enumerate(lines):
        if ln.strip() == '{':
            lines[i + 1:i + 1] = [f'    uint64_t {n} = 0;  /* value not traced */'
                                  for n in missing]
            break
    return '\\n'.join(lines)


def add_undeclared_regs(text, reserved):'''
assert old in x
x = x.replace(old, new, 1)

x = x.replace("            text = sanitize_args(text)\n            text = dedup_temps(text)\n            text = add_undeclared_regs(text, reserved)",
              "            text = sanitize_args(text)\n            text = dedup_temps(text)\n"
              "            text = declare_missing_temps(text)\n"
              "            text = add_undeclared_regs(text, reserved)\n"
              "            if not brace_balanced(text):\n"
              "                text = '/* body dropped: brace balance broke during folding */'\n"
              "                text = text.replace('/*', '/*', 1)")
x = x.replace("            text = sanitize_args(text)\n            text = dedup_temps(text)\n            text = add_undeclared_regs(text, {'self'} | set(re.findall(r'\\b(a[0-5])\\b', text[:text.index('{')])))",
              "            text = sanitize_args(text)\n            text = dedup_temps(text)\n"
              "            text = declare_missing_temps(text)\n"
              "            text = add_undeclared_regs(text, {'self'} | set(re.findall(r'\\b(a[0-5])\\b', text[:text.index('{')])))")

# fold only when the result is balanced: polish gets a safety net
x = x.replace("    text = axlift.Lift(im, bias, dialect='c').run(fn)\n    return fn, (axpolish.polish(text) if polish else text)",
              "    text = axlift.Lift(im, bias, dialect='c').run(fn)\n"
              "    if not polish:\n        return fn, text\n"
              "    out = axpolish.polish(text)\n"
              "    return fn, (out if brace_balanced(out) else text)")
e.write_text(x, encoding='utf8')
print('fix6 applied')
