from pathlib import Path
import json,hashlib,re
R=Path(__file__).resolve().parent.parent;B=(R/'extracted/Payload/Tips.app/Tips').read_bytes();O=R/'stage3'
D=json.loads((O/'global-inline-recovered.json').read_text(encoding='utf-8'));bytes_out={};sources={};conflicts=set();bad=[]
for block in D['decoded']:
 for run in block['decoded_runs']:
  a=int(run['address'],16);raw=bytes.fromhex(run['before_hex']);after=bytes.fromhex(run['after_hex'])
  if B[a-0x100000000:a-0x100000000+len(raw)]!=raw:raise ValueError(hex(a))
  for i,v in enumerate(after):
   if a+i in bytes_out and bytes_out[a+i]!=v:conflicts.add(a+i)
   bytes_out[a+i]=v;sources.setdefault(a+i,set()).add(block['method'])
cat=json.loads((R/'stage2/all-nsconstantstrings.json').read_text(encoding='utf-8'));out=[]
for x in cat:
 a=int(x['chars'],16);n=x['length']*(2 if x['encoding']=='utf-16-le' else 1)
 if n==0 or not all(a+i in bytes_out and a+i not in conflicts for i in range(n)):continue
 old=B[a-0x100000000:a-0x100000000+n];new=bytes(bytes_out[a+i] for i in range(n))
 if old==new:continue
 try:text=new.decode(x['encoding'])
 except UnicodeDecodeError:continue
 if not text or any(not c.isprintable() and c not in '\r\n\t' for c in text):continue
 out.append({'object_address':x['object'],'chars':x['chars'],'encoding':x['encoding'],'length':x['length'],'text':text,'transform_functions':sorted(set().union(*(sources[a+i] for i in range(n))))})
pat=re.compile(r'tencent|SGame|Unity|libil2cpp|\.app|\.framework|\.dylib|王者|荣耀|honor|wildrift|league|arena|SpringBoard|launchd|frontmost|DisplayIdentifier|bundleIdentifier|process|proc|krw|HUD|axhud',re.I)
hits=[x for x in out if pat.search(x['text'])]
summary={'functions_considered':1720,'decoded_blocks':len(D['decoded']),'unresolved':len(D['unresolved']),'typed_constant_strings':len(out),'conflicting_bytes':len(conflicts)}
(O/'global-constant-strings.json').write_text(json.dumps({'summary':summary,'strings':out,'conflicting_addresses':[hex(a) for a in sorted(conflicts)],'limitations':['Pure closed-block evaluation with unique constant seeds; static reachability not established.','Only complete known NSConstantString character spans and unambiguous bytes exported.']},ensure_ascii=False,indent=2),encoding='utf-8')
(O/'global-constant-strings.tsv').write_text('\n'.join(f"{x['chars']}\t{json.dumps(x['text'],ensure_ascii=False)}" for x in out),encoding='utf-8')
(O/'process-identity-candidates.json').write_text(json.dumps(hits,ensure_ascii=False,indent=2),encoding='utf-8')
print(json.dumps(summary));print(json.dumps(hits,ensure_ascii=True,indent=2))
