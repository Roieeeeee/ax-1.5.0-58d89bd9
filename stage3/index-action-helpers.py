from pathlib import Path
import sys,struct,json,re,importlib.util
R=Path(__file__).resolve().parents[1];O=R/'stage3';sys.path.insert(0,str(R/'python-deps'))
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
from capstone.arm64 import ARM64_OP_MEM
spec=importlib.util.spec_from_file_location('sample',R/'inspect-startup.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);md.detail=True
# Overlay recovered character bytes only, preserving the immutable source.
segments=[]
for f in ['ui-inline-recovered.json','render-helper-inline-recovered.json']:
 j=json.loads((R/'stage2'/f).read_text(encoding='utf8'))
 for q in j['decoded']:
  for x in q['decoded_runs']:segments.append((int(x['address'],16),bytes.fromhex(x['after_hex'])))
j=json.loads((R/'stage2/menu-title-decoded.json').read_text(encoding='utf8'));segments.append((int(j['destination'],16),bytes.fromhex(j['decoded_hex'])))
def read(v,n):
 try:b=bytearray(m.B[m.off(v):m.off(v)+n])
 except ValueError:return None
 for a,d in segments:
  lo=max(a,v);hi=min(a+len(d),v+n)
  if lo<hi:b[lo-v:hi-v]=d[lo-a:hi-a]
 return bytes(b)
strings={}
for s in m.J['sections']:
 if s['segment']not in ['__DATA','__DATA_CONST']:continue
 for o in range(s['offset'],s['offset']+s['size']-31,8):
  if m.u64(o+8)not in [0x7c8,0x7d0]:continue
  f=m.fixups.get(o,{})
  if f.get('name')!='___CFConstantStringClassReference':continue
  ptr=m.ptr(o+16);n=m.u64(o+24)
  if not ptr or n>16384:continue
  flags=m.u64(o+8);data=read(ptr,n*(2 if flags==0x7d0 else 1))
  try:t=data.decode('utf-16le'if flags==0x7d0 else'utf8')
  except(UnicodeError,AttributeError):continue
  if not all(c.isprintable()or c in '\n\r\t'for c in t):continue
  strings[m.BASE+o]={'text':t,'chars':hex(ptr),'length':n,'flags':hex(flags)}
(O/'resolved-constant-objects.json').write_text(json.dumps({hex(k):v for k,v in strings.items()},ensure_ascii=False,indent=2),encoding='utf8')
import bisect
fs=[];o,n=m.fstarts;last=o+n;v=m.BASE
while o<last:
 x=sh=0
 while True:
  zz=m.B[o];o+=1;x|=(zz&127)<<sh;sh+=7
  if not zz&128:break
 if not x:break
 v+=x;fs.append(v)
chosen=[]
for t in [0x101024e68,0x101025720,0x10141946c,0x10148e710,0x10148e944]:
 end=fs[bisect.bisect_right(fs,t)];chosen.append({'class':'ActionHelper','name':hex(t),'start':hex(t),'end_exclusive':hex(end)})
stubs={int(k,16):v for k,v in json.loads((R/'stub-map.json').read_text(encoding='utf8')).items()}
lines=[];out=[]
for method in chosen:
 start=int(method['start'],16);end=int(method['end_exclusive'],16);vals={};refs=[];accesses=[];calls=[];lines.append('\n'+method['class']+'::'+method['name'])
 for ins in md.disasm(m.B[m.off(start):m.off(start)+end-start],start):
  ps=[v.strip()for v in ins.op_str.split(',')];dest=ps[0]if ps else'';v=None;ann=[]
  if ins.mnemonic in ['bl','b']and ins.op_str.startswith('#'):
   t=int(ins.op_str[1:],0)
   if ins.mnemonic=='bl' or t in stubs:
    calls.append({'at':hex(ins.address),'target':hex(t),'symbol':stubs.get(t),'kind':ins.mnemonic});ann.append('call '+str(stubs.get(t)or hex(t)))
  for op in ins.operands:
   if op.type==ARM64_OP_MEM:
    base=ins.reg_name(op.mem.base);bv=vals.get(base)
    if bv is not None and op.mem.index==0:
     a=bv+op.mem.disp;f=m.fixups.get(m.off(a),{})if m.BASE<=a<m.BASE+len(m.B)else{};text=strings.get(a,{}).get('text');value=f.get('name')
     if f.get('target'):
      try:
       ss=m.cs(f['target'])
       if ss and len(ss)<180 and all(c.isprintable()for c in ss):value=ss
      except:pass
     accesses.append({'at':hex(ins.address),'mnemonic':ins.mnemonic,'operand':ins.op_str,'address':hex(a),'value':value,'constant_text':text});ann.append('mem '+hex(a)+((' '+str(value))if value else''))
  try:
   if ins.mnemonic in ['adrp','adr']:v=int(ps[1].lstrip('#'),0)
   elif ins.mnemonic=='mov':v=int(ps[1][1:],0)if ps[1].startswith('#')else vals.get(ps[1])
   elif ins.mnemonic in ['add','sub']and len(ps)==3:
    aa=vals.get(ps[1]);zz=int(ps[2][1:],0)if ps[2].startswith('#')else vals.get(ps[2]);v=(aa+zz if ins.mnemonic=='add'else aa-zz)if aa is not None and zz is not None else None
  except(ValueError,IndexError):pass
  for reg in ins.regs_access()[1]:
   name=ins.reg_name(reg);vals.pop('x'+name[1:]if name.startswith('w')else name,None)
  if v is not None and re.fullmatch('[xw][0-9]+',dest):
   vals['x'+dest[1:]]=v
   if v in strings:refs.append({'at':hex(ins.address),'register':dest,'address':hex(v),**strings[v]});ann.append('string '+repr(strings[v]['text']))
  lines.append(f'{ins.address:#x}: {ins.bytes.hex()} {ins.mnemonic} {ins.op_str}'+((' ; '+'; '.join(ann))if ann else''))
  if ins.mnemonic in ['bl','blr','blraa']:
   for i in range(19):vals.pop('x'+str(i),None)
  if ins.mnemonic.startswith('b.')or ins.mnemonic in ['b','br','braa','brab','ret','retab','cbz','cbnz','tbz','tbnz']:vals={}
 out.append({'class':method['class'],'name':method['name'],'start':method['start'],'end_exclusive':method['end_exclusive'],'constant_references':refs,'memory_accesses':accesses,'direct_calls':calls})
(O/'action-helper-index.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf8');(O/'action-helper-annotated-disassembly.txt').write_text('\n'.join(lines),encoding='utf8');print('strings',len(strings),'methods',len(out))
