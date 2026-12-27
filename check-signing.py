from pathlib import Path
import struct, hashlib, plistlib, json, re, zipfile
ROOT=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9\extracted\Payload\Tips.app')
OUT=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9')
b=(ROOT/'Tips').read_bytes(); p=32; cmds=[]; sym=None
for i in range(struct.unpack_from('<I',b,16)[0]):
 c,s=struct.unpack_from('<II',b,p)
 cmds.append((c,p,s))
 if c==0x1d: sigoff,sigsize=struct.unpack_from('<II',b,p+8)
 if c==2: sym=struct.unpack_from('<4I',b,p+8)
 p+=s
blob=b[sigoff:sigoff+sigsize]
sm,sl,sc=struct.unpack_from('>III',blob)
blobs={}
for i in range(sc):
 slot,off=struct.unpack_from('>II',blob,12+8*i); m,l=struct.unpack_from('>II',blob,off)
 blobs[slot]=(off,blob[off:off+l])
off,cd=blobs[0]
magic,length,version,flags,hashoff,identoff,ns,nc,limit=struct.unpack_from('>9I',cd)
hs,ht,platform,ps=struct.unpack_from('>4B',cd,36)
assert ht in (1,2,3,4),ht
hf={1:hashlib.sha1,2:hashlib.sha256,3:hashlib.sha256,4:hashlib.sha384}[ht]
def digest(x):return hf(x).digest()[:hs]
page=1<<ps
bad=[]
for i in range(nc):
 actual=digest(b[i*page:min((i+1)*page,limit)]); expected=cd[hashoff+i*hs:hashoff+(i+1)*hs]
 if actual!=expected:bad.append(i)
special=[]
for slot in range(1,ns+1):
 expected=cd[hashoff-slot*hs:hashoff-(slot-1)*hs]
 data={1:(ROOT/'Info.plist').read_bytes(),3:(ROOT/'_CodeSignature'/'CodeResources').read_bytes()}.get(slot)
 if slot in blobs:data=blobs[slot][1]
 special.append({'slot':slot,'stored':expected.hex(),'status':'absent-zero' if not any(expected) else 'match' if data is not None and digest(data)==expected else 'mismatch' if data is not None else 'unverified','source':{1:'Info.plist',2:'Requirements blob',3:'_CodeSignature/CodeResources',5:'Entitlements',7:'DER Entitlements'}.get(slot,'unknown')})
resources=plistlib.loads((ROOT/'_CodeSignature'/'CodeResources').read_bytes())
seals=[]
for group in ['files','files2']:
 for name,value in resources.get(group,{}).items():
  row={'group':group,'file':name}
  path=ROOT/name
  if not path.is_relative_to(ROOT):raise ValueError(name)
  if not path.is_file(): row['status']='missing';seals.append(row);continue
  data=path.read_bytes()
  checks={}
  if isinstance(value,bytes):checks['sha1']=hashlib.sha1(data).digest()==value
  elif isinstance(value,dict):
   for key,fun in [('hash',hashlib.sha1),('hash2',hashlib.sha256)]:
    if key in value:checks[key]=fun(data).digest()==value[key]
  row.update(checks=checks,status='match' if checks and all(checks.values()) else 'mismatch' if checks else 'not-a-file-hash');seals.append(row)
imports=[]; symbols=[]
if sym:
 so,sn,st,sts=sym
 for i in range(sn):
  strx,nt,sect,desc,val=struct.unpack_from('<IBBHQ',b,so+i*16)
  if strx>=sts:continue
  name=b[st+strx:st+sts].split(b'\0')[0].decode(errors='replace')
  row={'name':name,'symbol_file_offset':hex(so+i*16),'string_file_offset':hex(st+strx),'type':nt,'section':sect,'address':hex(val)}
  symbols.append(row)
  if nt&0x0e==0 and nt&1:imports.append(row)
terms=r'(?i)sign|cert|provision|install|launch|spawn|exec|dlopen|dlsym|sandbox|amfi|csops|task_|mach_|IOService|IOConnect|ptrace|sysctl|setuid|setgid|chmod|chown|unlink|rename|mount|vnode'
relevant=[x for x in imports if re.search(terms,x['name'])]
strings=[{'offset':hex(m.start()),'value':m.group().decode()} for m in re.finditer(rb'[\x20-\x7e]{5,}',b)]
strhits=[x for x in strings if re.search(r'(?i)install|provision|sandbox|amfi|csops|LSApplication|LSWorkspace|Troll|MobileInstallation|BackBoard|launchApplication|AXSeal|axseal|codesign|signature',x['value'])]
result={'binary_sha256':hashlib.sha256(b).hexdigest(),'code_signature':{'offset':hex(sigoff),'size':sigsize,'superblob_magic':hex(sm),'superblob_length':sl,'entries':[{'slot':k,'offset':hex(sigoff+v[0]),'magic':hex(struct.unpack_from('>I',v[1])[0]),'length':len(v[1])} for k,v in blobs.items()]},'code_directory':{'offset':hex(sigoff+off),'version':hex(version),'flags':hex(flags),'identifier':cd[identoff:].split(b'\0')[0].decode(),'hash_size':hs,'hash_type':ht,'page_size':page,'special_slots':ns,'code_slots':nc,'code_limit':limit,'code_limit_equal_sigoff':limit==sigoff,'failed_code_pages':bad,'special_slot_checks':special},'resource_checks':seals,'import_count':len(imports),'symbol_count':len(symbols),'relevant_imports':relevant,'relevant_strings':strhits,'archive_members':zipfile.ZipFile(r'C:\Users\Administrator\Downloads\AX自签v1.5.0.ipa').namelist()}
(OUT/'signing-evidence.json').write_text(json.dumps(result,ensure_ascii=False,indent=2),encoding='utf8')
(OUT/'symbols.tsv').write_text('\n'.join(f"{x['address']}\t{x['type']}\t{x['name']}" for x in symbols),encoding='utf8')
print(json.dumps(result,ensure_ascii=True,indent=2))
