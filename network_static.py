from pathlib import Path
import struct,json,re,hashlib
BASE=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')
TARGET=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\extracted\Payload\Tips.app\Tips')
b=TARGET.read_bytes(); tri=json.loads((BASE/'static-triage.json').read_text(encoding='utf-8'))
sections=tri['sections']; pos=32; sym=None; fixups=None
for _ in range(struct.unpack_from('<I',b,16)[0]):
 cmd,size=struct.unpack_from('<II',b,pos)
 if cmd==2: sym=struct.unpack_from('<4I',b,pos+8)
 if cmd==0x80000034: fixups=struct.unpack_from('<II',b,pos+8)
 pos+=size
imports=[]
if sym:
 so,n,st,ss=sym
 for i in range(n):
  index,typ,sect,desc,val=struct.unpack_from('<IBBHQ',b,so+i*16)
  end=b.find(b'\0',st+index,st+ss)
  name=b[st+index:end].decode('utf-8',errors='replace')
  if (typ&0xe)==0 and typ&1:
   imports.append({'name':name,'symbol_file_offset':hex(so+i*16),'string_file_offset':hex(st+index),'library_ordinal':(desc>>8)&255})
if fixups:
 fo,fs=fixups
 version,starts,imp,symbols,count,fmt,symfmt=struct.unpack_from('<7I',b,fo)
 assert version==0 and fmt==2 and symfmt==0, 'Unsupported chained import layout'
 for i in range(count):
  io=fo+imp+i*8
  value,addend=struct.unpack_from('<Ii',b,io)
  no=fo+symbols+(value>>9)
  name=b[no:b.find(b'\0',no,fo+fs)].decode('utf-8',errors='replace')
  imports.append({'name':name,'source':'LC_DYLD_CHAINED_FIXUPS imports_format=2','import_file_offset':hex(io),'string_file_offset':hex(no),'library_ordinal':value&255,'weak':bool(value&256),'addend':addend})
plain=[]
for sec in sections:
 if sec['section'] in ('__cstring','__objc_methname','__objc_classname'):
  start=sec['offset']; end=start+sec['size']; at=start
  while at<end:
   z=b.find(b'\0',at,end)
   if z<0:z=end
   try:s=b[at:z].decode('utf-8')
   except UnicodeDecodeError:s=''
   if s:plain.append({'offset':hex(at),'section':sec['section'],'value':s})
   at=z+1
utf16=[]
for encoding,pat in [('utf-16le',rb'(?:[\x20-\x7e]\x00){6,}'),('utf-16be',rb'(?:\x00[\x20-\x7e]){6,}')]:
 for m in re.finditer(pat,b):
  utf16.append({'offset':hex(m.start()),'encoding':encoding,'value':m.group().decode(encoding)})
net=re.compile(r'url|http|socket|connect|secTrust|ssl|credential|proxy|request|response|session|upload|download|cookie',re.I)
store=re.compile(r'SecItem|SecAttr|SecClass|SecReturn|Keychain|password|NSUserDefaults|standardUserDefaults|temporary|NSFile|writeTo|contentsOf|Directory|UUID',re.I)
security=re.compile(r'ptrace|sysctl|dlopen|dlsym|SecKey|SecRandom|CCCrypt|CC_SHA|mach_vm|task_for_pid|vm_read|vm_write',re.I)
endpoint=re.compile(r'https?://|(?:[a-z0-9-]+\.)+(?:com|net|org|dev|cn)(?:[/:\s]|$)',re.I)
result={'target':str(TARGET),'sha256':hashlib.sha256(b).hexdigest(),'analysis_type':'offline-static-no-execution','undefined_symbol_count':len(imports),'network_imports':[x for x in imports if net.search(x['name'])],'storage_imports':[x for x in imports if store.search(x['name'])],'security_imports':[x for x in imports if security.search(x['name'])],'endpoint_strings':[x for x in plain+utf16 if endpoint.search(x['value'])],'network_selectors':[x for x in plain if x['section']=='__objc_methname' and net.search(x['value'])],'storage_selectors':[x for x in plain if x['section']=='__objc_methname' and store.search(x['value'])],'non_ascii_strings':[x for x in plain if any(ord(c)>127 for c in x['value'])],'utf16_ascii_count':len(utf16),'all_plain_section_count':len(plain)}
(BASE/'network-evidence.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf-8')
(BASE/'imports.json').write_text(json.dumps(imports,ensure_ascii=False,indent=2),encoding='utf-8')
print(json.dumps(result,ensure_ascii=True,indent=2))
