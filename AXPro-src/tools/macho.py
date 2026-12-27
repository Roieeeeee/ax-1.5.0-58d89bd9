"""Shared Mach-O loader + symbolisation for the AX Pro source reconstruction.

Reads the extracted Tips Mach-O (never executes it), decodes the DYLD chained
fixups with the decoder written in earlier stages, and exposes helpers that turn a
VM address into a human-readable label:

    * chained import stub        -> _objc_msgSend, _malloc, ...
    * ObjC method implementation -> -[Class selector]
    * NSString / NSConstantString object -> literal text
    * __objc_selrefs slot        -> selector name
    * ObjC class object          -> class name
    * __cstring / __objc_methname -> text
"""
from __future__ import annotations

import json
import struct
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
for _p in (ROOT / 'python-deps', ROOT / 'stage7'):
    if _p.exists() and str(_p) not in sys.path:
        sys.path.insert(0, str(_p))

BINARY = ROOT / 'extracted/Payload/Tips.app/Tips'
IMAGE_BASE = 0x100000000
SHA256 = '60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af'


class MachO:
    def __init__(self, path: Path = BINARY):
        self.path = path
        self.data = path.read_bytes()
        self.sections: list[dict] = []
        self.segments: list[dict] = []
        self.entry = 0
        self._parse_load_commands()
        self.text = self.section_bytes('__text')
        self.text_addr = self.section('__text')['address']

    def _parse_load_commands(self):
        ncmds = struct.unpack_from('<I', self.data, 16)[0]
        off = 32
        for _ in range(ncmds):
            cmd, size = struct.unpack_from('<II', self.data, off)
            if cmd == 0x19:  # LC_SEGMENT_64
                name = self.data[off + 8:off + 24].rstrip(b'\0').decode('latin1')
                vmaddr, vmsize, fileoff, filesize = struct.unpack_from('<QQQQ', self.data, off + 24)
                nsects = struct.unpack_from('<I', self.data, off + 64)[0]
                self.segments.append(dict(name=name, vmaddr=vmaddr, vmsize=vmsize,
                                          fileoff=fileoff, filesize=filesize))
                sec_off = off + 72
                for _s in range(nsects):
                    sect = self.data[sec_off:sec_off + 16].rstrip(b'\0').decode('latin1')
                    sname = self.data[sec_off + 16:sec_off + 32].rstrip(b'\0').decode('latin1')
                    addr, ssize = struct.unpack_from('<QQ', self.data, sec_off + 32)
                    offset = struct.unpack_from('<I', self.data, sec_off + 48)[0]
                    self.sections.append(dict(section=sect, segment=sname, address=addr,
                                              size=ssize, offset=offset))
                    sec_off += 80
            elif cmd == 0x80000034:  # LC_DYLD_CHAINED_FIXUPS
                self.fixups_off, self.fixups_size = struct.unpack_from('<II', self.data, off + 8)
            elif cmd == 0x80000028:  # LC_MAIN
                self.entry = struct.unpack_from('<Q', self.data, off + 8)[0]
            off += size

    def section(self, name):
        for s in self.sections:
            if s['section'] == name:
                return s
        raise KeyError(name)

    def section_bytes(self, name):
        s = self.section(name)
        return self.data[s['offset']:s['offset'] + s['size']]

    def section_of(self, va):
        for s in self.sections:
            if s['address'] <= va < s['address'] + s['size']:
                return s
        return None

    def file_offset(self, va):
        s = self.section_of(va)
        if not s or not s['offset']:
            return None
        return s['offset'] + va - s['address']

    def read_cstr(self, va, limit=4096):
        off = self.file_offset(va)
        if off is None:
            return None
        end = self.data.find(b'\0', off, off + limit)
        if end < 0:
            return None
        raw = self.data[off:end]
        try:
            return raw.decode('utf-8')
        except UnicodeDecodeError:
            return raw.decode('latin1', 'replace')


class Symbols:
    """VM address -> name lookups used to annotate the lifted code."""

    def __init__(self, macho: MachO, with_pointers: bool = True):
        self.m = macho
        self.stubs = {int(k, 16): v for k, v in json.loads(
            (ROOT / 'stub-map.json').read_text(encoding='utf8')).items()}
        self.imports = json.loads((ROOT / 'imports.json').read_text(encoding='utf8'))
        self._load_classes()
        self._load_strings()
        self.ptr = {}
        self.bind = {}
        if with_pointers:
            self._load_pointers()

    # ------------------------------------------------------------------ classes
    def _load_classes(self):
        self.classes = json.loads((ROOT / 'objc-map.json').read_text(encoding='utf8'))['classes']
        self.imp_to_method = {}
        for c in self.classes:
            for kind, prefix in (('instance_methods', '-'), ('class_methods', '+')):
                for m in c.get(kind) or []:
                    imp = m.get('implementation')
                    if not imp:
                        continue
                    va = int(imp, 16)
                    self.imp_to_method.setdefault(va, []).append(
                        (c['name'], prefix, m['name'], m.get('types', '')))
        self.class_addr = {int(c['class_address'], 16): c['name'] for c in self.classes}

    # ------------------------------------------------------------------ strings
    def _load_strings(self):
        self.strings = {}
        p = ROOT / 'stage2/all-nsconstantstrings.json'
        if p.exists():
            for rec in json.loads(p.read_text(encoding='utf8')):
                self.strings[int(rec['object'], 16)] = rec.get('text') or ''

    # ------------------------------------------------------------------ pointers
    def _load_pointers(self):
        """vm slot -> target VA (image base applied) or import name for binds."""
        import fixups  # stage7/fixups.py, reads the same binary

        for va, d in fixups.FX.chains():
            if d['bind']:
                idx = d.get('ordinal')
                if idx is not None and idx < len(self.imports):
                    self.bind[va] = self.imports[idx]['name']
            else:
                t = d['target']
                self.ptr[va] = IMAGE_BASE + t if t < IMAGE_BASE else t

    # ------------------------------------------------------------------ lookups
    def selref(self, va):
        s = self.m.section_of(va)
        if not s or s['section'] != '__objc_selrefs':
            return None
        t = self.ptr.get(va)
        if t:
            txt = self.m.read_cstr(t)
            if txt:
                return txt
        return None

    def classref(self, va):
        s = self.m.section_of(va)
        if not s or s['section'] != '__objc_classrefs':
            return None
        b = self.bind.get(va)
        if b and b.startswith('_OBJC_CLASS_$_'):
            return b[len('_OBJC_CLASS_$_'):]
        return self.class_addr.get(self.ptr.get(va))

    def describe(self, va):
        """Best label for a constant address, or None."""
        if va in self.stubs:
            return self.stubs[va]
        if va in self.imp_to_method:
            cls, sign, sel, _types = self.imp_to_method[va][0]
            return f'{sign}[{cls} {sel}]'
        if va in self.strings:
            text = self.strings[va]
            if text:
                return '@"%s"' % text.replace('\n', '\\n').replace('"', '\\"')[:140]
        if va in self.class_addr:
            return 'class ' + self.class_addr[va]
        sel = self.selref(va)
        if sel:
            return 'selref ' + sel
        b = self.bind.get(va)
        if b:
            return 'bind ' + b
        s = self.m.section_of(va)
        if s:
            sec = s['section']
            if sec in ('__cstring', '__objc_methname', '__objc_classname'):
                txt = self.m.read_cstr(va)
                if txt:
                    return '"%s"' % txt[:140]
            if sec == '__objc_classrefs':
                return 'classref'
            if sec in ('__common', '__bss'):
                return f'g_{va:x}'
        return None
