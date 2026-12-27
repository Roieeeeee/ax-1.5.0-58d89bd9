"""AX Pro image layer: functions, imports, ivars, selectors, strings, class refs.

Facts established by measurement (not assumption):

*   ``LC_FUNCTION_STARTS`` in this binary is *not* usable as a function table:
    its entries land mid-instruction (e.g. 0x1013cb6e4 sits inside the function
    that starts at the ObjC IMP 0x1013bcca8..).  The packer rewrote it.
*   Every real function in this image starts with ``pacibsp`` (0x7f2303d5):
    3982 aligned occurrences inside __text.
*   Method IMPs from the runtime metadata always coincide with a ``pacibsp``.

So the inventory here is built from the prologue scan, with ObjC identity
attached from ``source-reconstruction/metadata/classes.json``.
"""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
HERE = Path(__file__).resolve().parent
OUT = HERE / 'out'
OUT.mkdir(exist_ok=True)

sys.path.insert(0, str(ROOT / 'python-deps'))
sys.path.insert(0, str(ROOT / 'src-restore'))

from macho import BINARY, IMAGE_BASE, MachO, Symbols  # noqa: E402

PACIBSP = b'\x7f\x23\x03\xd5'

TYPE_C = {
    'v': 'void', 'B': 'BOOL', 'c': 'char', 'C': 'unsigned char', 's': 'short',
    'S': 'unsigned short', 'i': 'int', 'I': 'unsigned int', 'l': 'long',
    'L': 'unsigned long', 'q': 'long long', 'Q': 'unsigned long long',
    'f': 'float', 'd': 'double', '@': 'id', '#': 'Class', ':': 'SEL',
    '*': 'const char *', '%': 'NXAtom', '^': 'void *', '?': 'void *',
    'T': 'uint64_t', 'b': 'uint32_t', 'D': 'long double',
}


def parse_types(enc):
    """Decode an Objective-C method type string into (return type, [arg types])."""
    if not enc:
        return 'void', []
    i, n = 0, len(enc)
    items = []
    while i < n:
        ch = enc[i]
        if ch in 'rnNoORVA' and i + 1 < n:
            i += 1
            ch = enc[i]
        if ch == '@' and i + 1 < n and enc[i + 1] == '?':
            items.append('id /* block */')
            i += 2
            while i < n and (enc[i].isdigit() or enc[i] in '-+'):
                i += 1
            continue
        if ch in '^':
            depth = 0
            start = i
            while i < n:
                if enc[i] == '^':
                    depth += 1
                elif enc[i] in '{(':
                    depth += 1
                elif enc[i] in '})':
                    depth -= 1
                    if depth == 0:
                        i += 1
                        break
                i += 1
            while i < n and (enc[i].isdigit() or enc[i] in '-+'):
                i += 1
            items.append('void *')
            continue
        if ch in '{(':
            closer = '}' if ch == '{' else ')'
            depth = 1
            i += 1
            while i < n and depth:
                if enc[i] == ch:
                    depth += 1
                elif enc[i] == closer:
                    depth -= 1
                i += 1
            while i < n and (enc[i].isdigit() or enc[i] in '-+'):
                i += 1
            items.append('struct /* anonymous */')
            continue
        if ch == '[':
            depth = 1
            i += 1
            while i < n and depth:
                if enc[i] == '[':
                    depth += 1
                elif enc[i] == ']':
                    depth -= 1
                i += 1
            while i < n and (enc[i].isdigit() or enc[i] in '-+'):
                i += 1
            items.append('void *')
            continue
        items.append(TYPE_C.get(ch, 'uint64_t'))
        i += 1
        while i < n and (enc[i].isdigit() or enc[i] in '-+'):
            i += 1
    if not items:
        return 'void', []
    return items[0], items[1:]


