"""Package only the audit reconstruction, with verified file hashes."""
from pathlib import Path
import hashlib, json, zipfile

ROOT=Path(__file__).resolve().parents[1]
DEST=ROOT.parent/'AXPro-1.5.0-source-reconstruction-audit.zip'
files=sorted(p for p in ROOT.rglob('*') if p.is_file() and '__pycache__' not in p.parts
             and p.suffix!='.pyc' and p.name!='MANIFEST.json')
coverage=json.loads((ROOT/'metadata/coverage.json').read_text(encoding='utf8'))
manifest={'kind':'incomplete-source-audit-reconstruction','input_sha256':coverage['input_sha256'],
 'original_source_recovered':False,'native_bodies_decompiled_this_pass':0,
 'files':[{'path':p.relative_to(ROOT).as_posix(),'bytes':p.stat().st_size,
           'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in files]}
(ROOT/'MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2),encoding='utf8')
with zipfile.ZipFile(DEST,'w',compression=zipfile.ZIP_DEFLATED,compresslevel=9) as z:
 for p in files+[ROOT/'MANIFEST.json']:z.write(p,p.relative_to(ROOT).as_posix())
with zipfile.ZipFile(DEST) as z:
 assert z.testzip() is None
 assert len(z.namelist())==len(set(z.namelist()))==len(manifest['files'])+1
 for item in manifest['files']:
  data=z.read(item['path'])
  assert len(data)==item['bytes'] and hashlib.sha256(data).hexdigest()==item['sha256']
print(json.dumps({'archive':str(DEST),'bytes':DEST.stat().st_size,
 'sha256':hashlib.sha256(DEST.read_bytes()).hexdigest(),'files':len(manifest['files'])+1,
 'archive_integrity':'passed','complete_original_source':False},indent=2))
