"""Run bnd4sfh5 (0x10143522c) under Unicorn with synthetic APIs; log the data path."""
from pathlib import Path
import sys, json, struct

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'stage7'))
from emu import Emu, STACK, HEAP, STOP, BASE
from unicorn.arm64_const import *

WATCH = {
    0x1015429E0: 'resolver-entry',
    0x100FE2E60: 'module-lookup',
    0x100E46E20: 'image-walk',
    0x1013E5C94: 'krw-read64',
    0x1013E5CC4: 'krw-read32',
    0x1013E62F4: 'krw-bulk-read',
    0x10143E59C: 'dynamic-selector-load',
    0x101440DA0: 'resolver-call',
    0x101441424: 'consumer-msgSend',
    0x10144141C: 'consumer-selref',
}


class Run(Emu):
    def __init__(self):
        super().__init__()
        self.watch = set(WATCH)
        self.msgs = {}
        self.krw = []
        self.trace = []

    # ---------- imports ----------
    def on_import(self, name):
        x = [self.x(i) for i in range(6)]
        if name in ('_memcpy', '_memmove', '_memcpy_s'):
            n = x[2]
            if n and n < 0x400000:
                data = bytes(self.u.mem_read(x[1], n))
                self.u.mem_write(x[0], data)
            self.ret(x[0]); return
        if name in ('_memset', '_bzero'):
            n = x[2] if name == '_memset' else x[1]
            if n and n < 0x400000:
                self.u.mem_write(x[0], bytes([x[1] & 0xFF] * n) if name == '_memset' else b'\0' * n)
            self.ret(x[0]); return
        if name == '_strlen':
            s = self.cstr(x[0], 0x1000)
            self.ret(len(s)); return
        if name in ('_strcmp', '_strncmp'):
            a = self.cstr(x[0], 0x400); b = self.cstr(x[1], 0x400)
            v = (a > b) - (a < b)
            self.ret(v & 0xFFFFFFFF); return
        if name == '_strchr':
            s = self.cstr(x[0], 0x400)
            ch = chr(x[1] & 0xFF)
            i = s.find(ch)
            self.ret(x[0] + i if i >= 0 else 0); return
        if name in ('_malloc', '_calloc', '_realloc', '_operator_new', '__Znwm', '__Znam'):
            self.ret(self.new_obj('alloc')); return
        if name in ('_free', '__ZdlPvm', '__ZdlPv', '_operator_delete'):
            self.ret(); return
        if name.startswith('_objc_'):
            if name in ('_objc_release', '_objc_release_x0'):
                self.ret(); return
            if name in ('_objc_retain', '_objc_retainAutoreleasedReturnValue',
                        '_objc_retainAutorelease', '_objc_autoreleaseReturnValue',
                        '_objc_retainAutoreleaseReturnValue'):
                self.ret(x[0]); return
            if name in ('_objc_msgSend', '_objc_msgSendSuper2'):
                sel = self.cstr(x[1], 128)
                self.msgs[sel] = self.msgs.get(sel, 0) + 1
                if sel in ('scale', 'contentsScale'):
                    self.u.reg_write(UC_ARM64_REG_D0, struct.unpack('<d', struct.pack('<d', 1.0))[0])
                if sel in ('applicationState', 'unsignedLongLongValue', 'integerValue',
                           'statusCode', 'count', 'length', 'pid'):
                    self.ret(0); return
                self.ret(self.new_obj(sel)); return
            self.ret(0); return
        if name == '_getpid':
            self.ret(4242); return
        if name in ('_kill', '_nanosleep', '_usleep', '_sleep'):
            self.ret(0); return
        if name == '_dispatch_time':
            self.ret(1); return
        if name in ('_dispatch_after', '_dispatch_async', '_dispatch_sync', '_dispatch_group_async'):
            self.ret(); return
        if name in ('_dispatch_get_global_queue', '_dispatch_get_main_queue'):
            self.ret(self.new_obj('queue')); return
        if name == '___stack_chk_fail':
            self.stop_reason = 'stack_chk_fail'
            self.u.emu_stop(); return
        if name in ('_CFAbsoluteTimeGetCurrent',):
            self.ret(0); return
        # default
        self.ret(0)

    # ---------- watch points ----------
    def on_watch(self, a):
        tag = WATCH[a]
        rec = {'at': hex(a), 'tag': tag}
        if a == 0x100FE2E60:
            rec['proc'] = self.cstr(self.x(0), 64)
            rec['image'] = self.cstr(self.x(1), 64)
        elif a in (0x1013E5C94, 0x1013E5CC4):
            rec['address'] = hex(self.x(0))
            self.krw.append(rec)
        elif a == 0x1013E62F4:
            rec['address'] = hex(self.x(0))
            rec['size'] = self.x(1)
            self.krw.append(rec)
        elif a == 0x10143E59C:
            base = self.x(25)
            rec['x25'] = hex(base)
            try:
                rec['slot_value'] = hex(int.from_bytes(self.u.mem_read(base + 0xCB0, 8), 'little'))
                rec['slot_name'] = self.cstr(rec['slot_value'] and int(rec['slot_value'], 16) or 0, 64)
            except Exception as e:
                rec['slot_error'] = str(e)
        elif a == 0x101440DA0:
            rec['src'] = hex(self.x(0))
            rec['dst'] = hex(self.x(1))
        elif a == 0x101441424:
            v = self.x(2)
            rec['view'] = hex(v)
            try:
                frame, count = struct.unpack('<QQ', bytes(self.u.mem_read(v, 16)))
                rec['frame'] = hex(frame)
                rec['count'] = count
                blob = bytes(self.u.mem_read(frame + 0x2C0, 0x40))
                rec['blockC_head'] = blob.hex()
            except Exception as e:
                rec['view_error'] = str(e)
        if len(self.trace) < 5000:
            self.trace.append(rec)

    def run(self):
        self.u.reg_write(UC_ARM64_REG_X0, self.new_obj('self'))
        self.u.emu_start(0x10143522C, STOP, timeout=120_000_000, count=6_000_000)
        return {
            'steps': self.steps,
            'stop': self.stop_reason,
            'last_pc': hex(self.recent[-1]) if self.recent else None,
            'x30': hex(self.x(30)),
            'recent': [hex(v) for v in self.recent[-40:]],
            'regs': {f'x{i}': hex(self.x(i)) for i in (8, 19, 21, 24, 25, 26, 27)},
            'pc': hex(self.u.reg_read(UC_ARM64_REG_PC)),
            'trace': self.trace,
            'krw_reads': self.krw[:200],
            'selectors': dict(sorted(self.msgs.items(), key=lambda kv: -kv[1])[:40]),
            'unmapped': self.unmapped[:60],
            'unmapped_total': len(self.unmapped),
        }


if __name__ == '__main__':
    try:
        out = Run().run()
    except Exception as e:
        out = {'error': repr(e)}
    (R / 'stage7' / 'bnd4sfh5-emulation.json').write_text(json.dumps(out, indent=2, ensure_ascii=False), encoding='utf8')
    print(json.dumps({k: (v if k != 'trace' else v[:20]) for k, v in out.items()}, indent=2, ensure_ascii=False)[:4000])
