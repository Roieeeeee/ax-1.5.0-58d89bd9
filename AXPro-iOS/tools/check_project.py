"""Static checks for the project.

The rule set grows with every defect class that shipped once:

  * every file reference in project.pbxproj resolves on disk (group-chain aware);
  * every declared function-pointer typedef is called with the declared arity;
  * "data source" style properties are actually assigned somewhere;
  * the original consumer's stack-local offsets (+0x1f8/+0x1f0/+0x248) are never
    used as if they were target-process context offsets;
  * every .m imports its own header (a missing one used to hide a class that had an
    @implementation and no @interface);
  * no reference to private symbols the target does not link (kIOSurfaceAllocSize);
  * Tweak/Makefile uses make comments, not C comments;
  * the kernel symbol resolver decodes ADRP/ADD immediates and verifies them, and
    never returns "the first matching instruction" again;
  * the kernel backend uses the adopted slide and really translates user addresses;
  * the exploit stays bounded/cancellable and releases its thread, fds, surfaces and
    mapping;
  * the app does not run the exploit on the main thread;
  * the in-process tweak backend validates pointers before touching them.
"""
from __future__ import annotations

import re
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
PROJECT = ROOT / 'AXPro.xcodeproj' / 'project.pbxproj'
APP = ROOT / 'AXPro'
TWEAK = ROOT / 'Tweak'
MAKEFILE = TWEAK / 'Makefile'

problems: list[str] = []

STACK_LOCAL_OFFSETS = ('0x1f8', '0x1F8', '0x1f0', '0x1F0', '0x248')


def split_args(text: str) -> list[str]:
    depth, cur, out = 0, '', []
    for ch in text:
        if ch in '([{':
            depth += 1
        elif ch in ')]}':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


# --------------------------------------------------------------- pbxproj
def check_pbxproj():
    text = PROJECT.read_text(encoding='utf8')
    if text.count('{') != text.count('}'):
        problems.append(f'pbxproj: braces {text.count("{")} != {text.count("}")}')
    defined = set(re.findall(r'^\t\t([0-9A-F]{24}) ', text, flags=re.M))
    dangling = set(re.findall(r'\b([0-9A-F]{24})\b', text)) - defined
    if dangling:
        problems.append(f'pbxproj: {len(dangling)} dangling ids')

    refs = {}
    for m in re.finditer(r'([0-9A-F]{24}) /\* [^*]+ \*/ = \{isa = PBXFileReference;([^}]*)\}', text):
        body = m.group(2)
        if 'BUILT_PRODUCTS_DIR' in body:
            continue
        path = re.search(r'path = "?([^";]+)"?;', body)
        if path:
            refs[m.group(1)] = path.group(1)

    groups = {}
    for block in re.finditer(
            r'([0-9A-F]{24})(?: /\* [^*]+ \*/)? = \{\s*isa = PBXGroup;(.*?)\n\t\t\};',
            text, flags=re.S):
        body = block.group(2)
        path = re.search(r'path = "?([^";]+)"?;', body)
        groups[block.group(1)] = (path.group(1) if path else None,
                                  re.findall(r'([0-9A-F]{24}) /\*', body))

    parent = {child: gid for gid, (_p, kids) in groups.items() for child in kids}

    def resolve(fid):
        parts, node = [refs[fid]], parent.get(fid)
        while node is not None:
            gpath, _kids = groups[node]
            if gpath:
                parts.append(gpath)
            node = parent.get(node)
        return ROOT.joinpath(*reversed(parts))

    missing = [(refs[fid], str(resolve(fid))) for fid in refs if not resolve(fid).exists()]
    if missing:
        problems.append(f'{len(missing)} file references do not exist, e.g. {missing[:3]}')
    return len(refs), len(groups)


# --------------------------------------------------------------- sources
def source_files():
    return sorted([*APP.rglob('*.m'), *APP.rglob('*.h'), *TWEAK.glob('*.xm')])


def read(rel_path) -> str:
    path = rel_path if isinstance(rel_path, Path) else ROOT / rel_path
    return path.read_text(encoding='utf8') if path.exists() else ''


def check_interfaces():
    for path in sorted(APP.rglob('*.m')):
        text = path.read_text(encoding='utf8')
        if text.count('@implementation') > text.count('@end'):
            problems.append(f'{path.name}: @implementation without @end')
        header = path.with_suffix('.h')
        if header.exists():
            header_text = header.read_text(encoding='utf8')
            for name, _super in re.findall(r'@interface\s+(\w+)\s*:\s*(\w+)', text):
                if f'@interface {name} :' in header_text:
                    problems.append(f'{path.name}: re-declares @interface {name}')


def check_own_header():
    """Every implementation must see the declaration of the class it implements."""
    for path in sorted(APP.rglob('*.m')):
        header = path.with_suffix('.h')
        if not header.exists():
            continue
        text = path.read_text(encoding='utf8')
        if f'#import "{header.name}"' not in text:
            problems.append(f'{path.name}: does not import its own header '
                            f'{header.name} (implementation without interface)')


