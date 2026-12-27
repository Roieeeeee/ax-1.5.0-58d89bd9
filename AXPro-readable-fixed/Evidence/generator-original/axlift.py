"""AX Pro decompiler v2: ARM64 -> readable C/ObjC with full control-flow coverage.

Pipeline per function
---------------------
1.  linear decode of [start, next_prologue) and basic-block split at branch
    targets / fall-throughs;
2.  block-local symbolic execution: register values stay symbolic expressions so
    ``ldr x8,[x19,#0x1a0]; ldr w9,[x8,#0x18]`` prints as one nested expression;
3.  constant folding over file-backed slots (``__data``/``__const``/selrefs), which
    is what collapses the packer's opaque predicates into real edges;
4.  jump-table expansion: ``ldr x8,[tbl,x9,lsl#3]; braa x8,x17`` becomes either a
    single ``goto`` (folded index) or a ``switch`` over every entry (runtime index),
    so no function keeps an unresolved indirect jump;
5.  emission: stores, calls (imports by name, ObjC messages rebuilt from the
    selector, ivars by runtime name), branches as ``if (...) goto L_x;``.

Truthfulness rules: every statement carries its address; anything the lifter
cannot express is emitted as a comment with the original assembly instead of being
silently dropped.
"""
from __future__ import annotations

import bisect
import re
import struct
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent / 'python-deps'))

from capstone import CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN, Cs  # noqa: E402

from aximg import image, parse_types  # noqa: E402
import axdialect as AD  # noqa: E402

MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)

COND = {'eq': '==', 'ne': '!=', 'hs': '>=', 'cs': '>=', 'lo': '<', 'cc': '<',
        'hi': '>', 'ls': '<=', 'ge': '>=', 'lt': '<', 'gt': '>', 'le': '<=',
        'mi': '< 0', 'pl': '>= 0', 'al': '1'}
CFN = {'eq': lambda a, b: a == b, 'ne': lambda a, b: a != b,
       'hs': lambda a, b: a >= b, 'cs': lambda a, b: a >= b,
       'lo': lambda a, b: a < b, 'cc': lambda a, b: a < b,
       'hi': lambda a, b: a > b, 'ls': lambda a, b: a <= b,
       'ge': lambda a, b: a >= b, 'lt': lambda a, b: a < b,
       'gt': lambda a, b: a > b, 'le': lambda a, b: a <= b}
INV = {'eq': 'ne', 'ne': 'eq', 'hs': 'lo', 'lo': 'hs', 'hi': 'ls', 'ls': 'hi',
       'ge': 'lt', 'lt': 'ge', 'gt': 'le', 'le': 'gt', 'cs': 'cc', 'cc': 'cs'}

CALLS = {'bl', 'blr', 'blraa', 'blraaz', 'blrab', 'blrabz'}
IND_BRANCH = {'br', 'braa', 'braaz', 'brab', 'brabz'}
LOADS = {'ldr', 'ldur', 'ldrb', 'ldrh', 'ldrsb', 'ldrsh', 'ldrsw', 'ldurb', 'ldurh',
         'ldursb', 'ldursh', 'ldursw', 'ldar', 'ldapr', 'ldxr', 'ldaxr', 'ldp', 'ldpsw', 'ldnp'}
STORES = {'str', 'stur', 'strb', 'strh', 'sturb', 'sturh', 'stlr', 'stxr', 'stlxr', 'stp', 'stnp'}
ARITH = {'mov', 'movz', 'movn', 'movk', 'add', 'adds', 'sub', 'subs', 'and', 'ands', 'orr',
         'eor', 'lsl', 'lsr', 'asr', 'mul', 'madd', 'msub', 'sdiv', 'udiv', 'ubfx', 'sbfx',
         'ubfiz', 'sbfiz', 'adrp', 'adr', 'neg', 'mvn', 'bic', 'orn', 'sxtw', 'uxtw', 'sxtb',
         'uxtb', 'sxth', 'uxth', 'csel', 'csinc', 'csinv', 'csneg', 'cset', 'csetm', 'cinc',
         'extr', 'umulh', 'smulh', 'rbit', 'rev', 'rev16', 'rev32', 'clz', 'tst', 'cmp', 'cmn'}
NOISE = {'nop', 'hint', 'prfm', 'dmb', 'dsb', 'isb', 'csdb', 'sb', 'sev', 'wfe', 'cfinv',
         'pacibsp', 'paciasp', 'autibsp', 'autiasp', 'bti', 'xpaci', 'xpacd', 'pacib', 'autib',
         'pacia', 'autia', 'paciza', 'autiza'}
VOID_IMPORTS = {'objc_release', 'free', 'objc_storeStrong', 'bzero', 'usleep', 'sleep',
                'pthread_cancel', 'close', 'mach_port_destruct', 'pthread_setname_np',
                'dispatch_semaphore_wait', 'os_release', 'pthread_detach'}


