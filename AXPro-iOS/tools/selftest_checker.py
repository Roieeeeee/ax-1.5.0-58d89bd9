"""Prove the checker actually catches every defect class it claims to catch.

For each defect: inject it into a real source file, run check_project.py, assert it is
reported, then restore the file. Leaves the tree unchanged.
"""
from __future__ import annotations

import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
CHECKER = ROOT / 'tools' / 'check_project.py'
RENDER = ROOT / 'AXPro' / 'HUD' / 'AXHUDRenderer.m'
PROVIDER = ROOT / 'AXPro' / 'Game' / 'AXFrameProvider.m'
APPDELEGATE = ROOT / 'AXPro' / 'App' / 'AXAppDelegate.m'
TASKPORT = ROOT / 'AXPro' / 'Memory' / 'AXTaskPortBackend.m'
SYMBOLS = ROOT / 'AXPro' / 'Kernel' / 'AXKernelSymbols.m'
KRWBACKEND = ROOT / 'AXPro' / 'Memory' / 'AXKernelRWBackend.m'
EXPLOIT = ROOT / 'AXPro' / 'Exploit' / 'AXDarkSwordExploit.m'
TWEAKSRC = ROOT / 'Tweak' / 'Tweak.xm'
MAKEFILE = ROOT / 'Tweak' / 'Makefile'
MINIMAP = ROOT / 'AXPro' / 'Game' / 'AXCoordinateTransform.m'

# name, path, old, new, description
CASES = [
    ('data-source', APPDELEGATE,
     '[AXHUDWindow sharedWindow].renderer.dataSource = self.provider;',
     '',
     'leaves the renderer without a data source'),
    ('stack-offset', PROVIDER,
     'if (!_contextAddress) {',
     'if (!_contextAddress) {\n    (void)(_contextAddress + 0x1f8);',
     'reads the original consumer stack slot as a context field'),
    ('own-header', TASKPORT,
     '#import "AXTaskPortBackend.h"\n#import "AXMemoryBackend.h"',
     '#import "AXMemoryBackend.h"',
     'implements a class whose interface it never imported'),
    ('private-symbol', EXPLOIT,
     'kAXIOSurfaceAllocSizeKey: @(size),',
     'kIOSurfaceAllocSize: @(size),',
     'uses a CFString constant the target does not link'),
    ('makefile-comment', MAKEFILE,
     '# Makefile - Theos build',
     '// Makefile - Theos build',
     'uses a C++ comment in a GNU makefile'),
    ('symbol-xref', SYMBOLS,
     'if ([stringAddresses containsObject:@(target)]) {',
     'if (YES) {',
     'accepts an ADRP/ADD pair without checking it points at the string'),
    ('slide-relocation', KRWBACKEND,
     'slide:_adoptedSlide',
     'slide:0',
     'relocates kernel symbols with a zero slide'),
    ('translation-unused', KRWBACKEND,
     '[self physicalAddressForVirtual:virtualAddress inPmap:_pmapAddress]',
     '(uint64_t)0',
     'leaves the page-table walk without callers'),
    ('exploit-lifecycle', EXPLOIT,
     'pthread_join(gFreeThread, NULL);',
     '(void)gFreeThread;',
     'never joins the race thread'),
    ('main-thread-exploit', APPDELEGATE,
     'dispatch_async(dispatch_get_global_queue(QOS_CLASS_USER_INITIATED, 0), ^{\n'
     '        [self attachOnBackgroundQueue];\n    });',
     '[self attachOnBackgroundQueue];',
     'runs the exploit synchronously during launch'),
    ('tweak-pointer-check', TWEAKSRC,
     'AXRangeIsMapped(address, size, VM_PROT_READ)',
     'YES',
     'memcpy through an unvalidated pointer'),
    ('kill-remnant', APPDELEGATE,
     '[[AXHUDWindow sharedWindow].menuController refreshStatus];',
     '[[AXHUDWindow sharedWindow].menuController refreshStatus];\n'
     '    if ([[AXSettingsStore shared] isOnForKey:@"auto.kill"]) { }',
     'lets the removed kill switch back into the launch path'),
    ('projection-dropped', RENDER,
     'if (![self screenPointForRecord:record profile:profile viewport:viewport\n'
     '                                  point:&point]) {',
     'if (NO) {',
     'draws record floats as if they were screen points'),
    ('minimap-constants', MINIMAP,
     '55.400001525878906f',
     '55.0f',
     'loses the verified minimap scale constant'),
]


def run_checker() -> tuple[int, str]:
    result = subprocess.run([sys.executable, str(CHECKER)], capture_output=True, text=True)
    return result.returncode, result.stdout + result.stderr


def main() -> int:
    baseline_code, baseline_out = run_checker()
    if baseline_code != 0:
        print('baseline is not clean, aborting')
        print(baseline_out)
        return 1
    failures = 0
    for name, path, old, new, description in CASES:
        original = path.read_text(encoding='utf8')
        if old not in original:
            print(f'[{name}] SKIP: pattern not present ({description})')
            failures += 1
            continue
        try:
            path.write_text(original.replace(old, new), encoding='utf8')
            code, out = run_checker()
        finally:
            path.write_text(original, encoding='utf8')
        caught = code != 0
        print(f'[{name}] {"caught" if caught else "MISSED"} — {description}')
        if caught:
            for line in out.splitlines():
                if line.startswith('  - '):
                    print('    ', line.strip())
        else:
            failures += 1

    final_code, _ = run_checker()
    print(f'restored tree clean: {final_code == 0}')
    return 0 if failures == 0 and final_code == 0 else 1


if __name__ == '__main__':
    sys.exit(main())
