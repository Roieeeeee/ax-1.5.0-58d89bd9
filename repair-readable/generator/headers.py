"""Strict Objective-C metadata declarations. No target code is executed.

Usage:
    python headers.py --metadata <classes.json> --output <new-directory>
    from headers import parse_types, method_signature, HeaderGenerator

The metadata is authoritative for declarations, not behavior. Pointer/aggregate
encodings are parsed recursively; unknown encodings raise EncodingError.
"""
from __future__ import annotations

import argparse
from dataclasses import dataclass, field
import hashlib
import json
from pathlib import Path
import re


class EncodingError(ValueError):
    pass


@dataclass
class Type:
    code: str
    name: str = ''
    children: list = field(default_factory=list)
    labels: list = field(default_factory=list)
    count: int = 0
    qualifiers: str = ''
    raw: str = ''


SCALARS = {
    'v': 'void', 'B': 'BOOL', 'c': 'char', 'C': 'unsigned char',
    's': 'short', 'S': 'unsigned short', 'i': 'int', 'I': 'unsigned int',
    'l': 'long', 'L': 'unsigned long', 'q': 'long long', 'Q': 'unsigned long long',
    'f': 'float', 'd': 'double', 'D': 'long double', '#': 'Class', ':': 'SEL',
    '*': 'char *', '?': 'void',
}
KNOWN_STRUCTS = {'CGPoint': 'CGPoint', 'CGSize': 'CGSize', 'CGRect': 'CGRect',
                 '_NSRange': 'NSRange', '_NSZone': 'NSZone'}
QUALIFIERS = 'rnNoORVA'
KEYWORDS = {'self', '_cmd', 'id', 'Class', 'SEL', 'in', 'out', 'inout', 'bycopy',
            'byref', 'oneway', 'const', 'volatile', 'restrict', 'void', 'char',
            'short', 'int', 'long', 'float', 'double', 'signed', 'unsigned',
            'struct', 'union', 'enum', 'auto', 'register', 'extern', 'static',
            'return', 'break', 'continue', 'switch', 'case', 'default', 'if',
            'else', 'for', 'while', 'do', 'goto', 'sizeof'}


def identifier(s, fallback='field'):
    s = re.sub(r'[^A-Za-z0-9_]', '_', s)
    if not s or s[0].isdigit():
        s = fallback + '_' + s
    return 'arg_' + s if s in KEYWORDS else s


class Parser:
    def __init__(self, text):
        self.text, self.i = text, 0

    def quoted(self):
        assert self.text[self.i] == '"'
        self.i += 1
        start = self.i
        while self.i < len(self.text) and self.text[self.i] != '"':
            self.i += 1
        if self.i == len(self.text):
            raise EncodingError('unterminated quoted type or field')
        value = self.text[start:self.i]
        self.i += 1
        return value

    def parse(self):
        start = self.i
        quals = ''
        while self.i < len(self.text) and self.text[self.i] in QUALIFIERS:
            quals += self.text[self.i]
            self.i += 1
        if self.i == len(self.text):
            raise EncodingError('qualifier without type')
        ch = self.text[self.i]
        self.i += 1
        node = Type(ch, qualifiers=quals)
        if ch == '^':
            node.children = [self.parse()]
        elif ch == '@':
            if self.i < len(self.text) and self.text[self.i] == '?':
                self.i += 1
                node.name = '?'
            elif self.i < len(self.text) and self.text[self.i] == '"':
                node.name = self.quoted()
        elif ch in '{(':
            closer = '}' if ch == '{' else ')'
            name_start = self.i
            while self.i < len(self.text) and self.text[self.i] not in ('=', closer):
                self.i += 1
            node.name = self.text[name_start:self.i]
            if self.i >= len(self.text):
                raise EncodingError('unterminated aggregate')
            if self.text[self.i] == '=':
                self.i += 1
                while self.i < len(self.text) and self.text[self.i] != closer:
                    label = self.quoted() if self.text[self.i] == '"' else ''
                    node.labels.append(label)
                    node.children.append(self.parse())
            if self.i >= len(self.text) or self.text[self.i] != closer:
                raise EncodingError('unterminated aggregate fields')
            self.i += 1
        elif ch == '[':
            digits = re.match(r'\d+', self.text[self.i:])
            if not digits:
                raise EncodingError('array without length')
            node.count = int(digits.group())
            self.i += len(digits.group())
            node.children = [self.parse()]
            if self.i >= len(self.text) or self.text[self.i] != ']':
                raise EncodingError('unterminated array')
            self.i += 1
        elif ch == 'b':
            digits = re.match(r'\d+', self.text[self.i:])
            if not digits:
                raise EncodingError('bitfield without width')
            node.count = int(digits.group())
            self.i += len(digits.group())
        elif ch not in SCALARS:
            raise EncodingError(f'unsupported type code {ch!r} at {start}')
        node.raw = self.text[start:self.i]
        return node

    def all(self):
        nodes = []
        while self.i < len(self.text):
            nodes.append(self.parse())
            # Stack offsets occur between complete type encodings only.
            while self.i < len(self.text) and self.text[self.i] in '+-0123456789':
                self.i += 1
        return nodes


