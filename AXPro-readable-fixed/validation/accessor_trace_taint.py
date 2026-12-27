"""Conservative taint checks for original accessor replay control dependencies.

This is a scope supplement, not a proof for arbitrary mutable global state. It
tracks input/object/unknown-register origins through register and stack bytes,
and requires every visited conditional/indirect branch to be independent of
those origins. File-image loads remain an explicit initial-global assumption.
Unsupported instructions contribute an unknown origin instead of clearing it.
"""
from pathlib import Path
import json
import re
import sys

from validate_simple_methods import (Replay, REG, BASE, STACK, STOP, RET_STUB,
                                     UC_ARM64_REG_SP, UC_ARM64_REG_PC)
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
from capstone.arm64_const import ARM64_OP_REG, ARM64_OP_MEM

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'generator'))
from config import ANALYSIS as ROOT
OUT = Path(__file__).resolve().parents[1]/'build/replay'
OUT.mkdir(parents=True,exist_ok=True)
MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.detail = True
DECODED = {}
SAFE_ORIGINS = {'packaged-global', 'stack-address', 'return-address'}
SAFE_ADDRESS_ORIGINS = {'packaged-global', 'stack-address', 'self-address'}
ARITHMETIC = set('''mov movz movn movk adrp adr add sub adds subs and ands orr orn
    bic bics eor eon mvn mul madd msub umull smull umulh smulh udiv sdiv lsl lsr asr
    ror extr ubfx sbfx bfi bfxil ubfiz sbfiz uxtb uxth sxtb sxth sxtw clz rbit rev
    rev16 rev32 cmp cmn tst cset csetm csel csinc csinv csneg cinc cinv cneg ccmp ccmn
    ngc ngcs neg negs adc adcs sbc sbcs fmov fadd fsub fmul fdiv fcmp fcmpe fcsel
    fcvt scvtf ucvtf fcvtzs fcvtzu fneg fabs fsqrt fmax fmin fmaxnm fminnm
    pacibsp autibsp paciasp autiasp xpaclri nop dmb dsb isb'''.split())


def canonical(name):
    if name in ('wzr', 'xzr'):
        return 'zero'
    if name in ('wsp', 'sp'):
        return 'sp'
    if name == 'fp':
        return 'x29'
    if name == 'lr':
        return 'x30'
    if re.fullmatch(r'w\d+', name):
        return 'x' + name[1:]
    if re.fullmatch(r'[vqdshb]\d+', name):
        return 'v' + name[1:]
    return name


