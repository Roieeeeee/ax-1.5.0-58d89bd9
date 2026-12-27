"""ARM64 -> C pseudo-code lifter for the AX Pro reconstruction.

For every function that has a saved listing under reconstruction-src/listings this
emits an instruction-by-instruction C transliteration with:

  * adrp/add + file-backed load folding, so the packer's opaque predicates
    (`__data` constants -> cmp -> cset -> table index -> braa) resolve to a
    concrete branch
  * jump-table dispatch resolution, emitting the real target instead of `goto *(x8)`
  * reachability filtering: blocks that no folded path can enter are collapsed
    into a one-line range comment (their bytes stay in the Evidence listing)
  * NSString / selector / class / import / method annotations on constants
  * per-statement address and original assembly as a trailing comment

It is a transliteration plus a constant folder, not a decompiler: w/x aliasing is
kept literal and call arguments are shown as x0..x3 (x4..x7 follow AAPCS64 but are
elided for readability). Folding assumes the `__data` contents shipped in the file;
a runtime rewrite of those slots would change the predicate outcome.

Usage:
    python lift.py --list
    python lift.py --sample 0x1010112c8
    python lift.py --all [--no-fold]
"""
from __future__ import annotations

import argparse
import json
import re
import sys
from pathlib import Path

_HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(_HERE.parent / 'python-deps'))
sys.path.insert(0, str(_HERE))

from capstone import CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN, Cs  # noqa: E402
from macho import ROOT, MachO, Symbols  # noqa: E402

MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)

LISTINGS = ROOT / 'reconstruction-src' / 'listings'
HERE = _HERE
LINE_RE = re.compile(r'^0x([0-9a-f]+):\s+(\S+)\s*(.*)$')

LOAD = {'ldr', 'ldur', 'ldar', 'ldapr', 'ldaxr', 'ldxr', 'ldrsw', 'ldrsb', 'ldrsh',
        'ldrb', 'ldrh', 'ldurb', 'ldurh', 'ldursb', 'ldursh', 'ldursw', 'ldnp', 'ldp', 'ldpsw'}
STORE = {'str', 'stur', 'stlr', 'stxr', 'stlxr', 'strb', 'strh', 'sturb', 'sturh', 'stnp', 'stp'}
CALL = {'bl', 'blr', 'blraa', 'blraaz', 'blrab', 'blrabz'}
PAC = {'pacibsp', 'paciza', 'pacib', 'autiza', 'autibsp', 'autia', 'xpaci', 'xpacd',
       'pacia', 'autib', 'retaa', 'retab', 'paciaa', 'paciasp'}
NOP = {'nop', 'hint', 'prfm', 'dmb', 'dsb', 'isb', 'cfinv', 'csdb', 'sb', 'sev', 'wfe'}

UNFOLDABLE_SECTIONS = {'__text', '__auth_stubs', '__stubs', '__la_symbol_ptr', '__common', '__bss'}


def split_ops(op_str):
    out, depth, cur = [], 0, ''
    for ch in op_str:
        if ch == '[':
            depth += 1
        elif ch == ']':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def rnum(r):
    r = r.strip()
    if r in ('sp', 'wsp'):
        return 31
    if r in ('xzr', 'wzr'):
        return 32
    if len(r) > 1 and r[0] in 'xw' and r[1:].isdigit():
        return int(r[1:])
    return None


def imm(op):
    op = op.strip()
    if op.startswith('#'):
        op = op[1:]
    try:
        return int(op, 0)
    except ValueError:
        return None


def fmt_off(v):
    if v == 0:
        return ''
    return f' - {-v:#x}' if v < 0 else f' + {v:#x}'


class Mem:
    __slots__ = ('base', 'imm', 'index', 'ext', 'shift', 'writeback', 'post')

    def __init__(self):
        self.base = ''
        self.imm = 0
        self.index = None
        self.ext = None
        self.shift = 0
        self.writeback = False
        self.post = False


def parse_mem(op):
    op = op.strip()
    m = Mem()
    if op.endswith(']!'):
        m.writeback = True
        inner = op[1:-2]
    elif op.endswith(']'):
        inner = op[1:-1]
    else:
        mt = re.match(r'^\[(.+)\],\s*(.+)$', op)
        if not mt:
            m.base = op
            return m
        inner = mt.group(1)
        m.imm = imm(mt.group(2)) or 0
        m.post = True
    parts = split_ops(inner)
    if parts:
        m.base = parts[0]
    for p in parts[1:]:
        v = imm(p)
        if v is not None:
            if m.index is None:
                m.imm = v
            else:
                m.shift = v
        elif m.index is None:
            m.index = p
        elif p.startswith(('lsl', 'lsr', 'asr', 'uxtw', 'sxtw', 'sxtb', 'sxth', 'uxtb', 'uxth')):
            bits = p.split()
            m.ext = bits[0]
            if len(bits) > 1:
                m.shift = imm(bits[1]) or 0
    return m


