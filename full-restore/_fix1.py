"""Apply the C-dialect fixes as literal edits (PowerShell quoting is unreliable here)."""
from pathlib import Path

p = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\full-restore\axlift.py')
s = p.read_text(encoding='utf8')

# 1) jump table used as a value: in C the table lives in the host program
old = """            if base.const is not None and mem.shift == 3:
                self.last_table = (base.const, idx)
                self.regs[regno(dst)] = V(f'dispatch_table_{base.const:x}[{it}]',
                                          None, 'table', base.const)
                return"""
new = """            if base.const is not None and mem.shift == 3:
                self.last_table = (base.const, idx)
                if self.dialect == 'c':
                    text = f'ax_dispatch({base.const:#x}, {it})'
                else:
                    text = f'dispatch_table_{base.const:x}[{it}]'
                self.regs[regno(dst)] = V(text, None, 'table', (base.const, it))
                return"""
assert old in s
s = s.replace(old, new)

# 2) ind_branch: table now carries (table, idx_text)
old = """        if pv is not None and pv.kind == 'table':
            table = pv.extra
            idx = self.last_table[1] if self.last_table else None"""
new = """        if pv is not None and pv.kind == 'table':
            if isinstance(pv.extra, tuple):
                table, idx_text = pv.extra
                idx = V(idx_text)
            else:
                table = pv.extra
                idx = self.last_table[1] if self.last_table else None"""
assert old in s
s = s.replace(old, new)

# 3) computed goto is not portable C: record the target and stop the path
old = """        self.emit(ins, f'goto *({pv.text if pv else "x"});  /* unresolved indirect jump */')"""
new = """        target = pv.text if pv else 'x'
        if self.dialect == 'c':
            self.emit(ins, f'ax_indirect_jump({target});  /* runtime-computed target */')
            self.emit(ins, 'return 0;')
        else:
            self.emit(ins, f'goto *({target});  /* unresolved indirect jump */')"""
assert old in s
s = s.replace(old, new)

# the >8-entry table branch also emits a goto through a pointer
old = """            table_expr = (f'dispatch_{table:x}' if self.dialect == 'objc'
                          else f'ax_dispatch({table:#x}, {itext})')
            self.emit(ins, f'goto *({table_expr});  '
                           f'/* table {table:x}, {len(entries)} entries; first: '
                           f'{", ".join(hex(t) for t in entries[:6])} ... */')
            return"""
new = """            if self.dialect == 'c':
                self.emit(ins, f'ax_indirect_jump(ax_dispatch({table:#x}, {itext}));  '
                               f'/* table {table:x}, {len(entries)} entries */')
                self.emit(ins, 'return 0;')
            else:
                self.emit(ins, f'goto *(dispatch_{table:x}[{itext}]);  '
                               f'/* table {table:x}, {len(entries)} entries; first: '
                               f'{", ".join(hex(t) for t in entries[:6])} ... */')
            return"""
assert old in s
s = s.replace(old, new)
p.write_text(s, encoding='utf8')

# 4) declare sp/fp when the body mentions them
p2 = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\full-restore\emit_c.py')
t = p2.read_text(encoding='utf8')
old = """    declar = [f'    uint64_t {r} = AX_UNKNOWN_REG;  /* register value not traced */'
             for r in sorted(used, key=lambda s: (s[0], int(s[1:])))]
    return '\\n'.join(head + decls + body)"""
if old in t:
    t = t.replace(old, old)
old2 = """    used = set()
    for ln in body:
        for m in BARE_REG.finditer(ln):
            name = m.group(0)
            if name not in reserved:
                used.add(name)"""
new2 = """    used = set()
    for ln in body:
        for m in BARE_REG.finditer(ln):
            name = m.group(0)
            if name not in reserved:
                used.add(name)
        for word in ('sp', 'fp'):
            if re.search(r'\\b' + word + r'\\b', ln) and word not in reserved:
                used.add(word)"""
assert old2 in t
t = t.replace(old2, new2)
t = t.replace("""    decls = [f'    uint64_t {r} = AX_UNKNOWN_REG;  /* register value not traced */'
             for r in sorted(used, key=lambda s: (s[0], int(s[1:])))]""",
              """    def key(name):
        return (name[0], int(name[1:]) if name[1:].isdigit() else 0)

    decls = [f'    uint64_t {r} = AX_UNKNOWN_REG;  /* register value not traced */'
             for r in sorted(used, key=key)]""")
t = t.replace("'-std=c11',", "'-std=gnu11',")
p2.write_text(t, encoding='utf8')
print('patched axlift + emit_c')
