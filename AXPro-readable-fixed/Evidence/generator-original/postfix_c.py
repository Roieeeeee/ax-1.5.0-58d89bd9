"""Post-process generated C (text level) so it compiles.

Guarantees per function body:
  * the stack array is renamed ``ax_frame`` and every use is cast to uint64_t, so
    pointer arithmetic and integer arithmetic both stay valid;
  * every ``uint64_t t12 = expr;`` / ``v8_30 = expr`` declaration becomes a plain
    assignment, and one declaration per name is emitted at the top of the body.
    This removes all "redefinition" and "declared in an inner block" failures at
    once, without needing to model scopes;
  * temps referenced but never assigned still get a zero declaration.
"""
from __future__ import annotations

import re
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
SRC = ROOT / 'AXPro-c99' / 'src'

SIG_ADDR = re.compile(r'/\* 0x[0-9a-f]+ \*/')
WORDS = re.compile(r'\b(?:t\d+|r_[0-9a-f]{3,5}|v\d+_[0-9a-f]{1,5})(?:_\d+)?\b')
DECL = re.compile(r'^(\s*)(?:id|uint64_t) ((?:t\d+|r_[0-9a-f]{3,5}|v\d+_[0-9a-f]{1,5})(?:_\d+)?) = (.*)$')
BAD_LVALUE = re.compile(r'\*\((uint\d+_t) \*\)\((.*?)\) \+ \((.*?)\) = ')
FRAME_USE = re.compile(r'\bax_frame(?:_+)?\b')


def split_functions(lines):
    i, n = 0, len(lines)
    while i < n:
        nxt = i + 1
        while nxt < n and not lines[nxt].strip():
            nxt += 1
        if nxt < n and lines[nxt].strip() == '{' and SIG_ADDR.search(lines[i]):
            depth, j = 0, nxt
            while j < n:
                depth += lines[j].count('{') - lines[j].count('}')
                if depth <= 0:
                    yield i, j + 1
                    break
                j += 1
            i = j + 1
        else:
            i += 1


def fix_function(body):
    brace = next((i for i, ln in enumerate(body) if ln.strip() == '{'), 0)
    head = body[:brace + 1]
    rest = body[brace + 1:]
    text = '\n'.join(rest)

    # stack array: rename and cast every use
    fname = 'ax_frame'
    while re.search(r'\bf' + fname + r'\b', text):
        fname += '_'
    text = re.sub(r'\bframe\b', fname, text)
    outs = []
    for ln in text.splitlines():
        outs.append(ln)
    text = '\n'.join(outs)
    text = BAD_LVALUE.sub(r'*(\1 *)((\2) + (\3)) = ', text)

    lines = text.splitlines()
    names, body_lines = [], []
    for ln in lines:
        m = DECL.match(ln)
        if m:
            indent, name, rest_expr = m.groups()
            if name not in names:
                names.append(name)
            body_lines.append(f'{indent}{name} = {rest_expr}')
        else:
            body_lines.append(ln)

    # cast the array name wherever it is used as a value (not in its declaration)
    decl_re = re.compile(r'uint8_t ' + fname + r'\[')
    for i, ln in enumerate(body_lines):
        if decl_re.search(ln):
            continue
        body_lines[i] = re.sub(r'\b' + fname + r'\b', f'((uint64_t){fname})', ln)

    joined = '\n'.join(body_lines)
    for w in WORDS.findall(joined):
        if w not in names:
            names.append(w)
    def sortkey(name):
        m = re.search(r'(\d+)', name)
        return (name[0], int(m.group(1)) if m else 0, name)

    decls = [f'    uint64_t {n} = 0;  /* reconstructed temporary */'
             for n in sorted(names, key=sortkey)]
    return head + decls + body_lines


def process(path):
    lines = path.read_text(encoding='utf8').splitlines()
    out, pos, count = [], 0, 0
    for start, end in split_functions(lines):
        out.extend(lines[pos:start])
        out.extend(fix_function(lines[start:end]))
        pos = end
        count += 1
    out.extend(lines[pos:])
    path.write_text('\n'.join(out), encoding='utf8')
    return count


def main():
    files = sorted(SRC.rglob('*.c'))
    total = sum(process(f) for f in files)
    print(f'post-fixed {len(files)} files, {total} functions')


if __name__ == '__main__':
    main()
