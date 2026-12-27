"""Resolve only immediate/native-register inputs at known decrypt callsites."""
from pathlib import Path
import sys,json,re,bisect
R=Path(__file__).resolve().parents[1];sys.path.insert(0,str(R/'python-deps'))
from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
B=(R/'extracted/Payload/Tips.app/Tips').read_bytes();BASE=0x100000000;md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);md.skipdata=True
calls=json.loads((R/'stage2/all-direct-calls.json').read_text(encoding='utf8'));recs=json.loads((R/'stage2/decrypted-strings.json').read_text(encoding='utf8'))['records'];records={int(x['address'],16):x for x in recs};fs=json.loads((R/'stage2/function-starts.json').read_text(encoding='utf8'))
methods=json.loads((R/'objc-map.json').read_text(encoding='utf8'));names={int(x['implementation'],16):c['name']+'::'+x['name'] for c in methods['classes'] for x in c['instance_methods']+c['class_methods']}
def key(x):return 'x'+x[1:] if x.startswith(('x','w')) else x
def value(s,regs):
 if s.startswith('#'):return int(s[1:],0)
 if s in ['xzr','wzr']:return 0
 return regs.get(key(s))
res=[]
for c in calls:
 if c['target'] not in ['0x1009009a4','0x100a136f4']:continue
 a=int(c['address'],16);regs={};context=[]
 for i in md.disasm(B[a-BASE-192:a-BASE],a-192):
  mn=i.mnemonic;parts=[z.strip() for z in i.op_str.split(',')];rd=parts[0];v=None
  try:
   if mn in ['adrp','adr']:v=value(parts[1],regs)
   elif mn in ['mov','mvn']:
    v=value(parts[1],regs)
    if v is not None and mn=='mvn':v=~v
   elif mn=='movk':
    old=regs.get(key(rd));sh=int(parts[2].split('#')[1],0) if len(parts)>2 else 0
    if old is not None:v=(old&~(65535<<sh))|(value(parts[1],regs)<<sh)
   elif mn in ['add','sub','eor','and','orr','bic','orn','mul']:
    x=value(parts[1],regs);y=value(parts[2],regs)
    if len(parts)>3 and y is not None and parts[3].startswith('lsl'):y<<=int(parts[3].split('#')[1],0)
    if mn=='add' and rd=='x0' and x is None and y is not None and 0<=y<0x10000 and 0x1018dda70+y in records:x=0x1018dda70
    if x is not None and y is not None:v={'add':lambda:x+y,'sub':lambda:x-y,'eor':lambda:x^y,'and':lambda:x&y,'orr':lambda:x|y,'bic':lambda:x&~y,'orn':lambda:x|~y,'mul':lambda:x*y}[mn]()
  except Exception:v=None
  if re.fullmatch('[xw][0-9]+',rd) and mn not in ['str','stur','strb','strh','stp','cmp','tst']:
   if v is None:regs.pop(key(rd),None)
   else:regs[key(rd)]=v&((1<<(32 if rd.startswith('w') else 64))-1)
  if mn=='bl' or mn.startswith('b.') or mn in ['b','br','braa','brab','ret','retab','cbz','cbnz','tbz','tbnz']:regs={}
  context.append(f'{i.address:#x} {mn} {i.op_str}')
 p=regs.get('x0');n=regs.get('x1');r=records.get(p)
 if not (r and n==r['record_length']):continue
 res.append({'decoder_target':c['target'],'call':hex(a),'function':c['function'],'method':names.get(int(c['function'],16)),'record_address':hex(p) if p is not None else None,'record_length_argument':n,'text':r['text'] if r and n==r['record_length'] else None,'validated_record_and_length':bool(r and n==r['record_length']),'context_before':context[-12:]})
(R/'stage2/auth-pool-offset-candidates.json').write_text(json.dumps(res,ensure_ascii=False,indent=2),encoding='utf8')
print('total',len(res),'resolved',sum(x['validated_record_and_length'] for x in res))
for x in res:
 if x['text'] and any(v in x['text'] for v in ['api/v1','app/','KVREQ','X-Device','X-App','device_name','device_model','feature_code','os_version','Content-Type']):print(json.dumps({k:v for k,v in x.items() if k!='context_before'},ensure_ascii=True))
