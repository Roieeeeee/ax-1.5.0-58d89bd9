"""Locate plaintext occurrences of licensing/matrix/offset identifiers."""
import json
import re

DATA = open('extracted/Payload/Tips.app/Tips', 'rb').read()
SECTIONS = [(s['section'], int(s['address'], 16), s['size'], s['offset'])
            for s in json.load(open('static-triage.json', encoding='utf8'))['sections']]


def where(va):
    for name, addr, size, off in SECTIONS:
        if addr <= va < addr + size:
            return name, off + va - addr
    return None, None


NEEDLES = [b'matrix', b'darksword', b'symbol_offsets', b'resource_id', b'resource_key',
           b'KVLAUNCH', b'KVREQ', b'KVRESP', b'launch/matrix', b'krw.', b'offset.%s',
           b'sandbox_extension', b'KernelSlide']

for n in NEEDLES:
    hits = []
    start = 0
    while True:
        i = DATA.find(n, start)
        if i < 0:
            break
        hits.append(i)
        start = i + 1
        if len(hits) > 40:
            break
    print(f'== {n.decode()}  occurrences={len(hits)}')
    for i in hits[:12]:
        # map file offset -> section/va
        for name, addr, size, off in SECTIONS:
            if off and off <= i < off + size:
                va = addr + (i - off)
                ctx = DATA[i:i + 60].split(b'\0')[0]
                print(f'   file {i:#x} va {va:#x} {name:18s} {ctx!r}')
                break