FORBIDDEN_TOKENS = {
    'kIOSurfaceAllocSize':
        'that CFString is not linked into the target; use the @"IOSurfaceAllocSize" key',
}

# The kill engine, the tap injector and the world->screen helper were removed on
# request (docs/REMOVED.md). These tokens must not come back through a later edit:
# a half-restored kill path is worse than none, because it would fire with a weaker
# condition than the original.
REMOVED_TOKENS = {
    'AXAutoKill': 'the kill engine was removed',
    'AXHIDInjector': 'input injection was removed',
    'auto.kill': 'the kill switch was removed from the menu',
    'clickPoint': 'tap-point aiming was removed',
    'readLocalPosition': 'the local-position read only served the kill distance test',
    'damageRatio': 'the 15% damage gate was removed',
    'maxDistanceSquared': 'the kill distance bound was removed',
    'heroIdGate': 'the hero-id gate was removed',
    'frameGatesAreReadableRemotely': 'the frame-gate API was removed',
}


def strip_comments(text: str) -> str:
    """Comment mentions are documentation; only code counts for token rules."""
    text = re.sub(r'/\*.*?\*/', ' ', text, flags=re.S)
    text = re.sub(r'//[^\n]*', ' ', text)
    return text


def check_forbidden_tokens():
    for path in source_files():
        text = strip_comments(path.read_text(encoding='utf8', errors='ignore'))
        for token, why in FORBIDDEN_TOKENS.items():
            if re.search(r'\b' + token + r'\b', text):
                problems.append(f'{path.name}: uses {token} — {why}')


def check_removed_features():
    """Removed code must stay removed (docs/REMOVED.md)."""
    for path in source_files():
        text = strip_comments(path.read_text(encoding='utf8', errors='ignore'))
        for token, why in REMOVED_TOKENS.items():
            if re.search(r'\b' + re.escape(token) + r'\b', text):
                problems.append(f'{path.name}: {token!r} is back — {why}')


FORBIDDEN_PATTERNS = [
    (ROOT / 'AXPro' / 'Kernel' / 'AXKernelSymbols.m',
     r'return\s+base\s*\+\s*i\s*;',
     'the string xref returns an instruction address without decoding the ADRP/ADD '
     'immediates or checking the target string'),
]


def check_forbidden_patterns():
    for path, pattern, why in FORBIDDEN_PATTERNS:
        text = read(path)
        for m in re.finditer(pattern, text):
            line = text[:m.start()].count('\n') + 1
            problems.append(f'{path.name}:{line}: {why}')


def check_makefile_comments():
    text = read(MAKEFILE)
    for number, line in enumerate(text.splitlines(), 1):
        if line.lstrip().startswith('//'):
            problems.append(f'Tweak/Makefile:{number}: "//" is not a make comment '
                            f'(GNU make uses "#")')


def check_function_pointer_arity():
    """typedef arity must match every call through a variable of that type."""
    files = source_files()
    typedefs = {}
    for path in files:
        text = path.read_text(encoding='utf8')
        for m in re.finditer(r'typedef\s+[\w\s\*]+\(\*(\w+)\)\s*\(', text):
            name = m.group(1)
            start = m.end()
            depth, end = 1, start
            while end < len(text) and depth:
                if text[end] == '(':
                    depth += 1
                elif text[end] == ')':
                    depth -= 1
                end += 1
            typedefs[name] = split_args(text[start:end - 1])

    for path in files:
        text = path.read_text(encoding='utf8')
        variables = {}
        for m in re.finditer(r'static\s+(\w+)\s+(\w+)\s*;', text):
            if m.group(1) in typedefs:
                variables[m.group(2)] = typedefs[m.group(1)]
        for var, params in variables.items():
            for call in re.finditer(r'\b' + var + r'\s*\((?!\s*\*)([^;]*?)\)\s*;', text, re.S):
                args = split_args(call.group(1))
                if len(args) != len(params):
                    line = text[:call.start()].count('\n') + 1
                    problems.append(
                        f'{path.name}:{line}: {var} called with {len(args)} args '
                        f'but its type takes {len(params)}')
    return len(typedefs)


# Every composition root must wire the renderer; a property that exists but is never
# assigned is exactly the defect this project shipped once.
REQUIRED_WIRING = [
    ('AXPro/App/AXAppDelegate.m', r'\.renderer\.dataSource\s*=',
     'AppDelegate must hand the frame provider to the renderer'),
    ('Tweak/Tweak.xm', r'\.renderer\.dataSource\s*=',
     'tweak bootstrap must hand the frame provider to the renderer'),
]


def check_data_sources():
    for rel, pattern, message in REQUIRED_WIRING:
        if not re.search(pattern, read(rel)):
            problems.append(f'{rel}: {message}')


