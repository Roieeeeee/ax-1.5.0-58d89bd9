"""Emit the compilable C99 tree and prove it compiles.

    python emit_c.py --emit            # write AXPro-c99/{include,src}
    python emit_c.py --compile [--limit N]   # clang -fsyntax-only over every file

The C tree is generated from the same lifter as the readable tree, with
dialect='c': messages become ``ax_msg(recv, "sel", nargs, ...)``, ivars become
``AX_IV(self, 0xNN)``, methods become plain functions, and every helper gets a
prototype so the whole tree links.
"""
from __future__ import annotations

import argparse
import json
import re
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(ROOT / 'python-deps'))

from aximg import Image, parse_types  # noqa: E402
import axdialect as AD  # noqa: E402
import axpolish  # noqa: E402

C99 = ROOT / 'AXPro-c99'
BARE_REG = re.compile(r'\b([xwadqs])(\d{1,2})\b')


def build_one(im, addr, polish=True):
    import axlift
    end = im.func_end.get(addr) or im.next_start(addr)
    method = im.imp_method.get(addr)
    fn = axlift.Function(im, addr, end, method)
    probe = axlift.Lift(im, 0, dialect='c')
    probe.run(fn)
    bias = -probe.slot_min if probe.slot_min < 0 else 0
    text = axlift.Lift(im, bias, dialect='c').run(fn)
    if not polish:
        return fn, text
    out = axpolish.polish(text)
    return fn, (out if brace_balanced(out) else text)


ARG_OK = re.compile(r'^[A-Za-z0-9_(\-"&*].*')


def brace_balanced(text):
    return text.count('{') == text.count('}')


TEMP_USE = re.compile(r'\bt\d+\b')
TEMP_DECL2 = re.compile(r'uint64_t (t\d+) =')


def declare_missing_temps(text):
    """A temp can be declared inside a folded region and used after it; hoist the
    declaration so the body always compiles."""
    decl = set(TEMP_DECL2.findall(text))
    used = set(TEMP_USE.findall(text))
    missing = sorted(used - decl, key=lambda n: int(n[1:]))
    if not missing:
        return text
    lines = text.splitlines()
    for i, ln in enumerate(lines):
        if ln.strip() == '{':
            lines[i + 1:i + 1] = [f'    uint64_t {n} = 0;  /* value not traced */'
                                  for n in missing]
            break
    return '\n'.join(lines)


def sanitize_args(text):
    """An argument that is not a C expression (a bare annotation, a selector name,
    a comment stub) becomes an explicit "unknown" comment instead of broken code."""
    def fix(m):
        head, args, tail = m.group(1), m.group(2), m.group(3)
        parts = [a.strip() for a in args.split(', ')]
        out = []
        for a in parts:
            if a and not ARG_OK.match(a) or a.startswith('selref ') or a.startswith('bind '):
                out.append('0 /* unrenderable argument */')
            else:
                out.append(a)
        return head + ', '.join(out) + tail

    text = re.sub(r'(\w+\()(.*?)(\);\s*/\* 0x[0-9a-f]+ \*/)', fix, text)
    return text


TEMP_DECL = re.compile(r'^\s*uint64_t (t\d+) = ')


def dedup_temps(text):
    lines = text.splitlines()
    seen = {}
    for i, ln in enumerate(lines):
        m = TEMP_DECL.match(ln)
        if not m:
            continue
        name = m.group(1)
        n = seen.get(name, 0) + 1
        seen[name] = n
        if n == 1:
            continue
        new_name = f'{name}_{n}'
        lines[i] = ln.replace(f'uint64_t {name} =', f'uint64_t {new_name} =', 1)
        # rename later uses inside this function
        for j in range(i + 1, len(lines)):
            lines[j] = re.sub(r'\b' + name + r'\b', new_name, lines[j])
    return '\n'.join(lines)


def add_undeclared_regs(text, reserved):
    """Declare the registers that appear in the body but are never defined."""
    lines = text.splitlines()
    split = None
    for i, ln in enumerate(lines):
        if ln.strip() == '{':
            split = i
            break
    if split is None:
        return text
    head, body = lines[:split + 1], lines[split + 1:]
    used = set()
    for ln in body:
        for m in BARE_REG.finditer(ln):
            name = m.group(0)
            if name not in reserved:
                used.add(name)
        for word in ('sp', 'fp'):
            if re.search(r'\b' + word + r'\b', ln) and word not in reserved:
                used.add(word)
    def key(name):
        return (name[0], int(name[1:]) if name[1:].isdigit() else 0)

    decls = [f'    uint64_t {r} = AX_UNKNOWN_REG;  /* register value not traced */'
             for r in sorted(used, key=key)]
    return '\n'.join(head + decls + body)


