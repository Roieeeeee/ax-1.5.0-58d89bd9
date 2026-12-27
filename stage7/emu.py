"""Stage 7: partial emulation of gdr2sae1a::bnd4sfh5 with synthetic API results.

Goal: observe the per-frame data path (resolver call, KRW reads, frame view passed to
bg6dw1sf:) without executing the sample on a device. All external APIs are mocks and no
sample endpoint, kernel or real memory is touched.
"""
from pathlib import Path
import sys, json, struct

R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
from unicorn import Uc, UC_ARCH_ARM64, UC_MODE_ARM, UC_HOOK_CODE, UC_HOOK_INSN_INVALID, UC_HOOK_MEM_UNMAPPED
from unicorn.arm64_const import *
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN

B = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
I = json.loads((R / 'imports.json').read_text())
BASE = 0x100000000
STUB = 0x5000000000
STACK = 0x7000000000
HEAP = 0x8000000000
HEAP_SIZE = 0x4000000
RET_STUB = 0x7FFE000000
STOP = 0x7FFF000000
REG = [globals()['UC_ARM64_REG_X' + str(i)] for i in range(29)] + [UC_ARM64_REG_X29, UC_ARM64_REG_X30]
MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.detail = True


class Emu:
    def __init__(self):
        self.u = Uc(UC_ARCH_ARM64, UC_MODE_ARM)
        self.u.ctl_set_cpu_model(UC_CPU_ARM64_MAX)
        self.steps = 0
        self.recent = []
        self.watch = set()
        self.braas = []
        self.events = []
        self.unmapped = []
        self.heap_ptr = HEAP
        self.objs = {}
        self.stop_reason = None
        self._load()
        self.u.hook_add(UC_HOOK_CODE, self.hook)
        self.u.hook_add(UC_HOOK_INSN_INVALID, self.invalid)
        self.u.hook_add(UC_HOOK_MEM_UNMAPPED, self.mem_unmapped)

    # ---------- image loading (same technique as stage5 probe) ----------
    def _load(self):
        p = 32
        segments = []
        fx = None
        for _ in range(struct.unpack_from('<I', B, 16)[0]):
            c, n = struct.unpack_from('<II', B, p)
            if c == 0x19:
                _, va, vs, fo, fs = struct.unpack_from('<16sQQQQ', B, p + 8)
                if va >= BASE:
                    segments.append((va, vs, fo, fs))
            if c == 0x80000034:
                fx = struct.unpack_from('<I', B, p + 8)[0]
            p += n
        size = (max(va + vs for va, vs, _, _ in segments) - BASE + 4095) & ~4095
        self.img_end = BASE + size
        self.u.mem_map(BASE, size)
        img = bytearray(size)
        for va, vs, fo, fs in segments:
            img[va - BASE:va - BASE + fs] = B[fo:fo + fs]
        starts = fx + struct.unpack_from('<I', B, fx + 4)[0]
        for si in range(struct.unpack_from('<I', B, starts)[0]):
            rel = struct.unpack_from('<I', B, starts + 4 + si * 4)[0]
            if not rel:
                continue
            q = starts + rel
            _, ps, pf, so, _, pc = struct.unpack_from('<IHHQIH', B, q)
            for pi in range(pc):
                head = struct.unpack_from('<H', B, q + 22 + pi * 2)[0]
                if head == 0xFFFF:
                    continue
                o = so + pi * ps + head
                while True:
                    raw = struct.unpack_from('<Q', B, o)[0]
                    nxt = (raw >> 51) & 2047
                    auth = raw >> 63
                    bind = (raw >> 62) & 1
                    if bind:
                        target = STUB + (raw & 0xFFFFFF) * 0x100
                    else:
                        target = BASE + (raw & 0xFFFFFFFF if auth else raw & ((1 << 43) - 1))
                        if not auth:
                            target |= ((raw >> 43) & 255) << 56
                    va = next(va + o - fo for va, vs, fo, fs in segments if fo <= o < fo + fs)
                    struct.pack_into('<Q', img, va - BASE, target)
                    if not nxt:
                        break
                    o += nxt * 8
        self.u.mem_write(BASE, bytes(img))
        self.u.mem_map(STUB, 0x40000)
        self.u.mem_map(STACK, 0x200000)
        self.u.mem_map(HEAP, HEAP_SIZE)
        self.u.mem_map(STOP, 0x1000)
        self.u.mem_map(RET_STUB, 0x1000)
        self.u.mem_write(RET_STUB, struct.pack('<I', 0xD65F03C0))  # ret
        self.names = {STUB + i * 0x100: x['name'] for i, x in enumerate(I)}
        self.u.reg_write(UC_ARM64_REG_SP, STACK + 0x1F0000)
        self.u.reg_write(UC_ARM64_REG_X30, STOP)

    # ---------- helpers ----------
    def x(self, i):
        return self.u.reg_read(REG[i])

    def ret(self, v=0):
        self.u.reg_write(UC_ARM64_REG_X0, v)
        self.u.reg_write(UC_ARM64_REG_PC, self.x(30))

    def new_obj(self, tag='obj'):
        p = self.heap_ptr
        self.heap_ptr += 0x400
        if self.heap_ptr > HEAP + HEAP_SIZE:
            raise RuntimeError('synthetic heap exhausted')
        self.u.mem_write(p, struct.pack('<Q', RET_STUB) * 0x80)  # 0x400 bytes of return-0 slots
        self.objs[p] = tag
        return p

    def cstr(self, va, n=64):
        try:
            raw = bytes(self.u.mem_read(va, n))
        except Exception:
            return ''
        return raw.split(b'\0')[0].decode('utf8', 'replace')

    def mem_unmapped(self, u, access, address, size, value, _):
        if len(self.unmapped) < 4000:
            self.unmapped.append({'address': address, 'size': size, 'access': access,
                                  'pc': self.u.reg_read(UC_ARM64_REG_PC)})
        page = address & ~0xFFF
        try:
            u.mem_map(page, 0x1000)
        except Exception:
            pass
        return True

    # ---------- instruction hooks ----------
    def invalid(self, u, _):
        a = u.reg_read(UC_ARM64_REG_PC)
        i = next(MD.disasm(bytes(u.mem_read(a, 4)), a))
        if i.mnemonic == 'ldapr':
            dst, src = i.op_str.split(', ')
            src = int(src.strip('[]')[1:])
            self.u.reg_write(REG[int(dst[1:])], int.from_bytes(u.mem_read(self.x(src), 4 if dst[0] == 'w' else 8), 'little'))
            u.reg_write(UC_ARM64_REG_PC, a + 4)
            return True
        return False

    def hook(self, u, a, size, _):
        self.steps += 1
        self.recent.append(a)
        if len(self.recent) > 40:
            del self.recent[0]
        if self.steps > 4_000_000:
            self.stop_reason = 'step cap'
            u.emu_stop()
            return
        if a == STOP:
            self.stop_reason = 'returned to STOP'
            u.emu_stop()
            return
        if a == RET_STUB:
            self.u.reg_write(UC_ARM64_REG_X0, 0)
            u.reg_write(UC_ARM64_REG_PC, self.x(30))
            return
        if a in self.watch:
            self.on_watch(a)
        if a in self.names:
            self.on_import(self.names[a])
            return
        if not BASE <= a < self.img_end:
            self.stop_reason = 'pc outside image: %#x' % a
            self.u.emu_stop()
            return
        w = int.from_bytes(u.mem_read(a, 4), 'little')
        if w in (0xD503237F, 0xD50323FF, 0xD503233F, 0xD50323BF):
            u.reg_write(UC_ARM64_REG_PC, a + 4)
            return
        if w & 0xFFFFFC00 in (0xD71F0800, 0xD71F0C00):
            reg = (w >> 5) & 31
            if len(self.braas) < 400:
                self.braas.append((a, self.x(reg)))
            u.reg_write(UC_ARM64_REG_PC, self.x(reg))
            return
        if w in (0xD65F0BFF, 0xD65F0FFF):
            u.reg_write(UC_ARM64_REG_PC, self.x(30))
            return

    def on_watch(self, a):
        pass

    def on_import(self, name):
        raise NotImplementedError


def build(runner_cls):
    return runner_cls()


if __name__ == '__main__':
    print('library module; see run_bnd4sfh5.py')
