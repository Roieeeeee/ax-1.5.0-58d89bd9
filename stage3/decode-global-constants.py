"""Recover only closed straight-line byte/halfword transforms, never UI methods.
Seeds must be literal constants in a distinct preparation basic block.
"""
from pathlib import Path
import sys,json,re,collections
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'python-deps'))
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
from capstone.arm64 import ARM64_OP_MEM
from unicorn import Uc,UC_ARCH_ARM64,UC_MODE_ARM,UC_HOOK_MEM_WRITE
import unicorn.arm64_const as A
B=(R/'extracted/Payload/Tips.app/Tips').read_bytes();BASE=0x100000000
md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);md.detail=True
methods=json.loads((R/'stage3/constant-transform-methods.json').read_text(encoding='utf8'))
def norm(s):
 if s=='lr':return 'x30'
 if s=='fp':return 'x29'
 return 'x'+s[1:]if s.startswith('w')else s
def branch(x):return x.mnemonic.startswith('b.')or x.mnemonic in ['b','bl','blr','br','braa','brab','blraa','ret','retab','cbz','cbnz','tbz','tbnz','brk','svc']
def constants(block):
 vals={}
 for x in block:
  ps=[v.strip()for v in x.op_str.split(',')];d=ps[0]if ps else'';v=None
  try:
   if x.mnemonic in ['adr','adrp']:v=int(ps[1].lstrip('#'),0)
   elif x.mnemonic=='mov':v=int(ps[1][1:],0)if ps[1].startswith('#')else vals.get(norm(ps[1]))
   elif x.mnemonic=='movk':
    sh=int(ps[2].split('#')[1],0)if len(ps)>2 else 0;old=vals.get(norm(d))
    if old is not None:v=(old&~(0xffff<<sh))|(int(ps[1][1:],0)<<sh)
   elif x.mnemonic in ['add','sub']and len(ps)==3:
    aa=vals.get(norm(ps[1]));zz=int(ps[2][1:],0)if ps[2].startswith('#')else vals.get(norm(ps[2]))
    if aa is not None and zz is not None:v=aa+zz if x.mnemonic=='add'else aa-zz
  except(ValueError,IndexError):pass
  for reg in x.regs_access()[1]:vals.pop(norm(x.reg_name(reg)),None)
  if v is not None and re.fullmatch('[xw][0-9]+',d):vals[norm(d)]=v&((1<<(32 if d[0]=='w'else 64))-1)
 return vals
out=[];omitted=[]
for method_index,method in enumerate(methods):
 if method_index%100==0:print('processed',method_index,'of',len(methods),'decoded',len(out),flush=True)
 st=int(method['start'],16);end=int(method['end_exclusive'],16);ins=list(md.disasm(B[st-BASE:end-BASE],st));blocks=[];block=[]
 for x in ins:
  block.append(x)
  if branch(x):blocks.append(block);block=[]
 if block:blocks.append(block)
 prep=[(bl,constants(bl[:-1]if branch(bl[-1])else bl))for bl in blocks]
 for bl in blocks:
  if sum(x.mnemonic in ['ldrb','ldrh']for x in bl)<5 or sum(x.mnemonic in ['strb','strh']for x in bl)<5:continue
  last=max(i for i,x in enumerate(bl)if x.mnemonic in ['strb','strh']);code=bl[:last+1]
  if any(branch(x)for x in code):continue
  seen=set();need=set();need_mem=set()
  for x in code:
   rd,wr=x.regs_access();rs={norm(x.reg_name(i))for i in rd};ws={norm(x.reg_name(i))for i in wr};need|=rs-seen
   for op in x.operands:
    if op.type==ARM64_OP_MEM:
     base=norm(x.reg_name(op.mem.base))
     if base not in seen and base not in ['sp','xzr']:need_mem.add(base)
   seen|=ws
  need.discard('nzcv');need.discard('sp');need.discard('xzr')
  candidates=[]
  for pb,vals in prep:
   if need<=vals.keys() and all(BASE<=vals[k]<BASE+len(B) for k in need_mem):
    seed={k:vals[k]for k in need}
    # No unknown initial register values; only scalar constants or in-image pointers.
    key=tuple(sorted(seed.items()))
    if key not in [k for k,_,_ in candidates]:candidates.append((key,pb,seed))
  if len(candidates)!=1:
   omitted.append({'class':method['class'],'method':method['name'],'start':hex(code[0].address),'end':hex(code[-1].address+4),'needed_registers':sorted(need),'candidate_seed_sets':len(candidates)});continue
  _,pb,seed=candidates[0]
  u=Uc(UC_ARCH_ARM64,UC_MODE_ARM);u.ctl_set_cpu_model(A.UC_CPU_ARM64_MAX);u.mem_map(BASE,0x2200000);u.mem_write(BASE,B);u.mem_map(0x700000000,0x10000);u.reg_write(A.UC_ARM64_REG_SP,0x700008000)
  for k,v in seed.items():u.reg_write(getattr(A,'UC_ARM64_REG_'+k.upper()),v)
  writes=[]
  def hook(uc,access,addr,size,value,userdata):
   if not BASE<=addr<BASE+len(B):raise RuntimeError('Transform writes outside original mapped file')
   writes.append((addr,size))
  u.hook_add(UC_HOOK_MEM_WRITE,hook)
  try:u.emu_start(code[0].address,code[-1].address+4,count=len(code)+2)
  except Exception as e:
   omitted.append({'class':method['class'],'method':method['name'],'start':hex(code[0].address),'error':str(e)});continue
  addresses=sorted({a+i for a,n in writes for i in range(n)});runs=[]
  for a in addresses:
   if not runs or a!=runs[-1][-1]+1:runs.append([a])
   else:runs[-1].append(a)
  rec=[]
  for run in runs:
   a=run[0];n=len(run);raw=B[a-BASE:a-BASE+n];after=bytes(u.mem_read(a,n));x={'address':hex(a),'size':n,'before_hex':raw.hex(),'after_hex':after.hex()}
   for enc in ['utf-8','utf-16le']:
    try:
     text=after.decode(enc).rstrip('\0')
     if text and all(c.isprintable()or c in '\n\r\t'for c in text):x[enc]=text
    except UnicodeError:pass
   rec.append(x)
  out.append({'class':method['class'],'method':method['name'],'block_start':hex(code[0].address),'block_end_exclusive':hex(code[-1].address+4),'instruction_count':len(code),'seed_block_start':hex(pb[0].address),'seed_block_end':hex(pb[-1].address),'seeds':{k:hex(v)for k,v in seed.items()},'decoded_runs':rec})
(R/'stage3/global-inline-recovered.json').write_text(json.dumps({'limit':'Only closed straight-line byte/halfword transform blocks with a unique statically constant seed set; no calls or branches executed; original bytes preserved. Does not establish runtime reachability.','decoded':out,'unresolved':omitted},ensure_ascii=False,indent=2),encoding='utf8')
print('decoded blocks',len(out),'unresolved',len(omitted))