class Image:
    def __init__(self, binary: Path = BINARY):
        self.m = MachO(binary)
        self.sy = Symbols(self.m)
        self.data = self.m.data
        self.text = self.m.section('__text')
        self.text_start = self.text['address']
        self.text_end = self.text_start + self.text['size']
        self._load_classes()
        self._load_functions()
        self._load_imports()
        self._load_strings()
        self.written = set()
        self.pointed = set(v for v in self.sy.ptr.values() if isinstance(v, int))

    # ------------------------------------------------------------- functions
    def _load_functions(self):
        tb = self.data[self.text['offset']:self.text['offset'] + self.text['size']]
        starts, i = [], tb.find(PACIBSP)
        while i >= 0:
            if i % 4 == 0:
                starts.append(self.text_start + i)
            i = tb.find(PACIBSP, i + 1)
        # 244 method IMPs have no pacibsp prologue (leaf/accessor cluster around
        # 0x100d72xxx); the runtime method table is authoritative for them.
        starts.extend(a for a in self.imp_method
                      if self.text_start <= a < self.text_end)
        starts.append(self.text_start)
        self.func_starts = sorted(set(starts))
        self.func_end = {}
        for n, a in enumerate(self.func_starts):
            end = self.func_starts[n + 1] if n + 1 < len(self.func_starts) else self.text_end
            self.func_end[a] = end
        self.start_set = set(self.func_starts)

    def next_start(self, va):
        i = bisect.bisect_right(self.func_starts, va)
        return self.func_starts[i] if i < len(self.func_starts) else self.text_end

    def func_of(self, va):
        """Function start containing ``va`` (bisect over the sorted starts)."""
        import bisect
        i = bisect.bisect_right(self.func_starts, va) - 1
        if i < 0:
            return None
        a = self.func_starts[i]
        return a if va < self.func_end[a] else None

    # --------------------------------------------------------------- classes
    def _load_classes(self):
        meta = json.loads((ROOT / 'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
        self.classes = {}
        self.imp_method = {}
        self.ivar_names = {}
        for c in meta:
            name = c['name']
            self.classes[name] = c
            iv = {int(i['offset']): (i['name'], i['encoding'], i.get('size') or 0)
                  for i in c.get('ivars') or []}
            self.ivar_names[name] = iv
            for kind, sign in (('instance_methods', '-'), ('class_methods', '+')):
                for meth in c.get(kind) or []:
                    imp = meth.get('implementation')
                    if not imp:
                        continue
                    self.imp_method[int(imp, 16)] = dict(
                        cls=name, sign=sign,
                        sel=meth.get('selector') or meth.get('name') or '',
                        types=meth.get('encoding') or meth.get('types') or '')

    # --------------------------------------------------------------- imports
    def _load_imports(self):
        self.stubs = {int(k, 16): v for k, v in
                      json.loads((ROOT / 'stub-map.json').read_text(encoding='utf8')).items()}
        self.imports = {rec['name']: rec for rec in
                        json.loads((ROOT / 'imports.json').read_text(encoding='utf8'))}

    def _load_strings(self):
        p = ROOT / 'stage2/all-nsconstantstrings.json'
        self.strings = {}
        if p.exists():
            for rec in json.loads(p.read_text(encoding='utf8')):
                self.strings[int(rec['object'], 16)] = rec.get('text') or ''

    # ---------------------------------------------------------------- lookup
    def stub_name(self, va):
        """Import name for a stub/branch target, or None."""
        name = self.stubs.get(va)
        if name:
            return name
        # branch islands: `b <stub>` chains are followed by the caller
        return None

    def selref(self, va):
        return self.sy.selref(va)

    def section_of(self, va):
        return self.m.section_of(va)

    def zero_global(self, addr):
        """True when ``addr`` lies in __common/__bss and nothing ever writes it.

        The packer hides decoy branches behind such slots (stage7 found the same
        pattern for 0x1020f8990): the slot is zero at load time and no code stores
        to it, so reading it always yields 0.  ``self.written`` is filled by a
        dedicated scan pass (axlift in scan mode) and ``self.pointed`` holds every
        address reachable from a decoded chained pointer.
        """
        sec = self.m.section_of(addr)
        if not sec or sec['section'] not in ('__common', '__bss'):
            return False
        return addr not in self.written and addr not in self.pointed

    def note_writer(self, addr):
        self.written.add(addr)

    def ensure_written(self):
        """Load (or compute) the set of __bss/__common slots that are ever stored to."""
        if getattr(self, '_written_ready', False):
            return
        cache = OUT / 'written.json'
        if cache.exists():
            self.written = set(json.loads(cache.read_text(encoding='utf8')))
            self._written_ready = True
            return
        import axlift
        for a in self.func_starts:
            try:
                fn = axlift.Function(self, a, self.func_end[a], self.imp_method.get(a))
                axlift.Lift(self, 0, scan=True).run(fn)
            except Exception:
                continue
        self._written_ready = True

    def ivar(self, cls, off):
        if not cls:
            return None
        return self.ivar_names.get(cls, {}).get(off)

    def string(self, va):
        return self.strings.get(va)

    def describe(self, va):
        return self.sy.describe(va)


IMG = None


def image():
    global IMG
    if IMG is None:
        IMG = Image()
    return IMG


if __name__ == '__main__':
    im = image()
    meta = dict(
        functions=len(im.func_starts),
        text=(hex(im.text_start), hex(im.text_end), im.text['size']),
        imp_methods=len(im.imp_method),
        classes=len(im.classes),
        imports=len(im.imports),
        strings=len(im.strings),
    )
    print(json.dumps(meta, indent=2))