def aggregate_name(t):
    if t.name in KNOWN_STRUCTS:
        return KNOWN_STRUCTS[t.name]
    base = identifier(t.name, 'anonymous') if t.name not in ('?', '') else 'anonymous'
    # The encoding can spell the same aggregate with or without field labels.
    shape = shape_key(t)
    suffix = hashlib.sha256(shape.encode()).hexdigest()[:10]
    return 'AXRecovered_' + base + '_' + suffix


def shape_key(t):
    return (t.code + ':' + t.name + ':' + str(t.count) + ':' + t.qualifiers +
            '[' + ','.join(shape_key(c) for c in t.children) + ']')


def type_name(t):
    if t.code == '@':
        if t.name == '?':
            # Block signatures do not appear in @? metadata. A concrete block
            # prototype cannot be inferred; preserve it as an Objective-C object.
            return 'id /* block signature unavailable */'
        if not t.name:
            return 'id'
        if t.name.startswith('<'):
            return 'id' + t.name
        return t.name + ' *'
    if t.code in '{(':
        name = aggregate_name(t)
        if t.name in KNOWN_STRUCTS:
            return name
        return ('struct ' if t.code == '{' else 'union ') + name
    if t.code == '^':
        child = t.children[0]
        base = type_name(child)
        if 'r' in t.qualifiers and not base.startswith('const '):
            base = 'const ' + base
        return base + ' *'
    if t.code == '[':
        return type_name(t.children[0]) + f'[{t.count}]'
    if t.code == 'b':
        return 'unsigned int'
    base = SCALARS[t.code]
    return ('const ' if 'r' in t.qualifiers and not base.startswith('const ') else '') + base


def declaration(t, name):
    if t.code == '[':
        return declaration(t.children[0], name + f'[{t.count}]')
    if t.code == 'b':
        return f'unsigned int {name} : {t.count}'
    return f'{type_name(t)} {name}'


def size_alignment(t):
    """Darwin arm64 data layout, independent of the execution host ABI."""
    if t.code in ('@', '#', ':', '^', '*'):
        return 8, 8
    sizes = {'B': 1, 'c': 1, 'C': 1, 's': 2, 'S': 2, 'i': 4, 'I': 4,
             'l': 8, 'L': 8, 'q': 8, 'Q': 8, 'f': 4, 'd': 8, 'D': 8}
    if t.code in sizes:
        return sizes[t.code], sizes[t.code]
    if t.code == '[':
        size, align = size_alignment(t.children[0])
        return size * t.count, align
    if t.code in '{(' and t.children:
        offset, alignment = 0, 1
        for child in t.children:
            size, align = size_alignment(child)
            alignment = max(alignment, align)
            if t.code == '(':
                offset = max(offset, size)
            else:
                offset = (offset + align - 1) // align * align + size
        return (offset + alignment - 1) // alignment * alignment, alignment
    raise EncodingError(f'layout unavailable for {t.raw}')


