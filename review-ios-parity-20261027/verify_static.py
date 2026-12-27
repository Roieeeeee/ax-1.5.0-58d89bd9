"""Read-only source checks; outputs go to this review directory only."""
from pathlib import Path
import re,json,hashlib
ROOT=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\AXPro-iOS')
OUT=Path(__file__).resolve().parent
files=[p for p in ROOT.rglob('*') if p.is_file()]
headers={p.name for p in files if p.suffix=='.h'}
missing=[]
for p in files:
    if p.suffix not in ('.h','.m','.xm'): continue
    for n,line in enumerate(p.read_text(encoding='utf-8').splitlines(),1):
        m=re.match(r'\s*#import\s+"([^"]+)"',line)
        if m and Path(m[1]).name not in headers:
            missing.append({'file':p.relative_to(ROOT).as_posix(),'line':n,'import':m[1]})
s=(ROOT/'AXPro.xcodeproj/project.pbxproj').read_text(encoding='utf-8')
refs={m[1]:m[2] for m in re.finditer(r'([A-F0-9]{24}) /\*[^\n]*?\*/ = \{isa = PBXFileReference;[^\n]*?path = "([^"]+)"; sourceTree = "<group>";',s)}
groups={}
for m in re.finditer(r'([A-F0-9]{24}) /\*[^\n]*?\*/ = \{\s+isa = PBXGroup;\s+children = \((.*?)\);(.*?)\n\s*\};',s,re.S):
    children=re.findall(r'([A-F0-9]{24}) /\*',m[2])
    path=re.search(r'\bpath = ([^;]+);',m[3])
    groups[m[1]]=(children,path[1].strip('"') if path else '')
parent={c:g for g,(children,path) in groups.items() for c in children}
bad=[]
for key,path in refs.items():
    parts=[path];cur=parent.get(key);seen=set()
    while cur and cur not in seen:
        seen.add(cur);parts.insert(0,groups[cur][1]);cur=parent.get(cur)
    resolved=ROOT.joinpath(*parts)
    if not resolved.exists():bad.append({'declared':path,'resolved':str(resolved)})
profile=(ROOT/'AXPro/Support/AXTargetProfile.m').read_text(encoding='utf-8')
krw_header=(ROOT/'AXPro/Memory/AXDarkswordKRW.h').read_text(encoding='utf-8')
krw_backend=(ROOT/'AXPro/Memory/AXKernelRWBackend.m').read_text(encoding='utf-8')
# Compare one earlier proven minimap input against the new formula, using the
# same 20-point horizontal offset, 200-point map size, and world origin.
old=(20+200/2+0*(200/2)/55.4000015259,200/2+0*(200/2)/-55.1500015259)
new=(0/200*200+20,0/200*200+0)
result={
 'scope':'offline source / project checks; no Apple SDK compilation or device execution',
 'unresolved_local_imports':missing,
 'group_file_refs_checked':len(refs),
 'missing_resolved_group_paths':bad,
 'profile_recursive_construction':('[AXTargetProfile new]' in profile and 'return [self.class defaultProfile]' in profile),
 'krw_backend_uses_undeclared_isOpen':('_krw.isOpen' in krw_backend and 'isOpen' not in krw_header),
 'minimap_origin_comparison':{'old_stage4':old,'current_formula':new,'equal':old==new},
}
(OUT/'checks.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
manifest={p.relative_to(ROOT).as_posix():hashlib.sha256(p.read_bytes()).hexdigest() for p in sorted(files)}
(OUT/'source-manifest.json').write_text(json.dumps(manifest,ensure_ascii=False,indent=2),encoding='utf-8')
print(json.dumps({'missing_local_imports':missing,'bad_group_paths':len(bad),'profile_recursive_construction':result['profile_recursive_construction'],'undeclared_isOpen':result['krw_backend_uses_undeclared_isOpen'],'minimap_origin':result['minimap_origin_comparison'],'source_files_hashed':len(manifest)},ensure_ascii=False,indent=2))
