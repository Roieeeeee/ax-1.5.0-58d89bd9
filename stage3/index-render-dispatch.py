from pathlib import Path
import sys,json,re,importlib.util
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'python-deps'))
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
sp=importlib.util.spec_from_file_location('m',R/'inspect-startup.py');m=importlib.util.module_from_spec(sp);sp.loader.exec_module(m);md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);md.detail=True
ST=0x700000000;vals={'sp':ST};slots={};ins=list(md.disasm(m.B[0x144a414:0x146eb4c],0x10144a414))
for x in ins:
 ps=[z.strip()for z in x.op_str.split(',')];dest=ps[0]if ps else'';v=None
 if x.mnemonic=='mov'and x.op_str=='x19, sp':vals['sp']=ST
 if x.mnemonic=='str':
  z=re.fullmatch(r'(x\d+), \[(x\d+|sp)(?:, #(0x[0-9a-f]+|\d+))?\]',x.op_str)
  if z and z.group(1)in vals and z.group(2)in vals:
   a=vals[z.group(1)];d=vals[z.group(2)]+int(z.group(3)or'0',0)
   if m.BASE<=a<m.BASE+len(m.B)and ST<=d<ST+0x10000:
    slots[d-ST]={'table':hex(a),'init_at':hex(x.address),'destinations':[hex(m.ptr(m.off(a+i*8)))for i in range(2)]}
 try:
  if x.mnemonic=='adrp':v=int(ps[1][1:],0)
  elif x.mnemonic=='mov':v=int(ps[1][1:],0)if ps[1].startswith('#')else vals.get(ps[1])
  elif x.mnemonic in ['add','sub']and len(ps)>=3 and ps[1]in vals and ps[2].startswith('#'):
   k=int(ps[2][1:],0)<<(int(ps[3].split('#')[1],0)if len(ps)>3 else 0);v=vals[ps[1]]+k if x.mnemonic=='add'else vals[ps[1]]-k
 except:pass
 for reg in x.regs_access()[1]:vals.pop(x.reg_name(reg),None)
 if v is not None:vals[dest]=v
 if x.mnemonic=='braa':break
(R/'stage3/render-dispatch-tables.json').write_text(json.dumps({hex(k):v for k,v in slots.items()},indent=2),encoding='utf8')
print('tables',len(slots),'firstbranch',hex(x.address))
for off in [0x3110,0x3100,0x30f0,0x30e0,0x30d0,0x3400]:print(hex(off),slots.get(0x3d8+off))
