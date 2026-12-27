"""Reproduce basic offline triage of the preserved extracted IPA."""
from pathlib import Path
import struct,plistlib,json,hashlib,re
R=Path(__file__).resolve().parent
A=R/'extracted'/'Payload'/'Tips.app'
B=(A/'Tips').read_bytes();P=plistlib.loads((A/'Info.plist').read_bytes())
magic,cpu,sub,typ,n,sz,flags,_=struct.unpack_from('<8I',B)
assert magic==0xfeedfacf
pos=32;libs=[];sections=[];enc=[];sig=[]
for _ in range(n):
 c,s=struct.unpack_from('<II',B,pos);assert s>=8 and pos+s<=len(B)
 if c in (0xc,0x80000018,0x8000001f,0x80000023):
  o=struct.unpack_from('<I',B,pos+8)[0];libs.append(B[pos+o:pos+s].split(b'\0')[0].decode(errors='replace'))
 if c in (0x21,0x2c):enc.append(dict(zip(['cryptoff','cryptsize','cryptid'],struct.unpack_from('<III',B,pos+8))))
 if c==0x19:
  for i in range(struct.unpack_from('<I',B,pos+64)[0]):
   q=pos+72+i*80;sn,sg,ad,ss,o=struct.unpack_from('<16s16sQQI',B,q)
   sections.append({'section':sn.split(b'\0')[0].decode(),'segment':sg.split(b'\0')[0].decode(),'address':hex(ad),'size':ss,'offset':o})
 if c==0x1d:
  o,ss=struct.unpack_from('<II',B,pos+8);blob=B[o:o+ss];_,_,cnt=struct.unpack_from('>III',blob)
  for i in range(cnt):
   slot,bo=struct.unpack_from('>II',blob,12+i*8);bm,bl=struct.unpack_from('>II',blob,bo)
   item={'slot':slot,'magic':hex(bm),'size':bl}
   if bm==0xfade7171:item['entitlements']=plistlib.loads(blob[bo+8:bo+bl])
   if bm==0xfade0c02:
    v,fl=struct.unpack_from('>II',blob,bo+8);ident=struct.unpack_from('>I',blob,bo+20)[0]
    item.update(version=hex(v),flags=hex(fl),identifier=blob[bo+ident:bo+bl].split(b'\0')[0].decode(errors='replace'))
   sig.append(item)
 pos+=s
strings=[(m.start(),m.group().decode('ascii')) for m in re.finditer(rb'[\x20-\x7e]{6,}',B)]
urls=[{'offset':hex(o),'value':s[:500]} for o,s in strings if re.match(r'^https?://',s)]
terms=['signIPA','signIpa','PKCS12','p12','mobileprovision','ECSigner','ZSigner','zsign','TrollStore','installIPA','installIpa','certificate','Certificate','provision','Provision','AppDelegate']
hits={t:[{'offset':hex(o),'value':s[:250]} for o,s in strings if t in s][:20] for t in terms}
out={'binary_sha256':hashlib.sha256(B).hexdigest(),'cpu_type':hex(cpu),'cpu_subtype':hex(sub),'file_type':typ,'flags':hex(flags),'encryption':enc,'dependencies':libs,'sections':sections,'signature_blobs':sig,'urls':urls,'keyword_samples':hits,'info_plist':P}
(R/'static-triage.json').write_text(json.dumps(out,ensure_ascii=False,indent=2),encoding='utf-8')
(R/'strings-ascii.tsv').write_text('\n'.join(f'{o:#x}\t{s}' for o,s in strings),encoding='utf-8')
(R/'Info-readable.json').write_text(json.dumps(P,ensure_ascii=False,indent=2),encoding='utf-8')
print(json.dumps({'sha256':out['binary_sha256'],'sections':len(sections),'cryptid':[x['cryptid'] for x in enc],'dependencies':len(libs)},ensure_ascii=True))
