"""Classify every initial-image address read by accepted accessor replays."""
from pathlib import Path
import collections
import hashlib
import json
import struct

sys.path.insert(0,str(Path(__file__).resolve().parents[1]/'generator'))
from config import ANALYSIS as ROOT
OUT = Path(__file__).resolve().parents[1]/'build/replay'
OUT.mkdir(parents=True,exist_ok=True)


def main():
    data = (ROOT / 'extracted/Payload/Tips.app/Tips').read_bytes()
    sections = []
    cursor = 32
    for _ in range(struct.unpack_from('<I', data, 16)[0]):
        command, size = struct.unpack_from('<II', data, cursor)
        if command == 0x19:
            segment = data[cursor + 8:cursor + 24].split(b'\0')[0].decode()
            initial_protection = struct.unpack_from('<I', data, cursor + 60)[0]
            section_count = struct.unpack_from('<I', data, cursor + 64)[0]
            for index in range(section_count):
                pos = cursor + 72 + index * 80
                name = data[pos:pos + 16].split(b'\0')[0].decode()
                address, length = struct.unpack_from('<QQ', data, pos + 32)
                file_offset = struct.unpack_from('<I', data, pos + 48)[0]
                flags = struct.unpack_from('<I', data, pos + 64)[0]
                sections.append({'segment': segment, 'section': name,
                                 'address': address, 'size': length,
                                 'file_offset': file_offset,
                                 'zero_fill': (flags & 0xFF) in (1, 0xC, 0x12),
                                 'initial_segment_writable': bool(initial_protection & 2)})
        cursor += size
    replay = json.loads((ROOT / 'repair-readable/results/accessor-replay.json').read_text(encoding='utf8'))
    methods = []
    address_users = collections.defaultdict(set)
    for method in replay['methods']:
        if not method['pass']:
            continue
        addresses = sorted({a for case in method['cases'] for a in case['globals_read']})
        records = []
        identity = method['class'] + '::' + method['selector']
        for address in addresses:
            section = next((s for s in sections if s['address'] <= address < s['address'] + s['size']), None)
            record = {'address': hex(address)}
            if section:
                record.update({key: section[key] for key in ('segment', 'section', 'zero_fill', 'initial_segment_writable')})
                record['file_offset'] = None if section['zero_fill'] else hex(section['file_offset'] + address - section['address'])
            else:
                record['unclassified'] = True
            records.append(record)
            address_users[address].add(identity)
        methods.append({'class': method['class'], 'selector': method['selector'],
                        'address': method['address'], 'initial_global_reads': records})
    summary = collections.Counter()
    writable = set()
    zerofill = set()
    for address in address_users:
        section = next((s for s in sections if s['address'] <= address < s['address'] + s['size']), None)
        if section:
            summary[section['segment'] + '/' + section['section']] += 1
            if section['initial_segment_writable']:
                writable.add(hex(address))
            if section['zero_fill']:
                zerofill.add(hex(address))
    result = {
        'binary_sha256': hashlib.sha256(data).hexdigest(),
        'limitation': 'Replays use the packaged initial image after declared chained-fixup decoding. Segment protections are load-command observations, not observed post-dyld runtime protections. Writable/zero-fill globals may change in a real process. This report does not prove immutability or initialization order.',
        'accepted_methods': len(methods), 'unique_global_read_addresses': len(address_users),
        'by_section': dict(summary),
        'initially_writable_addresses': sorted(writable),
        'zero_fill_addresses': sorted(zerofill),
        'methods': methods,
    }
    (OUT / 'global-assumptions.json').write_text(json.dumps(result, indent=2), encoding='utf8')
    print(json.dumps({key: result[key] for key in ('accepted_methods', 'unique_global_read_addresses', 'by_section')}, indent=2))
    print('writable', len(writable), 'zero-fill', len(zerofill))


if __name__ == '__main__':
    main()
