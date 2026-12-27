"""Replay selected original ARM64 methods, using synthetic objects/import results only.

No iOS process, device, network or kernel is accessed. The inherited image loader
decodes chained fixups and strips pointer authentication at branch/return sites.
Unmapped memory is an error; no zero-filled fallback memory is created.
"""
from pathlib import Path
import hashlib
import json
import struct
import sys

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'generator'))
from config import ANALYSIS as ROOT
sys.path[:0] = [str(ROOT / 'stage7'), str(ROOT / 'python-deps')]
from emu import (Emu, REG, STOP, BASE, STACK, STUB, HEAP, HEAP_SIZE, RET_STUB,
                 UC_ARM64_REG_PC, UC_ARM64_REG_SP)
from unicorn import UC_HOOK_MEM_READ, UC_HOOK_MEM_WRITE
from unicorn.arm64_const import UC_ARM64_REG_D0

OUT = Path(__file__).resolve().parents[1]/'build/replay'
OUT.mkdir(parents=True,exist_ok=True)
CLASSES = {'STPendingTouchAction', 'AXHUDMenuRootViewController', 'omfhghy34',
           'AXGradientButton', 'AXGradientTintView', 'AXHUDReusableLayerPool'}


class Replay(Emu):
    _snapshot = None

    def __init__(self):
        super().__init__()
        self.failures = []
        self.path = []
        self.mock_super_returns_nil = False
        self.object_range = None
        self.object_reads = []
        self.object_writes = []
        self.global_reads = []
        self.global_writes = []
        self.external_reads = []
        self.external_writes = []
        self.u.hook_add(UC_HOOK_MEM_READ, self.track_memory)
        self.u.hook_add(UC_HOOK_MEM_WRITE, self.track_memory)

    def _load(self):
        # Cache only immutable mapped bytes, never a post-test emulator state.
        if Replay._snapshot is None:
            super()._load()
            Replay._snapshot = (bytes(self.u.mem_read(BASE, self.img_end - BASE)),
                                self.img_end, dict(self.names))
            return
        image, self.img_end, self.names = Replay._snapshot
        self.u.mem_map(BASE, self.img_end - BASE)
        self.u.mem_write(BASE, image)
        for address, size in [(STUB, 0x40000), (STACK, 0x200000),
                              (HEAP, HEAP_SIZE), (STOP, 0x1000), (RET_STUB, 0x1000)]:
            self.u.mem_map(address, size)
        self.u.mem_write(RET_STUB, struct.pack('<I', 0xD65F03C0))
        self.u.reg_write(UC_ARM64_REG_SP, STACK + 0x1F0000)
        self.u.reg_write(REG[30], STOP)

    def watch_object(self, address, size):
        self.object_range = (address, address + size)

    def track_memory(self, u, access, address, size, value, _):
        from unicorn import UC_MEM_WRITE
        entry = {'address': address, 'size': size,
                 'pc': u.reg_read(UC_ARM64_REG_PC)}
        is_write = access == UC_MEM_WRITE
        if is_write:
            entry['value'] = value & ((1 << (8 * size)) - 1)
        else:
            entry['value'] = int.from_bytes(u.mem_read(address, size), 'little')
        in_object = False
        if self.object_range:
            low, high = self.object_range
            if address < high and address + size > low:
                in_object = True
                entry['offset'] = address - low
                (self.object_writes if is_write else self.object_reads).append(entry)
        if BASE <= address < self.img_end:
            (self.global_writes if is_write else self.global_reads).append(entry)
        elif not in_object and not (STACK <= address and address + size <= STACK + 0x200000):
            (self.external_writes if is_write else self.external_reads).append(entry)

    def mem_unmapped(self, u, access, address, size, value, _):
        self.failures.append({'unmapped': hex(address), 'size': size,
                              'pc': hex(u.reg_read(UC_ARM64_REG_PC))})
        return False

    def hook(self, u, a, size, data):
        if self.steps > 10000:
            self.stop_reason = 'step cap'
            u.emu_stop()
            return
        self.path.append(a)
        super().hook(u, a, size, data)

    def on_import(self, name):
        args = [self.x(i) for i in range(4)]
        event = {'api': name, 'args': [hex(v) for v in args],
                 'return_address': hex(self.x(30))}
        self.events.append(event)
        if name in ('_objc_setProperty_nonatomic_copy', '_objc_setProperty_atomic_copy',
                    '_objc_setProperty_nonatomic', '_objc_setProperty_atomic'):
            # The copy itself is a mock; verifying the native import/ABI is the goal.
            self.u.mem_write(args[0] + args[3], struct.pack('<Q', args[2]))
            self.record_mock_write(args[0] + args[3], 8, args[2], name)
            self.ret()
        elif name == '_objc_getProperty':
            value = int.from_bytes(self.u.mem_read(args[0] + args[2], 8), 'little')
            self.record_mock_read(args[0] + args[2], 8, value, name)
            self.ret(value)
        elif name == '_objc_loadWeakRetained':
            value = int.from_bytes(self.u.mem_read(args[0], 8), 'little')
            event['mock_ownership'] = 'weak-load-retained'
            event['slot'] = hex(args[0])
            event['loaded_value'] = hex(value)
            self.record_mock_read(args[0], 8, value, name)
            self.ret(value)
        elif name == '_objc_storeWeak':
            event['mock_ownership'] = 'weak-store'
            event['slot'] = hex(args[0])
            self.u.mem_write(args[0], struct.pack('<Q', args[1]))
            self.record_mock_write(args[0], 8, args[1], name)
            self.ret(args[1])
        elif name == '_objc_storeStrong':
            self.u.mem_write(args[0], struct.pack('<Q', args[1]))
            self.record_mock_write(args[0], 8, args[1], name)
            self.ret()
        elif name in ('_objc_release', '__ZdlPvm'):
            self.ret()
        elif name == '_objc_msgSendSuper2':
            obj = int.from_bytes(self.u.mem_read(args[0], 8), 'little')
            event['selector'] = self.cstr(args[1])
            self.ret(0 if self.mock_super_returns_nil else obj)
        elif name == '_objc_msgSend':
            event['selector'] = self.cstr(args[1])
            event['receiver_symbol'] = self.names.get(args[0])
            if event['selector'] == 'class':
                self.ret(args[0])
            elif event['selector'] == 'array':
                self.ret(self.new_obj('NSMutableArray'))
            else:
                raise RuntimeError('Unsupported message ' + str(event))
        elif name in ('_objc_retainAutoreleasedReturnValue', '_objc_retain',
                      '_objc_autoreleaseReturnValue', '_objc_retainAutoreleaseReturnValue',
                      '_objc_retainAutorelease', '_objc_claimAutoreleasedReturnValue',
                      '_objc_autorelease'):
            self.ret(args[0])
        else:
            raise RuntimeError('Unsupported import ' + str(event))

    def record_mock_write(self, address, size, value, name):
        entry = {'address': address, 'size': size, 'value': value,
                 'pc': self.u.reg_read(UC_ARM64_REG_PC), 'mock': name}
        in_object = False
        if self.object_range:
            low, high = self.object_range
            if address < high and address + size > low:
                in_object = True
                entry['offset'] = address - low
                self.object_writes.append(entry)
        if BASE <= address < self.img_end:
            self.global_writes.append(entry)
        elif not in_object and not (STACK <= address and address + size <= STACK + 0x200000):
            self.external_writes.append(entry)

    def record_mock_read(self, address, size, value, name):
        entry = {'address': address, 'size': size, 'value': value,
                 'pc': self.u.reg_read(UC_ARM64_REG_PC), 'mock': name}
        in_object = False
        if self.object_range:
            low, high = self.object_range
            if address < high and address + size > low:
                in_object = True
                entry['offset'] = address - low
                self.object_reads.append(entry)
        if BASE <= address < self.img_end:
            self.global_reads.append(entry)
        elif not in_object and not (STACK <= address and address + size <= STACK + 0x200000):
            self.external_reads.append(entry)


