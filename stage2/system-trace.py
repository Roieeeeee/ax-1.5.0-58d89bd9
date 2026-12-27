"""Sample-specific static system call/constant inventory. Does not run the sample."""
from pathlib import Path
import json,sys,importlib.util,struct,bisect,re
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'python-deps'))
spec=importlib.util.spec_from_file_location('sample',R/'inspect-startup.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);md.skipdata=True
stubs={int(k,16):v for k,v in json.loads((R/'stub-map.json').read_text(encoding='utf8')).items()}
fs=[];o,n=m.fstarts;end=o+n;v=m.BASE
while o<end:
 x=shift=0
 while True:
  c=m.B[o];o+=1;x|=(c&127)<<shift;shift+=7
  if not c&128:break
 if x==0:break
 v+=x;fs.append(v)
methods={int(x['implementation'],16):c['name']+'::'+x['name'] for c in m.classes for x in c['instance_methods']+c['class_methods']}
def enclosing(v):
 ix=bisect.bisect_right(fs,v)-1;return fs[ix] if ix>=0 else None
def readstr(a):
 try:
  if a==0:return None
  s=m.cs(a)
  return s if s and all(ord(c)>=32 or c in '\n\r\t' for c in s) and '\ufffd' not in s else None
 except:return None
refs=[];calls=[]
text=next(s for s in m.J['sections'] if s['section']=='__text');start=text['offset'];end=start+text['size']
for off in range(start,end,4):
 w=struct.unpack_from('<I',m.B,off)[0];pc=m.BASE+off;fn=enclosing(pc)
 if (w&0xfc000000)==0x94000000:
  im=w&0x3ffffff;im=im-(1<<26) if im&(1<<25) else im;t=pc+im*4
  calls.append({'address':hex(pc),'function':hex(fn),'function_name':methods.get(fn),'target':hex(t),'symbol':stubs.get(t)})
 if (w&0x9f000000)!=0x90000000:continue
 rd=w&31;imm=(((w>>5)&0x7ffff)<<2)|((w>>29)&3);imm=imm-(1<<21) if imm&(1<<20) else imm;page=(pc&~0xfff)+(imm<<12)
 for gap in range(1,4):
  if off+gap*4>=end:break
  ww=struct.unpack_from('<I',m.B,off+gap*4)[0];rn=(ww>>5)&31;target=None;kind=None
  if rn!=rd:continue
  if ww&0xff000000==0x91000000:target=page+(((ww>>10)&4095)<<(12 if ww&(1<<22) else 0));kind='adrp+add'
  elif ww&0xffc00000==0xf9400000:
   a=page+(((ww>>10)&4095)*8)
   try:target=m.ptr(m.off(a));kind='adrp+ldr'
   except:pass
  if target is None:continue
  s=readstr(target)
  if not s:continue
  # Keep all small printable names; null-terminated adjacent sequence only.
  if len(s)>512:continue
  refs.append({'address':hex(pc+gap*4),'adrp':hex(pc),'function':hex(fn),'function_name':methods.get(fn),'target':hex(target),'kind':kind,'string':s})
  if (ww&31)==rd:break
wide_refs=refs
refs=[x for x in refs if int(x['address'],16)-int(x['adrp'],16)==4]
(R/'stage2'/'system-validated-refs.json').write_text(json.dumps(refs,ensure_ascii=False,indent=2),encoding='utf8')
q=[(methods[a],a) for a in methods if methods[a].startswith('Qv8Kp2ZmR5::')]
summary=[];lines=[]
for name,a in sorted(q,key=lambda z:z[1]):
 e=fs[bisect.bisect_right(fs,a)] if bisect.bisect_right(fs,a)<len(fs) else a+1024
 cc=[x for x in calls if int(x['function'],16)==a];rr=[x for x in refs if int(x['function'],16)==a]
 summary.append({'name':name,'start':hex(a),'end_exclusive':hex(e),'direct_calls':cc,'string_refs':rr})
 annotations={int(x['address'],16):' ; '+str(x['symbol'] or x['target']) for x in cc}
 for r in rr:annotations[int(r['address'],16)]=annotations.get(int(r['address'],16),'')+' ; '+r['string']
 lines.append(f'\n{name} {a:#x}..{e:#x}')
 for x in md.disasm(m.B[m.off(a):m.off(a)+e-a],a):lines.append(f'{x.address:#x}: {x.bytes.hex()} {x.mnemonic} {x.op_str}{annotations.get(x.address,"")}')
(R/'stage2'/'system-disassembly.txt').write_text('\n'.join(lines),encoding='utf8')
(R/'stage2'/'system-methods.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2),encoding='utf8')
(R/'stage2'/'all-direct-calls.json').write_text(json.dumps(calls,ensure_ascii=False,indent=2),encoding='utf8')
(R/'stage2'/'all-adjacent-string-refs.json').write_text(json.dumps(wide_refs,ensure_ascii=False,indent=2),encoding='utf8')
keywords=r'(?i)kernelSymbol|xpf_|AMFI|sandbox|kernelcache|Unreal|Unity|UE4|PUBG|tencent|Shadow|Arena|Delta|mach_|thread_|exception|VM_PROT|kfd|krw|phys|exploit|proc_pid|pid_for|task_for|vm_read|vm_write|vm_map|vm_allocate|vm_deallocate|memcpy'
selectedcalls=[x for x in calls if x['symbol'] and re.search(keywords,x['symbol'])]
selectedrefs=[x for x in refs if re.search(keywords,x['string'])]
(R/'stage2'/'system-selected-evidence.json').write_text(json.dumps({'calls':selectedcalls,'refs':selectedrefs},ensure_ascii=False,indent=2),encoding='utf8')
print(json.dumps([{'name':x['name'],'start':x['start'],'calls':sorted(set(c['symbol'] or c['target'] for c in x['direct_calls'])),'refs':[r['string'] for r in x['string_refs']]} for x in summary],ensure_ascii=True,indent=2))
print('Counts',len(fs),len(calls),len(refs),len(selectedcalls),len(selectedrefs))
