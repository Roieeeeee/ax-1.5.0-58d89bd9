"""Emulate the descriptor decrypt block at 0x1015008d4 and dump the decoded table."""
import json
import struct
import sys
from pathlib import Path

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'stage7'))
from emu import Emu, STOP
from unicorn.arm64_const import UC_ARM64_REG_PC

TABLE_DST = 0x101FD26E0
START = 0x1015008D4
END = 0x10150095C


class Run(Emu):
    def on_import(self, name):
        self.ret(0)

    def run(self):
        self.u.emu_start(START, END, timeout=10_000_000, count=200000)
        raw = bytes(self.u.mem_read(TABLE_DST, 32))
        words = struct.unpack('<QQQQ', raw)
        return {'steps': self.steps,
                'pc': hex(self.u.reg_read(UC_ARM64_REG_PC)),
                'table': [hex(w) for w in words]}


if __name__ == '__main__':
    try:
        out = Run().run()
    except Exception as e:
        out = {'error': repr(e)}
    print(json.dumps(out, indent=2))
