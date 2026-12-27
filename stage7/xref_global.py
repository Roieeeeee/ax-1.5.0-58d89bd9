"""Find adrp+add / adrp+ldr references to a VA inside a text range (linear disassembly)."""
import sys
from pathlib import Path
R = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(R / 'python-deps'))
from capstone import Cs, CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN
import json

B = (R / 'extracted/Payload/Tips.app/Tips').read_bytes()
J = json.loads((R / 'static-triage.json').read_text(encoding='utf8'))
MD = Cs(CS_ARCH_ARM64, CS_MODE_LITTLE_ENDIAN)
MD.skipdata = True


def off(va):
    for s in J['sections']:
        a = int(s['address'], 16)
        if s['offset'] and a <= va < a + int(s['size']):
            return s['offset'] + va - a
    raise ValueError(hex(va))


def main():
    lo = int(sys.argv[1], 16)
    hi = int(sys.argv[2], 16)
    targets = {int(t, 16) for t in sys.argv[3:]}
    prev = None
    start = lo
    for i in MD.disasm(B[off(lo):off(lo) + (hi - lo)], lo):
        w = int.from_bytes(i.bytes, 'little')
        if prev:
            pc, pw = prev
            if pw & 0x9F000000 == 0x90000000 and (w >> 5) & 31 == pw & 31:
                imm = (((pw >> 5) & 0x7FFFF) << 2) | ((pw >> 29) & 3)
                if imm & (1 << 20):
                    imm -= 1 << 21
                page = (pc & ~0xFFF) + (imm << 12)
                tgt = None
                kind = None
                if w & 0xFF000000 == 0x91000000:
                    tgt = page + (((w >> 10) & 4095) << (12 if w & (1 << 22) else 0))
                    kind = 'add'
                elif w & 0xFFC00000 in (0xF9400000, 0xB9400000):
                    tgt = page + (((w >> 10) & 4095) * (8 if w & 0xFFC00000 == 0xF9400000 else 4))
                    kind = 'ldr'
                if tgt in targets:
                    print(f'{i.address:#x} {kind} {tgt:#x} (adrp @ {pc:#x})')
        prev = (i.address, w)


if __name__ == '__main__':
    main()
