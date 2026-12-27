from pathlib import Path
import json,struct,bisect
r=Path(r'D:\tools\rea\analysis\ax-1.5.0-58d89bd9');b=(r/'extracted/Payload/Tips.app/Tips').read_bytes();records=json.loads((r/'stage2/decrypted-strings.json').read_text(encoding='utf8'))['records'];targets={int(x['address'],16):x for x in records};calls=json.loads((r/'stage2/all-direct-calls.json').read_text(encoding='utf8'));fs=sorted(set(int(x['function'],16) for x in calls));section=next(x for x in json.loads((r/'static-triage.json').read_text(encoding='utf8'))['sections'] if x['section']=='__text');res=[]
for off in range(section['offset'],section['offset']+section['size']-4,4):
 w,ww=struct.unpack_from('<II',b,off)
 if w&0x9f000000!=0x90000000 or ww&0xff000000!=0x91000000 or (w&31)!=((ww>>5)&31):continue
 pc=0x100000000+off;imm=(((w>>5)&0x7ffff)<<2)|((w>>29)&3);imm=imm-(1<<21) if imm&(1<<20) else imm;target=(pc&~4095)+(imm<<12)+(((ww>>10)&4095)<<(12 if ww&(1<<22) else 0))
 if target not in targets:continue
 ix=bisect.bisect_right(fs,pc)-1;fn=fs[ix];z=targets[target];res.append({'address':hex(pc+4),'function_candidate':hex(fn),'target':hex(target),'text':z['text'],'note':'function_candidate from functions with recorded BL only; enclosing function may be earlier than nearest function-start'})
(r/'stage2/system-hidden-string-refs.json').write_text(json.dumps(res,ensure_ascii=False,indent=2),encoding='utf8')
for x in res:
 if x['text'] and any(t.lower() in x['text'].lower() for t in ['SpringBoard','ERROR-11','kernel','线程','内核','pid','游戏']):print(json.dumps(x,ensure_ascii=True))
