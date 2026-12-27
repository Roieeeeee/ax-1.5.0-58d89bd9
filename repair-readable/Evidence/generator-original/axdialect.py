"""Naming/signature helpers for the two output dialects.

objc: human-readable Objective-C (what a person reads)
c99 : compilable C with a tiny shim (what the compiler proves)
"""
from __future__ import annotations

import re

from aximg import parse_types

# --------------------------------------------------------------------- naming
def mangle(sel: str) -> str:
    out = sel.replace(':', '_').replace('+', 'plus_').replace('-', 'minus_')
    out = re.sub(r'[^A-Za-z0-9_]', '_', out)
    return out.strip('_') or 'anon'


def method_ident(cls: str, sel: str, cls_method: bool) -> str:
    return f'ax_{cls}__{"cls_" if cls_method else ""}{mangle(sel)}'


def helper_ident(addr: int) -> str:
    return f'sub_{addr:x}'


# ---------------------------------------------------------------- signatures
def objc_signature(method: dict) -> str:
    ret, args = parse_types(method['types'])
    args = args[2:] if len(args) >= 2 else []
    sel = method['sel']
    sign = method['sign']
    if ':' not in sel:
        return f'{sign} ({ret}){sel}'
    parts = [p for p in sel.split(':') if p]
    out = [f'{sign} ({ret}){parts[0]}:({args[0] if args else "unsigned long long"}){parts[0]}']
    for i, p in enumerate(parts[1:], start=1):
        t = args[i] if i < len(args) else 'unsigned long long'
        out.append(f'{p}:({t}){p}')
    return ' '.join(out)


def c_signature(method: dict, addr: int) -> str:
    """C prototype/definition for a recovered method."""
    ret, args = parse_types(method['types'])
    args = args[2:] if len(args) >= 2 else []
    ctype = c_type(ret)
    params = ['uint64_t self']
    sel = method['sel']
    parts = [p for p in sel.split(':') if p]
    for i, p in enumerate(parts):
        t = args[i] if i < len(args) else 'unsigned long long'
        params.append(f'{c_type(t)} {sanitize_param(p)}')
    name = method_ident(method['cls'], sel, method['sign'] == '+')
    return f'{ctype} {name}({", ".join(params)})', name


def c_type(t: str) -> str:
    if '*' in t or t in ('id', 'Class', 'SEL'):
        return 'uint64_t'
    return {
        'void': 'void', 'BOOL': 'int', 'char': 'char', 'unsigned char': 'unsigned char',
        'short': 'short', 'unsigned short': 'unsigned short', 'int': 'int',
        'unsigned int': 'unsigned int', 'long': 'long', 'unsigned long': 'unsigned long',
        'long long': 'long long', 'unsigned long long': 'unsigned long long',
        'float': 'float', 'double': 'double', 'id': 'uint64_t', 'Class': 'uint64_t',
        'SEL': 'void *', 'const char *': 'const char *', 'void *': 'void *',
        'uint64_t': 'uint64_t', 'uint32_t': 'uint32_t',
    }.get(t, 'uint64_t')


def sanitize_param(name: str) -> str:
    name = re.sub(r'[^A-Za-z0-9_]', '_', name)
    if not name or name[0].isdigit():
        name = 'a' + name
    return name


def c_helper_signature(addr: int) -> str:
    return (f'uint64_t {helper_ident(addr)}(uint64_t a0, uint64_t a1, uint64_t a2, '
            f'uint64_t a3, uint64_t a4, uint64_t a5)')
