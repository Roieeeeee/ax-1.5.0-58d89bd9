from pathlib import Path
import sys,json,importlib.util,bisect,re,struct,collections
R=Path(__file__).resolve().parents[1];O=R/'stage2';sys.path.insert(0,str(R/'python-deps'))
spec=importlib.util.spec_from_file_location('sample',R/'inspect-startup.py');m=importlib.util.module_from_spec(spec);spec.loader.exec_module(m)
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN)
stubs={int(k,16):v for k,v in json.loads((R/'stub-map.json').read_text(encoding='utf-8')).items()}
fs=[];o,n=m.fstarts;end=o+n;v=m.BASE
while o<end:
 x=shift=0
 while True:
  z=m.B[o];o+=1;x|=(z&127)<<shift;shift+=7
  if not z&128:break
 if not x:break
 v+=x;fs.append(v)
methodnames={int(x['implementation'],16):c['name']+'::'+x['name'] for c in m.classes for x in c['instance_methods']+c['class_methods']}
sections=m.J['sections']
def secname(addr):
 for s in sections:
  if int(s['address'],16)<=addr<int(s['address'],16)+s['size']:return s['section']
 return None
out=[];totals=collections.Counter();lines=[]
for c in m.classes:
 if c['name'] not in ['BYG6trFgTr5X','mjfuey2a','gdr2sae1a']:continue
 for method in c['instance_methods']+c['class_methods']:
  name=method['name'];start=int(method['implementation'],16);i=bisect.bisect_right(fs,start);end=fs[i] if i<len(fs) else start+1024
  calls=[];refs=[];regs={};recent=[]
  for x in md.disasm(m.B[m.off(start):m.off(start)+end-start],start):
   ann=''
   if x.mnemonic in ('bl','b') and x.op_str.startswith('#'):
    target=int(x.op_str[1:],0)
    if x.mnemonic=='bl' or target in stubs:
     symbol=stubs.get(target) or methodnames.get(target)
     calls.append({'address':hex(x.address),'target':hex(target),'symbol':symbol,'kind':x.mnemonic})
     if not symbol:totals[hex(target)]+=1
     ann='call '+str(symbol or hex(target))
   z=re.fullmatch(r'(x\d+), #(0x[0-9a-f]+)',x.op_str)
   if x.mnemonic=='adrp' and z:regs[z.group(1)]=int(z.group(2),0)
   elif x.mnemonic=='add':
    z=re.fullmatch(r'(x\d+), (x\d+), #(0x[0-9a-f]+|\d+)',x.op_str)
    if z and z.group(2) in regs:regs[z.group(1)]=regs[z.group(2)]+int(z.group(3),0)
   elif x.mnemonic=='ldr':
    z=re.fullmatch(r'(x\d+), \[(x\d+)(?:, #(0x[0-9a-f]+|\d+))?\]',x.op_str)
    if z and z.group(2) in regs:
     a=regs[z.group(2)]+int(z.group(3) or '0',0);s=secname(a)
     if s in ['__objc_selrefs','__objc_classrefs','__cfstring']:
      f=m.fixups.get(m.off(a),{});val=f.get('name')
      if s=='__objc_selrefs':val=m.cs(f['target']) if 'target'in f else None
      refs.append({'instruction':hex(x.address),'address':hex(a),'section':s,'value':val});ann+=' ref '+str(val)
     regs.pop(z.group(1),None)
   if ann:
    lines.append(c['name']+'::'+name+' '+hex(x.address)+' '+x.mnemonic+' '+x.op_str+' ; '+ann)
   if x.mnemonic in ('b','br','ret','retab','bl','blr','blraa','blraaz'):regs={}
  out.append({'class':c['name'],'name':name,'start':hex(start),'end_exclusive':hex(end),'size':end-start,'calls':calls,'references':refs})
(O/'ui-method-index.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8')
(O/'ui-calls-and-selectors.txt').write_text('\n'.join(lines),encoding='utf-8')
(O/'ui-internal-target-frequency.json').write_text(json.dumps(totals.most_common(),indent=2),encoding='utf-8')
print('methods',len(out),'unknown direct targets',len(totals));print(totals.most_common(25))