def parse_types(encoding):
    nodes = Parser(encoding).all()
    if not nodes:
        raise EncodingError('empty method encoding')
    return type_name(nodes[0]), [type_name(t) for t in nodes[1:]]


def method_nodes(method):
    enc = method.get('encoding') or method.get('types') or ''
    nodes = Parser(enc).all()
    selector = method.get('selector') or method.get('sel') or method.get('name') or ''
    if len(nodes) != selector.count(':') + 3:
        raise EncodingError(f'{selector}: expected {selector.count(":") + 3} types, got {len(nodes)}: {enc}')
    if nodes[1].code not in '@#' or nodes[2].code != ':':
        raise EncodingError(f'{selector}: invalid implicit self/_cmd types')
    return nodes


def method_signature(method, sign=None, terminator='', properties=()):
    selector = method.get('selector') or method.get('sel') or method.get('name') or ''
    if selector.startswith('.'):
        raise EncodingError('compiler-generated selectors have no source declaration')
    nodes = method_nodes(method)
    sign = sign or method.get('sign', '-')
    ret = type_name(nodes[0])
    explicit_types = [type_name(t) for t in nodes[3:]]
    # Method encodings erase the concrete class in object arguments. Property
    # metadata can refine that same ABI without guessing an object type.
    for prop in properties:
        attrs = split_attributes(prop['attributes'])
        prop_type = type_name(Parser(attrs[0][1:]).parse())
        getter = next((a[1:] for a in attrs if a.startswith('G')), prop['name'])
        setter = next((a[1:] for a in attrs if a.startswith('S')),
                      'set' + prop['name'][0].upper() + prop['name'][1:] + ':')
        if selector == getter and nodes[0].code == '@':
            ret = prop_type
        elif selector == setter and len(nodes) == 4 and nodes[3].code == '@':
            explicit_types[0] = prop_type
    if ':' not in selector:
        return f'{sign} ({ret}){selector}{terminator}'
    labels = selector.split(':')[:-1]
    used = set()
    parts = []
    for i, (label, arg_type) in enumerate(zip(labels, explicit_types)):
        param = identifier(label, f'arg{i + 1}')
        if param in used:
            param += str(i + 1)
        used.add(param)
        parts.append(f'{label}:({arg_type}){param}')
    return f'{sign} ({ret})' + ' '.join(parts) + terminator


def split_attributes(s):
    """Property commas inside aggregate names are not attribute separators."""
    out, start, depth, quoted = [], 0, 0, False
    for i, ch in enumerate(s):
        if ch == '"':
            quoted = not quoted
        elif not quoted:
            if ch in '{[(':
                depth += 1
            elif ch in '}])':
                depth -= 1
            elif ch == ',' and depth == 0:
                out.append(s[start:i]); start = i + 1
    out.append(s[start:])
    return out


def property_declaration(prop, is_class=False):
    attrs = split_attributes(prop['attributes'])
    if not attrs or not attrs[0].startswith('T'):
        raise EncodingError('property lacks T type')
    parser = Parser(attrs[0][1:]); t = parser.parse()
    if parser.i != len(parser.text):
        raise EncodingError('property type has trailing text')
    opts = ['class'] if is_class else []
    flags = set(attrs[1:])
    opts += ['nonatomic'] if 'N' in flags else ['atomic']
    if 'R' in flags:
        opts.append('readonly')
    if 'C' in flags:
        opts.append('copy')
    elif '&' in flags:
        opts.append('strong')
    elif 'W' in flags:
        opts.append('weak')
    else:
        opts.append('assign')
    for flag in attrs[1:]:
        if flag.startswith('G'):
            opts.append('getter=' + flag[1:])
        elif flag.startswith('S'):
            opts.append('setter=' + flag[1:])
    return '@property (' + ', '.join(opts) + ') ' + declaration(t, prop['name']) + ';'


