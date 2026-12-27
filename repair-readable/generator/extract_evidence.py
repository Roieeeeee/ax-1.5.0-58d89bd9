"""Preserve per-method original transcript text without presenting it as source."""
from pathlib import Path
import json,re,zipfile

def extract(archive,out):
    index=json.loads((out/'results/method-index.json').read_text(encoding='utf8'))
    lookup={(r['class'],r['sign'],r['selector']):r for r in index}
    count=0
    with zipfile.ZipFile(archive) as z:
        for name in z.namelist():
            if not name.startswith('AXPro-src-full/AXPro/Classes/') or not name.endswith('.m'):continue
            cls=Path(name).stem
            s=z.read(name).decode('utf8').replace('\r\r\n','\n').replace('\r\n','\n')
            lines=s.splitlines(keepends=True)
            starts=[i for i,l in enumerate(lines) if re.match(r'^[+-]\s+\(',l)]
            for no,a in enumerate(starts):
                b=starts[no+1] if no+1<len(starts) else len(lines)
                signature=lines[a].strip();sign=signature[0]
                labels=re.findall(r'\b([A-Za-z_][A-Za-z0-9_]*):',signature)
                sel=''.join(x+':' for x in labels) if labels else signature[signature.rfind(')')+1:].strip()
                r=lookup[(cls,sign,sel)]
                if r['status'] not in ('unresolved','compiler-generated'):continue
                fn=r['address'][2:]+'_'+re.sub(r'[^A-Za-z0-9_]','_',sel)+'.txt'
                target=out/'Evidence/Unresolved'/cls/fn
                target.parent.mkdir(parents=True,exist_ok=True)
                body=re.sub(r'\n@end\s*$','\n',''.join(lines[a:b]))
                target.write_text('UNVERIFIED MECHANICAL TRANSCRIPT: not buildable source or an equivalent implementation.\nOriginal archive member: '+name+'\nOriginal IMP: '+r['address']+'\n\n'+body,encoding='utf8',newline='\n')
                r['transcript']=target.relative_to(out).as_posix();count+=1
    (out/'results/method-index.json').write_text(json.dumps(index,ensure_ascii=False,indent=2),encoding='utf8')
    return count