class Lifter:
    def __init__(self, macho: MachO, sym: Symbols, fold: bool = True, trust: bool = False):
        self.m = macho
        self.sym = sym
        self.fold = fold
        self.trust = trust          # trust folded data for pruning (aggressive mode)
        self.lines: list[str] = []
        self.consts: dict[int, int] = {}
        self.selreg: dict[str, str] = {}
        self.classreg: dict[str, str] = {}
        self.tblreg: dict[str, int] = {}
        self.stack: dict[int, int] = {}
        self.fp_off = None               # x29 = sp + fp_off (set by the prologue)
        self.tainted: set[int] = set()   # registers whose constant came from folded file data
        self.flags = None
        self.meta: dict = {}
        self.stats = dict(instructions=0, folded_loads=0, folded_branches=0,
                          resolved_dispatch=0, dead_instructions=0)
        self.recs: list[tuple[int, list[str], list[int]]] = []
        self.succ: dict[int, list[int]] = {}
        self.leaders: set[int] = set()
        self.cur_lines: list[str] = []

    # ------------------------------------------------------------------ output
    def stmt(self, code, insn=None):
        if insn is None:
            self.cur_lines.append(f'    {code}')
        else:
            self.cur_lines.append(f'    {code}  /* {insn.address:#x} {insn.mnemonic} {insn.op_str} */'.rstrip())

    def comment(self, text):
        self.cur_lines.append(f'    /* {text} */')

    # ------------------------------------------------------------------ values
    def const(self, reg):
        n = rnum(reg)
        if n is None:
            return None
        v = self.consts.get(n)
        if v is None:
            return None
        return v & 0xffffffff if reg.startswith('w') else v

    def val(self, op):
        op = op.strip()
        if op.startswith('#'):
            v = imm(op)
            return f'{v:#x}' if v is not None else op
        c = self.const(op)
        if c is not None:
            note = self.sym.describe(c)
            if note:
                if note.startswith('@"'):
                    lst = self.meta.setdefault('strings', [])
                    if note not in lst and len(lst) < 40:
                        lst.append(note)
                return f'{c:#x} /* {note} */'
            return f'{c:#x}'
        return op

    def addr_expr(self, mem: Mem):
        base_c = self.const(mem.base)
        if base_c is not None and mem.index is None:
            total = base_c + mem.imm
            note = self.sym.describe(total)
            return f'{total:#x}' + (f' /* {note} */' if note else '')
        base = self.val(mem.base)
        if mem.index:
            idx = self.val(mem.index)
            ext = mem.ext or ''
            if ext in ('uxtw', 'uxth', 'uxtb'):
                idx = f'(uint64_t)(uint32_t){idx}'
            elif ext in ('sxtw', 'sxth', 'sxtb'):
                idx = f'(int64_t)(int32_t){idx}'
            if mem.shift:
                idx = f'{idx} * {1 << mem.shift}'
            return f'{base}{fmt_off(mem.imm)} + {idx}'
        return f'{base}{fmt_off(mem.imm)}'

    def mem_targets(self, mem: Mem):
        if mem.writeback:
            newbase = f'{mem.base}{fmt_off(mem.imm)}'
            return newbase, f'{newbase} + 8', f'{mem.base} = {newbase};'
        addr = self.addr_expr(mem)
        upd = f'{mem.base} += {mem.imm:#x};' if mem.post else None
        return addr, f'{addr} + 8', upd

    def stack_slot(self, mem: Mem):
        """Frame slot offset for [sp, #n] or [x29, #n] (when x29 = sp + k)."""
        if mem.index is not None:
            return None
        if mem.base == 'sp':
            return mem.imm
        if mem.base == 'x29' and self.fp_off is not None:
            return self.fp_off + mem.imm
        return None

    def set_const(self, reg, value):
        n = rnum(reg)
        if n is None:
            return
        if reg.startswith('w'):
            value &= 0xffffffff
        self.consts[n] = value

    def kill_const(self, reg):
        n = rnum(reg)
        if n is not None:
            self.consts.pop(n, None)
            self.tainted.discard(n)

    def is_tainted(self, reg):
        n = rnum(reg)
        return n in self.tainted if n is not None else False

    def mark_taint(self, reg, tainted):
        n = rnum(reg)
        if n is None:
            return
        if tainted:
            self.tainted.add(n)
        else:
            self.tainted.discard(n)

    # ------------------------------------------------------------------ file data
    def foldable(self, va):
        if not self.fold:
            return False
        s = self.m.section_of(va)
        if not s or not s['offset']:
            return False
        return s['section'] not in UNFOLDABLE_SECTIONS

    def read_mem(self, va, size):
        off = self.m.file_offset(va)
        if off is None or off + size > len(self.m.data):
            return None
        return int.from_bytes(self.m.data[off:off + size], 'little')

    def read_pointer(self, va):
        p = self.sym.ptr.get(va)
        if p is not None:
            return p
        return self.read_mem(va, 8)

    # ------------------------------------------------------------------ flags
    @staticmethod
    def _signed(v, bits):
        if v is None:
            return None
        return v - (1 << bits) if v & (1 << (bits - 1)) else v

    def eval_cc(self, cc, a, b, kind, width=64):
        if a is None or b is None:
            return None
        if kind == 'tst':
            nz = (a & b) != 0
            return {'eq': not nz, 'ne': nz, 'hi': not nz, 'ls': nz,
                    'hs': True, 'lo': False}.get(cc)
        sa, sb = self._signed(a, width), self._signed(b, width)
        table = {
            'eq': a == b, 'ne': a != b, 'hs': a >= b, 'lo': a < b, 'hi': a > b, 'ls': a <= b,
            'ge': sa >= sb, 'lt': sa < sb, 'gt': sa > sb, 'le': sa <= sb,
            'mi': sa < 0, 'pl': sa >= 0, 'vs': False, 'vc': True,
        }
        return table.get(cc)

    def render_cc(self, cc):
        """Return (C expression, truth value if statically known and untainted)."""
        if self.flags is None:
            return f'CC_{cc}()', None
        kind = self.flags['kind']
        a, b = self.flags['a'], self.flags['b']
        tri = None
        if self.trust or not self.flags.get('taint'):
            tri = self.eval_cc(cc, self.flags.get('av'), self.flags.get('bv'), kind,
                               self.flags.get('width', 64))
        if kind == 'tst':
            text = f'({a} & {b}) {"!= 0" if cc == "ne" else "== 0"}'
            return text, tri
        if kind == 'cmp':
            table = {
                'eq': f'{a} == {b}', 'ne': f'{a} != {b}',
                'hs': f'{a} >= {b}', 'lo': f'{a} < {b}',
                'hi': f'{a} > {b}', 'ls': f'{a} <= {b}',
                'ge': f'(int64_t){a} >= (int64_t){b}', 'lt': f'(int64_t){a} < (int64_t){b}',
                'gt': f'(int64_t){a} > (int64_t){b}', 'le': f'(int64_t){a} <= (int64_t){b}',
                'mi': f'(int64_t){a} < 0', 'pl': f'(int64_t){a} >= 0',
            }
            return table.get(cc, f'CC_{cc}()'), tri
        if kind == 'fcmp':
            table = {'eq': f'{a} == {b}', 'ne': f'{a} != {b}', 'mi': f'{a} < {b}',
                     'pl': f'{a} >= {b}', 'gt': f'{a} > {b}', 'le': f'{a} <= {b}'}
            return table.get(cc, f'CC_{cc}()'), tri
        return f'CC_{cc}()', tri

    def set_flags(self, kind, a, b, av, bv, width=64, taint=False):
        self.flags = dict(kind=kind, a=a, b=b, av=av, bv=bv, width=width, taint=taint)

    # ------------------------------------------------------------------ types
    @staticmethod
    def ctype(mnemonic, dst):
        if mnemonic in ('ldrb', 'ldurb', 'strb', 'sturb', 'ldrsb', 'ldursb'):
            return 'uint8_t'
        if mnemonic in ('ldrh', 'ldurh', 'strh', 'sturh', 'ldrsh', 'ldursh'):
            return 'uint16_t'
        if mnemonic in ('ldrsw', 'ldursw'):
            return 'int32_t'
        if dst.startswith('w'):
            return 'uint32_t'
        if dst.startswith('b'):
            return 'uint8_t'
        if dst.startswith('h'):
            return 'uint16_t'
        if dst.startswith('s'):
            return 'float'
        if dst.startswith('d'):
            return 'double'
        if dst.startswith('q'):
            return 'uint128_t'
        return 'uint64_t'

    # ------------------------------------------------------------------ lifting
    @staticmethod
    def is_branch(mn):
        return mn in ('b', 'bl', 'br', 'blr', 'braa', 'braaz', 'blraa', 'blraaz',
                      'brab', 'blrab', 'cbz', 'cbnz', 'tbz', 'tbnz', 'ret') or mn.startswith('b.')

    @staticmethod
    def is_cond_branch(mn):
        return mn.startswith('b.') or mn in ('cbz', 'cbnz', 'tbz', 'tbnz')

    def lift(self, start, end):
        off = self.m.file_offset(start)
        code = self.m.data[off:off + (end - start)]
        insns = list(MD.disasm(code, start))
        leaders = {start}
        for i in insns:
            mn = i.mnemonic
            if self.is_branch(mn):
                t = imm(i.op_str.split(',')[-1]) if mn.startswith(('b.', 'cb', 'tb')) else imm(i.op_str)
                if t is not None:
                    leaders.add(t)
            if self.is_cond_branch(mn):
                leaders.add(i.address + i.size)
            if mn in ('br', 'braa', 'braaz', 'brab'):
                leaders.add(i.address + i.size)
        self.leaders = leaders
        self.recs = []
        self.succ = {}
        self.stack.clear()
        self.fp_off = None
        for i in insns:
            self.cur_lines = []
            if i.address in leaders:
                self.consts.clear()
                self.selreg.clear()
                self.classreg.clear()
                self.tblreg.clear()
            self.succ[i.address] = [i.address + i.size]
            self.instruction(i)
            self.recs.append((i.address, self.cur_lines, self.succ.get(i.address, [])))
            self.stats['instructions'] += 1
        return self.assemble(start)

    def assemble(self, start):
        by_addr = {a: s for a, _l, s in self.recs}
        reach = set()
        work = [start]
        while work:
            a = work.pop()
            if a in reach or a not in by_addr:
                continue
            reach.add(a)
            work.extend(by_addr[a])
        out: list[str] = []
        dead_start = dead_end = dead_n = None
        for a, lines, _s in self.recs:
            if a not in reach:
                if dead_start is None:
                    dead_start, dead_n = a, 1
                dead_end = a
                dead_n += 1
                continue
            if dead_start is not None:
                out.append(f'    /* --- {dead_start - 4:#x}..{dead_end:#x}: {dead_n} instructions '
                           f'unreachable after opaque-predicate folding --- */')
                self.stats['dead_instructions'] += dead_n
                dead_start = None
            if a in self.leaders:
                out.append(f'L_{a:x}:;')
            out.extend(lines)
        if dead_start is not None:
            out.append(f'    /* --- {dead_start:#x}..{dead_end:#x}: {dead_n} instructions '
                       f'unreachable after opaque-predicate folding --- */')
            self.stats['dead_instructions'] += dead_n
        return out

    # ------------------------------------------------------------------ one insn
    def instruction(self, i):
        mn, ops = i.mnemonic, split_ops(i.op_str)
        addr = i.address
        if mn in PAC or mn in NOP:
            self.comment(f'{addr:#x} {mn} {i.op_str}'.rstrip())
            return
        if mn == 'adrp' and len(ops) >= 2:
            self.set_const(ops[0], imm(ops[1]) or 0)
            self.stmt(f'{ops[0]} = {imm(ops[1]) or 0:#x};', i)
            return
        if mn in ('mov', 'movz', 'movn') and len(ops) >= 2:
            v = imm(ops[1])
            if v is not None:
                if mn == 'movn':
                    v = ~v & (0xffffffff if ops[0].startswith('w') else 0xffffffffffffffff)
                self.set_const(ops[0], v)
                self.stmt(f'{ops[0]} = {v:#x};', i)
            else:
                src = self.const(ops[1])
                if src is None:
                    self.kill_const(ops[0])
                else:
                    self.set_const(ops[0], src)
                self.stmt(f'{ops[0]} = {self.val(ops[1])};', i)
            return
        if mn == 'movk' and len(ops) >= 2:
            v = imm(ops[1]) or 0
            shift = 0
            for p in ops[2:]:
                if p.startswith('lsl'):
                    shift = imm(p.split()[1]) or 0
            old = self.const(ops[0]) or 0
            new = (old & ~(0xffff << shift)) | (v << shift)
            self.set_const(ops[0], new)
            self.stmt(f'{ops[0]} = {new:#x};  /* movk */', i)
            return
        if mn in ('cmp', 'cmn', 'tst') and len(ops) >= 2:
            a, b = self.val(ops[0]), self.val(ops[1])
            av, bv = self.const(ops[0]), self.const(ops[1])
            width = 32 if ops[0].startswith('w') else 64
            self.set_flags('tst' if mn == 'tst' else 'cmp', a, b,
                           av, ((-bv) & 0xffffffffffffffff if (mn == 'cmn' and bv is not None) else bv),
                           width, self.is_tainted(ops[0]) or self.is_tainted(ops[1]))
            self.stmt(f'/* flags: {mn} {a}, {b} */', i)
            return
        if mn in ('adds', 'subs', 'ands') and len(ops) >= 3:
            av, bv = self.const(ops[1]), self.const(ops[2])
            self.set_flags('cmp', self.val(ops[1]), self.val(ops[2]), av,
                           bv if mn != 'subs' else ((-bv) & 0xffffffffffffffff if bv is not None else None),
                           32 if ops[0].startswith('w') else 64)
            self.stmt(f'{ops[0]} = {self.val(ops[1])} {"+" if mn == "adds" else "-"} {self.val(ops[2])}; /* sets flags */', i)
            return
        if mn == 'fcmp' and len(ops) >= 2:
            self.set_flags('fcmp', ops[0], ops[1], None, None)
            self.stmt(f'/* float flags: fcmp {ops[0]}, {ops[1]} */', i)
            return
        if mn in ('csel', 'csinc', 'csinv', 'csneg') and len(ops) >= 4:
            text, tri = self.render_cc(ops[3])
            if tri is not None:
                chosen = ops[1] if tri else ops[2]
                self.stmt(f'{ops[0]} = {self.val(chosen)};  /* folded csel */', i)
            else:
                self.stmt(f'{ops[0]} = {text} ? {self.val(ops[1])} : {self.val(ops[2])};', i)
            return
        if mn in ('cset', 'csetm') and len(ops) >= 2:
            text, tri = self.render_cc(ops[1])
            if tri is not None:
                val = (1 if tri else 0) if mn == 'cset' else (-1 if tri else 0)
                self.set_const(ops[0], val & (0xffffffff if ops[0].startswith('w') else 0xffffffffffffffff))
                self.stmt(f'{ops[0]} = {val & 0xffffffffffffffff:#x};  /* folded {mn}({ops[1]}) */', i)
            else:
                self.stmt(f'{ops[0]} = {text} ? {1 if mn == "cset" else -1} : 0;', i)
            return
        if mn in ('cinc', 'cneg') and len(ops) >= 3:
            text, tri = self.render_cc(ops[2])
            self.stmt(f'{ops[0]} = {text} ? {ops[1]} {"+ 1" if mn == "cinc" else ""} : {ops[1]};', i)
            return
        if mn in LOAD:
            self.load(i)
            return
        if mn in STORE:
            self.store(i)
            return
        if mn in CALL:
            self.call(i)
            return
        if mn.startswith('ret'):
            self.stmt('return x0;', i)
            self.succ[addr] = []
            return
        if mn in ('br', 'braa', 'braaz', 'brab'):
            target = self.tblreg.get(ops[0]) if ops else None
            tainted = self.is_tainted(ops[0]) if ops else True
            if target and (self.trust or not tainted):
                self.stats['resolved_dispatch'] += 1
                name = self.sym.describe(target) or f'sub_{target:x}'
                self.stmt(f'goto L_{target:x};  /* dispatcher -> {name} */', i)
                self.succ[addr] = [target]
            elif target:
                # resolved from folded data: informative, but the block right after
                # the dispatcher must stay reachable as well
                self.stats['unreliable_dispatch'] = self.stats.get('unreliable_dispatch', 0) + 1
                name = self.sym.describe(target) or f'sub_{target:x}'
                self.stmt(f'goto L_{target:x};  /* dispatcher (folded data) -> {name} */', i)
                self.succ[addr] = [target, addr + i.size]
            else:
                self.stmt(f'goto *{ops[0] if ops else "lr"};  /* indirect jump (unresolved) */', i)
                self.succ[addr] = sorted(self.leaders) + [addr + i.size]
                self.stats['unresolved_dispatch'] = self.stats.get('unresolved_dispatch', 0) + 1
            return
        if mn == 'b':
            t = imm(ops[0]) if ops else None
            if t is not None:
                name = self.sym.describe(t) or f'sub_{t:x}'
                self.stmt(f'goto {name};  /* tail-call or jump */', i)
                self.succ[addr] = [t] if not self.sym.describe(t) else []
            else:
                self.stmt(f'goto *{ops[0]};', i)
                self.succ[addr] = []
            return
        if mn.startswith('b.') and ops:
            cc = mn[2:]
            t = imm(ops[0])
            text, tri = self.render_cc(cc)
            if tri is True:
                self.stats['folded_branches'] += 1
                self.stmt(f'goto L_{t:x};  /* b.{cc} folded: always taken */', i)
                self.succ[addr] = [t]
            elif tri is False:
                self.stats['folded_branches'] += 1
                self.stmt(f'/* b.{cc} folded: never taken */', i)
                self.succ[addr] = [addr + i.size]
            else:
                self.stmt(f'if ({text}) goto L_{t:x};', i)
                self.succ[addr] = [t, addr + i.size]
            return
        if mn in ('cbz', 'cbnz') and len(ops) >= 2:
            t = imm(ops[1])
            v = self.const(ops[0])
            if v is not None:
                taken = (v == 0) if mn == 'cbz' else (v != 0)
                self.stats['folded_branches'] += 1
                if taken:
                    self.stmt(f'goto L_{t:x};  /* {mn} folded */', i)
                    self.succ[addr] = [t]
                else:
                    self.stmt(f'/* {mn} folded: never taken */', i)
                    self.succ[addr] = [addr + i.size]
                return
            self.stmt(f'if ({self.val(ops[0])} {"==" if mn == "cbz" else "!="} 0) goto L_{t:x};', i)
            self.succ[addr] = [t, addr + i.size]
            return
        if mn in ('tbz', 'tbnz') and len(ops) >= 3:
            bit, t = imm(ops[1]) or 0, imm(ops[2])
            self.stmt(f'if ({"!(" if mn == "tbz" else ""}{ops[0]} & (1 << {bit}))'
                      f'{")" if mn == "tbz" else ""} goto L_{t:x};', i)
            self.succ[addr] = [t, addr + i.size]
            return
        if mn in ('mul', 'mneg', 'umull', 'smull', 'udiv', 'sdiv', 'lsl', 'lsr', 'asr', 'ror',
                  'sxtw', 'uxtw', 'sxtb', 'sxth', 'uxtb', 'uxth', 'neg', 'negs', 'mvn',
                  'rev', 'rev16', 'rev32', 'clz', 'rbit', 'and', 'orr', 'eor', 'bic', 'orn',
                  'eon', 'bics', 'add', 'sub'):
            self.arith(i)
            return
        if mn == 'madd' and len(ops) >= 4:
            c = [self.const(o) for o in ops[1:4]]
            if all(x is not None for x in c):
                v = (c[0] * c[1] + c[2]) & (0xffffffff if ops[0].startswith('w') else 0xffffffffffffffff)
                self.set_const(ops[0], v)
                self.stmt(f'{ops[0]} = {v:#x};', i)
            else:
                self.kill_const(ops[0])
                self.stmt(f'{ops[0]} = {self.val(ops[1])} * {self.val(ops[2])} + {self.val(ops[3])};', i)
            return
        if mn == 'msub' and len(ops) >= 4:
            self.kill_const(ops[0])
            self.stmt(f'{ops[0]} = {self.val(ops[1])} - {self.val(ops[2])} * {self.val(ops[3])};', i)
            return
        if mn.startswith('f') and mn != 'fmov':
            self.float_op(i)
            return
        if mn == 'fmov' and len(ops) >= 2:
            self.stmt(f'{ops[0]} = {ops[1]};', i)
            return
        if mn.startswith('ld'):
            self.load(i)
            return
        if mn.startswith('st'):
            self.store(i)
            return
        self.stmt(f'/* UNRENDERED {mn} {i.op_str} */', i)
        self.meta['unrendered'] = self.meta.get('unrendered', 0) + 1

    # ------------------------------------------------------------------ groups
    def arith(self, i):
        mn, ops = i.mnemonic, split_ops(i.op_str)
        if len(ops) < 2:
            self.stmt(f'/* {mn} {i.op_str} */', i)
            return
        dst = ops[0]
        if dst == 'sp':
            self.stack.clear()
        if dst == 'x29' and len(ops) >= 3 and ops[1] == 'sp':
            self.fp_off = imm(ops[2]) if ops[2].startswith('#') else self.const(ops[2])
        self.mark_taint(dst, any(self.is_tainted(o) for o in ops[1:] if rnum(o) is not None))
        a = self.const(ops[1])
        b = self.const(ops[2]) if len(ops) >= 3 else None
        if b is None and len(ops) >= 3 and ops[2].startswith('#'):
            b = imm(ops[2]) & 0xffffffff if ops[1].startswith('w') else imm(ops[2])
        extra = ops[3:] if len(ops) > 3 else []
        shift_op, shift_amt = '', 0
        if extra:
            mm = re.match(r'(lsl|lsr|asr|uxtw|sxtw|uxth|sxth|uxtb|sxtb)\s*#?(0x[0-9a-fA-F]+|\d+)?',
                          ' '.join(extra))
            if mm:
                kind, amt = mm.group(1), mm.group(2)
                if kind in ('lsl', 'lsr', 'asr') and amt:
                    shift_op, shift_amt = ('<<' if kind == 'lsl' else '>>'), int(amt, 0)
                    if b is not None:
                        b = (b << shift_amt) & 0xffffffffffffffff if shift_op == '<<' else b >> shift_amt
                elif kind.startswith(('uxt', 'sxt')):
                    shift_op, shift_amt = 'ext', int(amt, 0) if amt else 0
                    if b is not None:
                        b = (b & 0xffffffff) << shift_amt
        if a is not None and b is not None and mn in ('add', 'sub', 'and', 'orr', 'eor', 'mul',
                                                      'lsl', 'lsr', 'asr', 'bic', 'orn', 'eon'):
            v = {'add': a + b, 'sub': a - b, 'and': a & b, 'orr': a | b, 'eor': a ^ b,
                 'mul': a * b, 'lsl': a << (b & 63), 'lsr': a >> (b & 63),
                 'asr': a >> (b & 63), 'bic': a & ~b, 'orn': a | ~b, 'eon': a ^ ~b}[mn]
            v &= 0xffffffff if dst.startswith('w') else 0xffffffffffffffff
            self.set_const(dst, v)
            note = self.sym.describe(v)
            self.stmt(f'{dst} = {v:#x};' + (f'  /* {note} */' if note else ''), i)
            return
        if mn == 'umull' and len(ops) >= 3:
            if a is not None and b is not None:
                v = ((a & 0xffffffff) * (b & 0xffffffff)) & 0xffffffffffffffff
                self.set_const(dst, v)
                self.stmt(f'{dst} = {v:#x};  /* umull folded */', i)
            else:
                self.kill_const(dst)
                self.stmt(f'{dst} = (uint64_t)(uint32_t){ops[1]} * (uint64_t)(uint32_t){ops[2]};', i)
            return
        if mn in ('sxtb', 'sxth', 'sxtw', 'uxtb', 'uxth', 'uxtw'):
            cast = {'sxtb': '(int64_t)(int8_t)', 'sxth': '(int64_t)(int16_t)',
                    'sxtw': '(int64_t)(int32_t)', 'uxtb': '(uint64_t)(uint8_t)',
                    'uxth': '(uint64_t)(uint16_t)', 'uxtw': '(uint64_t)(uint32_t)'}[mn]
            self.kill_const(dst)
            self.stmt(f'{dst} = {cast}{ops[1]};', i)
            return
        if mn == 'neg':
            if a is not None:
                self.set_const(dst, (-a) & 0xffffffffffffffff)
                self.stmt(f'{dst} = {-a & 0xffffffffffffffff:#x};', i)
            else:
                self.kill_const(dst)
                self.stmt(f'{dst} = -{self.val(ops[1])};', i)
            return
        if mn == 'mvn':
            if a is not None:
                v = (~a) & (0xffffffff if dst.startswith('w') else 0xffffffffffffffff)
                self.set_const(dst, v)
                self.stmt(f'{dst} = {v:#x};', i)
            else:
                self.kill_const(dst)
                self.stmt(f'{dst} = ~{self.val(ops[1])};', i)
            return
        if mn not in ('and', 'orr', 'eor', 'bic', 'orn', 'eon'):
            self.kill_const(dst)
        op = {'add': '+', 'sub': '-', 'and': '&', 'orr': '|', 'eor': '^', 'bic': '& ~',
              'orn': '| ~', 'eon': '^ ~', 'mul': '*', 'udiv': '/', 'sdiv': '/',
              'lsl': '<<', 'lsr': '>>', 'asr': '>>', 'ror': 'ror', 'bics': '& ~'}.get(mn, mn)
        rhs = self.val(ops[2]) if len(ops) >= 3 else ''
        if shift_op in ('<<', '>>'):
            rhs = f'({rhs} {shift_op} {shift_amt})'
        elif shift_op == 'ext':
            rhs = f'((uint64_t)(uint32_t){rhs}{f" * {1 << shift_amt}" if shift_amt else ""})'
        if len(ops) >= 3:
            self.stmt(f'{dst} = {self.val(ops[1])} {op} {rhs};', i)
        else:
            self.stmt(f'{dst} = {op}{self.val(ops[1])};', i)

    def float_op(self, i):
        mn, ops = i.mnemonic, split_ops(i.op_str)
        table = {'fadd': '+', 'fsub': '-', 'fmul': '*', 'fdiv': '/'}
        if mn in table and len(ops) >= 3:
            self.stmt(f'{ops[0]} = {ops[1]} {table[mn]} {ops[2]};', i)
        elif mn in ('fabs', 'fneg', 'fsqrt', 'frintm', 'frintp', 'frintz'):
            fn = {'fabs': 'fabs', 'fneg': '-', 'fsqrt': 'sqrt', 'frintm': 'floor',
                  'frintp': 'ceil', 'frintz': 'trunc'}[mn]
            self.stmt(f'{ops[0]} = {fn}({ops[1]});', i)
        elif mn in ('scvtf', 'ucvtf'):
            self.stmt(f'{ops[0]} = (float){ops[1]};', i)
        elif mn in ('fcvtzs', 'fcvtzu'):
            self.stmt(f'{ops[0]} = (int64_t){ops[1]};', i)
        elif mn == 'fcvt':
            self.stmt(f'{ops[0]} = (double){ops[1]};', i)
        elif mn == 'fcsel' and len(ops) >= 4:
            text, tri = self.render_cc(ops[3])
            self.stmt(f'{ops[0]} = {text} ? {ops[1]} : {ops[2]};', i)
        elif mn == 'fcmp':
            self.set_flags('fcmp', ops[0], ops[1], None, None)
            self.stmt(f'/* float flags: fcmp {i.op_str} */', i)
        else:
            self.stmt(f'/* {mn} {i.op_str} */', i)

    def load(self, i):
        mn, ops = i.mnemonic, split_ops(i.op_str)
        if len(ops) < 2:
            self.stmt(f'/* {mn} {i.op_str} */', i)
            return
        mem = parse_mem(ops[-1])
        ct = self.ctype(mn, ops[0])
        base_c = self.const(mem.base)
        # 1. jump table: ldr xT, [base, wIdx, uxtw #3]
        if mem.index is not None and base_c is not None:
            idx = self.const(mem.index)
            if idx is not None:
                slot = base_c + (idx << mem.shift)
                target = self.read_pointer(slot)
                if target:
                    self.tblreg[ops[0]] = target
                    name = self.sym.describe(target) or f'sub_{target:x}'
                    self.stmt(f'{ops[0]} = {target:#x};  /* jump-table[{idx}] -> {name} */', i)
                    return
        # 1b. frame-slot forwarded constant: ldr xT, [sp|#x29, #off]
        slot = self.stack_slot(mem)
        if slot is not None and slot in self.stack:
            raw = self.stack[slot]
            self.set_const(ops[0], raw)
            self.mark_taint(ops[0], True)
            self.stats['folded_loads'] += 1
            self.stmt(f'{ops[0]} = {raw & 0xffffffffffffffff:#x};  '
                      f'/* folded frame slot {mem.base}+{mem.imm:#x} */', i)
            return
        # 2. file-backed constant load
        if mem.index is None and base_c is not None:
            va = base_c + mem.imm
            if self.foldable(va):
                size = {'uint8_t': 1, 'uint16_t': 2, 'uint32_t': 4, 'uint64_t': 8,
                        'int32_t': 4}.get(ct, 8)
                raw = self.read_pointer(va) if size == 8 and self.sym.ptr.get(va) else self.read_mem(va, size)
                if raw is not None:
                    if ct == 'int32_t':
                        raw = raw - (1 << 32) if raw & 0x80000000 else raw
                    elif ct == 'uint8_t':
                        raw &= 0xff
                    elif ct == 'uint16_t':
                        raw &= 0xffff
                    self.set_const(ops[0], raw)
                    self.mark_taint(ops[0], True)
                    self.stats['folded_loads'] += 1
                    self.stmt(f'{ops[0]} = {raw & 0xffffffffffffffff:#x};  /* folded load {va:#x} */', i)
                    return
        addr, addr2, upd = self.mem_targets(mem)
        if mn in ('ldp', 'ldpsw', 'ldnp') and len(ops) >= 3:
            ct2 = 'int32_t' if mn == 'ldpsw' else self.ctype(mn, ops[1])
            self.stmt(f'{ops[0]} = *({ct} *)({addr});', i)
            self.stmt(f'{ops[1]} = *({ct2} *)({addr2});')
            self.kill_const(ops[0])
            self.kill_const(ops[1])
            if upd:
                self.stmt(upd)
            return
        self.kill_const(ops[0])
        self.selreg.pop(ops[0], None)
        self.classreg.pop(ops[0], None)
        self.stmt(f'{ops[0]} = *({ct} *)({addr});', i)
        if mem.index is None:
            slot = (base_c if base_c is not None else None)
            slot = None if slot is None else slot + mem.imm
            if slot is not None:
                sel = self.sym.selref(slot)
                if sel:
                    self.selreg[ops[0]] = sel
                cls = self.sym.classref(slot)
                if cls:
                    self.classreg[ops[0]] = cls
        if upd:
            self.stmt(upd)

    def store(self, i):
        mn, ops = i.mnemonic, split_ops(i.op_str)
        if len(ops) < 2:
            self.stmt(f'/* {mn} {i.op_str} */', i)
            return
        mem = parse_mem(ops[-1])
        ct = self.ctype(mn, ops[0])
        addr, addr2, upd = self.mem_targets(mem)
        base_c = self.const(mem.base)
        if mem.base == 'sp' and mem.index is None:
            for k, reg in enumerate(ops[:-1]):
                val = self.const(reg)
                off = mem.imm + 8 * k
                if val is not None:
                    self.stack[off] = val
                else:
                    self.stack.pop(off, None)
        slot = self.stack_slot(mem)
        if slot is not None:
            for k, reg in enumerate(ops[:-1]):
                val = self.const(reg)
                off = slot + 8 * k
                if val is not None:
                    self.stack[off] = val
                else:
                    self.stack.pop(off, None)
        if base_c is not None and mem.index is None:
            self.tblreg.pop(ops[0], None)
        if mn in ('stp', 'stnp') and len(ops) >= 3:
            ct2 = self.ctype(mn, ops[1])
            self.stmt(f'*({ct} *)({addr}) = {self.val(ops[0])};', i)
            self.stmt(f'*({ct2} *)({addr2}) = {self.val(ops[1])};')
            if upd:
                self.stmt(upd)
            return
        self.stmt(f'*({ct} *)({addr}) = {self.val(ops[0])};', i)
        if upd:
            self.stmt(upd)

    def call(self, i):
        mn, ops = i.mnemonic, split_ops(i.op_str)
        target = None
        if mn == 'bl' and ops:
            target = imm(ops[0])
        elif ops and rnum(ops[0]) is not None:
            target = self.const(ops[0])
        if target is not None:
            name = self.sym.describe(target) or f'sub_{target:x}'
            if target in self.sym.imp_to_method:
                sig = self.sym.imp_to_method[target][0]
                name = f'{sig[1]}[{sig[0]} {sig[2]}]'
            self.meta.setdefault('calls', []).append([i.address, target, name])
        else:
            name = f'(*{ops[0]})' if ops else '(*?)'
            self.meta.setdefault('indirect', []).append(i.address)
        sel = self.selreg.get('x1') or self.selreg.get('w1')
        if not sel:
            sc = self.const('x1')
            sel = self.sym.selref(sc) if sc is not None else None
        if name in ('_objc_msgSend', '_objc_msgSendSuper2') and sel:
            self.meta.setdefault('selectors', []).append([i.address, sel])
            recv = 'super' if name == '_objc_msgSendSuper2' else (
                self.classreg.get('x0') or self.classreg.get('w0') or 'x0')
            self.stmt(f'x0 = {self.render_msg(recv, sel)};', i)
            self.after_call()
            return
        if name in ('_objc_retain', '_objc_release', '_objc_retainAutoreleasedReturnValue', '_objc_autorelease'):
            self.stmt(f'x0 = {name}(x0);', i)
            return
        if name == '_objc_storeStrong':
            self.stmt(f'{name}(x0, x1);  /* *x0 = x1 (ARC strong store) */', i)
            return
        self.stmt(f'x0 = {name}(x0, x1, x2, x3);', i)
        self.after_call()

    def after_call(self):
        self.consts.clear()
        self.selreg.clear()
        self.classreg.clear()
        self.tblreg.clear()
        self.tainted.clear()
        self.flags = None

    @staticmethod
    def render_msg(receiver, sel):
        parts = sel.split(':')
        if len(parts) == 1:
            return f'[{receiver} {sel}]'
        args = ['x2', 'x3', 'x4', 'x5', 'x6', 'x7']
        segs = []
        for idx, piece in enumerate(parts[:-1]):
            arg = args[idx] if idx < len(args) else '?'
            segs.append(f'{piece}:{arg}')
        return f'[{receiver} {" ".join(segs)}]'