def prepare(replay):
    obj = replay.new_obj('self')
    value = replay.new_obj('value')
    raw = bytearray(0x80)
    raw[8] = 0xA7
    struct.pack_into('<Q', raw, 0x10, value)
    struct.pack_into('<q', raw, 0x18, -0x1122334455)
    struct.pack_into('<d', raw, 0x20, 123.75)
    struct.pack_into('<Q', raw, 0x28, 0x1122334455667788)
    replay.u.mem_write(obj, bytes(raw))
    for i in range(29):
        replay.u.reg_write(REG[i], 0xABC000 + i * 0x101)
    replay.u.reg_write(REG[0], obj)
    replay.u.reg_write(REG[1], 0x123456)
    replay.u.reg_write(REG[2], value)
    replay.u.reg_write(REG[30], STOP)
    replay.u.reg_write(UC_ARM64_REG_D0, int.from_bytes(struct.pack('<d', -55.125), 'little'))
    return obj, value


def run_scalar(address, object_bytes, gpr=None, fpr=None, max_steps=20000):
    """Execute an original scalar accessor using a fresh cached initial image.

    gpr maps ARM64 X-register numbers to unsigned integer bit patterns. Explicit
    ObjC integer arguments normally begin at X2. fpr maps D-register numbers to
    raw 64-bit patterns, NOT Python float values (preserves NaN and negative zero).
    The result contains all object/global accesses and every synthetic API call.
    Initial object bytes are caller-supplied; only addresses in the mapped
    synthetic heap/image are usable pointers. Unrecognized imports fail closed.
    """
    from unicorn import arm64_const
    replay = Replay()
    obj, value = prepare(replay)
    replay.u.mem_write(obj, bytes(object_bytes))
    replay.watch_object(obj, len(object_bytes))
    for index, bits in (gpr or {}).items():
        replay.u.reg_write(REG[index], bits & ((1 << 64) - 1))
    for index, bits in (fpr or {}).items():
        replay.u.reg_write(getattr(arm64_const, f'UC_ARM64_REG_D{index}'), bits)
    error = None
    try:
        replay.u.emu_start(address, STOP + 4, count=max_steps)
    except Exception as exc:
        error = f'{type(exc).__name__}: {exc}'
    return {
        'address': address, 'object': obj, 'mock_value_object': value,
        'before': bytes(object_bytes).hex(),
        'after': bytes(replay.u.mem_read(obj, len(object_bytes))).hex(),
        'x0': replay.x(0), 'd0_bits': replay.u.reg_read(UC_ARM64_REG_D0),
        'stop': replay.stop_reason, 'error': error, 'steps': replay.steps,
        'object_reads': replay.object_reads, 'object_writes': replay.object_writes,
        'global_reads': replay.global_reads, 'global_writes': replay.global_writes,
        'external_reads': replay.external_reads, 'external_writes': replay.external_writes,
        'imports': replay.events, 'unmapped': replay.failures,
        'path': replay.path,
    }