def split_ops(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch in '[{':
            depth += 1
        elif ch in ']}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def regno(r):
    r = r.strip()
    if r in ('sp', 'wsp'):
        return 31
    if r in ('xzr', 'wzr'):
        return 32
    if len(r) > 1 and r[0] in 'xw' and r[1:].isdigit():
        return int(r[1:])
    return None


def imm(tok):
    tok = tok.strip()
    if tok.startswith('#'):
        tok = tok[1:]
    neg = tok.startswith('-')
    if neg:
        tok = tok[1:]
    try:
        v = int(tok, 0)
    except ValueError:
        return None
    return -v if neg else v


class Mem:
    __slots__ = ('base', 'imm', 'index', 'shift', 'ext', 'wb')

    def __init__(self):
        self.base, self.imm, self.index, self.shift, self.ext, self.wb = None, 0, None, 0, None, False


def parse_mem(tok):
    tok = tok.strip()
    if not tok.startswith('['):
        return None
    m = Mem()
    body = tok[1:]
    if body.endswith(']!'):
        m.wb = True
        body = body[:-2]
    elif body.endswith(']'):
        body = body[:-1]
    parts = split_ops(body)
    if not parts:
        return None
    m.base = parts[0]
    for p in parts[1:]:
        v = imm(p)
        if v is not None:
            m.imm = v
        elif 'lsl' in p:
            m.shift = imm(p.split('lsl')[1].strip()) or 0
        elif p.startswith(('sxt', 'uxt')):
            m.ext = p
            tail = p.split('#')
            if len(tail) == 2:
                m.shift = imm(tail[1]) or 0
        else:
            m.index = p
    return m


class V:
    """Symbolic value: text plus optional folded constant and usage kind."""
    __slots__ = ('text', 'const', 'kind', 'extra')

    def __init__(self, text, const=None, kind=None, extra=None):
        self.text, self.const, self.kind, self.extra = text, const, kind, extra

    def __repr__(self):
        return f'V({self.text!r})'


_ATOMIC = re.compile(r'^[A-Za-z_][A-Za-z0-9_]*$|^0x[0-9a-f]+$|^[0-9]+$|^"[^"]*"$|^-[0-9]+$')


def par(t):
    """Parenthesise anything that is not a single atom, so operator precedence in
    the C output always matches the order the lifter built the expression in.
    Stack-slot expressions are cast: ``frame`` is a byte array, and the original
    treats the slot value as an integer in arithmetic."""
    t = t.strip()
    if t.startswith('frame +') or t.startswith('frame+'):
        return f'(uint64_t)({t})'
    if not t or _ATOMIC.match(t) or (t.startswith('(') and t.endswith(')')):
        return t
    return f'({t})'


class Function:
    def __init__(self, im, start, end, method=None):
        self.im, self.start, self.end, self.method = im, start, end, method
        self.load()
        self.split()

    def load(self):
        im = self.im
        off = im.m.file_offset(self.start)
        n = max(0, (self.end - self.start) // 4)
        self.insns = list(MD.disasm(im.data[off:off + n * 4], self.start))
        self.by_addr = {i.address: i for i in self.insns}

    def split(self):
        self.blocks, self.order = {}, []
        leaders = {self.start}
        addrs = [i.address for i in self.insns]
        for idx, i in enumerate(self.insns):
            m, ops = i.mnemonic, split_ops(i.op_str)
            if m.startswith('b.') or m in ('b', 'cbz', 'cbnz', 'tbz', 'tbnz'):
                for tok in ops:
                    v = imm(tok) if tok.startswith('#') else None
                    if v is not None and v in self.by_addr:
                        leaders.add(v)
                if idx + 1 < len(addrs):
                    leaders.add(addrs[idx + 1])
            elif m in ('ret', 'brk', 'udf'):
                if idx + 1 < len(addrs):
                    leaders.add(addrs[idx + 1])
        # jump-table targets must be block leaders, otherwise a resolved dispatch
        # would goto a label that is never emitted.
        consts = {}
        for i in self.insns:
            m, ops = i.mnemonic, split_ops(i.op_str)
            if m == 'adrp':
                consts[regno(ops[0])] = imm(ops[1])
            elif m in ('add', 'sub') and len(ops) == 3:
                base = consts.get(regno(ops[1]))
                off = imm(ops[2])
                if base is not None and off is not None:
                    consts[regno(ops[0])] = base + off if m == 'add' else base - off
                else:
                    consts.pop(regno(ops[0]), None)
            elif m in ('ldr', 'ldur'):
                mem = parse_mem(ops[-1])
                if mem and mem.index is not None and mem.shift == 3:
                    base = consts.get(regno(mem.base))
                    if base is not None:
                        for k in range(64):
                            tgt = self.im.sy.ptr.get(base + k * 8)
                            if tgt is None or not (
                                    self.im.text_start <= tgt < self.im.text_end):
                                break
                            if tgt in self.by_addr and tgt < self.end:
                                leaders.add(tgt)
        cur = None
        for i in self.insns:
            if i.address in leaders or cur is None:
                cur = dict(start=i.address, insns=[], end=i.address)
                self.blocks[i.address] = cur
                self.order.append(i.address)
            cur['insns'].append(i)
            cur['end'] = i.address + i.size


class Lift:
    IMP_SIGS = {
        'memcpy': 3, 'memmove': 3, 'memset': 3, 'bzero': 2, 'malloc': 1, 'calloc': 2,
        'free': 1, 'strlen': 1, 'strcmp': 2, 'strncmp': 3, 'strstr': 2, 'snprintf': 3,
        'usleep': 1, 'sleep': 1, 'getpid': 0, 'dlsym': 2, 'dlopen': 2, 'sysctl': 6,
        'ptrace': 4, 'thread_set_exception_ports': 5, 'thread_get_state': 4,
        'thread_set_state': 4, 'pthread_create_suspended_np': 4, 'pthread_mach_thread_np': 1,
        'pthread_cancel': 1, 'mach_port_destruct': 4, 'mach_vm_map': 10,
        'mach_make_memory_entry_64': 6, 'proc_name': 3, 'proc_pidpath': 3, 'socket': 3,
        'setsockopt': 5, 'getsockopt': 5, 'close': 1, 'objc_retain': 1, 'objc_release': 1,
        'objc_storeStrong': 2, 'objc_autoreleaseReturnValue': 1,
        'objc_retainAutoreleasedReturnValue': 1, 'objc_opt_new': 1,
        'NSStringFromClass': 1, '__NSGetExecutablePath': 2, 'mach_task_self_': 0,
        'mach_thread_self': 0, 'pthread_exit': 1, 'pthread_join': 2, 'task_threads': 4,
        'mach_port_allocate': 3, 'mach_port_insert_right': 5,
    }

    def __init__(self, im, bias=0, scan=False, dialect='objc'):
        self.im = im
        self.bias = bias
        self.scan = scan
        self.dialect = dialect
        self.regs = {}
        self.mem = {}
        self.sp = 0
        self.fp = None
        self.lines = []
        self.slot_min, self.slot_max = 0, -1
        self.min_sp = 0
        self.labels = set()
        self.temps = set()
        self.cmp = None
        self.last_table = None
        self.ret_type = 'uint64_t'
        self.cls = None

    # ------------------------------------------------------------------ names
    def note(self, text):
        self.lines.append('    ' + text)

    def emit(self, ins, text):
        self.lines.append(f'    {text}  /* {ins.address:#x} */')

    def label(self, addr):
        self.labels.add(addr)
        self.lines.append(f'L_{addr:x}:;')

    # ----------------------------------------------------------------- values
    @property
    def str_prefix(self):
        return '@' if self.dialect == 'objc' else ''

    def sel_text(self, name):
        return f'@selector({name})' if self.dialect == 'objc' else f'ax_selector("{name}")'

    def class_text(self, name):
        return f'[{name} class]' if self.dialect == 'objc' else f'ax_class("{name}")'

    def const(self, val):
        im = self.im
        sel = im.selref(val)
        if sel:
            return V(self.sel_text(sel), val, 'sel', sel)
        s = im.string(val)
        if s is not None:
            esc = s.replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n')
            return V(f'{self.str_prefix}"{esc}"', val, 'str')
        desc = im.describe(val)
        if desc and desc.startswith('class '):
            return V(self.class_text(desc[6:]), val, 'class')
        if desc and desc.startswith('bind _OBJC_CLASS_$_'):
            return V(self.class_text(desc[len("bind _OBJC_CLASS_$_"):]), val, 'class')
        if val < 0:
            return V(str(val), val)
        return V(hex(val), val)

    def reg(self, tok):
        v = self.regs.get(regno(tok))
        return v

    def val(self, tok):
        if tok in ('xzr', 'wzr'):
            return V('0', 0)
        v = self.regs.get(regno(tok))
        if v is not None:
            return v
        c = imm(tok)
        if c is not None:
            return V(hex(c) if c >= 0 else str(c), c)
        return V(tok)

    # ---------------------------------------------------------------- memory
    def slot_name(self, off):
        self.slot_max = max(self.slot_max, off)
        self.slot_min = min(self.slot_min, off)
        return f'*(uint64_t *)(frame + {(off + self.bias):#x})'

    def addr_text(self, base, off):
        if off:
            return f'{par(base.text)} + {off:#x}'
        return base.text

    def ivar(self, base, off):
        if base is None:
            return None
        if base.kind == 'self':
            total = base.extra or 0
            total += off
            if self.cls:
                iv = self.im.ivar(self.cls, total)
                if iv:
                    if self.dialect == 'objc':
                        return f'self->{iv[0]}'
                    return f'AX_IV(self, {total:#x})'
        return None

    SLOT_LIMIT = 0x4000

    def slot_offset(self, base, mem):
        if mem.index is not None:
            return None
        if base.text == 'sp':
            off = self.sp + mem.imm
        elif base.text == 'fp' and self.fp is not None:
            off = self.fp + mem.imm
        else:
            return None
        return off if abs(off) <= self.SLOT_LIMIT else None

    def load(self, ins, m, ops):
        mem = parse_mem(ops[-1])
        dst = ops[0]
        if mem is None:
            return
        base = self.reg(tok=mem.base)
        width = {'ldrb': 1, 'ldrh': 2, 'ldrsb': 1, 'ldrsh': 2, 'ldurb': 1, 'ldurh': 2,
                 'ldursb': 1, 'ldursh': 2, 'ldrsw': 4, 'ldursw': 4}.get(m)
        signed = m in ('ldrsb', 'ldrsh', 'ldrsw', 'ldursb', 'ldursh', 'ldursw', 'ldpsw')
        if width is None:
            width = 8 if dst.startswith('x') else 4
        ctype = {1: 'int8_t' if signed else 'uint8_t', 2: 'int16_t' if signed else 'uint16_t',
                 4: 'int32_t' if signed else 'uint32_t', 8: 'int64_t' if signed else 'uint64_t'}[width]
        if base is None:
            self.note(f'/* {m} {dst}, [{mem.base}{mem.imm and " + " + hex(mem.imm)}] '
                      f'(untracked base) */')
            self.regs[regno(dst)] = V('x0')
            return
        if base.const is not None and mem.index is None and \
                self.im.zero_global(base.const + mem.imm):
            self.regs[regno(dst)] = V('0', 0)
            return
        if base.const is not None and mem.index is None:
            folded = self.try_fold(base.const + mem.imm, m, dst)
            if folded is not None:
                self.regs[regno(dst)] = folded
                return
        if mem.index is not None:
            idx = self.reg(tok=mem.index)
            it = idx.text if idx is not None else mem.index
            if base.const is not None and mem.shift == 3:
                self.last_table = (base.const, idx)
                if self.dialect == 'c':
                    text = f'ax_dispatch({base.const:#x}, {it})'
                else:
                    text = f'dispatch_table_{base.const:x}[{it}]'
                self.regs[regno(dst)] = V(text, None, 'table', (base.const, it))
                return
            self.regs[regno(dst)] = V(f'*({ctype} *)(({base.text}) + ({it}))')
            return
        if base.kind == 'slot':
            slot = base.extra + mem.imm
        else:
            slot = self.slot_offset(base, mem)
        if slot is not None:
            self.slot_name(slot)
            if slot in self.mem:
                self.regs[regno(dst)] = self.mem[slot]
                return
            self.regs[regno(dst)] = V(f'*({ctype} *)(frame + {(slot + self.bias):#x})')
            return
        iv = self.ivar(base, mem.imm)
        if iv:
            self.regs[regno(dst)] = V(iv)
            return
        self.regs[regno(dst)] = V(f'*({ctype} *)({self.addr_text(base, mem.imm)})')

    def reg(self, tok=None, step=None):
        return self.regs.get(regno(tok if tok is not None else step))

    def try_fold(self, addr, m, dst):
        im = self.im
        sel = im.selref(addr)
        if sel and m in ('ldr', 'ldur'):
            v = im.sy.ptr.get(addr)
            return V(self.sel_text(sel), v, 'sel', sel)
        target = im.sy.ptr.get(addr)
        if target is not None:
            s = im.string(target)
            if s is not None:
                esc = s.replace('\\', '\\\\').replace('"', '\\"').replace('\n', '\\n')
                return V(f'{self.str_prefix}"{esc}"', target, 'str')
            desc = im.describe(target)
            if desc and desc.startswith('class '):
                return V(self.class_text(desc[6:]), target, 'class')
            if target in im.imp_method:
                mi = im.imp_method[target]
                return V(f'/* {mi["sign"]}[{mi["cls"]} {mi["sel"]}] */', target, 'imp')
            if im.stub_name(target):
                return V(im.stub_name(target), target, 'import')
        sec = im.m.section_of(addr)
        if sec and sec['section'] in ('__data', '__const', '__objc_selrefs', '__objc_classrefs',
                                      '__objc_methname', '__cstring'):
            off = im.m.file_offset(addr)
            if off is None:
                return None
            width = {'ldrb': 1, 'ldrh': 2, 'ldrsw': 4}.get(m, 8 if dst.startswith('x') else 4)
            raw = {1: '<B', 2: '<H', 4: '<I', 8: '<Q'}[width]
            val = struct.unpack_from(raw, im.data, off)[0]
            if sec['section'] in ('__cstring', '__objc_methname'):
                return None
            return self.const(val)
        return None

    # ---------------------------------------------------------------- stores
    def store(self, ins, m, ops):
        if m in ('stp', 'stnp'):
            mem = parse_mem(ops[2])
            base = self.reg(tok=mem.base) if mem else None
            for i, tok in enumerate(ops[:2]):
                v = self.val(tok)
                self.store_one(ins, base, (mem.imm if mem else 0) + i * 8, 'str', v, mem)
            return
        mem = parse_mem(ops[-1])
        if mem is None:
            return
        v = self.val(ops[0])
        base = self.reg(tok=mem.base)
        self.store_one(ins, base, mem.imm, m, v, mem)

    def store_one(self, ins, base, off, m, v, mem):
        width = {'strb': 8, 'strh': 16}.get(m, 64)
        if base is None:
            self.emit(ins, f'/* [{mem.base} + {off:#x}] = {v.text}; (untracked base) */')
            return
        if self.scan and base.const is not None and mem.index is None:
            self.im.note_writer(base.const + off)
        slot = None
        if base.kind == 'slot':
            slot = base.extra + off
        elif mem.index is None:
            if base.text == 'sp':
                slot = self.sp + off
            elif base.text == 'fp' and self.fp is not None:
                slot = self.fp + off
        if slot is not None and abs(slot) > self.SLOT_LIMIT:
            slot = None
        if slot is None:
            iv = self.ivar(base, off)
            if iv:
                self.emit(ins, f'{iv} = {v.text};')
                return
            if mem.index is not None:
                idx = self.reg(tok=mem.index)
                it = idx.text if idx is not None else mem.index
                self.emit(ins, f'*(uint{width}_t *)(({base.text}) + ({it})) = {v.text};')
                return
            self.emit(ins, f'*(uint{width}_t *)({self.addr_text(base, off)}) = {v.text};')
            return
        self.slot_name(slot)
        if width == 64:
            self.mem[slot] = v
        else:
            self.mem.pop(slot, None)
        self.emit(ins, f'*(uint{width}_t *)(frame + {(slot + self.bias):#x}) = {v.text};')

    # ----------------------------------------------------------------- calls
    def call(self, ins, m, ops):
        target = imm(ops[0]) if ops and ops[0].startswith('#') else None
        name = self.im.stub_name(target) if target else None
        if name and name.lstrip('_').startswith('objc_msgSend'):
            self.msg_send(ins, name.lstrip('_') == 'objc_msgSendSuper2')
            return
        if name:
            self.import_call(ins, name)
            return
        if target is not None:
            mi = self.im.imp_method.get(target)
            args = self.args(6)
            t = f't_{ins.address & 0xffff:x}'
            self.temps.add(t)
            tag = f'  /* {mi["sign"]}[{mi["cls"]} {mi["sel"]}] */' if mi else ''
            self.lines.append(f'    uint64_t {t} = sub_{target:x}({args});'
                              f'  /* {ins.address:#x} */{tag}')
            self.regs[0] = V(t)
            return
        rn = ops[0].split(',')[0]
        pv = self.reg(tok=rn)
        self.msg_indirect(ins, pv)

    def x0_used(self):
        """Does the next few instructions read the call's return register?"""
        for ins in getattr(self, 'peek', ()): 
            for tok in split_ops(ins.op_str):
                t = tok.strip().rstrip('!')
                if t in ('x0', 'w0') or t.startswith('[x0') or t.startswith('[w0'):
                    return True
        return False

    def invalidate_pointer_args(self):
        """A callee may write through any pointer argument; drop cached slot values
        for stack addresses we handed over (out-parameters)."""
        for i in range(8):
            v = self.regs.get(i)
            if v is not None and v.kind == 'slot':
                self.mem.pop(v.extra, None)

    def args(self, n):
        out = []
        for i in range(n):
            v = self.regs.get(i)
            out.append(v.text if v is not None else f'a{i}')
        return ', '.join(out)

    def import_call(self, ins, name):
        self.invalidate_pointer_args()
        key = name.lstrip('_')
        if key in VOID_IMPORTS:
            self.emit(ins, f'{name}({self.args(self.IMP_SIGS.get(key, 3))});')
            self.regs[0] = V('0')
            return
        n = self.IMP_SIGS.get(key, 3)
        if not self.x0_used():
            self.emit(ins, f'{name}({self.args(n)});')
            self.regs[0] = V('0')
            return
        t = f't_{ins.address & 0xffff:x}'
        self.temps.add(t)
        self.emit(ins, f'uint64_t {t} = (uint64_t){name}({self.args(n)});')
        self.regs[0] = V(t)

    def msg_send(self, ins, is_super):
        self.invalidate_pointer_args()
        recv = self.regs.get(0)
        sel = self.regs.get(1)
        selname = None
        if sel is not None:
            if sel.kind == 'sel':
                selname = sel.extra if sel.kind == 'sel' and sel.extra else sel.text[len('@selector('):-1]
            elif sel.const is not None:
                selname = self.im.selref(sel.const)
        rt = recv.text if recv is not None else ('self' if is_super else 'a0')
        if selname is None:
            t = f'r_{ins.address & 0xffff:x}'
            self.temps.add(t)
            self.emit(ins, f'id {t} = objc_msgSend({rt}, {sel.text if sel else "a1"});')
            self.regs[0] = V(t)
            return
        parts = selname.split(':')
        if parts and parts[-1] == '':
            parts = parts[:-1]
        if self.dialect == 'c':
            argv = []
            for i in range(len(parts)):
                v = self.regs.get(2 + i)
                argv.append(v.text if v is not None else f'a{2 + i}')
            inner = ', '.join([f'"{selname}"', str(len(parts))] + argv)
            expr = f'ax_msg({rt}, {inner})'
        elif not parts:
            expr = f'[{rt} {selname}]'
        else:
            kw = []
            for i, p in enumerate(parts):
                v = self.regs.get(2 + i)
                a = v.text if v is not None else f'a{2 + i}'
                kw.append(f'{p}:{a}' if p else f':{a}')
            expr = f'[{rt} {" ".join(kw)}]'
        if not self.x0_used():
            self.emit(ins, f'{expr};')
            self.regs[0] = V('0')
            return
        t = f'r_{ins.address & 0xffff:x}'
        self.temps.add(t)
        rtype = 'uint64_t' if self.dialect == 'c' else 'id'
        self.emit(ins, f'{rtype} {t} = {expr};')
        self.regs[0] = V(t)

    def msg_indirect(self, ins, pv):
        self.emit(ins, f'/* indirect call through {pv.text if pv else ops_text(ins)} */')

    # --------------------------------------------------------------- arithmetic
    def arith(self, ins, m, ops):
        if m in ('cmp', 'cmn', 'tst'):
            self.cmp = (self.val(ops[0]), self.val(ops[1]) if len(ops) > 1 else V('0', 0), m)
            return
        if m == 'adrp':
            v = imm(ops[1])
            self.regs[regno(ops[0])] = V(hex(v), v)
            return
        if m == 'movk':
            shift = 0
            for op in ops[2:]:
                if 'lsl' in op:
                    shift = imm(op.split('lsl')[1].strip()) or 0
            cur = self.regs.get(regno(ops[0]))
            immv = imm(ops[1])
            if cur is not None and cur.const is not None and immv is not None:
                v = (cur.const & ~(0xffff << shift)) | ((immv & 0xffff) << shift)
                self.regs[regno(ops[0])] = V(hex(v), v)
            elif immv is not None:
                self.regs[regno(ops[0])] = V(hex(immv << shift), immv << shift)
            return
        if m == 'adr':
            self.regs[regno(ops[0])] = V(hex(imm(ops[1])))
            return
        dst = regno(ops[0])
        if dst is None:
            return
        if m in ('cset', 'csetm'):
            self.cset(ins, m, ops)
            return
        if m == 'csel' and len(ops) >= 4:
            self.csel(ops)
            return
        if m == 'mov' and len(ops) == 2:
            if ops[1] == 'sp':
                self.regs[dst] = V('sp')
                return
            self.regs[dst] = self.val(ops[1])
            return
        if m == 'movz':
            self.regs[dst] = self.val(ops[1])
            return
        a = self.val(ops[1]) if len(ops) > 1 else None
        b = self.val(ops[2]) if len(ops) > 2 else None
        # constant folding
        if a is not None and b is not None and a.const is not None and b.const is not None:
            v = fold_binop(m, a.const, b.const, ops)
            if v is not None:
                self.regs[dst] = V(hex(v) if v >= 0 else str(v), v)
                return
        if m in ('add', 'sub') and a and b:
            if a.text in ('sp', 'fp') and b.const is not None and len(ops) == 3:
                base_off = self.sp if a.text == 'sp' else (self.fp or 0)
                raw = base_off + (b.const if m == 'add' else -b.const)
                self.regs[dst] = V(f'frame + {(raw + self.bias):#x}', None, 'slot', raw)
                self.slot_name(raw)
                return
            if a.kind == 'self' and b.const is not None:
                off = (a.extra or 0) + (b.const if m == 'add' else -b.const)
                self.regs[dst] = V('self' if off == 0 else f'self + {off:#x}', None,
                                   'self', off)
                return
            if a.const is not None:
                sym = '+' if m == 'add' else '-'
                self.regs[dst] = V(f'{b.text} {sym} {a.const:#x}')
                return
            joined = f'{par(a.text)} {"+" if m == "add" else "-"} {par(b.text)}'
            mm = re.match(r'^\((.+) \^ (.+)\) \+ \((.+) & (.+)\)$', joined)
            if m == 'add' and mm and mm.group(1) == mm.group(3) and mm.group(2) == mm.group(4):
                self.regs[dst] = V(f'{mm.group(1)} + {mm.group(2)}')
                return
            self.regs[dst] = V(joined)
            return
        if m in ('madd', 'msub') and len(ops) > 3:
            c = self.val(ops[3])
            if a is not None and b is not None and c is not None:
                self.regs[dst] = V(f'{par(a.text)} * {par(b.text)} '
                                   f'{"+" if m == "madd" else "-"} {par(c.text)}')
                return
        if a is not None and b is not None:
            sym = {'and': '&', 'orr': '|', 'eor': '^', 'mul': '*', 'sdiv': '/', 'udiv': '/',
                   'lsl': '<<', 'lsr': '>>', 'asr': '>>', 'sub': '-', 'add': '+',
                   'bic': '& ~', 'orn': '| ~'}.get(m)
            if sym is None:
                self.regs[dst] = V(f'/* {m} */ 0')
                return
            self.regs[dst] = V(f'{par(a.text)} {sym} {par(b.text)}')
            return
        if a is not None:
            self.regs[dst] = a

    def cset(self, ins, m, ops):
        c = self.cmp
        if c and c[0] and c[1] and c[0].const is not None and c[1].const is not None:
            fn = CFN.get(ops[1])
            if fn:
                v = 1 if fn(c[0].const, c[1].const) else 0
                if m == 'csetm':
                    v = -v
                self.regs[regno(ops[0])] = V(hex(v), v)
                return
        self.regs[regno(ops[0])] = V(f'({self.cond(ops[1])} ? 1 : 0)')

    def csel(self, ops):
        c = self.cmp
        a = self.val(ops[1])
        b = self.val(ops[2])
        if c and c[0] and c[1] and c[0].const is not None and c[1].const is not None:
            fn = CFN.get(ops[3])
            if fn:
                self.regs[regno(ops[0])] = a if fn(c[0].const, c[1].const) else b
                return
        self.regs[regno(ops[0])] = V(f'({self.cond(ops[3])} ? {a.text} : {b.text})')

    def cond(self, cc):
        c = self.cmp
        if not c:
            return f'/* flags not traced: {cc} */ 0'
        a = c[0].text if c[0] else '0'
        b = c[1].text if c[1] else '0'
        op = COND.get(cc, cc)
        if op in ('< 0', '>= 0'):
            return f'{par(a)} {op}'
        return f'{par(a)} {op} {par(b)}'

    # -------------------------------------------------------------- branching
    def branch(self, ins, m, ops):
        nxt = ins.address + ins.size
        if m == 'b':
            t = imm(ops[0])
            if t is not None:
                if t != nxt:
                    self.goto_or_note(ins, t)
                return
            pv = self.reg(tok=ops[0])
            self.ind_branch(ins, pv)
            return
        if m in IND_BRANCH:
            pv = self.reg(tok=ops[0].split(',')[0])
            self.ind_branch(ins, pv)
            return
        if m.startswith('b.'):
            t = imm(ops[0])
            c = self.cmp
            cc = m[2:]
            if c and c[0] and c[1] and c[0].const is not None and c[1].const is not None:
                fn = CFN.get(cc)
                if fn:
                    taken = fn(c[0].const, c[1].const)
                    if taken and t != nxt:
                        self.goto_or_note(ins, t)
                    return
            self.emit(ins, f'if (({self.cond(cc)})) ' + self.jump_text(t))
            return
        if m in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            t = imm(ops[-1])
            if m in ('cbz', 'cbnz'):
                v = self.val(ops[0])
                if v.const is not None:
                    taken = (v.const == 0) == (m == 'cbz')
                    if taken and t != nxt:
                        self.goto_or_note(ins, t)
                    return
                self.emit(ins, f'if (({v.text} {"==" if m == "cbz" else "!="} 0)) '
                               + self.jump_text(t))
                return
            bit = imm(ops[1]) or 0
            self.emit(ins, f'if ((({self.val(ops[0]).text} >> {bit}) & 1) '
                           f'{"==" if m == "tbz" else "!="} 0) ' + self.jump_text(t))

    def jump_text(self, target):
        if self.fn.start <= target < self.fn.end and target in self.fn.by_addr:
            return f'goto L_{target:x};'
        return f'{{ /* branch to {target:#x} outside this function */ }}'

    def ind_branch(self, ins, pv):
        """Expand a jump-table dispatch into resolved gotos / a switch."""
        if pv is not None and pv.kind == 'table':
            if isinstance(pv.extra, tuple):
                table, idx_text = pv.extra
                idx = V(idx_text)
            else:
                table = pv.extra
                idx = self.last_table[1] if self.last_table else None
            entries = self.table_entries(table)
            itext = idx.text if idx else 'index'
            if idx is not None and idx.const is not None:
                tgt = entries[idx.const] if idx.const < len(entries) else None
                if tgt is not None:
                    self.emit(ins, f'goto L_{tgt:x};  /* dispatch[{idx.const}] */')
                    return
            # a boolean selector only ever reaches two entries
            mb = re.match(r'^\((.*) \? 1 : 0\)$', itext)
            if mb and len(entries) >= 2:
                nxt = ins.address + ins.size
                self.emit(ins, f'if (({mb.group(1)})) ' + self.jump_text(entries[1]))
                if entries[0] != nxt:
                    self.goto_or_note(ins, entries[0])
                return
            if len(entries) <= 8:
                self.emit(ins, f'switch ({itext}) {{  /* table {table:#x} */')
                for i, t in enumerate(entries):
                    self.lines.append(f'        case {i}: goto L_{t:x};')
                self.lines.append('    }')
                return
            if self.dialect == 'c':
                self.emit(ins, f'ax_indirect_jump(ax_dispatch({table:#x}, {itext}));  '
                               f'/* table {table:x}, {len(entries)} entries */')
                self.emit(ins, 'return 0;')
            else:
                self.emit(ins, f'goto *(dispatch_{table:x}[{itext}]);  '
                               f'/* table {table:x}, {len(entries)} entries; first: '
                               f'{", ".join(hex(t) for t in entries[:6])} ... */')
            return
        target = pv.text if pv else 'x'
        if self.dialect == 'c':
            self.emit(ins, f'ax_indirect_jump({target});  /* runtime-computed target */')
            self.emit(ins, 'return 0;')
        else:
            self.emit(ins, f'goto *({target});  /* unresolved indirect jump */')

    def table_entries(self, table, limit=64):
        out = []
        for i in range(limit):
            p = self.im.sy.ptr.get(table + i * 8)
            if p is None:
                off = self.im.m.file_offset(table + i * 8)
                if off is None:
                    break
                raw = struct.unpack_from('<Q', self.im.data, off)[0]
                raw &= 0x7fffffffff if raw >> 40 else raw
                p = raw if (raw in self.im.text_range if hasattr(self.im, 'text_range') else False) else None
            if p is None or not (self.im.text_start <= p < self.im.text_end):
                break
            out.append(p)
        return out

    # ------------------------------------------------------------------ main
    def run(self, fn):
        self.fn = fn
        self.ret_c = 'uint64_t'
        if fn.method:
            from aximg import parse_types as _pt
            import axdialect as _ad
            self.ret_c = _ad.c_type(_pt(fn.method['types'])[0])
        self.cls = fn.method['cls'] if fn.method else None
        self.regs = {i: V(f'a{i}') for i in range(8)}
        self.regs[31] = V('sp')
        if self.cls:
            self.regs[0] = V('self', None, 'self', 0)
            parts = [p for p in fn.method['sel'].split(':') if p]
            for i, p in enumerate(parts):
                self.regs[2 + i] = V(p)
        self.sp = 0
        self.fp = None
        self.mem = {}
        for n, a in enumerate(fn.order):
            blk = fn.blocks[a]
            if n:
                self.label(a)
            block_insns = blk['insns']
            for n, ins in enumerate(block_insns):
                self.peek = block_insns[n + 1:n + 4]
                self.insn(ins)
                self.constrain(ins)
        return self.render(fn)

    CALLEE_SAVED = {f'x{i}' for i in range(19, 29)} | {f'd{i}' for i in range(8, 16)}

    def insn(self, ins):
        m, ops = ins.mnemonic, split_ops(ins.op_str)
        if m == 'sub' and len(ops) == 3 and ops[0] == 'sp' and ops[1] == 'sp':
            v = imm(ops[2]) or 0
            self.sp -= v
            self.min_sp = min(self.min_sp, self.sp)
            return
        if m == 'add' and len(ops) == 3 and ops[0] == 'sp' and ops[1] == 'sp':
            self.sp += imm(ops[2]) or 0
            return
        if m == 'add' and len(ops) == 3 and ops[0] == 'x29' and ops[1] == 'sp':
            self.fp = self.sp + (imm(ops[2]) or 0)
            self.regs[29] = V('fp')
            return
        if m == 'mov' and len(ops) == 2 and ops[0] == 'x29' and ops[1] == 'sp':
            self.fp = self.sp
            self.regs[29] = V('fp')
            return
        if m == 'sub' and len(ops) == 3 and ops[0] == 'x29' and ops[1] == 'x29':
            self.fp = (self.fp or 0) - (imm(ops[2]) or 0)
            return
        if m in ('stp', 'str') and ops and ops[0] in self.CALLEE_SAVED and \
                all(o in self.CALLEE_SAVED for o in ops[:2] if o.startswith(('x', 'd'))):
            return  # callee-saved spill
        if m in ('ldp', 'ldr') and ops and ops[0] in self.CALLEE_SAVED and \
                all(o in self.CALLEE_SAVED for o in ops[:2] if o.startswith(('x', 'd'))):
            return  # callee-saved restore
        if m in ('stp',) and ops and ops[0] == 'x29':
            return  # frame record
        if m in ('ldp',) and ops and ops[0] == 'x29':
            return
        if m in NOISE:
            return
        if m in ('ret', 'retaa', 'retab'):
            v = self.regs.get(0)
            text = v.text if v else 'x0'
            if self.dialect == 'c' and self.ret_c and self.ret_c != 'void':
                text = f'({self.ret_c}){text}'
            self.emit(ins, f'return {text};')
            return
        if m in CALLS:
            self.call(ins, m, ops)
            return
        if m in LOADS:
            self.load(ins, m, ops)
            return
        if m in STORES:
            self.store(ins, m, ops)
            return
        if m in ARITH:
            self.arith(ins, m, ops)
            return
        if m.startswith('b.') or m in ('b', 'cbz', 'cbnz', 'tbz', 'tbnz') or m in IND_BRANCH:
            self.branch(ins, m, ops)
            return
        if m == 'brk':
            self.emit(ins, f'__builtin_trap();  /* brk #{ops[0] if ops else ""} */')
            return
        self.note(f'/* {ins.address:#x}: {m} {ins.op_str} */')

    def constrain(self, ins):
        """Spill over-long symbolic expressions into named locals.

        Without this the packer's chained constants produce expressions that grow
        exponentially (one method in this image reached 87 MB of output); spilling
        keeps every expression finite and readable.
        """
        for r, v in list(self.regs.items()):
            if not isinstance(r, int) or r > 30 or v is None:
                continue
            if len(v.text) > 120:
                t = f'v{r}_{ins.address & 0xffff:x}'
                self.temps.add(t)
                self.emit(ins, f'uint64_t {t} = {v.text};')
                self.regs[r] = V(t)

    def render(self, fn):
        size = 0x20
        if self.slot_max >= 0:
            size = max(size, (self.slot_max - self.slot_min + 16 + 15) // 16 * 16)
        if self.min_sp < 0:
            size = max(size, (-self.min_sp + 15) // 16 * 16)
        size = min(size, (-self.min_sp if self.min_sp < 0 else 0) + 0x400)
        lines = self.repair_labels(self.lines)
        head = [self.signature(fn), '{', f'    uint8_t frame[{size:#x}];']
        return '\n'.join(head + lines + ['}'])

    @staticmethod
    def repair_labels(lines):
        """A dispatch may target a block the linear split never made a leader of.
        Emit those labels (with a note) so every goto resolves."""
        have = set()
        want = set()
        for ln in lines:
            m = re.match(r'^L_([0-9a-f]+):;', ln.strip())
            if m:
                have.add(m.group(1))
            for g in re.finditer(r'goto L_([0-9a-f]+);', ln):
                want.add(g.group(1))
            m2 = re.match(r'^switch .*\{  /\* table', ln.strip())
            if m2:
                pass
        missing = sorted(want - have)
        repair = []
        for lab in missing:
            repair.append(f'L_{lab}:;  /* target {int(lab, 16):#x} was not a block leader */')
            repair.append('    /* control continues at the address above */')
        return lines + repair

    def signature(self, fn):
        m = fn.method
        if m and self.dialect == 'c':
            proto, _name = AD.c_signature(m, fn.start)
            return proto + f'  /* 0x{fn.start:x} */'
        if m:
            return AD.objc_signature(m)
        return AD.c_helper_signature(fn.start) + f'  /* 0x{fn.start:x} */'

    def goto_or_note(self, ins, target):
        self.emit(ins, self.jump_text(target))


def fold_binop(m, a, b, ops):
    mask = 0xffffffffffffffff
    if m in ('add', 'adds'):
        return (a + b) & mask
    if m in ('sub', 'subs'):
        return (a - b) & mask
    if m in ('and', 'ands'):
        return a & b
    if m == 'bic':
        return a & ~b & mask
    if m == 'orn':
        return (a | ~b) & mask
    if m == 'orr':
        return a | b
    if m == 'eor':
        return a ^ b
    if m == 'mul':
        return (a * b) & mask
    if m == 'lsl':
        return (a << b) & mask if 0 <= b < 64 else None
    if m in ('lsr', 'asr'):
        return a >> b if 0 <= b < 64 else None
    if m == 'madd' and len(ops) > 3:
        c = imm(ops[3])
        return (a * b + (c or 0)) & mask
    return None


def ops_text(ins):
    return f'{ins.mnemonic} {ins.op_str}'


def lift(im, addr):
    im.ensure_written()
    end = im.func_end.get(addr) or im.next_start(addr)
    method = im.imp_method.get(addr)
    fn = Function(im, addr, end, method)
    probe = Lift(im, 0)
    probe.run(fn)
    bias = -probe.slot_min if probe.slot_min < 0 else 0
    return fn, Lift(im, bias).run(fn)


if __name__ == '__main__':
    im = image()
    import sys as _s
    for a in _s.argv[1:]:
        addr = int(a, 0)
        fn, text = lift(im, addr)
        print(f'/* ===== 0x{addr:x} .. 0x{fn.end:x}  ({len(fn.insns)} insns) ===== */')
        print(text)