def inventory():
    items = []
    for f in sorted(LISTINGS.rglob('*.txt')):
        addrs = []
        for line in f.read_text(encoding='utf8', errors='replace').splitlines():
            m = LINE_RE.match(line)
            if m:
                addrs.append(int(m.group(1), 16))
        if not addrs:
            continue
        stem = f.stem
        addr = int(stem.split('_')[0], 16)
        items.append(dict(cls=f.parent.name, name=stem.split('_', 1)[1] if '_' in stem else stem,
                          start=addr, end=max(addrs) + 4, listing=str(f.relative_to(ROOT)),
                          insns=len(addrs)))
    return items


def decl_block():
    regs = ', '.join(f'x{i}' for i in range(31))
    return (f'    uint64_t {regs}, sp;\n'
            f'    uint32_t w0, w1, w2, w3, w4, w5, w6, w7, w8, w9, w10, w11, w12, w13, w14, w15, w16, w17, w18, w19, w20, w21, w22, w23, w24, w25, w26, w27, w28, w29, w30;\n'
            f'    double d0, d1, d2, d3, d4, d5, d6, d7, d8, d9, d10, d11, d12, d13, d14, d15, d16, d17, d18, d19, d20, d21, d22, d23, d24, d25, d26, d27, d28, d29, d30, d31;\n'
            f'    float s0, s1, s2, s3, s4, s5, s6, s7, s8, s9, s10, s11, s12, s13, s14, s15, s16, s17, s18, s19, s20, s21, s22, s23, s24, s25, s26, s27, s28, s29, s30, s31;\n')


