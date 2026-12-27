"""Bounded static Mach-O metadata reader for this sample; never executes target."""
from pathlib import Path
import struct,json,sys
R=Path(__file__).resolve().parent
B=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\extracted\Payload\Tips.app\Tips').read_bytes()
BASE=0x100000000
J=json.loads((R/'static-triage.json').read_text(encoding='utf-8'))
IMP=json.loads((R/'imports.json').read_text(encoding='utf-8'))
def u32(o):return struct.unpack_from('<I',B,o)[0]
def i32(o):return struct.unpack_from('<i',B,o)[0]
def u64(o):return struct.unpack_from('<Q',B,o)[0]
def off(v):
 for s in J['sections']:
  a=int(s['address'],16)
  if s['offset'] and a<=v<a+s['size']:return s['offset']+v-a
 if BASE<=v<BASE+len(B):return v-BASE
 raise ValueError(f'unmapped {v:#x}')
def cs(v):
 try:
  o=off(v);e=B.find(b'\0',o,min(o+2048,len(B)));return B[o:e].decode('utf-8',errors='replace')
 except Exception:return None
p=32;fx=0;entry=0;fstarts=None
for _ in range(u32(16)):
 c,s=struct.unpack_from('<II',B,p)
 if c==0x80000034:fx=u32(p+8)
 if c==0x80000028:entry=u64(p+8)
 if c==0x26:fstarts=(u32(p+8),u32(p+12))
 p+=s
starts=fx+u32(fx+4);fixups={};formats=set()
for si in range(u32(starts)):
 rel=u32(starts+4+si*4)
 if not rel:continue
 q=starts+rel
 size,ps,pf,so,mvp,pc=struct.unpack_from('<IHHQIH',B,q);formats.add(pf)
 assert pf in (1,9,12),f'unsupported pointer format {pf}'
 for pi in range(pc):
  head=struct.unpack_from('<H',B,q+22+pi*2)[0]
  if head==0xffff:continue
  assert not head&0x8000,'multiple starts unsupported'
  o=so+pi*ps+head;seen=set()
  while True:
   assert o not in seen and len(seen)<ps//8
   seen.add(o);raw=u64(o);auth=raw>>63;bind=(raw>>62)&1;nxt=(raw>>51)&0x7ff
   item={'raw':hex(raw),'auth':bool(auth),'bind':bool(bind)}
   if bind:
    ix=raw&((1<<(24 if pf==12 else 16))-1);item['import_index']=ix;item['name']=IMP[ix]['name']
   else:
    target=(raw&0xffffffff) if auth else raw&((1<<43)-1)
    if auth or pf in (9,12):target+=BASE
    if not auth:target|=((raw>>43)&255)<<56
    item['target']=target
   fixups[o]=item
   if not nxt:break
   o+=nxt*8
(R/'decoded-import-fixups.json').write_text(json.dumps({hex(k):v for k,v in fixups.items() if v['bind']},ensure_ascii=False,indent=2),encoding='utf-8')
def ptr(o):
 x=fixups.get(o)
 if x:return x.get('target')
 return u64(o)
def methods(v):
 if not v:return []
 o=off(v);flag,count=struct.unpack_from('<II',B,o);assert count<10000
 small=bool(flag&0x80000000);direct=bool(flag&0x40000000);size=flag&0xfffc
 assert size in (12,24),(hex(v),hex(flag),count)
 arr=[]
 for i in range(count):
  q=o+8+i*size;a=BASE+q
  if small:
   nv=a+i32(q)
   if not direct:nv=ptr(off(nv))
   tv=a+4+i32(q+4);iv=a+8+i32(q+8)
  else:nv=ptr(q);tv=ptr(q+8);iv=ptr(q+16)
  arr.append({'name':cs(nv) if nv else None,'selector_target':hex(nv) if nv else None,'types':cs(tv) if tv else None,'implementation':hex(iv) if iv else None,'entry_file_offset':hex(q),'list_flags':hex(flag)})
 return arr
cl=next(s for s in J['sections'] if s['section']=='__objc_classlist');classes=[]
for p in range(cl['offset'],cl['offset']+cl['size'],8):
 cv=ptr(p);co=off(cv);ro=ptr(co+32);ro=ro&~7;rr=off(ro)
 name=cs(ptr(rr+24));meta=ptr(co);mo=off(meta);mr=ptr(mo+32)&~7
 item={'name':name,'class_address':hex(cv),'ro_address':hex(ro),'name_address':hex(ptr(rr+24)),'instance_methods':methods(ptr(rr+32)),'class_methods':methods(ptr(off(mr)+32))}
 classes.append(item)
result={'entry':hex(BASE+entry),'pointer_formats':sorted(formats),'decoded_fixup_count':len(fixups),'class_count':len(classes),'classes':classes,'limitations':['Static custom parser; categories and protocols not decoded here.','Invalid UTF-8 names retained with replacement; no runtime name restoration.','Method list metadata identifies packaged implementations, not executed methods.']}
(R/'objc-map.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
if __name__=='__main__':
 print(json.dumps({'pointer_formats':sorted(formats),'fixups':len(fixups),'classes':[{'name':c['name'],'instance_count':len(c['instance_methods']),'class_count':len(c['class_methods'])} for c in classes]},ensure_ascii=True,indent=2))
 sys.path.insert(0,str(R/'python-deps'))
 from capstone import Cs,CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN
 md=Cs(CS_ARCH_ARM64,CS_MODE_LITTLE_ENDIAN)
 sec=next(s for s in J['sections'] if s['section']=='__init_offsets')
 inits=struct.unpack_from('<'+str(sec['size']//4)+'I',B,sec['offset'])
 lines=[]
 for name,o in [('entry',entry)]+[(f'init_{i}',x) for i,x in enumerate(inits)]:
  lines.append(f'\n{name} file={o:#x} va={BASE+o:#x}')
  for x in md.disasm(B[o:o+320],BASE+o):lines.append(f'{x.address:#x}: {x.bytes.hex()} {x.mnemonic} {x.op_str}')
 (R/'startup-disassembly.txt').write_text('\n'.join(lines),encoding='utf-8')
