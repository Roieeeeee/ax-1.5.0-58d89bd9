"""C-dialect type pass: everything is a machine word, like the transcript assumes."""
from pathlib import Path

root = Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')
lift = root / 'full-restore' / 'axlift.py'
s = lift.read_text(encoding='utf8')

# return value cast to the declared result type
old = """        if m in ('ret', 'retaa', 'retab'):
            v = self.regs.get(0)
            self.emit(ins, f'return {v.text if v else "x0"};')
            return"""
new = """        if m in ('ret', 'retaa', 'retab'):
            v = self.regs.get(0)
            text = v.text if v else 'x0'
            if self.dialect == 'c' and self.ret_c and self.ret_c != 'void':
                text = f'({self.ret_c}){text}'
            self.emit(ins, f'return {text};')
            return"""
assert old in s
s = s.replace(old, new)

# remember the C return type of the function being lifted
old = """    def run(self, fn):
        self.fn = fn
        self.cls = fn.method['cls'] if fn.method else None"""
new = """    def run(self, fn):
        self.fn = fn
        self.ret_c = 'uint64_t'
        if fn.method:
            from aximg import parse_types as _pt
            import axdialect as _ad
            self.ret_c = _ad.c_type(_pt(fn.method['types'])[0])
        self.cls = fn.method['cls'] if fn.method else None"""
assert old in s
s = s.replace(old, new)
lift.write_text(s, encoding='utf8')

# --- dialect: ids and self are plain machine words in the C build
d = root / 'full-restore' / 'axdialect.py'
t = d.read_text(encoding='utf8')
t = t.replace("        'float': 'float', 'double': 'double', 'id': 'void *', 'Class': 'void *',",
              "        'float': 'float', 'double': 'double', 'id': 'uint64_t', 'Class': 'uint64_t',")
t = t.replace("    params = ['void *self']", "    params = ['uint64_t self']")
d.write_text(t, encoding='utf8')

# --- shim: word-typed objects
shim = root / 'full-restore' / 'c99' / 'include' / 'ax_shim.h'
h = shim.read_text(encoding='utf8')
h = h.replace('typedef void *id;', 'typedef uint64_t id;   /* objects are machine words in this build */')
h = h.replace('#define AX_IV(self, off) (*(uint64_t *)((char *)(self) + (off)))',
              '#define AX_IV(self, off) (*(uint64_t *)((char *)(uintptr_t)(self) + (off)))')
h = h.replace('void *ax_msg(void *recv, const char *sel, int nargs, ...);',
              'uint64_t ax_msg(uint64_t recv, const char *sel, int nargs, ...);')
h = h.replace('void *ax_class(const char *name);', 'uint64_t ax_class(const char *name);')
h = h.replace('void *ax_selector(const char *name);', 'uint64_t ax_selector(const char *name);')
shim.write_text(h, encoding='utf8')

# --- emit_c: message results and float/vector registers
e = root / 'full-restore' / 'emit_c.py'
x = e.read_text(encoding='utf8')
x = x.replace("BARE_REG = re.compile(r'\\b([xwa])(\\d{1,2})\\b')",
              "BARE_REG = re.compile(r'\\b([xwadqs])(\\d{1,2})\\b')")
e.write_text(x, encoding='utf8')
print('type pass applied')
