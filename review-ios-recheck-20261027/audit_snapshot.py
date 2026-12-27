"""Read-only review snapshot. Writes only next to this script; no target execution."""
from pathlib import Path
import hashlib
import json
import re
import subprocess

OUT = Path(__file__).resolve().parent
BASE = OUT.parent
ROOT = BASE / 'AXPro-iOS'

def read(rel):
    return (ROOT / rel).read_text(encoding='utf-8')

def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()

def strip_comments(text):
    return re.sub(r'/\*.*?\*/|//[^\n]*', '', text, flags=re.S)

def arguments(text, anchor):
    start = text.index(anchor) + len(anchor)
    depth = 1
    cursor = start
    while depth:
        depth += (text[cursor] == '(') - (text[cursor] == ')')
        cursor += 1
    return strip_comments(text[start:cursor - 1])

manifest = {p.relative_to(ROOT).as_posix(): sha(p)
            for p in sorted(ROOT.rglob('*')) if p.is_file()}
old = json.loads((BASE / 'review-ios-parity-20261027/source-manifest.json').read_text(encoding='utf-8'))
delta = {
    'changed': [name for name, digest in manifest.items() if name in old and old[name] != digest],
    'added': [name for name in manifest if name not in old],
    'removed': [name for name in old if name not in manifest],
}
sources = {p.relative_to(ROOT).as_posix(): p.read_text(encoding='utf-8')
           for p in sorted(ROOT.rglob('*')) if p.suffix in ('.h', '.m', '.xm')}
hid = read('AXPro/Touch/AXHIDInjector.m')
decl = arguments(hid, '(*AXDigitizerEventFn)(')
call = arguments(hid, 'gDigitizerEvent(')
frame = read('AXPro/Game/AXFrameProvider.m')
offsets = {name: int(value, 16) for name, value in
           re.findall(r'_(offset\w+)\s*=\s*(0x[0-9a-fA-F]+)', frame)}
gate = int(re.search(r'heroIdGate\s*=\s*(\d+)', read('AXPro/Support/AXTargetProfile.m')).group(1))
assignments = []
for name, source in sources.items():
    for number, line in enumerate(source.splitlines(), 1):
        if re.search(r'\.dataSource\s*=|setDataSource:', strip_comments(line)):
            assignments.append({'file': name, 'line': number, 'text': line.strip()})
check = subprocess.run(['python', str(ROOT / 'tools/check_project.py')],
                       capture_output=True, text=True, check=False)
results = {
    'scope': 'Current sources, saved original disassembly and synthetic language-rule probes; no iOS runtime',
    'files': len(manifest),
    'original_binary_sha256': sha(BASE / 'extracted/Payload/Tips.app/Tips'),
    'delta_from_prior_review_snapshot': delta,
    'existing_check_project': {'exit_code': check.returncode, 'stdout': check.stdout, 'stderr': check.stderr},
    'digitizer_declared_arguments': len(decl.split(',')),
    'digitizer_call_arguments': len(call.split(',')),
    'frame_offsets': offsets,
    'hero_gate': gate,
    'count_if_hero_gate_matches': min(gate, 4096),
    'all_dataSource_assignments_in_source_scope': assignments,
    'makefile_first_line': read('Tweak/Makefile').splitlines()[0],
    'limitations': ['No Xcode/iOS SDK build', 'No exploit, game, touch or backend network execution',
                    'Text checks establish only their stated facts; they are not semantic compilation'],
}
(OUT / 'source-manifest.json').write_text(json.dumps(manifest, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
(OUT / 'checks.json').write_text(json.dumps(results, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print(json.dumps(results, ensure_ascii=False, indent=2))
