"""Minimal DYLD chained-fixup decoder for the AX Tips Mach-O (pointer format 12 = ARM64E_USERLAND24).

Only decodes, never executes. Used to resolve __objc_selrefs slots back to selector strings
so objc_msgSend call sites can be attributed.
"""
import json
import struct
from pathlib import Path

R = Path(__file__).resolve().parents[1]
DATA = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
J = json.loads((R / 'static-triage.json').read_text(encoding='utf8'))

IMAGE_BASE = 0x100000000


def find_fixups():
    ncmds, sizeofcmds = struct.unpack_from('<II', DATA, 16)
    at = 32
    for _ in range(ncmds):
        cmd, size = struct.unpack_from('<II', DATA, at)
        if cmd == 0x80000034:
            dataoff, datasize = struct.unpack_from('<II', DATA, at + 8)
            return dataoff, datasize
        at += size
    raise SystemExit('no chained fixups')


def section_of(va):
    for s in J['sections']:
        a = int(s['address'], 16)
        if a <= va < a + int(s['size']):
            return s
    return None


def off_of(va):
    s = section_of(va)
    if not s or not s['offset']:
        raise ValueError('unmapped %#x' % va)
    return s['offset'] + va - int(s['address'], 16)


class Fixups:
    def __init__(self):
        self.base, self.size = find_fixups()
        b = self.base
        ver, self.starts, self.imports, self.symbols, self.count, self.fmt, self.symfmt = \
            struct.unpack_from('<7I', DATA, b)
        assert ver == 0, ver
        self.seg_infos = {}
        seg_count = struct.unpack_from('<I', DATA, b + self.starts)[0]
        for i in range(seg_count):
            so = struct.unpack_from('<I', DATA, b + self.starts + 4 + 4 * i)[0]
            if so == 0:
                continue
            s = b + self.starts + so
            size, page_size, ptr_fmt, seg_off, max_valid, page_count = struct.unpack_from('<IHHQIH', DATA, s)
            pages = list(struct.unpack_from('<%dH' % page_count, DATA, s + 22))
            self.seg_infos[i] = dict(size=size, page_size=page_size, ptr_fmt=ptr_fmt,
                                     seg_off=seg_off, max_valid=max_valid, pages=pages,
                                     header=s)
        # map vmaddr -> segment index
        self.seg_by_va = []
        for i, si in self.seg_infos.items():
            vm = IMAGE_BASE + si['seg_off']
            self.seg_by_va.append((vm, vm + si['page_size'] * len(si['pages']), i, si))

    def seg_for_va(self, va):
        for lo, hi, i, si in self.seg_by_va:
            if lo <= va < hi:
                return i, si
        return None, None

    def decode_raw(self, raw, base_hint=None):
        auth = (raw >> 63) & 1
        bind = (raw >> 62) & 1
        nxt = (raw >> 51) & 0x7FF
        res = dict(raw=raw, auth=auth, bind=bind, next=nxt)
        if bind:
            if auth:
                res['ordinal'] = raw & 0xFFFFFF
                res['diversity'] = (raw >> 32) & 0xFFFF
                res['addr_div'] = (raw >> 48) & 1
                res['key'] = (raw >> 49) & 3
            else:
                res['ordinal'] = raw & 0xFFFFFF
                addend = (raw >> 32) & 0x7FFFF
                res['addend'] = addend
        else:
            if auth:
                res['target'] = raw & 0xFFFFFFFF
                res['diversity'] = (raw >> 32) & 0xFFFF
                res['addr_div'] = (raw >> 48) & 1
                res['key'] = (raw >> 49) & 3
            else:
                low = raw & 0x7FFFFFFFFFF  # 43 bits
                high8 = (raw >> 43) & 0xFF
                res['target'] = (high8 << 56) | low
        return res

    def resolve_va(self, va, image_relative=False):
        """Decode the pointer slot at va and return the pointed-to VA (image base already applied)."""
        raw = struct.unpack_from('<Q', DATA, off_of(va))[0]
        d = self.decode_raw(raw)
        if d['bind']:
            return None, d
        t = d['target']
        if image_relative:
            t = IMAGE_BASE + t
        return t, d

    def chains(self):
        for vm, _, i, si in self.seg_by_va:
            for pi, ps in enumerate(si['pages']):
                if ps == 0xFFFF:
                    continue
                if ps & 0x8000:
                    continue
                va = vm + pi * si['page_size'] + ps
                while True:
                    raw = struct.unpack_from('<Q', DATA, off_of(va))[0]
                    d = self.decode_raw(raw)
                    yield va, d
                    if d['next'] == 0:
                        break
                    va += d['next'] * 8


FX = Fixups()


if __name__ == '__main__':
    import sys
    mode = sys.argv[1] if len(sys.argv) > 1 else 'selrefs'
    if mode == 'selrefs':
        lo = 0x10193c168
        hi = lo + 0x24c8
        n = 0
        for va, d in FX.chains():
            if not (lo <= va < hi):
                continue
            if d['bind'] or d['auth']:
                continue
            t_abs = d['target']
            t_rel = IMAGE_BASE + d['target']
            print('%#x abs=%#x rel=%#x' % (va, t_abs, t_rel))
            n += 1
            if n >= 5:
                break
