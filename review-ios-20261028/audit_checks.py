"""Read-only source audit; mutation tests run only in a retained isolated copy."""
from pathlib import Path
import hashlib
import json
import os
import shutil
import subprocess
import sys

OUT = Path(__file__).resolve().parent
BASE = OUT.parent
ROOT = BASE / 'AXPro-iOS'


def manifest(root):
    return {p.relative_to(root).as_posix(): hashlib.sha256(p.read_bytes()).hexdigest()
            for p in sorted(root.rglob('*')) if p.is_file()}


def run(args):
    env = dict(os.environ, PYTHONIOENCODING='utf-8', PYTHONUTF8='1')
    proc = subprocess.run([sys.executable, *map(str, args)], capture_output=True,
                          encoding='utf-8', env=env, timeout=90)
    return {'exit_code': proc.returncode, 'stdout': proc.stdout, 'stderr': proc.stderr}


before = manifest(ROOT)
copy = OUT / 'isolated-project'
if copy.exists():
    raise RuntimeError('Refusing to overwrite existing isolated copy')
shutil.copytree(ROOT, copy)
results = {
    'scope': 'Static source, saved binary evidence, isolated checker mutation tests; no iOS execution',
    'source_file_count': len(before),
    'implementation_count': len(list((ROOT / 'AXPro').rglob('*.m'))),
    'header_count': len(list((ROOT / 'AXPro').rglob('*.h'))),
    'binary_sha256': hashlib.sha256((BASE / 'extracted/Payload/Tips.app/Tips').read_bytes()).hexdigest(),
    'checker': run([ROOT / 'tools/check_project.py']),
    'checker_selftest_in_isolated_copy': run([copy / 'tools/selftest_checker.py']),
}
results['isolated_copy_after_selftest_matches_source'] = manifest(copy) == before
project = copy / 'AXPro.xcodeproj/project.pbxproj'
old_project = project.read_text(encoding='utf-8')
results['generator_in_isolated_copy'] = run([copy / 'tools/gen_project.py'])
results['generator_project_text_reproducible'] = old_project == project.read_text(encoding='utf-8')
results['generated_project_checker'] = run([copy / 'tools/check_project.py'])
old = json.loads((BASE / 'review-ios-recheck-20261027/source-manifest.json').read_text(encoding='utf-8'))
results['delta_from_recheck_20261027'] = {
    'changed': [k for k in before if k in old and old[k] != before[k]],
    'added': [k for k in before if k not in old],
    'removed': [k for k in old if k not in before],
}
results['source_unchanged'] = manifest(ROOT) == before
results['tooling'] = {name: shutil.which(name) for name in ['xcodebuild', 'clang', 'zig', 'make']}
results['limitations'] = ['No macOS/iOS SDK build or link', 'No device runtime, exploit, game, or network execution',
                          'Checker mutation tests validate textual rules, not runtime semantics']
(OUT / 'source-manifest.json').write_text(json.dumps(before, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
(OUT / 'checks.json').write_text(json.dumps(results, ensure_ascii=False, indent=2) + '\n', encoding='utf-8')
print(json.dumps(results, ensure_ascii=False, indent=2))