def check_stack_offsets():
    """The sample's consumer stack locals must not be used as context offsets."""
    for path in source_files():
        text = path.read_text(encoding='utf8')
        for offset in STACK_LOCAL_OFFSETS:
            for m in re.finditer(r'_contextAddress\s*\+\s*[^;]*' + offset, text):
                line = text[:m.start()].count('\n') + 1
                problems.append(f'{path.name}:{line}: stack-local offset {offset} used '
                                f'against the context address')


# --------------------------------------------------------------- semantics
REQUIRED_IMPLEMENTATION = [
    ('AXPro/Kernel/AXKernelSymbols.m',
     ['immhi', '0x7FFFF', 'AXDecodeAdrpTarget', 'stringAddresses',
      'referenceSitesForCString', 'adoptKernelBase', 'containsObject:@(target)'],
     'symbol resolution must decode ADRP/ADD immediates, verify them against the '
     'string address and relocate with the adopted slide'),
    ('AXPro/Memory/AXKernelRWBackend.m',
     ['_adoptedSlide', '_adoptedKernelBase', 'slide:_adoptedSlide',
      'physicalAddressForVirtual', '[self physicalAddressForVirtual:virtualAddress',
      'kernelVirtualForPhysical', 'readUserBytes', 'targetRegions', 'verifyLayout',
      'dyldAllImageInfosAddress'],
     'the kernel backend must use the measured slide, translate target virtual '
     'addresses through the pmap and expose the dyld image list address'),
    ('AXPro/Exploit/AXDarkSwordExploit.m',
     ['pthread_join', 'ax_should_stop', 'gDeadlineNanos', 'ax_unlock_all_surfaces',
      'ax_teardown', 'close(gReadFd)', 'close(gWriteFd)', 'mach_vm_deallocate',
      'ax_surface_munlock'],
     'the exploit must be bounded and cancellable and release its race thread, '
     'file descriptors, pinned surfaces and physical mapping'),
    ('AXPro/App/AXAppDelegate.m',
     ['dispatch_async(dispatch_get_global_queue', 'attachOnBackgroundQueue'],
     'launch must not run the exploit synchronously on the main thread'),
    ('Tweak/Tweak.xm',
     ['AXRangeIsMapped', 'AXRangeIsMapped(address, size, VM_PROT_READ)'],
     'the in-process backend must validate a pointer before copying through it'),
    ('AXPro/Game/AXCoordinateTransform.m',
     ['55.400001525878906', '-55.150001525878906', 'selfCheck'],
     'the minimap mapping must keep the stage4 constants and its self-check'),
    ('AXPro/Game/AXViewProjection.m',
     ['columnMajor', 'projectWorldX', 'clip[3] > 1e-6f'],
     'the matrix projection must reject points behind the camera'),
    ('AXPro/HUD/AXHUDRenderer.m',
     ['AXCoordinateTransform minimapPointForWorldX', 'AXViewProjection',
      '[self screenPointForRecord:record'],
     'the renderer must project records instead of using raw record floats as points'),
    ('AXPro/Game/AXGuardProbe.m',
     ['MH_MAGIC_64'],
     'the guard probe must validate the tersafe Mach-O header'),
    ('AXPro/Game/AXFrameProvider.m',
     ['imagesForPID:pid viaBackend:', 'readViewMatrix:'],
     'module lookup must go through the backend-aware resolver, and the projection '
     'matrix must be readable through the backend'),
    ('AXPro/Memory/AXProcessResolver.m',
     ['imagesViaBackend', 'dyld_all_image_infos'],
     'module lookup needs a path that does not require task_for_pid'),
]


def check_implementation_tokens():
    for rel, tokens, message in REQUIRED_IMPLEMENTATION:
        text = strip_comments(read(rel))
        missing = [token for token in tokens if token not in text]
        if missing:
            problems.append(f'{rel}: {message} (missing {", ".join(missing)})')


def check_translation_is_used():
    """A VA->PA helper with no caller is decoration, not a backend."""
    text = read('AXPro/Memory/AXKernelRWBackend.m')
    if text.count('physicalAddressForVirtual') < 2:
        problems.append('AXPro/Memory/AXKernelRWBackend.m: physicalAddressForVirtual '
                        'is declared but never called')


def main() -> int:
    refs, groups = check_pbxproj()
    check_interfaces()
    check_own_header()
    typedefs = check_function_pointer_arity()
    check_data_sources()
    check_stack_offsets()
    check_forbidden_tokens()
    check_removed_features()
    check_forbidden_patterns()
    check_makefile_comments()
    check_implementation_tokens()
    check_translation_is_used()
    print(f'file refs: {refs}, groups: {groups}, typedefs: {typedefs}, '
          f'files: {len(source_files())}')
    if not problems:
        print('no problems found')
        return 0
    print(f'{len(problems)} problem(s):')
    for item in problems:
        print('  -', item)
    return 1


if __name__ == '__main__':
    sys.exit(main())
