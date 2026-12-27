"""Verify delivered bytes and run real checks. No target process or network is used."""
from pathlib import Path
import argparse,hashlib,json,os,subprocess,sys,time
ROOT=Path(__file__).resolve().parent
BUILD=ROOT/'build';BUILD.mkdir(exist_ok=True)

def main():
    parser=argparse.ArgumentParser();parser.add_argument('--replay',action='store_true');args=parser.parse_args()
    manifest=ROOT/'MANIFEST.json'
    if not manifest.exists():raise SystemExit('MANIFEST.json missing')
    entries=json.loads(manifest.read_text(encoding='utf8'))['files']
    for entry in entries:
        path=(ROOT/entry['path']).resolve()
        if not path.is_relative_to(ROOT):raise SystemExit('Invalid manifest path')
        if not path.is_file() or hashlib.sha256(path.read_bytes()).hexdigest()!=entry['sha256']:raise SystemExit('Integrity mismatch: '+entry['path'])
    print(f'Integrity: {len(entries)} files passed',flush=True)
    commands=[['tests/test_headers.py'],['tests/syntax_check.py','--sources','Readable/Classes','--include','Readable/Classes','--output','build/objc-syntax.json'],['tests/run_checks.py'],['Readable/ZIP/test_zip_reader.py']]
    if args.replay:
        commands += [['generator/probe_accessors.py'],['validation/check_taint_controls.py'],['validation/accessor_trace_taint.py']]
    results=[]
    env=os.environ.copy();env['PYTHONIOENCODING']='utf-8'
    for command in commands:
        started=time.monotonic();process=subprocess.run([sys.executable,'-X','utf8',*command],cwd=ROOT,env=env,capture_output=True,text=True)
        record={'command':command,'exit_code':process.returncode,'elapsed_seconds':round(time.monotonic()-started,3),'stdout':process.stdout,'stderr':process.stderr}
        results.append(record)
        print(command[0], 'passed' if process.returncode==0 else 'FAILED',flush=True)
        if process.returncode:
            print(process.stdout+process.stderr)
            (BUILD/'verification.json').write_text(json.dumps(results,ensure_ascii=False,indent=2),encoding='utf8')
            return 1
    if args.replay:
        evidence=json.loads((BUILD/'replay/accessor-replay.json').read_text(encoding='utf8'))
        taint=json.loads((BUILD/'replay/accessor-trace-taint.json').read_text(encoding='utf8'))
        if evidence['passed']!=218 or taint['passed']!=218:raise SystemExit('Replay coverage changed; inspect build/replay')
    (BUILD/'verification.json').write_text(json.dumps(results,ensure_ascii=False,indent=2),encoding='utf8')
    print('All declared checks passed. Full App equivalence remains unverified.',flush=True)
    return 0
if __name__=='__main__':raise SystemExit(main())
