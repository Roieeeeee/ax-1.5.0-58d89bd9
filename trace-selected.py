"""Static callsite inventory, not reachability or runtime tracing."""
from pathlib import Path
import importlib.util,json,sys,re,struct,bisect
R=Path(__file__).resolve().parent;sys.path.insert(0,str(R/'python-deps'))
spec=importlib.util.spec_from_file_location('sample',R/'inspect-startup.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN)
stubs={}
for s in m.J['sections']:
 if s['section']=='__auth_stubs':
  for o in range(s['offset'],s['offset']+s['size'],16):
   ins=list(md.disasm(m.B[o:o+16],m.BASE+o));a=int(ins[0].op_str.split('#')[1],0);v=int(ins[1].op_str.split('#')[1],0);f=m.fixups.get(m.off(a+v),{})
   stubs[m.BASE+o]=f.get('name','UNKNOWN')
 if s['section']=='__objc_stubs':
  for o in range(s['offset'],s['offset']+s['size'],32):
   ins=list(md.disasm(m.B[o:o+32],m.BASE+o));a=int(ins[0].op_str.split('#')[1],0);z=re.search(r'#(0x[0-9a-f]+|\d+)',ins[1].op_str);v=int(z.group(1),0) if z else 0
   p=m.ptr(m.off(a+v));stubs[m.BASE+o]='objc_msgSend$'+str(m.cs(p))
fs=[]
if m.fstarts:
 o,n=m.fstarts;end=o+n;v=m.BASE
 while o<end:
  x=shift=0
  while True:
   c=m.B[o];o+=1;x|=(c&127)<<shift;shift+=7
   if not c&128:break
  if x==0:break
  v+=x;fs.append(v)
selected=[]
for c in m.classes:
 for x in c['instance_methods']+c['class_methods']:
  if (c['name'] in ['Partial','Wg6nTp4rLs9cVm','Hq6nVt9mLs3rPc','NormalAppDelegate','AppDelegate'] and ('didReceiveChallenge' in x['name'] or x['name'] in ['getFileForPath:error:','_fetchFileHeader:','_fetchCompressedFile:error:','_getBytesInRange:error:','_makeSynchronousRequest:returningResponse:error:','_decompressFile:fileHeader:error:','application:didFinishLaunchingWithOptions:'])):
   selected.append((c['name']+'::'+x['name'],int(x['implementation'],16)))
selected.append(('LC_MAIN',m.BASE+m.entry))
summaries=[];lines=[]
for name,start in selected:
 end=fs[bisect.bisect_right(fs,start)] if bisect.bisect_right(fs,start)<len(fs) else start+1024
 assert start in fs,(name,hex(start))
 calls=[];refs=[];prev=None
 lines.append(f'\n{name} {start:#x}..{end:#x}')
 for x in md.disasm(m.B[m.off(start):m.off(start)+(end-start)],start):
  annotation=''
  if x.mnemonic in ('bl','b') and x.op_str.startswith('#'):
   target=int(x.op_str[1:],0)
   if x.mnemonic=='bl' or target in stubs:
    item={'address':hex(x.address),'target':hex(target),'symbol':stubs.get(target),'kind':x.mnemonic};calls.append(item);annotation=' ; '+str(item['symbol'])
  if prev and prev.mnemonic=='adrp' and x.mnemonic=='ldr':
   z=re.fullmatch(r'(x\d+), #(0x[0-9a-f]+)',prev.op_str);y=re.fullmatch(r'x\d+, \[(x\d+)(?:, #(0x[0-9a-f]+|\d+))?\]',x.op_str)
   if z and y and z.group(1)==y.group(1):
    addr=int(z.group(2),0)+int(y.group(2) or '0',0)
    if any(s['section']=='__objc_selrefs' and int(s['address'],16)<=addr<int(s['address'],16)+s['size'] for s in m.J['sections']):
     value=m.cs(m.ptr(m.off(addr)));refs.append({'instruction':hex(x.address),'selector':value});annotation+=' ; selector='+str(value)
  lines.append(f'{x.address:#x}: {x.bytes.hex()} {x.mnemonic} {x.op_str}{annotation}');prev=x
 summaries.append({'name':name,'start':hex(start),'end_exclusive':hex(end),'bytes':end-start,'direct_calls':calls,'adjacent_selector_refs':refs})
(R/'selected-calls.json').write_text(json.dumps(summaries,ensure_ascii=False,indent=2),encoding='utf-8')
(R/'selected-disassembly.txt').write_text('\n'.join(lines),encoding='utf-8')
(R/'stub-map.json').write_text(json.dumps({hex(k):v for k,v in stubs.items()},ensure_ascii=False,indent=2),encoding='utf-8')
print(json.dumps([{'name':x['name'],'bytes':x['bytes'],'imports':sorted(set(c['symbol'] for c in x['direct_calls'] if c['symbol'])),'selectors':[r['selector'] for r in x['adjacent_selector_refs']]} for x in summaries],ensure_ascii=True,indent=2))