def emit(scope='all'):
    im = Image()
    im.ensure_written()
    inc = C99 / 'include'
    for d in (inc, C99 / 'src' / 'classes', C99 / 'src' / 'core'):
        d.mkdir(parents=True, exist_ok=True)

    import shutil
    shim_src = HERE / 'c99' / 'include' / 'ax_shim.h'
    if shim_src.exists():
        shutil.copy2(shim_src, inc / 'ax_shim.h')

    # ---- one prototype per bound import
    LIBC = set('''
    abort abs atoi atol atoll bsearch calloc close exit _exit free getenv labs
    malloc memcmp memcpy memmove memset qsort rand realloc snprintf sprintf srand
    strcat strchr strcmp strcpy strcspn strdup strlen strncat strncmp strncpy
    strrchr strstr strtol strtoul strtoull sysconf time usleep sleep write read
    open fopen fclose fread fwrite fflush printf fprintf vfprintf puts putchar
    signal raise longjmp setjmp __stack_chk_fail __memcpy_chk ___memcpy_chk
    sqrt pow fabs fmod floor ceil round sin cos tan atan atan2 exp log log2
    strerror errno _NSGetExecutablePath
    socket connect bind listen accept send recv sendto recvfrom setsockopt
    getsockopt shutdown fcntl ioctl poll select flock unlink mkdir stat fstat
    lseek mmap munmap mprotect getpid getppid kill getsockname getpeername
    pthread_mutex_lock pthread_mutex_unlock pthread_mutex_init pthread_create
    pthread_join pthread_detach pthread_cancel pthread_self pthread_exit
    dlopen dlsym dlclose dlerror sysctl ptrace
    '''.split())
    skip_file = inc / 'skip.txt'
    skipped = set(skip_file.read_text(encoding='utf8').split()) if skip_file.exists() else set()
    imps = set()
    for rec in im.imports.values():
        name = rec['name'].lstrip('_')
        if name.startswith(('objc_', 'dispatch_', 'CF', 'NS', 'UI', 'MTL')):
            continue
            continue
        if name not in LIBC and rec['name'] not in skipped:
            imps.add(rec['name'])
    lines = ['/* generated: every bound symbol, old-style prototype */',
             '#ifndef AX_IMPORTS_H', '#define AX_IMPORTS_H', '#include <stdint.h>']
    for n in sorted(imps):
        lines.append(f'uint64_t {n}();')
    lines += ['#endif', '']
    (inc / 'ax_imports.h').write_text('\n'.join(lines), encoding='utf8')

    # ---- prototypes for everything
    protos = ['/* generated: every recovered function, so the tree links */',
              '#include "ax_shim.h"', '']
    records = []
    for addr in im.func_starts:
        m = im.imp_method.get(addr)
        if m:
            proto, name = AD.c_signature(m, addr)
            protos.append(proto + ';')
            records.append(dict(addr=addr, kind='method', name=name, cls=m['cls'],
                                sel=m['sel']))
        else:
            protos.append(AD.c_helper_signature(addr) + ';')
            records.append(dict(addr=addr, kind='helper', name=AD.helper_ident(addr)))
    (inc / 'ax_protos.h').write_text('\n'.join(protos) + '\n', encoding='utf8')

    # ---- one C file per class, helpers bucketed
    by_cls, buckets = {}, {}
    for addr in im.func_starts:
        m = im.imp_method.get(addr)
        if m:
            by_cls.setdefault(m['cls'], []).append(addr)
        else:
            buckets.setdefault((addr >> 16) << 16, []).append(addr)

    written = 0
    for cls, addrs in by_cls.items():
        out = [f'/* {cls}: reconstructed methods (compilable C dialect) */',
               '#include "ax_shim.h"', '#include "ax_protos.h"', '']
        for addr in sorted(addrs):
            fn, text = build_one(im, addr)
            proto = text[:text.index('{')]
            params = re.findall(r'\(\s*\*?\s*(\w+)\s*\)', proto)
            reserved = {'self'} | set(params)
            text = sanitize_args(text)
            text = dedup_temps(text)
            text = add_undeclared_regs(text, reserved)
            out.append(text)
            out.append('')
            written += 1
        (C99 / 'src' / 'classes' / f'ax_{cls}.c').write_text('\n'.join(out), encoding='utf8')

    if scope == 'classes':
        buckets = {}

    for base, addrs in buckets.items():
        out = [f'/* helpers around {base:#x} (compilable C dialect) */',
               '#include "ax_shim.h"', '#include "ax_protos.h"', '']
        for addr in sorted(addrs):
            fn, text = build_one(im, addr)
            text = sanitize_args(text)
            text = dedup_temps(text)
            text = add_undeclared_regs(text, {'self'} | set(re.findall(r'\b(a[0-5])\b', text[:text.index('{')])))
            out.append(text)
            out.append('')
            written += 1
        (C99 / 'src' / 'core' / f'ax_core_{base:09x}.c').write_text('\n'.join(out),
                                                                   encoding='utf8')

    (C99 / 'manifest.json').write_text(json.dumps(dict(
        functions=len(records), files=len(list(C99.rglob('*.c')))), indent=1),
        encoding='utf8')
    print(f'emitted {written} functions into {C99}')