class HeaderGenerator:
    def __init__(self, classes, method_filter=None, include_properties=True):
        self.classes = classes
        self.method_filter = method_filter
        self.include_properties = include_properties
        self.aggregates = {}
        self.object_names = set()
        self.protocols = set()
        self.audit = {'classes': len(classes), 'methods': [], 'properties': [], 'ivars': [], 'errors': []}
        for cls in classes:
            for iv in cls.get('ivars', []):
                t = Parser(iv['encoding']).parse(); self.collect(t)
            for kind in ('instance_methods', 'class_methods'):
                for meth in cls.get(kind, []):
                    for t in method_nodes(meth): self.collect(t)
            for kind in ('instance_properties', 'class_properties'):
                for prop in cls.get(kind, []):
                    self.collect(Parser(split_attributes(prop['attributes'])[0][1:]).parse())

    def collect(self, t):
        if t.code in '{(' and t.name not in KNOWN_STRUCTS:
            key = aggregate_name(t)
            if key not in self.aggregates or len(t.children) > len(self.aggregates[key].children):
                self.aggregates[key] = t
        if t.code == '@' and t.name and t.name != '?':
            if t.name.startswith('<'):
                self.protocols.update(re.findall(r'<([^>]+)>', t.name))
            else:
                self.object_names.add(t.name)
        for child in t.children: self.collect(child)

    def types_header(self):
        lines = ['// Metadata-derived types. Structural mirrors do not recover C++ ownership.',
                 '#ifndef AX_RECOVERED_TYPES_H', '#define AX_RECOVERED_TYPES_H',
                 '#include <stdint.h>', '#import <Foundation/Foundation.h>',
                 '#import <UIKit/UIKit.h>', '#import <QuartzCore/QuartzCore.h>',
                 '#import <Metal/Metal.h>', '#import <MetalKit/MetalKit.h>', '']
        lines += ['@class ' + n + ';' for n in sorted(self.object_names)]
        lines += ['@protocol ' + n + ';' for n in sorted(self.protocols)]
        lines += [('struct ' if t.code == '{' else 'union ') + name + ';'
                  for name, t in sorted(self.aggregates.items())]
        emitted = set()
        def emit(t):
            name = aggregate_name(t)
            if name in emitted or t.name in KNOWN_STRUCTS or not t.children:
                return
            for child in t.children:
                candidate = child
                while candidate.code == '[': candidate = candidate.children[0]
                if candidate.code in '{(': emit(candidate)
            emitted.add(name)
            lines.append(('struct ' if t.code == '{' else 'union ') + name + ' {')
            for i, child in enumerate(t.children):
                label = identifier(t.labels[i] if i < len(t.labels) and t.labels[i] else f'field{i}')
                lines.append('    ' + declaration(child, label) + ';')
            lines.append('};')
        for t in list(self.aggregates.values()): emit(t)
        lines += ['', '#endif', '']
        return '\n'.join(lines)

    def class_header(self, cls):
        name = cls['name']; superclass = cls.get('superclass') or 'NSObject'
        lines = [f'// {name}: declarations recovered from Objective-C runtime metadata.',
                 '// Original offsets are evidence comments; a rebuilt superclass ABI may differ.',
                 f'#ifndef AX_DECL_{name.upper()}_H', f'#define AX_DECL_{name.upper()}_H',
                 '#import "AXRecoveredTypes.h"', '', f'@interface {name} : {superclass}', '{', '@protected']
        weak_ivars = set()
        for prop in cls.get('instance_properties', []):
            attrs = split_attributes(prop['attributes'])
            if 'W' in attrs:
                weak_ivars.update(a[1:] for a in attrs if a.startswith('V'))
        for iv in cls.get('ivars', []):
            t = Parser(iv['encoding']).parse()
            ownership = '__weak ' if iv['name'] in weak_ivars else ''
            lines.append('    ' + ownership + declaration(t, iv['name']) +
                         f'; // original +0x{iv["offset"]:x}, {iv["size"]} bytes; {iv["encoding"]}')
            size, align = size_alignment(t)
            self.audit['ivars'].append({'class': name, 'name': iv['name'], 'encoding': iv['encoding'], 'type': type_name(t),
                                        'size_from_encoding': size, 'alignment_from_encoding': align,
                                        'metadata_size': iv['size'], 'size_matches': size == iv['size']})
        lines += ['}', '']
        for kind in ('instance_properties', 'class_properties'):
            for prop in cls.get(kind, []):
                if self.include_properties:
                    lines.append(property_declaration(prop, kind == 'class_properties'))
                self.audit['properties'].append({'class': name, 'name': prop['name'], 'raw': prop['attributes']})
        if cls.get('protocol_refs'):
            lines += ['', '// Protocol names were not decoded; raw pointers are not identifiers.',
                      '// protocol metadata: ' + ', '.join(cls['protocol_refs'])]
        lines.append('')
        for kind, sign in (('instance_methods', '-'), ('class_methods', '+')):
            for meth in cls.get(kind, []):
                sel = meth.get('selector') or meth.get('name') or ''
                nodes = method_nodes(meth)
                rec = {'class': name, 'sign': sign, 'selector': sel, 'encoding': meth['encoding'],
                       'implementation': meth.get('implementation'), 'explicit_arguments': len(nodes) - 3,
                       'compiler_generated': sel.startswith('.')}
                if self.method_filter is not None and not self.method_filter(cls, sign, meth):
                    rec['emitted'] = False
                    self.audit['methods'].append(rec)
                    continue
                rec['emitted'] = True
                if rec['compiler_generated']:
                    lines.append(f'// {sign}[{name} {sel}] at {meth.get("implementation")}: emitted by ARC/C++ compiler.')
                else:
                    props = cls.get('instance_properties' if sign == '-' else 'class_properties', []) if self.include_properties else []
                    rec['declaration'] = method_signature(meth, sign, ';', props)
                    lines.append(rec['declaration'] + ' // ' + str(meth.get('implementation')))
                self.audit['methods'].append(rec)
        lines += ['@end', '', '#endif', '']
        return '\n'.join(lines)

    def write(self, output):
        output = Path(output)
        output.mkdir(parents=True, exist_ok=True)
        (output / 'AXRecoveredTypes.h').write_text(self.types_header(), encoding='utf8', newline='\n')
        for cls in self.classes:
            (output / (cls['name'] + '.h')).write_text(self.class_header(cls), encoding='utf8', newline='\n')
        self.audit['counts'] = {k: len(self.audit[k]) for k in ('methods', 'properties', 'ivars', 'errors')}
        self.audit['counts']['compiler_generated'] = sum(m['compiler_generated'] for m in self.audit['methods'])
        self.audit['limitations'] = [
            'Declarations are parsed from metadata, not behavior recovery.',
            'Block @? encodings do not contain a callable signature; kept as id.',
            'Protocol references remain comments until names are decoded.',
            'Aggregate mirrors do not recover packing, C++ destructors or ownership.',
            'Original offsets are comments; rebuilding against a different superclass can change them.',
        ]
        (output / 'declarations-audit.json').write_text(json.dumps(self.audit, ensure_ascii=False, indent=2), encoding='utf8')
        return self.audit


def main():
    ap = argparse.ArgumentParser(); ap.add_argument('--metadata', type=Path, required=True); ap.add_argument('--output', type=Path, required=True)
    args = ap.parse_args()
    classes = json.loads(args.metadata.read_text(encoding='utf8'))
    report = HeaderGenerator(classes).write(args.output)
    print(json.dumps(report['counts'], ensure_ascii=False))


if __name__ == '__main__':
    main()
