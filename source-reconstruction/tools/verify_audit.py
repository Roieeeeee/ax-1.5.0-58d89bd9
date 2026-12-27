"""Verify offline models and metadata consistency; never execute the sample."""
from pathlib import Path
import csv, hashlib, io, json, sys, unittest

ROOT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(ROOT/'python'))
sys.path.insert(0,str(ROOT.parent/'python-deps'))
suite=unittest.defaultTestLoader.discover(str(ROOT/'tests'))
log=io.StringIO()
result=unittest.TextTestRunner(stream=log,verbosity=2).run(suite)
classes=json.loads((ROOT/'metadata/classes.json').read_text(encoding='utf8'))
categories=json.loads((ROOT/'metadata/categories.json').read_text(encoding='utf8'))
coverage=json.loads((ROOT/'metadata/coverage.json').read_text(encoding='utf8'))
assert len(classes)==coverage['class_count']==28
assert sum(len(c['instance_methods'])+len(c['class_methods']) for c in classes)==586
assert sum(len(c['instance_methods'])+len(c['class_methods']) for c in categories)==7
assert sum(len(c['ivars']) for c in classes)==170
assert sum(len(c['instance_properties']) for c in classes)==155
for c in classes:
 for v in c['ivars']:
  assert v['offset'] is not None and c['instance_start']<=v['offset']
  assert v['offset']+v['size']<=c['instance_size'],(c['name'],v)
with (ROOT/'metadata/functions.csv').open(encoding='utf8',newline='') as f:
 rows=list(csv.DictReader(f))
assert len(rows)==4768
assert all(int(x['address'],16)<int(x['next_start_or_text_end'],16) for x in rows)
sources=json.loads((ROOT/'metadata/evidence-sources.json').read_text(encoding='utf8'))
assert all(hashlib.sha256((ROOT/x['copy']).read_bytes()).hexdigest()==x['sha256'] for x in sources)
report={'tests_run':result.testsRun,'failures':len(result.failures),'errors':len(result.errors),
 'skipped':len(result.skipped),'metadata_checks':'passed','evidence_copy_hashes':'passed',
 'sample_executed':False,'ios_build_verified':False,'source_recovery_complete':False,
 'test_log':log.getvalue()}
(ROOT/'metadata/verification.json').write_text(json.dumps(report,ensure_ascii=False,indent=2),encoding='utf8')
print(json.dumps({k:v for k,v in report.items() if k!='test_log'},ensure_ascii=False,indent=2))
raise SystemExit(0 if result.wasSuccessful() else 1)