def learn_conflicts(files):
    """Names that the host headers already declare cannot be re-declared."""
    import re as _re
    skip = C99 / 'include' / 'skip.txt'
    known = set(skip.read_text(encoding='utf8').split()) if skip.exists() else set()
    found = set()
    for f in files[:40]:
        r = subprocess.run([sys.executable, '-m', 'ziglang', 'cc', '-fsyntax-only',
                            '-std=gnu11', '-Wno-everything',
                            '-I' + str(C99 / 'include').replace('\\\\', '/'), str(f)],
                           capture_output=True, text=True, env=_env())
        for m in _re.finditer(r"conflicting types for '([^']+)'", r.stderr):
            found.add(m.group(1))
    if found - known:
        skip.write_text('\n'.join(sorted(known | found)), encoding='utf8')
    print(f'learned {len(found - known)} conflicting import names')


def _env():
    return {
        'PYTHONPATH': str(ROOT / 'python-deps'),
        'ZIG_GLOBAL_CACHE_DIR': str(ROOT / '.zig-cache'),
        'ZIG_LOCAL_CACHE_DIR': str(ROOT / '.zig-cache'),
        'TMP': str(ROOT / 'build' / 'tmp'),
        'TEMP': str(ROOT / 'build' / 'tmp'),
        'PATH': '',
    }


def compile_check(limit=None):
    files = sorted((C99 / 'src').rglob('*.c'))
    if limit:
        files = files[:limit]
    env = {
        'PYTHONPATH': str(ROOT / 'python-deps'),
        'ZIG_GLOBAL_CACHE_DIR': str(ROOT / '.zig-cache'),
        'ZIG_LOCAL_CACHE_DIR': str(ROOT / '.zig-cache'),
        'TMP': str(ROOT / 'build' / 'tmp'),
        'TEMP': str(ROOT / 'build' / 'tmp'),
    }
    ok = bad = 0
    failures = []
    for f in files:
        obj = ROOT / 'build' / 'obj' / (f.stem + '.o')
        cmd = [sys.executable, '-m', 'ziglang', 'cc', '-c', '-std=gnu11', '-o', str(obj),
               '-Wno-everything', '-I', str(C99 / 'include'), str(f)]
        r = subprocess.run(cmd, capture_output=True, text=True, env={**dict(**env)})
        if r.returncode == 0:
            ok += 1
        else:
            bad += 1
            if len(failures) < 12:
                failures.append((f.name, r.stderr.strip().splitlines()[:6]))
    print(f'compiled ok: {ok}, failed: {bad}')
    for name, lines in failures:
        print(f'--- {name}')
        for ln in lines:
            print('   ', ln)


if __name__ == '__main__':
    ap = argparse.ArgumentParser()
    ap.add_argument('--emit', action='store_true')
    ap.add_argument('--compile', action='store_true')
    ap.add_argument('--limit', type=int)
    ap.add_argument('--scope', default='all', choices=('all', 'classes'))
    ap.add_argument('--learn', action='store_true')
    a = ap.parse_args()
    if a.learn:
        learn_conflicts(sorted((C99 / 'src').rglob('*.c')))
    if a.emit:
        emit(a.scope)
    if a.compile:
        compile_check(a.limit)