def lift_one(L, item):
    L.lines = []
    L.meta = {}
    L.stats = dict(instructions=0, folded_loads=0, folded_branches=0,
                   resolved_dispatch=0, dead_instructions=0)
    body = L.lift(item['start'], item['end'])
    st = L.stats
    head = [f"/* {item['cls']} :: {item['name']}",
            f' * address : {item["start"]:#x} .. {item["end"]:#x}   ({item["insns"]} insns in listing)',
            f' * listing : {item["listing"]}',
            f' * folding : {st["folded_loads"]} data loads, {st["folded_branches"]} predicates, '
            f'{st["resolved_dispatch"]} dispatchers resolved, {st["dead_instructions"]} dead insns skipped',
            ' */',
            f'void sub_{item["start"]:x}(void)', '{', decl_block().rstrip('\n')]
    return '\n'.join(head + body + ['}', '']), L.meta, st


def main(argv=None):
    ap = argparse.ArgumentParser()
    ap.add_argument('--sample', help='lift one address')
    ap.add_argument('--list', action='store_true')
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--no-fold', action='store_true', help='disable __data constant folding')
    ap.add_argument('--trust-folded', action='store_true',
                    help='also use folded data for reachability pruning (aggressive, '
                         'assumes the shipped __data values are the runtime values)')
    ap.add_argument('--out', help='output directory for --all')
    args = ap.parse_args(argv)
    inv = inventory()
    by_addr = {it['start']: it for it in inv}
    if args.list:
        for it in inv:
            print(f"{it['start']:#x} {it['insns']:6d} {it['cls']}.{it['name']}")
        print(f'total functions: {len(inv)}, instructions: {sum(i["insns"] for i in inv)}')
        return
    m = MachO()
    sym = Symbols(m)
    L = Lifter(m, sym, fold=not args.no_fold, trust=args.trust_folded)
    if args.sample:
        a = int(args.sample, 16)
        item = by_addr.get(a) or dict(cls='raw', name=f'sub_{a:x}', start=a, end=a + 0x400,
                                      listing='(ad-hoc window)', insns=0)
        text, meta, st = lift_one(L, item)
        print(text)
        print(json.dumps(st, indent=1))
        return
    if args.all:
        default_dir = '_lifted_folded' if args.trust_folded else '_lifted'
        out = Path(args.out) if args.out else HERE / default_dir
        out.mkdir(parents=True, exist_ok=True)
        meta = {}
        totals = dict(functions=0, folded_loads=0, folded_branches=0,
                      resolved_dispatch=0, dead_instructions=0, instructions=0)
        for cls in sorted({it['cls'] for it in inv}):
            parts = [f'/* AX Pro 1.5.0 - mechanically lifted pseudo-code for class {cls}.',
                     ' * Generated by src-restore/lift.py from the extracted Mach-O.',
                     ' * Every statement keeps its address and original assembly.',
                     ' * Blocks unreachable after opaque-predicate folding are collapsed into comments.',
                     ' */', '']
            for it in [x for x in inv if x['cls'] == cls]:
                text, md, st = lift_one(L, it)
                parts.append(text)
                meta[f"{it['start']:#x}"] = dict(cls=it['cls'], name=it['name'], **md)
                totals['functions'] += 1
                for k in ('folded_loads', 'folded_branches', 'resolved_dispatch',
                          'dead_instructions', 'instructions'):
                    totals[k] += st[k]
            (out / f'{cls}.c').write_text('\n'.join(parts), encoding='utf8')
            print('wrote', out / f'{cls}.c')
        idx_name = 'lift-index-folded.json' if args.trust_folded else 'lift-index.json'
        (HERE / idx_name).write_text(json.dumps(meta, ensure_ascii=False, indent=1), encoding='utf8')
        tot_name = 'lift-totals-folded.json' if args.trust_folded else 'lift-totals.json'
        (HERE / tot_name).write_text(json.dumps(totals, indent=1), encoding='utf8')
        print(json.dumps(totals, indent=1))
        return
    ap.print_help()


if __name__ == '__main__':
    main()