class TaintReplay(Replay):
    def __init__(self):
        super().__init__()
        self.taints = {f'x{i}': {'unknown-register'} for i in range(31)}
        self.taints.update({f'v{i}': {'unknown-register'} for i in range(32)})
        self.taints.update({'sp': {'stack-address'}, 'x0': {'self-address'},
                            'x1': {'selector-input'}, 'x30': {'return-address'},
                            'nzcv': {'unknown-flags'}})
        for i in range(2, 8):
            self.taints[f'x{i}'] = {'argument-input'}
        for i in range(8):
            self.taints[f'v{i}'] = {'argument-input'}
        self.memory_taints = {}
        self.branch_taints = []
        self.unsupported = []
        self.memory_address_checks = []
        self._load_destinations = []
        self._load_origins = set()
        self._store_origins = set()
        self._address_origins = set()
        self._memory_lanes = []

    def register_taint(self, name):
        name = canonical(name)
        return set() if name == 'zero' else set(self.taints.get(name, {'unknown-register'}))

    def memory_taint(self, address, size):
        if self.object_range and address < self.object_range[1] and address + size > self.object_range[0]:
            default = {'object-input'}
        elif BASE <= address and address + size <= self.img_end:
            default = {'packaged-global'}
        elif STACK <= address and address + size <= STACK + 0x200000:
            default = {'uninitialized-stack'}
        else:
            default = {'external-memory'}
        out = set()
        for byte in range(address, address + size):
            out.update(self.memory_taints.get(byte, default))
        return out

    def hook(self, u, address, size, data):
        self._load_destinations = []
        self._load_origins = set()
        self._store_origins = set()
        self._address_origins = set()
        self._memory_lanes = []
        if BASE <= address < self.img_end:
            instruction = DECODED.get(address)
            if instruction is None:
                instruction = next(MD.disasm(bytes(u.mem_read(address, 4)), address), None)
                DECODED[address] = instruction
            if instruction is None:
                self.unsupported.append({'address': address, 'reason': 'decode failed'})
            else:
                self.analyze_instruction(instruction)
        super().hook(u, address, size, data)

    def analyze_instruction(self, insn):
        mnemonic = insn.mnemonic
        # Do not trust regs_access() for alias instructions in this Capstone
        # build: CMP X2,#0 is incorrectly reported as writing X2, reading none.
        # Explicit register operands plus instruction classes are authoritative.
        explicit = [canonical(insn.reg_name(op.reg)) for op in insn.operands if op.type == ARM64_OP_REG]
        read_names = explicit[1:]
        write_names = explicit[:1]
        comparisons = {'cmp', 'cmn', 'tst', 'ccmp', 'ccmn', 'fcmp', 'fcmpe'}
        selectors = {'cset', 'csetm', 'csel', 'csinc', 'csinv', 'csneg', 'cinc', 'cinv', 'cneg', 'fcsel'}
        if mnemonic in comparisons:
            read_names = explicit[:]
            write_names = ['nzcv']
        elif mnemonic in ('nop', 'dmb', 'dsb', 'isb'):
            read_names = []
            write_names = []
        elif mnemonic in ('pacibsp', 'autibsp', 'paciasp', 'autiasp', 'xpaclri'):
            read_names = ['x30', 'sp']
            write_names = ['x30']
        if mnemonic in selectors or mnemonic in ('ccmp', 'ccmn', 'adc', 'adcs', 'sbc', 'sbcs', 'ngc', 'ngcs'):
            read_names = list(read_names) + ['nzcv']
        if insn.update_flags or mnemonic in ('adds', 'subs', 'ands', 'bics', 'negs', 'ngcs', 'adcs', 'sbcs'):
            write_names = list(write_names) + ['nzcv']
        if mnemonic.startswith('b.'):
            read_names = ['nzcv']
        elif mnemonic in ('cbz', 'cbnz', 'tbz', 'tbnz', 'br', 'braa', 'brab', 'blr', 'blraa', 'blrab'):
            read_names = explicit[:]
        reads = set()
        for name in read_names:
            reads.update(self.register_taint(name))
        # Capstone does not consistently include the previous destination for
        # partial-register insertion aliases across versions.
        if mnemonic in ('movk', 'bfi', 'bfxil') and insn.operands and insn.operands[0].type == ARM64_OP_REG:
            reads.update(self.register_taint(insn.reg_name(insn.operands[0].reg)))
        if mnemonic.startswith('b.') or mnemonic in ('cbz', 'cbnz', 'tbz', 'tbnz', 'br', 'braa', 'brab', 'blr', 'blraa', 'blrab'):
            forbidden = sorted(reads - SAFE_ORIGINS)
            self.branch_taints.append({'address': insn.address, 'instruction': mnemonic + ' ' + insn.op_str,
                                       'origins': sorted(reads), 'forbidden': forbidden})
        is_load = mnemonic.startswith('ld')
        is_store = mnemonic.startswith('st')
        if is_load or is_store:
            if mnemonic not in {'ldr', 'ldrb', 'ldrh', 'ldrsb', 'ldrsh', 'ldrsw',
                                'ldur', 'ldurb', 'ldurh', 'ldursb', 'ldursh', 'ldursw',
                                'ldp', 'ldpsw', 'str', 'strb', 'strh', 'stur', 'sturb', 'sturh', 'stp'}:
                self.unsupported.append({'address': insn.address, 'instruction': mnemonic + ' ' + insn.op_str})
            operands = insn.operands
            for operand in operands:
                if operand.type == ARM64_OP_MEM:
                    for reg in (operand.mem.base, operand.mem.index):
                        if reg:
                            self._address_origins.update(self.register_taint(insn.reg_name(reg)))
            value_regs = []
            for operand in operands:
                if operand.type == ARM64_OP_MEM:
                    break
                if operand.type == ARM64_OP_REG:
                    value_regs.append(canonical(insn.reg_name(operand.reg)))
            memory = next((op.mem for op in operands if op.type == ARM64_OP_MEM), None)
            if memory is not None and not memory.index:
                base_name = canonical(insn.reg_name(memory.base))
                base_value = self.u.reg_read(UC_ARM64_REG_SP) if base_name == 'sp' else self.x(int(base_name[1:]))
                lane_address = base_value + memory.disp
                raw_value_regs = [op for op in operands if op.type == ARM64_OP_REG]
                for index, reg in enumerate(value_regs):
                    raw_name = insn.reg_name(raw_value_regs[index].reg)
                    width = 16 if raw_name.startswith('q') else 8 if raw_name.startswith(('x', 'd')) or raw_name in ('fp', 'lr') else 4
                    if mnemonic.endswith(('rb', 'urb')):
                        width = 1
                    elif mnemonic.endswith(('rh', 'urh')):
                        width = 2
                    elif mnemonic in ('ldrsw', 'ldursw', 'ldpsw'):
                        width = 4
                    self._memory_lanes.append((lane_address, width, reg, self.register_taint(reg)))
                    lane_address += width
            if is_load:
                self._load_destinations = value_regs
                for name in value_regs:
                    self.taints[name] = set()
            else:
                for name in value_regs:
                    self._store_origins.update(self.register_taint(name))
            return
        if mnemonic in ('ret', 'retab', 'retaa'):
            return
        if mnemonic in ('bl', 'blr', 'blraa', 'blrab'):
            self.taints['x30'] = {'return-address'}
            return
        if mnemonic in ('b', 'br', 'braa', 'brab') or mnemonic.startswith('b.') or mnemonic in ('cbz', 'cbnz', 'tbz', 'tbnz'):
            return
        if mnemonic not in ARITHMETIC:
            reads.add('unsupported-instruction')
            self.unsupported.append({'address': insn.address, 'instruction': mnemonic + ' ' + insn.op_str})
        for name in write_names:
            if name != 'zero':
                self.taints[name] = set(reads)

    def track_memory(self, u, access, address, size, value, data):
        from unicorn import UC_MEM_WRITE
        super().track_memory(u, access, address, size, value, data)
        self.memory_address_checks.append({'address': address, 'size': size,
                                           'pc': u.reg_read(UC_ARM64_REG_PC),
                                           'origins': sorted(self._address_origins),
                                           'forbidden': sorted(self._address_origins - SAFE_ADDRESS_ORIGINS)})
        if access == UC_MEM_WRITE:
            for byte in range(address, address + size):
                lane = next((ln for ln in self._memory_lanes if ln[0] <= byte < ln[0] + ln[1]), None)
                self.memory_taints[byte] = set(lane[3] if lane else self._store_origins)
        else:
            origins = self.memory_taint(address, size) | self._address_origins
            # The stack address is just a carrier; an initialized slot's data
            # provenance comes from the stored value, not unrelated register data.
            self._load_origins.update(origins)
            for reg in self._load_destinations:
                lanes = [ln for ln in self._memory_lanes if ln[2] == reg and ln[0] < address + size and ln[0] + ln[1] > address]
                if lanes:
                    for start, width, _, _ in lanes:
                        self.taints[reg].update(self.memory_taint(start, width) | self._address_origins)
                elif not self._memory_lanes:
                    self.taints[reg] = set(self._load_origins)

    def on_import(self, name):
        x0, x1, x2, x3 = [self.x(i) for i in range(4)]
        input_taints = {i: self.register_taint(f'x{i}') for i in range(4)}
        return_origins = {'call-clobber'}
        if name in ('_objc_loadWeakRetained',):
            return_origins = self.memory_taint(x0, 8)
        elif name == '_objc_getProperty':
            return_origins = self.memory_taint(x0 + x2, 8)
        elif name == '_objc_storeWeak':
            return_origins = input_taints[1]
        elif name.startswith('_objc_retain') or name in ('_objc_autorelease', '_objc_autoreleaseReturnValue', '_objc_claimAutoreleasedReturnValue'):
            return_origins = input_taints[0]
        self._import_taints = input_taints
        if name in ('_objc_storeWeak', '_objc_storeStrong', '_objc_loadWeakRetained'):
            address_origins = input_taints[0]
        elif name.startswith('_objc_setProperty'):
            address_origins = input_taints[0] | input_taints[3]
        elif name == '_objc_getProperty':
            address_origins = input_taints[0] | input_taints[2]
        else:
            address_origins = None
        if address_origins is not None:
            self.memory_address_checks.append({'mock': name, 'origins': sorted(address_origins),
                                               'forbidden': sorted(address_origins - SAFE_ADDRESS_ORIGINS)})
        super().on_import(name)
        for i in range(19):
            self.taints[f'x{i}'] = {'call-clobber'}
        for i in range(8):
            self.taints[f'v{i}'] = {'call-clobber'}
        self.taints['nzcv'] = {'call-clobber'}
        self.taints['x0'] = return_origins

    def record_mock_write(self, address, size, value, name):
        super().record_mock_write(address, size, value, name)
        source = 2 if name.startswith('_objc_setProperty') else 1
        for byte in range(address, address + size):
            self.memory_taints[byte] = set(self._import_taints[source])