def run_method(cls, method, sign):
    replay = Replay()
    obj, value = prepare(replay)
    sel = method['selector']
    if cls == 'AXHUDReusableLayerPool':
        replay.u.mem_write(obj + 8, bytes(24))
        replay.u.mem_write(obj + 0x20, struct.pack('<Q', value))
    before = bytes(replay.u.mem_read(obj, 0x80))
    replay.watch_object(obj, 0x80)
    try:
        replay.u.emu_start(int(method['implementation'], 16), STOP + 4, count=20000)
        error = None
    except Exception as exc:
        error = f'{type(exc).__name__}: {exc}'
    after = bytes(replay.u.mem_read(obj, 0x80))
    result = {'class': cls, 'selector': sel, 'sign': sign,
              'types': method['encoding'], 'address': method['implementation'],
              'body': None, 'status': 'unresolved', 'evidence': [],
              'limitations': ['Replay uses the packaged initial data image and synthetic objects/imports; it does not prove behavior after arbitrary global mutation.'],
              'replay': {'stop': replay.stop_reason, 'error': error,
                         'steps': replay.steps, 'events': replay.events,
                         'x0': hex(replay.x(0)),
                         'd0': struct.unpack('<d', int(replay.u.reg_read(UC_ARM64_REG_D0)).to_bytes(8, 'little'))[0],
                         'changed_bytes': [hex(i) for i, (a, b) in enumerate(zip(before, after)) if a != b],
                         'object_reads': replay.object_reads,
                         'object_writes': replay.object_writes,
                         'global_reads': replay.global_reads,
                         'global_writes': replay.global_writes,
                         'unmapped': replay.failures,
                         'path': [hex(a) for a in replay.path]}}
    if error or replay.stop_reason != 'returned to STOP':
        return result
    bodies = {
        'STPendingTouchAction': {
            'actionBlock': 'return _actionBlock;',
            'setActionBlock:': '_actionBlock = [setActionBlock copy];',
            'kind': 'return _kind;', 'setKind:': '_kind = setKind;',
            'pointerID': 'return _pointerID;', 'setPointerID:': '_pointerID = setPointerID;',
            'expirationTime': 'return _expirationTime;',
            'setExpirationTime:': '_expirationTime = setExpirationTime;',
            '.cxx_destruct': None,
        },
        'AXHUDMenuRootViewController': {'shouldAutorotate': 'return NO;'},
        'omfhghy34': {n: f'return {v};' for n, v in {
            '_isSystemWindow': 'YES', '_isWindowServerHostingManaged': 'NO',
            '_isSecure': 'NO', '_shouldCreateContextAsSecure': 'NO',
            '_canBecomeKeyWindow': 'YES', '_isApplicationKeyWindow': 'NO',
            '_ignoresHitTest': 'YES'}.items()},
        'AXGradientButton': {'layerClass': 'return [CAGradientLayer class];'},
        'AXGradientTintView': {'layerClass': 'return [CAGradientLayer class];'},
        'AXHUDReusableLayerPool': {
            'layers': 'return _layers;', 'setLayers:': '_layers = setLayers;',
            'usedCount': 'return _usedCount;', 'setUsedCount:': '_usedCount = setUsedCount;',
            'init': None, '.cxx_construct': None, '.cxx_destruct': None,
        },
    }
    result['body'] = bodies.get(cls, {}).get(sel)
    checks = []
    if cls == 'STPendingTouchAction':
        reads = {'actionBlock': (0x10, 8, value), 'kind': (8, 1, 0xA7),
                 'pointerID': (0x18, 8, (-0x1122334455) & ((1 << 64) - 1))}
        writes = {'setKind:': (8, 1, value & 255),
                  'setPointerID:': (0x18, 8, value),
                  'setExpirationTime:': (0x20, 8, int.from_bytes(struct.pack('<d', -55.125), 'little'))}
        if sel in reads:
            off, width, expected = reads[sel]
            checks += [replay.x(0) == expected,
                       any(x['offset'] == off and x['size'] == width for x in replay.object_reads)]
        if sel in writes:
            off, width, expected = writes[sel]
            checks += [int.from_bytes(after[off:off + width], 'little') == expected,
                       all(a == b for i, (a, b) in enumerate(zip(before, after)) if not off <= i < off + width)]
        if sel == 'expirationTime':
            checks += [replay.u.reg_read(UC_ARM64_REG_D0) == int.from_bytes(struct.pack('<d', 123.75), 'little')]
        if sel == 'setActionBlock:':
            checks += [len(replay.events) == 1,
                       replay.events[0]['api'] == '_objc_setProperty_nonatomic_copy',
                       replay.events[0]['args'] == [hex(obj), '0x123456', hex(value), '0x10']]
    if cls == 'omfhghy34' or cls == 'AXHUDMenuRootViewController':
        checks += [replay.x(0) == (1 if result['body'] == 'return YES;' else 0),
                   not replay.object_writes, not replay.events]
    if cls in ('AXGradientButton', 'AXGradientTintView'):
        sends = [x for x in replay.events if x['api'] == '_objc_msgSend']
        checks += [len(sends) == 1,
                   sends[0].get('receiver_symbol') == '_OBJC_CLASS_$_CAGradientLayer',
                   sends[0].get('selector') == 'class']
    if cls == 'AXHUDReusableLayerPool':
        if sel == 'layers':
            checks += [replay.x(0) == value]
        if sel == 'usedCount':
            checks += [replay.x(0) == 0x1122334455667788]
        if sel == 'setUsedCount:':
            checks += [int.from_bytes(after[0x28:0x30], 'little') == value]
        if sel == 'setLayers:':
            checks += [len(replay.events) == 1,
                       replay.events[0]['api'] == '_objc_storeStrong',
                       replay.events[0]['args'][:2] == [hex(obj + 0x20), hex(value)]]
    result['checks_passed'] = bool(checks) and all(checks)
    if result['body'] is not None and not result['checks_passed']:
        result['status'] = 'validation-failed'
        result['body'] = None
        return result
    result['status'] = 'replayed-readable' if result['body'] is not None else 'replayed-compiler-lifecycle-or-unsupported'
    result['evidence'] = [hex(a) for a in replay.path if BASE <= a < replay.img_end]
    if cls == 'STPendingTouchAction' and sel == 'setActionBlock:':
        result['limitations'].append('Copy allocation is mocked; original calls _objc_setProperty_nonatomic_copy(self,_cmd,newValue,0x10). ARC copy expression is the source-level equivalent.')
    if sel.startswith('.cxx_'):
        result['limitations'].append('Compiler lifecycle selector cannot be declared as an ordinary Objective-C method; regenerate it through ARC/C++ ivar lifetime, not a literal selector declaration.')
    return result


