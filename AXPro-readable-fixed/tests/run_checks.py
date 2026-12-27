"""Compile and execute the repaired host code, with warnings treated as errors."""
from pathlib import Path
import json,os,subprocess,sys
OUT=Path(__file__).resolve().parents[1]
sys.path.insert(0,str(OUT/'generator'))
from config import zig_executable
ROOT=OUT.parent
sys.path.insert(0,str(ROOT/'python-deps'))
ZIG=zig_executable()
BUILD=OUT/'build';BUILD.mkdir(exist_ok=True)
env=os.environ.copy()
env['ZIG_GLOBAL_CACHE_DIR']=str(BUILD/'zig-cache')
env['ZIG_LOCAL_CACHE_DIR']=str(BUILD/'zig-cache-local')
env['TEMP']=env['TMP']=str(BUILD/'tmp');Path(env['TEMP']).mkdir(exist_ok=True)
results=[]
for name,sources in [('record',['Readable/Portable/ax_record.c','tests/test_record.c']),('accessors',['Readable/Portable/ax_accessors.c','tests/test_accessors.c'])]:
    exe=BUILD/('test_'+name+'.exe')
    cmd=[str(ZIG),'cc','-std=c11','-O2','-UNDEBUG','-Wall','-Wextra','-Werror','-ffp-contract=off','-fno-fast-math','-I'+str(OUT/'Readable/Portable'),*[str(OUT/s) for s in sources],'-o',str(exe)]
    compiled=subprocess.run(cmd,capture_output=True,text=True,env=env)
    executed=subprocess.run([str(exe)],capture_output=True,text=True,env=env) if compiled.returncode==0 else None
    result={'test':name,'command':cmd,'compile_exit':compiled.returncode,'diagnostics':compiled.stdout+compiled.stderr,'run_exit':executed.returncode if executed else None,'output':executed.stdout+executed.stderr if executed else None}
    results.append(result)
    print(name,'compile',compiled.returncode,'run',result['run_exit'],result['output'] or result['diagnostics'],flush=True)
(OUT/'build/host-tests.json').write_text(json.dumps(results,indent=2),encoding='utf8')
sys.exit(0 if all(r['compile_exit']==0 and r['run_exit']==0 for r in results) else 1)