def main():
    sys.path.insert(0, str(Path(__file__).resolve().parents[1]/'generator'))
    import probe_accessors as probe
    probe.ALLOWED.update({'_objc_loadWeakRetained', '_objc_storeWeak'})
    captured = []

    class Capture(TaintReplay):
        def __init__(self):
            super().__init__()
            captured.append(self)

    probe.Replay = Capture
    classes = json.loads((ROOT / 'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
    methods = []
    for cls, method, ivar, kind in probe.candidates(classes):
        case = probe.run_case(cls, method, ivar, kind, 0)
        replay = captured.pop()
        violations = [b for b in replay.branch_taints if b['forbidden']]
        address_violations = [m for m in replay.memory_address_checks if m['forbidden']]
        result = {'class': cls['name'], 'selector': method['selector'],
                  'address': method['implementation'], 'accessor_case_pass': case['pass'],
                  'taint_pass': bool(case['pass'] and not violations and not address_violations and not replay.unsupported
                                     and not replay.external_reads and not replay.external_writes),
                  'branches': replay.branch_taints, 'violations': violations,
                  'address_violations': address_violations,
                  'unsupported': replay.unsupported,
                  'external_reads': replay.external_reads, 'external_writes': replay.external_writes}
        methods.append(result)
        if violations or replay.unsupported:
            print(cls['name'], method['selector'], 'violations', len(violations),
                  'unsupported', len(replay.unsupported), flush=True)
    result = {'model': 'conservative trace taint with packaged initial globals and declared ARC mocks',
              'limitation': 'Does not establish arbitrary-global-state equivalence, runtime weak registration/GC or authenticated-branch cryptography.',
              'methods': methods, 'passed': sum(m['taint_pass'] for m in methods)}
    (OUT / 'accessor-trace-taint.json').write_text(json.dumps(result, indent=2), encoding='utf8')
    print('taint passed', result['passed'], '/', len(methods), flush=True)


if __name__ == '__main__':
    main()
