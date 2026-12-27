from pathlib import Path
import sys,json,re
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'python-deps'))
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
B=Path(r'C:\Users\ADMINI~1\AppData\Local\Temp\rea-extracted-e96c251b-10a0-442d-a442-9ebb242335d4\Payload\Tips.app\Tips').read_bytes();BASE=0x100000000
md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);methods=json.loads((R/'stage2/ui-method-index.json').read_text(encoding='utf-8'));out=[]
def regkey(s):return 'x'+s[1:] if s.startswith(('x','w'))else s
for m in methods:
 start=int(m['start'],16);end=int(m['end_exclusive'],16);regs={};recent=[]
 for ins in md.disasm(B[start-BASE:end-BASE],start):
  op=ins.op_str;mn=ins.mnemonic;parts=[p.strip() for p in op.split(',')];rd=parts[0]if parts else''
  if mn=='bl':
   target=int(op.lstrip('#'),0)
   if target in [0x1010434e8,0x1001b04a0,0x1013b4c60]:
    out.append({'class':m['class'],'method':m['name'],'call':hex(ins.address),'target':hex(target),'x0':hex(regs['x0'])if 'x0'in regs else None,'x1':hex(regs['x1'])if 'x1'in regs else None,'context':recent[-12:]})
   for i in range(19):regs.pop('x'+str(i),None)
  else:
   value=None
   try:
    if mn in ['adr','adrp'] and len(parts)==2:value=int(parts[1].lstrip('#'),0)
    elif mn=='mov' and len(parts)==2:
     value=int(parts[1].lstrip('#'),0)if parts[1].startswith('#')else regs.get(regkey(parts[1]))
    elif mn=='movk'and len(parts)>=2:
     shift=int(parts[2].split('#')[1],0)if len(parts)>2 else 0;mask=0xffff<<shift;old=regs.get(regkey(rd))
     if old is not None:value=(old&~mask)|(int(parts[1].lstrip('#'),0)<<shift)
    elif mn in ['add','sub']and len(parts)==3:
     a=regs.get(regkey(parts[1]));z=int(parts[2].lstrip('#'),0)if parts[2].startswith('#')else regs.get(regkey(parts[2]))
     if a is not None and z is not None:value=a+z if mn=='add'else a-z
   except(ValueError,IndexError):pass
   if re.fullmatch('[xw][0-9]+',rd)and mn not in ['str','stur','cmp','tst','stp']:
    if value is None:regs.pop(regkey(rd),None)
    else:regs[regkey(rd)]=value&((1<<(32 if rd.startswith('w')else 64))-1)
   if mn.startswith('b.')or mn in ['b','br','braa','brab','ret','retab','cbz','cbnz','tbz','tbnz']:regs={}
  recent.append(f'{ins.address:#x}: {mn} {op}')
(R/'stage2/ui-string-helper-inputs.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8')
resolved=[x for x in out if x['x0']and x['x1']];print('total',len(out),'resolved',len(resolved));print(json.dumps([{k:v for k,v in x.items()if k!='context'}for x in resolved[:12]],indent=2))
