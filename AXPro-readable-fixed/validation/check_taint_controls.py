"""Positive/negative controls for the conservative original-trace taint helper."""
import json
import struct
from pathlib import Path

from accessor_trace_taint import TaintReplay, BASE, STOP, DECODED
from validate_simple_methods import prepare, REG, HEAP


def check(name, words, expect_taint=False, expect_external_write=False):
    replay = TaintReplay()
    obj, _ = prepare(replay)
    replay.watch_object(obj, 0x80)
    address = BASE + 0x1000
    for offset in range(0, len(words) * 4, 4):
        DECODED.pop(address + offset, None)
    replay.u.mem_write(address, b''.join(struct.pack('<I', word) for word in words))
    replay.u.reg_write(REG[2], 0xA5)
    replay.u.reg_write(REG[3], HEAP + 0x10000)
    replay.u.emu_start(address, STOP + 4, count=100)
    violations = [b for b in replay.branch_taints if b['forbidden']]
    assert bool(violations) == expect_taint, (name, violations)
    assert bool(replay.external_writes) == expect_external_write, (name, replay.external_writes)
    assert replay.stop_reason == 'returned to STOP', (name, replay.stop_reason)
    return {'name': name, 'pass': True, 'violations': violations,
            'external_writes': replay.external_writes}


def main():
    # Each fixture modifies only its own disposable emulator image, never the
    # challenge file. All words are valid ARM64 decoded by the same Capstone path.
    conditional = [0xF100005F, 0x54000060, 0xD2800020, 0xD65F03C0, 0xD2800000, 0xD65F03C0]
    results = [check('input-dependent condition', conditional, expect_taint=True)]
    results.append(check('constant overwrite clears origin', [0xD2800002] + conditional))
    results.append(check('object-load-dependent condition', [0xF9400408, 0xF100011F, 0x54000060,
                         0xD2800020, 0xD65F03C0, 0xD2800000, 0xD65F03C0], expect_taint=True))
    results.append(check('stack forwarding preserves origin', [0xD10083FF, 0xF90003E2,
                         0xF94003E8, 0x910083FF, 0xF100011F, 0x54000060,
                         0xD2800020, 0xD65F03C0, 0xD2800000, 0xD65F03C0], expect_taint=True))
    results.append(check('extra pointed-heap write is observable', [0xF9000062, 0xD65F03C0], expect_external_write=True))
    output = Path(__file__).resolve().parent / 'taint-controls.json'
    output.write_text(json.dumps(results, indent=2), encoding='utf8')
    print('taint controls:', len(results), 'passed')


if __name__ == '__main__':
    main()
