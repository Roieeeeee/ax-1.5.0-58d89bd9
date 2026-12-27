"""Emulate the frame consumer bg6dw1sf: (0x10144a414) with a synthetic frame view.

Purpose: decide reachability — does the draw path actually call the game-field readers
(0x1014b4364 / 0x1014ca178 / 0x1014dbd68 / 0x1014ee2c0) and the physical-read accessor
0x1014a2d34? Mocks only: no sample syscall or device interaction.
"""
import json
import struct
import sys
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'stage7'))
from emu import Emu, RET_STUB, STOP, HEAP
from unicorn.arm64_const import *

READERS = {0x1014B4364: 'reader_1014b4364', 0x1014CA178: 'reader_1014ca178',
           0x1014DBD68: 'reader_1014dbd68', 0x1014EE2C0: 'reader_1014ee2c0',
           0x1014DB520: 'reader_1014db520', 0x10150065C: 'reader_10150065c'}
ACC = {0x1014A2D34: 'phys_read', 0x1014A300C: 'phys_read_b', 0x1015CFA80: 'walker'}


class Run(Emu):
    def __init__(self):
        super().__init__()
        self.hits = []
        self.acc = []
        self.msgs = []
        self.apis = {}

    def on_import(self, name):
        self.apis[name] = self.apis.get(name, 0) + 1
        x = [self.x(i) for i in range(6)]
        if name in ('_memcpy', '_memmove'):
            n = x[2]
            if 0 < n < 0x100000:
                self.u.mem_write(x[0], bytes(self.u.mem_read(x[1], n)))
            self.ret(x[0]); return
        if name in ('_memset', '_bzero'):
            n = x[2] if name == '_memset' else x[1]
            if 0 < n < 0x100000:
                self.u.mem_write(x[0], b'\0' * n)
            self.ret(x[0]); return
        if name in ('_malloc', '_calloc'):
            self.ret(self.new_obj('alloc')); return
        if name in ('_free', '__ZdlPvm', '__ZdlPv'):
            self.ret(); return
        if name.startswith('_objc_'):
            if name in ('_objc_release',):
                self.ret(); return
            if 'retain' in name or 'autorelease' in name:
                self.ret(x[0]); return
            if name in ('_objc_msgSend', '_objc_msgSendSuper2'):
                sel = self.cstr(x[1], 128)
                if len(self.msgs) < 120:
                    self.msgs.append(sel)
                if sel in ('scale', 'contentsScale') or sel.endswith('Value') or sel in (
                        'count', 'length', 'integerValue', 'applicationState', 'statusCode'):
                    self.ret(0); return
                self.ret(self.new_obj(sel)); return
            self.ret(0); return
        if name in ('_getpid',):
            self.ret(4242); return
        if name in ('_kill', '_nanosleep', '_usleep'):
            self.ret(0); return
        if name == '_dispatch_time':
            self.ret(1); return
        if name.startswith('_dispatch_'):
            self.ret(0); return
        if name == '___stack_chk_fail':
            self.stop_reason = 'stack_chk_fail'; self.u.emu_stop(); return
        self.ret(0)

    def hook(self, u, a, size, _):
        if a == 0x10144F74C and len(self.hits) < 200:
            self.hits.append({'tag': 'landing-pad-enter',
                              'prev': [hex(v) for v in self.recent[-4:]]})
            self.hits.append({'tag': 'regs',
                              'x0': hex(self.x(0)), 'x19': hex(self.x(19)),
                              'x8': hex(self.x(8)), 'x9': hex(self.x(9)),
                              'x28': hex(self.x(28))})
        if a == RET_STUB:
            self.u.reg_write(UC_ARM64_REG_X0, 1)
            u.reg_write(UC_ARM64_REG_PC, self.x(30))
            return
        if a in READERS:
            if len(self.hits) < 200:
                self.hits.append({'fn': READERS[a], 'pc': hex(self.x(30) - 4)})
        if a in ACC:
            if len(self.acc) < 200:
                self.acc.append({'fn': ACC[a], 'src': hex(self.x(0)), 'dst': hex(self.x(1)),
                                 'size': self.x(2)})
        super().hook(u, a, size, _)

    def run(self):
        view = self.new_obj('view')
        frame = self.new_obj('frame')
        self.u.mem_write(view, struct.pack('<QQ', frame, 1))
        self.u.mem_write(frame + 0x30, struct.pack('<Q', 1))
        # block C header (count) at +0x2C0, records start at +0x2C8
        self.u.mem_write(frame + 0x2C0, struct.pack('<Q', 1))
        rec = frame + 0x2C8
        self.u.mem_write(rec + 0x18, struct.pack('<I', 80108))
        self.u.mem_write(rec + 0x2D, b'\x01\x01')
        self.u.mem_write(rec + 0x34, struct.pack('<f', 100.0))
        self.u.mem_write(rec + 0x38, struct.pack('<f', 1000.0))
        self.u.mem_write(rec + 0x3C, struct.pack('<ff', 1.0, 2.0))
        # enable the menu-driven feature flags discovered in stage3
        for va in (0x1020F894C, 0x1020F894D, 0x1020F894E, 0x1020F894F, 0x1020F8950,
                   0x1020F8951, 0x1020F8952, 0x1020F8953, 0x1020F8954, 0x1020F8956,
                   0x1020F8957, 0x1020F8958, 0x1020F8959):
            self.u.mem_write(va, b'\x01')
        # one-time init guards read with ldapr in the prologue (BSS, normally set at runtime)
        for va in (0x1020F522C, 0x1020F5234, 0x1020F523C, 0x1020F5244, 0x1020F524C):
            self.u.mem_write(va, struct.pack('<I', 1))
        self.u.reg_write(UC_ARM64_REG_X0, self.new_obj('self'))
        self.u.reg_write(UC_ARM64_REG_X2, view)
        self.u.emu_start(0x10144A414, STOP, timeout=120_000_000, count=3_000_000)
        return {'steps': self.steps, 'stop': self.stop_reason,
                'pc': hex(self.u.reg_read(UC_ARM64_REG_PC)),
                'readers': self.hits[:50], 'accessor': self.acc[:50],
                'recent': [hex(v) for v in self.recent[-20:]], 'msgSend': self.msgs,
                'apis': self.apis,
                'braas': [(hex(a), hex(t)) for a, t in self.braas[:40]]}


if __name__ == '__main__':
    try:
        out = Run().run()
    except Exception as e:
        out = {'error': repr(e)}
    (R / 'stage7' / 'consumer-emulation.json').write_text(json.dumps(out, indent=2), encoding='utf8')
    print(json.dumps({k: v for k, v in out.items()}, indent=2)[:3000])
