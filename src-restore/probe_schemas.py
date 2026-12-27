"""Probe the schema of existing analysis artifacts (read-only)."""
import json

FILES = [
    'static-triage.json', 'objc-map.json', 'imports.json', 'stub-map.json',
    'decoded-import-fixups.json', 'stage2/cfstrings.json',
    'stage2/function-starts.json', 'stage2/all-nsconstantstrings.json',
    'stage2/decrypted-strings.json', 'stage2/ui-method-index.json',
    'stage2/all-direct-calls.json', 'stage3/action-static-index.json',
    'stage7/physical-read-sites.json', 'stage7/read-mapping.json',
]


def peek(path):
    try:
        d = json.load(open(path, encoding='utf8'))
    except Exception as e:  # noqa: BLE001
        print(path, 'ERR', e)
        return
    print('==', path, type(d).__name__, len(d) if hasattr(d, '__len__') else '')
    if isinstance(d, dict):
        for k, v in list(d.items())[:10]:
            print('   ', k, ':', repr(v)[:200])
    elif isinstance(d, list) and d:
        print('   [0] =', repr(d[0])[:400])
        if len(d) > 1:
            print('   [1] =', repr(d[1])[:300])


for p in FILES:
    peek(p)
