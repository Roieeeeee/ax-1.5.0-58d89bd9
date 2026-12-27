import json,pathlib,sys,bisect,struct
r=pathlib.Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');sys.path.insert(0,str(r/'python-deps'));from capstone import *
b=(r/'extracted/Payload/Tips.app/Tips').read_bytes();d=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN);d.skipdata=True
calls=json.loads((r/'stage2/all-direct-calls.json').read_text(encoding='utf8'));refs=json.loads((r/'stage2/system-validated-refs.json').read_text(encoding='utf8'));stubs=json.loads((r/'stub-map.json').read_text(encoding='utf8')); p=32
for _ in range(struct.unpack_from('<I',b,16)[0]):
 c,s=struct.unpack_from('<II',b,p)
 if c==0x26:o,n=struct.unpack_from('<II',b,p+8)
 p+=s
fs=[];end=o+n;v=0x100000000
while o<end:
 x=sh=0
 while True:
  z=b[o];o+=1;x|=(z&127)<<sh;sh+=7
  if z<128:break
 if not x:break
 v+=x;fs.append(v)
selected=[0x1013bbf58,0x1013bbf6c,0x1013bbfac,0x1013bc880,0x1013e2ee8,0x1013e26e0,0x1013e11e8,0x1013e1300,0x1013e7390,0x1017086d8,0x1017079dc]
lines=[];summary=[]
for a in selected:
 e=fs[bisect.bisect_right(fs,a)];cc=[x for x in calls if x['function']==hex(a)];rr=[x for x in refs if x['function']==hex(a)];summary.append({'start':hex(a),'end':hex(e),'calls':cc,'refs':rr})
 ann={int(x['address'],16):' ; '+str(x['symbol'] or x['target']) for x in cc}
 for z in rr:ann[int(z['address'],16)]=ann.get(int(z['address'],16),'')+' ; '+z['string']
 lines.append(f'\nFUNCTION {a:#x}..{e:#x}')
 for i in d.disasm(b[a-0x100000000:e-0x100000000],a):lines.append(f'{i.address:#x} {i.mnemonic} {i.op_str}{ann.get(i.address,"")}')
(r/'stage2/system-helper-disassembly.txt').write_text('\n'.join(lines),encoding='utf8');(r/'stage2/system-helpers.json').write_text(json.dumps(summary,ensure_ascii=False,indent=2),encoding='utf8')
print(json.dumps([{'start':z['start'],'calls':[(v['address'],v['symbol'] or v['target']) for v in z['calls']],'refs':[(v['address'],v['string']) for v in z['refs']]} for z in summary],ensure_ascii=True,indent=2))

