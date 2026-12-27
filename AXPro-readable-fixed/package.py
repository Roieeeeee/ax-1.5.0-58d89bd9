"""Package the reviewed source/evidence, excluding caches and test executables."""
from pathlib import Path
import argparse,hashlib,json,zipfile
ROOT=Path(__file__).resolve().parent

def delivery_files():
    files=[]
    for top in ['Evidence','Readable','generator','validation','tests','results']:
        for path in (ROOT/top).rglob('*'):
            if not path.is_file():continue
            rel=path.relative_to(ROOT)
            if any(part in ('build','__pycache__','zig-cache','zig-cache-local','tmp','generated','syntax-sdk','body-syntax-sdk') for part in rel.parts):continue
            if path.suffix in ('.pyc','.pdb','.exe','.dll','.o','.obj'):continue
            if top in ('generator','validation') and path.suffix!='.py':continue
            if top=='tests' and len(rel.parts)!=2:continue
            if top=='tests' and path.suffix not in ('.py','.c'):continue
            if str(rel).replace('\\','/')=='Readable/ZIP/zip-test-results.json':continue
            files.append(path)
    files += [ROOT/name for name in ['README.md','STATUS.md','requirements.txt','verify.py','package.py']]
    return sorted(set(files))

def main():
    parser=argparse.ArgumentParser();parser.add_argument('--manifest-only',action='store_true');args=parser.parse_args()
    files=delivery_files()
    records=[{'path':p.relative_to(ROOT).as_posix(),'size':p.stat().st_size,'sha256':hashlib.sha256(p.read_bytes()).hexdigest()} for p in files]
    manifest={'binary_sha256':'60160c70cd62e52ebcbd04f5c17c0eec2b75405a58c21ce120a1c88e4a85f4af','files':records,'scope':'Readable fixes and retained evidence; full application equivalence not established.'}
    (ROOT/'MANIFEST.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2),encoding='utf8')
    print('manifest',len(files),'files',flush=True)
    if args.manifest_only:return
    target=ROOT.parent/'AXPro-1.5.0-readable-fixed.zip'
    with zipfile.ZipFile(target,'w',zipfile.ZIP_DEFLATED,compresslevel=6) as archive:
        for path in files+[ROOT/'MANIFEST.json']:archive.write(path,ROOT.name+'/'+path.relative_to(ROOT).as_posix())
    with zipfile.ZipFile(target) as archive:
        error=archive.testzip()
        if error:raise SystemExit('ZIP integrity error: '+error)
    print(target,round(target.stat().st_size/1048576,2),'MiB',hashlib.sha256(target.read_bytes()).hexdigest(),flush=True)
if __name__=='__main__':main()
