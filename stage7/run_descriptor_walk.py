"""Emulate the module-relative descriptor walker 0x1015cfa80 with a synthetic module base.

Goal: observe which addresses it computes from (base, table, count, read_fn) — i.e. the
module-base -> game-data offsets — without running the sample.
"""
import json
import struct
import sys
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'stage7'))
from emu import Emu, RET_STUB, STOP, HEAP
from unicorn.arm64_const import *

TABLE = 0x101FD26E0
BASE_ARG = 0x104000000
CALLS = []


class Run(Emu):
    def on_import(self, name):
        x = [self.x(i) for i in range(6)]
        if name in ('_memcpy', '_memmove'):
            n = x[2]
            if n and n < 0x100000:
                self.u.mem_write(x[0], bytes(self.u.mem_read(x[1], n)))
            self.ret(x[0]); return
        if name in ('_memset', '_bzero'):
            n = x[2] if name == '_memset' else x[1]
            if n and n < 0x100000:
                self.u.mem_write(x[0], b'\0' * n)
            self.ret(x[0]); return
        if name in ('_malloc', '_calloc'):
            self.ret(self.new_obj('alloc')); return
        if name.startswith('_objc_'):
            self.ret(x[0] if 'retain' in name or 'autorelease' in name else 0); return
        if name == '___stack_chk_fail':
            self.stop_reason = 'stack_chk_fail'; self.u.emu_stop(); return
        self.ret(0)

    def hook(self, u, a, size, _):
        if a == RET_STUB:
            CALLS.append({'callback_addr': hex(self.x(0)), 'arg1': hex(self.x(1)),
                          'arg2': hex(self.x(2))})
            # emulate a successful read that yields a plausible next pointer
            nxt = 0x200000000 + len(CALLS) * 0x1000
            if self.x(1):
                self.u.mem_write(self.x(1), struct.pack('<Q', nxt))
            self.u.reg_write(UC_ARM64_REG_X0, 1)
            u.reg_write(UC_ARM64_REG_PC, self.x(30))
            return
        super().hook(u, a, size, _)

    def run(self):
        # write the decoded table (from 0x1015008d4 block) into the descriptor slot
        self.u.mem_write(TABLE, struct.pack('<QQQQ', 0x133CD510, 0x3B8, 0x88, 0x140))
        self.u.reg_write(UC_ARM64_REG_X0, BASE_ARG)
        self.u.reg_write(UC_ARM64_REG_X1, TABLE)
        self.u.reg_write(UC_ARM64_REG_X2, 4)
        self.u.reg_write(UC_ARM64_REG_X3, RET_STUB)
        self.u.emu_start(0x1015CFA80, STOP, timeout=60_000_000, count=2_000_000)
        return {'steps': self.steps, 'stop': self.stop_reason,
                'pc': hex(self.u.reg_read(UC_ARM64_REG_PC)),
                'recent': [hex(v) for v in self.recent[-30:]],
                'callbacks': CALLS[:40],
                'unmapped': self.unmapped[:20]}


if __name__ == '__main__':
    try:
        out = Run().run()
    except Exception as e:
        out = {'error': repr(e)}
    (R / 'stage7' / 'descriptor-walk.json').write_text(json.dumps(out, indent=2), encoding='utf8')
    print(json.dumps(out, indent=2)[:3000])