def main():
    metadata = json.loads((ROOT / 'source-reconstruction/metadata/classes.json').read_text(encoding='utf8'))
    results = []
    for cls in metadata:
        if cls['name'] not in CLASSES:
            continue
        for key, sign in [('instance_methods', '-'), ('class_methods', '+')]:
            for method in cls[key]:
                if method['selector'] in ('dequeueLayerOfClass:hostLayer:time:', 'finishFrameAtTime:'):
                    results.append({'class': cls['name'], 'selector': method['selector'],
                                    'sign': sign, 'types': method['encoding'],
                                    'address': method['implementation'], 'body': None,
                                    'status': 'unresolved', 'evidence': [],
                                    'limitations': ['Complex layer/vector control flow has not been reduced or replay-validated.']})
                    continue
                result = run_method(cls['name'], method, sign)
                print(cls['name'], method['selector'], result['status'],
                      result['replay']['stop'], result['replay']['error'])
                results.append(result)
    document = {'binary_sha256': hashlib.sha256((ROOT / 'extracted/Payload/Tips.app/Tips').read_bytes()).hexdigest(),
                'methods': results}
    (OUT / 'simple-methods.json').write_text(json.dumps(document, ensure_ascii=False, indent=2), encoding='utf8')
    print('wrote', len(results), 'method records')


if __name__ == '__main__':
    main()
