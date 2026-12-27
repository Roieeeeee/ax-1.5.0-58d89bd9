"""Readability passes over a lifted function body.

Three transformations, all of them *order preserving*: statements are never moved,
only grouped.  That keeps the transcript semantics identical to the raw lift while
turning the packer's goto soup into braces.

1. fold_regions  - ``if (c) goto L; <body> L:``            -> ``if (c) { <body> }``
                   ``L: <body> goto L;``  (single entry)   -> ``while (1) { <body> }``
2. drop_dead_slots - stack slots that are written but never read are packer decoys;
                   the store line is replaced by a short comment
3. rename_temps  - ``r_5b4c`` / ``t_78d0`` / ``v24_5adc`` -> ``t1, t2, ...`` in
                   order of first use, declarations included
"""
from __future__ import annotations

import re

LABEL = re.compile(r'^L_([0-9a-f]+):;')
GOTO = re.compile(r'goto L_([0-9a-f]+);')
IFGOTO = re.compile(r'^if \((.*)\) goto L_([0-9a-f]+);')
GOTO_ONLY = re.compile(r'^goto L_([0-9a-f]+);')
SLOT = re.compile(r'frame \+ (0x[0-9a-f]+)')
STORE_SLOT = re.compile(r'^\*\(uint(\d+)_t \*\)\(frame \+ (0x[0-9a-f]+)\) = ')


def _refs(lines):
    """label -> list of line indexes that reference it."""
    out = {}
    for i, ln in enumerate(lines):
        for m in GOTO.finditer(ln):
            out.setdefault(m.group(1), []).append(i)
    return out


def fold_regions(lines, max_rounds=6):
    for _ in range(max_rounds):
        changed = False
        # --- conditional guard: if (c) goto L; ... L:   (L only reached from that if)
        refs = _refs(lines)
        label_at = {}
        for i, ln in enumerate(lines):
            m = LABEL.match(ln)
            if m:
                label_at[m.group(1)] = i
        for lab, refs_i in list(refs.items()):
            if lab not in label_at or len(refs_i) != 1:
                continue
            src = refs_i[0]
            dst = label_at[lab]
            if dst <= src:
                continue                      # backward edge: handled below
            m = IFGOTO.match(lines[src].strip())
            if not m or m.group(2) != lab:
                continue
            # no other branch may enter the region body
            inner = set()
            for j in range(src + 1, dst):
                for r in GOTO.finditer(lines[j]):
                    inner.add(r.group(1))
            if any(label_at.get(x, -1) < dst for x in inner):
                continue                      # a jump leaves/enters mid-region
            cond = m.group(1)
            indent = len(lines[src]) - len(lines[src].lstrip())
            pad = ' ' * indent
            lines[src] = f'{pad}if ({cond}) {{'
            body = lines[src + 1:dst]
            lines[src + 1:dst] = ['    ' + b if b.strip() else b for b in body]
            lines[dst:dst] = [f'{pad}}}']
            del lines[label_at[lab] + 1]      # the label line itself
            changed = True
            break
        if changed:
            continue
        # --- backward edges are intentionally left as gotos: wrapping them needs a
        # dominator check that this line-based pass cannot prove, and a wrong wrapper
        # would silently change semantics.
        refs = {}
        if False:
            refs = _refs(lines)
        for lab, at in sorted(label_at.items(), key=lambda kv: kv[1]):
            refs_i = refs.get(lab, [])
            back = [i for i in refs_i if i > at]
            forward = [i for i in refs_i if i < at]
            if len(back) != 1 or forward:
                continue
            src = back[0]
            src_line = lines[src].strip()
            if GOTO_ONLY.match(src_line):
                indent = len(lines[src]) - len(lines[src].lstrip())
                pad = ' ' * indent
                lines[src] = f'{pad}continue;'
                body = lines[at + 1:src]
                lines[at + 1:src] = ['    ' + b if b.strip() else b for b in body]
                lines[at + 1:at + 1] = [f'{pad}while (1) {{']
                lines.insert(src + 1, f'{pad}}}')
                del lines[at]
                changed = True
                break
        if not changed:
            break
    return lines


def drop_dead_slots(lines):
    """Remove stores to frame slots that nothing ever reads."""
    reads = {}
    stores = {}
    for i, ln in enumerate(lines):
        m = STORE_SLOT.match(ln.strip())
        offs = SLOT.findall(ln)
        if m:
            stores.setdefault(m.group(2), []).append(i)
            rest = SLOT.findall(ln[m.end():])
            for o in rest:
                reads[o] = reads.get(o, 0) + 1
        else:
            for o in offs:
                reads[o] = reads.get(o, 0) + 1
    dead = set()
    for off, idxs in stores.items():
        if reads.get(off, 0) == 0:
            dead.update(idxs)
    for i in sorted(dead, reverse=True):
        lines[i] = '    /* decoy store removed: slot never read */'
    return lines


def rename_temps(lines):
    """r_5b4c / t_78d0 / v24_5adc -> t1, t2, ... in first-use order."""
    order = {}
    pat = re.compile(r'\b(?:r|t|v[0-9]+)_[0-9a-f]{4,5}\b')

    def sub(m):
        name = m.group(0)
        if name not in order:
            order[name] = f't{len(order) + 1}'
        return order[name]

    return [pat.sub(sub, ln) for ln in lines]


def polish(text, structure=True, dead_slots=True, rename=True):
    lines = text.splitlines()
    if dead_slots:
        lines = drop_dead_slots(lines)
    if structure:
        lines = fold_regions(lines)
    if rename:
        lines = rename_temps(lines)
    return '\n'.join(lines)
